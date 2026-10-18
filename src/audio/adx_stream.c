#include "adx_stream.h"
#include "../io/afs_name_table.h"
#include "../media/video_player.h"
#include "../system/debug_flags.h"
#include <stdio.h>

AdxStreamChannel g_adxChannel[ADX_CHANNEL_COUNT];
void* g_adxHandle[ADX_CHANNEL_COUNT];

/* Windows: the AFS file index each channel was opened on (the PS2 keeps this inside the CRI handle). */
static int32_t s_pendingIndex[ADX_CHANNEL_COUNT] = { -1, -1, -1 };

/*
 * The CRI library calls below (ELF 0x131af8, 0x132478, 0x132ab0, 0x132b10, 0x133150) drive the
 * IOP streaming thread. Only channel 0 is audible in the ported title flow; it plays through the
 * media player's ADX decoder. Other channels keep their state but stay silent for now.
 */
static void libStop(int32_t channel) {                      // 0x132b10(handle, 0)
    if (channel == 0) {
        stopAudioStream();
    }
}

static void libRelease(int32_t channel) {                   // 0x131af8(handle)
    s_pendingIndex[channel] = -1;
}

static void libPause(int32_t channel, int32_t paused) {     // 0x132ab0(handle, paused)
    if (channel == 0 && paused == 0 && s_pendingIndex[0] >= 0) {
        startAudioStream((uint32_t)s_pendingIndex[0]);
    }
}

static void libSetVolume(int32_t channel, int32_t volume) { // 0x132478(handle, volumeTable[v] / 10)
    if (channel == 0) {
        setAudioStreamGain((float)volume / 127.0f);
    }
}

static void libOpenByIndex(int32_t channel, int32_t afsIndex) {       // 0x133150(handle, 3, index)
    s_pendingIndex[channel] = afsIndex;
}

static void libOpenByPath(int32_t channel, int32_t arg, const char* path) {   // 0x133150(handle, arg, path)
    (void)arg;
    s_pendingIndex[channel] = lookupAfsIndexByName(path);
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001ad9c0
 * @address 0x001ad9c0
 * @description Applies a volume to a stream channel: scaled = (volume / 127) * channel.volume,
 *              masked to 0..127, looked up in the attenuation table (0x21bd00, / 10) and sent to
 *              the library; then currentVolume = scaled, fadePosition = scaled, fadeDelta = 0.
 * @windows_compatibility high
 * @author caprado
 */
void setAdxStreamVolume(int32_t channel, int32_t volume) {
    AdxStreamChannel* c = &g_adxChannel[channel];
    float ratio = (float)volume / 127.0f;
    int32_t scaled = (int32_t)(ratio * (float)c->volume) & 0x7f;
    libSetVolume(channel, scaled);
    c->currentVolume = scaled;
    c->fadePosition = (float)scaled;
    c->fadeDelta = 0.0f;
}

/* 0x1ae0b0: pause the channel (paused = 1) and drop the opened flag. */
static void pauseAdxStream(int32_t channel) {
    AdxStreamChannel* c = &g_adxChannel[channel];
    c->paused = 1;
    libPause(channel, c->paused);
    c->opened = 0;
}

/* 0x1ae120: resume the channel (paused = 0), re-apply its volume, drop the opened flag. */
static void resumeAdxStream(int32_t channel) {
    AdxStreamChannel* c = &g_adxChannel[channel];
    c->paused = 0;
    libPause(channel, c->paused);
    setAdxStreamVolume(channel, c->volume);
    c->opened = 0;
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001ae1b0
 * @address 0x001ae1b0
 * @description Opens an ADX file on a stream channel. mode 0 resolves the path through the AFS
 *              name table first (fails if unknown); the channel must have a library handle and the
 *              movie debug feature (0xe) must be off. Sets the channel volume, pauses it, opens the
 *              file (mode 1: by path with arg, else by AFS index) and marks the channel opened.
 * @windows_compatibility high
 * @author caprado
 */
void openAdxStream(int32_t channel, int32_t mode, const char* path, int32_t arg) {
    int32_t afsIndex = 0;
    AdxStreamChannel* c = &g_adxChannel[channel];

    if (mode == 0) {
        afsIndex = lookupAfsIndexByName(path);                 // 0x1ae1e8 jal 0x1aaca0
        if (afsIndex < 0) {
            return;
        }
    }
    if (g_adxHandle[channel] == NULL) {
        return;
    }
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    setAdxStreamVolume(channel, c->volume);                    // 0x1ae240 jal 0x1ad9c0
    pauseAdxStream(channel);                                   // 0x1ae248 jal 0x1ae0b0
    if (mode == 1) {
        libOpenByPath(channel, arg < 0 ? 0 : arg, path);       // 0x1ae26c / 0x1ae284
    } else {
        libOpenByIndex(channel, afsIndex);                     // 0x1ae29c jal 0x133150(handle, 3, index)
    }
    c->opened = 1;                                             // 0x1ae2b4
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001ae380
 * @address 0x001ae380
 * @description Starts playback of an opened stream channel (func_001ae120) when the movie debug
 *              feature is off and the channel has a library handle.
 * @windows_compatibility high
 * @author caprado
 */
void playAdxStream(int32_t channel) {
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    if (g_adxHandle[channel] == NULL) {
        return;
    }
    resumeAdxStream(channel);                                  // 0x1ae3b8 jal 0x1ae120
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001addd0
 * @address 0x001addd0
 * @description Starts a volume fade on a stream channel: the target is clamped to the channel
 *              volume, fadeDelta = (target - fadePosition) / frames and fadeTarget = target.
 *              The per-frame step is applied by updateAudioChannelFade (func_001ade90).
 * @windows_compatibility high
 * @author caprado
 */
void fadeAdxStreamVolume(int32_t channel, int32_t target, int32_t frames) {
    AdxStreamChannel* c = &g_adxChannel[channel];
    if (c->volume < target) {
        target = c->volume;
    }
    c->fadeDelta = ((float)target - c->fadePosition) / (float)frames;
    c->fadeTarget = target;
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001adbe0
 * @address 0x001adbe0
 * @description Stops and releases all three stream channels that have a handle: clears the
 *              active and opened flags, stops the stream (0x132b10) and releases it (0x131af8).
 * @windows_compatibility high
 * @author caprado
 */
void stopAllAdxStreams(void) {
    int32_t i;
    for (i = 0; i < ADX_CHANNEL_COUNT; i++) {
        if (g_adxHandle[i] == NULL) {
            continue;
        }
        g_adxChannel[i].active = 0;
        g_adxChannel[i].opened = 0;
        libStop(i);
        libRelease(i);
    }
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001adb80
 * @address 0x001adb80
 * @description Closes one stream channel: clears the active and opened flags and releases the
 *              library stream (0x131af8). Returns 0 on the PS2.
 * @windows_compatibility high
 * @author caprado
 */
void closeAdxStream(int32_t channel) {
    g_adxChannel[channel].active = 0;
    g_adxChannel[channel].opened = 0;
    libStop(channel);
    libRelease(channel);
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001ae2f0
 * @address 0x001ae2f0
 * @description 1 when the channel can be played: debug feature 0xe on, no library handle, not opened,
 *              or the library status query 0x132ae0 says the data is in. The Windows decoder has the
 *              stream as soon as openAdxStream returns, so an opened channel is always ready.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isAdxStreamReady(int32_t channel) {
    if (isDebugFeatureEnabled(0xe) != 0) {
        return 1;
    }
    if (g_adxHandle[channel] == NULL) {
        return 1;
    }
    if (g_adxChannel[channel].opened == 0) {
        return 1;
    }
    return 1;                                                      // 0x1ae364 jal 0x132ae0 (ADXT status)
}
