#ifndef GAME_ANIMATION_H
#define GAME_ANIMATION_H

#include <stdint.h>
#include "../../graphics/skeleton.h"

/*
 * game.bin animation engine over the ELF keyframe library. A record (player / enemy) keeps five
 * animation tracks of 0x20 bytes at +0x1e4 (+0x522 = track count): {float time, float end, float
 * loopStart, s8 hasLoop, u8 flags (8 blending, 0x10 reversed, 0x20 looped, 0x40 ended, 0x80 pending),
 * u16 motionId, float blendStep, float blendT, u16 blendFrames, u16 flags1a (1 = track disabled)};
 * a second copy lives at +0x364. Root motion: +0x4e4 delta, +0x4f0 / +0x4fc blend snapshots,
 * +0x508 last root node translation. +0x520 current animation id, +0xbc0 speed, +0xcea / +0xceb
 * animation event bytes, +0xcc8 root offset record, +0xcd8 per-step root offset.
 */
typedef struct AnimTrack {
    float    time;
    float    end;
    float    loopStart;
    int8_t   hasLoop;
    uint8_t  flags;
    uint16_t motionId;
    float    blendStep;
    float    blendT;
    uint16_t blendFrames;
    uint16_t flags1a;
    uint16_t pad1c;
    uint16_t pad1e;
} AnimTrack;

#define ANIM_TRACK(record, i) ((AnimTrack*)((record) + 0x1e4 + (i) * 0x20))

uint8_t* entityRecordPointer(uint32_t ps2Address);                                          // port: record address -> pointer, NULL for records not in the pools
uint8_t* getRecordByKind(uint8_t kind, uint8_t index);                                   // func_006372c0
void     setAnimationEventKind(uint8_t* record, uint8_t slot);                            // func_005a4320
uint8_t* getMotionData(uint8_t* record, uint8_t slot);                                    // func_005a46c0
const uint16_t* getMotionEntry(uint8_t* record, uint16_t id);                             // func_005a4570
void     decodeMotionEntry(uint8_t* record, uint8_t* out, const uint16_t* entry);        // func_005a4420
void     setTrackEntryFlags(uint8_t* record, uint8_t flags);                              // func_005a57a0
void     snapshotGroupPose(uint8_t* record, uint16_t track);                              // func_005a4180
int32_t  startTrackMotion(uint8_t* record, uint8_t* data, uint16_t id, uint16_t track, float start, float blend);   // func_0055e190
void     startMotionEntry(uint8_t* record, const uint16_t* entry, uint8_t mode, float start, float blend);   // func_005a5000
void     startMotionFromEntry(uint8_t* record, const uint16_t* entry, float start, float blend);   // func_005a4ff0
int32_t  playFlaggedAnimation(uint8_t* record, uint16_t id, float start, float blend);    // func_005a4ab0
void     playAnimation(uint8_t* record, uint16_t id, float start, float blend);           // func_005a4bf0
int32_t  stepTrack(AnimTrack* track, float dt);                                           // func_0055e750
void     extractRootMotion(uint8_t* record, const uint32_t* nodeList);                   // func_0055eea0
int32_t  updateTrackBlend(uint8_t* record, uint16_t track);                               // func_0055ec60
int32_t  advanceTrack(uint8_t* record, uint16_t track, float dt);                         // func_0055e930
int32_t  advanceAnimation(uint8_t* record, float dt);                                     // func_0055eb00
void     enableTrackLoops(uint8_t* record);                                               // func_0055efb0
void     markTrackPending(uint8_t* record);                                               // func_0055eff0
void     clearMotionCounters(uint8_t* record);                                            // func_00635240
uint8_t  weaponAnimClass(uint16_t weapon);                                                /* 0x726f94 row byte 4 */

void     copyGroupKeyframes(uint8_t* record, uint16_t track);                             // func_005a4270
float    motionSetEnd(uint8_t* record, uint16_t id, uint16_t track);                      // func_005a47e0
float    motionSetLoopStart(uint8_t* record, uint16_t id, uint16_t track);                // func_005a48c0
float    motionPhaseTime(uint8_t* record, uint16_t id, uint16_t track);                   // func_005a49d0
float    walkStartTime(uint8_t* record, uint16_t id);                                     // func_005a7ec0
void     clampRootStep(uint8_t* record);                                                  // func_005a81f0

#endif
