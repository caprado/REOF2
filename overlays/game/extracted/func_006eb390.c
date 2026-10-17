void func_006eb390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eb390: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eb394: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb398: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb39c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb3a0: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eb3a4: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eb3a8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb3ac: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb3b0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb3b4: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eb3b8: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eb3bc: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb3c0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb3c4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eb3c8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eb3cc: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eb3d0: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eb3d4: sw $v1, 0xc($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006eb3d8: lbu $v1, 9($a0)
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eb3dc: sb $v1, 0x606($at)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006eb3e0: lh $v1, 0xe($a0)
    at = 0x76 << 16;                                            // 0x006eb3e4: lui $at, 0x76
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eb3e8: sh $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0xcff);                             // 0x006eb3ec: lbu $v1, 0xcff($a0)
    at = 0x76 << 16;                                            // 0x006eb3f0: lui $at, 0x76
    return;                                                     // 0x006eb3f4: jr $ra
    g_00760607 = v1;  // Global at 0x00760607                   // 0x006eb3f8: sb $v1, 0x607($at)
}