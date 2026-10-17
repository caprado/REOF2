void func_006ee020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee020: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee024: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee028: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee02c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee030: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ee034: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee038: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee03c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee040: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee044: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ee048: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee04c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee050: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee054: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee058: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ee05c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee060: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ee064: sw $v1, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee068: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee06c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee070: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee074: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ee078: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee07c: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ee080: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee084: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee088: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee08c: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ee090: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee094: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ee098: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee09c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee0a0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ee0a4: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ee0a8: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee0ac: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ee0b0: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ee0b4: sh $v1, 0x60c($at)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006ee0b8: lh $v1, 0xe($a0)
    at = 0x76 << 16;                                            // 0x006ee0bc: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006ee0c0: sh $v1, 0x60e($at)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006ee0c4: lbu $v1, 8($a0)
    at = 0x76 << 16;                                            // 0x006ee0c8: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006ee0cc: sb $v1, 0x610($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ee0d0: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ee0d4: lui $at, 0x76
    return;                                                     // 0x006ee0d8: jr $ra
    g_00760611 = v1;  // Global at 0x00760611                   // 0x006ee0dc: sb $v1, 0x611($at)
}