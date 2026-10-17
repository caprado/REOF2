void func_006f24a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006f24a0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006f24a4: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006f24a8: sd $s7, 0x90($sp)
    fp = 0;                                                     // 0x006f24ac: move $fp, $zero
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006f24b0: sd $s6, 0x80($sp)
    s7 = 0;                                                     // 0x006f24b4: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006f24b8: sd $s5, 0x70($sp)
    s6 = a1;                                                    // 0x006f24bc: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006f24c0: sd $s4, 0x60($sp)
    s5 = a3;                                                    // 0x006f24c4: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006f24c8: sd $s1, 0x30($sp)
    s4 = 0;                                                     // 0x006f24cc: move $s4, $zero
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006f24d0: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006f24d4: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006f24d8: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006f24dc: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006f24e0: sd $s0, 0x20($sp)
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f24e4: lw $a1, 0x54($s1)
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006f24e8: sw $a2, 0x10($sp)
    v0 = *(int32_t*)((a1) + 0x94);                              // 0x006f24ec: lw $v0, 0x94($a1)
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006f24f0: sw $zero, 0x14($sp)
    if (v0 != 0) goto label_0x6f250c;                           // 0x006f24f4: bnez $v0, 0x6f250c
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006f24f8: sw $zero, 0x18($sp)
    func_006e9550();  // 6e9550                                 // 0x006f24fc: jal 0x6e9550
    /* nop */                                                   // 0x006f2500: nop 
    if (v0 == 0) goto label_0x6f2c00;                           // 0x006f2504: beqz $v0, 0x6f2c00
    v0 = -1;                                                    // 0x006f2508: addiu $v0, $zero, -1
label_0x6f250c:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f250c: lw $v0, 0x1c($s1)
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f2574; }  // 0x006f2510: bnezl $v0, 0x6f2574
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2514: lw $a1, 0x54($s1)
    func_006ed790();  // 6ed790                                 // 0x006f2518: jal 0x6ed790
    a0 = s1;                                                    // 0x006f251c: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006f2520: andi $v0, $v0, 0x3000
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f2574; }  // 0x006f2524: beqzl $v0, 0x6f2574
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2528: lw $a1, 0x54($s1)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f252c: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6f2544;                           // 0x006f2530: bnez $v0, 0x6f2544
    a0 = 0x14;                                                  // 0x006f2534: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2538: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f253c: b 0x6f2924
    a2 = 0x44d;                                                 // 0x006f2540: addiu $a2, $zero, 0x44d
label_0x6f2544:
    /* call function at address in v0 */                        // 0x006f2544: jalr $v0
    a0 = s1;                                                    // 0x006f2548: move $a0, $s1
    s2 = v0;                                                    // 0x006f254c: move $s2, $v0
    if (s2 < 0) goto label_0x6f2c04;                            // 0x006f2550: bltz $s2, 0x6f2c04
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f2554: ld $ra, 0xb0($sp)
    if (s2 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f2574; }  // 0x006f2558: bnezl $s2, 0x6f2574
    /* (delay slot executed only when the branch above is taken) */  // 0x006f255c: lw $a1, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f2560: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2564: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f2568: b 0x6f2924
    a2 = 0xe5;                                                  // 0x006f256c: addiu $a2, $zero, 0xe5
label_0x6f2570:
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f2570: lw $a1, 0x54($s1)
label_0x6f2574:
    v1 = 1;                                                     // 0x006f2574: addiu $v1, $zero, 1
    s3 = a1 + 0xb4;                                             // 0x006f2578: addiu $s3, $a1, 0xb4
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f257c: sw $v1, 0x18($s1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006f2580: lw $v0, 4($s3)
    if (v0 == 0) goto label_0x6f2598;                           // 0x006f2584: beqz $v0, 0x6f2598
    v0 = 0xf1;                                                  // 0x006f2588: addiu $v0, $zero, 0xf1
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006f258c: lw $v1, 0x38($s1)
    if (v1 != v0) { v0 = *(int32_t*)((a1) + 0x100); goto label_0x6f25b0; }  // 0x006f2590: bnel $v1, $v0, 0x6f25b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2594: lw $v0, 0x100($a1)
label_0x6f2598:
    func_006f1c58();  // 6f1c58                                 // 0x006f2598: jal 0x6f1c58
    a0 = s1;                                                    // 0x006f259c: move $a0, $s1
    if (v0 <= 0) goto label_0x6f2c04;                           // 0x006f25a0: blez $v0, 0x6f2c04
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f25a4: ld $ra, 0xb0($sp)
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f25a8: lw $a1, 0x54($s1)
    v0 = *(int32_t*)((a1) + 0x100);                             // 0x006f25ac: lw $v0, 0x100($a1)
label_0x6f25b0:
    if (v0 == 0) goto label_0x6f25c4;                           // 0x006f25b0: beqz $v0, 0x6f25c4
    v0 = 0x16;                                                  // 0x006f25b4: addiu $v0, $zero, 0x16
    v1 = *(int32_t*)(s3);                                       // 0x006f25b8: lw $v1, 0($s3)
    if (v1 != v0) { a0 = 0x14; goto label_0x6f25e4; }           // 0x006f25bc: bnel $v1, $v0, 0x6f25e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f25c0: addiu $a0, $zero, 0x14
label_0x6f25c4:
    v0 = *(int64_t*)(a1);                                       // 0x006f25c4: ld $v0, 0($a1)
    v1 = 0x80 << 16;                                            // 0x006f25c8: lui $v1, 0x80
    v0 = v0 & v1;                                               // 0x006f25cc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f25f0;                           // 0x006f25d0: beqz $v0, 0x6f25f0
    v0 = 0x14;                                                  // 0x006f25d4: addiu $v0, $zero, 0x14
    v1 = *(int32_t*)(s3);                                       // 0x006f25d8: lw $v1, 0($s3)
    if (v1 == v0) goto label_0x6f25f0;                          // 0x006f25dc: beq $v1, $v0, 0x6f25f0
    a0 = 0x14;                                                  // 0x006f25e0: addiu $a0, $zero, 0x14
label_0x6f25e4:
    a1 = 0x95;                                                  // 0x006f25e4: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f25e8: b 0x6f2924
    a2 = 0x91;                                                  // 0x006f25ec: addiu $a2, $zero, 0x91
label_0x6f25f0:
    a2 = *(int32_t*)((s1) + 0x2c);                              // 0x006f25f0: lw $a2, 0x2c($s1)
    v0 = a2 & 2;                                                // 0x006f25f4: andi $v0, $a2, 2
    if (v0 == 0) goto label_0x6f2610;                           // 0x006f25f8: beqz $v0, 0x6f2610
    v0 = 1;                                                     // 0x006f25fc: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f2600: sw $zero, 4($s3)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f2604: sw $v0, 0x18($s1)
    goto label_0x6f2c00;                                        // 0x006f2608: b 0x6f2c00
    v0 = 0;                                                     // 0x006f260c: move $v0, $zero
label_0x6f2610:
    a0 = *(int32_t*)(s3);                                       // 0x006f2610: lw $a0, 0($s3)
    v0 = 0x16;                                                  // 0x006f2614: addiu $v0, $zero, 0x16
    if (a0 != v0) goto label_0x6f2748;                          // 0x006f2618: bne $a0, $v0, 0x6f2748
    a3 = a0;                                                    // 0x006f261c: move $a3, $a0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f2620: lw $v1, 4($s3)
    v0 = 4;                                                     // 0x006f2624: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6f2748;                          // 0x006f2628: bne $v1, $v0, 0x6f2748
    /* nop */                                                   // 0x006f262c: nop 
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x006f2630: lw $v1, 0xc($s3)
    v0 = *(uint8_t*)(v1);                                       // 0x006f2634: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6f2748;                           // 0x006f2638: bnez $v0, 0x6f2748
    /* nop */                                                   // 0x006f263c: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f2640: lw $v0, 0xb0($s1)
    if (v0 == 0) goto label_0x6f2748;                           // 0x006f2644: beqz $v0, 0x6f2748
    /* nop */                                                   // 0x006f2648: nop 
    v0 = *(int32_t*)((v0) + 0xac);                              // 0x006f264c: lw $v0, 0xac($v0)
    if (v0 == 0) goto label_0x6f2748;                           // 0x006f2650: beqz $v0, 0x6f2748
    /* nop */                                                   // 0x006f2654: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006f2658: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x6f267c;                           // 0x006f265c: bnez $v0, 0x6f267c
    a0 = 0x14;                                                  // 0x006f2660: addiu $a0, $zero, 0x14
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x006f2664: lbu $v0, 2($v1)
    if (v0 != 0) goto label_0x6f267c;                           // 0x006f2668: bnez $v0, 0x6f267c
    /* nop */                                                   // 0x006f266c: nop 
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x006f2670: lbu $v0, 3($v1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xc0); goto label_0x6f2688; }  // 0x006f2674: beqzl $v0, 0x6f2688
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2678: lw $v0, 0xc0($s1)
label_0x6f267c:
    a1 = 0x95;                                                  // 0x006f267c: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f2680: b 0x6f2924
    a2 = 0x69;                                                  // 0x006f2684: addiu $a2, $zero, 0x69
label_0x6f2688:
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0xdc); goto label_0x6f2698; }  // 0x006f2688: beqzl $v0, 0x6f2698
    /* (delay slot executed only when the branch above is taken) */  // 0x006f268c: lw $v1, 0xdc($s1)
    goto label_0x6f26a0;                                        // 0x006f2690: b 0x6f26a0
    s7 = v0;                                                    // 0x006f2694: move $s7, $v0
label_0x6f2698:
    v0 = *(int32_t*)((v1) + 0x7c);                              // 0x006f2698: lw $v0, 0x7c($v1)
    if (v0 != 0) s7 = v0;                                       // 0x006f269c: movn $s7, $v0, $v0
label_0x6f26a0:
    if (s7 == 0) goto label_0x6f26c4;                           // 0x006f26a0: beqz $s7, 0x6f26c4
    v0 = 0x1101;                                                // 0x006f26a4: addiu $v0, $zero, 0x1101
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006f26a8: lw $s0, 0x30($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f26ac: sw $v0, 0x30($s1)
    a0 = s1;                                                    // 0x006f26b0: move $a0, $s1
    a1 = 0x1001;                                                // 0x006f26b4: addiu $a1, $zero, 0x1001
    /* call function at address in s7 */                        // 0x006f26b8: jalr $s7
    a2 = 1;                                                     // 0x006f26bc: addiu $a2, $zero, 1
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006f26c0: sw $s0, 0x30($s1)
label_0x6f26c4:
    func_006ed790();  // 6ed790                                 // 0x006f26c4: jal 0x6ed790
    a0 = s1;                                                    // 0x006f26c8: move $a0, $s1
    v1 = 3;                                                     // 0x006f26cc: addiu $v1, $zero, 3
    if (v0 != v1) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f2570; }  // 0x006f26d0: bnel $v0, $v1, 0x6f2570
    /* (delay slot executed only when the branch above is taken) */  // 0x006f26d4: sw $zero, 4($s3)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f26d8: lw $v1, 0x54($s1)
    v0 = *(int64_t*)(v1);                                       // 0x006f26dc: ld $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006f26e0: andi $v0, $v0, 1
    if (v0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f2570; }  // 0x006f26e4: bnezl $v0, 0x6f2570
    /* (delay slot executed only when the branch above is taken) */  // 0x006f26e8: sw $zero, 4($s3)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006f26ec: lw $v0, 0x114($v1)
    if (v0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f2570; }  // 0x006f26f0: bnezl $v0, 0x6f2570
    /* (delay slot executed only when the branch above is taken) */  // 0x006f26f4: sw $zero, 4($s3)
    func_006eb5b8();  // 6eb5b8                                 // 0x006f26f8: jal 0x6eb5b8
    a0 = s1;                                                    // 0x006f26fc: move $a0, $s1
    func_006eb5f8();  // 6eb5f8                                 // 0x006f2700: jal 0x6eb5f8
    a0 = s1;                                                    // 0x006f2704: move $a0, $s1
    if (v0 == 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f2570; }  // 0x006f2708: beqzl $v0, 0x6f2570
    /* (delay slot executed only when the branch above is taken) */  // 0x006f270c: sw $zero, 4($s3)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f2710: lw $v0, 0x20($s1)
    /* call function at address in v0 */                        // 0x006f2714: jalr $v0
    a0 = s1;                                                    // 0x006f2718: move $a0, $s1
    s0 = v0;                                                    // 0x006f271c: move $s0, $v0
    if (s0 < 0) goto label_0x6f2c04;                            // 0x006f2720: bltz $s0, 0x6f2c04
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f2724: ld $ra, 0xb0($sp)
    if (s0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f2570; }  // 0x006f2728: bnezl $s0, 0x6f2570
    /* (delay slot executed only when the branch above is taken) */  // 0x006f272c: sw $zero, 4($s3)
    a0 = 0x14;                                                  // 0x006f2730: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2734: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f2738: b 0x6f2924
    a2 = 0xe5;                                                  // 0x006f273c: addiu $a2, $zero, 0xe5
label_0x6f2740:
    goto label_0x6f2570;                                        // 0x006f2740: b 0x6f2570
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f2744: sw $zero, 4($s3)
label_0x6f2748:
    if (a3 != s6) goto label_0x6f275c;                          // 0x006f2748: bne $a3, $s6, 0x6f275c
    v0 = 0x15;                                                  // 0x006f274c: addiu $v0, $zero, 0x15
    v0 = a2 & 1;                                                // 0x006f2750: andi $v0, $a2, 1
    if (v0 == 0) goto label_0x6f2ad4;                           // 0x006f2754: beqz $v0, 0x6f2ad4
    v0 = 0x15;                                                  // 0x006f2758: addiu $v0, $zero, 0x15
label_0x6f275c:
    if (a0 != v0) goto label_0x6f28cc;                          // 0x006f275c: bne $a0, $v0, 0x6f28cc
    v0 = a2 & 1;                                                // 0x006f2760: andi $v0, $a2, 1
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f2764: lw $v1, 4($s3)
    v0 = 2;                                                     // 0x006f2768: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f2780;                          // 0x006f276c: bne $v1, $v0, 0x6f2780
    s0 = 0x32;                                                  // 0x006f2770: addiu $s0, $zero, 0x32
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f2774: lw $v0, 8($s3)
    if (v0 == 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6f2790; }  // 0x006f2778: beqzl $v0, 0x6f2790
    /* (delay slot executed only when the branch above is taken) */  // 0x006f277c: lw $v0, 0xc($s3)
label_0x6f2780:
    a0 = 0x14;                                                  // 0x006f2780: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2784: addiu $a1, $zero, 0x95
    goto label_0x6f2b0c;                                        // 0x006f2788: b 0x6f2b0c
    a2 = 0x65;                                                  // 0x006f278c: addiu $a2, $zero, 0x65
label_0x6f2790:
    s0 = *(uint8_t*)((v0) + 1);                                 // 0x006f2790: lbu $s0, 1($v0)
    s2 = *(uint8_t*)(v0);                                       // 0x006f2794: lbu $s2, 0($v0)
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f2798: sw $zero, 4($s3)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006f279c: lw $v0, 0xc0($s1)
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0xdc); goto label_0x6f27b0; }  // 0x006f27a0: beqzl $v0, 0x6f27b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f27a4: lw $v1, 0xdc($s1)
    goto label_0x6f27b8;                                        // 0x006f27a8: b 0x6f27b8
    s4 = v0;                                                    // 0x006f27ac: move $s4, $v0
label_0x6f27b0:
    v0 = *(int32_t*)((v1) + 0x7c);                              // 0x006f27b0: lw $v0, 0x7c($v1)
    if (v0 != 0) s4 = v0;                                       // 0x006f27b4: movn $s4, $v0, $v0
label_0x6f27b8:
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006f27b8: lw $v0, 0xc4($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f27d0; }  // 0x006f27bc: beqzl $v0, 0x6f27d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f27c0: lw $v0, 0xdc($s1)
    fp = v0;                                                    // 0x006f27c4: move $fp, $v0
    goto label_0x6f27e4;                                        // 0x006f27c8: b 0x6f27e4
    v0 = *(int32_t*)((s1) + 0xc8);                              // 0x006f27cc: lw $v0, 0xc8($s1)
label_0x6f27d0:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006f27d0: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6f27e8;                           // 0x006f27d4: beqz $v1, 0x6f27e8
    /* nop */                                                   // 0x006f27d8: nop 
    v0 = *(int32_t*)((v0) + 0x84);                              // 0x006f27dc: lw $v0, 0x84($v0)
    fp = v1;                                                    // 0x006f27e0: move $fp, $v1
label_0x6f27e4:
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006f27e4: sw $v0, 0x14($sp)
label_0x6f27e8:
    if (s4 == 0) goto label_0x6f2800;                           // 0x006f27e8: beqz $s4, 0x6f2800
    a2 = s2 << 8;                                               // 0x006f27ec: sll $a2, $s2, 8
    a0 = s1;                                                    // 0x006f27f0: move $a0, $s1
    a2 = a2 | s0;                                               // 0x006f27f4: or $a2, $a2, $s0
    /* call function at address in s4 */                        // 0x006f27f8: jalr $s4
    a1 = 0x4004;                                                // 0x006f27fc: addiu $a1, $zero, 0x4004
label_0x6f2800:
    if (fp == 0) goto label_0x6f281c;                           // 0x006f2800: beqz $fp, 0x6f281c
    a2 = s2 << 8;                                               // 0x006f2804: sll $a2, $s2, 8
    a3 = *(int32_t*)((sp) + 0x14);                              // 0x006f2808: lw $a3, 0x14($sp)
    a0 = s1;                                                    // 0x006f280c: move $a0, $s1
    a2 = a2 | s0;                                               // 0x006f2810: or $a2, $a2, $s0
    /* call function at address in fp */                        // 0x006f2814: jalr $fp
    a1 = 0x4004;                                                // 0x006f2818: addiu $a1, $zero, 0x4004
label_0x6f281c:
    v1 = 1;                                                     // 0x006f281c: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x6f2848;                          // 0x006f2820: bne $s2, $v1, 0x6f2848
    v0 = 2;                                                     // 0x006f2824: addiu $v0, $zero, 2
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2828: lw $v0, 0x54($s1)
    if (s0 != 0) goto label_0x6f2740;                           // 0x006f282c: bnez $s0, 0x6f2740
    *(uint32_t*)((v0) + 0x104) = s0;                            // 0x006f2830: sw $s0, 0x104($v0)
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f2834: lw $v1, 0x2c($s1)
    v0 = 0;                                                     // 0x006f2838: move $v0, $zero
    v1 = v1 | 2;                                                // 0x006f283c: ori $v1, $v1, 2
    goto label_0x6f2c00;                                        // 0x006f2840: b 0x6f2c00
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x006f2844: sw $v1, 0x2c($s1)
label_0x6f2848:
    if (s2 != v0) { s0 = 0x2f; goto label_0x6f28bc; }           // 0x006f2848: bnel $s2, $v0, 0x6f28bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f284c: addiu $s0, $zero, 0x2f
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2850: lw $v0, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f2854: addiu $a0, $zero, 0x14
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f2858: sw $v1, 0x18($s1)
    a1 = 0x95;                                                  // 0x006f285c: addiu $a1, $zero, 0x95
    *(uint32_t*)((v0) + 0x108) = s0;                            // 0x006f2860: sw $s0, 0x108($v0)
    a2 = s0 + 0x3e8;                                            // 0x006f2864: addiu $a2, $s0, 0x3e8
    a3 = 0;                                                     // 0x006f2868: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f286c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f2870: move $t0, $zero
    a1 = 0x71 << 16;                                            // 0x006f2874: lui $a1, 0x71
    a2 = s0;                                                    // 0x006f2878: move $a2, $s0
    a1 = 0x0070d148;  // a1 + -0x2eb8                           // 0x006f287c: addiu $a1, $a1, -0x2eb8
    func_0010a4d8();  // 10a4d8                                 // 0x006f2880: jal 0x10a4d8
    a0 = sp;                                                    // 0x006f2884: move $a0, $sp
    a1 = 0x71 << 16;                                            // 0x006f2888: lui $a1, 0x71
    a0 = 2;                                                     // 0x006f288c: addiu $a0, $zero, 2
    a1 = 0x0070d150;  // a1 + -0x2eb0                           // 0x006f2890: addiu $a1, $a1, -0x2eb0
    func_006d38c8();  // 6d38c8                                 // 0x006f2894: jal 0x6d38c8
    a2 = sp;                                                    // 0x006f2898: move $a2, $sp
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f289c: lw $v0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f28a0: lw $a1, 0xb0($s1)
    v0 = v0 | 2;                                                // 0x006f28a4: ori $v0, $v0, 2
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f28a8: lw $a0, 0xdc($s1)
    func_006f7378();  // 6f7378                                 // 0x006f28ac: jal 0x6f7378
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x006f28b0: sw $v0, 0x2c($s1)
    goto label_0x6f2c00;                                        // 0x006f28b4: b 0x6f2c00
    v0 = 0;                                                     // 0x006f28b8: move $v0, $zero
label_0x6f28bc:
    a0 = 0x14;                                                  // 0x006f28bc: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f28c0: addiu $a1, $zero, 0x95
    goto label_0x6f2b0c;                                        // 0x006f28c4: b 0x6f2b0c
    a2 = 0xf6;                                                  // 0x006f28c8: addiu $a2, $zero, 0xf6
label_0x6f28cc:
    if (v0 == 0) goto label_0x6f28e4;                           // 0x006f28cc: beqz $v0, 0x6f28e4
    v1 = 1;                                                     // 0x006f28d0: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006f28d4: move $v0, $zero
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f28d8: sw $v1, 0x18($s1)
    goto label_0x6f2c00;                                        // 0x006f28dc: b 0x6f2c00
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f28e0: sw $zero, 4($s3)
label_0x6f28e4:
    v0 = 0x14;                                                  // 0x006f28e4: addiu $v0, $zero, 0x14
    if (a0 != v0) goto label_0x6f295c;                          // 0x006f28e8: bne $a0, $v0, 0x6f295c
    v0 = 0x16;                                                  // 0x006f28ec: addiu $v0, $zero, 0x16
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006f28f0: lw $a0, 4($s3)
    v0 = 1;                                                     // 0x006f28f4: addiu $v0, $zero, 1
    if (a0 != v0) { a0 = 0x14; goto label_0x6f291c; }           // 0x006f28f8: bnel $a0, $v0, 0x6f291c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f28fc: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f2900: lw $v0, 8($s3)
    if (v0 != 0) { a0 = 0x14; goto label_0x6f291c; }            // 0x006f2904: bnezl $v0, 0x6f291c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2908: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006f290c: lw $v0, 0xc($s3)
    v1 = *(uint8_t*)(v0);                                       // 0x006f2910: lbu $v1, 0($v0)
    if (v1 == a0) goto label_0x6f2938;                          // 0x006f2914: beq $v1, $a0, 0x6f2938
    a0 = 0x14;                                                  // 0x006f2918: addiu $a0, $zero, 0x14
label_0x6f291c:
    a1 = 0x95;                                                  // 0x006f291c: addiu $a1, $zero, 0x95
    a2 = 0x67;                                                  // 0x006f2920: addiu $a2, $zero, 0x67
label_0x6f2924:
    a3 = 0;                                                     // 0x006f2924: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f2928: jal 0x6d3230
    t0 = 0;                                                     // 0x006f292c: move $t0, $zero
    goto label_0x6f2c00;                                        // 0x006f2930: b 0x6f2c00
    v0 = -1;                                                    // 0x006f2934: addiu $v0, $zero, -1
label_0x6f2938:
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f2938: sw $zero, 4($s3)
    a0 = s1;                                                    // 0x006f293c: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2940: lw $v0, 0x54($s1)
    func_006f2c30();  // 6f2c30                                 // 0x006f2944: jal 0x6f2c30
    *(uint32_t*)((v0) + 0x100) = v1;                            // 0x006f2948: sw $v1, 0x100($v0)
    if (v0 == 0) goto label_0x6f2c00;                           // 0x006f294c: beqz $v0, 0x6f2c00
    v0 = -1;                                                    // 0x006f2950: addiu $v0, $zero, -1
    goto label_0x6f2574;                                        // 0x006f2954: b 0x6f2574
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f2958: lw $a1, 0x54($s1)
label_0x6f295c:
    if (a0 != v0) goto label_0x6f2a20;                          // 0x006f295c: bne $a0, $v0, 0x6f2a20
    v0 = (a3 < 0x14) ? 1 : 0;                                   // 0x006f2960: slti $v0, $a3, 0x14
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f2964: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6f2a20;                           // 0x006f2968: bnez $v0, 0x6f2a20
    v0 = (a3 < 0x14) ? 1 : 0;                                   // 0x006f296c: slti $v0, $a3, 0x14
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006f2970: lw $v0, 0x30($s1)
    v1 = 3;                                                     // 0x006f2974: addiu $v1, $zero, 3
    v0 = v0 & 0xfff;                                            // 0x006f2978: andi $v0, $v0, 0xfff
    if (v0 != v1) { v0 = *(int32_t*)((s1) + 0x20); goto label_0x6f29cc; }  // 0x006f297c: bnel $v0, $v1, 0x6f29cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2980: lw $v0, 0x20($s1)
    v1 = *(int64_t*)(a1);                                       // 0x006f2984: ld $v1, 0($a1)
    v0 = v1 & 1;                                                // 0x006f2988: andi $v0, $v1, 1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x20); goto label_0x6f29cc; }  // 0x006f298c: bnezl $v0, 0x6f29cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2990: lw $v0, 0x20($s1)
    v0 = v1 & 0x10;                                             // 0x006f2994: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6f29b8;                           // 0x006f2998: beqz $v0, 0x6f29b8
    v0 = 0x11d0;                                                // 0x006f299c: addiu $v0, $zero, 0x11d0
    a0 = -0x11;                                                 // 0x006f29a0: addiu $a0, $zero, -0x11
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f29a4: sw $v0, 0x30($s1)
    v1 = *(int64_t*)(a1);                                       // 0x006f29a8: ld $v1, 0($a1)
    v1 = v1 & a0;                                               // 0x006f29ac: and $v1, $v1, $a0
    goto label_0x6f29c8;                                        // 0x006f29b0: b 0x6f29c8
    *(uint64_t*)(a1) = v1;                                      // 0x006f29b4: sd $v1, 0($a1)
label_0x6f29b8:
    v0 = 0x2000;                                                // 0x006f29b8: addiu $v0, $zero, 0x2000
    v1 = 1;                                                     // 0x006f29bc: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f29c0: sw $v0, 0x30($s1)
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x006f29c4: sw $v1, 0x28($s1)
label_0x6f29c8:
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f29c8: lw $v0, 0x20($s1)
label_0x6f29cc:
    /* call function at address in v0 */                        // 0x006f29cc: jalr $v0
    a0 = s1;                                                    // 0x006f29d0: move $a0, $s1
    s0 = v0;                                                    // 0x006f29d4: move $s0, $v0
    if (s0 < 0) goto label_0x6f2c04;                            // 0x006f29d8: bltz $s0, 0x6f2c04
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f29dc: ld $ra, 0xb0($sp)
    if (s0 != 0) goto label_0x6f29f8;                           // 0x006f29e0: bnez $s0, 0x6f29f8
    v0 = 3;                                                     // 0x006f29e4: addiu $v0, $zero, 3
    a0 = 0x14;                                                  // 0x006f29e8: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f29ec: addiu $a1, $zero, 0x95
    goto label_0x6f2924;                                        // 0x006f29f0: b 0x6f2924
    a2 = 0xe5;                                                  // 0x006f29f4: addiu $a2, $zero, 0xe5
label_0x6f29f8:
    a0 = s1;                                                    // 0x006f29f8: move $a0, $s1
    func_006ec0d0();  // 6ec0d0                                 // 0x006f29fc: jal 0x6ec0d0
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f2a00: sw $v0, 0x18($s1)
    s0 = v0;                                                    // 0x006f2a04: move $s0, $v0
    func_006c27c0();  // 6c27c0                                 // 0x006f2a08: jal 0x6c27c0
    a0 = s0;                                                    // 0x006f2a0c: move $a0, $s0
    func_006c2788();  // 6c2788                                 // 0x006f2a10: jal 0x6c2788
    a0 = s0;                                                    // 0x006f2a14: move $a0, $s0
    goto label_0x6f2c00;                                        // 0x006f2a18: b 0x6f2c00
    v0 = -1;                                                    // 0x006f2a1c: addiu $v0, $zero, -1
label_0x6f2a20:
    if (v0 != 0) { v1 = *(int32_t*)(s1); goto label_0x6f2a44; } // 0x006f2a20: bnezl $v0, 0x6f2a44
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2a24: lw $v1, 0($s1)
    v0 = (a0 < 0x17) ? 1 : 0;                                   // 0x006f2a28: slti $v0, $a0, 0x17
    if (v0 != 0) goto label_0x6f2a50;                           // 0x006f2a2c: bnez $v0, 0x6f2a50
    s0 = 0xa;                                                   // 0x006f2a30: addiu $s0, $zero, 0xa
    v0 = 0x17;                                                  // 0x006f2a34: addiu $v0, $zero, 0x17
    if (a0 == v0) { v0 = *(int32_t*)((a1) + 0x120); goto label_0x6f2a60; }  // 0x006f2a38: beql $a0, $v0, 0x6f2a60
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2a3c: lw $v0, 0x120($a1)
    v1 = *(int32_t*)(s1);                                       // 0x006f2a40: lw $v1, 0($s1)
label_0x6f2a44:
    v0 = 0x301;                                                 // 0x006f2a44: addiu $v0, $zero, 0x301
    if (v1 == v0) goto label_0x6f2574;                          // 0x006f2a48: beq $v1, $v0, 0x6f2574
    s0 = 0xa;                                                   // 0x006f2a4c: addiu $s0, $zero, 0xa
label_0x6f2a50:
    a0 = 0x14;                                                  // 0x006f2a50: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2a54: addiu $a1, $zero, 0x95
    goto label_0x6f2b0c;                                        // 0x006f2a58: b 0x6f2b0c
    a2 = 0xf5;                                                  // 0x006f2a5c: addiu $a2, $zero, 0xf5
label_0x6f2a60:
    if (v0 == 0) goto label_0x6f2ac4;                           // 0x006f2a60: beqz $v0, 0x6f2ac4
    s0 = 0xa;                                                   // 0x006f2a64: addiu $s0, $zero, 0xa
    v0 = *(int32_t*)((a1) + 0x118);                             // 0x006f2a68: lw $v0, 0x118($a1)
    if (v0 == 0) goto label_0x6f2ac8;                           // 0x006f2a6c: beqz $v0, 0x6f2ac8
    a0 = 0x14;                                                  // 0x006f2a70: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006f2a74: lw $v1, 0x30($s1)
    v0 = v1 & 0x1000;                                           // 0x006f2a78: andi $v0, $v1, 0x1000
    if (v0 == 0) goto label_0x6f2a9c;                           // 0x006f2a7c: beqz $v0, 0x6f2a9c
    a0 = v1;                                                    // 0x006f2a80: move $a0, $v1
    v0 = (v1 < 0x1110) ? 1 : 0;                                 // 0x006f2a84: slti $v0, $v1, 0x1110
    if (v0 != 0) goto label_0x6f2aa0;                           // 0x006f2a88: bnez $v0, 0x6f2aa0
    v0 = a0 & 0x2000;                                           // 0x006f2a8c: andi $v0, $a0, 0x2000
    v0 = (v1 < 0x1121) ? 1 : 0;                                 // 0x006f2a90: slti $v0, $v1, 0x1121
    if (v0 != 0) { *(uint32_t*)((a1) + 0x120) = 0; goto label_0x6f2bfc; }  // 0x006f2a94: bnezl $v0, 0x6f2bfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2a98: sw $zero, 0x120($a1)
label_0x6f2a9c:
    v0 = a0 & 0x2000;                                           // 0x006f2a9c: andi $v0, $a0, 0x2000
label_0x6f2aa0:
    if (v0 == 0) goto label_0x6f2ac0;                           // 0x006f2aa0: beqz $v0, 0x6f2ac0
    v0 = (v1 < 0x2121) ? 1 : 0;                                 // 0x006f2aa4: slti $v0, $v1, 0x2121
    if (v0 == 0) goto label_0x6f2ac0;                           // 0x006f2aa8: beqz $v0, 0x6f2ac0
    v0 = (v1 < 0x2110) ? 1 : 0;                                 // 0x006f2aac: slti $v0, $v1, 0x2110
    if (v0 != 0) goto label_0x6f2ac4;                           // 0x006f2ab0: bnez $v0, 0x6f2ac4
    s0 = 0xa;                                                   // 0x006f2ab4: addiu $s0, $zero, 0xa
    goto label_0x6f2bfc;                                        // 0x006f2ab8: b 0x6f2bfc
    *(uint32_t*)((a1) + 0x120) = 0;                             // 0x006f2abc: sw $zero, 0x120($a1)
label_0x6f2ac0:
    s0 = 0xa;                                                   // 0x006f2ac0: addiu $s0, $zero, 0xa
label_0x6f2ac4:
    a0 = 0x14;                                                  // 0x006f2ac4: addiu $a0, $zero, 0x14
label_0x6f2ac8:
    a1 = 0x95;                                                  // 0x006f2ac8: addiu $a1, $zero, 0x95
    goto label_0x6f2b0c;                                        // 0x006f2acc: b 0x6f2b0c
    a2 = 0xf5;                                                  // 0x006f2ad0: addiu $a2, $zero, 0xf5
label_0x6f2ad4:
    func_006ed790();  // 6ed790                                 // 0x006f2ad4: jal 0x6ed790
    a0 = s1;                                                    // 0x006f2ad8: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006f2adc: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6f2b20;                           // 0x006f2ae0: beqz $v0, 0x6f2b20
    v0 = 0x17;                                                  // 0x006f2ae4: addiu $v0, $zero, 0x17
    if (s6 != v0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6f2b24; }  // 0x006f2ae8: bnel $s6, $v0, 0x6f2b24
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2aec: lw $v0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x70);                              // 0x006f2af0: lw $v0, 0x70($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6f2b24; }  // 0x006f2af4: bnezl $v0, 0x6f2b24
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2af8: lw $v0, 0x1c($s1)
    s0 = 0xa;                                                   // 0x006f2afc: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f2b00: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f2b04: addiu $a1, $zero, 0x95
    a2 = 0x64;                                                  // 0x006f2b08: addiu $a2, $zero, 0x64
label_0x6f2b0c:
    a3 = 0;                                                     // 0x006f2b0c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f2b10: jal 0x6d3230
    t0 = 0;                                                     // 0x006f2b14: move $t0, $zero
    goto label_0x6f2bf0;                                        // 0x006f2b18: b 0x6f2bf0
    a0 = s1;                                                    // 0x006f2b1c: move $a0, $s1
label_0x6f2b20:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f2b20: lw $v0, 0x1c($s1)
label_0x6f2b24:
    if (v0 != 0) goto label_0x6f2b70;                           // 0x006f2b24: bnez $v0, 0x6f2b70
    /* nop */                                                   // 0x006f2b28: nop 
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006f2b2c: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f2b44; }  // 0x006f2b30: beqzl $v0, 0x6f2b44
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2b34: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006f2b38: move $s4, $v0
    goto label_0x6f2b58;                                        // 0x006f2b3c: b 0x6f2b58
    v0 = *(int32_t*)((s1) + 0xd0);                              // 0x006f2b40: lw $v0, 0xd0($s1)
label_0x6f2b44:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006f2b44: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6f2b5c;                           // 0x006f2b48: beqz $v1, 0x6f2b5c
    /* nop */                                                   // 0x006f2b4c: nop 
    v0 = *(int32_t*)((v0) + 0x8c);                              // 0x006f2b50: lw $v0, 0x8c($v0)
    s4 = v1;                                                    // 0x006f2b54: move $s4, $v1
label_0x6f2b58:
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006f2b58: sw $v0, 0x18($sp)
label_0x6f2b5c:
    if (s4 == 0) goto label_0x6f2b70;                           // 0x006f2b5c: beqz $s4, 0x6f2b70
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006f2b60: lw $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006f2b64: move $a0, $s1
    /* call function at address in s4 */                        // 0x006f2b68: jalr $s4
    a1 = 4;                                                     // 0x006f2b6c: addiu $a1, $zero, 4
label_0x6f2b70:
    if (s5 > 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6f2b80; }  // 0x006f2b70: bgtzl $s5, 0x6f2b80
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2b74: lw $v1, 4($s3)
    goto label_0x6f2c00;                                        // 0x006f2b78: b 0x6f2c00
    v0 = s5;                                                    // 0x006f2b7c: move $v0, $s5
label_0x6f2b80:
    s0 = s5;                                                    // 0x006f2b80: move $s0, $s5
    a2 = *(int32_t*)((s3) + 0xc);                               // 0x006f2b84: lw $a2, 0xc($s3)
    a1 = *(int32_t*)((s3) + 8);                                 // 0x006f2b88: lw $a1, 8($s3)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006f2b8c: sltu $v0, $v1, $s0
    if (v0 != 0) s0 = v1;                                       // 0x006f2b90: movn $s0, $v1, $v0
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006f2b94: lw $a0, 0x10($sp)
    a1 = a2 + a1;                                               // 0x006f2b98: addu $a1, $a2, $a1
    func_00107ab8();  // 107ab8                                 // 0x006f2b9c: jal 0x107ab8
    a2 = s0;                                                    // 0x006f2ba0: move $a2, $s0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f2ba4: lw $v1, 4($s3)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f2ba8: lw $v0, 8($s3)
    v1 = v1 - s0;                                               // 0x006f2bac: subu $v1, $v1, $s0
    v0 = v0 + s0;                                               // 0x006f2bb0: addu $v0, $v0, $s0
    *(uint32_t*)((s3) + 4) = v1;                                // 0x006f2bb4: sw $v1, 4($s3)
    if (v1 != 0) goto label_0x6f2bcc;                           // 0x006f2bb8: bnez $v1, 0x6f2bcc
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006f2bbc: sw $v0, 8($s3)
    v0 = 0xf0;                                                  // 0x006f2bc0: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006f2bc4: sw $v0, 0x38($s1)
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x006f2bc8: sw $zero, 8($s3)
label_0x6f2bcc:
    v0 = 0x16;                                                  // 0x006f2bcc: addiu $v0, $zero, 0x16
    if (s6 != v0) goto label_0x6f2c00;                          // 0x006f2bd0: bne $s6, $v0, 0x6f2c00
    v0 = s0;                                                    // 0x006f2bd4: move $v0, $s0
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006f2bd8: lw $a1, 0x10($sp)
    a0 = s1;                                                    // 0x006f2bdc: move $a0, $s1
    func_006ea5f8();  // 6ea5f8                                 // 0x006f2be0: jal 0x6ea5f8
    a2 = s0;                                                    // 0x006f2be4: move $a2, $s0
    goto label_0x6f2c00;                                        // 0x006f2be8: b 0x6f2c00
    v0 = s0;                                                    // 0x006f2bec: move $v0, $s0
label_0x6f2bf0:
    a2 = s0;                                                    // 0x006f2bf0: move $a2, $s0
    func_006f2d78();  // 6f2d78                                 // 0x006f2bf4: jal 0x6f2d78
    a1 = 2;                                                     // 0x006f2bf8: addiu $a1, $zero, 2
label_0x6f2bfc:
    v0 = -1;                                                    // 0x006f2bfc: addiu $v0, $zero, -1
label_0x6f2c00:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f2c00: ld $ra, 0xb0($sp)
label_0x6f2c04:
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006f2c04: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006f2c08: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006f2c0c: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006f2c10: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006f2c14: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006f2c18: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006f2c1c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006f2c20: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006f2c24: ld $s0, 0x20($sp)
    return;                                                     // 0x006f2c28: jr $ra
    sp = sp + 0xc0;                                             // 0x006f2c2c: addiu $sp, $sp, 0xc0
}