void func_006ee890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee890: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee894: lui $at, 0x76
    v1 = 0x2b;                                                  // 0x006ee898: addiu $v1, $zero, 0x2b
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee89c: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee8a0: mfc1 $a2, $f0
    /* nop */                                                   // 0x006ee8a4: nop 
    *(uint32_t*)((a1) + 0x10) = a2;                             // 0x006ee8a8: sw $a2, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee8ac: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee8b0: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee8b4: mfc1 $a2, $f0
    /* nop */                                                   // 0x006ee8b8: nop 
    *(uint32_t*)((a1) + 0x14) = a2;                             // 0x006ee8bc: sw $a2, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee8c0: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee8c4: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee8c8: mfc1 $a2, $f0
    /* nop */                                                   // 0x006ee8cc: nop 
    *(uint32_t*)((a1) + 0x18) = a2;                             // 0x006ee8d0: sw $a2, 0x18($a1)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x006ee8d4: lh $a2, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = a2;                              // 0x006ee8d8: sw $a2, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee8dc: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee8e0: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee8e4: mfc1 $a1, $f0
    /* nop */                                                   // 0x006ee8e8: nop 
    g_00760604 = a1;  // Global at 0x00760604                   // 0x006ee8ec: sh $a1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee8f0: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ee8f4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee8f8: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee8fc: mfc1 $a1, $f0
    /* nop */                                                   // 0x006ee900: nop 
    g_00760606 = a1;  // Global at 0x00760606                   // 0x006ee904: sh $a1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee908: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ee90c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee910: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee914: mfc1 $a1, $f0
    /* nop */                                                   // 0x006ee918: nop 
    g_00760608 = a1;  // Global at 0x00760608                   // 0x006ee91c: sh $a1, 0x608($at)
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x006ee920: lh $a1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ee924: lui $at, 0x76
    g_0076060c = a1;  // Global at 0x0076060c                   // 0x006ee928: sh $a1, 0x60c($at)
    a1 = *(int16_t*)((a0) + 0x12);                              // 0x006ee92c: lh $a1, 0x12($a0)
    at = 0x76 << 16;                                            // 0x006ee930: lui $at, 0x76
    g_0076060e = a1;  // Global at 0x0076060e                   // 0x006ee934: sh $a1, 0x60e($at)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006ee938: lbu $a1, 8($a0)
    at = 0x76 << 16;                                            // 0x006ee93c: lui $at, 0x76
    g_00760610 = a1;  // Global at 0x00760610                   // 0x006ee940: sb $a1, 0x610($at)
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x006ee944: lbu $a1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ee948: lui $at, 0x76
    g_00760611 = a1;  // Global at 0x00760611                   // 0x006ee94c: sb $a1, 0x611($at)
    a1 = *(uint8_t*)((a0) + 0xcb7);                             // 0x006ee950: lbu $a1, 0xcb7($a0)
    at = 0x76 << 16;                                            // 0x006ee954: lui $at, 0x76
    g_00760612 = a1;  // Global at 0x00760612                   // 0x006ee958: sb $a1, 0x612($at)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x006ee95c: lbu $a1, 3($a0)
    if (a1 != v1) goto label_0x6ee974;                          // 0x006ee960: bne $a1, $v1, 0x6ee974
    /* nop */                                                   // 0x006ee964: nop 
    v1 = *(uint8_t*)((a0) + 0xd3a);                             // 0x006ee968: lbu $v1, 0xd3a($a0)
    at = 0x76 << 16;                                            // 0x006ee96c: lui $at, 0x76
    g_00760613 = v1;  // Global at 0x00760613                   // 0x006ee970: sb $v1, 0x613($at)
label_0x6ee974:
    return;                                                     // 0x006ee974: jr $ra
}