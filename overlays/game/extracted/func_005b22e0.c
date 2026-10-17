void func_005b22e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005b22e0: addiu $sp, $sp, -0xe0
    t0 = 0x72 << 16;                                            // 0x005b22e4: lui $t0, 0x72
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005b22e8: sd $ra, 0x80($sp)
    t0 = 0x00719e20;  // t0 + -0x61e0                           // 0x005b22ec: addiu $t0, $t0, -0x61e0
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005b22f0: sq $s6, 0x70($sp)
    a3 = sp + 0x90;                                             // 0x005b22f4: addiu $a3, $sp, 0x90
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005b22f8: sq $s5, 0x60($sp)
    a2 = 2;                                                     // 0x005b22fc: addiu $a2, $zero, 2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005b2300: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b2304: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b2308: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b230c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b2310: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005b2314: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b2318: swc1 $f20, 0($sp)
label_0x5b231c:
    v1 = *(vec128_t*)(t0);                                      // 0x005b231c: lq $v1, 0($t0)
    a2 = a2 + -1;                                               // 0x005b2320: addiu $a2, $a2, -1
    *(vec128_t*)(a3) = v1;                                      // 0x005b2324: sq $v1, 0($a3)
    t0 = t0 + 0x10;                                             // 0x005b2328: addiu $t0, $t0, 0x10
    a3 = a3 + 0x10;                                             // 0x005b232c: addiu $a3, $a3, 0x10
    if (a2 > 0) goto label_0x5b231c;                            // 0x005b2330: bgtz $a2, 0x5b231c
    /* nop */                                                   // 0x005b2334: nop 
    v1 = *(int64_t*)(t0);                                       // 0x005b2338: ld $v1, 0($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x005b233c: lwc1 $f0, 8($t0)
    t1 = -2;                                                    // 0x005b2340: addiu $t1, $zero, -2
    *(uint64_t*)(a3) = v1;                                      // 0x005b2344: sd $v1, 0($a3)
    if (a0 == 0) goto label_0x5b23c4;                           // 0x005b2348: beqz $a0, 0x5b23c4
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x005b234c: swc1 $f0, 8($a3)
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x005b2350: lbu $a2, 2($a0)
    if (a2 != 0) goto label_0x5b2370;                           // 0x005b2354: bnez $a2, 0x5b2370
    v1 = 2;                                                     // 0x005b2358: addiu $v1, $zero, 2
    v1 = 0x3f80 << 16;                                          // 0x005b235c: lui $v1, 0x3f80
    t1 = 0xa;                                                   // 0x005b2360: addiu $t1, $zero, 0xa
    FPU_F21 = v1;  // move to FPU (bit copy)                    // 0x005b2364: mtc1 $v1, $f21
    goto label_0x5b23c4;                                        // 0x005b2368: b 0x5b23c4
    s0 = 8;                                                     // 0x005b236c: addiu $s0, $zero, 8
label_0x5b2370:
    if (a2 != v1) goto label_0x5b23c8;                          // 0x005b2370: bne $a2, $v1, 0x5b23c8
    at = (t1 < -1) ? 1 : 0;                                     // 0x005b2374: slti $at, $t1, -1
    a2 = *(uint8_t*)((a0) + 3);                                 // 0x005b2378: lbu $a2, 3($a0)
    v1 = 0x72 << 16;                                            // 0x005b237c: lui $v1, 0x72
    v1 = 0x00719d70;  // v1 + -0x6290                           // 0x005b2380: addiu $v1, $v1, -0x6290
    v1 = v1 + a2;                                               // 0x005b2384: addu $v1, $v1, $a2
    t1 = *(int8_t*)(v1);                                        // 0x005b2388: lb $t1, 0($v1)
    at = (t1 < 0) ? 1 : 0;                                      // 0x005b238c: slti $at, $t1, 0
    if (at != 0) goto label_0x5b23c4;                           // 0x005b2390: bnez $at, 0x5b23c4
    v1 = t1 << 2;                                               // 0x005b2394: sll $v1, $t1, 2
    a2 = 0x72 << 16;                                            // 0x005b2398: lui $a2, 0x72
    v1 = v1 + sp;                                               // 0x005b239c: addu $v1, $v1, $sp
    a3 = t1 << 3;                                               // 0x005b23a0: sll $a3, $t1, 3
    FPU_F21 = *(float*)((v1) + 0x90);  // Load float            // 0x005b23a4: lwc1 $f21, 0x90($v1)
    a2 = 0x00719dc0;  // a2 + -0x6240                           // 0x005b23a8: addiu $a2, $a2, -0x6240
    a2 = a2 + a3;                                               // 0x005b23ac: addu $a2, $a2, $a3
    t1 = *(int32_t*)(a2);                                       // 0x005b23b0: lw $t1, 0($a2)
    v1 = 0x72 << 16;                                            // 0x005b23b4: lui $v1, 0x72
    v1 = 0x00719dc4;  // v1 + -0x623c                           // 0x005b23b8: addiu $v1, $v1, -0x623c
    v1 = v1 + a3;                                               // 0x005b23bc: addu $v1, $v1, $a3
    s0 = *(int32_t*)(v1);                                       // 0x005b23c0: lw $s0, 0($v1)
label_0x5b23c4:
    at = (t1 < -1) ? 1 : 0;                                     // 0x005b23c4: slti $at, $t1, -1
label_0x5b23c8:
    if (at != 0) goto label_0x5b2704;                           // 0x005b23c8: bnez $at, 0x5b2704
    /* nop */                                                   // 0x005b23cc: nop 
    v0 = -1;                                                    // 0x005b23d0: addiu $v0, $zero, -1
    if (t1 != v0) goto label_0x5b2410;                          // 0x005b23d4: bne $t1, $v0, 0x5b2410
    /* nop */                                                   // 0x005b23d8: nop 
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005b23dc: lwc1 $f2, 0($a1)
    v0 = 0x3f00 << 16;                                          // 0x005b23e0: lui $v0, 0x3f00
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005b23e4: lwc1 $f1, 4($a1)
    v1 = sp + 0xc0;                                             // 0x005b23e8: addiu $v1, $sp, 0xc0
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005b23ec: lwc1 $f0, 8($a1)
    s0 = 3;                                                     // 0x005b23f0: addiu $s0, $zero, 3
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x005b23f4: mtc1 $v0, $f21
    v0 = 0x4148 << 16;                                          // 0x005b23f8: lui $v0, 0x4148
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005b23fc: mtc1 $v0, $f20
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005b2400: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005b2404: swc1 $f1, 4($v1)
    goto label_0x5b2478;                                        // 0x005b2408: b 0x5b2478
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005b240c: swc1 $f0, 8($v1)
label_0x5b2410:
    a2 = *(int32_t*)((a0) + 0x34);                              // 0x005b2410: lw $a2, 0x34($a0)
    a1 = t1 << 2;                                               // 0x005b2414: sll $a1, $t1, 2
    v0 = 0x4248 << 16;                                          // 0x005b2418: lui $v0, 0x4248
    v1 = sp + 0xc0;                                             // 0x005b241c: addiu $v1, $sp, 0xc0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2420: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b2424: nop 
    FPU_F20 = FPU_F0 * FPU_F21;                                 // 0x005b2428: mul.s $f20, $f0, $f21
    v0 = 0x40;                                                  // 0x005b242c: addiu $v0, $zero, 0x40
    a1 = a1 + a2;                                               // 0x005b2430: addu $a1, $a1, $a2
    a1 = *(int32_t*)((a1) + 0x820);                             // 0x005b2434: lw $a1, 0x820($a1)
    FPU_F2 = *(float*)((a1) + 0x30);  // Load float             // 0x005b2438: lwc1 $f2, 0x30($a1)
    FPU_F1 = *(float*)((a1) + 0x34);  // Load float             // 0x005b243c: lwc1 $f1, 0x34($a1)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x005b2440: lwc1 $f0, 0x38($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005b2444: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005b2448: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005b244c: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((a0) + 0x142);                             // 0x005b2450: lbu $v1, 0x142($a0)
    if (v1 != v0) goto label_0x5b2468;                          // 0x005b2454: bne $v1, $v0, 0x5b2468
    v0 = 0x37;                                                  // 0x005b2458: addiu $v0, $zero, 0x37
    FPU_F0 = *(float*)((gp) + -0x7ea4);  // Load float          // 0x005b245c: lwc1 $f0, -0x7ea4($gp)
    goto label_0x5b2478;                                        // 0x005b2460: b 0x5b2478
    FPU_F21 = FPU_F21 * FPU_F0;                                 // 0x005b2464: mul.s $f21, $f21, $f0
label_0x5b2468:
    if (v1 == v0) goto label_0x5b2478;                          // 0x005b2468: beq $v1, $v0, 0x5b2478
    /* nop */                                                   // 0x005b246c: nop 
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x005b2470: lwc1 $f0, -0x7f14($gp)
    FPU_F21 = FPU_F21 * FPU_F0;                                 // 0x005b2474: mul.s $f21, $f21, $f0
label_0x5b2478:
    v0 = 1 << 16;                                               // 0x005b2478: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b247c: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b2480: move $a0, $zero
    a1 = sp + 0xc0;                                             // 0x005b2484: addiu $a1, $sp, 0xc0
    a2 = 0;                                                     // 0x005b2488: move $a2, $zero
    a3 = 0x8f;                                                  // 0x005b248c: addiu $a3, $zero, 0x8f
    t0 = 0;                                                     // 0x005b2490: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2494: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b2498: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b249c: addiu $t2, $t2, -0x78e0
    s1 = v0;                                                    // 0x005b24a0: move $s1, $v0
    func_0068e020();  // 68e020                                 // 0x005b24a4: jal 0x68e020
    a0 = sp + 0xc0;                                             // 0x005b24a8: addiu $a0, $sp, 0xc0
    if (s1 == 0) goto label_0x5b2704;                           // 0x005b24ac: beqz $s1, 0x5b2704
    /* nop */                                                   // 0x005b24b0: nop 
    v0 = 0x24;                                                  // 0x005b24b4: addiu $v0, $zero, 0x24
    a0 = 1;                                                     // 0x005b24b8: addiu $a0, $zero, 1
    *(uint16_t*)((s1) + 0x23e) = v0;                            // 0x005b24bc: sh $v0, 0x23e($s1)
    *(float*)((s1) + 0xec) = FPU_F20;  // Store float           // 0x005b24c0: swc1 $f20, 0xec($s1)
    *(float*)((s1) + 0xbc) = FPU_F21;  // Store float           // 0x005b24c4: swc1 $f21, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F21;  // Store float           // 0x005b24c8: swc1 $f21, 0xb8($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b24cc: jal 0x1ae5c0
    *(float*)((s1) + 0xb4) = FPU_F21;  // Store float           // 0x005b24d0: swc1 $f21, 0xb4($s1)
    a1 = v0 & 0xffff;                                           // 0x005b24d4: andi $a1, $v0, 0xffff
    s1 = 0;                                                     // 0x005b24d8: move $s1, $zero
    s4 = sp + 0xc4;                                             // 0x005b24dc: addiu $s4, $sp, 0xc4
    s3 = sp + 0xd4;                                             // 0x005b24e0: addiu $s3, $sp, 0xd4
    s2 = sp + 0xc8;                                             // 0x005b24e4: addiu $s2, $sp, 0xc8
    goto label_0x5b26f8;                                        // 0x005b24e8: b 0x5b26f8
    s6 = sp + 0xd8;                                             // 0x005b24ec: addiu $s6, $sp, 0xd8
label_0x5b24f0:
    v0 = 0x8c;                                                  // 0x005b24f0: addiu $v0, $zero, 0x8c
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x005b24f4: divu $zero, $a1, $v0
    /* nop */                                                   // 0x005b24f8: nop 
    /* nop */                                                   // 0x005b24fc: nop 
    v0 = hi;                                                    // 0x005b2500: mfhi $v0
    if (v0 < 0) goto label_0x5b2518;                            // 0x005b2504: bltz $v0, 0x5b2518
    v1 = (unsigned)v0 >> 1;                                     // 0x005b2508: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b250c: mtc1 $v0, $f0
    goto label_0x5b2530;                                        // 0x005b2510: b 0x5b2530
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2514: cvt.s.w $f2, $f0
label_0x5b2518:
    v0 = v0 & 1;                                                // 0x005b2518: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005b251c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b2520: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b2524: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2528: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005b252c: add.s $f2, $f2, $f2
label_0x5b2530:
    v0 = 0x428c << 16;                                          // 0x005b2530: lui $v0, 0x428c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2534: mtc1 $v0, $f1
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005b2538: lwc1 $f0, 0xc0($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b253c: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 * FPU_F21;                                  // 0x005b2540: mul.s $f1, $f1, $f21
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2544: add.s $f0, $f0, $f1
    if (a1 != 0) goto label_0x5b2558;                           // 0x005b2548: bnez $a1, 0x5b2558
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x005b254c: swc1 $f0, 0xd0($sp)
    goto label_0x5b2580;                                        // 0x005b2550: b 0x5b2580
    a0 = 0xb0;                                                  // 0x005b2554: addiu $a0, $zero, 0xb0
label_0x5b2558:
    v1 = a1 << 2;                                               // 0x005b2558: sll $v1, $a1, 2
    v0 = 0 | 0xff53;                                            // 0x005b255c: ori $v0, $zero, 0xff53
    v1 = v1 + a1;                                               // 0x005b2560: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x005b2564: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x005b2568: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005b256c: sll $v1, $v1, 4
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x005b2570: divu $zero, $v1, $v0
    /* nop */                                                   // 0x005b2574: nop 
    /* nop */                                                   // 0x005b2578: nop 
    a0 = hi;                                                    // 0x005b257c: mfhi $a0
label_0x5b2580:
    v0 = 0x8c;                                                  // 0x005b2580: addiu $v0, $zero, 0x8c
    lo = (unsigned)a0 / (unsigned)v0; hi = (unsigned)a0 % (unsigned)v0;  // 0x005b2584: divu $zero, $a0, $v0
    /* nop */                                                   // 0x005b2588: nop 
    /* nop */                                                   // 0x005b258c: nop 
    v0 = hi;                                                    // 0x005b2590: mfhi $v0
    if (v0 < 0) goto label_0x5b25a8;                            // 0x005b2594: bltz $v0, 0x5b25a8
    v1 = (unsigned)v0 >> 1;                                     // 0x005b2598: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b259c: mtc1 $v0, $f0
    goto label_0x5b25c0;                                        // 0x005b25a0: b 0x5b25c0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b25a4: cvt.s.w $f2, $f0
label_0x5b25a8:
    v0 = v0 & 1;                                                // 0x005b25a8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005b25ac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b25b0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b25b4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b25b8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005b25bc: add.s $f2, $f2, $f2
label_0x5b25c0:
    v0 = 0x428c << 16;                                          // 0x005b25c0: lui $v0, 0x428c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b25c4: mtc1 $v0, $f1
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x005b25c8: lwc1 $f0, 0($s4)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b25cc: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 * FPU_F21;                                  // 0x005b25d0: mul.s $f1, $f1, $f21
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b25d4: add.s $f0, $f0, $f1
    if (a0 != 0) goto label_0x5b25e8;                           // 0x005b25d8: bnez $a0, 0x5b25e8
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005b25dc: swc1 $f0, 0($s3)
    goto label_0x5b2610;                                        // 0x005b25e0: b 0x5b2610
    s5 = 0xb0;                                                  // 0x005b25e4: addiu $s5, $zero, 0xb0
label_0x5b25e8:
    v1 = a0 << 2;                                               // 0x005b25e8: sll $v1, $a0, 2
    v0 = 0 | 0xff53;                                            // 0x005b25ec: ori $v0, $zero, 0xff53
    v1 = v1 + a0;                                               // 0x005b25f0: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005b25f4: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x005b25f8: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b25fc: sll $v1, $v1, 4
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x005b2600: divu $zero, $v1, $v0
    /* nop */                                                   // 0x005b2604: nop 
    /* nop */                                                   // 0x005b2608: nop 
    s5 = hi;                                                    // 0x005b260c: mfhi $s5
label_0x5b2610:
    v0 = 0x8c;                                                  // 0x005b2610: addiu $v0, $zero, 0x8c
    lo = (unsigned)s5 / (unsigned)v0; hi = (unsigned)s5 % (unsigned)v0;  // 0x005b2614: divu $zero, $s5, $v0
    /* nop */                                                   // 0x005b2618: nop 
    /* nop */                                                   // 0x005b261c: nop 
    v0 = hi;                                                    // 0x005b2620: mfhi $v0
    if (v0 < 0) goto label_0x5b2638;                            // 0x005b2624: bltz $v0, 0x5b2638
    v1 = (unsigned)v0 >> 1;                                     // 0x005b2628: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b262c: mtc1 $v0, $f0
    goto label_0x5b2650;                                        // 0x005b2630: b 0x5b2650
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2634: cvt.s.w $f2, $f0
label_0x5b2638:
    v0 = v0 & 1;                                                // 0x005b2638: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005b263c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b2640: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b2644: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2648: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005b264c: add.s $f2, $f2, $f2
label_0x5b2650:
    v0 = 0x428c << 16;                                          // 0x005b2650: lui $v0, 0x428c
    t2 = 0x63 << 16;                                            // 0x005b2654: lui $t2, 0x63
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2658: mtc1 $v0, $f1
    a0 = 0;                                                     // 0x005b265c: move $a0, $zero
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005b2660: lwc1 $f0, 0($s2)
    a1 = sp + 0xd0;                                             // 0x005b2664: addiu $a1, $sp, 0xd0
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b2668: sub.s $f1, $f2, $f1
    v0 = 1 << 16;                                               // 0x005b266c: lui $v0, 1
    a2 = 0;                                                     // 0x005b2670: move $a2, $zero
    a3 = 0x90;                                                  // 0x005b2674: addiu $a3, $zero, 0x90
    t0 = -1;                                                    // 0x005b2678: addiu $t0, $zero, -1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b267c: ori $t1, $v0, 0xa193
    t2 = 0x00628e10;  // t2 + -0x71f0                           // 0x005b2680: addiu $t2, $t2, -0x71f0
    FPU_F1 = FPU_F1 * FPU_F21;                                  // 0x005b2684: mul.s $f1, $f1, $f21
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2688: add.s $f0, $f0, $f1
    func_00627180();  // 627180                                 // 0x005b268c: jal 0x627180
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005b2690: swc1 $f0, 0($s6)
    if (v0 == 0) goto label_0x5b2704;                           // 0x005b2694: beqz $v0, 0x5b2704
    /* nop */                                                   // 0x005b2698: nop 
    if (s5 != 0) goto label_0x5b26ac;                           // 0x005b269c: bnez $s5, 0x5b26ac
    a0 = s5 << 2;                                               // 0x005b26a0: sll $a0, $s5, 2
    goto label_0x5b26d0;                                        // 0x005b26a4: b 0x5b26d0
    a1 = 0xb0;                                                  // 0x005b26a8: addiu $a1, $zero, 0xb0
label_0x5b26ac:
    v1 = 0 | 0xff53;                                            // 0x005b26ac: ori $v1, $zero, 0xff53
    a0 = a0 + s5;                                               // 0x005b26b0: addu $a0, $a0, $s5
    a0 = a0 << 1;                                               // 0x005b26b4: sll $a0, $a0, 1
    a0 = a0 + s5;                                               // 0x005b26b8: addu $a0, $a0, $s5
    a0 = a0 << 4;                                               // 0x005b26bc: sll $a0, $a0, 4
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x005b26c0: divu $zero, $a0, $v1
    /* nop */                                                   // 0x005b26c4: nop 
    /* nop */                                                   // 0x005b26c8: nop 
    a1 = hi;                                                    // 0x005b26cc: mfhi $a1
label_0x5b26d0:
    a0 = a1 & 0xf;                                              // 0x005b26d0: andi $a0, $a1, 0xf
    v1 = 0x26;                                                  // 0x005b26d4: addiu $v1, $zero, 0x26
    *(uint16_t*)((v0) + 0xc) = a0;                              // 0x005b26d8: sh $a0, 0xc($v0)
    s1 = s1 + 1;                                                // 0x005b26dc: addiu $s1, $s1, 1
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b26e0: sh $v1, 0x23e($v0)
    *(uint16_t*)((v0) + 0x94) = a1;                             // 0x005b26e4: sh $a1, 0x94($v0)
    *(float*)((v0) + 0xec) = FPU_F20;  // Store float           // 0x005b26e8: swc1 $f20, 0xec($v0)
    *(float*)((v0) + 0xbc) = FPU_F21;  // Store float           // 0x005b26ec: swc1 $f21, 0xbc($v0)
    *(float*)((v0) + 0xb8) = FPU_F21;  // Store float           // 0x005b26f0: swc1 $f21, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F21;  // Store float           // 0x005b26f4: swc1 $f21, 0xb4($v0)
label_0x5b26f8:
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x005b26f8: slt $v1, $s1, $s0
    if (v1 != 0) goto label_0x5b24f0;                           // 0x005b26fc: bnez $v1, 0x5b24f0
    /* nop */                                                   // 0x005b2700: nop 
label_0x5b2704:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005b2704: ld $ra, 0x80($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005b2708: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005b270c: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b2710: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005b2714: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005b2718: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b271c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b2720: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b2724: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2728: lq $s0, 0x10($sp)
    return;                                                     // 0x005b272c: jr $ra
    sp = sp + 0xe0;                                             // 0x005b2730: addiu $sp, $sp, 0xe0
}