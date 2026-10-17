void func_006dc3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xd8b);                             // 0x006dc3c0: lbu $v1, 0xd8b($a0)
    if (v1 != 0) goto label_0x6dc3fc;                           // 0x006dc3c4: bnez $v1, 0x6dc3fc
    /* nop */                                                   // 0x006dc3c8: nop 
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc3cc: lw $v1, -0x5e58($gp)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x006dc3d0: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x006dc3d4: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x006dc3d8: lwc1 $f0, 0x40($v1)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x006dc3dc: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x006dc3e0: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x006dc3e4: swc1 $f0, 0xc68($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006dc3e8: lwc1 $f0, 0xc60($a0)
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006dc3ec: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006dc3f0: lwc1 $f0, 0xc68($a0)
    goto label_0x6dc4dc;                                        // 0x006dc3f4: b 0x6dc4dc
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006dc3f8: swc1 $f0, 0x40($a0)
label_0x6dc3fc:
    v1 = (int64_t)v1 << 0x38;                                   // 0x006dc3fc: dsll32 $v1, $v1, 0x18
    a1 = 0x75 << 16;                                            // 0x006dc400: lui $a1, 0x75
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006dc404: dsra32 $v1, $v1, 0x18
    a1 = 0x0074daf0;  // a1 + -0x2510                           // 0x006dc408: addiu $a1, $a1, -0x2510
    a2 = v1 + -1;                                               // 0x006dc40c: addiu $a2, $v1, -1
    a2 = (int64_t)a2 << 0x38;                                   // 0x006dc410: dsll32 $a2, $a2, 0x18
    v1 = -1;                                                    // 0x006dc414: addiu $v1, $zero, -1
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006dc418: dsra32 $a2, $a2, 0x18
    a2 = a2 & 0xf;                                              // 0x006dc41c: andi $a2, $a2, 0xf
    a2 = (int64_t)a2 << 0x38;                                   // 0x006dc420: dsll32 $a2, $a2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006dc424: dsra32 $a2, $a2, 0x18
    a1 = a1 + a2;                                               // 0x006dc428: addu $a1, $a1, $a2
    a2 = *(int8_t*)(a1);                                        // 0x006dc42c: lb $a2, 0($a1)
    if (a2 != v1) goto label_0x6dc454;                          // 0x006dc430: bne $a2, $v1, 0x6dc454
    /* nop */                                                   // 0x006dc434: nop 
    v1 = 0x39 << 16;                                            // 0x006dc438: lui $v1, 0x39
    a1 = a2 << 6;                                               // 0x006dc43c: sll $a1, $a2, 6
    v1 = 0x00396610;  // v1 + 0x6610                            // 0x006dc440: addiu $v1, $v1, 0x6610
    v1 = v1 + a1;                                               // 0x006dc444: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006dc448: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6dc490;                           // 0x006dc44c: beqz $v1, 0x6dc490
    /* nop */                                                   // 0x006dc450: nop 
label_0x6dc454:
    v1 = 0x39 << 16;                                            // 0x006dc454: lui $v1, 0x39
    a1 = a2 << 6;                                               // 0x006dc458: sll $a1, $a2, 6
    v1 = 0x00396614;  // v1 + 0x6614                            // 0x006dc45c: addiu $v1, $v1, 0x6614
    v1 = v1 + a1;                                               // 0x006dc460: addu $v1, $v1, $a1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006dc464: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006dc468: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006dc46c: lwc1 $f0, 8($v1)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x006dc470: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x006dc474: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x006dc478: swc1 $f0, 0xc68($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006dc47c: lwc1 $f0, 0xc60($a0)
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006dc480: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006dc484: lwc1 $f0, 0xc68($a0)
    goto label_0x6dc4bc;                                        // 0x006dc488: b 0x6dc4bc
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006dc48c: swc1 $f0, 0x40($a0)
label_0x6dc490:
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc490: lw $v1, -0x5e58($gp)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x006dc494: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x006dc498: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x006dc49c: lwc1 $f0, 0x40($v1)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x006dc4a0: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x006dc4a4: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x006dc4a8: swc1 $f0, 0xc68($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006dc4ac: lwc1 $f0, 0xc60($a0)
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006dc4b0: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006dc4b4: lwc1 $f0, 0xc68($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006dc4b8: swc1 $f0, 0x40($a0)
label_0x6dc4bc:
    v1 = *(uint8_t*)((a0) + 0xd8b);                             // 0x006dc4bc: lbu $v1, 0xd8b($a0)
    v1 = v1 + 1;                                                // 0x006dc4c0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xd8b) = v1;                             // 0x006dc4c4: sb $v1, 0xd8b($a0)
    v1 = *(uint8_t*)((a0) + 0xd8b);                             // 0x006dc4c8: lbu $v1, 0xd8b($a0)
    at = (v1 < 0x11) ? 1 : 0;                                   // 0x006dc4cc: slti $at, $v1, 0x11
    if (at != 0) goto label_0x6dc4dc;                           // 0x006dc4d0: bnez $at, 0x6dc4dc
    v1 = 1;                                                     // 0x006dc4d4: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xd8b) = v1;                             // 0x006dc4d8: sb $v1, 0xd8b($a0)
label_0x6dc4dc:
    return;                                                     // 0x006dc4dc: jr $ra
}