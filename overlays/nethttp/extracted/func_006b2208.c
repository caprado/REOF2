void func_006b2208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2208: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b220c: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b2210: sd $s0, 0($sp)
    s5 = a1;                                                    // 0x006b2214: move $s5, $a1
    s0 = a0;                                                    // 0x006b2218: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b221c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b2220: sd $ra, 0x60($sp)
    a0 = 1;                                                     // 0x006b2224: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b2228: sd $s4, 0x40($sp)
    a1 = 0x1c;                                                  // 0x006b222c: addiu $a1, $zero, 0x1c
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2230: sd $s2, 0x20($sp)
    func_006b9720();  // 6b9720                                 // 0x006b2234: jal 0x6b9720
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2238: sd $s1, 0x10($sp)
    s3 = v0;                                                    // 0x006b223c: move $s3, $v0
    if (s3 == 0) goto label_0x6b2488;                           // 0x006b2240: beqz $s3, 0x6b2488
    s2 = s0;                                                    // 0x006b2244: move $s2, $s0
    a1 = 0x3a;                                                  // 0x006b2248: addiu $a1, $zero, 0x3a
    func_0010a990();  // 10a990                                 // 0x006b224c: jal 0x10a990
    a0 = s2;                                                    // 0x006b2250: move $a0, $s2
    s0 = v0;                                                    // 0x006b2254: move $s0, $v0
    if (s0 == 0) goto label_0x6b2480;                           // 0x006b2258: beqz $s0, 0x6b2480
    a1 = 0x71 << 16;                                            // 0x006b225c: lui $a1, 0x71
    a0 = s0 + 1;                                                // 0x006b2260: addiu $a0, $s0, 1
    a1 = 0x007092f8;  // a1 + -0x6d08                           // 0x006b2264: addiu $a1, $a1, -0x6d08
    func_0010b0e8();  // 10b0e8                                 // 0x006b2268: jal 0x10b0e8
    a2 = 2;                                                     // 0x006b226c: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x6b2480;                           // 0x006b2270: bnez $v0, 0x6b2480
    a0 = s2;                                                    // 0x006b2274: move $a0, $s2
    func_006b3970();  // 6b3970                                 // 0x006b2278: jal 0x6b3970
    a1 = s0 - a0;                                               // 0x006b227c: subu $a1, $s0, $a0
    if (v0 == 0) goto label_0x6b2480;                           // 0x006b2280: beqz $v0, 0x6b2480
    *(uint32_t*)(s3) = v0;                                      // 0x006b2284: sw $v0, 0($s3)
    s2 = s0 + 3;                                                // 0x006b2288: addiu $s2, $s0, 3
    a1 = 0x40;                                                  // 0x006b228c: addiu $a1, $zero, 0x40
    func_0010a990();  // 10a990                                 // 0x006b2290: jal 0x10a990
    a0 = s2;                                                    // 0x006b2294: move $a0, $s2
    s1 = v0;                                                    // 0x006b2298: move $s1, $v0
    if (s1 == 0) goto label_0x6b2314;                           // 0x006b229c: beqz $s1, 0x6b2314
    a0 = s2;                                                    // 0x006b22a0: move $a0, $s2
    func_0010a990();  // 10a990                                 // 0x006b22a4: jal 0x10a990
    a1 = 0x3a;                                                  // 0x006b22a8: addiu $a1, $zero, 0x3a
    s0 = v0;                                                    // 0x006b22ac: move $s0, $v0
    if (s0 == 0) goto label_0x6b22fc;                           // 0x006b22b0: beqz $s0, 0x6b22fc
    s4 = s1;                                                    // 0x006b22b4: move $s4, $s1
    v0 = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x006b22b8: sltu $v0, $s0, $s1
    if (v0 == 0) goto label_0x6b2300;                           // 0x006b22bc: beqz $v0, 0x6b2300
    a0 = s2;                                                    // 0x006b22c0: move $a0, $s2
    if (s2 != s0) goto label_0x6b22e0;                          // 0x006b22c4: bne $s2, $s0, 0x6b22e0
    a0 = s0 + 1;                                                // 0x006b22c8: addiu $a0, $s0, 1
    v0 = s0 + 1;                                                // 0x006b22cc: addiu $v0, $s0, 1
    if (v0 == s1) goto label_0x6b2314;                          // 0x006b22d0: beq $v0, $s1, 0x6b2314
    s2 = s4 + 1;                                                // 0x006b22d4: addiu $s2, $s4, 1
    goto label_0x6b2480;                                        // 0x006b22d8: b 0x6b2480
    /* nop */                                                   // 0x006b22dc: nop 
label_0x6b22e0:
    if (a0 == s1) goto label_0x6b22f8;                          // 0x006b22e0: beq $a0, $s1, 0x6b22f8
    a1 = s1 - s0;                                               // 0x006b22e4: subu $a1, $s1, $s0
    func_006b3970();  // 6b3970                                 // 0x006b22e8: jal 0x6b3970
    a1 = a1 + -1;                                               // 0x006b22ec: addiu $a1, $a1, -1
    if (v0 == 0) goto label_0x6b2480;                           // 0x006b22f0: beqz $v0, 0x6b2480
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006b22f4: sw $v0, 8($s3)
label_0x6b22f8:
    s1 = s0;                                                    // 0x006b22f8: move $s1, $s0
label_0x6b22fc:
    a0 = s2;                                                    // 0x006b22fc: move $a0, $s2
label_0x6b2300:
    func_006b3970();  // 6b3970                                 // 0x006b2300: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b2304: subu $a1, $s1, $a0
    if (v0 == 0) goto label_0x6b2480;                           // 0x006b2308: beqz $v0, 0x6b2480
    *(uint32_t*)((s3) + 4) = v0;                                // 0x006b230c: sw $v0, 4($s3)
    s2 = s4 + 1;                                                // 0x006b2310: addiu $s2, $s4, 1
label_0x6b2314:
    a0 = *(int32_t*)(s3);                                       // 0x006b2314: lw $a0, 0($s3)
    if (a0 == 0) goto label_0x6b2338;                           // 0x006b2318: beqz $a0, 0x6b2338
    a1 = 0x71 << 16;                                            // 0x006b231c: lui $a1, 0x71
    func_006b3b90();  // 6b3b90                                 // 0x006b2320: jal 0x6b3b90
    a1 = 0x00709300;  // a1 + -0x6d00                           // 0x006b2324: addiu $a1, $a1, -0x6d00
    if (v0 != 0) goto label_0x6b233c;                           // 0x006b2328: bnez $v0, 0x6b233c
    v0 = 0x50;                                                  // 0x006b232c: addiu $v0, $zero, 0x50
    goto label_0x6b233c;                                        // 0x006b2330: b 0x6b233c
    v0 = 0x1bb;                                                 // 0x006b2334: addiu $v0, $zero, 0x1bb
label_0x6b2338:
    v0 = 0x50;                                                  // 0x006b2338: addiu $v0, $zero, 0x50
label_0x6b233c:
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006b233c: sw $v0, 0x10($s3)
    a0 = s2;                                                    // 0x006b2340: move $a0, $s2
    func_0010a990();  // 10a990                                 // 0x006b2344: jal 0x10a990
    a1 = 0x2f;                                                  // 0x006b2348: addiu $a1, $zero, 0x2f
    s1 = v0;                                                    // 0x006b234c: move $s1, $v0
    if (s1 != 0) goto label_0x6b2368;                           // 0x006b2350: bnez $s1, 0x6b2368
    a0 = s2;                                                    // 0x006b2354: move $a0, $s2
    func_0010ae00();  // 10ae00                                 // 0x006b2358: jal 0x10ae00
    a0 = s2;                                                    // 0x006b235c: move $a0, $s2
    s1 = s2 + v0;                                               // 0x006b2360: addu $s1, $s2, $v0
    a0 = s2;                                                    // 0x006b2364: move $a0, $s2
label_0x6b2368:
    func_0010a990();  // 10a990                                 // 0x006b2368: jal 0x10a990
    a1 = 0x3a;                                                  // 0x006b236c: addiu $a1, $zero, 0x3a
    s0 = v0;                                                    // 0x006b2370: move $s0, $v0
    if (s0 == 0) goto label_0x6b23d8;                           // 0x006b2374: beqz $s0, 0x6b23d8
    s4 = s1;                                                    // 0x006b2378: move $s4, $s1
    v0 = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x006b237c: sltu $v0, $s0, $s1
    if (v0 == 0) goto label_0x6b23dc;                           // 0x006b2380: beqz $v0, 0x6b23dc
    a0 = s2;                                                    // 0x006b2384: move $a0, $s2
    s4 = s0;                                                    // 0x006b2388: move $s4, $s0
    s0 = s0 + 1;                                                // 0x006b238c: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x006b2390: sltu $v0, $s0, $s1
    if (v0 == 0) goto label_0x6b23d4;                           // 0x006b2394: beqz $v0, 0x6b23d4
    a1 = 0;                                                     // 0x006b2398: move $a1, $zero
    a2 = 0x22 << 16;                                            // 0x006b239c: lui $a2, 0x22
label_0x6b23a0:
    a0 = *(int8_t*)(s0);                                        // 0x006b23a0: lb $a0, 0($s0)
    v0 = a2 + -0x17;                                            // 0x006b23a4: addiu $v0, $a2, -0x17
    v0 = a0 + v0;                                               // 0x006b23a8: addu $v0, $a0, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x006b23ac: lbu $v1, 0($v0)
    v1 = v1 & 4;                                                // 0x006b23b0: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x6b2480;                           // 0x006b23b4: beqz $v1, 0x6b2480
    v0 = 0xa;                                                   // 0x006b23b8: addiu $v0, $zero, 0xa
    s0 = s0 + 1;                                                // 0x006b23bc: addiu $s0, $s0, 1
    a1 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x006b23c0: mult $a1, $a1, $v0
    v1 = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x006b23c4: sltu $v1, $s0, $s1
    v0 = a1 + -0x30;                                            // 0x006b23c8: addiu $v0, $a1, -0x30
    if (v1 != 0) goto label_0x6b23a0;                           // 0x006b23cc: bnez $v1, 0x6b23a0
    a1 = v0 + a0;                                               // 0x006b23d0: addu $a1, $v0, $a0
label_0x6b23d4:
    *(uint32_t*)((s3) + 0x10) = a1;                             // 0x006b23d4: sw $a1, 0x10($s3)
label_0x6b23d8:
    a0 = s2;                                                    // 0x006b23d8: move $a0, $s2
label_0x6b23dc:
    func_006b3970();  // 6b3970                                 // 0x006b23dc: jal 0x6b3970
    a1 = s4 - a0;                                               // 0x006b23e0: subu $a1, $s4, $a0
    if (v0 == 0) goto label_0x6b2480;                           // 0x006b23e4: beqz $v0, 0x6b2480
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006b23e8: sw $v0, 0xc($s3)
    v1 = *(int8_t*)(s1);                                        // 0x006b23ec: lb $v1, 0($s1)
    v0 = 0x2f;                                                  // 0x006b23f0: addiu $v0, $zero, 0x2f
    if (v1 != v0) goto label_0x6b2428;                          // 0x006b23f4: bne $v1, $v0, 0x6b2428
    a0 = s1;                                                    // 0x006b23f8: move $a0, $s1
    func_0010a990();  // 10a990                                 // 0x006b23fc: jal 0x10a990
    a1 = 0x3f;                                                  // 0x006b2400: addiu $a1, $zero, 0x3f
    s0 = v0;                                                    // 0x006b2404: move $s0, $v0
    if (s0 == 0) goto label_0x6b2428;                           // 0x006b2408: beqz $s0, 0x6b2428
    v0 = s5 & 0x40;                                             // 0x006b240c: andi $v0, $s5, 0x40
    if (v0 == 0) goto label_0x6b2438;                           // 0x006b2410: beqz $v0, 0x6b2438
    v0 = s5 & 0x20;                                             // 0x006b2414: andi $v0, $s5, 0x20
    func_006b3910();  // 6b3910                                 // 0x006b2418: jal 0x6b3910
    a0 = s0 + 1;                                                // 0x006b241c: addiu $a0, $s0, 1
    goto label_0x6b2434;                                        // 0x006b2420: b 0x6b2434
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006b2424: sw $v0, 0x18($s3)
label_0x6b2428:
    func_0010ae00();  // 10ae00                                 // 0x006b2428: jal 0x10ae00
    a0 = s1;                                                    // 0x006b242c: move $a0, $s1
    s0 = s1 + v0;                                               // 0x006b2430: addu $s0, $s1, $v0
label_0x6b2434:
    v0 = s5 & 0x20;                                             // 0x006b2434: andi $v0, $s5, 0x20
label_0x6b2438:
    if (v0 == 0) goto label_0x6b2478;                           // 0x006b2438: beqz $v0, 0x6b2478
    v0 = 0x2f;                                                  // 0x006b243c: addiu $v0, $zero, 0x2f
    v1 = *(int8_t*)(s1);                                        // 0x006b2440: lb $v1, 0($s1)
    if (v1 == v0) goto label_0x6b245c;                          // 0x006b2444: beq $v1, $v0, 0x6b245c
    a0 = 0x71 << 16;                                            // 0x006b2448: lui $a0, 0x71
    func_006b3910();  // 6b3910                                 // 0x006b244c: jal 0x6b3910
    a0 = 0x00709308;  // a0 + -0x6cf8                           // 0x006b2450: addiu $a0, $a0, -0x6cf8
    goto label_0x6b246c;                                        // 0x006b2454: b 0x6b246c
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006b2458: sw $v0, 0x14($s3)
label_0x6b245c:
    a0 = s1;                                                    // 0x006b245c: move $a0, $s1
    func_006b3970();  // 6b3970                                 // 0x006b2460: jal 0x6b3970
    a1 = s0 - a0;                                               // 0x006b2464: subu $a1, $s0, $a0
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006b2468: sw $v0, 0x14($s3)
label_0x6b246c:
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x006b246c: lw $v0, 0x14($s3)
    if (v0 == 0) goto label_0x6b2480;                           // 0x006b2470: beqz $v0, 0x6b2480
    /* nop */                                                   // 0x006b2474: nop 
label_0x6b2478:
    goto label_0x6b248c;                                        // 0x006b2478: b 0x6b248c
    v0 = s3;                                                    // 0x006b247c: move $v0, $s3
label_0x6b2480:
    func_006b25b8();  // 6b25b8                                 // 0x006b2480: jal 0x6b25b8
    a0 = s3;                                                    // 0x006b2484: move $a0, $s3
label_0x6b2488:
    v0 = 0;                                                     // 0x006b2488: move $v0, $zero
label_0x6b248c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b248c: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b2490: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b2494: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b2498: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b249c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b24a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b24a4: ld $s0, 0($sp)
    return;                                                     // 0x006b24a8: jr $ra
    sp = sp + 0x70;                                             // 0x006b24ac: addiu $sp, $sp, 0x70
}