void func_006b2460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2460: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b2464: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b2468: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b246c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2470: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b2474: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006b2478: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006b247c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006b2480: move $s1, $a0
    func_006b1f60();  // 6b1f60                                 // 0x006b2484: jal 0x6b1f60
    s0 = 0;                                                     // 0x006b2488: move $s0, $zero
    if (v0 != 0) goto label_0x6b249c;                           // 0x006b248c: bnez $v0, 0x6b249c
    s3 = v0;                                                    // 0x006b2490: move $s3, $v0
    goto label_0x6b28e4;                                        // 0x006b2494: b 0x6b28e4
    v0 = 0;                                                     // 0x006b2498: move $v0, $zero
label_0x6b249c:
    a2 = *(uint8_t*)((s2) + 0x18);                              // 0x006b249c: lbu $a2, 0x18($s2)
    a1 = 0x16;                                                  // 0x006b24a0: addiu $a1, $zero, 0x16
    if (a2 == a1) goto label_0x6b2840;                          // 0x006b24a4: beq $a2, $a1, 0x6b2840
    a0 = s1;                                                    // 0x006b24a8: move $a0, $s1
    v0 = 0x15;                                                  // 0x006b24ac: addiu $v0, $zero, 0x15
    if (a2 == v0) goto label_0x6b2768;                          // 0x006b24b0: beq $a2, $v0, 0x6b2768
    a0 = s1;                                                    // 0x006b24b4: move $a0, $s1
    v0 = 0x14;                                                  // 0x006b24b8: addiu $v0, $zero, 0x14
    if (a2 == v0) goto label_0x6b2744;                          // 0x006b24bc: beq $a2, $v0, 0x6b2744
    a0 = s1;                                                    // 0x006b24c0: move $a0, $s1
    a0 = 0xa;                                                   // 0x006b24c4: addiu $a0, $zero, 0xa
    if (a2 == a0) goto label_0x6b2728;                          // 0x006b24c8: beq $a2, $a0, 0x6b2728
    at = 0x49 << 16;                                            // 0x006b24cc: lui $at, 0x49
    v1 = 8;                                                     // 0x006b24d0: addiu $v1, $zero, 8
    if (a2 == v1) goto label_0x6b270c;                          // 0x006b24d4: beq $a2, $v1, 0x6b270c
    v0 = 2;                                                     // 0x006b24d8: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6b26bc;                          // 0x006b24dc: beq $a2, $v0, 0x6b26bc
    /* nop */                                                   // 0x006b24e0: nop 
    v0 = 1;                                                     // 0x006b24e4: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x6b263c;                          // 0x006b24e8: beq $a2, $v0, 0x6b263c
    /* nop */                                                   // 0x006b24ec: nop 
    if (a2 == 0) goto label_0x6b2500;                           // 0x006b24f0: beqz $a2, 0x6b2500
    /* nop */                                                   // 0x006b24f4: nop 
    goto label_0x6b28e4;                                        // 0x006b24f8: b 0x6b28e4
    v0 = s0;                                                    // 0x006b24fc: move $v0, $s0
label_0x6b2500:
    v0 = *(uint8_t*)((s1) + 0x2e);                              // 0x006b2500: lbu $v0, 0x2e($s1)
    if (v0 != 0) goto label_0x6b2514;                           // 0x006b2504: bnez $v0, 0x6b2514
    /* nop */                                                   // 0x006b2508: nop 
    goto label_0x6b28e0;                                        // 0x006b250c: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = v1;                              // 0x006b2510: sb $v1, 0x18($s2)
label_0x6b2514:
    v1 = *(uint8_t*)((s1) + 0x45);                              // 0x006b2514: lbu $v1, 0x45($s1)
    v0 = v1 & 1;                                                // 0x006b2518: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b254c;                           // 0x006b251c: beqz $v0, 0x6b254c
    v0 = v1 & 2;                                                // 0x006b2520: andi $v0, $v1, 2
    func_006b2110();  // 6b2110                                 // 0x006b2524: jal 0x6b2110
    a0 = s1;                                                    // 0x006b2528: move $a0, $s1
    if (v0 == 0) goto label_0x6b2540;                           // 0x006b252c: beqz $v0, 0x6b2540
    /* nop */                                                   // 0x006b2530: nop 
    v0 = 0x14;                                                  // 0x006b2534: addiu $v0, $zero, 0x14
    goto label_0x6b28e0;                                        // 0x006b2538: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = v0;                              // 0x006b253c: sb $v0, 0x18($s2)
label_0x6b2540:
    v0 = 0x15;                                                  // 0x006b2540: addiu $v0, $zero, 0x15
    goto label_0x6b28e0;                                        // 0x006b2544: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = v0;                              // 0x006b2548: sb $v0, 0x18($s2)
label_0x6b254c:
    if (v0 == 0) goto label_0x6b255c;                           // 0x006b254c: beqz $v0, 0x6b255c
    at = 0x49 << 16;                                            // 0x006b2550: lui $at, 0x49
    goto label_0x6b28e0;                                        // 0x006b2554: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = a1;                              // 0x006b2558: sb $a1, 0x18($s2)
label_0x6b255c:
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x006b255c: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x6b2570;                           // 0x006b2560: beqz $v0, 0x6b2570
    /* nop */                                                   // 0x006b2564: nop 
    goto label_0x6b28e0;                                        // 0x006b2568: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = a0;                              // 0x006b256c: sb $a0, 0x18($s2)
label_0x6b2570:
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x006b2570: lh $v0, 0x16($s2)
    if (v0 >= 0) goto label_0x6b2584;                           // 0x006b2574: bgez $v0, 0x6b2584
    v0 = 0;                                                     // 0x006b2578: move $v0, $zero
    goto label_0x6b28e8;                                        // 0x006b257c: b 0x6b28e8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b2580: ld $ra, 0x50($sp)
label_0x6b2584:
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x006b2584: lbu $v1, 0x40($s1)
    v0 = 0xff;                                                  // 0x006b2588: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6b259c;                          // 0x006b258c: bne $v1, $v0, 0x6b259c
    a2 = (int64_t)v1 << 0x38;                                   // 0x006b2590: dsll32 $a2, $v1, 0x18
    goto label_0x6b28e4;                                        // 0x006b2594: b 0x6b28e4
    v0 = 0;                                                     // 0x006b2598: move $v0, $zero
label_0x6b259c:
    a1 = s3;                                                    // 0x006b259c: move $a1, $s3
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006b25a0: dsra32 $a2, $a2, 0x18
    a0 = s1;                                                    // 0x006b25a4: move $a0, $s1
    func_006b2dc0();  // 6b2dc0                                 // 0x006b25a8: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b25ac: addiu $a3, $sp, 0x6c
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x006b25b0: lh $v0, 0x12($s2)
    v0 = v0 + -1;                                               // 0x006b25b4: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006b25b8: sh $v0, 0x12($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b25bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b25c0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6b28e0;                            // 0x006b25c4: bgtz $v0, 0x6b28e0
    a0 = s1;                                                    // 0x006b25c8: move $a0, $s1
    func_006b20a0();  // 6b20a0                                 // 0x006b25cc: jal 0x6b20a0
    a1 = s2;                                                    // 0x006b25d0: move $a1, $s2
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x006b25d4: lh $v0, 0x16($s2)
    if (v0 != 0) goto label_0x6b2624;                           // 0x006b25d8: bnez $v0, 0x6b2624
    /* nop */                                                   // 0x006b25dc: nop 
    v0 = *(uint16_t*)((s2) + 0x10);                             // 0x006b25e0: lhu $v0, 0x10($s2)
    v0 = v0 + 1;                                                // 0x006b25e4: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006b25e8: sh $v0, 0x10($s2)
    t0 = *(int8_t*)((s2) + 0x10);                               // 0x006b25ec: lb $t0, 0x10($s2)
    a1 = *(int8_t*)((sp) + 0x6d);                               // 0x006b25f0: lb $a1, 0x6d($sp)
    a2 = *(int8_t*)((sp) + 0x6e);                               // 0x006b25f4: lb $a2, 0x6e($sp)
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006b25f8: lb $a3, 0x6c($sp)
    func_005ce240();  // 5ce240                                 // 0x006b25fc: jal 0x5ce240
    a0 = sp + 0x60;                                             // 0x006b2600: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2604: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x006b2608: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b260c: dsra32 $v0, $v0, 0x18
    a1 = sp + 0x60;                                             // 0x006b2610: addiu $a1, $sp, 0x60
    func_0057b9f0();  // 57b9f0                                 // 0x006b2614: jal 0x57b9f0
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x006b2618: sh $v0, 0x16($s2)
    goto label_0x6b28e0;                                        // 0x006b261c: b 0x6b28e0
    /* nop */                                                   // 0x006b2620: nop 
label_0x6b2624:
    v1 = *(uint8_t*)((s2) + 0x18);                              // 0x006b2624: lbu $v1, 0x18($s2)
    v0 = 0x5a;                                                  // 0x006b2628: addiu $v0, $zero, 0x5a
    v1 = v1 + 1;                                                // 0x006b262c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x18) = v1;                              // 0x006b2630: sb $v1, 0x18($s2)
    goto label_0x6b28e0;                                        // 0x006b2634: b 0x6b28e0
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006b2638: sh $v0, 0x12($s2)
label_0x6b263c:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006b263c: lb $a2, 0x40($s1)
    a0 = s1;                                                    // 0x006b2640: move $a0, $s1
    a1 = s3;                                                    // 0x006b2644: move $a1, $s3
    func_006b2dc0();  // 6b2dc0                                 // 0x006b2648: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b264c: addiu $a3, $sp, 0x6c
    s4 = sp + 0x6e;                                             // 0x006b2650: addiu $s4, $sp, 0x6e
    a0 = s1;                                                    // 0x006b2654: move $a0, $s1
    a2 = *(int8_t*)(s4);                                        // 0x006b2658: lb $a2, 0($s4)
    func_006b2a80();  // 6b2a80                                 // 0x006b265c: jal 0x6b2a80
    a1 = s2;                                                    // 0x006b2660: move $a1, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x006b2664: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b2668: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x006b266c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6b26ac;                          // 0x006b2670: beq $v1, $v0, 0x6b26ac
    /* nop */                                                   // 0x006b2674: nop 
    v0 = 1;                                                     // 0x006b2678: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6b268c;                          // 0x006b267c: beq $v1, $v0, 0x6b268c
    /* nop */                                                   // 0x006b2680: nop 
    goto label_0x6b28e0;                                        // 0x006b2684: b 0x6b28e0
    /* nop */                                                   // 0x006b2688: nop 
label_0x6b268c:
    a2 = *(int8_t*)(s4);                                        // 0x006b268c: lb $a2, 0($s4)
    a0 = s1;                                                    // 0x006b2690: move $a0, $s1
    a3 = s3;                                                    // 0x006b2694: move $a3, $s3
    func_006b2c70();  // 6b2c70                                 // 0x006b2698: jal 0x6b2c70
    a1 = s2;                                                    // 0x006b269c: move $a1, $s2
    *(uint8_t*)((s2) + 0x18) = 0;                               // 0x006b26a0: sb $zero, 0x18($s2)
    goto label_0x6b28e0;                                        // 0x006b26a4: b 0x6b28e0
    s0 = 1;                                                     // 0x006b26a8: addiu $s0, $zero, 1
label_0x6b26ac:
    v0 = *(uint8_t*)((s2) + 0x18);                              // 0x006b26ac: lbu $v0, 0x18($s2)
    v0 = v0 + 1;                                                // 0x006b26b0: addiu $v0, $v0, 1
    goto label_0x6b28e0;                                        // 0x006b26b4: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = v0;                              // 0x006b26b8: sb $v0, 0x18($s2)
label_0x6b26bc:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006b26bc: lb $a2, 0x40($s1)
    a0 = s1;                                                    // 0x006b26c0: move $a0, $s1
    a1 = s3;                                                    // 0x006b26c4: move $a1, $s3
    func_006b2dc0();  // 6b2dc0                                 // 0x006b26c8: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b26cc: addiu $a3, $sp, 0x6c
    s4 = sp + 0x6e;                                             // 0x006b26d0: addiu $s4, $sp, 0x6e
    a0 = s1;                                                    // 0x006b26d4: move $a0, $s1
    a2 = *(int8_t*)(s4);                                        // 0x006b26d8: lb $a2, 0($s4)
    func_006b2b60();  // 6b2b60                                 // 0x006b26dc: jal 0x6b2b60
    a1 = s2;                                                    // 0x006b26e0: move $a1, $s2
    if (v0 == 0) goto label_0x6b28e0;                           // 0x006b26e4: beqz $v0, 0x6b28e0
    /* nop */                                                   // 0x006b26e8: nop 
    a2 = *(int8_t*)(s4);                                        // 0x006b26ec: lb $a2, 0($s4)
    a0 = s1;                                                    // 0x006b26f0: move $a0, $s1
    a3 = s3;                                                    // 0x006b26f4: move $a3, $s3
    func_006b2c70();  // 6b2c70                                 // 0x006b26f8: jal 0x6b2c70
    a1 = s2;                                                    // 0x006b26fc: move $a1, $s2
    *(uint8_t*)((s2) + 0x18) = 0;                               // 0x006b2700: sb $zero, 0x18($s2)
    goto label_0x6b28e0;                                        // 0x006b2704: b 0x6b28e0
    s0 = 1;                                                     // 0x006b2708: addiu $s0, $zero, 1
label_0x6b270c:
    v0 = *(uint8_t*)((s1) + 0x2e);                              // 0x006b270c: lbu $v0, 0x2e($s1)
    if (v0 == 0) goto label_0x6b28e0;                           // 0x006b2710: beqz $v0, 0x6b28e0
    a0 = s1;                                                    // 0x006b2714: move $a0, $s1
    func_006b2920();  // 6b2920                                 // 0x006b2718: jal 0x6b2920
    a1 = s2;                                                    // 0x006b271c: move $a1, $s2
    goto label_0x6b28e0;                                        // 0x006b2720: b 0x6b28e0
    /* nop */                                                   // 0x006b2724: nop 
label_0x6b2728:
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x006b2728: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x6b28e0;                           // 0x006b272c: bnez $v0, 0x6b28e0
    a0 = s1;                                                    // 0x006b2730: move $a0, $s1
    func_006b2920();  // 6b2920                                 // 0x006b2734: jal 0x6b2920
    a1 = s2;                                                    // 0x006b2738: move $a1, $s2
    goto label_0x6b28e0;                                        // 0x006b273c: b 0x6b28e0
    /* nop */                                                   // 0x006b2740: nop 
label_0x6b2744:
    func_006b2130();  // 6b2130                                 // 0x006b2744: jal 0x6b2130
    /* nop */                                                   // 0x006b2748: nop 
    if (v0 == 0) goto label_0x6b28e0;                           // 0x006b274c: beqz $v0, 0x6b28e0
    a0 = s1;                                                    // 0x006b2750: move $a0, $s1
    a1 = s2;                                                    // 0x006b2754: move $a1, $s2
    func_006b2180();  // 6b2180                                 // 0x006b2758: jal 0x6b2180
    *(uint8_t*)((s2) + 0x18) = 0;                               // 0x006b275c: sb $zero, 0x18($s2)
    goto label_0x6b28e0;                                        // 0x006b2760: b 0x6b28e0
    /* nop */                                                   // 0x006b2764: nop 
label_0x6b2768:
    func_006b1f60();  // 6b1f60                                 // 0x006b2768: jal 0x6b1f60
    /* nop */                                                   // 0x006b276c: nop 
    if (v0 != 0) goto label_0x6b2780;                           // 0x006b2770: bnez $v0, 0x6b2780
    s3 = v0;                                                    // 0x006b2774: move $s3, $v0
    goto label_0x6b28e4;                                        // 0x006b2778: b 0x6b28e4
    v0 = 0;                                                     // 0x006b277c: move $v0, $zero
label_0x6b2780:
    a0 = *(int8_t*)((s1) + 0x22);                               // 0x006b2780: lb $a0, 0x22($s1)
    func_006b2010();  // 6b2010                                 // 0x006b2784: jal 0x6b2010
    a1 = s3;                                                    // 0x006b2788: move $a1, $s3
    s4 = (int64_t)v0 << 0x38;                                   // 0x006b278c: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x006b2790: dsra32 $s4, $s4, 0x18
    if (s4 >= 0) goto label_0x6b27a4;                           // 0x006b2794: bgez $s4, 0x6b27a4
    /* nop */                                                   // 0x006b2798: nop 
    goto label_0x6b28e4;                                        // 0x006b279c: b 0x6b28e4
    v0 = 0;                                                     // 0x006b27a0: move $v0, $zero
label_0x6b27a4:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006b27a4: lb $a2, 0x40($s1)
    a0 = s1;                                                    // 0x006b27a8: move $a0, $s1
    a1 = s3;                                                    // 0x006b27ac: move $a1, $s3
    func_006b2dc0();  // 6b2dc0                                 // 0x006b27b0: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b27b4: addiu $a3, $sp, 0x6c
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x006b27b8: lbu $v1, 0x22($s1)
    v0 = *(int8_t*)((sp) + 0x6d);                               // 0x006b27bc: lb $v0, 0x6d($sp)
    if (v1 != v0) goto label_0x6b27cc;                          // 0x006b27c0: bne $v1, $v0, 0x6b27cc
    a1 = s3;                                                    // 0x006b27c4: move $a1, $s3
    s4 = *(int8_t*)((s1) + 0x40);                               // 0x006b27c8: lb $s4, 0x40($s1)
label_0x6b27cc:
    a0 = s1;                                                    // 0x006b27cc: move $a0, $s1
    a2 = s4;                                                    // 0x006b27d0: move $a2, $s4
    func_006b2dc0();  // 6b2dc0                                 // 0x006b27d4: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b27d8: addiu $a3, $sp, 0x6c
    v0 = *(uint8_t*)((s1) + 0x45);                              // 0x006b27dc: lbu $v0, 0x45($s1)
    v0 = v0 & 1;                                                // 0x006b27e0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6b28e0;                           // 0x006b27e4: beqz $v0, 0x6b28e0
    /* nop */                                                   // 0x006b27e8: nop 
    v1 = *(uint8_t*)((s1) + 0x44);                              // 0x006b27ec: lbu $v1, 0x44($s1)
    v0 = 2;                                                     // 0x006b27f0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6b28e0;                          // 0x006b27f4: beq $v1, $v0, 0x6b28e0
    /* nop */                                                   // 0x006b27f8: nop 
    a0 = *(uint8_t*)(s1);                                       // 0x006b27fc: lbu $a0, 0($s1)
    v1 = 0x38 << 16;                                            // 0x006b2800: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006b2804: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x006b2808: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x006b280c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006b2810: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6b28e0;                          // 0x006b2814: bne $v1, $v0, 0x6b28e0
    /* nop */                                                   // 0x006b2818: nop 
    a2 = *(int16_t*)((s1) + 0x1e);                              // 0x006b281c: lh $a2, 0x1e($s1)
    t1 = s4 & 0xff;                                             // 0x006b2820: andi $t1, $s4, 0xff
    a0 = s1;                                                    // 0x006b2824: move $a0, $s1
    a1 = s2;                                                    // 0x006b2828: move $a1, $s2
    a3 = 0;                                                     // 0x006b282c: move $a3, $zero
    func_006b22d0();  // 6b22d0                                 // 0x006b2830: jal 0x6b22d0
    t0 = sp + 0x6c;                                             // 0x006b2834: addiu $t0, $sp, 0x6c
    goto label_0x6b28e0;                                        // 0x006b2838: b 0x6b28e0
    *(uint8_t*)((s2) + 0x18) = 0;                               // 0x006b283c: sb $zero, 0x18($s2)
label_0x6b2840:
    func_006b1f60();  // 6b1f60                                 // 0x006b2840: jal 0x6b1f60
    /* nop */                                                   // 0x006b2844: nop 
    if (v0 != 0) goto label_0x6b2858;                           // 0x006b2848: bnez $v0, 0x6b2858
    s4 = v0;                                                    // 0x006b284c: move $s4, $v0
    goto label_0x6b28e4;                                        // 0x006b2850: b 0x6b28e4
    v0 = 0;                                                     // 0x006b2854: move $v0, $zero
label_0x6b2858:
    a0 = *(int8_t*)((s1) + 0x22);                               // 0x006b2858: lb $a0, 0x22($s1)
    func_006b2010();  // 6b2010                                 // 0x006b285c: jal 0x6b2010
    a1 = s4;                                                    // 0x006b2860: move $a1, $s4
    s3 = (int64_t)v0 << 0x38;                                   // 0x006b2864: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006b2868: dsra32 $s3, $s3, 0x18
    if (s3 >= 0) goto label_0x6b287c;                           // 0x006b286c: bgez $s3, 0x6b287c
    /* nop */                                                   // 0x006b2870: nop 
    goto label_0x6b28e4;                                        // 0x006b2874: b 0x6b28e4
    v0 = 0;                                                     // 0x006b2878: move $v0, $zero
label_0x6b287c:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006b287c: lb $a2, 0x40($s1)
    a0 = s1;                                                    // 0x006b2880: move $a0, $s1
    a1 = s4;                                                    // 0x006b2884: move $a1, $s4
    func_006b2dc0();  // 6b2dc0                                 // 0x006b2888: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b288c: addiu $a3, $sp, 0x6c
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x006b2890: lbu $v1, 0x22($s1)
    v0 = *(int8_t*)((sp) + 0x6d);                               // 0x006b2894: lb $v0, 0x6d($sp)
    if (v1 != v0) goto label_0x6b28a4;                          // 0x006b2898: bne $v1, $v0, 0x6b28a4
    a1 = s4;                                                    // 0x006b289c: move $a1, $s4
    s3 = *(int8_t*)((s1) + 0x40);                               // 0x006b28a0: lb $s3, 0x40($s1)
label_0x6b28a4:
    a0 = s1;                                                    // 0x006b28a4: move $a0, $s1
    a2 = s3;                                                    // 0x006b28a8: move $a2, $s3
    func_006b2dc0();  // 6b2dc0                                 // 0x006b28ac: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b28b0: addiu $a3, $sp, 0x6c
    v1 = *(uint8_t*)((s1) + 0x45);                              // 0x006b28b4: lbu $v1, 0x45($s1)
    v0 = -3;                                                    // 0x006b28b8: addiu $v0, $zero, -3
    a2 = *(int16_t*)((s1) + 0x1c);                              // 0x006b28bc: lh $a2, 0x1c($s1)
    t1 = s3 & 0xff;                                             // 0x006b28c0: andi $t1, $s3, 0xff
    a0 = s1;                                                    // 0x006b28c4: move $a0, $s1
    a1 = s2;                                                    // 0x006b28c8: move $a1, $s2
    t0 = sp + 0x6c;                                             // 0x006b28cc: addiu $t0, $sp, 0x6c
    v0 = v1 & v0;                                               // 0x006b28d0: and $v0, $v1, $v0
    func_006b22d0();  // 6b22d0                                 // 0x006b28d4: jal 0x6b22d0
    a3 = v0 & 0xff;                                             // 0x006b28d8: andi $a3, $v0, 0xff
    *(uint8_t*)((s2) + 0x18) = 0;                               // 0x006b28dc: sb $zero, 0x18($s2)
label_0x6b28e0:
    v0 = s0;                                                    // 0x006b28e0: move $v0, $s0
label_0x6b28e4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b28e4: ld $ra, 0x50($sp)
label_0x6b28e8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b28e8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b28ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b28f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b28f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b28f8: lq $s0, 0($sp)
    return;                                                     // 0x006b28fc: jr $ra
    sp = sp + 0x70;                                             // 0x006b2900: addiu $sp, $sp, 0x70
}