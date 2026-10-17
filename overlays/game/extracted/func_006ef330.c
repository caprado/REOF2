void func_006ef330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef330: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ef334: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef338: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef33c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef340: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ef344: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef348: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef34c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef350: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef354: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ef358: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef35c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef360: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef364: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef368: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ef36c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ef370: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ef374: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ef378: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ef37c: sh $v1, 0x1c($a1)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006ef380: lbu $v1, 8($a0)
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006ef384: sb $v1, 0x60e($at)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef388: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ef38c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef390: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef394: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef398: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ef39c: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef3a0: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ef3a4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef3a8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef3ac: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef3b0: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ef3b4: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef3b8: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ef3bc: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef3c0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef3c4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef3c8: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ef3cc: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ef3d0: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ef3d4: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ef3d8: sh $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xad0);                             // 0x006ef3dc: lbu $v1, 0xad0($a0)
    at = 0x76 << 16;                                            // 0x006ef3e0: lui $at, 0x76
    return;                                                     // 0x006ef3e4: jr $ra
    g_0076060f = v1;  // Global at 0x0076060f                   // 0x006ef3e8: sb $v1, 0x60f($at)
}