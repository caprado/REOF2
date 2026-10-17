#ifndef AUDIO_CHANNEL_INIT_H
#define AUDIO_CHANNEL_INIT_H

#include <stdint.h>
#include "adx_stream.h"

/* The ADX stream channel table (0x002aa820) is shared with src/audio/adx_stream.c. */
typedef AdxStreamChannel AudioChannelInfo;

int32_t initializeAudioChannels(void);                 // func_001ad600
void shutdownAudioChannels(void);
uint32_t getAudioChannelsInitialized(void);
void setAudioChannelsInitialized(uint32_t value);
AudioChannelInfo* getAudioChannelInfo(int32_t channelIndex);
void* getAudioChannelHandle(int32_t channelIndex);

#endif
