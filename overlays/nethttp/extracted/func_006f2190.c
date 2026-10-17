void func_006f2190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f2190: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f2194: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f2198: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006f219c: move $s6, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f21a0: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006f21a4: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f21a8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006f21ac: move $s3, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006f21b0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006f21b4: move $s2, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f21b8: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006f21bc: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f21c0: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f21c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f21c8: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f21cc: lw $v1, 0x54($s2)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f21d0: lw $v0, 0xa4($v1)
    if (v0 == 0) goto label_0x6f21ec;                           // 0x006f21d4: beqz $v0, 0x6f21ec
    s0 = 0;                                                     // 0x006f21d8: move $s0, $zero
    func_006f2390();  // 6f2390                                 // 0x006f21dc: jal 0x6f2390
    /* nop */                                                   // 0x006f21e0: nop 
    goto label_0x6f2364;                                        // 0x006f21e4: b 0x6f2364
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f21e8: ld $ra, 0x90($sp)
label_0x6f21ec:
    v0 = *(int32_t*)((v1) + 0x10c);                             // 0x006f21ec: lw $v0, 0x10c($v1)
    if (v0 == 0) goto label_0x6f2208;                           // 0x006f21f0: beqz $v0, 0x6f2208
    /* nop */                                                   // 0x006f21f4: nop 
    func_006f2e28();  // 6f2e28                                 // 0x006f21f8: jal 0x6f2e28
    a0 = s2;                                                    // 0x006f21fc: move $a0, $s2
    if (v0 <= 0) goto label_0x6f2364;                           // 0x006f2200: blez $v0, 0x6f2364
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2204: ld $ra, 0x90($sp)
label_0x6f2208:
    if (s3 == 0) goto label_0x6f2360;                           // 0x006f2208: beqz $s3, 0x6f2360
    v0 = 0;                                                     // 0x006f220c: move $v0, $zero
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f2210: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((s2) + 0xb0);                              // 0x006f2214: lw $v1, 0xb0($s2)
    s7 = v0 + 0x9c;                                             // 0x006f2218: addiu $s7, $v0, 0x9c
    if (v1 == 0) goto label_0x6f223c;                           // 0x006f221c: beqz $v1, 0x6f223c
    s1 = v0 + 0xcc;                                             // 0x006f2220: addiu $s1, $v0, 0xcc
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x006f2224: lw $v0, 0x7c($s2)
    if (v0 == 0) { s0 = 1; goto label_0x6f2240; }               // 0x006f2228: beqzl $v0, 0x6f2240
    /* (delay slot executed only when the branch above is taken) */  // 0x006f222c: addiu $s0, $zero, 1
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006f2230: lw $v0, 0x78($s2)
    if (v0 != 0) goto label_0x6f2240;                           // 0x006f2234: bnez $v0, 0x6f2240
    /* nop */                                                   // 0x006f2238: nop 
label_0x6f223c:
    s0 = 1;                                                     // 0x006f223c: addiu $s0, $zero, 1
label_0x6f2240:
    if (s0 != 0) goto label_0x6f224c;                           // 0x006f2240: bnez $s0, 0x6f224c
    fp = 0;                                                     // 0x006f2244: move $fp, $zero
    fp = *(int32_t*)((s2) + 0x74);                              // 0x006f2248: lw $fp, 0x74($s2)
label_0x6f224c:
    s0 = *(int32_t*)((s7) + 0x10);                              // 0x006f224c: lw $s0, 0x10($s7)
    a1 = s6;                                                    // 0x006f2250: move $a1, $s6
    a2 = s3;                                                    // 0x006f2254: move $a2, $s3
    *(uint8_t*)(s0) = s5;                                       // 0x006f2258: sb $s5, 0($s0)
    *(uint32_t*)(s1) = s5;                                      // 0x006f225c: sw $s5, 0($s1)
    s0 = s0 + 1;                                                // 0x006f2260: addiu $s0, $s0, 1
    v0 = *(int32_t*)(s2);                                       // 0x006f2264: lw $v0, 0($s2)
    v0 = v0 >> 8;                                               // 0x006f2268: sra $v0, $v0, 8
    *(uint8_t*)(s0) = v0;                                       // 0x006f226c: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f2270: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(s2);                                       // 0x006f2274: lbu $v0, 0($s2)
    s4 = s0 + 1;                                                // 0x006f2278: addiu $s4, $s0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x006f227c: sb $v0, 0($s0)
    s0 = s4 + 2;                                                // 0x006f2280: addiu $s0, $s4, 2
    *(uint32_t*)((s1) + 4) = s3;                                // 0x006f2284: sw $s3, 4($s1)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006f2288: sw $s0, 0xc($s1)
    a0 = s0;                                                    // 0x006f228c: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x006f2290: jal 0x107ab8
    *(uint32_t*)((s1) + 0x10) = s6;                             // 0x006f2294: sw $s6, 0x10($s1)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f2298: lw $v1, 0xc($s1)
    if (fp == 0) goto label_0x6f22e0;                           // 0x006f229c: beqz $fp, 0x6f22e0
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006f22a0: sw $v1, 0x10($s1)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006f22a4: lw $v0, 8($s2)
    a0 = s2;                                                    // 0x006f22a8: move $a0, $s2
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f22ac: lw $a1, 4($s1)
    a2 = 1;                                                     // 0x006f22b0: addiu $a2, $zero, 1
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f22b4: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f22b8: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006f22bc: jalr $v0
    a1 = s0 + a1;                                               // 0x006f22c0: addu $a1, $s0, $a1
    if (v0 <= 0) goto label_0x6f2360;                           // 0x006f22c4: blez $v0, 0x6f2360
    v0 = -1;                                                    // 0x006f22c8: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f22cc: lw $v0, 4($s1)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006f22d0: sw $s0, 0xc($s1)
    v0 = v0 + fp;                                               // 0x006f22d4: addu $v0, $v0, $fp
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x006f22d8: sw $s0, 0x10($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f22dc: sw $v0, 4($s1)
label_0x6f22e0:
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006f22e0: lw $v0, 8($s2)
    a0 = s2;                                                    // 0x006f22e4: move $a0, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f22e8: lw $v1, 0x54($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f22ec: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006f22f0: jalr $v0
    a1 = 1;                                                     // 0x006f22f4: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006f22f8: lw $v1, 4($s1)
    a0 = s2;                                                    // 0x006f22fc: move $a0, $s2
    a1 = s5;                                                    // 0x006f2300: move $a1, $s5
    a2 = s6;                                                    // 0x006f2304: move $a2, $s6
    v1 = (unsigned)v1 >> 8;                                     // 0x006f2308: srl $v1, $v1, 8
    a3 = s3;                                                    // 0x006f230c: move $a3, $s3
    *(uint8_t*)(s4) = v1;                                       // 0x006f2310: sb $v1, 0($s4)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006f2314: lbu $v0, 4($s1)
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006f2318: sb $v0, 1($s4)
    *(uint32_t*)(s1) = s5;                                      // 0x006f231c: sw $s5, 0($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f2320: lw $v0, 4($s1)
    v0 = v0 + 5;                                                // 0x006f2324: addiu $v0, $v0, 5
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f2328: sw $v0, 4($s1)
    *(uint32_t*)((s7) + 8) = v0;                                // 0x006f232c: sw $v0, 8($s7)
    *(uint32_t*)((s7) + 0xc) = 0;                               // 0x006f2330: sw $zero, 0xc($s7)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f2334: lw $v0, 0x54($s2)
    *(uint32_t*)((v0) + 0xe8) = s3;                             // 0x006f2338: sw $s3, 0xe8($v0)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f233c: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0xf4) = s6;                             // 0x006f2340: sw $s6, 0xf4($v1)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f2344: lw $v0, 0x54($s2)
    *(uint32_t*)((v0) + 0xec) = s5;                             // 0x006f2348: sw $s5, 0xec($v0)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f234c: lw $v1, 0x54($s2)
    func_006f2390();  // 6f2390                                 // 0x006f2350: jal 0x6f2390
    *(uint32_t*)((v1) + 0xf0) = s3;                             // 0x006f2354: sw $s3, 0xf0($v1)
    goto label_0x6f2364;                                        // 0x006f2358: b 0x6f2364
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f235c: ld $ra, 0x90($sp)
label_0x6f2360:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2360: ld $ra, 0x90($sp)
label_0x6f2364:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006f2364: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f2368: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f236c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f2370: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f2374: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2378: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f237c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2380: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2384: ld $s0, 0($sp)
    return;                                                     // 0x006f2388: jr $ra
    sp = sp + 0xa0;                                             // 0x006f238c: addiu $sp, $sp, 0xa0
}