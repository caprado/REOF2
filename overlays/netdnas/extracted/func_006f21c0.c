void func_006f21c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f21c0: addiu $sp, $sp, -0xa0
    v1 = 0x1190;                                                // 0x006f21c4: addiu $v1, $zero, 0x1190
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f21c8: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f21cc: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006f21d0: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f21d4: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f21d8: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f21dc: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f21e0: sd $s0, 0x40($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006f21e4: lw $v0, 0x30($s1)
    if (v0 != v1) { a0 = s1; goto label_0x6f2368; }             // 0x006f21e8: bnel $v0, $v1, 0x6f2368
    /* (delay slot executed only when the branch above is taken) */  // 0x006f21ec: move $a0, $s1
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006f21f0: lw $v1, 8($s1)
    s3 = sp + 0x10;                                             // 0x006f21f4: addiu $s3, $sp, 0x10
    v0 = *(int32_t*)((s1) + 0x84);                              // 0x006f21f8: lw $v0, 0x84($s1)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006f21fc: lw $a1, 0x54($v1)
    a2 = s3;                                                    // 0x006f2200: move $a2, $s3
    a3 = *(int32_t*)((s1) + 0x3c);                              // 0x006f2204: lw $a3, 0x3c($s1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f2208: lw $v1, 4($v0)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f220c: lw $t0, 0x54($s1)
    s0 = *(int32_t*)((a3) + 4);                                 // 0x006f2210: lw $s0, 4($a3)
    v0 = *(int32_t*)((a1) + 0x1c);                              // 0x006f2214: lw $v0, 0x1c($a1)
    a1 = *(int32_t*)((t0) + 0xfc);                              // 0x006f2218: lw $a1, 0xfc($t0)
    s4 = s0 + 4;                                                // 0x006f221c: addiu $s4, $s0, 4
    /* call function at address in v0 */                        // 0x006f2220: jalr $v0
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006f2224: lw $s2, 4($v1)
    if (v0 == 0) goto label_0x6f2378;                           // 0x006f2228: beqz $v0, 0x6f2378
    v0 = 6;                                                     // 0x006f222c: addiu $v0, $zero, 6
    v1 = *(int32_t*)(s2);                                       // 0x006f2230: lw $v1, 0($s2)
    if (v1 != v0) goto label_0x6f22a4;                          // 0x006f2234: bne $v1, $v0, 0x6f22a4
    v0 = 0x74;                                                  // 0x006f2238: addiu $v0, $zero, 0x74
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006f223c: lw $a1, 8($s1)
    a0 = s1;                                                    // 0x006f2240: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2244: lw $v0, 0x54($s1)
    v1 = *(int32_t*)((a1) + 0x54);                              // 0x006f2248: lw $v1, 0x54($a1)
    a1 = *(int32_t*)((v0) + 0xf8);                              // 0x006f224c: lw $a1, 0xf8($v0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006f2250: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x006f2254: jalr $v0
    a2 = sp;                                                    // 0x006f2258: move $a2, $sp
    if (v0 == 0) goto label_0x6f2378;                           // 0x006f225c: beqz $v0, 0x6f2378
    a0 = 0x24;                                                  // 0x006f2260: addiu $a0, $zero, 0x24
    a3 = *(int32_t*)((s2) + 0xc);                               // 0x006f2264: lw $a3, 0xc($s2)
    a1 = sp;                                                    // 0x006f2268: move $a1, $sp
    a2 = s0 + 6;                                                // 0x006f226c: addiu $a2, $s0, 6
    func_006e6350();  // 6e6350                                 // 0x006f2270: jal 0x6e6350
    t0 = 1;                                                     // 0x006f2274: addiu $t0, $zero, 1
    a0 = v0;                                                    // 0x006f2278: move $a0, $v0
    if (a0 > 0) goto label_0x6f2294;                            // 0x006f227c: bgtz $a0, 0x6f2294
    v0 = a0 >> 8;                                               // 0x006f2280: sra $v0, $a0, 8
    a0 = 0x14;                                                  // 0x006f2284: addiu $a0, $zero, 0x14
    a1 = 0x9a;                                                  // 0x006f2288: addiu $a1, $zero, 0x9a
    goto label_0x6f2304;                                        // 0x006f228c: b 0x6f2304
    a2 = 0x804;                                                 // 0x006f2290: addiu $a2, $zero, 0x804
label_0x6f2294:
    v1 = a0 + 2;                                                // 0x006f2294: addiu $v1, $a0, 2
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006f2298: sb $v0, 4($s0)
    goto label_0x6f2318;                                        // 0x006f229c: b 0x6f2318
    *(uint8_t*)((s4) + 1) = a0;                                 // 0x006f22a0: sb $a0, 1($s4)
label_0x6f22a4:
    if (v1 != v0) goto label_0x6f22fc;                          // 0x006f22a4: bne $v1, $v0, 0x6f22fc
    a0 = 0x14;                                                  // 0x006f22a8: addiu $a0, $zero, 0x14
    t1 = *(int32_t*)((s2) + 0xc);                               // 0x006f22ac: lw $t1, 0xc($s2)
    a1 = s3;                                                    // 0x006f22b0: move $a1, $s3
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006f22b4: lw $a0, 4($s2)
    a2 = 0x14;                                                  // 0x006f22b8: addiu $a2, $zero, 0x14
    a3 = s0 + 6;                                                // 0x006f22bc: addiu $a3, $s0, 6
    func_006d1d10();  // 6d1d10                                 // 0x006f22c0: jal 0x6d1d10
    t0 = sp + 0x30;                                             // 0x006f22c4: addiu $t0, $sp, 0x30
    if (v0 != 0) goto label_0x6f22e0;                           // 0x006f22c8: bnez $v0, 0x6f22e0
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006f22cc: lw $v0, 0x30($sp)
    a0 = 0x14;                                                  // 0x006f22d0: addiu $a0, $zero, 0x14
    a1 = 0x9a;                                                  // 0x006f22d4: addiu $a1, $zero, 0x9a
    goto label_0x6f2304;                                        // 0x006f22d8: b 0x6f2304
    a2 = 0x80a;                                                 // 0x006f22dc: addiu $a2, $zero, 0x80a
label_0x6f22e0:
    v0 = v0 >> 8;                                               // 0x006f22e0: sra $v0, $v0, 8
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006f22e4: sb $v0, 4($s0)
    v1 = *(uint8_t*)((sp) + 0x30);                              // 0x006f22e8: lbu $v1, 0x30($sp)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006f22ec: sb $v1, 1($s4)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006f22f0: lw $v0, 0x30($sp)
    goto label_0x6f2318;                                        // 0x006f22f4: b 0x6f2318
    v1 = v0 + 2;                                                // 0x006f22f8: addiu $v1, $v0, 2
label_0x6f22fc:
    a1 = 0x9a;                                                  // 0x006f22fc: addiu $a1, $zero, 0x9a
    a2 = 0x9d;                                                  // 0x006f2300: addiu $a2, $zero, 0x9d
label_0x6f2304:
    a3 = 0;                                                     // 0x006f2304: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2308: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f230c: move $t0, $zero
    goto label_0x6f237c;                                        // 0x006f2310: b 0x6f237c
    v0 = -1;                                                    // 0x006f2314: addiu $v0, $zero, -1
label_0x6f2318:
    v0 = 0xf;                                                   // 0x006f2318: addiu $v0, $zero, 0xf
    a0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006f231c: dsrl $a0, $v1, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006f2320: sb $v0, 0($s0)
    a1 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006f2324: dsrl $a1, $v1, 8
    v0 = v1 & 0xff;                                             // 0x006f2328: andi $v0, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006f232c: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f2330: andi $a1, $a1, 0xff
    s0 = s0 + 1;                                                // 0x006f2334: addiu $s0, $s0, 1
    a0 = a0 & 0xff;                                             // 0x006f2338: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f233c: andi $a1, $a1, 0xff
    v0 = v0 & 0xff;                                             // 0x006f2340: andi $v0, $v0, 0xff
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f2344: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f2348: dsra32 $v1, $v1, 0
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x006f234c: sb $v0, 2($s0)
    v1 = v1 + 4;                                                // 0x006f2350: addiu $v1, $v1, 4
    *(uint8_t*)(s0) = a0;                                       // 0x006f2354: sb $a0, 0($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f2358: sb $a1, 1($s0)
    *(uint32_t*)((s1) + 0x40) = v1;                             // 0x006f235c: sw $v1, 0x40($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006f2360: sw $zero, 0x44($s1)
    a0 = s1;                                                    // 0x006f2364: move $a0, $s1
label_0x6f2368:
    func_006f3dd8();  // 6f3dd8                                 // 0x006f2368: jal 0x6f3dd8
    a1 = 0x16;                                                  // 0x006f236c: addiu $a1, $zero, 0x16
    goto label_0x6f2380;                                        // 0x006f2370: b 0x6f2380
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2374: ld $ra, 0x90($sp)
label_0x6f2378:
    v0 = -1;                                                    // 0x006f2378: addiu $v0, $zero, -1
label_0x6f237c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f237c: ld $ra, 0x90($sp)
label_0x6f2380:
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f2380: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f2384: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f2388: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f238c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f2390: ld $s0, 0x40($sp)
    return;                                                     // 0x006f2394: jr $ra
    sp = sp + 0xa0;                                             // 0x006f2398: addiu $sp, $sp, 0xa0
}