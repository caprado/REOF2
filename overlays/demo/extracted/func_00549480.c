void func_00549480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00549480: addiu $sp, $sp, -0x40
    at = 0x57 << 16;                                            // 0x00549484: lui $at, 0x57
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00549488: sd $ra, 0x20($sp)
    a0 = sp + 0x30;                                             // 0x0054948c: addiu $a0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549490: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549494: sq $s0, 0($sp)
    s1 = sp + 0x34;                                             // 0x00549498: addiu $s1, $sp, 0x34
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054949c: lw $v0, -0x607c($gp)
    FPU_F1 = *(float*)((at) + -0x78d0);  // Load float          // 0x005494a0: lwc1 $f1, -0x78d0($at)
    s0 = sp + 0x38;                                             // 0x005494a4: addiu $s0, $sp, 0x38
    FPU_F2 = *(float*)((v0) + 0x20d8);  // Load float           // 0x005494a8: lwc1 $f2, 0x20d8($v0)
    at = 0x57 << 16;                                            // 0x005494ac: lui $at, 0x57
    FPU_F0 = *(float*)((at) + -0x78cc);  // Load float          // 0x005494b0: lwc1 $f0, -0x78cc($at)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005494b4: sub.s $f1, $f2, $f1
    at = 0x57 << 16;                                            // 0x005494b8: lui $at, 0x57
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x005494bc: swc1 $f1, 0x30($sp)
    FPU_F1 = *(float*)((v0) + 0x20dc);  // Load float           // 0x005494c0: lwc1 $f1, 0x20dc($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005494c4: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005494c8: swc1 $f0, 0($s1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005494cc: lw $v0, -0x607c($gp)
    FPU_F0 = *(float*)((at) + -0x78c8);  // Load float          // 0x005494d0: lwc1 $f0, -0x78c8($at)
    FPU_F1 = *(float*)((v0) + 0x20e0);  // Load float           // 0x005494d4: lwc1 $f1, 0x20e0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005494d8: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005494dc: swc1 $f0, 0($s0)
    func_00191b30();  // 191b30                                 // 0x005494e0: jal 0x191b30
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x005494e4: sw $zero, 0x34($sp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005494e8: lw $a0, -0x607c($gp)
    v1 = 0x42c8 << 16;                                          // 0x005494ec: lui $v1, 0x42c8
    FPU_F2 = *(float*)((sp) + 0x30);  // Load float             // 0x005494f0: lwc1 $f2, 0x30($sp)
    at = 0x57 << 16;                                            // 0x005494f4: lui $at, 0x57
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005494f8: mtc1 $v1, $f0
    FPU_F1 = *(float*)((a0) + 0x20c8);  // Load float           // 0x005494fc: lwc1 $f1, 0x20c8($a0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00549500: mul.s $f1, $f2, $f1
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x00549504: swc1 $f1, 0x30($sp)
    FPU_F1 = *(float*)((a0) + 0x20c8);  // Load float           // 0x00549508: lwc1 $f1, 0x20c8($a0)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x0054950c: lwc1 $f2, 0($s1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00549510: mul.s $f1, $f2, $f1
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x00549514: swc1 $f1, 0($s1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549518: lw $v1, -0x607c($gp)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0054951c: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((v1) + 0x20c8);  // Load float           // 0x00549520: lwc1 $f1, 0x20c8($v1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00549524: mul.s $f1, $f2, $f1
    *(float*)(s0) = FPU_F1;  // Store float                     // 0x00549528: swc1 $f1, 0($s0)
    FPU_F2 = *(float*)((at) + -0x78d0);  // Load float          // 0x0054952c: lwc1 $f2, -0x78d0($at)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549530: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00549534: lwc1 $f1, 0x30($sp)
    at = 0x57 << 16;                                            // 0x00549538: lui $at, 0x57
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0054953c: add.s $f1, $f2, $f1
    *(float*)((v1) + 0x20d8) = FPU_F1;  // Store float          // 0x00549540: swc1 $f1, 0x20d8($v1)
    FPU_F2 = *(float*)((at) + -0x78c8);  // Load float          // 0x00549544: lwc1 $f2, -0x78c8($at)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549548: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0054954c: lwc1 $f1, 0x38($sp)
    at = 0x31 << 16;                                            // 0x00549550: lui $at, 0x31
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00549554: add.s $f1, $f2, $f1
    *(float*)((v1) + 0x20e0) = FPU_F1;  // Store float          // 0x00549558: swc1 $f1, 0x20e0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054955c: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20d8);  // Load float           // 0x00549560: lwc1 $f1, 0x20d8($v1)
    *(float*)((v1) + 0x20cc) = FPU_F1;  // Store float          // 0x00549564: swc1 $f1, 0x20cc($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549568: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20e0);  // Load float           // 0x0054956c: lwc1 $f1, 0x20e0($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549570: sub.s $f0, $f1, $f0
    *(float*)((v1) + 0x20d4) = FPU_F0;  // Store float          // 0x00549574: swc1 $f0, 0x20d4($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549578: lw $v1, -0x607c($gp)
    FPU_F0 = *(float*)((v1) + 0x20dc);  // Load float           // 0x0054957c: lwc1 $f0, 0x20dc($v1)
    *(float*)((v1) + 0x20d0) = FPU_F0;  // Store float          // 0x00549580: swc1 $f0, 0x20d0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549584: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20cc);  // Load float           // 0x00549588: lwc1 $f1, 0x20cc($v1)
    FPU_F0 = *(float*)((v1) + 0x20e4);  // Load float           // 0x0054958c: lwc1 $f0, 0x20e4($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00549590: add.s $f0, $f1, $f0
    *(float*)((at) + 0x3554) = FPU_F0;  // Store float          // 0x00549594: swc1 $f0, 0x3554($at)
    FPU_F1 = *(float*)((v1) + 0x20d0);  // Load float           // 0x00549598: lwc1 $f1, 0x20d0($v1)
    at = 0x31 << 16;                                            // 0x0054959c: lui $at, 0x31
    FPU_F0 = *(float*)((v1) + 0x20e8);  // Load float           // 0x005495a0: lwc1 $f0, 0x20e8($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005495a4: add.s $f0, $f1, $f0
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x005495a8: swc1 $f0, 0x3558($at)
    FPU_F1 = *(float*)((v1) + 0x20d4);  // Load float           // 0x005495ac: lwc1 $f1, 0x20d4($v1)
    at = 0x31 << 16;                                            // 0x005495b0: lui $at, 0x31
    FPU_F0 = *(float*)((v1) + 0x20ec);  // Load float           // 0x005495b4: lwc1 $f0, 0x20ec($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005495b8: add.s $f0, $f1, $f0
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x005495bc: swc1 $f0, 0x355c($at)
    FPU_F1 = *(float*)((v1) + 0x20d8);  // Load float           // 0x005495c0: lwc1 $f1, 0x20d8($v1)
    at = 0x31 << 16;                                            // 0x005495c4: lui $at, 0x31
    FPU_F0 = *(float*)((v1) + 0x20e4);  // Load float           // 0x005495c8: lwc1 $f0, 0x20e4($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005495cc: add.s $f0, $f1, $f0
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x005495d0: swc1 $f0, 0x3548($at)
    FPU_F1 = *(float*)((v1) + 0x20dc);  // Load float           // 0x005495d4: lwc1 $f1, 0x20dc($v1)
    at = 0x31 << 16;                                            // 0x005495d8: lui $at, 0x31
    FPU_F0 = *(float*)((v1) + 0x20e8);  // Load float           // 0x005495dc: lwc1 $f0, 0x20e8($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005495e0: add.s $f0, $f1, $f0
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x005495e4: swc1 $f0, 0x354c($at)
    FPU_F1 = *(float*)((v1) + 0x20e0);  // Load float           // 0x005495e8: lwc1 $f1, 0x20e0($v1)
    at = 0x31 << 16;                                            // 0x005495ec: lui $at, 0x31
    FPU_F0 = *(float*)((v1) + 0x20ec);  // Load float           // 0x005495f0: lwc1 $f0, 0x20ec($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005495f4: add.s $f0, $f1, $f0
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x005495f8: swc1 $f0, 0x3550($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005495fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549600: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549604: lq $s0, 0($sp)
    return;                                                     // 0x00549608: jr $ra
    sp = sp + 0x40;                                             // 0x0054960c: addiu $sp, $sp, 0x40
}