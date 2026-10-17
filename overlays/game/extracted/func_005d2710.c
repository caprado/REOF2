void func_005d2710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005d2710: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005d2714: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d2718: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d271c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d2720: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d2724: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2728: sq $s1, 0x10($sp)
    func_005d1ba0();  // 5d1ba0                                 // 0x005d272c: jal 0x5d1ba0
    *(vec128_t*)(sp) = s0;                                      // 0x005d2730: sq $s0, 0($sp)
    a0 = 0x72 << 16;                                            // 0x005d2734: lui $a0, 0x72
    v0 = 0xffb7 << 16;                                          // 0x005d2738: lui $v0, 0xffb7
    a0 = 0x0071bc20;  // a0 + -0x43e0                           // 0x005d273c: addiu $a0, $a0, -0x43e0
    a1 = 4;                                                     // 0x005d2740: addiu $a1, $zero, 4
    a3 = 0;                                                     // 0x005d2744: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d2748: jal 0x5d2d80
    a2 = 0xffb712ff;  // v0 | 0x12ff                            // 0x005d274c: ori $a2, $v0, 0x12ff
    a0 = 0x72 << 16;                                            // 0x005d2750: lui $a0, 0x72
    a1 = 8;                                                     // 0x005d2754: addiu $a1, $zero, 8
    a0 = 0x0071bc50;  // a0 + -0x43b0                           // 0x005d2758: addiu $a0, $a0, -0x43b0
    a2 = -1;                                                    // 0x005d275c: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d2760: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d2764: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x005d2768: lui $a0, 0x72
    v0 = 0xff20 << 16;                                          // 0x005d276c: lui $v0, 0xff20
    a0 = 0x0071bcb0;  // a0 + -0x4350                           // 0x005d2770: addiu $a0, $a0, -0x4350
    a1 = 0xa;                                                   // 0x005d2774: addiu $a1, $zero, 0xa
    a3 = 0;                                                     // 0x005d2778: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d277c: jal 0x5d2d80
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d2780: ori $a2, $v0, 0x6c0
    a0 = 0x72 << 16;                                            // 0x005d2784: lui $a0, 0x72
    a1 = 0x35;                                                  // 0x005d2788: addiu $a1, $zero, 0x35
    a0 = 0x0071bd28;  // a0 + -0x42d8                           // 0x005d278c: addiu $a0, $a0, -0x42d8
    a2 = -1;                                                    // 0x005d2790: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d2794: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d2798: move $a3, $zero
    func_005d32b0();  // 5d32b0                                 // 0x005d279c: jal 0x5d32b0
    /* nop */                                                   // 0x005d27a0: nop 
    func_001b5010();  // 1b5010                                 // 0x005d27a4: jal 0x1b5010
    a0 = -2;                                                    // 0x005d27a8: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x005d27ac: jal 0x1b5040
    a0 = 0;                                                     // 0x005d27b0: move $a0, $zero
    func_001c1aa0();  // 1c1aa0                                 // 0x005d27b4: jal 0x1c1aa0
    a0 = 0;                                                     // 0x005d27b8: move $a0, $zero
    s3 = 0x72 << 16;                                            // 0x005d27bc: lui $s3, 0x72
    s4 = v0;                                                    // 0x005d27c0: move $s4, $v0
    s3 = 0x0071bfb0;  // s3 + -0x4050                           // 0x005d27c4: addiu $s3, $s3, -0x4050
    s2 = 0;                                                     // 0x005d27c8: move $s2, $zero
label_0x5d27cc:
    at = 0x72 << 16;                                            // 0x005d27cc: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d27d0: jal 0x1b5050
    a0 = g_0071b680;  // Global at 0x0071b680                   // 0x005d27d4: lw $a0, -0x4980($at)
    s1 = *(int16_t*)(s3);                                       // 0x005d27d8: lh $s1, 0($s3)
    v0 = 5;                                                     // 0x005d27dc: addiu $v0, $zero, 5
    s0 = *(int16_t*)((s3) + 2);                                 // 0x005d27e0: lh $s0, 2($s3)
    if (s2 != v0) goto label_0x5d282c;                          // 0x005d27e4: bne $s2, $v0, 0x5d282c
    s3 = s3 + 4;                                                // 0x005d27e8: addiu $s3, $s3, 4
    at = 0x72 << 16;                                            // 0x005d27ec: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d27f0: jal 0x1b5050
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d27f4: lw $a0, -0x4990($at)
    at = 0x39 << 16;                                            // 0x005d27f8: lui $at, 0x39
    v0 = g_0038ae15;  // Global at 0x0038ae15                   // 0x005d27fc: lbu $v0, -0x51eb($at)
    if (v0 != 0) goto label_0x5d28ac;                           // 0x005d2800: bnez $v0, 0x5d28ac
    a0 = 0x12;                                                  // 0x005d2804: addiu $a0, $zero, 0x12
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2808: jal 0x1b4fd0
    /* nop */                                                   // 0x005d280c: nop 
    a0 = s1;                                                    // 0x005d2810: move $a0, $s1
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2814: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005d2818: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x005d281c: jal 0x1b5090
    a0 = *(int32_t*)(s4);                                       // 0x005d2820: lw $a0, 0($s4)
    goto label_0x5d28b0;                                        // 0x005d2824: b 0x5d28b0
    s2 = s2 + 1;                                                // 0x005d2828: addiu $s2, $s2, 1
label_0x5d282c:
    v0 = 6;                                                     // 0x005d282c: addiu $v0, $zero, 6
    if (s2 != v0) goto label_0x5d2878;                          // 0x005d2830: bne $s2, $v0, 0x5d2878
    at = (s2 < 7) ? 1 : 0;                                      // 0x005d2834: slti $at, $s2, 7
    at = 0x72 << 16;                                            // 0x005d2838: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d283c: jal 0x1b5050
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d2840: lw $a0, -0x4990($at)
    at = 0x39 << 16;                                            // 0x005d2844: lui $at, 0x39
    v0 = g_0038ae14;  // Global at 0x0038ae14                   // 0x005d2848: lbu $v0, -0x51ec($at)
    if (v0 != 0) goto label_0x5d28ac;                           // 0x005d284c: bnez $v0, 0x5d28ac
    a0 = 0x12;                                                  // 0x005d2850: addiu $a0, $zero, 0x12
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2854: jal 0x1b4fd0
    /* nop */                                                   // 0x005d2858: nop 
    a0 = s1;                                                    // 0x005d285c: move $a0, $s1
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2860: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005d2864: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x005d2868: jal 0x1b5090
    a0 = *(int32_t*)(s4);                                       // 0x005d286c: lw $a0, 0($s4)
    goto label_0x5d28ac;                                        // 0x005d2870: b 0x5d28ac
    /* nop */                                                   // 0x005d2874: nop 
label_0x5d2878:
    if (at == 0) goto label_0x5d2890;                           // 0x005d2878: beqz $at, 0x5d2890
    a0 = 0x10;                                                  // 0x005d287c: addiu $a0, $zero, 0x10
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2880: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x005d2884: addiu $a0, $zero, 0x12
    goto label_0x5d289c;                                        // 0x005d2888: b 0x5d289c
    a0 = s1;                                                    // 0x005d288c: move $a0, $s1
label_0x5d2890:
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2890: jal 0x1b4fd0
    /* nop */                                                   // 0x005d2894: nop 
    a0 = s1;                                                    // 0x005d2898: move $a0, $s1
label_0x5d289c:
    func_001b4ff0();  // 1b4ff0                                 // 0x005d289c: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005d28a0: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x005d28a4: jal 0x1b5090
    a0 = *(int32_t*)(s4);                                       // 0x005d28a8: lw $a0, 0($s4)
label_0x5d28ac:
    s2 = s2 + 1;                                                // 0x005d28ac: addiu $s2, $s2, 1
label_0x5d28b0:
    v0 = (s2 < 0xe) ? 1 : 0;                                    // 0x005d28b0: slti $v0, $s2, 0xe
    if (v0 != 0) goto label_0x5d27cc;                           // 0x005d28b4: bnez $v0, 0x5d27cc
    s4 = s4 + 4;                                                // 0x005d28b8: addiu $s4, $s4, 4
    func_001c1aa0();  // 1c1aa0                                 // 0x005d28bc: jal 0x1c1aa0
    a0 = 0;                                                     // 0x005d28c0: move $a0, $zero
    at = 0x72 << 16;                                            // 0x005d28c4: lui $at, 0x72
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d28c8: lw $a0, -0x4990($at)
    func_001b5050();  // 1b5050                                 // 0x005d28cc: jal 0x1b5050
    s2 = v0;                                                    // 0x005d28d0: move $s2, $v0
    s4 = 0x72 << 16;                                            // 0x005d28d4: lui $s4, 0x72
    a0 = 0x0024b0f8;  // gp-0x5ff8                              // 0x005d28d8: addiu $a0, $gp, -0x5ff8
    s4 = 0x0071bff0;  // s4 + -0x4010                           // 0x005d28dc: addiu $s4, $s4, -0x4010
    func_003504d0();  // 3504d0                                 // 0x005d28e0: jal 0x3504d0
    s3 = 0;                                                     // 0x005d28e4: move $s3, $zero
    s1 = 0;                                                     // 0x005d28e8: move $s1, $zero
    at = ((unsigned)s1 < (unsigned)0xc) ? 1 : 0;                // 0x005d28ec: sltiu $at, $s1, 0xc
label_0x5d28f0:
    if (at == 0) goto label_0x5d2998;                           // 0x005d28f0: beqz $at, 0x5d2998
    /* nop */                                                   // 0x005d28f4: nop 
    v1 = 0x75 << 16;                                            // 0x005d28f8: lui $v1, 0x75
    v0 = s1 << 2;                                               // 0x005d28fc: sll $v0, $s1, 2
    v1 = 0x00752610;  // v1 + 0x2610                            // 0x005d2900: addiu $v1, $v1, 0x2610
    v0 = v0 + v1;                                               // 0x005d2904: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d2908: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005d290c: jr $v0
    /* nop */                                                   // 0x005d2910: nop 
label_0x5d2914:
    goto label_0x5d2998;                                        // 0x005d2914: b 0x5d2998
    s3 = g_0024b0f8;  // Global at 0x0024b0f8 (gp-0x5ff8)       // 0x005d2918: lbu $s3, -0x5ff8($gp)
label_0x5d291c:
    goto label_0x5d2998;                                        // 0x005d291c: b 0x5d2998
    s3 = g_0024b0f9;  // Global at 0x0024b0f9 (gp-0x5ff7)       // 0x005d2920: lbu $s3, -0x5ff7($gp)
label_0x5d2924:
    goto label_0x5d2998;                                        // 0x005d2924: b 0x5d2998
    s3 = g_0024b0fa;  // Global at 0x0024b0fa (gp-0x5ff6)       // 0x005d2928: lbu $s3, -0x5ff6($gp)
label_0x5d292c:
    goto label_0x5d2998;                                        // 0x005d292c: b 0x5d2998
    s3 = g_0024b0fb;  // Global at 0x0024b0fb (gp-0x5ff5)       // 0x005d2930: lbu $s3, -0x5ff5($gp)
label_0x5d2934:
    goto label_0x5d2998;                                        // 0x005d2934: b 0x5d2998
    s3 = g_0024b0fc;  // Global at 0x0024b0fc (gp-0x5ff4)       // 0x005d2938: lbu $s3, -0x5ff4($gp)
label_0x5d293c:
    func_0063bd60();  // 63bd60                                 // 0x005d293c: jal 0x63bd60
    /* nop */                                                   // 0x005d2940: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005d2944: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005d2948: mfc1 $s3, $f0
    goto label_0x5d2998;                                        // 0x005d294c: b 0x5d2998
    /* nop */                                                   // 0x005d2950: nop 
label_0x5d2954:
    at = 0x39 << 16;                                            // 0x005d2954: lui $at, 0x39
    goto label_0x5d2998;                                        // 0x005d2958: b 0x5d2998
    s3 = g_0038ae08;  // Global at 0x0038ae08                   // 0x005d295c: lhu $s3, -0x51f8($at)
label_0x5d2960:
    at = 0x39 << 16;                                            // 0x005d2960: lui $at, 0x39
    goto label_0x5d2998;                                        // 0x005d2964: b 0x5d2998
    s3 = g_0038ae0a;  // Global at 0x0038ae0a                   // 0x005d2968: lhu $s3, -0x51f6($at)
label_0x5d296c:
    at = 0x39 << 16;                                            // 0x005d296c: lui $at, 0x39
    goto label_0x5d2998;                                        // 0x005d2970: b 0x5d2998
    s3 = g_0038ae0c;  // Global at 0x0038ae0c                   // 0x005d2974: lhu $s3, -0x51f4($at)
label_0x5d2978:
    at = 0x39 << 16;                                            // 0x005d2978: lui $at, 0x39
    goto label_0x5d2998;                                        // 0x005d297c: b 0x5d2998
    s3 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x005d2980: lhu $s3, -0x51f2($at)
label_0x5d2984:
    at = 0x39 << 16;                                            // 0x005d2984: lui $at, 0x39
    goto label_0x5d2998;                                        // 0x005d2988: b 0x5d2998
    s3 = g_0038ae10;  // Global at 0x0038ae10                   // 0x005d298c: lhu $s3, -0x51f0($at)
label_0x5d2990:
    at = 0x39 << 16;                                            // 0x005d2990: lui $at, 0x39
    s3 = g_0038ae12;  // Global at 0x0038ae12                   // 0x005d2994: lhu $s3, -0x51ee($at)
label_0x5d2998:
    a1 = 0x75 << 16;                                            // 0x005d2998: lui $a1, 0x75
    a0 = sp + 0x70;                                             // 0x005d299c: addiu $a0, $sp, 0x70
    a1 = 0x00752608;  // a1 + 0x2608                            // 0x005d29a0: addiu $a1, $a1, 0x2608
    func_0010a4d8();  // 10a4d8                                 // 0x005d29a4: jal 0x10a4d8
    a2 = s3;                                                    // 0x005d29a8: move $a2, $s3
    at = 0x31 << 16;                                            // 0x005d29ac: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005d29b0: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5d29f0;                           // 0x005d29b4: bnez $v0, 0x5d29f0
    at = (s1 < 6) ? 1 : 0;                                      // 0x005d29b8: slti $at, $s1, 6
    v0 = (s1 < 6) ? 1 : 0;                                      // 0x005d29bc: slti $v0, $s1, 6
    if (v0 != 0) goto label_0x5d29dc;                           // 0x005d29c0: bnez $v0, 0x5d29dc
    /* nop */                                                   // 0x005d29c4: nop 
    a1 = *(int32_t*)((s2) + 0x64);                              // 0x005d29c8: lw $a1, 0x64($s2)
    func_0010a860();  // 10a860                                 // 0x005d29cc: jal 0x10a860
    a0 = sp + 0x70;                                             // 0x005d29d0: addiu $a0, $sp, 0x70
    goto label_0x5d2a08;                                        // 0x005d29d4: b 0x5d2a08
    s0 = *(int16_t*)(s4);                                       // 0x005d29d8: lh $s0, 0($s4)
label_0x5d29dc:
    a1 = *(int32_t*)((s2) + 0x68);                              // 0x005d29dc: lw $a1, 0x68($s2)
    func_0010a860();  // 10a860                                 // 0x005d29e0: jal 0x10a860
    a0 = sp + 0x70;                                             // 0x005d29e4: addiu $a0, $sp, 0x70
    goto label_0x5d2a04;                                        // 0x005d29e8: b 0x5d2a04
    /* nop */                                                   // 0x005d29ec: nop 
label_0x5d29f0:
    if (at == 0) goto label_0x5d2a04;                           // 0x005d29f0: beqz $at, 0x5d2a04
    /* nop */                                                   // 0x005d29f4: nop 
    a1 = *(int32_t*)((s2) + 0x68);                              // 0x005d29f8: lw $a1, 0x68($s2)
    func_0010a860();  // 10a860                                 // 0x005d29fc: jal 0x10a860
    a0 = sp + 0x70;                                             // 0x005d2a00: addiu $a0, $sp, 0x70
label_0x5d2a04:
    s0 = *(int16_t*)(s4);                                       // 0x005d2a04: lh $s0, 0($s4)
label_0x5d2a08:
    a0 = 0x10;                                                  // 0x005d2a08: addiu $a0, $zero, 0x10
    s5 = *(int16_t*)((s4) + 2);                                 // 0x005d2a0c: lh $s5, 2($s4)
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2a10: jal 0x1b4fd0
    s4 = s4 + 4;                                                // 0x005d2a14: addiu $s4, $s4, 4
    a0 = s0;                                                    // 0x005d2a18: move $a0, $s0
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2a1c: jal 0x1b4ff0
    a1 = s5;                                                    // 0x005d2a20: move $a1, $s5
    func_001b5090();  // 1b5090                                 // 0x005d2a24: jal 0x1b5090
    a0 = sp + 0x70;                                             // 0x005d2a28: addiu $a0, $sp, 0x70
    s1 = s1 + 1;                                                // 0x005d2a2c: addiu $s1, $s1, 1
    v0 = (s1 < 0xc) ? 1 : 0;                                    // 0x005d2a30: slti $v0, $s1, 0xc
    if (v0 != 0) goto label_0x5d28f0;                           // 0x005d2a34: bnez $v0, 0x5d28f0
    at = ((unsigned)s1 < (unsigned)0xc) ? 1 : 0;                // 0x005d2a38: sltiu $at, $s1, 0xc
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2a3c: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x005d2a40: addiu $a0, $zero, 0x10
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2a44: lw $v0, -0x6000($gp)
    s0 = 0x72 << 16;                                            // 0x005d2a48: lui $s0, 0x72
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d2a4c: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x005d2a50: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x5d2ad4;                           // 0x005d2a54: bnez $v0, 0x5d2ad4
    s0 = 0x0071c020;  // s0 + -0x3fe0                           // 0x005d2a58: addiu $s0, $s0, -0x3fe0
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x005d2a5c: slti $at, $v1, 0xc
    if (at == 0) goto label_0x5d2ad8;                           // 0x005d2a60: beqz $at, 0x5d2ad8
    s1 = 0;                                                     // 0x005d2a64: move $s1, $zero
    s1 = 0;                                                     // 0x005d2a68: move $s1, $zero
    s5 = sp + 0xb2;                                             // 0x005d2a6c: addiu $s5, $sp, 0xb2
    s4 = sp + 0xb4;                                             // 0x005d2a70: addiu $s4, $sp, 0xb4
    s3 = sp + 0xb6;                                             // 0x005d2a74: addiu $s3, $sp, 0xb6
    s2 = sp + 0xb8;                                             // 0x005d2a78: addiu $s2, $sp, 0xb8
label_0x5d2a7c:
    a0 = *(int16_t*)(s0);                                       // 0x005d2a7c: lh $a0, 0($s0)
    v0 = 0x140;                                                 // 0x005d2a80: addiu $v0, $zero, 0x140
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005d2a84: lh $v1, 2($s0)
    if (a0 != v0) goto label_0x5d2a94;                          // 0x005d2a88: bne $a0, $v0, 0x5d2a94
    s0 = s0 + 4;                                                // 0x005d2a8c: addiu $s0, $s0, 4
    a0 = 0x113;                                                 // 0x005d2a90: addiu $a0, $zero, 0x113
label_0x5d2a94:
    v1 = v1 + 8;                                                // 0x005d2a94: addiu $v1, $v1, 8
    *(uint16_t*)((sp) + 0xb0) = a0;                             // 0x005d2a98: sh $a0, 0xb0($sp)
    v0 = a0 + 0xa0;                                             // 0x005d2a9c: addiu $v0, $a0, 0xa0
    *(uint16_t*)(s5) = v1;                                      // 0x005d2aa0: sh $v1, 0($s5)
    *(uint16_t*)(s4) = v0;                                      // 0x005d2aa4: sh $v0, 0($s4)
    a0 = sp + 0xb0;                                             // 0x005d2aa8: addiu $a0, $sp, 0xb0
    v0 = -1;                                                    // 0x005d2aac: addiu $v0, $zero, -1
    *(uint16_t*)(s3) = v1;                                      // 0x005d2ab0: sh $v1, 0($s3)
    func_00194000();  // 194000                                 // 0x005d2ab4: jal 0x194000
    *(uint32_t*)(s2) = v0;                                      // 0x005d2ab8: sw $v0, 0($s2)
    s1 = s1 + 1;                                                // 0x005d2abc: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005d2ac0: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5d2a7c;                           // 0x005d2ac4: bnez $v0, 0x5d2a7c
    /* nop */                                                   // 0x005d2ac8: nop 
    goto label_0x5d2b2c;                                        // 0x005d2acc: b 0x5d2b2c
    a0 = 0x6c;                                                  // 0x005d2ad0: addiu $a0, $zero, 0x6c
label_0x5d2ad4:
    s1 = 0;                                                     // 0x005d2ad4: move $s1, $zero
label_0x5d2ad8:
    goto label_0x5d2b14;                                        // 0x005d2ad8: b 0x5d2b14
    /* nop */                                                   // 0x005d2adc: nop 
label_0x5d2ae0:
    a0 = *(int16_t*)(s0);                                       // 0x005d2ae0: lh $a0, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x005d2ae4: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2ae8: jal 0x1b4ff0
    s0 = s0 + 4;                                                // 0x005d2aec: addiu $s0, $s0, 4
    v0 = 0x49 << 16;                                            // 0x005d2af0: lui $v0, 0x49
    v1 = s1 << 1;                                               // 0x005d2af4: sll $v1, $s1, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x005d2af8: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x005d2afc: addu $v0, $v0, $v1
    func_001c1b20();  // 1c1b20                                 // 0x005d2b00: jal 0x1c1b20
    a0 = *(uint16_t*)((v0) + 0x12f6);                           // 0x005d2b04: lhu $a0, 0x12f6($v0)
    func_001b5090();  // 1b5090                                 // 0x005d2b08: jal 0x1b5090
    a0 = v0;                                                    // 0x005d2b0c: move $a0, $v0
    s1 = s1 + 1;                                                // 0x005d2b10: addiu $s1, $s1, 1
label_0x5d2b14:
    at = 0x49 << 16;                                            // 0x005d2b14: lui $at, 0x49
    v0 = g_00490109;  // Global at 0x00490109                   // 0x005d2b18: lbu $v0, 0x109($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005d2b1c: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5d2ae0;                           // 0x005d2b20: bnez $v0, 0x5d2ae0
    /* nop */                                                   // 0x005d2b24: nop 
    a0 = 0x6c;                                                  // 0x005d2b28: addiu $a0, $zero, 0x6c
label_0x5d2b2c:
    func_001aefd0();  // 1aefd0                                 // 0x005d2b2c: jal 0x1aefd0
    a1 = 1;                                                     // 0x005d2b30: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005d2b34: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d2b38: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d2b3c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d2b40: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d2b44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2b48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2b4c: lq $s0, 0($sp)
    return;                                                     // 0x005d2b50: jr $ra
    sp = sp + 0xc0;                                             // 0x005d2b54: addiu $sp, $sp, 0xc0
}