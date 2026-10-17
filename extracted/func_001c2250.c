void func_001c2250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x001c2250: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001c2254: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001c2258: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c225c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001c2260: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c2264: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001c2268: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c226c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x001c2270: move $s2, $zero
    func_001b4ff0();  // 1b4ff0                                 // 0x001c2274: jal 0x1b4ff0
    *(vec128_t*)(sp) = s0;                                      // 0x001c2278: sq $s0, 0($sp)
    goto label_0x1c2340;                                        // 0x001c227c: b 0x1c2340
    v0 = *(int8_t*)(s4);                                        // 0x001c2280: lb $v0, 0($s4)
label_0x1c2284:
    func_001c2370();  // 1c2370                                 // 0x001c2284: jal 0x1c2370
    a1 = sp + 0x60;                                             // 0x001c2288: addiu $a1, $sp, 0x60
    if (v0 != 0) goto label_0x1c2330;                           // 0x001c228c: bnez $v0, 0x1c2330
    s0 = v0;                                                    // 0x001c2290: move $s0, $v0
    a0 = s4;                                                    // 0x001c2294: move $a0, $s4
    func_001c23d0();  // 1c23d0                                 // 0x001c2298: jal 0x1c23d0
    a1 = sp + 0x60;                                             // 0x001c229c: addiu $a1, $sp, 0x60
    if (s3 != 0) goto label_0x1c22b8;                           // 0x001c22a0: bnez $s3, 0x1c22b8
    s4 = v0;                                                    // 0x001c22a4: move $s4, $v0
    func_001b7130();  // 1b7130                                 // 0x001c22a8: jal 0x1b7130
    a0 = sp + 0x60;                                             // 0x001c22ac: addiu $a0, $sp, 0x60
    goto label_0x1c233c;                                        // 0x001c22b0: b 0x1c233c
    /* nop */                                                   // 0x001c22b4: nop 
label_0x1c22b8:
    s0 = sp + 0x60;                                             // 0x001c22b8: addiu $s0, $sp, 0x60
    goto label_0x1c231c;                                        // 0x001c22bc: b 0x1c231c
    s1 = sp + 0xec;                                             // 0x001c22c0: addiu $s1, $sp, 0xec
label_0x1c22c4:
    func_001b65d0();  // 1b65d0                                 // 0x001c22c4: jal 0x1b65d0
    a0 = s0;                                                    // 0x001c22c8: move $a0, $s0
    v1 = v0 & 3;                                                // 0x001c22cc: andi $v1, $v0, 3
    goto label_0x1c22ec;                                        // 0x001c22d0: b 0x1c22ec
    a0 = 0;                                                     // 0x001c22d4: move $a0, $zero
label_0x1c22d8:
    v0 = *(int8_t*)(s0);                                        // 0x001c22d8: lb $v0, 0($s0)
    a0 = a0 + 1;                                                // 0x001c22dc: addiu $a0, $a0, 1
    *(uint8_t*)(s1) = v0;                                       // 0x001c22e0: sb $v0, 0($s1)
    s0 = s0 + 1;                                                // 0x001c22e4: addiu $s0, $s0, 1
    s1 = s1 + 1;                                                // 0x001c22e8: addiu $s1, $s1, 1
label_0x1c22ec:
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x001c22ec: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x1c22d8;                           // 0x001c22f0: bnez $v0, 0x1c22d8
    /* nop */                                                   // 0x001c22f4: nop 
    a0 = sp + 0xec;                                             // 0x001c22f8: addiu $a0, $sp, 0xec
    func_001b7130();  // 1b7130                                 // 0x001c22fc: jal 0x1b7130
    *(uint8_t*)(s1) = 0;                                        // 0x001c2300: sb $zero, 0($s1)
    s2 = s2 + 1;                                                // 0x001c2304: addiu $s2, $s2, 1
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x001c2308: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x1c231c;                           // 0x001c230c: bnez $v0, 0x1c231c
    s1 = sp + 0xec;                                             // 0x001c2310: addiu $s1, $sp, 0xec
    goto label_0x1c234c;                                        // 0x001c2314: b 0x1c234c
    v0 = s2;                                                    // 0x001c2318: move $v0, $s2
label_0x1c231c:
    v0 = *(uint8_t*)(s0);                                       // 0x001c231c: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x1c22c4;                           // 0x001c2320: bnez $v0, 0x1c22c4
    /* nop */                                                   // 0x001c2324: nop 
    goto label_0x1c233c;                                        // 0x001c2328: b 0x1c233c
    /* nop */                                                   // 0x001c232c: nop 
label_0x1c2330:
    func_001c2470();  // 1c2470                                 // 0x001c2330: jal 0x1c2470
    a0 = sp + 0x60;                                             // 0x001c2334: addiu $a0, $sp, 0x60
    s4 = s0;                                                    // 0x001c2338: move $s4, $s0
label_0x1c233c:
    v0 = *(int8_t*)(s4);                                        // 0x001c233c: lb $v0, 0($s4)
label_0x1c2340:
    if (v0 != 0) goto label_0x1c2284;                           // 0x001c2340: bnez $v0, 0x1c2284
    a0 = s4;                                                    // 0x001c2344: move $a0, $s4
    v0 = 0;                                                     // 0x001c2348: move $v0, $zero
label_0x1c234c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001c234c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001c2350: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c2354: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c2358: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c235c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c2360: lq $s0, 0($sp)
    return;                                                     // 0x001c2364: jr $ra
    sp = sp + 0xf0;                                             // 0x001c2368: addiu $sp, $sp, 0xf0
}