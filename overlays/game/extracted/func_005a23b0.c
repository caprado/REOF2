void func_005a23b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a23b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a23b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a23b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a23bc: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005a23c0: lw $v0, 0xbb8($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005a23c4: lbu $s0, 0xbb2($a0)
    v0 = v0 & 8;                                                // 0x005a23c8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x5a23d8;                           // 0x005a23cc: beqz $v0, 0x5a23d8
    s1 = a0;                                                    // 0x005a23d0: move $s1, $a0
    s0 = 3;                                                     // 0x005a23d4: daddiu $s0, $zero, 3
label_0x5a23d8:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005a23d8: lhu $v1, 0x546($s1)
    v0 = 0xff;                                                  // 0x005a23dc: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x005a23e0: move $a0, $s1
    v1 = v1 | 0x18;                                             // 0x005a23e4: ori $v1, $v1, 0x18
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005a23e8: sh $v1, 0x546($s1)
    func_0063b190();  // 63b190                                 // 0x005a23ec: jal 0x63b190
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x005a23f0: sb $v0, 0x32($s1)
    if (v0 == 0) goto label_0x5a2400;                           // 0x005a23f4: beqz $v0, 0x5a2400
    /* nop */                                                   // 0x005a23f8: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a23fc: sb $zero, 0xa($s1)
label_0x5a2400:
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005a2400: lb $v1, 1($s1)
    if (v1 == 0) goto label_0x5a2910;                           // 0x005a2404: beqz $v1, 0x5a2910
    /* nop */                                                   // 0x005a2408: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x005a240c: lbu $a0, 0xa($s1)
    v1 = 0xb;                                                   // 0x005a2410: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5a284c;                          // 0x005a2414: beq $a0, $v1, 0x5a284c
    v1 = 0xa;                                                   // 0x005a2418: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a2654;                          // 0x005a241c: beq $a0, $v1, 0x5a2654
    /* nop */                                                   // 0x005a2420: nop 
    v1 = 2;                                                     // 0x005a2424: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a262c;                          // 0x005a2428: beq $a0, $v1, 0x5a262c
    a1 = 1;                                                     // 0x005a242c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a2488;                          // 0x005a2430: beq $a0, $a1, 0x5a2488
    /* nop */                                                   // 0x005a2434: nop 
    if (a0 == 0) goto label_0x5a2448;                           // 0x005a2438: beqz $a0, 0x5a2448
    v1 = a0 + 1;                                                // 0x005a243c: addiu $v1, $a0, 1
    goto label_0x5a2914;                                        // 0x005a2440: b 0x5a2914
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a2444: ld $ra, 0x20($sp)
label_0x5a2448:
    v0 = 0xa0;                                                  // 0x005a2448: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a244c: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x005a2450: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x005a2454: sb $v0, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x005a2458: sb $a1, 0xd14($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a245c: lw $v0, 0xbb8($s1)
    v0 = v0 | 0x40;                                             // 0x005a2460: ori $v0, $v0, 0x40
    func_0063b140();  // 63b140                                 // 0x005a2464: jal 0x63b140
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a2468: sw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x005a246c: move $a0, $s1
    func_005a6cd0();  // 5a6cd0                                 // 0x005a2470: jal 0x5a6cd0
    a1 = 0;                                                     // 0x005a2474: move $a1, $zero
    a0 = s1;                                                    // 0x005a2478: move $a0, $s1
    func_006399e0();  // 6399e0                                 // 0x005a247c: jal 0x6399e0
    a1 = 4;                                                     // 0x005a2480: addiu $a1, $zero, 4
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005a2484: sh $zero, 0x540($s1)
label_0x5a2488:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005a2488: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005a248c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x005a2490: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005a2494: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a2498: sb $v0, 0xa($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a249c: lw $v1, 0xbb8($s1)
    v1 = v1 & 8;                                                // 0x005a24a0: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5a24d0;                           // 0x005a24a4: beqz $v1, 0x5a24d0
    /* nop */                                                   // 0x005a24a8: nop 
    v0 = 0x4120 << 16;                                          // 0x005a24ac: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a24b0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a24b4: mtc1 $zero, $f12
    a1 = 0x1026;                                                // 0x005a24b8: addiu $a1, $zero, 0x1026
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a24bc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a24c0: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a24c4: sb $zero, 0xb($s1)
    goto label_0x5a25c8;                                        // 0x005a24c8: b 0x5a25c8
    v1 = *(int16_t*)((s1) + 0x544);                             // 0x005a24cc: lh $v1, 0x544($s1)
label_0x5a24d0:
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x005a24d0: lh $a0, 0x520($s1)
    v1 = 0x1044;                                                // 0x005a24d4: addiu $v1, $zero, 0x1044
    if (a0 == v1) goto label_0x5a2514;                          // 0x005a24d8: beq $a0, $v1, 0x5a2514
    v1 = 0x1043;                                                // 0x005a24dc: addiu $v1, $zero, 0x1043
    if (a0 == v1) goto label_0x5a24f0;                          // 0x005a24e0: beq $a0, $v1, 0x5a24f0
    /* nop */                                                   // 0x005a24e4: nop 
    goto label_0x5a253c;                                        // 0x005a24e8: b 0x5a253c
    a0 = s0 & 0xff;                                             // 0x005a24ec: andi $a0, $s0, 0xff
label_0x5a24f0:
    v0 = 0x4120 << 16;                                          // 0x005a24f0: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a24f4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a24f8: mtc1 $zero, $f12
    a1 = 0x1026;                                                // 0x005a24fc: addiu $a1, $zero, 0x1026
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2500: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2504: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a2508: sb $zero, 0xb($s1)
    goto label_0x5a25c4;                                        // 0x005a250c: b 0x5a25c4
    /* nop */                                                   // 0x005a2510: nop 
label_0x5a2514:
    v0 = 0x4120 << 16;                                          // 0x005a2514: lui $v0, 0x4120
    v1 = 1;                                                     // 0x005a2518: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a251c: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005a2520: sb $v1, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2524: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005a2528: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x005a252c: jal 0x5a4bf0
    a1 = 0x1026;                                                // 0x005a2530: addiu $a1, $zero, 0x1026
    goto label_0x5a25c4;                                        // 0x005a2534: b 0x5a25c4
    /* nop */                                                   // 0x005a2538: nop 
label_0x5a253c:
    v1 = 3;                                                     // 0x005a253c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a25ac;                          // 0x005a2540: beq $a0, $v1, 0x5a25ac
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a2544: sb $zero, 0xb($s1)
    v1 = 2;                                                     // 0x005a2548: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a258c;                          // 0x005a254c: beq $a0, $v1, 0x5a258c
    v1 = 1;                                                     // 0x005a2550: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a256c;                          // 0x005a2554: beq $a0, $v1, 0x5a256c
    /* nop */                                                   // 0x005a2558: nop 
    if (a0 == 0) goto label_0x5a256c;                           // 0x005a255c: beqz $a0, 0x5a256c
    /* nop */                                                   // 0x005a2560: nop 
    goto label_0x5a25c4;                                        // 0x005a2564: b 0x5a25c4
    /* nop */                                                   // 0x005a2568: nop 
label_0x5a256c:
    v0 = 0x4120 << 16;                                          // 0x005a256c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a2570: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2574: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2578: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a257c: jal 0x5a4bf0
    a1 = 0x1024;                                                // 0x005a2580: addiu $a1, $zero, 0x1024
    goto label_0x5a25c4;                                        // 0x005a2584: b 0x5a25c4
    /* nop */                                                   // 0x005a2588: nop 
label_0x5a258c:
    v0 = 0x4120 << 16;                                          // 0x005a258c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a2590: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2594: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2598: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a259c: jal 0x5a4bf0
    a1 = 0x1025;                                                // 0x005a25a0: addiu $a1, $zero, 0x1025
    goto label_0x5a25c4;                                        // 0x005a25a4: b 0x5a25c4
    /* nop */                                                   // 0x005a25a8: nop 
label_0x5a25ac:
    v0 = 0x4120 << 16;                                          // 0x005a25ac: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a25b0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a25b4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a25b8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a25bc: jal 0x5a4bf0
    a1 = 0x1026;                                                // 0x005a25c0: addiu $a1, $zero, 0x1026
label_0x5a25c4:
    v1 = *(int16_t*)((s1) + 0x544);                             // 0x005a25c4: lh $v1, 0x544($s1)
label_0x5a25c8:
    at = 0x31 << 16;                                            // 0x005a25c8: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x005a25cc: ori $v1, $v1, 1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x005a25d0: sh $v1, 0x544($s1)
    *(uint32_t*)((s1) + 0xba8) = 0;                             // 0x005a25d4: sw $zero, 0xba8($s1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005a25d8: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5a2608;                           // 0x005a25dc: beqz $v1, 0x5a2608
    /* nop */                                                   // 0x005a25e0: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005a25e4: lwc1 $f0, 0x1e8($s1)
    v1 = 0x4000 << 16;                                          // 0x005a25e8: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a25ec: mtc1 $v1, $f1
    /* nop */                                                   // 0x005a25f0: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x005a25f4: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x005a25f8: nop 
    /* nop */                                                   // 0x005a25fc: nop 
    goto label_0x5a260c;                                        // 0x005a2600: b 0x5a260c
    /* nop */                                                   // 0x005a2604: nop 
label_0x5a2608:
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005a2608: lwc1 $f1, 0x1e8($s1)
label_0x5a260c:
    v1 = 0x3f80 << 16;                                          // 0x005a260c: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a2610: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a2614: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a2618: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a261c: nop 
    /* nop */                                                   // 0x005a2620: nop 
    goto label_0x5a2910;                                        // 0x005a2624: b 0x5a2910
    *(float*)((s1) + 0xbac) = FPU_F0;  // Store float           // 0x005a2628: swc1 $f0, 0xbac($s1)
label_0x5a262c:
    v0 = 0x3f80 << 16;                                          // 0x005a262c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2630: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2634: jal 0x55eb00
    a0 = s1;                                                    // 0x005a2638: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005a263c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a2640: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5a2910;                           // 0x005a2644: blez $v1, 0x5a2910
    v1 = 0xa;                                                   // 0x005a2648: addiu $v1, $zero, 0xa
    goto label_0x5a2910;                                        // 0x005a264c: b 0x5a2910
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a2650: sb $v1, 0xa($s1)
label_0x5a2654:
    v0 = a0 + 1;                                                // 0x005a2654: addiu $v0, $a0, 1
    v1 = 0xa0;                                                  // 0x005a2658: addiu $v1, $zero, 0xa0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a265c: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005a2660: move $a0, $s1
    v0 = 1;                                                     // 0x005a2664: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x005a2668: sb $v1, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x005a266c: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x005a2670: sb $v0, 0xd14($s1)
    a0 = s1;                                                    // 0x005a2674: move $a0, $s1
    func_005a6cd0();  // 5a6cd0                                 // 0x005a2678: jal 0x5a6cd0
    a1 = 0;                                                     // 0x005a267c: move $a1, $zero
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a2680: lw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x005a2684: move $a0, $s1
    v0 = v0 | 0x40;                                             // 0x005a2688: ori $v0, $v0, 0x40
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a268c: sw $v0, 0xbb8($s1)
    func_0055eff0();  // 55eff0                                 // 0x005a2690: jal 0x55eff0
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005a2694: sh $zero, 0x540($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005a2698: lw $v0, 0x34($s1)
    a0 = s1 + 0x38;                                             // 0x005a269c: addiu $a0, $s1, 0x38
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x005a26a0: lw $v0, 0x874($v0)
    func_00349ed0();  // 349ed0                                 // 0x005a26a4: jal 0x349ed0
    a1 = v0 + 0x30;                                             // 0x005a26a8: addiu $a1, $v0, 0x30
    v1 = (int64_t)v0 << 0x30;                                   // 0x005a26ac: dsll32 $v1, $v0, 0x10
    at = 0 | 0x8000;                                            // 0x005a26b0: ori $at, $zero, 0x8000
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005a26b4: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a26b8: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005a26bc: subu $v0, $v1, $v0
    v0 = v0 + 0x4000;                                           // 0x005a26c0: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x005a26c4: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x005a26c8: slt $at, $v0, $at
    if (at == 0) goto label_0x5a26f4;                           // 0x005a26cc: beqz $at, 0x5a26f4
    /* nop */                                                   // 0x005a26d0: nop 
    v0 = 0x4120 << 16;                                          // 0x005a26d4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a26d8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a26dc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a26e0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a26e4: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x005a26e8: addiu $a1, $zero, 0x1043
    goto label_0x5a2714;                                        // 0x005a26ec: b 0x5a2714
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a26f0: sb $zero, 0xb($s1)
label_0x5a26f4:
    v0 = 0x4120 << 16;                                          // 0x005a26f4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a26f8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a26fc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2700: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2704: jal 0x5a4bf0
    a1 = 0x1044;                                                // 0x005a2708: addiu $a1, $zero, 0x1044
    v0 = 1;                                                     // 0x005a270c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x005a2710: sb $v0, 0xb($s1)
label_0x5a2714:
    func_0055efb0();  // 55efb0                                 // 0x005a2714: jal 0x55efb0
    a0 = s1;                                                    // 0x005a2718: move $a0, $s1
    func_0063bd60();  // 63bd60                                 // 0x005a271c: jal 0x63bd60
    /* nop */                                                   // 0x005a2720: nop 
    v1 = 0x42c8 << 16;                                          // 0x005a2724: lui $v1, 0x42c8
    a0 = 0x3f80 << 16;                                          // 0x005a2728: lui $a0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005a272c: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005a2730: mtc1 $a0, $f1
    /* nop */                                                   // 0x005a2734: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005a2738: div.s $f0, $f0, $f2
    v1 = 0x4f00 << 16;                                          // 0x005a273c: lui $v1, 0x4f00
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a2740: sub.s $f0, $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x005a2744: add.s $f1, $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a2748: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a274c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a2750: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a276c;                          // 0x005a2754: bc1t 0x5a276c
    /* nop */                                                   // 0x005a2758: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a275c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a2760: mfc1 $a0, $f1
    goto label_0x5a2788;                                        // 0x005a2764: b 0x5a2788
    *(uint16_t*)((s1) + 0xc6c) = a0;                            // 0x005a2768: sh $a0, 0xc6c($s1)
label_0x5a276c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005a276c: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005a2770: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a2774: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a2778: mfc1 $a0, $f1
    /* nop */                                                   // 0x005a277c: nop 
    a0 = a0 | v1;                                               // 0x005a2780: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0xc6c) = a0;                            // 0x005a2784: sh $a0, 0xc6c($s1)
label_0x5a2788:
    v1 = 1;                                                     // 0x005a2788: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005a278c: lbu $a0, 2($s1)
    if (a0 != v1) goto label_0x5a27d8;                          // 0x005a2790: bne $a0, $v1, 0x5a27d8
    /* nop */                                                   // 0x005a2794: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a2798: lw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x005a279c: move $a0, $s1
    a1 = 0;                                                     // 0x005a27a0: move $a1, $zero
    v0 = v0 | 0xc0;                                             // 0x005a27a4: ori $v0, $v0, 0xc0
    func_005ca1f0();  // 5ca1f0                                 // 0x005a27a8: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a27ac: sw $v0, 0xbb8($s1)
    v0 = 0xa0;                                                  // 0x005a27b0: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x005a27b4: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x005a27b8: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x005a27bc: move $a0, $s1
    v0 = 1;                                                     // 0x005a27c0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a27c4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005a27c8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a27cc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a27d0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a27d4: sb $zero, 0xb($s1)
label_0x5a27d8:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005a27d8: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x5a2910;                           // 0x005a27dc: bnez $v1, 0x5a2910
    /* nop */                                                   // 0x005a27e0: nop 
    func_001afb10();  // 1afb10                                 // 0x005a27e4: jal 0x1afb10
    /* nop */                                                   // 0x005a27e8: nop 
    v1 = 1;                                                     // 0x005a27ec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a2910;                          // 0x005a27f0: bne $v0, $v1, 0x5a2910
    /* nop */                                                   // 0x005a27f4: nop 
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x005a27f8: lbu $v1, 0xbb4($s1)
    if (v1 == 0) goto label_0x5a2910;                           // 0x005a27fc: beqz $v1, 0x5a2910
    /* nop */                                                   // 0x005a2800: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a2804: lw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x005a2808: move $a0, $s1
    a1 = 0;                                                     // 0x005a280c: move $a1, $zero
    v0 = v0 | 0xc0;                                             // 0x005a2810: ori $v0, $v0, 0xc0
    func_005ca1f0();  // 5ca1f0                                 // 0x005a2814: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a2818: sw $v0, 0xbb8($s1)
    v0 = 0xa0;                                                  // 0x005a281c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x005a2820: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x005a2824: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x005a2828: move $a0, $s1
    v0 = 1;                                                     // 0x005a282c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a2830: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005a2834: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a2838: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a283c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a2840: sb $zero, 0xb($s1)
    goto label_0x5a2910;                                        // 0x005a2844: b 0x5a2910
    /* nop */                                                   // 0x005a2848: nop 
label_0x5a284c:
    v0 = 0x3f80 << 16;                                          // 0x005a284c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2850: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2854: jal 0x55eb00
    a0 = s1;                                                    // 0x005a2858: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a285c: lw $a0, 0xbb8($s1)
    v1 = 0x21 << 16;                                            // 0x005a2860: lui $v1, 0x21
    v1 = a0 & v1;                                               // 0x005a2864: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5a28bc;                           // 0x005a2868: beqz $v1, 0x5a28bc
    /* nop */                                                   // 0x005a286c: nop 
    v0 = a0 | 0x140;                                            // 0x005a2870: ori $v0, $a0, 0x140
    a1 = 0;                                                     // 0x005a2874: move $a1, $zero
    a0 = s1;                                                    // 0x005a2878: move $a0, $s1
    func_005ca1f0();  // 5ca1f0                                 // 0x005a287c: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a2880: sw $v0, 0xbb8($s1)
    v1 = 0xa0;                                                  // 0x005a2884: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a2888: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x005a288c: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x005a2890: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a2894: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005a2898: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a289c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a28a0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a28a4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005a28a8: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005a28ac: jal 0x65d140
    a1 = 1;                                                     // 0x005a28b0: addiu $a1, $zero, 1
    goto label_0x5a2910;                                        // 0x005a28b4: b 0x5a2910
    /* nop */                                                   // 0x005a28b8: nop 
label_0x5a28bc:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005a28bc: lbu $a0, 0xbb0($s1)
    v1 = 0x73 << 16;                                            // 0x005a28c0: lui $v1, 0x73
    v1 = 0x00728500;  // v1 + -0x7b00                           // 0x005a28c4: addiu $v1, $v1, -0x7b00
    a1 = *(int32_t*)((s1) + 0xbc4);                             // 0x005a28c8: lw $a1, 0xbc4($s1)
    a0 = a0 << 2;                                               // 0x005a28cc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a28d0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a28d4: lw $v1, 0($v1)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x005a28d8: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x5a28e8;                           // 0x005a28dc: bnez $v1, 0x5a28e8
    /* nop */                                                   // 0x005a28e0: nop 
    *(uint16_t*)((s1) + 0xc6c) = 0;                             // 0x005a28e4: sh $zero, 0xc6c($s1)
label_0x5a28e8:
    v1 = *(uint16_t*)((s1) + 0xc6c);                            // 0x005a28e8: lhu $v1, 0xc6c($s1)
    if (v1 != 0) goto label_0x5a2908;                           // 0x005a28ec: bnez $v1, 0x5a2908
    /* nop */                                                   // 0x005a28f0: nop 
    a1 = *(uint8_t*)((s1) + 0xb);                               // 0x005a28f4: lbu $a1, 0xb($s1)
    func_00633540();  // 633540                                 // 0x005a28f8: jal 0x633540
    a0 = s1;                                                    // 0x005a28fc: move $a0, $s1
    goto label_0x5a2910;                                        // 0x005a2900: b 0x5a2910
    /* nop */                                                   // 0x005a2904: nop 
label_0x5a2908:
    v1 = v1 + -1;                                               // 0x005a2908: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc6c) = v1;                            // 0x005a290c: sh $v1, 0xc6c($s1)
label_0x5a2910:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a2910: ld $ra, 0x20($sp)
label_0x5a2914:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a2914: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a2918: lq $s0, 0($sp)
    return;                                                     // 0x005a291c: jr $ra
    sp = sp + 0x30;                                             // 0x005a2920: addiu $sp, $sp, 0x30
}