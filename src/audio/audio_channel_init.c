#include "audio_channel_init.h"
#include "../game/game_data.h"
#include <string.h>

static uint32_t s_audioChannelsInitialized = 0;

/**
 * @category audio/init
 * @status complete
 * @original func_001ad600
 * @address 0x001ad600
 * @description Initializes the three ADX stream channels (table 0x2aa820, handles 0x2aa878).
 *              Channel 0 is the BGM channel and takes the BGM volume (0x3137a9), channels 1-2
 *              take the SE volume (0x3137aa), both scaled to 0..127. Returns -1 and shuts the
 *              channels down when they were already initialized.
 * @windows_compatibility high
 * @author caprado
 */
int32_t initializeAudioChannels(void) {
    int32_t channelIndex;

    if (s_audioChannelsInitialized != 0) {
        shutdownAudioChannels();
        return -1;
    }

    memset(g_adxChannel, 0, sizeof(g_adxChannel));
    for (channelIndex = 0; channelIndex < ADX_CHANNEL_COUNT; channelIndex++) {
        g_adxHandle[channelIndex] = NULL;
    }

    for (channelIndex = 0; channelIndex < ADX_CHANNEL_COUNT; channelIndex++) {
        AdxStreamChannel* channel = &g_adxChannel[channelIndex];
        uint8_t volumePercent = (channelIndex == 0) ? g_game.bgmVolume : g_game.seVolume;
        int32_t volumeScaled = (volumePercent * 127) / 100;

        channel->active = 0;
        channel->channelType = (channelIndex == 0) ? 0 : 1;
        channel->currentVolume = volumeScaled;
        channel->volume = volumeScaled;
        channel->fadeDelta = 0.0f;
        channel->fadePosition = (float)(volumePercent * 127) / 100.0f;

        // PS2: a CRI ADX stream handle from the IOP library. Windows: a non-NULL marker; the
        // media player (src/media/video_player.c) carries the actual stream.
        g_adxHandle[channelIndex] = (void*)(uintptr_t)(channelIndex + 1);
    }

    s_audioChannelsInitialized = 1;
    return 0;
}

void shutdownAudioChannels(void) {
    int32_t i;
    // Original: func_001adbe0 - loops 3 channels, clears flags, releases handles
    for (i = 0; i < ADX_CHANNEL_COUNT; i++) {
        g_adxChannel[i].active = 0;
        g_adxHandle[i] = NULL;
    }
    s_audioChannelsInitialized = 0;
}

uint32_t getAudioChannelsInitialized(void) {
    return s_audioChannelsInitialized;
}

void setAudioChannelsInitialized(uint32_t value) {
    s_audioChannelsInitialized = value;
}

AudioChannelInfo* getAudioChannelInfo(int32_t channelIndex) {
    if (channelIndex < 0 || channelIndex >= ADX_CHANNEL_COUNT) {
        return NULL;
    }
    return &g_adxChannel[channelIndex];
}

void* getAudioChannelHandle(int32_t channelIndex) {
    if (channelIndex < 0 || channelIndex >= ADX_CHANNEL_COUNT) {
        return NULL;
    }
    return g_adxHandle[channelIndex];
}
