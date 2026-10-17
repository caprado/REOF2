void func_006ef5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef5f0: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ef5f4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef5f8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef5fc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef600: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ef604: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef608: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef60c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef610: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef614: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ef618: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef61c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef620: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef624: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef628: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ef62c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ef630: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ef634: sw $v1, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef638: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef63c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef640: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef644: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ef648: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef64c: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ef650: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef654: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef658: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef65c: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ef660: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef664: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ef668: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef66c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef670: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef674: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ef678: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ef67c: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ef680: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ef684: sh $v1, 0x60c($at)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x006ef688: lh $v1, 0x12($a0)
    at = 0x76 << 16;                                            // 0x006ef68c: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006ef690: sh $v1, 0x60e($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ef694: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ef698: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006ef69c: sb $v1, 0x610($at)
    v1 = *(uint8_t*)((a0) + 0xd0a);                             // 0x006ef6a0: lbu $v1, 0xd0a($a0)
    at = 0x76 << 16;                                            // 0x006ef6a4: lui $at, 0x76
    return;                                                     // 0x006ef6a8: jr $ra
    g_00760611 = v1;  // Global at 0x00760611                   // 0x006ef6ac: sb $v1, 0x611($at)
}