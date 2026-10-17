void func_006ea910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ea910: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ea914: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea918: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea91c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea920: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ea924: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ea928: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea92c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea930: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea934: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ea938: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ea93c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea940: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea944: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea948: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ea94c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ea950: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ea954: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ea958: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ea95c: sh $v1, 0x1c($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ea960: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea964: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea968: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea96c: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ea970: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ea974: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ea978: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea97c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea980: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea984: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ea988: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ea98c: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ea990: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea994: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea998: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea99c: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ea9a0: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ea9a4: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ea9a8: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006ea9ac: sh $v1, 0x610($at)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ea9b0: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ea9b4: lui $at, 0x76
    g_00760612 = v1;  // Global at 0x00760612                   // 0x006ea9b8: sh $v1, 0x612($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ea9bc: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ea9c0: lui $at, 0x76
    g_00760616 = v1;  // Global at 0x00760616                   // 0x006ea9c4: sb $v1, 0x616($at)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x006ea9c8: lh $v1, 0x10($a0)
    at = 0x76 << 16;                                            // 0x006ea9cc: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ea9d0: sh $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x006ea9d4: lbu $v1, 0xb37($a0)
    at = 0x76 << 16;                                            // 0x006ea9d8: lui $at, 0x76
    g_0076061d = v1;  // Global at 0x0076061d                   // 0x006ea9dc: sb $v1, 0x61d($at)
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006ea9e0: lbu $v1, 0x140($a0)
    at = 0x76 << 16;                                            // 0x006ea9e4: lui $at, 0x76
    g_00760617 = v1;  // Global at 0x00760617                   // 0x006ea9e8: sb $v1, 0x617($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006ea9ec: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006ea9f0: lui $at, 0x76
    g_00760618 = v1;  // Global at 0x00760618                   // 0x006ea9f4: sb $v1, 0x618($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006ea9f8: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006ea9fc: lui $at, 0x76
    g_00760619 = v1;  // Global at 0x00760619                   // 0x006eaa00: sb $v1, 0x619($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006eaa04: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006eaa08: lui $at, 0x76
    g_0076061a = v1;  // Global at 0x0076061a                   // 0x006eaa0c: sb $v1, 0x61a($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006eaa10: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006eaa14: lui $at, 0x76
    g_0076061b = v1;  // Global at 0x0076061b                   // 0x006eaa18: sb $v1, 0x61b($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006eaa1c: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006eaa20: lui $at, 0x76
    g_0076061c = v1;  // Global at 0x0076061c                   // 0x006eaa24: sb $v1, 0x61c($at)
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006eaa28: lbu $v1, 0x13e($a0)
    at = 0x76 << 16;                                            // 0x006eaa2c: lui $at, 0x76
    g_0076061e = v1;  // Global at 0x0076061e                   // 0x006eaa30: sb $v1, 0x61e($at)
    v1 = *(uint8_t*)((a0) + 0xd3a);                             // 0x006eaa34: lbu $v1, 0xd3a($a0)
    at = 0x76 << 16;                                            // 0x006eaa38: lui $at, 0x76
    g_0076061f = v1;  // Global at 0x0076061f                   // 0x006eaa3c: sb $v1, 0x61f($at)
    v1 = *(uint8_t*)((a0) + 0xd3d);                             // 0x006eaa40: lbu $v1, 0xd3d($a0)
    at = 0x76 << 16;                                            // 0x006eaa44: lui $at, 0x76
    g_00760620 = v1;  // Global at 0x00760620                   // 0x006eaa48: sb $v1, 0x620($at)
    v1 = *(int16_t*)((a0) + 0xd2e);                             // 0x006eaa4c: lh $v1, 0xd2e($a0)
    at = 0x76 << 16;                                            // 0x006eaa50: lui $at, 0x76
    if (v1 == 0) goto label_0x6eaa68;                           // 0x006eaa54: beqz $v1, 0x6eaa68
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006eaa58: sh $v1, 0x60e($at)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eaa5c: lbu $v1, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006eaa60: lui $at, 0x76
    g_00760621 = v1;  // Global at 0x00760621                   // 0x006eaa64: sb $v1, 0x621($at)
label_0x6eaa68:
    v1 = *(int16_t*)((a0) + 0xc4c);                             // 0x006eaa68: lh $v1, 0xc4c($a0)
    at = 0x76 << 16;                                            // 0x006eaa6c: lui $at, 0x76
    return;                                                     // 0x006eaa70: jr $ra
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006eaa74: sh $v1, 0x614($at)
}