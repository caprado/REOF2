void func_006eb460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eb460: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eb464: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb468: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb46c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb470: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eb474: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eb478: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb47c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb480: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb484: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eb488: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eb48c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb490: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb494: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb498: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eb49c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eb4a0: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eb4a4: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006eb4a8: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006eb4ac: sh $v1, 0x1c($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eb4b0: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb4b4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb4b8: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb4bc: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eb4c0: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eb4c4: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006eb4c8: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb4cc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb4d0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb4d4: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eb4d8: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eb4dc: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eb4e0: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb4e4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb4e8: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb4ec: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006eb4f0: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eb4f4: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006eb4f8: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006eb4fc: sh $v1, 0x60c($at)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006eb500: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006eb504: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006eb508: sh $v1, 0x60e($at)
    v1 = *(int16_t*)((a0) + 0xcfc);                             // 0x006eb50c: lh $v1, 0xcfc($a0)
    at = 0x76 << 16;                                            // 0x006eb510: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006eb514: sh $v1, 0x610($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006eb518: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006eb51c: lui $at, 0x76
    g_00760612 = v1;  // Global at 0x00760612                   // 0x006eb520: sb $v1, 0x612($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006eb524: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006eb528: lui $at, 0x76
    g_00760613 = v1;  // Global at 0x00760613                   // 0x006eb52c: sb $v1, 0x613($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006eb530: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006eb534: lui $at, 0x76
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006eb538: sb $v1, 0x614($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006eb53c: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006eb540: lui $at, 0x76
    g_00760615 = v1;  // Global at 0x00760615                   // 0x006eb544: sb $v1, 0x615($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006eb548: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006eb54c: lui $at, 0x76
    return;                                                     // 0x006eb550: jr $ra
    g_00760616 = v1;  // Global at 0x00760616                   // 0x006eb554: sb $v1, 0x616($at)
}