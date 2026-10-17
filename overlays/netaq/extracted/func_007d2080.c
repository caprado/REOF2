void func_007d2080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d2080: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d2084: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2088: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d208c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d2090: move $s1, $a0
    s0 = a1;                                                    // 0x007d2094: move $s0, $a1
    func_001b7a70();  // 1b7a70                                 // 0x007d2098: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d209c: move $a0, $zero
    if (v0 == 0) goto label_0x7d2100;                           // 0x007d20a0: beqz $v0, 0x7d2100
    a0 = 0x68;                                                  // 0x007d20a4: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d20a8: jal 0x1b7a70
    /* nop */                                                   // 0x007d20ac: nop 
    if (v0 == 0) goto label_0x7d2100;                           // 0x007d20b0: beqz $v0, 0x7d2100
    a0 = s1 & 3;                                                // 0x007d20b4: andi $a0, $s1, 3
    if (s1 >= 0) goto label_0x7d20d0;                           // 0x007d20b8: bgez $s1, 0x7d20d0
    v1 = a0 << 1;                                               // 0x007d20bc: sll $v1, $a0, 1
    if (a0 == 0) goto label_0x7d20cc;                           // 0x007d20c0: beqz $a0, 0x7d20cc
    /* nop */                                                   // 0x007d20c4: nop 
    a0 = a0 + -4;                                               // 0x007d20c8: addiu $a0, $a0, -4
label_0x7d20cc:
    v1 = a0 << 1;                                               // 0x007d20cc: sll $v1, $a0, 1
label_0x7d20d0:
    v0 = s1 >> 2;                                               // 0x007d20d0: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d20d4: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d20d8: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d20ec;                           // 0x007d20dc: bgez $s1, 0x7d20ec
    a0 = v1 + 0xd;                                              // 0x007d20e0: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d20e4: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d20e8: sra $v0, $v0, 2
label_0x7d20ec:
    a2 = 0x7d << 16;                                            // 0x007d20ec: lui $a2, 0x7d
    a1 = v0 + 7;                                                // 0x007d20f0: addiu $a1, $v0, 7
    a2 = 0x007d7068;  // a2 + 0x7068                            // 0x007d20f4: addiu $a2, $a2, 0x7068
    func_001b3340();  // 1b3340                                 // 0x007d20f8: jal 0x1b3340
    a3 = s1;                                                    // 0x007d20fc: move $a3, $s1
label_0x7d2100:
    if (s1 < 0) goto label_0x7d2584;                            // 0x007d2100: bltz $s1, 0x7d2584
    /* nop */                                                   // 0x007d2104: nop 
    at = ((unsigned)s1 < (unsigned)0xa) ? 1 : 0;                // 0x007d2108: sltiu $at, $s1, 0xa
    if (at == 0) goto label_0x7d2584;                           // 0x007d210c: beqz $at, 0x7d2584
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x007d2110: lbu $a1, 2($s0)
    a0 = 0x7d << 16;                                            // 0x007d2114: lui $a0, 0x7d
    v1 = s1 << 2;                                               // 0x007d2118: sll $v1, $s1, 2
    a0 = 0x007d70a0;  // a0 + 0x70a0                            // 0x007d211c: addiu $a0, $a0, 0x70a0
    v1 = v1 + a0;                                               // 0x007d2120: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d2124: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d2128: jr $v1
    /* nop */                                                   // 0x007d212c: nop 
label_0x7d2130:
    at = 0x49 << 16;                                            // 0x007d2130: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2134: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2584;                          // 0x007d2138: beq $a1, $v1, 0x7d2584
    a0 = s1;                                                    // 0x007d213c: move $a0, $s1
    a1 = s0;                                                    // 0x007d2140: move $a1, $s0
    func_007d2ed0();  // 7d2ed0                                 // 0x007d2144: jal 0x7d2ed0
    a2 = 0;                                                     // 0x007d2148: move $a2, $zero
    goto label_0x7d2588;                                        // 0x007d214c: b 0x7d2588
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2150: ld $ra, 0x20($sp)
label_0x7d2154:
    at = 0x49 << 16;                                            // 0x007d2154: lui $at, 0x49
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d2158: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2584;                           // 0x007d215c: bnez $v1, 0x7d2584
    at = 0x49 << 16;                                            // 0x007d2160: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2164: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2584;                          // 0x007d2168: beq $a1, $v1, 0x7d2584
    a0 = s0;                                                    // 0x007d216c: move $a0, $s0
    func_0065ccd0();  // 65ccd0                                 // 0x007d2170: jal 0x65ccd0
    /* nop */                                                   // 0x007d2174: nop 
    goto label_0x7d2584;                                        // 0x007d2178: b 0x7d2584
    /* nop */                                                   // 0x007d217c: nop 
label_0x7d2180:
    at = 0x49 << 16;                                            // 0x007d2180: lui $at, 0x49
    v1 = 7;                                                     // 0x007d2184: addiu $v1, $zero, 7
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x007d2188: lb $a0, 0x12a0($at)
    if (a0 != v1) goto label_0x7d22fc;                          // 0x007d218c: bne $a0, $v1, 0x7d22fc
    /* nop */                                                   // 0x007d2190: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x007d2194: lbu $v1, 0($s0)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x007d2198: sltiu $at, $v1, 9
    if (at == 0) goto label_0x7d2584;                           // 0x007d219c: beqz $at, 0x7d2584
    a0 = 0x7d << 16;                                            // 0x007d21a0: lui $a0, 0x7d
    v1 = v1 << 2;                                               // 0x007d21a4: sll $v1, $v1, 2
    a0 = 0x007d7070;  // a0 + 0x7070                            // 0x007d21a8: addiu $a0, $a0, 0x7070
    v1 = v1 + a0;                                               // 0x007d21ac: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d21b0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d21b4: jr $v1
    /* nop */                                                   // 0x007d21b8: nop 
label_0x7d21bc:
    a0 = *(uint8_t*)((s0) + 7);                                 // 0x007d21bc: lbu $a0, 7($s0)
    at = 0x49 << 16;                                            // 0x007d21c0: lui $at, 0x49
    v1 = g_004912a2;  // Global at 0x004912a2                   // 0x007d21c4: lb $v1, 0x12a2($at)
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d21c8: lbu $a1, 6($s0)
    a0 = a0 << 8;                                               // 0x007d21cc: sll $a0, $a0, 8
    v1 = v1 + 1;                                                // 0x007d21d0: addiu $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x007d21d4: lui $at, 0x49
    a0 = a1 | a0;                                               // 0x007d21d8: or $a0, $a1, $a0
    g_004912a2 = v1;  // Global at 0x004912a2                   // 0x007d21dc: sb $v1, 0x12a2($at)
    goto label_0x7d2584;                                        // 0x007d21e0: b 0x7d2584
    g_0024adb0 = a0;  // Global at 0x0024adb0 (gp-0x6340)       // 0x007d21e4: sh $a0, -0x6340($gp)
label_0x7d21e8:
    a3 = *(uint8_t*)((s0) + 4);                                 // 0x007d21e8: lbu $a3, 4($s0)
    a1 = 0x7d << 16;                                            // 0x007d21ec: lui $a1, 0x7d
    a0 = 0x7d << 16;                                            // 0x007d21f0: lui $a0, 0x7d
    v1 = 0x7d << 16;                                            // 0x007d21f4: lui $v1, 0x7d
    t0 = *(uint8_t*)((s0) + 5);                                 // 0x007d21f8: lbu $t0, 5($s0)
    a1 = 0x007d7680;  // a1 + 0x7680                            // 0x007d21fc: addiu $a1, $a1, 0x7680
    a0 = 0x007d7681;  // a0 + 0x7681                            // 0x007d2200: addiu $a0, $a0, 0x7681
    v1 = 0x007d7682;  // v1 + 0x7682                            // 0x007d2204: addiu $v1, $v1, 0x7682
    a2 = a3 << 1;                                               // 0x007d2208: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x007d220c: addu $a2, $a2, $a3
    a1 = a1 + a2;                                               // 0x007d2210: addu $a1, $a1, $a2
    *(uint8_t*)(a1) = t0;                                       // 0x007d2214: sb $t0, 0($a1)
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x007d2218: lbu $a2, 4($s0)
    a3 = *(uint8_t*)((s0) + 6);                                 // 0x007d221c: lbu $a3, 6($s0)
    a1 = a2 << 1;                                               // 0x007d2220: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x007d2224: addu $a1, $a1, $a2
    a0 = a0 + a1;                                               // 0x007d2228: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x007d222c: sb $a3, 0($a0)
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x007d2230: lbu $a1, 4($s0)
    a2 = *(uint8_t*)((s0) + 7);                                 // 0x007d2234: lbu $a2, 7($s0)
    a0 = a1 << 1;                                               // 0x007d2238: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x007d223c: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x007d2240: addu $v1, $v1, $a0
    goto label_0x7d2584;                                        // 0x007d2244: b 0x7d2584
    *(uint8_t*)(v1) = a2;                                       // 0x007d2248: sb $a2, 0($v1)
label_0x7d224c:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x007d224c: lbu $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x007d2250: lui $at, 0x49
    goto label_0x7d2584;                                        // 0x007d2254: b 0x7d2584
    g_00491302 = v1;  // Global at 0x00491302                   // 0x007d2258: sb $v1, 0x1302($at)
label_0x7d225c:
    v1 = 1;                                                     // 0x007d225c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d2260: lui $at, 0x49
    goto label_0x7d2584;                                        // 0x007d2264: b 0x7d2584
    g_00491357 = v1;  // Global at 0x00491357                   // 0x007d2268: sb $v1, 0x1357($at)
label_0x7d226c:
    a0 = *(uint8_t*)((s0) + 7);                                 // 0x007d226c: lbu $a0, 7($s0)
    at = 0x49 << 16;                                            // 0x007d2270: lui $at, 0x49
    v1 = g_004912a2;  // Global at 0x004912a2                   // 0x007d2274: lb $v1, 0x12a2($at)
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d2278: lbu $a1, 6($s0)
    a0 = a0 << 8;                                               // 0x007d227c: sll $a0, $a0, 8
    v1 = v1 + 1;                                                // 0x007d2280: addiu $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x007d2284: lui $at, 0x49
    a0 = a1 | a0;                                               // 0x007d2288: or $a0, $a1, $a0
    g_004912a2 = v1;  // Global at 0x004912a2                   // 0x007d228c: sb $v1, 0x12a2($at)
    goto label_0x7d2584;                                        // 0x007d2290: b 0x7d2584
    g_0024adb0 = a0;  // Global at 0x0024adb0 (gp-0x6340)       // 0x007d2294: sh $a0, -0x6340($gp)
label_0x7d2298:
    at = 0x49 << 16;                                            // 0x007d2298: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d229c: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2584;                          // 0x007d22a0: beq $a1, $v1, 0x7d2584
    /* nop */                                                   // 0x007d22a4: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d22a8: lbu $a0, 4($s0)
    v1 = 1;                                                     // 0x007d22ac: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d22b0: lui $at, 0x49
    g_0024ad30 = a0;  // Global at 0x0024ad30 (gp-0x63c0)       // 0x007d22b4: sb $a0, -0x63c0($gp)
    goto label_0x7d2584;                                        // 0x007d22b8: b 0x7d2584
    g_00491365 = v1;  // Global at 0x00491365                   // 0x007d22bc: sb $v1, 0x1365($at)
label_0x7d22c0:
    at = 0x49 << 16;                                            // 0x007d22c0: lui $at, 0x49
    v1 = 3;                                                     // 0x007d22c4: addiu $v1, $zero, 3
    a0 = g_004912a1;  // Global at 0x004912a1                   // 0x007d22c8: lb $a0, 0x12a1($at)
    if (a0 != v1) goto label_0x7d2584;                          // 0x007d22cc: bne $a0, $v1, 0x7d2584
    at = 0x49 << 16;                                            // 0x007d22d0: lui $at, 0x49
    v1 = 1;                                                     // 0x007d22d4: addiu $v1, $zero, 1
    a0 = g_00491356;  // Global at 0x00491356                   // 0x007d22d8: lbu $a0, 0x1356($at)
    a1 = v1 << a1;                                              // 0x007d22dc: sllv $a1, $v1, $a1
    v1 = a0 & a1;                                               // 0x007d22e0: and $v1, $a0, $a1
    if (v1 != 0) goto label_0x7d2584;                           // 0x007d22e4: bnez $v1, 0x7d2584
    v1 = a1 & 0xff;                                             // 0x007d22e8: andi $v1, $a1, 0xff
    at = 0x49 << 16;                                            // 0x007d22ec: lui $at, 0x49
    v1 = a0 | v1;                                               // 0x007d22f0: or $v1, $a0, $v1
    goto label_0x7d2584;                                        // 0x007d22f4: b 0x7d2584
    g_00491356 = v1;  // Global at 0x00491356                   // 0x007d22f8: sb $v1, 0x1356($at)
label_0x7d22fc:
    a2 = *(uint8_t*)(s0);                                       // 0x007d22fc: lbu $a2, 0($s0)
    a0 = 9;                                                     // 0x007d2300: addiu $a0, $zero, 9
    if (a2 == a0) goto label_0x7d2408;                          // 0x007d2304: beq $a2, $a0, 0x7d2408
    /* nop */                                                   // 0x007d2308: nop 
    a0 = 8;                                                     // 0x007d230c: addiu $a0, $zero, 8
    if (a2 == a0) goto label_0x7d23f8;                          // 0x007d2310: beq $a2, $a0, 0x7d23f8
    v1 = 4;                                                     // 0x007d2314: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x7d2374;                          // 0x007d2318: beq $a2, $v1, 0x7d2374
    at = 0x49 << 16;                                            // 0x007d231c: lui $at, 0x49
    v1 = 2;                                                     // 0x007d2320: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x7d2364;                          // 0x007d2324: beq $a2, $v1, 0x7d2364
    a0 = s0;                                                    // 0x007d2328: move $a0, $s0
    v1 = 1;                                                     // 0x007d232c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x7d2364;                          // 0x007d2330: beq $a2, $v1, 0x7d2364
    /* nop */                                                   // 0x007d2334: nop 
    if (a2 == 0) goto label_0x7d2348;                           // 0x007d2338: beqz $a2, 0x7d2348
    at = 0x49 << 16;                                            // 0x007d233c: lui $at, 0x49
    goto label_0x7d2584;                                        // 0x007d2340: b 0x7d2584
    /* nop */                                                   // 0x007d2344: nop 
label_0x7d2348:
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2348: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2584;                          // 0x007d234c: beq $a1, $v1, 0x7d2584
    a0 = s0;                                                    // 0x007d2350: move $a0, $s0
    func_0065d100();  // 65d100                                 // 0x007d2354: jal 0x65d100
    /* nop */                                                   // 0x007d2358: nop 
    goto label_0x7d2584;                                        // 0x007d235c: b 0x7d2584
    /* nop */                                                   // 0x007d2360: nop 
label_0x7d2364:
    func_00661020();  // 661020                                 // 0x007d2364: jal 0x661020
    /* nop */                                                   // 0x007d2368: nop 
    goto label_0x7d2584;                                        // 0x007d236c: b 0x7d2584
    /* nop */                                                   // 0x007d2370: nop 
label_0x7d2374:
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x007d2374: lbu $a2, 4($s0)
    a1 = g_00491356;  // Global at 0x00491356                   // 0x007d2378: lbu $a1, 0x1356($at)
    v1 = 1;                                                     // 0x007d237c: addiu $v1, $zero, 1
    a0 = v1 << a2;                                              // 0x007d2380: sllv $a0, $v1, $a2
    v1 = a1 & a0;                                               // 0x007d2384: and $v1, $a1, $a0
    if (v1 != 0) goto label_0x7d23b8;                           // 0x007d2388: bnez $v1, 0x7d23b8
    /* nop */                                                   // 0x007d238c: nop 
    at = 0x49 << 16;                                            // 0x007d2390: lui $at, 0x49
    a0 = a0 & 0xff;                                             // 0x007d2394: andi $a0, $a0, 0xff
    v1 = g_0049135f;  // Global at 0x0049135f                   // 0x007d2398: lbu $v1, 0x135f($at)
    a0 = a1 | a0;                                               // 0x007d239c: or $a0, $a1, $a0
    at = 0x49 << 16;                                            // 0x007d23a0: lui $at, 0x49
    if (v1 == 0) goto label_0x7d23b8;                           // 0x007d23a4: beqz $v1, 0x7d23b8
    g_00491356 = a0;  // Global at 0x00491356                   // 0x007d23a8: sb $a0, 0x1356($at)
    v1 = v1 + -1;                                               // 0x007d23ac: addiu $v1, $v1, -1
    at = 0x49 << 16;                                            // 0x007d23b0: lui $at, 0x49
    g_0049135f = v1;  // Global at 0x0049135f                   // 0x007d23b4: sb $v1, 0x135f($at)
label_0x7d23b8:
    v1 = 0x7d << 16;                                            // 0x007d23b8: lui $v1, 0x7d
    a0 = a2 & 0xff;                                             // 0x007d23bc: andi $a0, $a2, 0xff
    v1 = 0x007d7fa8;  // v1 + 0x7fa8                            // 0x007d23c0: addiu $v1, $v1, 0x7fa8
    a0 = v1 + a0;                                               // 0x007d23c4: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x007d23c8: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x7d2584;                           // 0x007d23cc: beqz $v1, 0x7d2584
    /* nop */                                                   // 0x007d23d0: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x007d23d4: sb $zero, 0($a0)
    at = 0x49 << 16;                                            // 0x007d23d8: lui $at, 0x49
    v1 = g_00491302;  // Global at 0x00491302                   // 0x007d23dc: lbu $v1, 0x1302($at)
    if (v1 == 0) goto label_0x7d2584;                           // 0x007d23e0: beqz $v1, 0x7d2584
    /* nop */                                                   // 0x007d23e4: nop 
    v1 = v1 + -1;                                               // 0x007d23e8: addiu $v1, $v1, -1
    at = 0x49 << 16;                                            // 0x007d23ec: lui $at, 0x49
    goto label_0x7d2584;                                        // 0x007d23f0: b 0x7d2584
    g_00491302 = v1;  // Global at 0x00491302                   // 0x007d23f4: sb $v1, 0x1302($at)
label_0x7d23f8:
    func_001ac0b0();  // 1ac0b0                                 // 0x007d23f8: jal 0x1ac0b0
    /* nop */                                                   // 0x007d23fc: nop 
    goto label_0x7d2584;                                        // 0x007d2400: b 0x7d2584
    /* nop */                                                   // 0x007d2404: nop 
label_0x7d2408:
    func_001ac0b0();  // 1ac0b0                                 // 0x007d2408: jal 0x1ac0b0
    /* nop */                                                   // 0x007d240c: nop 
    goto label_0x7d2584;                                        // 0x007d2410: b 0x7d2584
    /* nop */                                                   // 0x007d2414: nop 
label_0x7d2418:
    a0 = *(uint8_t*)(s0);                                       // 0x007d2418: lbu $a0, 0($s0)
    v1 = 4;                                                     // 0x007d241c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x7d24d4;                          // 0x007d2420: beq $a0, $v1, 0x7d24d4
    v1 = 3;                                                     // 0x007d2424: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7d24bc;                          // 0x007d2428: beq $a0, $v1, 0x7d24bc
    /* nop */                                                   // 0x007d242c: nop 
    v1 = 2;                                                     // 0x007d2430: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d24ac;                          // 0x007d2434: beq $a0, $v1, 0x7d24ac
    v1 = 1;                                                     // 0x007d2438: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d247c;                          // 0x007d243c: beq $a0, $v1, 0x7d247c
    at = 0x7d << 16;                                            // 0x007d2440: lui $at, 0x7d
    if (a0 == 0) goto label_0x7d2454;                           // 0x007d2444: beqz $a0, 0x7d2454
    at = 0x49 << 16;                                            // 0x007d2448: lui $at, 0x49
    goto label_0x7d2584;                                        // 0x007d244c: b 0x7d2584
    /* nop */                                                   // 0x007d2450: nop 
label_0x7d2454:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2454: lbu $a0, 4($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2458: lbu $v1, 0x12bd($at)
    v1 = v1 + 1;                                                // 0x007d245c: addiu $v1, $v1, 1
    if (a0 != v1) goto label_0x7d2584;                          // 0x007d2460: bne $a0, $v1, 0x7d2584
    /* nop */                                                   // 0x007d2464: nop 
    a2 = *(uint8_t*)((s0) + 6);                                 // 0x007d2468: lbu $a2, 6($s0)
    func_0065f590();  // 65f590                                 // 0x007d246c: jal 0x65f590
    a1 = *(uint8_t*)((s0) + 5);                                 // 0x007d2470: lbu $a1, 5($s0)
    goto label_0x7d2584;                                        // 0x007d2474: b 0x7d2584
    /* nop */                                                   // 0x007d2478: nop 
label_0x7d247c:
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d247c: lb $v1, 0x7f75($at)
    if (v1 != 0) goto label_0x7d2584;                           // 0x007d2480: bnez $v1, 0x7d2584
    /* nop */                                                   // 0x007d2484: nop 
    at = 0x49 << 16;                                            // 0x007d2488: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x007d248c: lbu $a0, 8($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2490: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d2584;                          // 0x007d2494: bne $a0, $v1, 0x7d2584
    /* nop */                                                   // 0x007d2498: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x007d249c: lw $v1, 4($s0)
    at = 0x7d << 16;                                            // 0x007d24a0: lui $at, 0x7d
    goto label_0x7d2584;                                        // 0x007d24a4: b 0x7d2584
    g_007d7f78 = v1;  // Global at 0x007d7f78                   // 0x007d24a8: sw $v1, 0x7f78($at)
label_0x7d24ac:
    func_007d3950();  // 7d3950                                 // 0x007d24ac: jal 0x7d3950
    a0 = s0;                                                    // 0x007d24b0: move $a0, $s0
    goto label_0x7d2584;                                        // 0x007d24b4: b 0x7d2584
    /* nop */                                                   // 0x007d24b8: nop 
label_0x7d24bc:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x007d24bc: lbu $v0, 3($s0)
    a0 = s0;                                                    // 0x007d24c0: move $a0, $s0
    func_0065ccd0();  // 65ccd0                                 // 0x007d24c4: jal 0x65ccd0
    *(uint8_t*)(s0) = v0;                                       // 0x007d24c8: sb $v0, 0($s0)
    goto label_0x7d2584;                                        // 0x007d24cc: b 0x7d2584
    /* nop */                                                   // 0x007d24d0: nop 
label_0x7d24d4:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d24d4: lbu $a0, 4($s0)
    v1 = 2;                                                     // 0x007d24d8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d2584;                          // 0x007d24dc: beq $a0, $v1, 0x7d2584
    a2 = 1;                                                     // 0x007d24e0: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x7d2510;                          // 0x007d24e4: beq $a0, $a2, 0x7d2510
    /* nop */                                                   // 0x007d24e8: nop 
    if (a0 == 0) goto label_0x7d24fc;                           // 0x007d24ec: beqz $a0, 0x7d24fc
    /* nop */                                                   // 0x007d24f0: nop 
    goto label_0x7d2584;                                        // 0x007d24f4: b 0x7d2584
    /* nop */                                                   // 0x007d24f8: nop 
label_0x7d24fc:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d24fc: lbu $a1, 6($s0)
    func_007d3170();  // 7d3170                                 // 0x007d2500: jal 0x7d3170
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x007d2504: lbu $a0, 5($s0)
    goto label_0x7d2584;                                        // 0x007d2508: b 0x7d2584
    /* nop */                                                   // 0x007d250c: nop 
label_0x7d2510:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d2510: lbu $a1, 6($s0)
    func_007d3320();  // 7d3320                                 // 0x007d2514: jal 0x7d3320
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x007d2518: lbu $a0, 5($s0)
    goto label_0x7d2584;                                        // 0x007d251c: b 0x7d2584
    /* nop */                                                   // 0x007d2520: nop 
label_0x7d2524:
    v1 = a1 & 0xff;                                             // 0x007d2524: andi $v1, $a1, 0xff
    v1 = v1 & 0x80;                                             // 0x007d2528: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x7d254c;                           // 0x007d252c: beqz $v1, 0x7d254c
    at = 0x49 << 16;                                            // 0x007d2530: lui $at, 0x49
    a0 = s1 & 0xff;                                             // 0x007d2534: andi $a0, $s1, 0xff
    a1 = s0;                                                    // 0x007d2538: move $a1, $s0
    func_00660bd0();  // 660bd0                                 // 0x007d253c: jal 0x660bd0
    a2 = 0;                                                     // 0x007d2540: move $a2, $zero
    goto label_0x7d2584;                                        // 0x007d2544: b 0x7d2584
    /* nop */                                                   // 0x007d2548: nop 
label_0x7d254c:
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d254c: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2584;                           // 0x007d2550: bnez $v1, 0x7d2584
    a0 = s1;                                                    // 0x007d2554: move $a0, $s1
    a1 = s0;                                                    // 0x007d2558: move $a1, $s0
    func_006e84a0();  // 6e84a0                                 // 0x007d255c: jal 0x6e84a0
    a2 = 0;                                                     // 0x007d2560: move $a2, $zero
    goto label_0x7d2584;                                        // 0x007d2564: b 0x7d2584
    /* nop */                                                   // 0x007d2568: nop 
label_0x7d256c:
    at = 0x49 << 16;                                            // 0x007d256c: lui $at, 0x49
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d2570: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2584;                           // 0x007d2574: bnez $v1, 0x7d2584
    a0 = s0;                                                    // 0x007d2578: move $a0, $s0
    func_006643e0();  // 6643e0                                 // 0x007d257c: jal 0x6643e0
    a1 = 0;                                                     // 0x007d2580: move $a1, $zero
label_0x7d2584:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2584: ld $ra, 0x20($sp)
label_0x7d2588:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2588: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d258c: lq $s0, 0($sp)
    return;                                                     // 0x007d2590: jr $ra
    sp = sp + 0x30;                                             // 0x007d2594: addiu $sp, $sp, 0x30
}