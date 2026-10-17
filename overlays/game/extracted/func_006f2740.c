void func_006f2740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f2740: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x006f2744: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f2748: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f274c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f2750: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006f2754: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f2758: sq $s1, 0x10($sp)
    s2 = a3 & 0xff;                                             // 0x006f275c: andi $s2, $a3, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006f2760: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f2764: move $s1, $a0
    if (s2 != 0) goto label_0x6f27a8;                           // 0x006f2768: bnez $s2, 0x6f27a8
    s0 = a1;                                                    // 0x006f276c: move $s0, $a1
    a2 = s3 & 0xff;                                             // 0x006f2770: andi $a2, $s3, 0xff
    v1 = 1;                                                     // 0x006f2774: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6f27a0;                          // 0x006f2778: beq $a2, $v1, 0x6f27a0
    /* nop */                                                   // 0x006f277c: nop 
    if (a2 == 0) goto label_0x6f2790;                           // 0x006f2780: beqz $a2, 0x6f2790
    /* nop */                                                   // 0x006f2784: nop 
    goto label_0x6f27ac;                                        // 0x006f2788: b 0x6f27ac
    a0 = 1;                                                     // 0x006f278c: addiu $a0, $zero, 1
label_0x6f2790:
    func_006b23c0();  // 6b23c0                                 // 0x006f2790: jal 0x6b23c0
    /* nop */                                                   // 0x006f2794: nop 
    goto label_0x6f27a8;                                        // 0x006f2798: b 0x6f27a8
    /* nop */                                                   // 0x006f279c: nop 
label_0x6f27a0:
    func_006f2270();  // 6f2270                                 // 0x006f27a0: jal 0x6f2270
    /* nop */                                                   // 0x006f27a4: nop 
label_0x6f27a8:
    a0 = 1;                                                     // 0x006f27a8: addiu $a0, $zero, 1
label_0x6f27ac:
    if (s2 != a0) goto label_0x6f27e8;                          // 0x006f27ac: bne $s2, $a0, 0x6f27e8
    v1 = s3 & 0xff;                                             // 0x006f27b0: andi $v1, $s3, 0xff
    if (v1 == a0) goto label_0x6f27dc;                          // 0x006f27b4: beq $v1, $a0, 0x6f27dc
    /* nop */                                                   // 0x006f27b8: nop 
    if (v1 == 0) goto label_0x6f27cc;                           // 0x006f27bc: beqz $v1, 0x6f27cc
    a0 = s1;                                                    // 0x006f27c0: move $a0, $s1
    goto label_0x6f27ec;                                        // 0x006f27c4: b 0x6f27ec
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f27c8: ld $ra, 0x40($sp)
label_0x6f27cc:
    func_006b2460();  // 6b2460                                 // 0x006f27cc: jal 0x6b2460
    a1 = s0;                                                    // 0x006f27d0: move $a1, $s0
    goto label_0x6f27e8;                                        // 0x006f27d4: b 0x6f27e8
    /* nop */                                                   // 0x006f27d8: nop 
label_0x6f27dc:
    a0 = s1;                                                    // 0x006f27dc: move $a0, $s1
    func_006f23f0();  // 6f23f0                                 // 0x006f27e0: jal 0x6f23f0
    a1 = s0;                                                    // 0x006f27e4: move $a1, $s0
label_0x6f27e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f27e8: ld $ra, 0x40($sp)
label_0x6f27ec:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f27ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f27f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f27f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f27f8: lq $s0, 0($sp)
    return;                                                     // 0x006f27fc: jr $ra
    sp = sp + 0x50;                                             // 0x006f2800: addiu $sp, $sp, 0x50
}