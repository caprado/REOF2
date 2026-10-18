#ifndef ADX_STREAM_H
#define ADX_STREAM_H

#include <stdint.h>

/*
 * ADX streaming channels (CRI ADX over the IOP on the PS2). Three channels; channel 0 carries
 * the movie / title music. The per-channel state table lives at 0x002aa820 (24 bytes each) and
 * the library handles at 0x002aa878. On Windows the audio itself is decoded by the media player
 * (src/media/video_player.c); these functions keep the game-visible state identical.
 */
typedef struct AdxStreamChannel {
    int8_t  active;         // +0x00  playing flag, cleared when the stream is stopped/closed
    int8_t  channelType;    // +0x01  0 = BGM channel, 1 = SE channel (func_001ad600)
    int8_t  paused;         // +0x02  1 while opened but paused (func_001ae0b0), 0 once playing (func_001ae120)
    int8_t  opened;         // +0x03  1 after openAdxStream prepared a file
    int32_t currentVolume;  // +0x04  last volume applied to the hardware (0..127)
    int32_t volume;         // +0x08  channel volume setting (0..127)
    float   fadeDelta;      // +0x0c  per-frame change of fadePosition (fadeAdxStreamVolume)
    float   fadePosition;   // +0x10  current fade position
    int32_t fadeTarget;     // +0x14  fade target volume
} AdxStreamChannel;

#define ADX_CHANNEL_COUNT 3

extern AdxStreamChannel g_adxChannel[ADX_CHANNEL_COUNT];   // 0x002aa820
extern void* g_adxHandle[ADX_CHANNEL_COUNT];               // 0x002aa878 library stream handles

void openAdxStream(int32_t channel, int32_t mode, const char* path, int32_t arg);  // func_001ae1b0
void playAdxStream(int32_t channel);                                               // func_001ae380
int32_t isAdxStreamReady(int32_t channel);                                         // func_001ae2f0
void fadeAdxStreamVolume(int32_t channel, int32_t target, int32_t frames);         // func_001addd0
void stopAllAdxStreams(void);                                                      // func_001adbe0
void closeAdxStream(int32_t channel);                                              // func_001adb80
void setAdxStreamVolume(int32_t channel, int32_t volume);                          // func_001ad9c0

#endif
