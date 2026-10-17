void func_006f23f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f23f0: addiu $sp, $sp, -0x90
    v0 = 4;                                                     // 0x006f23f4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f23f8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006f23fc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006f2400: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006f2404: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006f2408: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f240c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f2410: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f2414: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f2418: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x006f241c: lbu $v1, 0x22($a0)
    if (v1 == v0) goto label_0x6f2430;                          // 0x006f2420: beq $v1, $v0, 0x6f2430
    s1 = a0;                                                    // 0x006f2424: move $s1, $a0
    v0 = 1;                                                     // 0x006f2428: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x20) = v0;                              // 0x006f242c: sb $v0, 0x20($s1)
label_0x6f2430:
    at = 0x49 << 16;                                            // 0x006f2430: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x006f2434: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x6f2448;                           // 0x006f2438: beqz $v0, 0x6f2448
    v0 = 0;                                                     // 0x006f243c: move $v0, $zero
    goto label_0x6f2710;                                        // 0x006f2440: b 0x6f2710
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f2444: ld $ra, 0x70($sp)
label_0x6f2448:
    v0 = *(uint8_t*)((s1) + 0x2e);                              // 0x006f2448: lbu $v0, 0x2e($s1)
    if (v0 != 0) goto label_0x6f245c;                           // 0x006f244c: bnez $v0, 0x6f245c
    v0 = 0;                                                     // 0x006f2450: move $v0, $zero
    goto label_0x6f270c;                                        // 0x006f2454: b 0x6f270c
    /* nop */                                                   // 0x006f2458: nop 
label_0x6f245c:
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x006f245c: lbu $v1, 0x40($s1)
    v0 = 0xff;                                                  // 0x006f2460: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6f2474;                          // 0x006f2464: bne $v1, $v0, 0x6f2474
    v0 = 0;                                                     // 0x006f2468: move $v0, $zero
    goto label_0x6f270c;                                        // 0x006f246c: b 0x6f270c
    /* nop */                                                   // 0x006f2470: nop 
label_0x6f2474:
    v0 = *(uint8_t*)((s1) + 0x45);                              // 0x006f2474: lbu $v0, 0x45($s1)
    v0 = v0 & 1;                                                // 0x006f2478: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f248c;                           // 0x006f247c: beqz $v0, 0x6f248c
    at = 0x49 << 16;                                            // 0x006f2480: lui $at, 0x49
    goto label_0x6f270c;                                        // 0x006f2484: b 0x6f270c
    v0 = 0;                                                     // 0x006f2488: move $v0, $zero
label_0x6f248c:
    v0 = 0x40 << 16;                                            // 0x006f248c: lui $v0, 0x40
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006f2490: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006f2494: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f24b4;                           // 0x006f2498: beqz $v0, 0x6f24b4
    v0 = 0x80 << 16;                                            // 0x006f249c: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x006f24a0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f24b4;                           // 0x006f24a4: bnez $v0, 0x6f24b4
    /* nop */                                                   // 0x006f24a8: nop 
    goto label_0x6f270c;                                        // 0x006f24ac: b 0x6f270c
    v0 = 0;                                                     // 0x006f24b0: move $v0, $zero
label_0x6f24b4:
    v0 = *(int16_t*)((s5) + 0x14);                              // 0x006f24b4: lh $v0, 0x14($s5)
    v0 = v0 + -1;                                               // 0x006f24b8: addiu $v0, $v0, -1
    *(uint16_t*)((s5) + 0x14) = v0;                             // 0x006f24bc: sh $v0, 0x14($s5)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f24c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f24c4: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x6f24d8;                           // 0x006f24c8: blez $v0, 0x6f24d8
    v0 = 0;                                                     // 0x006f24cc: move $v0, $zero
    goto label_0x6f270c;                                        // 0x006f24d0: b 0x6f270c
    /* nop */                                                   // 0x006f24d4: nop 
label_0x6f24d8:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006f24d8: lb $a2, 0x40($s1)
    s4 = 0x75 << 16;                                            // 0x006f24dc: lui $s4, 0x75
    s4 = 0x00753180;  // s4 + 0x3180                            // 0x006f24e0: addiu $s4, $s4, 0x3180
    a0 = s1;                                                    // 0x006f24e4: move $a0, $s1
    a1 = s4;                                                    // 0x006f24e8: move $a1, $s4
    func_006b2dc0();  // 6b2dc0                                 // 0x006f24ec: jal 0x6b2dc0
    a3 = sp + 0x8c;                                             // 0x006f24f0: addiu $a3, $sp, 0x8c
    at = 0x31 << 16;                                            // 0x006f24f4: lui $at, 0x31
    v1 = 0x96;                                                  // 0x006f24f8: addiu $v1, $zero, 0x96
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006f24fc: lbu $a0, 0x37ac($at)
    v0 = 0x12c;                                                 // 0x006f2500: addiu $v0, $zero, 0x12c
    if (a0 == 0) v1 = v0;                                       // 0x006f2504: movz $v1, $v0, $a0
    *(uint16_t*)((s5) + 0x14) = v1;                             // 0x006f2508: sh $v1, 0x14($s5)
    v0 = *(int16_t*)((s5) + 0x16);                              // 0x006f250c: lh $v0, 0x16($s5)
    if (v0 != 0) goto label_0x6f2564;                           // 0x006f2510: bnez $v0, 0x6f2564
    /* nop */                                                   // 0x006f2514: nop 
    v0 = *(uint16_t*)((s5) + 0x10);                             // 0x006f2518: lhu $v0, 0x10($s5)
    v0 = v0 + 1;                                                // 0x006f251c: addiu $v0, $v0, 1
    *(uint16_t*)((s5) + 0x10) = v0;                             // 0x006f2520: sh $v0, 0x10($s5)
    t0 = *(int8_t*)((s5) + 0x10);                               // 0x006f2524: lb $t0, 0x10($s5)
    a1 = *(int8_t*)((sp) + 0x8d);                               // 0x006f2528: lb $a1, 0x8d($sp)
    a2 = *(int8_t*)((sp) + 0x8e);                               // 0x006f252c: lb $a2, 0x8e($sp)
    a3 = *(int8_t*)((sp) + 0x8c);                               // 0x006f2530: lb $a3, 0x8c($sp)
    func_005ce240();  // 5ce240                                 // 0x006f2534: jal 0x5ce240
    a0 = sp + 0x80;                                             // 0x006f2538: addiu $a0, $sp, 0x80
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f253c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f2540: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s5) + 0x16) = v0;                             // 0x006f2544: sh $v0, 0x16($s5)
    v0 = *(int16_t*)((s5) + 0x16);                              // 0x006f2548: lh $v0, 0x16($s5)
    if (v0 < 0) goto label_0x6f255c;                            // 0x006f254c: bltz $v0, 0x6f255c
    a0 = s1;                                                    // 0x006f2550: move $a0, $s1
    func_0057b9f0();  // 57b9f0                                 // 0x006f2554: jal 0x57b9f0
    a1 = sp + 0x80;                                             // 0x006f2558: addiu $a1, $sp, 0x80
label_0x6f255c:
    goto label_0x6f270c;                                        // 0x006f255c: b 0x6f270c
    v0 = 0;                                                     // 0x006f2560: move $v0, $zero
label_0x6f2564:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x006f2564: lbu $a0, 0x22($s1)
    v0 = 4;                                                     // 0x006f2568: addiu $v0, $zero, 4
    if (a0 != v0) goto label_0x6f2598;                          // 0x006f256c: bne $a0, $v0, 0x6f2598
    s3 = *(int8_t*)((sp) + 0x8e);                               // 0x006f2570: lb $s3, 0x8e($sp)
    v1 = (int64_t)s3 << 0x38;                                   // 0x006f2574: dsll32 $v1, $s3, 0x18
    v0 = 6;                                                     // 0x006f2578: addiu $v0, $zero, 6
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f257c: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x6f2598;                          // 0x006f2580: beq $v1, $v0, 0x6f2598
    /* nop */                                                   // 0x006f2584: nop 
    s3 = (int64_t)v0 << 0x38;                                   // 0x006f2588: dsll32 $s3, $v0, 0x18
    *(uint8_t*)((s1) + 0x40) = 0;                               // 0x006f258c: sb $zero, 0x40($s1)
    goto label_0x6f25fc;                                        // 0x006f2590: b 0x6f25fc
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006f2594: dsra32 $s3, $s3, 0x18
label_0x6f2598:
    v0 = 6;                                                     // 0x006f2598: addiu $v0, $zero, 6
    if (a0 != v0) goto label_0x6f25d0;                          // 0x006f259c: bne $a0, $v0, 0x6f25d0
    v0 = 0xc;                                                   // 0x006f25a0: addiu $v0, $zero, 0xc
    v1 = (int64_t)s3 << 0x38;                                   // 0x006f25a4: dsll32 $v1, $s3, 0x18
    v0 = 5;                                                     // 0x006f25a8: addiu $v0, $zero, 5
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f25ac: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x6f25cc;                          // 0x006f25b0: beq $v1, $v0, 0x6f25cc
    /* nop */                                                   // 0x006f25b4: nop 
    s3 = (int64_t)v0 << 0x38;                                   // 0x006f25b8: dsll32 $s3, $v0, 0x18
    v0 = 1;                                                     // 0x006f25bc: addiu $v0, $zero, 1
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006f25c0: dsra32 $s3, $s3, 0x18
    goto label_0x6f25fc;                                        // 0x006f25c4: b 0x6f25fc
    *(uint8_t*)((s1) + 0x40) = v0;                              // 0x006f25c8: sb $v0, 0x40($s1)
label_0x6f25cc:
    v0 = 0xc;                                                   // 0x006f25cc: addiu $v0, $zero, 0xc
label_0x6f25d0:
    if (a0 != v0) goto label_0x6f2600;                          // 0x006f25d0: bne $a0, $v0, 0x6f2600
    a1 = (int64_t)s3 << 0x38;                                   // 0x006f25d4: dsll32 $a1, $s3, 0x18
    v1 = (int64_t)s3 << 0x38;                                   // 0x006f25d8: dsll32 $v1, $s3, 0x18
    v0 = 5;                                                     // 0x006f25dc: addiu $v0, $zero, 5
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f25e0: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x6f25fc;                          // 0x006f25e4: beq $v1, $v0, 0x6f25fc
    /* nop */                                                   // 0x006f25e8: nop 
    s3 = (int64_t)v0 << 0x38;                                   // 0x006f25ec: dsll32 $s3, $v0, 0x18
    v0 = 3;                                                     // 0x006f25f0: addiu $v0, $zero, 3
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006f25f4: dsra32 $s3, $s3, 0x18
    *(uint8_t*)((s1) + 0x40) = v0;                              // 0x006f25f8: sb $v0, 0x40($s1)
label_0x6f25fc:
    a1 = (int64_t)s3 << 0x38;                                   // 0x006f25fc: dsll32 $a1, $s3, 0x18
label_0x6f2600:
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006f2600: dsra32 $a1, $a1, 0x18
    if (a1 > 0) goto label_0x6f2614;                            // 0x006f2604: bgtz $a1, 0x6f2614
    at = 0x31 << 16;                                            // 0x006f2608: lui $at, 0x31
    goto label_0x6f270c;                                        // 0x006f260c: b 0x6f270c
    v0 = 0;                                                     // 0x006f2610: move $v0, $zero
label_0x6f2614:
    v1 = 0x96;                                                  // 0x006f2614: addiu $v1, $zero, 0x96
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006f2618: lbu $a0, 0x37ac($at)
    v0 = 0x12c;                                                 // 0x006f261c: addiu $v0, $zero, 0x12c
    if (a0 == 0) v1 = v0;                                       // 0x006f2620: movz $v1, $v0, $a0
    *(uint16_t*)((s5) + 0x14) = v1;                             // 0x006f2624: sh $v1, 0x14($s5)
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x006f2628: lbu $a0, 0x22($s1)
    if (a0 != a1) goto label_0x6f263c;                          // 0x006f262c: bne $a0, $a1, 0x6f263c
    s6 = s3 & 0xff;                                             // 0x006f2630: andi $s6, $s3, 0xff
    goto label_0x6f270c;                                        // 0x006f2634: b 0x6f270c
    v0 = 0;                                                     // 0x006f2638: move $v0, $zero
label_0x6f263c:
    func_005da960();  // 5da960                                 // 0x006f263c: jal 0x5da960
    a1 = s6;                                                    // 0x006f2640: move $a1, $s6
    s2 = (int64_t)v0 << 0x38;                                   // 0x006f2644: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006f2648: dsra32 $s2, $s2, 0x18
    if (s2 < 0) goto label_0x6f2708;                            // 0x006f264c: bltz $s2, 0x6f2708
    a0 = s1;                                                    // 0x006f2650: move $a0, $s1
    func_006b2070();  // 6b2070                                 // 0x006f2654: jal 0x6b2070
    a1 = s4;                                                    // 0x006f2658: move $a1, $s4
    a2 = *(int8_t*)((s1) + 0x22);                               // 0x006f265c: lb $a2, 0x22($s1)
    a0 = sp + 0x80;                                             // 0x006f2660: addiu $a0, $sp, 0x80
    func_005ce480();  // 5ce480                                 // 0x006f2664: jal 0x5ce480
    a1 = s3;                                                    // 0x006f2668: move $a1, $s3
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f266c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f2670: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s5) + 0x16) = v0;                             // 0x006f2674: sh $v0, 0x16($s5)
    v0 = *(int16_t*)((s5) + 0x16);                              // 0x006f2678: lh $v0, 0x16($s5)
    if (v0 < 0) goto label_0x6f26e4;                            // 0x006f267c: bltz $v0, 0x6f26e4
    a3 = s2 & 0xff;                                             // 0x006f2680: andi $a3, $s2, 0xff
    v0 = *(uint8_t*)((s1) + 0x40);                              // 0x006f2684: lbu $v0, 0x40($s1)
    v0 = v0 + s4;                                               // 0x006f2688: addu $v0, $v0, $s4
    s0 = *(int8_t*)((v0) + 1);                                  // 0x006f268c: lb $s0, 1($v0)
    if (s0 >= 0) goto label_0x6f269c;                           // 0x006f2690: bgez $s0, 0x6f269c
    /* nop */                                                   // 0x006f2694: nop 
    s0 = g_00753180;  // Global at 0x00753180                   // 0x006f2698: lb $s0, 0($s4)
label_0x6f269c:
    a3 = *(int8_t*)((s1) + 0x22);                               // 0x006f269c: lb $a3, 0x22($s1)
    a0 = sp + 0x80;                                             // 0x006f26a0: addiu $a0, $sp, 0x80
    a1 = s3;                                                    // 0x006f26a4: move $a1, $s3
    func_005ce490();  // 5ce490                                 // 0x006f26a8: jal 0x5ce490
    a2 = s0;                                                    // 0x006f26ac: move $a2, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f26b0: dsll32 $v0, $v0, 0x18
    a1 = s3;                                                    // 0x006f26b4: move $a1, $s3
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f26b8: dsra32 $v0, $v0, 0x18
    a2 = s0;                                                    // 0x006f26bc: move $a2, $s0
    *(uint16_t*)((s5) + 0x10) = v0;                             // 0x006f26c0: sh $v0, 0x10($s5)
    a3 = *(int8_t*)((s1) + 0x22);                               // 0x006f26c4: lb $a3, 0x22($s1)
    t0 = *(int8_t*)((s5) + 0x10);                               // 0x006f26c8: lb $t0, 0x10($s5)
    func_005ce240();  // 5ce240                                 // 0x006f26cc: jal 0x5ce240
    a0 = sp + 0x80;                                             // 0x006f26d0: addiu $a0, $sp, 0x80
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f26d4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f26d8: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s5) + 0x16) = v0;                             // 0x006f26dc: sh $v0, 0x16($s5)
    a3 = s2 & 0xff;                                             // 0x006f26e0: andi $a3, $s2, 0xff
label_0x6f26e4:
    a1 = s6;                                                    // 0x006f26e4: move $a1, $s6
    a0 = s1;                                                    // 0x006f26e8: move $a0, $s1
    func_0057c0f0();  // 57c0f0                                 // 0x006f26ec: jal 0x57c0f0
    a2 = sp + 0x80;                                             // 0x006f26f0: addiu $a2, $sp, 0x80
    a1 = *(uint8_t*)((s1) + 0x40);                              // 0x006f26f4: lbu $a1, 0x40($s1)
    func_0057bad0();  // 57bad0                                 // 0x006f26f8: jal 0x57bad0
    a0 = s1;                                                    // 0x006f26fc: move $a0, $s1
    goto label_0x6f270c;                                        // 0x006f2700: b 0x6f270c
    v0 = 1;                                                     // 0x006f2704: addiu $v0, $zero, 1
label_0x6f2708:
    v0 = 0;                                                     // 0x006f2708: move $v0, $zero
label_0x6f270c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f270c: ld $ra, 0x70($sp)
label_0x6f2710:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006f2710: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006f2714: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006f2718: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f271c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f2720: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f2724: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f2728: lq $s0, 0($sp)
    return;                                                     // 0x006f272c: jr $ra
    sp = sp + 0x90;                                             // 0x006f2730: addiu $sp, $sp, 0x90
}