void func_005d2140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    at = 0xfffd << 16;                                          // 0x005d2140: lui $at, 0xfffd
    at = 0xfffd6a70;  // at | 0x6a70                            // 0x005d2144: ori $at, $at, 0x6a70
    sp = sp + at;                                               // 0x005d2148: addu $sp, $sp, $at
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005d214c: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d2150: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d2154: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d2158: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d215c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2160: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d2164: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x005d2168: lb $v1, 0x10($a0)
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x005d216c: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x5d2534;                           // 0x005d2170: beqz $at, 0x5d2534
    s0 = a0;                                                    // 0x005d2174: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005d2178: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005d217c: sll $v1, $v1, 2
    a0 = 0x005fd2f0;  // a0 + -0x2d10                           // 0x005d2180: addiu $a0, $a0, -0x2d10
    v1 = v1 + a0;                                               // 0x005d2184: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d2188: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d218c: jr $v1
    /* nop */                                                   // 0x005d2190: nop 
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x005d2194: sb $zero, 0x45a($s0)
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005d2198: lb $v0, 0x10($s0)
    v0 = v0 + 1;                                                // 0x005d219c: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005d21a0: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d21a4: sb $v0, 0x10($s0)
    *(uint8_t*)((s0) + 0x976) = 0;                              // 0x005d21a8: sb $zero, 0x976($s0)
    v0 = 0xa;                                                   // 0x005d21ac: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d21b0: sb $v0, 0x42b($s0)
    func_00544be0();  // 544be0                                 // 0x005d21b4: jal 0x544be0
    a0 = 2;                                                     // 0x005d21b8: addiu $a0, $zero, 2
    a1 = 0x5d << 16;                                            // 0x005d21bc: lui $a1, 0x5d
    a0 = v0 & 0xffff;                                           // 0x005d21c0: andi $a0, $v0, 0xffff
    func_0055aa50();  // 55aa50                                 // 0x005d21c4: jal 0x55aa50
    a1 = 0x005d33d0;  // a1 + 0x33d0                            // 0x005d21c8: addiu $a1, $a1, 0x33d0
    goto label_0x5d2538;                                        // 0x005d21cc: b 0x5d2538
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005d21d0: ld $ra, 0x60($sp)
    func_0054de40();  // 54de40                                 // 0x005d21d4: jal 0x54de40
    /* nop */                                                   // 0x005d21d8: nop 
    goto label_0x5d2534;                                        // 0x005d21dc: b 0x5d2534
    /* nop */                                                   // 0x005d21e0: nop 
    func_00544be0();  // 544be0                                 // 0x005d21e4: jal 0x544be0
    a0 = 2;                                                     // 0x005d21e8: addiu $a0, $zero, 2
    func_0054de20();  // 54de20                                 // 0x005d21ec: jal 0x54de20
    s1 = v0;                                                    // 0x005d21f0: move $s1, $v0
    v0 = 0xb;                                                   // 0x005d21f4: addiu $v0, $zero, 0xb
    a1 = 0x5d << 16;                                            // 0x005d21f8: lui $a1, 0x5d
    a0 = s1 & 0xffff;                                           // 0x005d21fc: andi $a0, $s1, 0xffff
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d2200: sb $v0, 0x42b($s0)
    func_0055b170();  // 55b170                                 // 0x005d2204: jal 0x55b170
    a1 = 0x005d3490;  // a1 + 0x3490                            // 0x005d2208: addiu $a1, $a1, 0x3490
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d220c: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2210: addiu $v1, $v1, 1
    goto label_0x5d2534;                                        // 0x005d2214: b 0x5d2534
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d2218: sb $v1, 0x10($s0)
    func_00544be0();  // 544be0                                 // 0x005d221c: jal 0x544be0
    a0 = 2;                                                     // 0x005d2220: addiu $a0, $zero, 2
    a0 = v0 & 0xffff;                                           // 0x005d2224: andi $a0, $v0, 0xffff
    func_0055bd70();  // 55bd70                                 // 0x005d2228: jal 0x55bd70
    a1 = sp + 0xe0;                                             // 0x005d222c: addiu $a1, $sp, 0xe0
    a0 = 0x60 << 16;                                            // 0x005d2230: lui $a0, 0x60
    v0 = 2 << 16;                                               // 0x005d2234: lui $v0, 2
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005d2238: addiu $a0, $a0, -0x920
    a1 = 0;                                                     // 0x005d223c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d2240: jal 0x107c70
    a2 = 0x00029555;  // v0 | 0x9555                            // 0x005d2244: ori $a2, $v0, 0x9555
    a1 = *(uint8_t*)((sp) + 0xe0);                              // 0x005d2248: lbu $a1, 0xe0($sp)
    at = 0x60 << 16;                                            // 0x005d224c: lui $at, 0x60
    a0 = *(uint8_t*)((sp) + 0xe1);                              // 0x005d2250: lbu $a0, 0xe1($sp)
    s5 = 0;                                                     // 0x005d2254: move $s5, $zero
    v1 = *(uint8_t*)((sp) + 0xe2);                              // 0x005d2258: lbu $v1, 0xe2($sp)
    g_005ff6e0 = a1;  // Global at 0x005ff6e0                   // 0x005d225c: sb $a1, -0x920($at)
    at = 0x60 << 16;                                            // 0x005d2260: lui $at, 0x60
    g_005ff6e1 = a0;  // Global at 0x005ff6e1                   // 0x005d2264: sb $a0, -0x91f($at)
    at = 0x60 << 16;                                            // 0x005d2268: lui $at, 0x60
    goto label_0x5d2368;                                        // 0x005d226c: b 0x5d2368
    g_005ff734 = v1;  // Global at 0x005ff734                   // 0x005d2270: sb $v1, -0x8cc($at)
label_0x5d2274:
    v0 = 0x14a8;                                                // 0x005d2274: addiu $v0, $zero, 0x14a8
    a1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x005d2278: mult $a1, $s5, $v1
    v1 = lo1 = (uint64_t)s5 * v0; hi1 = high32;                 // 0x005d227c: mult1 $v1, $s5, $v0
    v0 = 0x60 << 16;                                            // 0x005d2280: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x005d2284: addiu $v0, $v0, -0x920
    s2 = v0 + v1;                                               // 0x005d2288: addu $s2, $v0, $v1
    v0 = a1 + sp;                                               // 0x005d228c: addu $v0, $a1, $sp
    a0 = s2 + 0x56;                                             // 0x005d2290: addiu $a0, $s2, 0x56
    s3 = v0 + 0xe0;                                             // 0x005d2294: addiu $s3, $v0, 0xe0
    func_0010ac68();  // 10ac68                                 // 0x005d2298: jal 0x10ac68
    a1 = s3 + 4;                                                // 0x005d229c: addiu $a1, $s3, 4
    v1 = *(uint8_t*)((s3) + 0x45);                              // 0x005d22a0: lbu $v1, 0x45($s3)
    s1 = s2 + 0x97;                                             // 0x005d22a4: addiu $s1, $s2, 0x97
    s4 = 0;                                                     // 0x005d22a8: move $s4, $zero
    *(uint8_t*)((s2) + 0x98) = v1;                              // 0x005d22ac: sb $v1, 0x98($s2)
    v1 = *(uint8_t*)((s3) + 0x46);                              // 0x005d22b0: lbu $v1, 0x46($s3)
    *(uint8_t*)((s2) + 0x97) = v1;                              // 0x005d22b4: sb $v1, 0x97($s2)
    v1 = *(uint8_t*)((s3) + 0x47);                              // 0x005d22b8: lbu $v1, 0x47($s3)
    *(uint8_t*)((s2) + 0x9a) = v1;                              // 0x005d22bc: sb $v1, 0x9a($s2)
    goto label_0x5d22e8;                                        // 0x005d22c0: b 0x5d22e8
    *(uint8_t*)((s2) + 0x99) = v1;                              // 0x005d22c4: sb $v1, 0x99($s2)
label_0x5d22c8:
    v0 = s4 << 6;                                               // 0x005d22c8: sll $v0, $s4, 6
    v0 = v0 + s4;                                               // 0x005d22cc: addu $v0, $v0, $s4
    v1 = s2 + v0;                                               // 0x005d22d0: addu $v1, $s2, $v0
    v0 = s3 + v0;                                               // 0x005d22d4: addu $v0, $s3, $v0
    a0 = v1 + 0xbd;                                             // 0x005d22d8: addiu $a0, $v1, 0xbd
    func_0010ac68();  // 10ac68                                 // 0x005d22dc: jal 0x10ac68
    a1 = v0 + 0x68;                                             // 0x005d22e0: addiu $a1, $v0, 0x68
    s4 = s4 + 1;                                                // 0x005d22e4: addiu $s4, $s4, 1
label_0x5d22e8:
    v1 = *(uint8_t*)(s1);                                       // 0x005d22e8: lbu $v1, 0($s1)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x005d22ec: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x5d22c8;                           // 0x005d22f0: bnez $v1, 0x5d22c8
    a2 = 0;                                                     // 0x005d22f4: move $a2, $zero
    v1 = s3 + a2;                                               // 0x005d22f8: addu $v1, $s3, $a2
label_0x5d22fc:
    a0 = s2 + a2;                                               // 0x005d22fc: addu $a0, $s2, $a2
    a1 = *(uint8_t*)((v1) + 0x888);                             // 0x005d2300: lbu $a1, 0x888($v1)
    t2 = 0;                                                     // 0x005d2304: move $t2, $zero
    v1 = a2 << 1;                                               // 0x005d2308: sll $v1, $a2, 1
    *(uint8_t*)((a0) + 0x8dd) = a1;                             // 0x005d230c: sb $a1, 0x8dd($a0)
    v1 = v1 + a2;                                               // 0x005d2310: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d2314: sll $v1, $v1, 5
    t1 = s3 + v1;                                               // 0x005d2318: addu $t1, $s3, $v1
    t0 = s2 + v1;                                               // 0x005d231c: addu $t0, $s2, $v1
label_0x5d2320:
    v1 = t2 << 1;                                               // 0x005d2320: sll $v1, $t2, 1
    v1 = v1 + t2;                                               // 0x005d2324: addu $v1, $v1, $t2
    a3 = t1 + v1;                                               // 0x005d2328: addu $a3, $t1, $v1
    a1 = t0 + v1;                                               // 0x005d232c: addu $a1, $t0, $v1
    a0 = *(uint8_t*)((a3) + 0x8a8);                             // 0x005d2330: lbu $a0, 0x8a8($a3)
    t2 = t2 + 1;                                                // 0x005d2334: addiu $t2, $t2, 1
    v1 = (t2 < 0x20) ? 1 : 0;                                   // 0x005d2338: slti $v1, $t2, 0x20
    *(uint8_t*)((a1) + 0x8fd) = a0;                             // 0x005d233c: sb $a0, 0x8fd($a1)
    a0 = *(uint8_t*)((a3) + 0x8a9);                             // 0x005d2340: lbu $a0, 0x8a9($a3)
    *(uint8_t*)((a1) + 0x8fe) = a0;                             // 0x005d2344: sb $a0, 0x8fe($a1)
    a0 = *(uint8_t*)((a3) + 0x8aa);                             // 0x005d2348: lbu $a0, 0x8aa($a3)
    if (v1 != 0) goto label_0x5d2320;                           // 0x005d234c: bnez $v1, 0x5d2320
    *(uint8_t*)((a1) + 0x8ff) = a0;                             // 0x005d2350: sb $a0, 0x8ff($a1)
    a2 = a2 + 1;                                                // 0x005d2354: addiu $a2, $a2, 1
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x005d2358: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x5d22fc;                           // 0x005d235c: bnez $v1, 0x5d22fc
    v1 = s3 + a2;                                               // 0x005d2360: addu $v1, $s3, $a2
    s5 = s5 + 1;                                                // 0x005d2364: addiu $s5, $s5, 1
label_0x5d2368:
    at = 0x60 << 16;                                            // 0x005d2368: lui $at, 0x60
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005d236c: lbu $v1, -0x8cc($at)
    v1 = (s5 < v1) ? 1 : 0;                                     // 0x005d2370: slt $v1, $s5, $v1
    if (v1 != 0) goto label_0x5d2274;                           // 0x005d2374: bnez $v1, 0x5d2274
    v1 = 0x14a5;                                                // 0x005d2378: addiu $v1, $zero, 0x14a5
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d237c: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2380: addiu $v1, $v1, 1
    goto label_0x5d2534;                                        // 0x005d2384: b 0x5d2534
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d2388: sb $v1, 0x10($s0)
    func_0054de20();  // 54de20                                 // 0x005d238c: jal 0x54de20
    /* nop */                                                   // 0x005d2390: nop 
    v0 = 0xd;                                                   // 0x005d2394: addiu $v0, $zero, 0xd
    s1 = s0 + 0x1c40;                                           // 0x005d2398: addiu $s1, $s0, 0x1c40
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d239c: sb $v0, 0x42b($s0)
    a0 = s1;                                                    // 0x005d23a0: move $a0, $s1
    a1 = 0;                                                     // 0x005d23a4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d23a8: jal 0x107c70
    a2 = 0xd0;                                                  // 0x005d23ac: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x005d23b0: jal 0x7d4b30
    a0 = s1;                                                    // 0x005d23b4: move $a0, $s1
    at = 0x63 << 16;                                            // 0x005d23b8: lui $at, 0x63
    a2 = 0x5d << 16;                                            // 0x005d23bc: lui $a2, 0x5d
    v0 = g_0062ddfc;  // Global at 0x0062ddfc                   // 0x005d23c0: lh $v0, -0x2204($at)
    a0 = s1;                                                    // 0x005d23c4: move $a0, $s1
    a1 = 0xd0;                                                  // 0x005d23c8: addiu $a1, $zero, 0xd0
    a2 = 0x005d2e30;  // a2 + 0x2e30                            // 0x005d23cc: addiu $a2, $a2, 0x2e30
    *(uint16_t*)((s1) + 0xc8) = v0;                             // 0x005d23d0: sh $v0, 0xc8($s1)
    at = 0x63 << 16;                                            // 0x005d23d4: lui $at, 0x63
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d23d8: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005d23dc: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005d23e0: lui $at, 0x63
    v0 = v0 + s0;                                               // 0x005d23e4: addu $v0, $v0, $s0
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x005d23e8: lb $v0, 0x1a($v0)
    *(uint16_t*)((s1) + 0xca) = v0;                             // 0x005d23ec: sh $v0, 0xca($s1)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d23f0: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005d23f4: sll $v0, $v0, 2
    at = 0x31 << 16;                                            // 0x005d23f8: lui $at, 0x31
    v0 = v0 + s0;                                               // 0x005d23fc: addu $v0, $v0, $s0
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x005d2400: lb $v0, 0x1b($v0)
    *(uint16_t*)((s1) + 0xcc) = v0;                             // 0x005d2404: sh $v0, 0xcc($s1)
    v0 = g_00313865;  // Global at 0x00313865                   // 0x005d2408: lbu $v0, 0x3865($at)
    func_00555fb0();  // 555fb0                                 // 0x005d240c: jal 0x555fb0
    *(uint16_t*)((s1) + 0xce) = v0;                             // 0x005d2410: sh $v0, 0xce($s1)
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d2414: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2418: addiu $v1, $v1, 1
    goto label_0x5d2534;                                        // 0x005d241c: b 0x5d2534
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d2420: sb $v1, 0x10($s0)
    func_0054de20();  // 54de20                                 // 0x005d2424: jal 0x54de20
    /* nop */                                                   // 0x005d2428: nop 
    v1 = 0xe;                                                   // 0x005d242c: addiu $v1, $zero, 0xe
    at = 0x31 << 16;                                            // 0x005d2430: lui $at, 0x31
    *(uint8_t*)((s0) + 0x42b) = v1;                             // 0x005d2434: sb $v1, 0x42b($s0)
    v0 = 2;                                                     // 0x005d2438: addiu $v0, $zero, 2
    a1 = g_003137b1;  // Global at 0x003137b1                   // 0x005d243c: lbu $a1, 0x37b1($at)
    if (a1 != v0) goto label_0x5d244c;                          // 0x005d2440: bne $a1, $v0, 0x5d244c
    a0 = 1 << 16;                                               // 0x005d2444: lui $a0, 1
    a0 = 2 << 16;                                               // 0x005d2448: lui $a0, 2
label_0x5d244c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d244c: lh $v1, 0xc($s0)
    v0 = 2;                                                     // 0x005d2450: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x5d2464;                          // 0x005d2454: bne $a1, $v0, 0x5d2464
    a0 = v1 | a0;                                               // 0x005d2458: or $a0, $v1, $a0
    v0 = 2 << 16;                                               // 0x005d245c: lui $v0, 2
    a0 = a0 | v0;                                               // 0x005d2460: or $a0, $a0, $v0
label_0x5d2464:
    at = 0x31 << 16;                                            // 0x005d2464: lui $at, 0x31
    a1 = 0x5d << 16;                                            // 0x005d2468: lui $a1, 0x5d
    v0 = g_00313865;  // Global at 0x00313865                   // 0x005d246c: lbu $v0, 0x3865($at)
    a1 = 0x005d2ef0;  // a1 + 0x2ef0                            // 0x005d2470: addiu $a1, $a1, 0x2ef0
    v0 = v0 << 0x14;                                            // 0x005d2474: sll $v0, $v0, 0x14
    func_0055aee0();  // 55aee0                                 // 0x005d2478: jal 0x55aee0
    a0 = a0 | v0;                                               // 0x005d247c: or $a0, $a0, $v0
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d2480: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2484: addiu $v1, $v1, 1
    goto label_0x5d2534;                                        // 0x005d2488: b 0x5d2534
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d248c: sb $v1, 0x10($s0)
    func_0054de20();  // 54de20                                 // 0x005d2490: jal 0x54de20
    /* nop */                                                   // 0x005d2494: nop 
    v0 = 0xc;                                                   // 0x005d2498: addiu $v0, $zero, 0xc
    a1 = 0x60 << 16;                                            // 0x005d249c: lui $a1, 0x60
    a0 = sp + 0x70;                                             // 0x005d24a0: addiu $a0, $sp, 0x70
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d24a4: sb $v0, 0x42b($s0)
    func_0010ac68();  // 10ac68                                 // 0x005d24a8: jal 0x10ac68
    a1 = 0x005ff6f2;  // a1 + -0x90e                            // 0x005d24ac: addiu $a1, $a1, -0x90e
    a1 = 0x60 << 16;                                            // 0x005d24b0: lui $a1, 0x60
    a0 = sp + 0xb1;                                             // 0x005d24b4: addiu $a0, $sp, 0xb1
    func_0010ac68();  // 10ac68                                 // 0x005d24b8: jal 0x10ac68
    a1 = 0x005ff6e2;  // a1 + -0x91e                            // 0x005d24bc: addiu $a1, $a1, -0x91e
    at = 0x60 << 16;                                            // 0x005d24c0: lui $at, 0x60
    a0 = 0x60 << 16;                                            // 0x005d24c4: lui $a0, 0x60
    a3 = g_005ff734;  // Global at 0x005ff734                   // 0x005d24c8: lbu $a3, -0x8cc($at)
    a2 = 0;                                                     // 0x005d24cc: move $a2, $zero
    a1 = 0x14a8;                                                // 0x005d24d0: addiu $a1, $zero, 0x14a8
    goto label_0x5d24f0;                                        // 0x005d24d4: b 0x5d24f0
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005d24d8: addiu $a0, $a0, -0x920
label_0x5d24dc:
    v0 = a2 + sp;                                               // 0x005d24dc: addu $v0, $a2, $sp
    v1 = a0 + v1;                                               // 0x005d24e0: addu $v1, $a0, $v1
    a2 = a2 + 1;                                                // 0x005d24e4: addiu $a2, $a2, 1
    v1 = *(uint8_t*)((v1) + 0x9a);                              // 0x005d24e8: lbu $v1, 0x9a($v1)
    *(uint8_t*)((v0) + 0xba) = v1;                              // 0x005d24ec: sb $v1, 0xba($v0)
label_0x5d24f0:
    v0 = (a2 < a3) ? 1 : 0;                                     // 0x005d24f0: slt $v0, $a2, $a3
    if (v0 != 0) goto label_0x5d24dc;                           // 0x005d24f4: bnez $v0, 0x5d24dc
    v1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005d24f8: mult $v1, $a2, $a1
    a1 = 0x5d << 16;                                            // 0x005d24fc: lui $a1, 0x5d
    a0 = sp + 0x70;                                             // 0x005d2500: addiu $a0, $sp, 0x70
    func_0055ab10();  // 55ab10                                 // 0x005d2504: jal 0x55ab10
    a1 = 0x005d2ea0;  // a1 + 0x2ea0                            // 0x005d2508: addiu $a1, $a1, 0x2ea0
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d250c: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2510: addiu $v1, $v1, 1
    goto label_0x5d2534;                                        // 0x005d2514: b 0x5d2534
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d2518: sb $v1, 0x10($s0)
    func_0054de40();  // 54de40                                 // 0x005d251c: jal 0x54de40
    /* nop */                                                   // 0x005d2520: nop 
    goto label_0x5d2534;                                        // 0x005d2524: b 0x5d2534
    /* nop */                                                   // 0x005d2528: nop 
    func_005d2ba0();  // 5d2ba0                                 // 0x005d252c: jal 0x5d2ba0
    /* nop */                                                   // 0x005d2530: nop 
label_0x5d2534:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005d2534: ld $ra, 0x60($sp)
label_0x5d2538:
    at = 2 << 16;                                               // 0x005d2538: lui $at, 2
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d253c: lq $s5, 0x50($sp)
    at = 0x00029590;  // at | 0x9590                            // 0x005d2540: ori $at, $at, 0x9590
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d2544: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d2548: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d254c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2550: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2554: lq $s0, 0($sp)
    return;                                                     // 0x005d2558: jr $ra
    sp = sp + at;                                               // 0x005d255c: addu $sp, $sp, $at
}