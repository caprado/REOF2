void func_006ee220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee220: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee224: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee228: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee22c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee230: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ee234: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee238: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee23c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee240: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee244: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ee248: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee24c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee250: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee254: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee258: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ee25c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee260: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ee264: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ee268: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ee26c: sh $v1, 0x1c($a1)
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x006ee270: lbu $v1, 0x45($a1)
    g_0076061d = v1;  // Global at 0x0076061d                   // 0x006ee274: sb $v1, 0x61d($at)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee278: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee27c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee280: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee284: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee288: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ee28c: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee290: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ee294: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee298: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee29c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee2a0: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ee2a4: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee2a8: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ee2ac: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee2b0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee2b4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee2b8: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ee2bc: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee2c0: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ee2c4: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006ee2c8: sh $v1, 0x60e($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006ee2cc: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006ee2d0: lui $at, 0x76
    g_00760616 = v1;  // Global at 0x00760616                   // 0x006ee2d4: sb $v1, 0x616($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006ee2d8: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006ee2dc: lui $at, 0x76
    g_00760617 = v1;  // Global at 0x00760617                   // 0x006ee2e0: sb $v1, 0x617($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006ee2e4: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006ee2e8: lui $at, 0x76
    g_00760618 = v1;  // Global at 0x00760618                   // 0x006ee2ec: sb $v1, 0x618($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006ee2f0: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006ee2f4: lui $at, 0x76
    g_00760619 = v1;  // Global at 0x00760619                   // 0x006ee2f8: sb $v1, 0x619($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006ee2fc: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006ee300: lui $at, 0x76
    g_0076061a = v1;  // Global at 0x0076061a                   // 0x006ee304: sb $v1, 0x61a($at)
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006ee308: lbu $v1, 0x13e($a0)
    at = 0x76 << 16;                                            // 0x006ee30c: lui $at, 0x76
    g_0076061c = v1;  // Global at 0x0076061c                   // 0x006ee310: sb $v1, 0x61c($at)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x006ee314: lbu $v1, 0xb37($a0)
    at = 0x76 << 16;                                            // 0x006ee318: lui $at, 0x76
    g_0076061b = v1;  // Global at 0x0076061b                   // 0x006ee31c: sb $v1, 0x61b($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ee320: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ee324: lui $at, 0x76
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006ee328: sb $v1, 0x614($at)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ee32c: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ee330: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006ee334: sh $v1, 0x610($at)
    v1 = *(int16_t*)((a0) + 0xc4c);                             // 0x006ee338: lh $v1, 0xc4c($a0)
    at = 0x76 << 16;                                            // 0x006ee33c: lui $at, 0x76
    return;                                                     // 0x006ee340: jr $ra
    g_00760612 = v1;  // Global at 0x00760612                   // 0x006ee344: sh $v1, 0x612($at)
}