void func_006edae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006edae0: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006edae4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edae8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edaec: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edaf0: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006edaf4: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006edaf8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edafc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb00: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb04: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006edb08: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006edb0c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edb10: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb14: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb18: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006edb1c: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006edb20: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006edb24: sw $v0, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006edb28: lwc1 $f0, 0x38($a0)
    a1 = 0x76 << 16;                                            // 0x006edb2c: lui $a1, 0x76
    a1 = 0x0076061c;  // a1 + 0x61c                             // 0x006edb30: addiu $a1, $a1, 0x61c
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edb34: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb38: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb3c: nop 
    g_00760604 = v0;  // Global at 0x00760604                   // 0x006edb40: sh $v0, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006edb44: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006edb48: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edb4c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb50: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb54: nop 
    g_00760606 = v0;  // Global at 0x00760606                   // 0x006edb58: sh $v0, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006edb5c: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006edb60: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edb64: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb68: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb6c: nop 
    g_00760608 = v0;  // Global at 0x00760608                   // 0x006edb70: sh $v0, 0x608($at)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006edb74: lh $v0, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006edb78: lui $at, 0x76
    g_00760614 = v0;  // Global at 0x00760614                   // 0x006edb7c: sh $v0, 0x614($at)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006edb80: lwc1 $f0, 0xc60($a0)
    at = 0x76 << 16;                                            // 0x006edb84: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edb88: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edb8c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edb90: nop 
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006edb94: sh $v0, 0x60c($at)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006edb98: lwc1 $f0, 0xc64($a0)
    at = 0x76 << 16;                                            // 0x006edb9c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edba0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edba4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edba8: nop 
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006edbac: sh $v0, 0x60e($at)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006edbb0: lwc1 $f0, 0xc68($a0)
    at = 0x76 << 16;                                            // 0x006edbb4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edbb8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edbbc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edbc0: nop 
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006edbc4: sh $v0, 0x610($at)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x006edbc8: lh $v0, 0xe($a0)
    at = 0x76 << 16;                                            // 0x006edbcc: lui $at, 0x76
    g_00760616 = v0;  // Global at 0x00760616                   // 0x006edbd0: sh $v0, 0x616($at)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006edbd4: lbu $v0, 8($a0)
    at = 0x76 << 16;                                            // 0x006edbd8: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006edbdc: sb $v0, 0x618($at)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006edbe0: lbu $v0, 9($a0)
    at = 0x76 << 16;                                            // 0x006edbe4: lui $at, 0x76
    g_00760619 = v0;  // Global at 0x00760619                   // 0x006edbe8: sb $v0, 0x619($at)
    v0 = *(uint8_t*)((a0) + 0xcb7);                             // 0x006edbec: lbu $v0, 0xcb7($a0)
    at = 0x76 << 16;                                            // 0x006edbf0: lui $at, 0x76
    g_0076061a = v0;  // Global at 0x0076061a                   // 0x006edbf4: sb $v0, 0x61a($at)
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006edbf8: lhu $v0, 0x1f2($a0)
    at = 0x76 << 16;                                            // 0x006edbfc: lui $at, 0x76
    return func_006f04c0();  // Tail call                       // 0x006edc00: j 0x6f04c0
    g_0076061b = v0;  // Global at 0x0076061b                   // 0x006edc04: sb $v0, 0x61b($at)
}