void func_006c2380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c2380: addiu $sp, $sp, -0x80
    v0 = 0xc;                                                   // 0x006c2384: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c2388: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c238c: sd $s5, 0x50($sp)
    s6 = a3;                                                    // 0x006c2390: move $s6, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c2394: sd $s4, 0x40($sp)
    s5 = 1;                                                     // 0x006c2398: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c239c: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006c23a0: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c23a4: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c23a8: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c23ac: sd $ra, 0x70($sp)
    s2 = a1;                                                    // 0x006c23b0: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c23b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c23b8: sd $s1, 0x10($sp)
    if (s2 == v0) goto label_0x6c2730;                          // 0x006c23bc: beq $s2, $v0, 0x6c2730
    s1 = *(int32_t*)((s3) + 0x20);                              // 0x006c23c0: lw $s1, 0x20($s3)
    v0 = (s2 < 0xd) ? 1 : 0;                                    // 0x006c23c4: slti $v0, $s2, 0xd
    if (v0 == 0) goto label_0x6c240c;                           // 0x006c23c8: beqz $v0, 0x6c240c
    v0 = 3;                                                     // 0x006c23cc: addiu $v0, $zero, 3
    if (s2 == v0) goto label_0x6c2474;                          // 0x006c23d0: beq $s2, $v0, 0x6c2474
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006c23d4: slti $v0, $s2, 4
    if (v0 == 0) goto label_0x6c23f0;                           // 0x006c23d8: beqz $v0, 0x6c23f0
    v0 = 1;                                                     // 0x006c23dc: addiu $v0, $zero, 1
    if (s2 == v0) { *(uint32_t*)((s1) + 0x18) = 0; goto label_0x6c2454; }  // 0x006c23e0: beql $s2, $v0, 0x6c2454
    /* (delay slot executed only when the branch above is taken) */  // 0x006c23e4: sw $zero, 0x18($s1)
    goto label_0x6c276c;                                        // 0x006c23e8: b 0x6c276c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c23ec: lw $a0, 0x24($s3)
label_0x6c23f0:
    v0 = 0xa;                                                   // 0x006c23f0: addiu $v0, $zero, 0xa
    if (s2 == v0) goto label_0x6c24e0;                          // 0x006c23f4: beq $s2, $v0, 0x6c24e0
    v0 = 0xb;                                                   // 0x006c23f8: addiu $v0, $zero, 0xb
    if (s2 == v0) { v0 = *(int32_t*)((s1) + 0x18); goto label_0x6c26ac; }  // 0x006c23fc: beql $s2, $v0, 0x6c26ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2400: lw $v0, 0x18($s1)
    goto label_0x6c276c;                                        // 0x006c2404: b 0x6c276c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2408: lw $a0, 0x24($s3)
label_0x6c240c:
    v0 = 0x74;                                                  // 0x006c240c: addiu $v0, $zero, 0x74
    if (s2 == v0) goto label_0x6c247c;                          // 0x006c2410: beq $s2, $v0, 0x6c247c
    v0 = (s2 < 0x75) ? 1 : 0;                                   // 0x006c2414: slti $v0, $s2, 0x75
    if (v0 == 0) goto label_0x6c2438;                           // 0x006c2418: beqz $v0, 0x6c2438
    v0 = 0xd;                                                   // 0x006c241c: addiu $v0, $zero, 0xd
    if (s2 == v0) goto label_0x6c24c0;                          // 0x006c2420: beq $s2, $v0, 0x6c24c0
    v0 = 0x65;                                                  // 0x006c2424: addiu $v0, $zero, 0x65
    if (s2 == v0) goto label_0x6c267c;                          // 0x006c2428: beq $s2, $v0, 0x6c267c
    /* nop */                                                   // 0x006c242c: nop 
    goto label_0x6c276c;                                        // 0x006c2430: b 0x6c276c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2434: lw $a0, 0x24($s3)
label_0x6c2438:
    v0 = 0x75;                                                  // 0x006c2438: addiu $v0, $zero, 0x75
    if (s2 == v0) goto label_0x6c2570;                          // 0x006c243c: beq $s2, $v0, 0x6c2570
    v0 = 0x7a;                                                  // 0x006c2440: addiu $v0, $zero, 0x7a
    if (s2 == v0) { v0 = *(int32_t*)(s1); goto label_0x6c2500; }  // 0x006c2444: beql $s2, $v0, 0x6c2500
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2448: lw $v0, 0($s1)
    goto label_0x6c276c;                                        // 0x006c244c: b 0x6c276c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2450: lw $a0, 0x24($s3)
label_0x6c2454:
    a2 = s4;                                                    // 0x006c2454: move $a2, $s4
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c2458: sw $zero, 0x10($s1)
    a3 = s6;                                                    // 0x006c245c: move $a3, $s6
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006c2460: sw $zero, 0xc($s1)
    a1 = 1;                                                     // 0x006c2464: addiu $a1, $zero, 1
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c2468: sw $zero, 0x1c($s1)
    goto label_0x6c2720;                                        // 0x006c246c: b 0x6c2720
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2470: lw $a0, 0x24($s3)
label_0x6c2474:
    goto label_0x6c2780;                                        // 0x006c2474: b 0x6c2780
    s5 = *(int32_t*)((s1) + 0x18);                              // 0x006c2478: lw $s5, 0x18($s1)
label_0x6c247c:
    a2 = *(int32_t*)((s1) + 0xc);                               // 0x006c247c: lw $a2, 0xc($s1)
    s5 = 0;                                                     // 0x006c2480: move $s5, $zero
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006c2484: lw $a1, 0x10($s1)
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x006c2488: slt $v0, $a1, $a2
    if (v0 == 0) goto label_0x6c2780;                           // 0x006c248c: beqz $v0, 0x6c2780
    s0 = *(int32_t*)((s1) + 8);                                 // 0x006c2490: lw $s0, 8($s1)
    /* nop */                                                   // 0x006c2494: nop 
label_0x6c2498:
    v1 = s0 + a1;                                               // 0x006c2498: addu $v1, $s0, $a1
    a0 = s5 + 1;                                                // 0x006c249c: daddiu $a0, $s5, 1
    v0 = *(int8_t*)(v1);                                        // 0x006c24a0: lb $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006c24a4: addiu $a1, $a1, 1
    v1 = (a1 < a2) ? 1 : 0;                                     // 0x006c24a8: slt $v1, $a1, $a2
    v0 = v0 ^ 0xa;                                              // 0x006c24ac: xori $v0, $v0, 0xa
    if (v1 != 0) goto label_0x6c2498;                           // 0x006c24b0: bnez $v1, 0x6c2498
    if (v0 == 0) s5 = a0;                                       // 0x006c24b4: movz $s5, $a0, $v0
    goto label_0x6c27a0;                                        // 0x006c24b8: b 0x6c27a0
    v0 = s5;                                                    // 0x006c24bc: move $v0, $s5
label_0x6c24c0:
    s5 = *(int32_t*)((s1) + 0x18);                              // 0x006c24c0: lw $s5, 0x18($s1)
    if (s5 != 0) goto label_0x6c27a0;                           // 0x006c24c4: bnez $s5, 0x6c27a0
    v0 = s5;                                                    // 0x006c24c8: move $v0, $s5
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c24cc: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c24d0: move $a2, $s4
    a3 = s6;                                                    // 0x006c24d4: move $a3, $s6
    goto label_0x6c2720;                                        // 0x006c24d8: b 0x6c2720
    a1 = 0xd;                                                   // 0x006c24dc: addiu $a1, $zero, 0xd
label_0x6c24e0:
    s5 = *(int32_t*)((s1) + 0xc);                               // 0x006c24e0: lw $s5, 0xc($s1)
    if (s5 != 0) goto label_0x6c27a0;                           // 0x006c24e4: bnez $s5, 0x6c27a0
    v0 = s5;                                                    // 0x006c24e8: move $v0, $s5
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c24ec: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c24f0: move $a2, $s4
    a3 = s6;                                                    // 0x006c24f4: move $a3, $s6
    goto label_0x6c2720;                                        // 0x006c24f8: b 0x6c2720
    a1 = 0xa;                                                   // 0x006c24fc: addiu $a1, $zero, 0xa
label_0x6c2500:
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x006c2500: slt $v0, $v0, $s4
    if (v0 == 0) goto label_0x6c2544;                           // 0x006c2504: beqz $v0, 0x6c2544
    /* nop */                                                   // 0x006c2508: nop 
    s2 = (int64_t)s4 << 0x20;                                   // 0x006c250c: dsll32 $s2, $s4, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006c2510: dsra32 $s2, $s2, 0
    func_006e0128();  // 6e0128                                 // 0x006c2514: jal 0x6e0128
    a0 = s2;                                                    // 0x006c2518: move $a0, $s2
    s0 = v0;                                                    // 0x006c251c: move $s0, $v0
    if (s0 == 0) goto label_0x6c2788;                           // 0x006c2520: beqz $s0, 0x6c2788
    a0 = 0x20;                                                  // 0x006c2524: addiu $a0, $zero, 0x20
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c2528: lw $a0, 8($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 8) = s0; goto label_0x6c254c; }  // 0x006c252c: beqzl $a0, 0x6c254c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2530: sw $s0, 8($s1)
    func_006e0178();  // 6e0178                                 // 0x006c2534: jal 0x6e0178
    /* nop */                                                   // 0x006c2538: nop 
    goto label_0x6c254c;                                        // 0x006c253c: b 0x6c254c
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006c2540: sw $s0, 8($s1)
label_0x6c2544:
    s2 = (int64_t)s4 << 0x20;                                   // 0x006c2544: dsll32 $s2, $s4, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006c2548: dsra32 $s2, $s2, 0
label_0x6c254c:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c254c: lw $a0, 8($s1)
    a1 = s6;                                                    // 0x006c2550: move $a1, $s6
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c2554: sw $zero, 0x10($s1)
    a2 = s2;                                                    // 0x006c2558: move $a2, $s2
    *(uint32_t*)((s1) + 0xc) = s2;                              // 0x006c255c: sw $s2, 0xc($s1)
    func_00107ab8();  // 107ab8                                 // 0x006c2560: jal 0x107ab8
    s5 = 1;                                                     // 0x006c2564: addiu $s5, $zero, 1
    goto label_0x6c27a0;                                        // 0x006c2568: b 0x6c27a0
    v0 = s5;                                                    // 0x006c256c: move $v0, $s5
label_0x6c2570:
    if (s6 == 0) goto label_0x6c25ac;                           // 0x006c2570: beqz $s6, 0x6c25ac
    /* nop */                                                   // 0x006c2574: nop 
    v0 = *(int32_t*)(s6);                                       // 0x006c2578: lw $v0, 0($s6)
    if (v0 != 0) goto label_0x6c2598;                           // 0x006c257c: bnez $v0, 0x6c2598
    /* nop */                                                   // 0x006c2580: nop 
    s4 = (int64_t)s4 << 0x20;                                   // 0x006c2584: dsll32 $s4, $s4, 0
    s4 = (int64_t)s4 >> 0x20;                                   // 0x006c2588: dsra32 $s4, $s4, 0
    s3 = *(int32_t*)((s1) + 4);                                 // 0x006c258c: lw $s3, 4($s1)
    goto label_0x6c25bc;                                        // 0x006c2590: b 0x6c25bc
    s2 = s4;                                                    // 0x006c2594: move $s2, $s4
label_0x6c2598:
    s3 = (int64_t)s4 << 0x20;                                   // 0x006c2598: dsll32 $s3, $s4, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006c259c: dsra32 $s3, $s3, 0
    s4 = *(int32_t*)(s1);                                       // 0x006c25a0: lw $s4, 0($s1)
    goto label_0x6c25bc;                                        // 0x006c25a4: b 0x6c25bc
    s2 = s3;                                                    // 0x006c25a8: move $s2, $s3
label_0x6c25ac:
    s3 = (int64_t)s4 << 0x20;                                   // 0x006c25ac: dsll32 $s3, $s4, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006c25b0: dsra32 $s3, $s3, 0
    s2 = s3;                                                    // 0x006c25b4: move $s2, $s3
    s4 = s3;                                                    // 0x006c25b8: move $s4, $s3
label_0x6c25bc:
    s0 = *(int32_t*)((s1) + 8);                                 // 0x006c25bc: lw $s0, 8($s1)
    v0 = (s4 < 0x401) ? 1 : 0;                                  // 0x006c25c0: slti $v0, $s4, 0x401
    if (v0 != 0) goto label_0x6c25ec;                           // 0x006c25c4: bnez $v0, 0x6c25ec
    s6 = *(int32_t*)((s1) + 0x14);                              // 0x006c25c8: lw $s6, 0x14($s1)
    v0 = *(int32_t*)(s1);                                       // 0x006c25cc: lw $v0, 0($s1)
    if (s4 == v0) goto label_0x6c25f0;                          // 0x006c25d0: beq $s4, $v0, 0x6c25f0
    v0 = (s3 < 0x401) ? 1 : 0;                                  // 0x006c25d4: slti $v0, $s3, 0x401
    func_006e0128();  // 6e0128                                 // 0x006c25d8: jal 0x6e0128
    a0 = s2;                                                    // 0x006c25dc: move $a0, $s2
    s0 = v0;                                                    // 0x006c25e0: move $s0, $v0
    if (s0 == 0) { a0 = 0x20; goto label_0x6c2788; }            // 0x006c25e4: beqzl $s0, 0x6c2788
    /* (delay slot executed only when the branch above is taken) */  // 0x006c25e8: addiu $a0, $zero, 0x20
label_0x6c25ec:
    v0 = (s3 < 0x401) ? 1 : 0;                                  // 0x006c25ec: slti $v0, $s3, 0x401
label_0x6c25f0:
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2634; }  // 0x006c25f0: bnezl $v0, 0x6c2634
    /* (delay slot executed only when the branch above is taken) */  // 0x006c25f4: lw $a0, 8($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c25f8: lw $v0, 4($s1)
    if (s3 == v0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2634; }  // 0x006c25fc: beql $s3, $v0, 0x6c2634
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2600: lw $a0, 8($s1)
    func_006e0128();  // 6e0128                                 // 0x006c2604: jal 0x6e0128
    a0 = s2;                                                    // 0x006c2608: move $a0, $s2
    s6 = v0;                                                    // 0x006c260c: move $s6, $v0
    if (s6 != 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2634; }  // 0x006c2610: bnezl $s6, 0x6c2634
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2614: lw $a0, 8($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c2618: lw $v0, 8($s1)
    if (s0 == v0) goto label_0x6c2788;                          // 0x006c261c: beq $s0, $v0, 0x6c2788
    a0 = 0x20;                                                  // 0x006c2620: addiu $a0, $zero, 0x20
    func_006e0178();  // 6e0178                                 // 0x006c2624: jal 0x6e0178
    a0 = s0;                                                    // 0x006c2628: move $a0, $s0
    goto label_0x6c2788;                                        // 0x006c262c: b 0x6c2788
    a0 = 0x20;                                                  // 0x006c2630: addiu $a0, $zero, 0x20
label_0x6c2634:
    if (a0 == s0) { a0 = *(int32_t*)((s1) + 0x14); goto label_0x6c2658; }  // 0x006c2634: beql $a0, $s0, 0x6c2658
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2638: lw $a0, 0x14($s1)
    func_006e0178();  // 6e0178                                 // 0x006c263c: jal 0x6e0178
    /* nop */                                                   // 0x006c2640: nop 
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006c2644: sw $s0, 8($s1)
    *(uint32_t*)(s1) = s4;                                      // 0x006c2648: sw $s4, 0($s1)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c264c: sw $zero, 0x10($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006c2650: sw $zero, 0xc($s1)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c2654: lw $a0, 0x14($s1)
label_0x6c2658:
    if (a0 == s6) goto label_0x6c27a0;                          // 0x006c2658: beq $a0, $s6, 0x6c27a0
    v0 = s5;                                                    // 0x006c265c: move $v0, $s5
    func_006e0178();  // 6e0178                                 // 0x006c2660: jal 0x6e0178
    /* nop */                                                   // 0x006c2664: nop 
    *(uint32_t*)((s1) + 4) = s3;                                // 0x006c2668: sw $s3, 4($s1)
    *(uint32_t*)((s1) + 0x14) = s6;                             // 0x006c266c: sw $s6, 0x14($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c2670: sw $zero, 0x1c($s1)
    goto label_0x6c2780;                                        // 0x006c2674: b 0x6c2780
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x006c2678: sw $zero, 0x18($s1)
label_0x6c267c:
    func_006c29e0();  // 6c29e0                                 // 0x006c267c: jal 0x6c29e0
    a0 = s3;                                                    // 0x006c2680: move $a0, $s3
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2684: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c2688: move $a2, $s4
    a3 = s6;                                                    // 0x006c268c: move $a3, $s6
    func_006c3090();  // 6c3090                                 // 0x006c2690: jal 0x6c3090
    a1 = 0x65;                                                  // 0x006c2694: addiu $a1, $zero, 0x65
    s5 = v0;                                                    // 0x006c2698: move $s5, $v0
    func_006c32d8();  // 6c32d8                                 // 0x006c269c: jal 0x6c32d8
    a0 = s3;                                                    // 0x006c26a0: move $a0, $s3
    goto label_0x6c27a0;                                        // 0x006c26a4: b 0x6c27a0
    v0 = s5;                                                    // 0x006c26a8: move $v0, $s5
label_0x6c26ac:
    if (v0 <= 0) { a0 = *(int32_t*)((s3) + 0x24); goto label_0x6c2714; }  // 0x006c26ac: blezl $v0, 0x6c2714
    /* (delay slot executed only when the branch above is taken) */  // 0x006c26b0: lw $a0, 0x24($s3)
    /* nop */                                                   // 0x006c26b4: nop 
label_0x6c26b8:
    func_006c29e0();  // 6c29e0                                 // 0x006c26b8: jal 0x6c29e0
    a0 = s3;                                                    // 0x006c26bc: move $a0, $s3
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006c26c0: lw $a2, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c26c4: lw $v1, 0x1c($s1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006c26c8: slt $v0, $v1, $a2
    if (v0 == 0) goto label_0x6c2708;                           // 0x006c26cc: beqz $v0, 0x6c2708
    a2 = a2 - v1;                                               // 0x006c26d0: subu $a2, $a2, $v1
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006c26d4: lw $a1, 0x14($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c26d8: lw $a0, 0x24($s3)
    func_006c2df0();  // 6c2df0                                 // 0x006c26dc: jal 0x6c2df0
    a1 = a1 + v1;                                               // 0x006c26e0: addu $a1, $a1, $v1
    s0 = v0;                                                    // 0x006c26e4: move $s0, $v0
    func_006c32d8();  // 6c32d8                                 // 0x006c26e8: jal 0x6c32d8
    a0 = s3;                                                    // 0x006c26ec: move $a0, $s3
    if (s0 <= 0) goto label_0x6c27a0;                           // 0x006c26f0: blez $s0, 0x6c27a0
    v0 = s0;                                                    // 0x006c26f4: move $v0, $s0
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c26f8: lw $v0, 0x1c($s1)
    v0 = v0 + s0;                                               // 0x006c26fc: addu $v0, $v0, $s0
    goto label_0x6c26b8;                                        // 0x006c2700: b 0x6c26b8
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006c2704: sw $v0, 0x1c($s1)
label_0x6c2708:
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c2708: sw $zero, 0x1c($s1)
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x006c270c: sw $zero, 0x18($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2710: lw $a0, 0x24($s3)
label_0x6c2714:
    a1 = s2;                                                    // 0x006c2714: move $a1, $s2
    a2 = s4;                                                    // 0x006c2718: move $a2, $s4
    a3 = s6;                                                    // 0x006c271c: move $a3, $s6
label_0x6c2720:
    func_006c3090();  // 6c3090                                 // 0x006c2720: jal 0x6c3090
    /* nop */                                                   // 0x006c2724: nop 
    goto label_0x6c2780;                                        // 0x006c2728: b 0x6c2780
    s5 = v0;                                                    // 0x006c272c: move $s5, $v0
label_0x6c2730:
    a2 = *(int32_t*)(s1);                                       // 0x006c2730: lw $a2, 0($s1)
    a0 = s6;                                                    // 0x006c2734: move $a0, $s6
    a1 = 0x75;                                                  // 0x006c2738: addiu $a1, $zero, 0x75
    func_006c3070();  // 6c3070                                 // 0x006c273c: jal 0x6c3070
    a3 = 0;                                                     // 0x006c2740: move $a3, $zero
    if (v0 == 0) goto label_0x6c2764;                           // 0x006c2744: beqz $v0, 0x6c2764
    a0 = s6;                                                    // 0x006c2748: move $a0, $s6
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006c274c: lw $a2, 4($s1)
    a1 = 0x75;                                                  // 0x006c2750: addiu $a1, $zero, 0x75
    func_006c3070();  // 6c3070                                 // 0x006c2754: jal 0x6c3070
    a3 = 1;                                                     // 0x006c2758: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x6c27a0;                           // 0x006c275c: bnez $v0, 0x6c27a0
    v0 = s5;                                                    // 0x006c2760: move $v0, $s5
label_0x6c2764:
    goto label_0x6c2780;                                        // 0x006c2764: b 0x6c2780
    s5 = 0;                                                     // 0x006c2768: move $s5, $zero
label_0x6c276c:
    a1 = s2;                                                    // 0x006c276c: move $a1, $s2
    a2 = s4;                                                    // 0x006c2770: move $a2, $s4
    func_006c3090();  // 6c3090                                 // 0x006c2774: jal 0x6c3090
    a3 = s6;                                                    // 0x006c2778: move $a3, $s6
    s5 = v0;                                                    // 0x006c277c: move $s5, $v0
label_0x6c2780:
    goto label_0x6c27a0;                                        // 0x006c2780: b 0x6c27a0
    v0 = s5;                                                    // 0x006c2784: move $v0, $s5
label_0x6c2788:
    a1 = 0x6b;                                                  // 0x006c2788: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006c278c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c2790: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c2794: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c2798: move $t0, $zero
    v0 = 0;                                                     // 0x006c279c: move $v0, $zero
label_0x6c27a0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c27a0: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c27a4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c27a8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c27ac: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c27b0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c27b4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c27b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c27bc: ld $s0, 0($sp)
    return;                                                     // 0x006c27c0: jr $ra
    sp = sp + 0x80;                                             // 0x006c27c4: addiu $sp, $sp, 0x80
}