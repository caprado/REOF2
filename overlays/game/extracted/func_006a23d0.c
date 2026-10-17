void func_006a23d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006a23d0: addiu $sp, $sp, -0x50
    a2 = 0xff;                                                  // 0x006a23d4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a23d8: sd $ra, 0x20($sp)
    v1 = 3;                                                     // 0x006a23dc: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a23e0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a23e4: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006a23e8: sb $a2, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a23ec: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006a23f0: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006a23f4: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x11c);                             // 0x006a23f8: lw $a1, 0x11c($a0)
    g_0024b204 = a1;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a23fc: sw $a1, -0x5eec($gp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a2400: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a25bc;                          // 0x006a2404: beq $a1, $v1, 0x6a25bc
    s1 = a0;                                                    // 0x006a2408: move $s1, $a0
    v1 = 2;                                                     // 0x006a240c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a257c;                          // 0x006a2410: beq $a1, $v1, 0x6a257c
    v1 = 1;                                                     // 0x006a2414: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a24f8;                          // 0x006a2418: beq $a1, $v1, 0x6a24f8
    /* nop */                                                   // 0x006a241c: nop 
    if (a1 == a2) goto label_0x6a2448;                          // 0x006a2420: beq $a1, $a2, 0x6a2448
    /* nop */                                                   // 0x006a2424: nop 
    if (a1 == 0) goto label_0x6a2438;                           // 0x006a2428: beqz $a1, 0x6a2438
    /* nop */                                                   // 0x006a242c: nop 
    goto label_0x6a25f4;                                        // 0x006a2430: b 0x6a25f4
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006a2434: lhu $v1, 0x546($s1)
label_0x6a2438:
    func_00615060();  // 615060                                 // 0x006a2438: jal 0x615060
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x006a243c: lbu $a1, 3($s1)
    func_0063aa50();  // 63aa50                                 // 0x006a2440: jal 0x63aa50
    a0 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a2444: lw $a0, -0x5eec($gp)
label_0x6a2448:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006a2448: lbu $v1, 0xa($s1)
    v0 = 0xff;                                                  // 0x006a244c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6a2460;                          // 0x006a2450: bne $v1, $v0, 0x6a2460
    a0 = 1;                                                     // 0x006a2454: addiu $a0, $zero, 1
    v0 = 0x46;                                                  // 0x006a2458: addiu $v0, $zero, 0x46
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006a245c: sb $v0, 0xc54($s1)
label_0x6a2460:
    v0 = 0x76 << 16;                                            // 0x006a2460: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006a2464: sb $a0, 0xa($s1)
    a1 = -0x8000;                                               // 0x006a2468: addiu $a1, $zero, -0x8000
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a246c: sb $zero, 0xb($s1)
    a3 = -1;                                                    // 0x006a2470: addiu $a3, $zero, -1
    *(uint8_t*)((s1) + 0xc57) = 0;                              // 0x006a2474: sb $zero, 0xc57($s1)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x006a2478: addiu $v0, $v0, 0x64c
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x006a247c: sh $a1, 0x92($s1)
    v1 = 0x5a;                                                  // 0x006a2480: addiu $v1, $zero, 0x5a
    *(uint16_t*)((s1) + 0x540) = a3;                            // 0x006a2484: sh $a3, 0x540($s1)
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006a2488: lbu $a2, 0xbb0($s1)
    a1 = a2 << 1;                                               // 0x006a248c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006a2490: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006a2494: sll $a1, $a1, 5
    v0 = v0 + a1;                                               // 0x006a2498: addu $v0, $v0, $a1
    *(uint16_t*)(v0) = a3;                                      // 0x006a249c: sh $a3, 0($v0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a24a0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a24a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a24a8: nop 
    /* nop */                                                   // 0x006a24ac: nop 
    v0 = lo;                                                    // 0x006a24b0: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006a24b4: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006a24b8: sh $v0, 0xc($s1)
    v1 = v0 & 0xffff;                                           // 0x006a24bc: andi $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x006a24c0: move $a0, $s1
    v1 = v1 & 7;                                                // 0x006a24c4: andi $v1, $v1, 7
    v0 = 1;                                                     // 0x006a24c8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xc56) = v1;                             // 0x006a24cc: sb $v1, 0xc56($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a24d0: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006a24d4: sh $v0, 0x12($s1)
    a1 = 0xd;                                                   // 0x006a24d8: addiu $a1, $zero, 0xd
    a2 = 0;                                                     // 0x006a24dc: move $a2, $zero
    func_006a2850();  // 6a2850                                 // 0x006a24e0: jal 0x6a2850
    a3 = 0;                                                     // 0x006a24e4: move $a3, $zero
    func_0055ef80();  // 55ef80                                 // 0x006a24e8: jal 0x55ef80
    a0 = s1;                                                    // 0x006a24ec: move $a0, $s1
    goto label_0x6a2600;                                        // 0x006a24f0: b 0x6a2600
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x006a24f4: lbu $a0, 0xb($s1)
label_0x6a24f8:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006a24f8: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x006a24fc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006a2500: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a2504: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a2508: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a2518;                            // 0x006a250c: bgtz $v0, 0x6a2518
    s0 = 0;                                                     // 0x006a2510: move $s0, $zero
    s0 = v1 & 0xff;                                             // 0x006a2514: andi $s0, $v1, 0xff
label_0x6a2518:
    FPU_F12 = *(float*)((gp) + -0x7f58);  // Load float         // 0x006a2518: lwc1 $f12, -0x7f58($gp)
    func_0055eb00();  // 55eb00                                 // 0x006a251c: jal 0x55eb00
    a0 = s1;                                                    // 0x006a2520: move $a0, $s1
    if (v0 == 0) goto label_0x6a2530;                           // 0x006a2524: beqz $v0, 0x6a2530
    /* nop */                                                   // 0x006a2528: nop 
    s0 = 1;                                                     // 0x006a252c: daddiu $s0, $zero, 1
label_0x6a2530:
    if (s0 == 0) goto label_0x6a25fc;                           // 0x006a2530: beqz $s0, 0x6a25fc
    /* nop */                                                   // 0x006a2534: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006a2538: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a253c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006a2540: move $a0, $s1
    a1 = 0xe;                                                   // 0x006a2544: addiu $a1, $zero, 0xe
    a2 = 0xa;                                                   // 0x006a2548: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a254c: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a2550: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a2554: jal 0x6a2850
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006a2558: sb $v0, 0xa($s1)
    func_0055ef80();  // 55ef80                                 // 0x006a255c: jal 0x55ef80
    a0 = s1;                                                    // 0x006a2560: move $a0, $s1
    func_006ce3d0();  // 6ce3d0                                 // 0x006a2564: jal 0x6ce3d0
    a0 = 0;                                                     // 0x006a2568: move $a0, $zero
    v1 = 1;                                                     // 0x006a256c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x006a2570: sb $v1, 0xb($s1)
    goto label_0x6a25fc;                                        // 0x006a2574: b 0x6a25fc
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006a2578: sh $v1, 0xc($s1)
label_0x6a257c:
    func_0055eb00();  // 55eb00                                 // 0x006a257c: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x7f58);  // Load float         // 0x006a2580: lwc1 $f12, -0x7f58($gp)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x006a2584: lwc1 $f1, 0x1e4($s1)
    v1 = 0x43a7 << 16;                                          // 0x006a2588: lui $v1, 0x43a7
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a258c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a2590: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a2594: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a25fc;                          // 0x006a2598: bc1t 0x6a25fc
    /* nop */                                                   // 0x006a259c: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006a25a0: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x006a25a4: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a25a8: sb $v1, 0xa($s1)
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006a25ac: lhu $v1, 0x546($s1)
    v1 = v1 | 7;                                                // 0x006a25b0: ori $v1, $v1, 7
    goto label_0x6a25fc;                                        // 0x006a25b4: b 0x6a25fc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x006a25b8: sh $v1, 0x546($s1)
label_0x6a25bc:
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x006a25bc: lhu $v0, 0x546($s1)
    v0 = v0 | 7;                                                // 0x006a25c0: ori $v0, $v0, 7
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x006a25c4: sh $v0, 0x546($s1)
    func_0055eb00();  // 55eb00                                 // 0x006a25c8: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x7f58);  // Load float         // 0x006a25cc: lwc1 $f12, -0x7f58($gp)
    if (v0 == 0) goto label_0x6a25fc;                           // 0x006a25d0: beqz $v0, 0x6a25fc
    /* nop */                                                   // 0x006a25d4: nop 
    v0 = 0x63;                                                  // 0x006a25d8: addiu $v0, $zero, 0x63
    a0 = 0;                                                     // 0x006a25dc: move $a0, $zero
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006a25e0: sb $v0, 0xa($s1)
    func_006ce3d0();  // 6ce3d0                                 // 0x006a25e4: jal 0x6ce3d0
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x006a25e8: sb $zero, 1($s1)
    goto label_0x6a25fc;                                        // 0x006a25ec: b 0x6a25fc
    /* nop */                                                   // 0x006a25f0: nop 
label_0x6a25f4:
    v1 = v1 | 7;                                                // 0x006a25f4: ori $v1, $v1, 7
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x006a25f8: sh $v1, 0x546($s1)
label_0x6a25fc:
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x006a25fc: lbu $a0, 0xb($s1)
label_0x6a2600:
    v1 = 1;                                                     // 0x006a2600: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a261c;                          // 0x006a2604: beq $a0, $v1, 0x6a261c
    /* nop */                                                   // 0x006a2608: nop 
    if (a0 == 0) goto label_0x6a26ac;                           // 0x006a260c: beqz $a0, 0x6a26ac
    /* nop */                                                   // 0x006a2610: nop 
    goto label_0x6a26a4;                                        // 0x006a2614: b 0x6a26a4
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006a2618: lhu $v1, 0x546($s1)
label_0x6a261c:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006a261c: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006a2620: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006a2624: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a2628: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a262c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6a26ac;                           // 0x006a2630: bgez $v1, 0x6a26ac
    /* nop */                                                   // 0x006a2634: nop 
    v1 = 0x16a8;                                                // 0x006a2638: addiu $v1, $zero, 0x16a8
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x006a263c: lbu $a0, 0xb($s1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a2640: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a2644: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a2648: cvt.s.w $f2, $f1
    v1 = -0x3b6;                                                // 0x006a264c: addiu $v1, $zero, -0x3b6
    a0 = a0 + 1;                                                // 0x006a2650: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xb) = a0;                               // 0x006a2654: sb $a0, 0xb($s1)
    a0 = *(uint16_t*)((s1) + 0x546);                            // 0x006a2658: lhu $a0, 0x546($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a265c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a2660: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a2664: cvt.s.w $f1, $f0
    v1 = 0x11ad;                                                // 0x006a2668: addiu $v1, $zero, 0x11ad
    a0 = a0 | 7;                                                // 0x006a266c: ori $a0, $a0, 7
    *(uint16_t*)((s1) + 0x546) = a0;                            // 0x006a2670: sh $a0, 0x546($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a2674: mtc1 $v1, $f0
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006a2678: swc1 $f2, 0x38($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a267c: cvt.s.w $f0, $f0
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006a2680: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006a2684: swc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006a2688: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a268c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006a2690: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0x44) = FPU_F2;  // Store float            // 0x006a2694: swc1 $f2, 0x44($s1)
    *(float*)((s1) + 0x48) = FPU_F1;  // Store float            // 0x006a2698: swc1 $f1, 0x48($s1)
    goto label_0x6a26ac;                                        // 0x006a269c: b 0x6a26ac
    *(float*)((s1) + 0x4c) = FPU_F0;  // Store float            // 0x006a26a0: swc1 $f0, 0x4c($s1)
label_0x6a26a4:
    v1 = v1 | 7;                                                // 0x006a26a4: ori $v1, $v1, 7
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x006a26a8: sh $v1, 0x546($s1)
label_0x6a26ac:
    at = 0x74 << 16;                                            // 0x006a26ac: lui $at, 0x74
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006a26b0: lhu $v1, 0x1f2($s1)
    a0 = g_0073cba8;  // Global at 0x0073cba8                   // 0x006a26b4: lh $a0, -0x3458($at)
    if (a0 != v1) goto label_0x6a283c;                          // 0x006a26b8: bne $a0, $v1, 0x6a283c
    /* nop */                                                   // 0x006a26bc: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x006a26c0: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4320 << 16;                                          // 0x006a26c4: lui $v0, 0x4320
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a26c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a26cc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a26d0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a2828;                          // 0x006a26d4: bc1t 0x6a2828
    a0 = s1;                                                    // 0x006a26d8: move $a0, $s1
    v0 = 0x43aa << 16;                                          // 0x006a26dc: lui $v0, 0x43aa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a26e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a26e4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a26e8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6a2824;                         // 0x006a26ec: bc1f 0x6a2824
    /* nop */                                                   // 0x006a26f0: nop 
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006a26f4: lh $v0, 0x12($s1)
    v0 = v0 + -1;                                               // 0x006a26f8: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006a26fc: sh $v0, 0x12($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a2700: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a2704: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a2824;                            // 0x006a2708: bgtz $v0, 0x6a2824
    a0 = 1;                                                     // 0x006a270c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a2710: jal 0x1ae5c0
    s0 = 0;                                                     // 0x006a2714: move $s0, $zero
    v0 = v0 & 0xffff;                                           // 0x006a2718: andi $v0, $v0, 0xffff
    v1 = 0x74 << 16;                                            // 0x006a271c: lui $v1, 0x74
    v0 = v0 & 7;                                                // 0x006a2720: andi $v0, $v0, 7
    a1 = 0x4000 << 16;                                          // 0x006a2724: lui $a1, 0x4000
    a0 = v0 + 0xa;                                              // 0x006a2728: addiu $a0, $v0, 0xa
    v1 = 0x0073c9c0;  // v1 + -0x3640                           // 0x006a272c: addiu $v1, $v1, -0x3640
    *(uint16_t*)((s1) + 0x12) = a0;                             // 0x006a2730: sh $a0, 0x12($s1)
    v0 = 0x42c8 << 16;                                          // 0x006a2734: lui $v0, 0x42c8
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x006a2738: sw $a1, 0x30($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a273c: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0x34) = a1;                             // 0x006a2740: sw $a1, 0x34($sp)
    a0 = sp + 0x40;                                             // 0x006a2744: addiu $a0, $sp, 0x40
    *(uint32_t*)((sp) + 0x38) = a1;                             // 0x006a2748: sw $a1, 0x38($sp)
    v0 = 0x74 << 16;                                            // 0x006a274c: lui $v0, 0x74
    a3 = *(uint8_t*)((s1) + 0xc56);                             // 0x006a2750: lbu $a3, 0xc56($s1)
    v0 = 0x0073c9c2;  // v0 + -0x363e                           // 0x006a2754: addiu $v0, $v0, -0x363e
    a1 = sp + 0x30;                                             // 0x006a2758: addiu $a1, $sp, 0x30
    a2 = 1;                                                     // 0x006a275c: addiu $a2, $zero, 1
    a3 = a3 & 7;                                                // 0x006a2760: andi $a3, $a3, 7
    *(uint8_t*)((s1) + 0xc56) = a3;                             // 0x006a2764: sb $a3, 0xc56($s1)
    a3 = *(uint8_t*)((s1) + 0xc56);                             // 0x006a2768: lbu $a3, 0xc56($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006a276c: lwc1 $f2, 0x38($s1)
    a3 = a3 << 2;                                               // 0x006a2770: sll $a3, $a3, 2
    v1 = v1 + a3;                                               // 0x006a2774: addu $v1, $v1, $a3
    v0 = v0 + a3;                                               // 0x006a2778: addu $v0, $v0, $a3
    v1 = *(int16_t*)(v1);                                       // 0x006a277c: lh $v1, 0($v1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a2780: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a2784: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a2788: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006a278c: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x40) = FPU_F1;  // Store float            // 0x006a2790: swc1 $f1, 0x40($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a2794: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a2798: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x006a279c: swc1 $f0, 0x44($sp)
    v0 = *(int16_t*)(v0);                                       // 0x006a27a0: lh $v0, 0($v0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006a27a4: lwc1 $f1, 0x40($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a27a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a27ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a27b0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a27b4: add.s $f0, $f1, $f0
    func_005bdc00();  // 5bdc00                                 // 0x006a27b8: jal 0x5bdc00
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x006a27bc: swc1 $f0, 0x48($sp)
    a0 = sp + 0x40;                                             // 0x006a27c0: addiu $a0, $sp, 0x40
    a1 = sp + 0x30;                                             // 0x006a27c4: addiu $a1, $sp, 0x30
    func_005bdc00();  // 5bdc00                                 // 0x006a27c8: jal 0x5bdc00
    a2 = 4;                                                     // 0x006a27cc: addiu $a2, $zero, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x006a27d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006a27d4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006a27d8: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x006a27dc: move $a0, $s1
    v0 = v0 & 1;                                                // 0x006a27e0: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x006a27e4: move $a2, $zero
    s0 = s0 + v0;                                               // 0x006a27e8: addu $s0, $s0, $v0
    func_001b8a80();  // 1b8a80                                 // 0x006a27ec: jal 0x1b8a80
    a1 = s0;                                                    // 0x006a27f0: move $a1, $s0
    v0 = *(uint8_t*)((s1) + 0xc56);                             // 0x006a27f4: lbu $v0, 0xc56($s1)
    v0 = v0 + 1;                                                // 0x006a27f8: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xc56) = v0;                             // 0x006a27fc: sb $v0, 0xc56($s1)
    v0 = *(uint8_t*)((s1) + 0xc56);                             // 0x006a2800: lbu $v0, 0xc56($s1)
    v0 = (v0 < 7) ? 1 : 0;                                      // 0x006a2804: slti $v0, $v0, 7
    if (v0 != 0) goto label_0x6a2824;                           // 0x006a2808: bnez $v0, 0x6a2824
    a0 = 1;                                                     // 0x006a280c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a2810: jal 0x1ae5c0
    /* nop */                                                   // 0x006a2814: nop 
    v0 = v0 & 0xffff;                                           // 0x006a2818: andi $v0, $v0, 0xffff
    v0 = v0 & 7;                                                // 0x006a281c: andi $v0, $v0, 7
    *(uint8_t*)((s1) + 0xc56) = v0;                             // 0x006a2820: sb $v0, 0xc56($s1)
label_0x6a2824:
    a0 = s1;                                                    // 0x006a2824: move $a0, $s1
label_0x6a2828:
    func_00615230();  // 615230                                 // 0x006a2828: jal 0x615230
    /* nop */                                                   // 0x006a282c: nop 
    if (v0 == 0) goto label_0x6a283c;                           // 0x006a2830: beqz $v0, 0x6a283c
    v1 = 0x59;                                                  // 0x006a2834: addiu $v1, $zero, 0x59
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006a2838: sb $v1, 0xc54($s1)
label_0x6a283c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a283c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2840: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a2844: lq $s0, 0($sp)
    return;                                                     // 0x006a2848: jr $ra
    sp = sp + 0x50;                                             // 0x006a284c: addiu $sp, $sp, 0x50
}