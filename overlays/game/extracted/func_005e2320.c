void func_005e2320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e2320: addiu $sp, $sp, -0x50
    a1 = 0x72 << 16;                                            // 0x005e2324: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e2328: sd $ra, 0x20($sp)
    a2 = 0x72 << 16;                                            // 0x005e232c: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e2330: sq $s1, 0x10($sp)
    a1 = 0x0071cbe0;  // a1 + -0x3420                           // 0x005e2334: addiu $a1, $a1, -0x3420
    *(vec128_t*)(sp) = s0;                                      // 0x005e2338: sq $s0, 0($sp)
    a3 = sp + 0x40;                                             // 0x005e233c: addiu $a3, $sp, 0x40
    v1 = g_0071cbe0;  // Global at 0x0071cbe0                   // 0x005e2340: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005e2344: lwc1 $f0, 8($a1)
    a2 = 0x0071cbf0;  // a2 + -0x3410                           // 0x005e2348: addiu $a2, $a2, -0x3410
    *(uint64_t*)(a3) = v1;                                      // 0x005e234c: sd $v1, 0($a3)
    a1 = sp + 0x30;                                             // 0x005e2350: addiu $a1, $sp, 0x30
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x005e2354: swc1 $f0, 8($a3)
    v1 = g_0071cbf0;  // Global at 0x0071cbf0                   // 0x005e2358: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005e235c: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x005e2360: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005e2364: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005e2368: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5e27c0;                           // 0x005e236c: beqz $s0, 0x5e27c0
    s1 = a0;                                                    // 0x005e2370: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2374: lbu $v1, 0xa($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005e2378: slti $at, $v1, 2
    if (at == 0) goto label_0x5e2390;                           // 0x005e237c: beqz $at, 0x5e2390
    a1 = 1;                                                     // 0x005e2380: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005e2384: lhu $v1, 0x546($s1)
    v1 = v1 | 1;                                                // 0x005e2388: ori $v1, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005e238c: sh $v1, 0x546($s1)
label_0x5e2390:
    v1 = 4;                                                     // 0x005e2390: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xbbd) = a1;                             // 0x005e2394: sb $a1, 0xbbd($s1)
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005e2398: lw $a0, 0xcb0($s1)
    a0 = a0 | 0x201;                                            // 0x005e239c: ori $a0, $a0, 0x201
    *(uint32_t*)((s1) + 0xcb0) = a0;                            // 0x005e23a0: sw $a0, 0xcb0($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e23a4: lbu $a0, 0xa($s1)
    if (a0 == v1) goto label_0x5e2770;                          // 0x005e23a8: beq $a0, $v1, 0x5e2770
    v1 = 3;                                                     // 0x005e23ac: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5e26f8;                          // 0x005e23b0: beq $a0, $v1, 0x5e26f8
    /* nop */                                                   // 0x005e23b4: nop 
    v1 = 2;                                                     // 0x005e23b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5e259c;                          // 0x005e23bc: beq $a0, $v1, 0x5e259c
    /* nop */                                                   // 0x005e23c0: nop 
    if (a0 == a1) goto label_0x5e2434;                          // 0x005e23c4: beq $a0, $a1, 0x5e2434
    /* nop */                                                   // 0x005e23c8: nop 
    if (a0 == 0) goto label_0x5e23dc;                           // 0x005e23cc: beqz $a0, 0x5e23dc
    /* nop */                                                   // 0x005e23d0: nop 
    goto label_0x5e27c4;                                        // 0x005e23d4: b 0x5e27c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e23d8: ld $ra, 0x20($sp)
label_0x5e23dc:
    v0 = a0 + 1;                                                // 0x005e23dc: addiu $v0, $a0, 1
    a1 = 8;                                                     // 0x005e23e0: addiu $a1, $zero, 8
    a0 = s1;                                                    // 0x005e23e4: move $a0, $s1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e23e8: jal 0x5e3fc0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e23ec: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005e23f0: jal 0x55efb0
    a0 = s1;                                                    // 0x005e23f4: move $a0, $s1
    v1 = 0xa;                                                   // 0x005e23f8: addiu $v1, $zero, 0xa
    v0 = 0x19;                                                  // 0x005e23fc: addiu $v0, $zero, 0x19
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005e2400: sh $v1, 0xe($s1)
    a0 = s1;                                                    // 0x005e2404: move $a0, $s1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005e2408: sh $v0, 0xc($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005e240c: lbu $v0, 0xb($s1)
    v0 = v0 >> 4;                                               // 0x005e2410: sra $v0, $v0, 4
    v0 = v0 & 0xf;                                              // 0x005e2414: andi $v0, $v0, 0xf
    *(uint8_t*)((s1) + 0xd24) = v0;                             // 0x005e2418: sb $v0, 0xd24($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005e241c: lbu $v0, 0xb($s1)
    v0 = v0 & 0xf;                                              // 0x005e2420: andi $v0, $v0, 0xf
    func_005e4550();  // 5e4550                                 // 0x005e2424: jal 0x5e4550
    *(uint8_t*)((s1) + 0xd25) = v0;                             // 0x005e2428: sb $v0, 0xd25($s1)
    goto label_0x5e27c0;                                        // 0x005e242c: b 0x5e27c0
    /* nop */                                                   // 0x005e2430: nop 
label_0x5e2434:
    func_0063c8e0();  // 63c8e0                                 // 0x005e2434: jal 0x63c8e0
    a0 = s0;                                                    // 0x005e2438: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x005e243c: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5e2458;                           // 0x005e2440: beqz $v0, 0x5e2458
    /* nop */                                                   // 0x005e2444: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2448: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e244c: addiu $v0, $v0, 1
    goto label_0x5e2570;                                        // 0x005e2450: b 0x5e2570
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e2454: sb $v0, 0xa($s1)
label_0x5e2458:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005e2458: lbu $v0, 8($s0)
    a1 = 3;                                                     // 0x005e245c: addiu $a1, $zero, 3
    if (v0 != a1) goto label_0x5e2494;                          // 0x005e2460: bne $v0, $a1, 0x5e2494
    /* nop */                                                   // 0x005e2464: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e2468: lbu $v1, 9($s0)
    v0 = 0x41;                                                  // 0x005e246c: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x5e2494;                          // 0x005e2470: bne $v1, $v0, 0x5e2494
    a0 = s1;                                                    // 0x005e2474: move $a0, $s1
    a2 = 2;                                                     // 0x005e2478: addiu $a2, $zero, 2
    func_005e3b10();  // 5e3b10                                 // 0x005e247c: jal 0x5e3b10
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005e2480: sh $zero, 0x540($s1)
    v0 = 0xa;                                                   // 0x005e2484: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e2488: sb $v0, 0xa($s1)
    goto label_0x5e2570;                                        // 0x005e248c: b 0x5e2570
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005e2490: sw $s0, 0x11c($s1)
label_0x5e2494:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005e2494: lbu $v1, 0x54b($s0)
    v0 = 0xa0;                                                  // 0x005e2498: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x5e24bc;                          // 0x005e249c: beq $v1, $v0, 0x5e24bc
    v0 = 0x90;                                                  // 0x005e24a0: addiu $v0, $zero, 0x90
    if (v1 != v0) goto label_0x5e24cc;                          // 0x005e24a4: bne $v1, $v0, 0x5e24cc
    /* nop */                                                   // 0x005e24a8: nop 
    v1 = *(uint8_t*)((s0) + 0x140);                             // 0x005e24ac: lbu $v1, 0x140($s0)
    v0 = 2;                                                     // 0x005e24b0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e24cc;                          // 0x005e24b4: bne $v1, $v0, 0x5e24cc
    /* nop */                                                   // 0x005e24b8: nop 
label_0x5e24bc:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e24bc: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e24c0: addiu $v0, $v0, 1
    goto label_0x5e2570;                                        // 0x005e24c4: b 0x5e2570
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e24c8: sb $v0, 0xa($s1)
label_0x5e24cc:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005e24cc: lh $v0, 0xc($s1)
    if (v0 >= 0) goto label_0x5e24e8;                           // 0x005e24d0: bgez $v0, 0x5e24e8
    v0 = 0x3f80 << 16;                                          // 0x005e24d4: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e24d8: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e24dc: addiu $v0, $v0, 1
    goto label_0x5e2570;                                        // 0x005e24e0: b 0x5e2570
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e24e4: sb $v0, 0xa($s1)
label_0x5e24e8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e24e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e24ec: jal 0x55eb00
    a0 = s1;                                                    // 0x005e24f0: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e24f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e24f8: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005e24fc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e2574;                          // 0x005e2500: bne $v1, $v0, 0x5e2574
    a0 = s0;                                                    // 0x005e2504: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005e2508: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005e250c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005e2510: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e2514: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e2518: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e2534;                           // 0x005e251c: bgez $v0, 0x5e2534
    /* nop */                                                   // 0x005e2520: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2524: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e2528: addiu $v0, $v0, 1
    goto label_0x5e2570;                                        // 0x005e252c: b 0x5e2570
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e2530: sb $v0, 0xa($s1)
label_0x5e2534:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005e2534: lh $v1, 0xe($s1)
    v0 = 5;                                                     // 0x005e2538: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e253c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e2540: nop 
    /* nop */                                                   // 0x005e2544: nop 
    v0 = hi;                                                    // 0x005e2548: mfhi $v0
    if (v0 != 0) goto label_0x5e2570;                           // 0x005e254c: bnez $v0, 0x5e2570
    /* nop */                                                   // 0x005e2550: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e2554: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005e2558: move $a0, $s1
    a1 = 0x14;                                                  // 0x005e255c: addiu $a1, $zero, 0x14
    a2 = 1;                                                     // 0x005e2560: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005e2564: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005e2568: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e256c: sb $v0, 0x115($s1)
label_0x5e2570:
    a0 = s0;                                                    // 0x005e2570: move $a0, $s0
label_0x5e2574:
    func_006368c0();  // 6368c0                                 // 0x005e2574: jal 0x6368c0
    /* nop */                                                   // 0x005e2578: nop 
    v1 = v0 & 0xff;                                             // 0x005e257c: andi $v1, $v0, 0xff
    a0 = s1;                                                    // 0x005e2580: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005e2584: lh $v0, 0xc($s1)
    v0 = v0 - v1;                                               // 0x005e2588: subu $v0, $v0, $v1
    func_005e4550();  // 5e4550                                 // 0x005e258c: jal 0x5e4550
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005e2590: sh $v0, 0xc($s1)
    goto label_0x5e27c0;                                        // 0x005e2594: b 0x5e27c0
    /* nop */                                                   // 0x005e2598: nop 
label_0x5e259c:
    v0 = a0 + 1;                                                // 0x005e259c: addiu $v0, $a0, 1
    a1 = 6;                                                     // 0x005e25a0: addiu $a1, $zero, 6
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e25a4: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005e25a8: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005e25ac: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x005e25b0: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005e25b4: sh $v0, 0x92($s1)
    func_005e3fc0();  // 5e3fc0                                 // 0x005e25b8: jal 0x5e3fc0
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x005e25bc: sh $zero, 0x90($s1)
    v1 = *(uint16_t*)((s1) + 0x92);                             // 0x005e25c0: lhu $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005e25c4: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e25c8: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x30;                                             // 0x005e25cc: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e25d0: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005e25d4: mtc1 $v1, $f2
    /* nop */                                                   // 0x005e25d8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e25dc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e25e0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e25e4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e25e8: nop 
    /* nop */                                                   // 0x005e25ec: nop 
    func_00191970();  // 191970                                 // 0x005e25f0: jal 0x191970
    /* nop */                                                   // 0x005e25f4: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005e25f8: lwc1 $f2, 0x38($s1)
    v0 = 0x4780 << 16;                                          // 0x005e25fc: lui $v0, 0x4780
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x005e2600: lwc1 $f1, 0x30($sp)
    a0 = sp + 0x40;                                             // 0x005e2604: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2608: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e260c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005e2610: sub.s $f1, $f2, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x005e2614: swc1 $f1, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x005e2618: lwc1 $f2, 0x40($s1)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x005e261c: lwc1 $f1, 0x38($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005e2620: sub.s $f1, $f2, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x005e2624: swc1 $f1, 0x40($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e2628: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005e262c: ori $v0, $v0, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e2630: sb $v0, 0x115($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005e2634: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e2638: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e263c: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e2640: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e2644: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e2648: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e264c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e2650: nop 
    /* nop */                                                   // 0x005e2654: nop 
    func_00191970();  // 191970                                 // 0x005e2658: jal 0x191970
    /* nop */                                                   // 0x005e265c: nop 
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x005e2660: lwc1 $f1, 0x40($sp)
    v0 = 0x41c8 << 16;                                          // 0x005e2664: lui $v0, 0x41c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2668: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e266c: nop 
    *(float*)((s1) + 0xd18) = FPU_F1;  // Store float           // 0x005e2670: swc1 $f1, 0xd18($s1)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x005e2674: lwc1 $f1, 0x48($sp)
    *(float*)((s1) + 0xd20) = FPU_F1;  // Store float           // 0x005e2678: swc1 $f1, 0xd20($s1)
    *(uint8_t*)((s1) + 0xd24) = 0;                              // 0x005e267c: sb $zero, 0xd24($s1)
    *(uint8_t*)((s1) + 0xd25) = 0;                              // 0x005e2680: sb $zero, 0xd25($s1)
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x005e2684: lwc1 $f1, 0x170($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005e2688: lwc1 $f2, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005e268c: add.s $f0, $f0, $f1
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x005e2690: sub.s $f1, $f2, $f0
    *(float*)((s1) + 0xc5c) = FPU_F1;  // Store float           // 0x005e2694: swc1 $f1, 0xc5c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005e2698: lwc1 $f0, -0x7e5c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e269c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e26ac;                         // 0x005e26a0: bc1f 0x5e26ac
    /* nop */                                                   // 0x005e26a4: nop 
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005e26a8: swc1 $f0, 0xc5c($s1)
label_0x5e26ac:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005e26ac: lwc1 $f12, 0xc5c($s1)
    v0 = 0x4120 << 16;                                          // 0x005e26b0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e26b4: mtc1 $v0, $f13
    func_005e4220();  // 5e4220                                 // 0x005e26b8: jal 0x5e4220
    a0 = s1;                                                    // 0x005e26bc: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005e26c0: lh $v1, 0xe($s1)
    if (v1 <= 0) goto label_0x5e26ec;                           // 0x005e26c4: blez $v1, 0x5e26ec
    /* nop */                                                   // 0x005e26c8: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005e26cc: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005e26d0: lwc1 $f0, 0x1e8($s1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e26d4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e26d8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005e26dc: nop 
    /* nop */                                                   // 0x005e26e0: nop 
    goto label_0x5e27c0;                                        // 0x005e26e4: b 0x5e27c0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005e26e8: swc1 $f0, 0xc5c($s1)
label_0x5e26ec:
    v1 = 0x3f80 << 16;                                          // 0x005e26ec: lui $v1, 0x3f80
    goto label_0x5e27c0;                                        // 0x005e26f0: b 0x5e27c0
    *(uint32_t*)((s1) + 0xc5c) = v1;                            // 0x005e26f4: sw $v1, 0xc5c($s1)
label_0x5e26f8:
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005e26f8: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x005e26fc: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x005e2700: lwc1 $f0, 0xd1c($s1)
    a1 = a0;                                                    // 0x005e2704: move $a1, $a0
    a2 = s1 + 0xd18;                                            // 0x005e2708: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005e270c: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005e2710: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x005e2714: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005e2718: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005e271c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005e2720: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e2724: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e2728: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e275c;                           // 0x005e272c: bgez $v0, 0x5e275c
    /* nop */                                                   // 0x005e2730: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2734: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005e2738: move $a0, $s1
    a1 = 7;                                                     // 0x005e273c: addiu $a1, $zero, 7
    v0 = v0 + 1;                                                // 0x005e2740: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e2744: sb $v0, 0xa($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005e2748: lwc1 $f0, 0x170($s1)
    func_005e3fc0();  // 5e3fc0                                 // 0x005e274c: jal 0x5e3fc0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005e2750: swc1 $f0, 0x3c($s1)
    goto label_0x5e27c0;                                        // 0x005e2754: b 0x5e27c0
    /* nop */                                                   // 0x005e2758: nop 
label_0x5e275c:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005e275c: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x005e2760: jal 0x55eb00
    a0 = s1;                                                    // 0x005e2764: move $a0, $s1
    goto label_0x5e27c0;                                        // 0x005e2768: b 0x5e27c0
    /* nop */                                                   // 0x005e276c: nop 
label_0x5e2770:
    v0 = 0x3f80 << 16;                                          // 0x005e2770: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2774: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e2778: jal 0x55eb00
    a0 = s1;                                                    // 0x005e277c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2780: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2784: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e27c0;                           // 0x005e2788: blez $v1, 0x5e27c0
    /* nop */                                                   // 0x005e278c: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005e2790: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x5e27b4;                           // 0x005e2794: blez $v0, 0x5e27b4
    a0 = s1;                                                    // 0x005e2798: move $a0, $s1
    a0 = s1;                                                    // 0x005e279c: move $a0, $s1
    a1 = 1;                                                     // 0x005e27a0: addiu $a1, $zero, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e27a4: jal 0x5e3b10
    a2 = 4;                                                     // 0x005e27a8: addiu $a2, $zero, 4
    goto label_0x5e27c0;                                        // 0x005e27ac: b 0x5e27c0
    /* nop */                                                   // 0x005e27b0: nop 
label_0x5e27b4:
    a1 = 4;                                                     // 0x005e27b4: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e27b8: jal 0x5e3b10
    a2 = 6;                                                     // 0x005e27bc: addiu $a2, $zero, 6
label_0x5e27c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e27c0: ld $ra, 0x20($sp)
label_0x5e27c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e27c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e27c8: lq $s0, 0($sp)
    return;                                                     // 0x005e27cc: jr $ra
    sp = sp + 0x50;                                             // 0x005e27d0: addiu $sp, $sp, 0x50
}