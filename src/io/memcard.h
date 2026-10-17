#ifndef MEMCARD_H
#define MEMCARD_H

#include <stdint.h>

/* Memory-card UI context (original 0xfc bytes at gp-0x62dc, inside the secondary buffer). */
typedef struct McContext {
    uint8_t  f00;
    int8_t   f01_state;      // +0x01 state of func_001c2e20 (0-14)
    int8_t   f02_sub;        // +0x02 sub-state of func_001c32d0 (0-6)
    uint8_t  f03;
    uint32_t f04;
    uint16_t f08_pad;        // +0x08 copy of 0x3135f8
    uint16_t f0a_padCur;     // +0x0a copy of 0x3135f0
    uint16_t f0c_padAny;     // +0x0c 0x313608 | f0a
    uint16_t f0e;
    int32_t  f10_timer;      // +0x10
    int32_t  f14_vblank;     // +0x14 vblank counter snapshot (gp-0x64d8)
    int32_t  f18;
    int32_t  f1c_flag;       // +0x1c
    int32_t  f20_mode;       // +0x20
    int32_t  f24_slot;       // +0x24
    int32_t  f28_iconLoaded; // +0x28
    int32_t  f2c_msgId;      // +0x2c
    int32_t  f30;            // +0x30
    int32_t  f34_resultByte; // +0x34
    int32_t  f38_cursor;     // +0x38
    int32_t  f3c;
    int32_t  f40_iconReady;  // +0x40
    uint8_t  pad44[0x90];    // +0x44..+0xd3
    int32_t  fd4;            // +0xd4
    int32_t  fd8;            // +0xd8
    int32_t  fdc;            // +0xdc
    int32_t  fe0;            // +0xe0
    uint8_t* fe4_buffer0;    // +0xe4 (= the context block itself on the PS2)
    uint8_t* fe8_buffer1;    // +0xe8 (= +0x100)
    uint8_t* fec_buffer2;    // +0xec (= +0x40100)
    uint8_t* ff0_buffer3;    // +0xf0 (= +0x80100)
    int32_t  ff4;
    int32_t  ff8;            // +0xf8
} McContext;

/* Save-data descriptor (original 0x90 bytes at 0x21cd70 / 0x21ce00 / 0x21ce90, one per mode). */
typedef struct McFileEntry {
    uintptr_t   f00;         // data pointer (or title pointer for entry 0)
    uintptr_t   f04;         // size (or subtitle pointer for entry 0)
    int32_t     type;        // +8
    const char* name;        // +0xc
} McFileEntry;

typedef struct McSaveDescriptor {
    McFileEntry files[7];    // +0x00..+0x6f
    uintptr_t   f70;
    uintptr_t   f74;
    int32_t     f78;
    int32_t     f7c;
    int32_t     requiredKB;  // +0x80
    int32_t     pad84[3];
} McSaveDescriptor;

/* Operation block (original 0xe8 bytes at 0x315fc0 plus the globals through 0x3160a4). */
typedef struct McOperation {
    int32_t  step;           // 0x315fc0
    int32_t  subStep;        // 0x315fc4
    int32_t  pad08[2];
    int32_t  slotCount;      // 0x315fd0
    int32_t  slot;           // 0x315fd4
    int32_t  asyncHandle;    // 0x315fd8
    int32_t  asyncStatus;    // 0x315fdc
    int32_t  retries;        // 0x315fe0
    int32_t  result;         // 0x315fe4 (-1 pending, 0 ok, -0xfb..-0x100 card states)
    int32_t  pad28[3];
    int32_t  slotStatus[3];  // 0x315ff4 (+0x34)
    int32_t  slotFreeKB[3];  // 0x316000 (+0x40)
    int32_t  slotFlags;      // 0x31600c (+0x4c)
    char     name[0x22];     // 0x316010 (+0x50)
    char     path[0x4a];     // 0x316032 (+0x72)
    int32_t  size;           // 0x31607c (+0xbc)
    int32_t  padc0;
    int32_t  arg;            // 0x316084 (+0xc4)
    int32_t  padc8;
    int32_t  opId;           // 0x31608c (+0xcc)
    uint8_t* buffer;         // 0x316090 (+0xd0)
    int32_t  mode;           // 0x316094 (+0xd4)
    int32_t  fd8;            // 0x316098 (+0xd8)
    int32_t  fdc;
    int32_t  fe0;
    int32_t  flagsE4;        // 0x3160a4 (+0xe4)
} McOperation;

void    initMemoryCardSystem(void);                         // func_001bef00
void    setupMemoryCardContext(int32_t mode, int32_t flag); // func_001c2a50
int32_t updateMemoryCardCheck(void);                        // func_001c2e20 (1 busy, 0 done)

McOperation* getMcOperation(void);

#endif
