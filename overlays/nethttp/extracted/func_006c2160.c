void func_006c2160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c2160: addiu $sp, $sp, -0x80
    v0 = 0xc;                                                   // 0x006c2164: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c2168: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c216c: sd $s5, 0x50($sp)
    s6 = a3;                                                    // 0x006c2170: move $s6, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c2174: sd $s4, 0x40($sp)
    s5 = 1;                                                     // 0x006c2178: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c217c: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006c2180: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2184: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c2188: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c218c: sd $ra, 0x70($sp)
    s2 = a1;                                                    // 0x006c2190: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c2194: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2198: sd $s1, 0x10($sp)
    if (s2 == v0) goto label_0x6c2510;                          // 0x006c219c: beq $s2, $v0, 0x6c2510
    s1 = *(int32_t*)((s3) + 0x20);                              // 0x006c21a0: lw $s1, 0x20($s3)
    v0 = (s2 < 0xd) ? 1 : 0;                                    // 0x006c21a4: slti $v0, $s2, 0xd
    if (v0 == 0) goto label_0x6c21ec;                           // 0x006c21a8: beqz $v0, 0x6c21ec
    v0 = 3;                                                     // 0x006c21ac: addiu $v0, $zero, 3
    if (s2 == v0) goto label_0x6c2254;                          // 0x006c21b0: beq $s2, $v0, 0x6c2254
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006c21b4: slti $v0, $s2, 4
    if (v0 == 0) goto label_0x6c21d0;                           // 0x006c21b8: beqz $v0, 0x6c21d0
    v0 = 1;                                                     // 0x006c21bc: addiu $v0, $zero, 1
    if (s2 == v0) { *(uint32_t*)((s1) + 0x18) = 0; goto label_0x6c2234; }  // 0x006c21c0: beql $s2, $v0, 0x6c2234
    /* (delay slot executed only when the branch above is taken) */  // 0x006c21c4: sw $zero, 0x18($s1)
    goto label_0x6c254c;                                        // 0x006c21c8: b 0x6c254c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c21cc: lw $a0, 0x24($s3)
label_0x6c21d0:
    v0 = 0xa;                                                   // 0x006c21d0: addiu $v0, $zero, 0xa
    if (s2 == v0) goto label_0x6c22c0;                          // 0x006c21d4: beq $s2, $v0, 0x6c22c0
    v0 = 0xb;                                                   // 0x006c21d8: addiu $v0, $zero, 0xb
    if (s2 == v0) { v0 = *(int32_t*)((s1) + 0x18); goto label_0x6c248c; }  // 0x006c21dc: beql $s2, $v0, 0x6c248c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c21e0: lw $v0, 0x18($s1)
    goto label_0x6c254c;                                        // 0x006c21e4: b 0x6c254c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c21e8: lw $a0, 0x24($s3)
label_0x6c21ec:
    v0 = 0x74;                                                  // 0x006c21ec: addiu $v0, $zero, 0x74
    if (s2 == v0) goto label_0x6c225c;                          // 0x006c21f0: beq $s2, $v0, 0x6c225c
    v0 = (s2 < 0x75) ? 1 : 0;                                   // 0x006c21f4: slti $v0, $s2, 0x75
    if (v0 == 0) goto label_0x6c2218;                           // 0x006c21f8: beqz $v0, 0x6c2218
    v0 = 0xd;                                                   // 0x006c21fc: addiu $v0, $zero, 0xd
    if (s2 == v0) goto label_0x6c22a0;                          // 0x006c2200: beq $s2, $v0, 0x6c22a0
    v0 = 0x65;                                                  // 0x006c2204: addiu $v0, $zero, 0x65
    if (s2 == v0) goto label_0x6c245c;                          // 0x006c2208: beq $s2, $v0, 0x6c245c
    /* nop */                                                   // 0x006c220c: nop 
    goto label_0x6c254c;                                        // 0x006c2210: b 0x6c254c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2214: lw $a0, 0x24($s3)
label_0x6c2218:
    v0 = 0x75;                                                  // 0x006c2218: addiu $v0, $zero, 0x75
    if (s2 == v0) goto label_0x6c2350;                          // 0x006c221c: beq $s2, $v0, 0x6c2350
    v0 = 0x7a;                                                  // 0x006c2220: addiu $v0, $zero, 0x7a
    if (s2 == v0) { v0 = *(int32_t*)(s1); goto label_0x6c22e0; }  // 0x006c2224: beql $s2, $v0, 0x6c22e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2228: lw $v0, 0($s1)
    goto label_0x6c254c;                                        // 0x006c222c: b 0x6c254c
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2230: lw $a0, 0x24($s3)
label_0x6c2234:
    a2 = s4;                                                    // 0x006c2234: move $a2, $s4
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c2238: sw $zero, 0x10($s1)
    a3 = s6;                                                    // 0x006c223c: move $a3, $s6
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006c2240: sw $zero, 0xc($s1)
    a1 = 1;                                                     // 0x006c2244: addiu $a1, $zero, 1
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c2248: sw $zero, 0x1c($s1)
    goto label_0x6c2500;                                        // 0x006c224c: b 0x6c2500
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2250: lw $a0, 0x24($s3)
label_0x6c2254:
    goto label_0x6c2560;                                        // 0x006c2254: b 0x6c2560
    s5 = *(int32_t*)((s1) + 0x18);                              // 0x006c2258: lw $s5, 0x18($s1)
label_0x6c225c:
    a2 = *(int32_t*)((s1) + 0xc);                               // 0x006c225c: lw $a2, 0xc($s1)
    s5 = 0;                                                     // 0x006c2260: move $s5, $zero
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006c2264: lw $a1, 0x10($s1)
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x006c2268: slt $v0, $a1, $a2
    if (v0 == 0) goto label_0x6c2560;                           // 0x006c226c: beqz $v0, 0x6c2560
    s0 = *(int32_t*)((s1) + 8);                                 // 0x006c2270: lw $s0, 8($s1)
    /* nop */                                                   // 0x006c2274: nop 
label_0x6c2278:
    v1 = s0 + a1;                                               // 0x006c2278: addu $v1, $s0, $a1
    a0 = s5 + 1;                                                // 0x006c227c: daddiu $a0, $s5, 1
    v0 = *(int8_t*)(v1);                                        // 0x006c2280: lb $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006c2284: addiu $a1, $a1, 1
    v1 = (a1 < a2) ? 1 : 0;                                     // 0x006c2288: slt $v1, $a1, $a2
    v0 = v0 ^ 0xa;                                              // 0x006c228c: xori $v0, $v0, 0xa
    if (v1 != 0) goto label_0x6c2278;                           // 0x006c2290: bnez $v1, 0x6c2278
    if (v0 == 0) s5 = a0;                                       // 0x006c2294: movz $s5, $a0, $v0
    goto label_0x6c2580;                                        // 0x006c2298: b 0x6c2580
    v0 = s5;                                                    // 0x006c229c: move $v0, $s5
label_0x6c22a0:
    s5 = *(int32_t*)((s1) + 0x18);                              // 0x006c22a0: lw $s5, 0x18($s1)
    if (s5 != 0) goto label_0x6c2580;                           // 0x006c22a4: bnez $s5, 0x6c2580
    v0 = s5;                                                    // 0x006c22a8: move $v0, $s5
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c22ac: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c22b0: move $a2, $s4
    a3 = s6;                                                    // 0x006c22b4: move $a3, $s6
    goto label_0x6c2500;                                        // 0x006c22b8: b 0x6c2500
    a1 = 0xd;                                                   // 0x006c22bc: addiu $a1, $zero, 0xd
label_0x6c22c0:
    s5 = *(int32_t*)((s1) + 0xc);                               // 0x006c22c0: lw $s5, 0xc($s1)
    if (s5 != 0) goto label_0x6c2580;                           // 0x006c22c4: bnez $s5, 0x6c2580
    v0 = s5;                                                    // 0x006c22c8: move $v0, $s5
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c22cc: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c22d0: move $a2, $s4
    a3 = s6;                                                    // 0x006c22d4: move $a3, $s6
    goto label_0x6c2500;                                        // 0x006c22d8: b 0x6c2500
    a1 = 0xa;                                                   // 0x006c22dc: addiu $a1, $zero, 0xa
label_0x6c22e0:
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x006c22e0: slt $v0, $v0, $s4
    if (v0 == 0) goto label_0x6c2324;                           // 0x006c22e4: beqz $v0, 0x6c2324
    /* nop */                                                   // 0x006c22e8: nop 
    s2 = (int64_t)s4 << 0x20;                                   // 0x006c22ec: dsll32 $s2, $s4, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006c22f0: dsra32 $s2, $s2, 0
    func_006def58();  // 6def58                                 // 0x006c22f4: jal 0x6def58
    a0 = s2;                                                    // 0x006c22f8: move $a0, $s2
    s0 = v0;                                                    // 0x006c22fc: move $s0, $v0
    if (s0 == 0) goto label_0x6c2568;                           // 0x006c2300: beqz $s0, 0x6c2568
    a0 = 0x20;                                                  // 0x006c2304: addiu $a0, $zero, 0x20
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c2308: lw $a0, 8($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 8) = s0; goto label_0x6c232c; }  // 0x006c230c: beqzl $a0, 0x6c232c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2310: sw $s0, 8($s1)
    func_006defa8();  // 6defa8                                 // 0x006c2314: jal 0x6defa8
    /* nop */                                                   // 0x006c2318: nop 
    goto label_0x6c232c;                                        // 0x006c231c: b 0x6c232c
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006c2320: sw $s0, 8($s1)
label_0x6c2324:
    s2 = (int64_t)s4 << 0x20;                                   // 0x006c2324: dsll32 $s2, $s4, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006c2328: dsra32 $s2, $s2, 0
label_0x6c232c:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c232c: lw $a0, 8($s1)
    a1 = s6;                                                    // 0x006c2330: move $a1, $s6
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c2334: sw $zero, 0x10($s1)
    a2 = s2;                                                    // 0x006c2338: move $a2, $s2
    *(uint32_t*)((s1) + 0xc) = s2;                              // 0x006c233c: sw $s2, 0xc($s1)
    func_00107ab8();  // 107ab8                                 // 0x006c2340: jal 0x107ab8
    s5 = 1;                                                     // 0x006c2344: addiu $s5, $zero, 1
    goto label_0x6c2580;                                        // 0x006c2348: b 0x6c2580
    v0 = s5;                                                    // 0x006c234c: move $v0, $s5
label_0x6c2350:
    if (s6 == 0) goto label_0x6c238c;                           // 0x006c2350: beqz $s6, 0x6c238c
    /* nop */                                                   // 0x006c2354: nop 
    v0 = *(int32_t*)(s6);                                       // 0x006c2358: lw $v0, 0($s6)
    if (v0 != 0) goto label_0x6c2378;                           // 0x006c235c: bnez $v0, 0x6c2378
    /* nop */                                                   // 0x006c2360: nop 
    s4 = (int64_t)s4 << 0x20;                                   // 0x006c2364: dsll32 $s4, $s4, 0
    s4 = (int64_t)s4 >> 0x20;                                   // 0x006c2368: dsra32 $s4, $s4, 0
    s3 = *(int32_t*)((s1) + 4);                                 // 0x006c236c: lw $s3, 4($s1)
    goto label_0x6c239c;                                        // 0x006c2370: b 0x6c239c
    s2 = s4;                                                    // 0x006c2374: move $s2, $s4
label_0x6c2378:
    s3 = (int64_t)s4 << 0x20;                                   // 0x006c2378: dsll32 $s3, $s4, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006c237c: dsra32 $s3, $s3, 0
    s4 = *(int32_t*)(s1);                                       // 0x006c2380: lw $s4, 0($s1)
    goto label_0x6c239c;                                        // 0x006c2384: b 0x6c239c
    s2 = s3;                                                    // 0x006c2388: move $s2, $s3
label_0x6c238c:
    s3 = (int64_t)s4 << 0x20;                                   // 0x006c238c: dsll32 $s3, $s4, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006c2390: dsra32 $s3, $s3, 0
    s2 = s3;                                                    // 0x006c2394: move $s2, $s3
    s4 = s3;                                                    // 0x006c2398: move $s4, $s3
label_0x6c239c:
    s0 = *(int32_t*)((s1) + 8);                                 // 0x006c239c: lw $s0, 8($s1)
    v0 = (s4 < 0x401) ? 1 : 0;                                  // 0x006c23a0: slti $v0, $s4, 0x401
    if (v0 != 0) goto label_0x6c23cc;                           // 0x006c23a4: bnez $v0, 0x6c23cc
    s6 = *(int32_t*)((s1) + 0x14);                              // 0x006c23a8: lw $s6, 0x14($s1)
    v0 = *(int32_t*)(s1);                                       // 0x006c23ac: lw $v0, 0($s1)
    if (s4 == v0) goto label_0x6c23d0;                          // 0x006c23b0: beq $s4, $v0, 0x6c23d0
    v0 = (s3 < 0x401) ? 1 : 0;                                  // 0x006c23b4: slti $v0, $s3, 0x401
    func_006def58();  // 6def58                                 // 0x006c23b8: jal 0x6def58
    a0 = s2;                                                    // 0x006c23bc: move $a0, $s2
    s0 = v0;                                                    // 0x006c23c0: move $s0, $v0
    if (s0 == 0) { a0 = 0x20; goto label_0x6c2568; }            // 0x006c23c4: beqzl $s0, 0x6c2568
    /* (delay slot executed only when the branch above is taken) */  // 0x006c23c8: addiu $a0, $zero, 0x20
label_0x6c23cc:
    v0 = (s3 < 0x401) ? 1 : 0;                                  // 0x006c23cc: slti $v0, $s3, 0x401
label_0x6c23d0:
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2414; }  // 0x006c23d0: bnezl $v0, 0x6c2414
    /* (delay slot executed only when the branch above is taken) */  // 0x006c23d4: lw $a0, 8($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c23d8: lw $v0, 4($s1)
    if (s3 == v0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2414; }  // 0x006c23dc: beql $s3, $v0, 0x6c2414
    /* (delay slot executed only when the branch above is taken) */  // 0x006c23e0: lw $a0, 8($s1)
    func_006def58();  // 6def58                                 // 0x006c23e4: jal 0x6def58
    a0 = s2;                                                    // 0x006c23e8: move $a0, $s2
    s6 = v0;                                                    // 0x006c23ec: move $s6, $v0
    if (s6 != 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c2414; }  // 0x006c23f0: bnezl $s6, 0x6c2414
    /* (delay slot executed only when the branch above is taken) */  // 0x006c23f4: lw $a0, 8($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c23f8: lw $v0, 8($s1)
    if (s0 == v0) goto label_0x6c2568;                          // 0x006c23fc: beq $s0, $v0, 0x6c2568
    a0 = 0x20;                                                  // 0x006c2400: addiu $a0, $zero, 0x20
    func_006defa8();  // 6defa8                                 // 0x006c2404: jal 0x6defa8
    a0 = s0;                                                    // 0x006c2408: move $a0, $s0
    goto label_0x6c2568;                                        // 0x006c240c: b 0x6c2568
    a0 = 0x20;                                                  // 0x006c2410: addiu $a0, $zero, 0x20
label_0x6c2414:
    if (a0 == s0) { a0 = *(int32_t*)((s1) + 0x14); goto label_0x6c2438; }  // 0x006c2414: beql $a0, $s0, 0x6c2438
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2418: lw $a0, 0x14($s1)
    func_006defa8();  // 6defa8                                 // 0x006c241c: jal 0x6defa8
    /* nop */                                                   // 0x006c2420: nop 
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006c2424: sw $s0, 8($s1)
    *(uint32_t*)(s1) = s4;                                      // 0x006c2428: sw $s4, 0($s1)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c242c: sw $zero, 0x10($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006c2430: sw $zero, 0xc($s1)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c2434: lw $a0, 0x14($s1)
label_0x6c2438:
    if (a0 == s6) goto label_0x6c2580;                          // 0x006c2438: beq $a0, $s6, 0x6c2580
    v0 = s5;                                                    // 0x006c243c: move $v0, $s5
    func_006defa8();  // 6defa8                                 // 0x006c2440: jal 0x6defa8
    /* nop */                                                   // 0x006c2444: nop 
    *(uint32_t*)((s1) + 4) = s3;                                // 0x006c2448: sw $s3, 4($s1)
    *(uint32_t*)((s1) + 0x14) = s6;                             // 0x006c244c: sw $s6, 0x14($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c2450: sw $zero, 0x1c($s1)
    goto label_0x6c2560;                                        // 0x006c2454: b 0x6c2560
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x006c2458: sw $zero, 0x18($s1)
label_0x6c245c:
    func_006c27c0();  // 6c27c0                                 // 0x006c245c: jal 0x6c27c0
    a0 = s3;                                                    // 0x006c2460: move $a0, $s3
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2464: lw $a0, 0x24($s3)
    a2 = s4;                                                    // 0x006c2468: move $a2, $s4
    a3 = s6;                                                    // 0x006c246c: move $a3, $s6
    func_006c2e70();  // 6c2e70                                 // 0x006c2470: jal 0x6c2e70
    a1 = 0x65;                                                  // 0x006c2474: addiu $a1, $zero, 0x65
    s5 = v0;                                                    // 0x006c2478: move $s5, $v0
    func_006c30b8();  // 6c30b8                                 // 0x006c247c: jal 0x6c30b8
    a0 = s3;                                                    // 0x006c2480: move $a0, $s3
    goto label_0x6c2580;                                        // 0x006c2484: b 0x6c2580
    v0 = s5;                                                    // 0x006c2488: move $v0, $s5
label_0x6c248c:
    if (v0 <= 0) { a0 = *(int32_t*)((s3) + 0x24); goto label_0x6c24f4; }  // 0x006c248c: blezl $v0, 0x6c24f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2490: lw $a0, 0x24($s3)
    /* nop */                                                   // 0x006c2494: nop 
label_0x6c2498:
    func_006c27c0();  // 6c27c0                                 // 0x006c2498: jal 0x6c27c0
    a0 = s3;                                                    // 0x006c249c: move $a0, $s3
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006c24a0: lw $a2, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c24a4: lw $v1, 0x1c($s1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006c24a8: slt $v0, $v1, $a2
    if (v0 == 0) goto label_0x6c24e8;                           // 0x006c24ac: beqz $v0, 0x6c24e8
    a2 = a2 - v1;                                               // 0x006c24b0: subu $a2, $a2, $v1
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006c24b4: lw $a1, 0x14($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c24b8: lw $a0, 0x24($s3)
    func_006c2bd0();  // 6c2bd0                                 // 0x006c24bc: jal 0x6c2bd0
    a1 = a1 + v1;                                               // 0x006c24c0: addu $a1, $a1, $v1
    s0 = v0;                                                    // 0x006c24c4: move $s0, $v0
    func_006c30b8();  // 6c30b8                                 // 0x006c24c8: jal 0x6c30b8
    a0 = s3;                                                    // 0x006c24cc: move $a0, $s3
    if (s0 <= 0) goto label_0x6c2580;                           // 0x006c24d0: blez $s0, 0x6c2580
    v0 = s0;                                                    // 0x006c24d4: move $v0, $s0
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c24d8: lw $v0, 0x1c($s1)
    v0 = v0 + s0;                                               // 0x006c24dc: addu $v0, $v0, $s0
    goto label_0x6c2498;                                        // 0x006c24e0: b 0x6c2498
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006c24e4: sw $v0, 0x1c($s1)
label_0x6c24e8:
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c24e8: sw $zero, 0x1c($s1)
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x006c24ec: sw $zero, 0x18($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c24f0: lw $a0, 0x24($s3)
label_0x6c24f4:
    a1 = s2;                                                    // 0x006c24f4: move $a1, $s2
    a2 = s4;                                                    // 0x006c24f8: move $a2, $s4
    a3 = s6;                                                    // 0x006c24fc: move $a3, $s6
label_0x6c2500:
    func_006c2e70();  // 6c2e70                                 // 0x006c2500: jal 0x6c2e70
    /* nop */                                                   // 0x006c2504: nop 
    goto label_0x6c2560;                                        // 0x006c2508: b 0x6c2560
    s5 = v0;                                                    // 0x006c250c: move $s5, $v0
label_0x6c2510:
    a2 = *(int32_t*)(s1);                                       // 0x006c2510: lw $a2, 0($s1)
    a0 = s6;                                                    // 0x006c2514: move $a0, $s6
    a1 = 0x75;                                                  // 0x006c2518: addiu $a1, $zero, 0x75
    func_006c2e50();  // 6c2e50                                 // 0x006c251c: jal 0x6c2e50
    a3 = 0;                                                     // 0x006c2520: move $a3, $zero
    if (v0 == 0) goto label_0x6c2544;                           // 0x006c2524: beqz $v0, 0x6c2544
    a0 = s6;                                                    // 0x006c2528: move $a0, $s6
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006c252c: lw $a2, 4($s1)
    a1 = 0x75;                                                  // 0x006c2530: addiu $a1, $zero, 0x75
    func_006c2e50();  // 6c2e50                                 // 0x006c2534: jal 0x6c2e50
    a3 = 1;                                                     // 0x006c2538: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x6c2580;                           // 0x006c253c: bnez $v0, 0x6c2580
    v0 = s5;                                                    // 0x006c2540: move $v0, $s5
label_0x6c2544:
    goto label_0x6c2560;                                        // 0x006c2544: b 0x6c2560
    s5 = 0;                                                     // 0x006c2548: move $s5, $zero
label_0x6c254c:
    a1 = s2;                                                    // 0x006c254c: move $a1, $s2
    a2 = s4;                                                    // 0x006c2550: move $a2, $s4
    func_006c2e70();  // 6c2e70                                 // 0x006c2554: jal 0x6c2e70
    a3 = s6;                                                    // 0x006c2558: move $a3, $s6
    s5 = v0;                                                    // 0x006c255c: move $s5, $v0
label_0x6c2560:
    goto label_0x6c2580;                                        // 0x006c2560: b 0x6c2580
    v0 = s5;                                                    // 0x006c2564: move $v0, $s5
label_0x6c2568:
    a1 = 0x6b;                                                  // 0x006c2568: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006c256c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c2570: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2574: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2578: move $t0, $zero
    v0 = 0;                                                     // 0x006c257c: move $v0, $zero
label_0x6c2580:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c2580: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c2584: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c2588: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c258c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2590: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2594: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2598: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c259c: ld $s0, 0($sp)
    return;                                                     // 0x006c25a0: jr $ra
    sp = sp + 0x80;                                             // 0x006c25a4: addiu $sp, $sp, 0x80
}