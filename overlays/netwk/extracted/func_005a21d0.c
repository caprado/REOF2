void func_005a21d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a21d0: addiu $sp, $sp, -0x50
    a1 = 0;                                                     // 0x005a21d4: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a21d8: sd $ra, 0x30($sp)
    a2 = 0xa;                                                   // 0x005a21dc: addiu $a2, $zero, 0xa
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a21e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a21e4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a21e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a21ec: move $s0, $a0
    func_00107c70();  // 107c70                                 // 0x005a21f0: jal 0x107c70
    a0 = sp + 0x40;                                             // 0x005a21f4: addiu $a0, $sp, 0x40
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a21f8: lw $a1, -0x5ddc($gp)
    v0 = 8;                                                     // 0x005a21fc: addiu $v0, $zero, 8
    a3 = *(uint16_t*)((a1) + 0x30);                             // 0x005a2200: lhu $a3, 0x30($a1)
    a0 = v0 - a3;                                               // 0x005a2204: subu $a0, $v0, $a3
    if (a0 >= 0) goto label_0x5a2214;                           // 0x005a2208: bgez $a0, 0x5a2214
    v1 = 8;                                                     // 0x005a220c: addiu $v1, $zero, 8
    a0 = 0;                                                     // 0x005a2210: move $a0, $zero
label_0x5a2214:
    v0 = a0 + sp;                                               // 0x005a2214: addu $v0, $a0, $sp
    a2 = v1 - a0;                                               // 0x005a2218: subu $a2, $v1, $a0
    a0 = v0 + 0x40;                                             // 0x005a221c: addiu $a0, $v0, 0x40
    v0 = a3 - a2;                                               // 0x005a2220: subu $v0, $a3, $a2
    v0 = a1 + v0;                                               // 0x005a2224: addu $v0, $a1, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a2228: jal 0x10b2a0
    a1 = v0 + 0x160;                                            // 0x005a222c: addiu $a1, $v0, 0x160
    a0 = s0;                                                    // 0x005a2230: move $a0, $s0
    func_005a1ed0();  // 5a1ed0                                 // 0x005a2234: jal 0x5a1ed0
    a1 = sp + 0x42;                                             // 0x005a2238: addiu $a1, $sp, 0x42
    if (v0 == 0) goto label_0x5a224c;                           // 0x005a223c: beqz $v0, 0x5a224c
    s2 = sp + 0x44;                                             // 0x005a2240: addiu $s2, $sp, 0x44
    goto label_0x5a22fc;                                        // 0x005a2244: b 0x5a22fc
    v0 = 1;                                                     // 0x005a2248: addiu $v0, $zero, 1
label_0x5a224c:
    a0 = s0;                                                    // 0x005a224c: move $a0, $s0
    func_005a1ed0();  // 5a1ed0                                 // 0x005a2250: jal 0x5a1ed0
    a1 = s2;                                                    // 0x005a2254: move $a1, $s2
    if (v0 == 0) goto label_0x5a2268;                           // 0x005a2258: beqz $v0, 0x5a2268
    s1 = sp + 0x46;                                             // 0x005a225c: addiu $s1, $sp, 0x46
    goto label_0x5a22fc;                                        // 0x005a2260: b 0x5a22fc
    v0 = 1;                                                     // 0x005a2264: addiu $v0, $zero, 1
label_0x5a2268:
    a0 = s0;                                                    // 0x005a2268: move $a0, $s0
    func_005a1ed0();  // 5a1ed0                                 // 0x005a226c: jal 0x5a1ed0
    a1 = s1;                                                    // 0x005a2270: move $a1, $s1
    if (v0 == 0) goto label_0x5a2284;                           // 0x005a2274: beqz $v0, 0x5a2284
    /* nop */                                                   // 0x005a2278: nop 
    goto label_0x5a22fc;                                        // 0x005a227c: b 0x5a22fc
    v0 = 1;                                                     // 0x005a2280: addiu $v0, $zero, 1
label_0x5a2284:
    v1 = *(int8_t*)(s2);                                        // 0x005a2284: lb $v1, 0($s2)
    v0 = 0x4e;                                                  // 0x005a2288: addiu $v0, $zero, 0x4e
    if (v1 == v0) goto label_0x5a22a4;                          // 0x005a228c: beq $v1, $v0, 0x5a22a4
    v0 = 0x6e;                                                  // 0x005a2290: addiu $v0, $zero, 0x6e
    if (v1 == v0) goto label_0x5a22a4;                          // 0x005a2294: beq $v1, $v0, 0x5a22a4
    /* nop */                                                   // 0x005a2298: nop 
    goto label_0x5a22fc;                                        // 0x005a229c: b 0x5a22fc
    v0 = 0;                                                     // 0x005a22a0: move $v0, $zero
label_0x5a22a4:
    v1 = *(int8_t*)(s1);                                        // 0x005a22a4: lb $v1, 0($s1)
    v0 = 0x59;                                                  // 0x005a22a8: addiu $v0, $zero, 0x59
    if (v1 == v0) goto label_0x5a22c4;                          // 0x005a22ac: beq $v1, $v0, 0x5a22c4
    v0 = 0;                                                     // 0x005a22b0: move $v0, $zero
    v0 = 0x79;                                                  // 0x005a22b4: addiu $v0, $zero, 0x79
    if (v1 != v0) goto label_0x5a22cc;                          // 0x005a22b8: bne $v1, $v0, 0x5a22cc
    v0 = 0x5f << 16;                                            // 0x005a22bc: lui $v0, 0x5f
    v0 = 0;                                                     // 0x005a22c0: move $v0, $zero
label_0x5a22c4:
    goto label_0x5a2300;                                        // 0x005a22c4: b 0x5a2300
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a22c8: ld $ra, 0x30($sp)
label_0x5a22cc:
    v1 = s0 << 2;                                               // 0x005a22cc: sll $v1, $s0, 2
    v0 = 0x005e89c8;  // v0 + -0x7638                           // 0x005a22d0: addiu $v0, $v0, -0x7638
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a22d4: lw $a0, -0x5ddc($gp)
    v0 = v0 + v1;                                               // 0x005a22d8: addu $v0, $v0, $v1
    a2 = 2;                                                     // 0x005a22dc: addiu $a2, $zero, 2
    a1 = *(int32_t*)(v0);                                       // 0x005a22e0: lw $a1, 0($v0)
    v0 = *(uint16_t*)((a0) + 0x30);                             // 0x005a22e4: lhu $v0, 0x30($a0)
    v0 = v0 + -4;                                               // 0x005a22e8: addiu $v0, $v0, -4
    v0 = a0 + v0;                                               // 0x005a22ec: addu $v0, $a0, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a22f0: jal 0x10b2a0
    a0 = v0 + 0x160;                                            // 0x005a22f4: addiu $a0, $v0, 0x160
    v0 = 1;                                                     // 0x005a22f8: addiu $v0, $zero, 1
label_0x5a22fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a22fc: ld $ra, 0x30($sp)
label_0x5a2300:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a2300: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a2304: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a2308: lq $s0, 0($sp)
    return;                                                     // 0x005a230c: jr $ra
    sp = sp + 0x50;                                             // 0x005a2310: addiu $sp, $sp, 0x50
}