void func_006c2198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c2198: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c219c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c21a0: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006c21a4: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c21a8: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006c21ac: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c21b0: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c21b4: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c21b8: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006c21bc: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c21c0: sd $s1, 0x10($sp)
    if (s4 == 0) goto label_0x6c21ec;                           // 0x006c21c4: beqz $s4, 0x6c21ec
    *(uint64_t*)(sp) = s0;                                      // 0x006c21c8: sd $s0, 0($sp)
    if (s2 <= 0) goto label_0x6c235c;                           // 0x006c21cc: blez $s2, 0x6c235c
    v0 = 0;                                                     // 0x006c21d0: move $v0, $zero
    s1 = *(int32_t*)((s3) + 0x20);                              // 0x006c21d4: lw $s1, 0x20($s3)
    if (s1 == 0) goto label_0x6c2360;                           // 0x006c21d8: beqz $s1, 0x6c2360
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c21dc: ld $ra, 0x60($sp)
    v0 = *(int32_t*)((s3) + 0x24);                              // 0x006c21e0: lw $v0, 0x24($s3)
    if (v0 != 0) goto label_0x6c21f4;                           // 0x006c21e4: bnez $v0, 0x6c21f4
    /* nop */                                                   // 0x006c21e8: nop 
label_0x6c21ec:
    goto label_0x6c235c;                                        // 0x006c21ec: b 0x6c235c
    v0 = 0;                                                     // 0x006c21f0: move $v0, $zero
label_0x6c21f4:
    func_006c29e0();  // 6c29e0                                 // 0x006c21f4: jal 0x6c29e0
    a0 = s3;                                                    // 0x006c21f8: move $a0, $s3
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c21fc: lw $a0, 4($s1)
label_0x6c2200:
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x006c2200: lw $t0, 0x18($s1)
label_0x6c2204:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x006c2204: lw $a3, 0x1c($s1)
    v0 = t0 + a3;                                               // 0x006c2208: addu $v0, $t0, $a3
    s0 = a0 - v0;                                               // 0x006c220c: subu $s0, $a0, $v0
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006c2210: slt $v1, $s0, $s2
    if (v1 != 0) goto label_0x6c2240;                           // 0x006c2214: bnez $v1, 0x6c2240
    a1 = s4;                                                    // 0x006c2218: move $a1, $s4
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c221c: lw $a0, 0x14($s1)
    a2 = s2;                                                    // 0x006c2220: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006c2224: jal 0x107ab8
    a0 = a0 + t0;                                               // 0x006c2228: addu $a0, $a0, $t0
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006c222c: lw $v1, 0x18($s1)
    v0 = s5 + s2;                                               // 0x006c2230: addu $v0, $s5, $s2
    v1 = v1 + s2;                                               // 0x006c2234: addu $v1, $v1, $s2
    goto label_0x6c235c;                                        // 0x006c2238: b 0x6c235c
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006c223c: sw $v1, 0x18($s1)
label_0x6c2240:
    if (t0 == 0) goto label_0x6c22f0;                           // 0x006c2240: beqz $t0, 0x6c22f0
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c2244: slt $v0, $s2, $a0
    if (s0 <= 0) goto label_0x6c2294;                           // 0x006c2248: blez $s0, 0x6c2294
    a2 = s0;                                                    // 0x006c224c: move $a2, $s0
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c2250: lw $a0, 0x14($s1)
    a1 = s4;                                                    // 0x006c2254: move $a1, $s4
    s4 = s4 + s0;                                               // 0x006c2258: addu $s4, $s4, $s0
    a0 = a0 + t0;                                               // 0x006c225c: addu $a0, $a0, $t0
    func_00107ab8();  // 107ab8                                 // 0x006c2260: jal 0x107ab8
    s2 = s2 - s0;                                               // 0x006c2264: subu $s2, $s2, $s0
    s5 = s5 + s0;                                               // 0x006c2268: addu $s5, $s5, $s0
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006c226c: lw $v0, 0x18($s1)
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x006c2270: lw $a3, 0x1c($s1)
    v0 = v0 + s0;                                               // 0x006c2274: addu $v0, $v0, $s0
    goto label_0x6c2294;                                        // 0x006c2278: b 0x6c2294
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006c227c: sw $v0, 0x18($s1)
label_0x6c2280:
    v0 = s0;                                                    // 0x006c2280: move $v0, $s0
    goto label_0x6c235c;                                        // 0x006c2284: b 0x6c235c
    if (v1 != 0) v0 = s5;                                       // 0x006c2288: movn $v0, $s5, $v1
    /* nop */                                                   // 0x006c228c: nop 
label_0x6c2290:
    a3 = v1;                                                    // 0x006c2290: move $a3, $v1
label_0x6c2294:
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006c2294: lw $a1, 0x14($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2298: lw $a0, 0x24($s3)
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006c229c: lw $a2, 0x18($s1)
    func_006c2df0();  // 6c2df0                                 // 0x006c22a0: jal 0x6c2df0
    a1 = a1 + a3;                                               // 0x006c22a4: addu $a1, $a1, $a3
    s0 = v0;                                                    // 0x006c22a8: move $s0, $v0
    if (s0 > 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6c22d0; }  // 0x006c22ac: bgtzl $s0, 0x6c22d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c22b0: lw $v1, 0x1c($s1)
    func_006c32d8();  // 6c32d8                                 // 0x006c22b4: jal 0x6c32d8
    a0 = s3;                                                    // 0x006c22b8: move $a0, $s3
    if (s0 < 0) goto label_0x6c2280;                            // 0x006c22bc: bltz $s0, 0x6c2280
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c22c0: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c235c;                           // 0x006c22c4: beqz $s0, 0x6c235c
    v0 = s5;                                                    // 0x006c22c8: move $v0, $s5
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c22cc: lw $v1, 0x1c($s1)
label_0x6c22d0:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006c22d0: lw $v0, 0x18($s1)
    v1 = v1 + s0;                                               // 0x006c22d4: addu $v1, $v1, $s0
    v0 = v0 - s0;                                               // 0x006c22d8: subu $v0, $v0, $s0
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x006c22dc: sw $v1, 0x1c($s1)
    if (v0 != 0) goto label_0x6c2290;                           // 0x006c22e0: bnez $v0, 0x6c2290
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006c22e4: sw $v0, 0x18($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c22e8: lw $a0, 4($s1)
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c22ec: slt $v0, $s2, $a0
label_0x6c22f0:
    if (v0 != 0) goto label_0x6c2200;                           // 0x006c22f0: bnez $v0, 0x6c2200
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c22f4: sw $zero, 0x1c($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c22f8: lw $a0, 0x24($s3)
    /* nop */                                                   // 0x006c22fc: nop 
label_0x6c2300:
    a1 = s4;                                                    // 0x006c2300: move $a1, $s4
    func_006c2df0();  // 6c2df0                                 // 0x006c2304: jal 0x6c2df0
    a2 = s2;                                                    // 0x006c2308: move $a2, $s2
    s0 = v0;                                                    // 0x006c230c: move $s0, $v0
    if (s0 > 0) { s2 = s2 - s0; goto label_0x6c2330; }          // 0x006c2310: bgtzl $s0, 0x6c2330
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2314: subu $s2, $s2, $s0
    func_006c32d8();  // 6c32d8                                 // 0x006c2318: jal 0x6c32d8
    a0 = s3;                                                    // 0x006c231c: move $a0, $s3
    if (s0 < 0) goto label_0x6c2280;                            // 0x006c2320: bltz $s0, 0x6c2280
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c2324: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c2358;                           // 0x006c2328: beqz $s0, 0x6c2358
    s2 = s2 - s0;                                               // 0x006c232c: subu $s2, $s2, $s0
label_0x6c2330:
    s5 = s5 + s0;                                               // 0x006c2330: addu $s5, $s5, $s0
    if (s2 == 0) goto label_0x6c2358;                           // 0x006c2334: beqz $s2, 0x6c2358
    s4 = s4 + s0;                                               // 0x006c2338: addu $s4, $s4, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c233c: lw $v0, 4($s1)
    a0 = v0;                                                    // 0x006c2340: move $a0, $v0
    v1 = (s2 < a0) ? 1 : 0;                                     // 0x006c2344: slt $v1, $s2, $a0
    if (v1 == 0) { a0 = *(int32_t*)((s3) + 0x24); goto label_0x6c2300; }  // 0x006c2348: beqzl $v1, 0x6c2300
    /* (delay slot executed only when the branch above is taken) */  // 0x006c234c: lw $a0, 0x24($s3)
    goto label_0x6c2204;                                        // 0x006c2350: b 0x6c2204
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x006c2354: lw $t0, 0x18($s1)
label_0x6c2358:
    v0 = s5;                                                    // 0x006c2358: move $v0, $s5
label_0x6c235c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c235c: ld $ra, 0x60($sp)
label_0x6c2360:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c2360: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c2364: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2368: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c236c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2370: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2374: ld $s0, 0($sp)
    return;                                                     // 0x006c2378: jr $ra
    sp = sp + 0x70;                                             // 0x006c237c: addiu $sp, $sp, 0x70
}