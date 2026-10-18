/** @category game/state @status complete @author caprado */
void func_007d2200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d2200: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x007d2204: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d2208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d220c: sq $s0, 0($sp)
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007d2210: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7d2520;                           // 0x007d2214: bnez $v1, 0x7d2520
    /* nop */                                                   // 0x007d2218: nop 
    s0 = 0x80 << 16;                                            // 0x007d221c: lui $s0, 0x80
    a0 = 0;                                                     // 0x007d2220: move $a0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d2224: jal 0x1b7a70
    s0 = 0x008054c0;  // s0 + 0x54c0                            // 0x007d2228: addiu $s0, $s0, 0x54c0
    if (v0 == 0) goto label_0x7d2374;                           // 0x007d222c: beqz $v0, 0x7d2374
    a0 = 0x68;                                                  // 0x007d2230: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d2234: jal 0x1b7a70
    /* nop */                                                   // 0x007d2238: nop 
    if (v0 == 0) goto label_0x7d2374;                           // 0x007d223c: beqz $v0, 0x7d2374
    at = 0x80 << 16;                                            // 0x007d2240: lui $at, 0x80
    a2 = 0x7f << 16;                                            // 0x007d2244: lui $a2, 0x7f
    a3 = g_00805518;  // Global at 0x00805518                   // 0x007d2248: lw $a3, 0x5518($at)
    a0 = 0x1e;                                                  // 0x007d224c: addiu $a0, $zero, 0x1e
    a1 = 1;                                                     // 0x007d2250: addiu $a1, $zero, 1
    at = 0x80 << 16;                                            // 0x007d2254: lui $at, 0x80
    t0 = g_0080551c;  // Global at 0x0080551c                   // 0x007d2258: lw $t0, 0x551c($at)
    func_001b3340();  // 1b3340                                 // 0x007d225c: jal 0x1b3340
    a2 = 0x007f2500;  // a2 + 0x2500                            // 0x007d2260: addiu $a2, $a2, 0x2500
    v1 = g_008054e8;  // Global at 0x008054e8                   // 0x007d2264: lw $v1, 0x28($s0)
    v0 = g_0024b510;  // Global at 0x0024b510 (gp-0x5be0)       // 0x007d2268: lw $v0, -0x5be0($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007d226c: slt $at, $v0, $v1
    if (at == 0) goto label_0x7d227c;                           // 0x007d2270: beqz $at, 0x7d227c
    at = 0x31 << 16;                                            // 0x007d2274: lui $at, 0x31
    g_0024b510 = v1;  // Global at 0x0024b510 (gp-0x5be0)       // 0x007d2278: sw $v1, -0x5be0($gp)
label_0x7d227c:
    a3 = 0x7f << 16;                                            // 0x007d227c: lui $a3, 0x7f
    t0 = g_003137b2;  // Global at 0x003137b2                   // 0x007d2280: lbu $t0, 0x37b2($at)
    a0 = 0xf;                                                   // 0x007d2284: addiu $a0, $zero, 0xf
    t1 = g_008054e8;  // Global at 0x008054e8                   // 0x007d2288: lw $t1, 0x28($s0)
    a1 = 4;                                                     // 0x007d228c: addiu $a1, $zero, 4
    t2 = g_0024b510;  // Global at 0x0024b510 (gp-0x5be0)       // 0x007d2290: lw $t2, -0x5be0($gp)
    a2 = -1;                                                    // 0x007d2294: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x007d2298: jal 0x1b3190
    a3 = 0x007f2510;  // a3 + 0x2510                            // 0x007d229c: addiu $a3, $a3, 0x2510
    at = 0x31 << 16;                                            // 0x007d22a0: lui $at, 0x31
    t1 = 0x7f << 16;                                            // 0x007d22a4: lui $t1, 0x7f
    t2 = g_003137bc;  // Global at 0x003137bc                   // 0x007d22a8: lhu $t2, 0x37bc($at)
    t0 = 0x7f << 16;                                            // 0x007d22ac: lui $t0, 0x7f
    v1 = 0x7f << 16;                                            // 0x007d22b0: lui $v1, 0x7f
    v0 = 0x7f << 16;                                            // 0x007d22b4: lui $v0, 0x7f
    a3 = 0x7f << 16;                                            // 0x007d22b8: lui $a3, 0x7f
    t1 = 0x007f31e0;  // t1 + 0x31e0                            // 0x007d22bc: addiu $t1, $t1, 0x31e0
    t0 = 0x007f31e1;  // t0 + 0x31e1                            // 0x007d22c0: addiu $t0, $t0, 0x31e1
    v1 = 0x007f31e2;  // v1 + 0x31e2                            // 0x007d22c4: addiu $v1, $v1, 0x31e2
    v0 = 0x007f31e3;  // v0 + 0x31e3                            // 0x007d22c8: addiu $v0, $v0, 0x31e3
    a0 = 0x26;                                                  // 0x007d22cc: addiu $a0, $zero, 0x26
    a1 = 3;                                                     // 0x007d22d0: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d22d4: lui $a2, 0xffff
    t3 = t2 << 2;                                               // 0x007d22d8: sll $t3, $t2, 2
    t2 = t1 + t3;                                               // 0x007d22dc: addu $t2, $t1, $t3
    v1 = v1 + t3;                                               // 0x007d22e0: addu $v1, $v1, $t3
    t1 = t0 + t3;                                               // 0x007d22e4: addu $t1, $t0, $t3
    v0 = v0 + t3;                                               // 0x007d22e8: addu $v0, $v0, $t3
    t0 = *(uint8_t*)(t2);                                       // 0x007d22ec: lbu $t0, 0($t2)
    t1 = *(uint8_t*)(t1);                                       // 0x007d22f0: lbu $t1, 0($t1)
    t3 = *(uint8_t*)(v0);                                       // 0x007d22f4: lbu $t3, 0($v0)
    t2 = *(uint8_t*)(v1);                                       // 0x007d22f8: lbu $t2, 0($v1)
    func_001b3190();  // 1b3190                                 // 0x007d22fc: jal 0x1b3190
    a3 = 0x007f2528;  // a3 + 0x2528                            // 0x007d2300: addiu $a3, $a3, 0x2528
    at = 0x80 << 16;                                            // 0x007d2304: lui $at, 0x80
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d2308: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d2374;                           // 0x007d230c: beqz $v1, 0x7d2374
    at = 0x31 << 16;                                            // 0x007d2310: lui $at, 0x31
    t1 = 0x7f << 16;                                            // 0x007d2314: lui $t1, 0x7f
    t2 = g_003137bc;  // Global at 0x003137bc                   // 0x007d2318: lhu $t2, 0x37bc($at)
    t0 = 0x7f << 16;                                            // 0x007d231c: lui $t0, 0x7f
    v1 = 0x7f << 16;                                            // 0x007d2320: lui $v1, 0x7f
    v0 = 0x7f << 16;                                            // 0x007d2324: lui $v0, 0x7f
    a3 = 0x7f << 16;                                            // 0x007d2328: lui $a3, 0x7f
    t1 = 0x007f2fe0;  // t1 + 0x2fe0                            // 0x007d232c: addiu $t1, $t1, 0x2fe0
    t0 = 0x007f2fe1;  // t0 + 0x2fe1                            // 0x007d2330: addiu $t0, $t0, 0x2fe1
    v1 = 0x007f2fe2;  // v1 + 0x2fe2                            // 0x007d2334: addiu $v1, $v1, 0x2fe2
    v0 = 0x007f2fe3;  // v0 + 0x2fe3                            // 0x007d2338: addiu $v0, $v0, 0x2fe3
    a0 = 0x26;                                                  // 0x007d233c: addiu $a0, $zero, 0x26
    a1 = 4;                                                     // 0x007d2340: addiu $a1, $zero, 4
    a2 = 0xffff << 16;                                          // 0x007d2344: lui $a2, 0xffff
    t3 = t2 << 2;                                               // 0x007d2348: sll $t3, $t2, 2
    t2 = t1 + t3;                                               // 0x007d234c: addu $t2, $t1, $t3
    v1 = v1 + t3;                                               // 0x007d2350: addu $v1, $v1, $t3
    t1 = t0 + t3;                                               // 0x007d2354: addu $t1, $t0, $t3
    v0 = v0 + t3;                                               // 0x007d2358: addu $v0, $v0, $t3
    t0 = *(uint8_t*)(t2);                                       // 0x007d235c: lbu $t0, 0($t2)
    t1 = *(uint8_t*)(t1);                                       // 0x007d2360: lbu $t1, 0($t1)
    t3 = *(uint8_t*)(v0);                                       // 0x007d2364: lbu $t3, 0($v0)
    t2 = *(uint8_t*)(v1);                                       // 0x007d2368: lbu $t2, 0($v1)
    func_001b3190();  // 1b3190                                 // 0x007d236c: jal 0x1b3190
    a3 = 0x007f2528;  // a3 + 0x2528                            // 0x007d2370: addiu $a3, $a3, 0x2528
label_0x7d2374:
    a0 = g_008054c0;  // Global at 0x008054c0                   // 0x007d2374: lbu $a0, 0($s0)
    v1 = 3;                                                     // 0x007d2378: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7d250c;                          // 0x007d237c: beq $a0, $v1, 0x7d250c
    v1 = 2;                                                     // 0x007d2380: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d23c0;                          // 0x007d2384: beq $a0, $v1, 0x7d23c0
    at = 0x80 << 16;                                            // 0x007d2388: lui $at, 0x80
    v1 = 1;                                                     // 0x007d238c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d23b0;                          // 0x007d2390: beq $a0, $v1, 0x7d23b0
    /* nop */                                                   // 0x007d2394: nop 
    if (a0 == 0) goto label_0x7d23a8;                           // 0x007d2398: beqz $a0, 0x7d23a8
    v1 = a0 + 1;                                                // 0x007d239c: addiu $v1, $a0, 1
    goto label_0x7d2524;                                        // 0x007d23a0: b 0x7d2524
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d23a4: ld $ra, 0x10($sp)
label_0x7d23a8:
    goto label_0x7d2520;                                        // 0x007d23a8: b 0x7d2520
    g_008054c0 = v1;  // Global at 0x008054c0                   // 0x007d23ac: sb $v1, 0($s0)
label_0x7d23b0:
    func_007d2530();  // 7d2530                                 // 0x007d23b0: jal 0x7d2530
    /* nop */                                                   // 0x007d23b4: nop 
    goto label_0x7d2520;                                        // 0x007d23b8: b 0x7d2520
    /* nop */                                                   // 0x007d23bc: nop 
label_0x7d23c0:
    v1 = g_008054c4;  // Global at 0x008054c4                   // 0x007d23c0: lb $v1, 0x54c4($at)
    if (v1 == 0) goto label_0x7d249c;                           // 0x007d23c4: beqz $v1, 0x7d249c
    /* nop */                                                   // 0x007d23c8: nop 
    func_001ac000();  // 1ac000                                 // 0x007d23cc: jal 0x1ac000
    /* nop */                                                   // 0x007d23d0: nop 
    g_0080550c = v0;  // Global at 0x0080550c                   // 0x007d23d4: sw $v0, 0x4c($s0)
    a0 = g_00805510;  // Global at 0x00805510                   // 0x007d23d8: lw $a0, 0x50($s0)
    v1 = g_00805500;  // Global at 0x00805500                   // 0x007d23dc: lw $v1, 0x40($s0)
    v1 = a0 + v1;                                               // 0x007d23e0: addu $v1, $a0, $v1
    g_00805510 = v1;  // Global at 0x00805510                   // 0x007d23e4: sw $v1, 0x50($s0)
    a0 = g_00805514;  // Global at 0x00805514                   // 0x007d23e8: lw $a0, 0x54($s0)
    v1 = g_00805504;  // Global at 0x00805504                   // 0x007d23ec: lw $v1, 0x44($s0)
    v1 = a0 + v1;                                               // 0x007d23f0: addu $v1, $a0, $v1
    g_00805514 = v1;  // Global at 0x00805514                   // 0x007d23f4: sw $v1, 0x54($s0)
    g_00805500 = 0;  // Global at 0x00805500                    // 0x007d23f8: sw $zero, 0x40($s0)
    g_00805504 = 0;  // Global at 0x00805504                    // 0x007d23fc: sw $zero, 0x44($s0)
    a0 = g_0080550c;  // Global at 0x0080550c                   // 0x007d2400: lw $a0, 0x4c($s0)
    v1 = g_00805508;  // Global at 0x00805508                   // 0x007d2404: lw $v1, 0x48($s0)
    v1 = a0 - v1;                                               // 0x007d2408: subu $v1, $a0, $v1
    v1 = ((unsigned)v1 < (unsigned)0xe10) ? 1 : 0;              // 0x007d240c: sltiu $v1, $v1, 0xe10
    if (v1 != 0) goto label_0x7d2434;                           // 0x007d2410: bnez $v1, 0x7d2434
    /* nop */                                                   // 0x007d2414: nop 
    g_00805508 = a0;  // Global at 0x00805508                   // 0x007d2418: sw $a0, 0x48($s0)
    v1 = g_00805510;  // Global at 0x00805510                   // 0x007d241c: lw $v1, 0x50($s0)
    g_00805518 = v1;  // Global at 0x00805518                   // 0x007d2420: sw $v1, 0x58($s0)
    v1 = g_00805514;  // Global at 0x00805514                   // 0x007d2424: lw $v1, 0x54($s0)
    g_0080551c = v1;  // Global at 0x0080551c                   // 0x007d2428: sw $v1, 0x5c($s0)
    g_00805510 = 0;  // Global at 0x00805510                    // 0x007d242c: sw $zero, 0x50($s0)
    g_00805514 = 0;  // Global at 0x00805514                    // 0x007d2430: sw $zero, 0x54($s0)
label_0x7d2434:
    FPU_F2 = *(float*)((gp) + -0x5bdc);  // Load float          // 0x007d2434: lwc1 $f2, -0x5bdc($gp)
    v1 = 0x3f80 << 16;                                          // 0x007d2438: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007d243c: mtc1 $v1, $f1
    v1 = 0x4f00 << 16;                                          // 0x007d2440: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d2444: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d2448: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x007d244c: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x007d2450: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x7d246c;                          // 0x007d2454: bc1t 0x7d246c
    *(float*)((gp) + -0x5bdc) = FPU_F1;  // Store float         // 0x007d2458: swc1 $f1, -0x5bdc($gp)
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x007d245c: cvt.w.s $f0, $f1
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d2460: mfc1 $a0, $f0
    goto label_0x7d2488;                                        // 0x007d2464: b 0x7d2488
    g_008054cc = a0;  // Global at 0x008054cc                   // 0x007d2468: sw $a0, 0xc($s0)
label_0x7d246c:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x007d246c: sub.s $f0, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x007d2470: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d2474: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d2478: mfc1 $a0, $f0
    /* nop */                                                   // 0x007d247c: nop 
    a0 = a0 | v1;                                               // 0x007d2480: or $a0, $a0, $v1
    g_008054cc = a0;  // Global at 0x008054cc                   // 0x007d2484: sw $a0, 0xc($s0)
label_0x7d2488:
    v1 = g_008054c8;  // Global at 0x008054c8                   // 0x007d2488: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x007d248c: addiu $v1, $v1, 1
    g_008054c8 = v1;  // Global at 0x008054c8                   // 0x007d2490: sw $v1, 8($s0)
    g_008054e4 = 0;  // Global at 0x008054e4                    // 0x007d2494: sw $zero, 0x24($s0)
    g_008054e8 = 0;  // Global at 0x008054e8                    // 0x007d2498: sw $zero, 0x28($s0)
label_0x7d249c:
    at = 0x31 << 16;                                            // 0x007d249c: lui $at, 0x31
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007d24a0: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7d24dc;                           // 0x007d24a4: bnez $v1, 0x7d24dc
    /* nop */                                                   // 0x007d24a8: nop 
    a0 = 0x7f << 16;                                            // 0x007d24ac: lui $a0, 0x7f
    a1 = 0x7f << 16;                                            // 0x007d24b0: lui $a1, 0x7f
    a0 = 0x007f2de0;  // a0 + 0x2de0                            // 0x007d24b4: addiu $a0, $a0, 0x2de0
    a1 = 0x007f2fe0;  // a1 + 0x2fe0                            // 0x007d24b8: addiu $a1, $a1, 0x2fe0
    func_00107ab8();  // 107ab8                                 // 0x007d24bc: jal 0x107ab8
    a2 = 0x200;                                                 // 0x007d24c0: addiu $a2, $zero, 0x200
    func_007d27b0();  // 7d27b0                                 // 0x007d24c4: jal 0x7d27b0
    a0 = 1;                                                     // 0x007d24c8: addiu $a0, $zero, 1
    func_007d27b0();  // 7d27b0                                 // 0x007d24cc: jal 0x7d27b0
    a0 = 0;                                                     // 0x007d24d0: move $a0, $zero
    func_007d3790();  // 7d3790                                 // 0x007d24d4: jal 0x7d3790
    /* nop */                                                   // 0x007d24d8: nop 
label_0x7d24dc:
    at = 0x49 << 16;                                            // 0x007d24dc: lui $at, 0x49
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x007d24e0: lb $a0, 0x12a0($at)
    if (a0 == 0) goto label_0x7d2520;                           // 0x007d24e4: beqz $a0, 0x7d2520
    v1 = 7;                                                     // 0x007d24e8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x7d2520;                          // 0x007d24ec: beq $a0, $v1, 0x7d2520
    /* nop */                                                   // 0x007d24f0: nop 
    func_0065fd20();  // 65fd20                                 // 0x007d24f4: jal 0x65fd20
    /* nop */                                                   // 0x007d24f8: nop 
    func_0065fa00();  // 65fa00                                 // 0x007d24fc: jal 0x65fa00
    /* nop */                                                   // 0x007d2500: nop 
    goto label_0x7d2520;                                        // 0x007d2504: b 0x7d2520
    /* nop */                                                   // 0x007d2508: nop 
label_0x7d250c:
    func_007d2080();  // 7d2080                                 // 0x007d250c: jal 0x7d2080
    /* nop */                                                   // 0x007d2510: nop 
    v1 = 1;                                                     // 0x007d2514: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d2518: lui $at, 0x49
    g_004912c9 = v1;  // Global at 0x004912c9                   // 0x007d251c: sb $v1, 0x12c9($at)
label_0x7d2520:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d2520: ld $ra, 0x10($sp)
label_0x7d2524:
    s0 = *(vec128_t*)(sp);                                      // 0x007d2524: lq $s0, 0($sp)
    return;                                                     // 0x007d2528: jr $ra
    sp = sp + 0x20;                                             // 0x007d252c: addiu $sp, $sp, 0x20
}