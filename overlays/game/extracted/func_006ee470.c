void func_006ee470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee470: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee474: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee478: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee47c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee480: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ee484: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee488: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee48c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee490: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee494: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ee498: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee49c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee4a0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee4a4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee4a8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ee4ac: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee4b0: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ee4b4: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ee4b8: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ee4bc: sh $v1, 0x1c($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ee4c0: lh $v1, 0x540($a0)
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ee4c4: sh $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006ee4c8: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006ee4cc: lui $at, 0x76
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ee4d0: sb $v1, 0x606($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006ee4d4: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006ee4d8: lui $at, 0x76
    g_00760607 = v1;  // Global at 0x00760607                   // 0x006ee4dc: sb $v1, 0x607($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006ee4e0: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006ee4e4: lui $at, 0x76
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ee4e8: sb $v1, 0x608($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006ee4ec: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006ee4f0: lui $at, 0x76
    g_00760609 = v1;  // Global at 0x00760609                   // 0x006ee4f4: sb $v1, 0x609($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006ee4f8: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006ee4fc: lui $at, 0x76
    g_0076060a = v1;  // Global at 0x0076060a                   // 0x006ee500: sb $v1, 0x60a($at)
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006ee504: lbu $v1, 0x13e($a0)
    at = 0x76 << 16;                                            // 0x006ee508: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ee50c: sb $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x006ee510: lbu $v1, 0xb37($a0)
    at = 0x76 << 16;                                            // 0x006ee514: lui $at, 0x76
    return;                                                     // 0x006ee518: jr $ra
    g_0076060b = v1;  // Global at 0x0076060b                   // 0x006ee51c: sb $v1, 0x60b($at)
}