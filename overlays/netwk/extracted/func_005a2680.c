void func_005a2680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x005a2680: addiu $sp, $sp, -0x190
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a2684: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005a2688: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a268c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a2690: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a2694: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x005a2698: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a269c: swc1 $f20, 0($sp)
    a0 = 0x14;                                                  // 0x005a26a0: addiu $a0, $zero, 0x14
    FPU_F20 = FPU_F12;                                          // 0x005a26a4: mov.s $f20, $f12
    func_001b70c0();  // 1b70c0                                 // 0x005a26a8: jal 0x1b70c0
    a1 = a0;                                                    // 0x005a26ac: move $a1, $a0
    s1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a26b0: lw $s1, -0x5ddc($gp)
    v0 = *(uint8_t*)((s1) + 0x33);                              // 0x005a26b4: lbu $v0, 0x33($s1)
    if (v0 != 0) goto label_0x5a26dc;                           // 0x005a26b8: bnez $v0, 0x5a26dc
    a0 = s1 + 0x360;                                            // 0x005a26bc: addiu $a0, $s1, 0x360
    a0 = *(uint16_t*)((s1) + 0x2e);                             // 0x005a26c0: lhu $a0, 0x2e($s1)
    s2 = s1 + 0x40;                                             // 0x005a26c4: addiu $s2, $s1, 0x40
    v1 = *(uint16_t*)((s1) + 0x30);                             // 0x005a26c8: lhu $v1, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x005a26cc: lw $v0, 0x40($s1)
    v1 = a0 + v1;                                               // 0x005a26d0: addu $v1, $a0, $v1
    goto label_0x5a26f4;                                        // 0x005a26d4: b 0x5a26f4
    v0 = v1 - v0;                                               // 0x005a26d8: subu $v0, $v1, $v0
label_0x5a26dc:
    func_0010ae00();  // 10ae00                                 // 0x005a26dc: jal 0x10ae00
    s2 = s1 + 0x40;                                             // 0x005a26e0: addiu $s2, $s1, 0x40
    a0 = *(uint16_t*)((s1) + 0x2e);                             // 0x005a26e4: lhu $a0, 0x2e($s1)
    v1 = *(int32_t*)(s2);                                       // 0x005a26e8: lw $v1, 0($s2)
    v0 = a0 + v0;                                               // 0x005a26ec: addu $v0, $a0, $v0
    v0 = v0 - v1;                                               // 0x005a26f0: subu $v0, $v0, $v1
label_0x5a26f4:
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a26f4: slti $at, $v0, 2
    if (at == 0) goto label_0x5a2724;                           // 0x005a26f8: beqz $at, 0x5a2724
    v1 = v0 + -6;                                               // 0x005a26fc: addiu $v1, $v0, -6
    v0 = *(int32_t*)(s2);                                       // 0x005a2700: lw $v0, 0($s2)
    v0 = v0 + v1;                                               // 0x005a2704: addu $v0, $v0, $v1
    *(uint32_t*)(s2) = v0;                                      // 0x005a2708: sw $v0, 0($s2)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a270c: lw $v0, -0x5ddc($gp)
    v1 = v0 + 0x40;                                             // 0x005a2710: addiu $v1, $v0, 0x40
    v0 = *(int32_t*)((v0) + 0x40);                              // 0x005a2714: lw $v0, 0x40($v0)
    if (v0 >= 0) goto label_0x5a2724;                           // 0x005a2718: bgez $v0, 0x5a2724
    /* nop */                                                   // 0x005a271c: nop 
    *(uint32_t*)(v1) = 0;                                       // 0x005a2720: sw $zero, 0($v1)
label_0x5a2724:
    s1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2724: lw $s1, -0x5ddc($gp)
    v0 = *(uint8_t*)((s1) + 0x33);                              // 0x005a2728: lbu $v0, 0x33($s1)
    if (v0 != 0) goto label_0x5a2750;                           // 0x005a272c: bnez $v0, 0x5a2750
    a0 = s1 + 0x360;                                            // 0x005a2730: addiu $a0, $s1, 0x360
    a0 = *(uint16_t*)((s1) + 0x2e);                             // 0x005a2734: lhu $a0, 0x2e($s1)
    s2 = s1 + 0x40;                                             // 0x005a2738: addiu $s2, $s1, 0x40
    v1 = *(uint16_t*)((s1) + 0x30);                             // 0x005a273c: lhu $v1, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x005a2740: lw $v0, 0x40($s1)
    v1 = a0 + v1;                                               // 0x005a2744: addu $v1, $a0, $v1
    goto label_0x5a2774;                                        // 0x005a2748: b 0x5a2774
    v0 = v1 - v0;                                               // 0x005a274c: subu $v0, $v1, $v0
label_0x5a2750:
    func_0010ae00();  // 10ae00                                 // 0x005a2750: jal 0x10ae00
    s2 = s1 + 0x40;                                             // 0x005a2754: addiu $s2, $s1, 0x40
    v1 = *(uint16_t*)((s1) + 0x2e);                             // 0x005a2758: lhu $v1, 0x2e($s1)
    a0 = s1 + 0x460;                                            // 0x005a275c: addiu $a0, $s1, 0x460
    func_0010ae00();  // 10ae00                                 // 0x005a2760: jal 0x10ae00
    s1 = v1 + v0;                                               // 0x005a2764: addu $s1, $v1, $v0
    v1 = s1 + v0;                                               // 0x005a2768: addu $v1, $s1, $v0
    v0 = *(int32_t*)(s2);                                       // 0x005a276c: lw $v0, 0($s2)
    v0 = v1 - v0;                                               // 0x005a2770: subu $v0, $v1, $v0
label_0x5a2774:
    at = (v0 < 0x2b) ? 1 : 0;                                   // 0x005a2774: slti $at, $v0, 0x2b
    if (at != 0) goto label_0x5a278c;                           // 0x005a2778: bnez $at, 0x5a278c
    v1 = v0 + -0x26;                                            // 0x005a277c: addiu $v1, $v0, -0x26
    v0 = *(int32_t*)(s2);                                       // 0x005a2780: lw $v0, 0($s2)
    v0 = v0 + v1;                                               // 0x005a2784: addu $v0, $v0, $v1
    *(uint32_t*)(s2) = v0;                                      // 0x005a2788: sw $v0, 0($s2)
label_0x5a278c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a278c: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a2790: jal 0x10ae00
    a0 = v0 + 0x4c;                                             // 0x005a2794: addiu $a0, $v0, 0x4c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2798: lw $v1, -0x5ddc($gp)
    a1 = *(int32_t*)((v1) + 0x40);                              // 0x005a279c: lw $a1, 0x40($v1)
    at = (a1 < v0) ? 1 : 0;                                     // 0x005a27a0: slt $at, $a1, $v0
    if (at == 0) goto label_0x5a28b4;                           // 0x005a27a4: beqz $at, 0x5a28b4
    /* nop */                                                   // 0x005a27a8: nop 
    if (a1 <= 0) goto label_0x5a27d4;                           // 0x005a27ac: blez $a1, 0x5a27d4
    a0 = v1 + 0x4c;                                             // 0x005a27b0: addiu $a0, $v1, 0x4c
    func_005b7b20();  // 5b7b20                                 // 0x005a27b4: jal 0x5b7b20
    /* nop */                                                   // 0x005a27b8: nop 
    if (v0 >= 0) goto label_0x5a27d4;                           // 0x005a27bc: bgez $v0, 0x5a27d4
    /* nop */                                                   // 0x005a27c0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a27c4: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x40);                              // 0x005a27c8: lw $v0, 0x40($v1)
    v0 = v0 + -1;                                               // 0x005a27cc: addiu $v0, $v0, -1
    *(uint32_t*)((v1) + 0x40) = v0;                             // 0x005a27d0: sw $v0, 0x40($v1)
label_0x5a27d4:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a27d4: lw $v1, -0x5ddc($gp)
    a0 = sp + 0x160;                                            // 0x005a27d8: addiu $a0, $sp, 0x160
    a2 = 0x2c;                                                  // 0x005a27dc: addiu $a2, $zero, 0x2c
    v0 = *(int32_t*)((v1) + 0x40);                              // 0x005a27e0: lw $v0, 0x40($v1)
    v0 = v1 + v0;                                               // 0x005a27e4: addu $v0, $v1, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a27e8: jal 0x10b2a0
    a1 = v0 + 0x4c;                                             // 0x005a27ec: addiu $a1, $v0, 0x4c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a27f0: lw $v1, -0x5ddc($gp)
    v0 = 5;                                                     // 0x005a27f4: addiu $v0, $zero, 5
    *(uint8_t*)((sp) + 0x18c) = 0;                              // 0x005a27f8: sb $zero, 0x18c($sp)
    v1 = *(uint8_t*)((v1) + 0x21);                              // 0x005a27fc: lbu $v1, 0x21($v1)
    if (v1 == v0) goto label_0x5a2814;                          // 0x005a2800: beq $v1, $v0, 0x5a2814
    a0 = sp + 0x160;                                            // 0x005a2804: addiu $a0, $sp, 0x160
    v0 = 0xa;                                                   // 0x005a2808: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5a2844;                          // 0x005a280c: bne $v1, $v0, 0x5a2844
    /* nop */                                                   // 0x005a2810: nop 
label_0x5a2814:
    func_0010ae00();  // 10ae00                                 // 0x005a2814: jal 0x10ae00
    /* nop */                                                   // 0x005a2818: nop 
    a1 = 0;                                                     // 0x005a281c: move $a1, $zero
    goto label_0x5a2834;                                        // 0x005a2820: b 0x5a2834
    a0 = 0x2a;                                                  // 0x005a2824: addiu $a0, $zero, 0x2a
label_0x5a2828:
    v1 = a1 + sp;                                               // 0x005a2828: addu $v1, $a1, $sp
    *(uint8_t*)((v1) + 0x160) = a0;                             // 0x005a282c: sb $a0, 0x160($v1)
    a1 = a1 + 1;                                                // 0x005a2830: addiu $a1, $a1, 1
label_0x5a2834:
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x005a2834: slt $v1, $a1, $v0
    /* nop */                                                   // 0x005a2838: nop 
    if (v1 != 0) goto label_0x5a2828;                           // 0x005a283c: bnez $v1, 0x5a2828
    /* nop */                                                   // 0x005a2840: nop 
label_0x5a2844:
    func_0010ae00();  // 10ae00                                 // 0x005a2844: jal 0x10ae00
    a0 = sp + 0x160;                                            // 0x005a2848: addiu $a0, $sp, 0x160
    v1 = 0x2c;                                                  // 0x005a284c: addiu $v1, $zero, 0x2c
    if (v0 != v1) goto label_0x5a2878;                          // 0x005a2850: bne $v0, $v1, 0x5a2878
    a0 = 0;                                                     // 0x005a2854: move $a0, $zero
    a0 = sp + 0x160;                                            // 0x005a2858: addiu $a0, $sp, 0x160
    func_005b7b20();  // 5b7b20                                 // 0x005a285c: jal 0x5b7b20
    a1 = 0x2b;                                                  // 0x005a2860: addiu $a1, $zero, 0x2b
    v1 = 2;                                                     // 0x005a2864: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5a2874;                          // 0x005a2868: bne $v0, $v1, 0x5a2874
    /* nop */                                                   // 0x005a286c: nop 
    *(uint8_t*)((sp) + 0x18b) = 0;                              // 0x005a2870: sb $zero, 0x18b($sp)
label_0x5a2874:
    a0 = 0;                                                     // 0x005a2874: move $a0, $zero
label_0x5a2878:
    func_001b7110();  // 1b7110                                 // 0x005a2878: jal 0x1b7110
    /* nop */                                                   // 0x005a287c: nop 
    func_00546080();  // 546080                                 // 0x005a2880: jal 0x546080
    a0 = 0;                                                     // 0x005a2884: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005a2888: cvt.w.s $f0, $f20
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a288c: dsll32 $a1, $s0, 0x10
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2890: mfc1 $a0, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005a2894: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2898: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a289c: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a28a0: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a28a4: lui $a0, 0x60
    a1 = sp + 0x160;                                            // 0x005a28a8: addiu $a1, $sp, 0x160
    func_001b7300();  // 1b7300                                 // 0x005a28ac: jal 0x1b7300
    a0 = 0x005f8c70;  // a0 + -0x7390                           // 0x005a28b0: addiu $a0, $a0, -0x7390
label_0x5a28b4:
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a28b4: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x160);                             // 0x005a28b8: lbu $v1, 0x160($a1)
    if (v1 == 0) goto label_0x5a2bc4;                           // 0x005a28bc: beqz $v1, 0x5a2bc4
    a0 = a1 + 0x160;                                            // 0x005a28c0: addiu $a0, $a1, 0x160
    v1 = *(int32_t*)((a1) + 0x40);                              // 0x005a28c4: lw $v1, 0x40($a1)
    v0 = *(uint16_t*)((a1) + 0x2e);                             // 0x005a28c8: lhu $v0, 0x2e($a1)
    s2 = v0 - v1;                                               // 0x005a28cc: subu $s2, $v0, $v1
    if (s2 >= 0) goto label_0x5a28e0;                           // 0x005a28d0: bgez $s2, 0x5a28e0
    s3 = 0;                                                     // 0x005a28d4: move $s3, $zero
    s3 = v1 - v0;                                               // 0x005a28d8: subu $s3, $v1, $v0
    s2 = 0;                                                     // 0x005a28dc: move $s2, $zero
label_0x5a28e0:
    v0 = *(uint8_t*)((a1) + 0x33);                              // 0x005a28e0: lbu $v0, 0x33($a1)
    if (v0 != 0) goto label_0x5a29b0;                           // 0x005a28e4: bnez $v0, 0x5a29b0
    /* nop */                                                   // 0x005a28e8: nop 
    func_00554440();  // 554440                                 // 0x005a28ec: jal 0x554440
    a1 = sp + 0x60;                                             // 0x005a28f0: addiu $a1, $sp, 0x60
    func_0010ae00();  // 10ae00                                 // 0x005a28f4: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005a28f8: addiu $a0, $sp, 0x60
    at = (s3 < v0) ? 1 : 0;                                     // 0x005a28fc: slt $at, $s3, $v0
    if (at == 0) goto label_0x5a2bc4;                           // 0x005a2900: beqz $at, 0x5a2bc4
    v1 = 0x2c;                                                  // 0x005a2904: addiu $v1, $zero, 0x2c
    v0 = s3 + sp;                                               // 0x005a2908: addu $v0, $s3, $sp
    s1 = v1 - s2;                                               // 0x005a290c: subu $s1, $v1, $s2
    a1 = v0 + 0x60;                                             // 0x005a2910: addiu $a1, $v0, 0x60
    a0 = sp + 0x160;                                            // 0x005a2914: addiu $a0, $sp, 0x160
    func_0010b2a0();  // 10b2a0                                 // 0x005a2918: jal 0x10b2a0
    a2 = s1;                                                    // 0x005a291c: move $a2, $s1
    v1 = s1 + sp;                                               // 0x005a2920: addu $v1, $s1, $sp
    v0 = 0x2b;                                                  // 0x005a2924: addiu $v0, $zero, 0x2b
    s1 = v0 - s2;                                               // 0x005a2928: subu $s1, $v0, $s2
    *(uint8_t*)((v1) + 0x160) = 0;                              // 0x005a292c: sb $zero, 0x160($v1)
    a0 = sp + 0x160;                                            // 0x005a2930: addiu $a0, $sp, 0x160
    func_005b7b20();  // 5b7b20                                 // 0x005a2934: jal 0x5b7b20
    a1 = s1;                                                    // 0x005a2938: move $a1, $s1
    v1 = 2;                                                     // 0x005a293c: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5a2950;                          // 0x005a2940: bne $v0, $v1, 0x5a2950
    a0 = 1;                                                     // 0x005a2944: addiu $a0, $zero, 1
    v0 = s1 + sp;                                               // 0x005a2948: addu $v0, $s1, $sp
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x005a294c: sb $zero, 0x160($v0)
label_0x5a2950:
    func_001b7110();  // 1b7110                                 // 0x005a2950: jal 0x1b7110
    /* nop */                                                   // 0x005a2954: nop 
    func_00546080();  // 546080                                 // 0x005a2958: jal 0x546080
    a0 = 5;                                                     // 0x005a295c: addiu $a0, $zero, 5
    FPU_F1 = s2;  // move to FPU (bit copy)                     // 0x005a2960: mtc1 $s2, $f1
    v0 = 0x4120 << 16;                                          // 0x005a2964: lui $v0, 0x4120
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a2968: dsll32 $a1, $s0, 0x10
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a296c: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a2970: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a2974: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a2978: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005a297c: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a2980: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2984: mfc1 $a0, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005a2988: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a298c: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a2990: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a2994: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a2998: lui $a0, 0x60
    a1 = sp + 0x160;                                            // 0x005a299c: addiu $a1, $sp, 0x160
    func_001b7300();  // 1b7300                                 // 0x005a29a0: jal 0x1b7300
    a0 = 0x005f8c70;  // a0 + -0x7390                           // 0x005a29a4: addiu $a0, $a0, -0x7390
    goto label_0x5a2bc8;                                        // 0x005a29a8: b 0x5a2bc8
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a29ac: lw $a0, -0x5ddc($gp)
label_0x5a29b0:
    func_0010ae00();  // 10ae00                                 // 0x005a29b0: jal 0x10ae00
    a0 = a1 + 0x360;                                            // 0x005a29b4: addiu $a0, $a1, 0x360
    at = (s3 < v0) ? 1 : 0;                                     // 0x005a29b8: slt $at, $s3, $v0
    if (at == 0) goto label_0x5a2a40;                           // 0x005a29bc: beqz $at, 0x5a2a40
    /* nop */                                                   // 0x005a29c0: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a29c4: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x160;                                            // 0x005a29c8: addiu $a0, $sp, 0x160
    v0 = v0 + s3;                                               // 0x005a29cc: addu $v0, $v0, $s3
    func_0010ac68();  // 10ac68                                 // 0x005a29d0: jal 0x10ac68
    a1 = v0 + 0x360;                                            // 0x005a29d4: addiu $a1, $v0, 0x360
    func_001b7110();  // 1b7110                                 // 0x005a29d8: jal 0x1b7110
    a0 = 1;                                                     // 0x005a29dc: addiu $a0, $zero, 1
    func_00546080();  // 546080                                 // 0x005a29e0: jal 0x546080
    a0 = 5;                                                     // 0x005a29e4: addiu $a0, $zero, 5
    FPU_F1 = s2;  // move to FPU (bit copy)                     // 0x005a29e8: mtc1 $s2, $f1
    v0 = 0x4120 << 16;                                          // 0x005a29ec: lui $v0, 0x4120
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a29f0: dsll32 $a1, $s0, 0x10
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a29f4: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a29f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a29fc: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a2a00: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005a2a04: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a2a08: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2a0c: mfc1 $a0, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005a2a10: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2a14: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a2a18: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a2a1c: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a2a20: lui $a0, 0x60
    a1 = sp + 0x160;                                            // 0x005a2a24: addiu $a1, $sp, 0x160
    func_001b7300();  // 1b7300                                 // 0x005a2a28: jal 0x1b7300
    a0 = 0x005f8c70;  // a0 + -0x7390                           // 0x005a2a2c: addiu $a0, $a0, -0x7390
    func_0010ae00();  // 10ae00                                 // 0x005a2a30: jal 0x10ae00
    a0 = sp + 0x160;                                            // 0x005a2a34: addiu $a0, $sp, 0x160
    s2 = s2 + v0;                                               // 0x005a2a38: addu $s2, $s2, $v0
    s3 = 0;                                                     // 0x005a2a3c: move $s3, $zero
label_0x5a2a40:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2a40: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a2a44: jal 0x10ae00
    a0 = v0 + 0x460;                                            // 0x005a2a48: addiu $a0, $v0, 0x460
    at = (s3 < v0) ? 1 : 0;                                     // 0x005a2a4c: slt $at, $s3, $v0
    if (at == 0) goto label_0x5a2b18;                           // 0x005a2a50: beqz $at, 0x5a2b18
    at = (s2 < 0x2c) ? 1 : 0;                                   // 0x005a2a54: slti $at, $s2, 0x2c
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2a58: lw $v0, -0x5ddc($gp)
    v1 = 0x2c;                                                  // 0x005a2a5c: addiu $v1, $zero, 0x2c
    s1 = v1 - s2;                                               // 0x005a2a60: subu $s1, $v1, $s2
    a0 = sp + 0x160;                                            // 0x005a2a64: addiu $a0, $sp, 0x160
    a2 = s1;                                                    // 0x005a2a68: move $a2, $s1
    v0 = v0 + s3;                                               // 0x005a2a6c: addu $v0, $v0, $s3
    func_0010b2a0();  // 10b2a0                                 // 0x005a2a70: jal 0x10b2a0
    a1 = v0 + 0x460;                                            // 0x005a2a74: addiu $a1, $v0, 0x460
    v1 = s1 + sp;                                               // 0x005a2a78: addu $v1, $s1, $sp
    v0 = 0x2b;                                                  // 0x005a2a7c: addiu $v0, $zero, 0x2b
    s1 = v0 - s2;                                               // 0x005a2a80: subu $s1, $v0, $s2
    *(uint8_t*)((v1) + 0x160) = 0;                              // 0x005a2a84: sb $zero, 0x160($v1)
    a0 = sp + 0x160;                                            // 0x005a2a88: addiu $a0, $sp, 0x160
    func_005b7b20();  // 5b7b20                                 // 0x005a2a8c: jal 0x5b7b20
    a1 = s1;                                                    // 0x005a2a90: move $a1, $s1
    v1 = 2;                                                     // 0x005a2a94: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5a2aa8;                          // 0x005a2a98: bne $v0, $v1, 0x5a2aa8
    /* nop */                                                   // 0x005a2a9c: nop 
    v0 = s1 + sp;                                               // 0x005a2aa0: addu $v0, $s1, $sp
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x005a2aa4: sb $zero, 0x160($v0)
label_0x5a2aa8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2aa8: lw $v0, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a2aac: addiu $a0, $zero, 1
    func_001b7110();  // 1b7110                                 // 0x005a2ab0: jal 0x1b7110
    *(uint32_t*)((v0) + 0x15c) = s2;                            // 0x005a2ab4: sw $s2, 0x15c($v0)
    func_00546080();  // 546080                                 // 0x005a2ab8: jal 0x546080
    a0 = 3;                                                     // 0x005a2abc: addiu $a0, $zero, 3
    FPU_F1 = s2;  // move to FPU (bit copy)                     // 0x005a2ac0: mtc1 $s2, $f1
    v0 = 0x4120 << 16;                                          // 0x005a2ac4: lui $v0, 0x4120
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a2ac8: dsll32 $a1, $s0, 0x10
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a2acc: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a2ad0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a2ad4: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a2ad8: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005a2adc: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a2ae0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2ae4: mfc1 $a0, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005a2ae8: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2aec: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a2af0: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a2af4: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a2af8: lui $a0, 0x60
    a1 = sp + 0x160;                                            // 0x005a2afc: addiu $a1, $sp, 0x160
    func_001b7300();  // 1b7300                                 // 0x005a2b00: jal 0x1b7300
    a0 = 0x005f8c70;  // a0 + -0x7390                           // 0x005a2b04: addiu $a0, $a0, -0x7390
    func_0010ae00();  // 10ae00                                 // 0x005a2b08: jal 0x10ae00
    a0 = sp + 0x160;                                            // 0x005a2b0c: addiu $a0, $sp, 0x160
    s2 = s2 + v0;                                               // 0x005a2b10: addu $s2, $s2, $v0
    at = (s2 < 0x2c) ? 1 : 0;                                   // 0x005a2b14: slti $at, $s2, 0x2c
label_0x5a2b18:
    if (at == 0) goto label_0x5a2bc4;                           // 0x005a2b18: beqz $at, 0x5a2bc4
    /* nop */                                                   // 0x005a2b1c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2b20: lw $v0, -0x5ddc($gp)
    v1 = 0x2c;                                                  // 0x005a2b24: addiu $v1, $zero, 0x2c
    s1 = v1 - s2;                                               // 0x005a2b28: subu $s1, $v1, $s2
    a0 = sp + 0x160;                                            // 0x005a2b2c: addiu $a0, $sp, 0x160
    a2 = s1;                                                    // 0x005a2b30: move $a2, $s1
    func_0010b2a0();  // 10b2a0                                 // 0x005a2b34: jal 0x10b2a0
    a1 = v0 + 0x560;                                            // 0x005a2b38: addiu $a1, $v0, 0x560
    v1 = s1 + sp;                                               // 0x005a2b3c: addu $v1, $s1, $sp
    v0 = 0x2b;                                                  // 0x005a2b40: addiu $v0, $zero, 0x2b
    s1 = v0 - s2;                                               // 0x005a2b44: subu $s1, $v0, $s2
    *(uint8_t*)((v1) + 0x160) = 0;                              // 0x005a2b48: sb $zero, 0x160($v1)
    a0 = sp + 0x160;                                            // 0x005a2b4c: addiu $a0, $sp, 0x160
    func_005b7b20();  // 5b7b20                                 // 0x005a2b50: jal 0x5b7b20
    a1 = s1;                                                    // 0x005a2b54: move $a1, $s1
    v1 = 2;                                                     // 0x005a2b58: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5a2b6c;                          // 0x005a2b5c: bne $v0, $v1, 0x5a2b6c
    a0 = 1;                                                     // 0x005a2b60: addiu $a0, $zero, 1
    v0 = s1 + sp;                                               // 0x005a2b64: addu $v0, $s1, $sp
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x005a2b68: sb $zero, 0x160($v0)
label_0x5a2b6c:
    func_001b7110();  // 1b7110                                 // 0x005a2b6c: jal 0x1b7110
    /* nop */                                                   // 0x005a2b70: nop 
    func_00546080();  // 546080                                 // 0x005a2b74: jal 0x546080
    a0 = 5;                                                     // 0x005a2b78: addiu $a0, $zero, 5
    FPU_F1 = s2;  // move to FPU (bit copy)                     // 0x005a2b7c: mtc1 $s2, $f1
    v0 = 0x4120 << 16;                                          // 0x005a2b80: lui $v0, 0x4120
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a2b84: dsll32 $a1, $s0, 0x10
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a2b88: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a2b8c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a2b90: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a2b94: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005a2b98: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a2b9c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2ba0: mfc1 $a0, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005a2ba4: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2ba8: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a2bac: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a2bb0: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a2bb4: lui $a0, 0x60
    a1 = sp + 0x160;                                            // 0x005a2bb8: addiu $a1, $sp, 0x160
    func_001b7300();  // 1b7300                                 // 0x005a2bbc: jal 0x1b7300
    a0 = 0x005f8c70;  // a0 + -0x7390                           // 0x005a2bc0: addiu $a0, $a0, -0x7390
label_0x5a2bc4:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2bc4: lw $a0, -0x5ddc($gp)
label_0x5a2bc8:
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005a2bc8: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5a2c80;                           // 0x005a2bcc: bnez $v1, 0x5a2c80
    /* nop */                                                   // 0x005a2bd0: nop 
    v1 = *(uint8_t*)((a0) + 0x2b);                              // 0x005a2bd4: lbu $v1, 0x2b($a0)
    if (v1 == 0) goto label_0x5a2c80;                           // 0x005a2bd8: beqz $v1, 0x5a2c80
    /* nop */                                                   // 0x005a2bdc: nop 
    v1 = *(uint8_t*)((a0) + 0x2c);                              // 0x005a2be0: lbu $v1, 0x2c($a0)
    v1 = v1 & 0x20;                                             // 0x005a2be4: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x5a2c80;                           // 0x005a2be8: bnez $v1, 0x5a2c80
    /* nop */                                                   // 0x005a2bec: nop 
    func_001b7110();  // 1b7110                                 // 0x005a2bf0: jal 0x1b7110
    a0 = 0;                                                     // 0x005a2bf4: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005a2bf8: jal 0x546080
    a0 = 0;                                                     // 0x005a2bfc: move $a0, $zero
    a0 = 4;                                                     // 0x005a2c00: addiu $a0, $zero, 4
    func_001b70c0();  // 1b70c0                                 // 0x005a2c04: jal 0x1b70c0
    a1 = 0x16;                                                  // 0x005a2c08: addiu $a1, $zero, 0x16
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2c0c: lw $a2, -0x5ddc($gp)
    v0 = 0x4120 << 16;                                          // 0x005a2c10: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a2c14: mtc1 $v0, $f0
    a1 = (int64_t)s0 << 0x30;                                   // 0x005a2c18: dsll32 $a1, $s0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2c1c: dsra32 $a1, $a1, 0x10
    a0 = *(uint16_t*)((a2) + 0x2e);                             // 0x005a2c20: lhu $a0, 0x2e($a2)
    v1 = *(uint16_t*)((a2) + 0x30);                             // 0x005a2c24: lhu $v1, 0x30($a2)
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x005a2c28: lw $v0, 0x40($a2)
    v1 = a0 + v1;                                               // 0x005a2c2c: addu $v1, $a0, $v1
    v0 = v1 - v0;                                               // 0x005a2c30: subu $v0, $v1, $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a2c34: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a2c38: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a2c3c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a2c40: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005a2c44: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a2c48: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a2c4c: mfc1 $v0, $f0
    /* nop */                                                   // 0x005a2c50: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x005a2c54: dsll32 $a0, $v0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x005a2c58: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005a2c5c: dsra32 $a0, $a0, 0x10
    func_001b7100();  // 1b7100                                 // 0x005a2c60: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x005a2c64: addiu $a0, $zero, -0x1a
    a0 = 0x60 << 16;                                            // 0x005a2c68: lui $a0, 0x60
    func_001b7300();  // 1b7300                                 // 0x005a2c6c: jal 0x1b7300
    a0 = 0x005f8c78;  // a0 + -0x7388                           // 0x005a2c70: addiu $a0, $a0, -0x7388
    a0 = 0x16;                                                  // 0x005a2c74: addiu $a0, $zero, 0x16
    func_001b70c0();  // 1b70c0                                 // 0x005a2c78: jal 0x1b70c0
    a1 = a0;                                                    // 0x005a2c7c: move $a1, $a0
label_0x5a2c80:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a2c80: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a2c84: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005a2c88: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a2c8c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a2c90: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a2c94: lq $s0, 0x10($sp)
    return;                                                     // 0x005a2c98: jr $ra
    sp = sp + 0x190;                                            // 0x005a2c9c: addiu $sp, $sp, 0x190
}