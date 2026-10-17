#include "audio_channel_fade.h"
#include "adx_stream.h"
#include "../game/game_data.h"
#include "../media/video_player.h"

// PS2 SPU2 / CRI functions removed — replaced by the media player's OpenAL output
// func_00131bb8 — stream status check
// func_00132478 — stream volume set
// func_0012bbb8 — library update

// Audio playing flag (0x003137df)
static uint8_t s_audioPlayingFlag = 0;

/**
 * @category audio/fade
 * @status complete
 * @original func_001ade90
 * @address 0x001ade90
 * @description Per-frame update of the three ADX stream channels (table 0x2aa820): clears the
 *              playing flag 0x3137df, polls the stream status of each channel with a handle, then
 *              advances every inactive channel's fade: position += delta (clamped at 0), volume =
 *              position / 127 * channel volume; applies the new volume when it changed and clears
 *              the delta once the fade target is reached.
 * @windows_compatibility high
 * @author caprado
 */
void updateAudioChannelFade(void) {
    int32_t i;

    // Original: jal 0x1b7a70 - empty stub, returns 0
    // Original: sb $zero, 0x37df($at) - clear audio playing flag
    s_audioPlayingFlag = 0;

    // First loop: stream status of each channel (PS2: func_00131bb8)
    for (i = 0; i < ADX_CHANNEL_COUNT; i++) {
        if (g_adxHandle[i] == NULL) {
            continue;
        }
        if (i == 0 && isAudioStreamPlaying()) {
            s_audioPlayingFlag = 1;
        }
    }

    // Second loop: volume fading
    for (i = 0; i < ADX_CHANNEL_COUNT; i++) {
        AdxStreamChannel* state = &g_adxChannel[i];
        float newPosition;
        int32_t newVolume;
        int32_t target;

        // Original: lb $v0, 0($s0); bnez $v0, skip
        if (state->active != 0) {
            continue;
        }

        // Original: lwc1 $f2, 0xc($s0); c.eq.s $f1, $f2
        if (state->fadeDelta == 0.0f) {
            continue;
        }

        // Original: add.s $f20, $f0, $f2 (fadePosition + fadeDelta)
        newPosition = state->fadePosition + state->fadeDelta;
        if (newPosition < 0.0f) {
            newPosition = 0.0f;
        }

        // Original: div.s (newPosition / 127.0f), then multiply by the channel volume
        newVolume = (int32_t)((newPosition / 127.0f) * (float)state->volume);
        if (state->volume < newVolume) {
            newPosition = (float)state->volume;
        }

        if (newVolume != state->currentVolume) {
            // PS2: volume index masked to 0x7f, attenuation from 0x21bd00, func_00132478.
            // Windows: linear gain on the stream of channel 0.
            if (i == 0) {
                setAudioStreamGain((float)(newVolume & 0x7f) / 127.0f);
            }
        }

        state->currentVolume = newVolume;
        state->fadePosition = newPosition;

        target = state->fadeTarget;
        if (state->currentVolume < target) {
            continue;   // still fading up
        }
        if (target < state->currentVolume) {
            continue;   // still fading down
        }
        if (state->fadeDelta <= 0.0f) {
            state->fadeDelta = 0.0f;
        }
    }

    // PS2: func_0012bbb8 updated the library. Windows: the media player services itself.
}

/**
 * @brief Get audio channel pointer array
 * @return Pointer to array of 3 channel handles (0x002aa878)
 */
void** getAudioChannelPointers(void) {
    return g_adxHandle;
}

/**
 * @brief Check if any audio is currently playing
 * @return 1 if audio playing, 0 otherwise
 */
uint8_t isAudioPlaying(void) {
    return s_audioPlayingFlag;
}
