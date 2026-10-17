void func_006d2700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d2700: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d2704: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d2708: sd $s4, 0x40($sp)
    s6 = a2;                                                    // 0x006d270c: move $s6, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d2710: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006d2714: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2718: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d271c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2720: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006d2724: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006d2728: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d272c: move $s1, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d2730: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006d2734: move $s0, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d2738: sd $s5, 0x50($sp)
    if (s2 == 0) goto label_0x6d2844;                           // 0x006d273c: beqz $s2, 0x6d2844
    *(uint32_t*)(s6) = 0;                                       // 0x006d2740: sw $zero, 0($s6)
    a0 = *(int32_t*)(s3);                                       // 0x006d2744: lw $a0, 0($s3)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d2748: lw $a2, 4($s3)
    v0 = a0 + s2;                                               // 0x006d274c: addu $v0, $a0, $s2
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006d2750: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6d277c;                           // 0x006d2754: beqz $v0, 0x6d277c
    a1 = s4;                                                    // 0x006d2758: move $a1, $s4
    a0 = a0 + s3;                                               // 0x006d275c: addu $a0, $a0, $s3
    a0 = a0 + 8;                                                // 0x006d2760: addiu $a0, $a0, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2764: jal 0x107ab8
    a2 = s2;                                                    // 0x006d2768: move $a2, $s2
    v1 = *(int32_t*)(s3);                                       // 0x006d276c: lw $v1, 0($s3)
    v1 = v1 + s2;                                               // 0x006d2770: addu $v1, $v1, $s2
    goto label_0x6d2844;                                        // 0x006d2774: b 0x6d2844
    *(uint32_t*)(s3) = v1;                                      // 0x006d2778: sw $v1, 0($s3)
label_0x6d277c:
    if (a0 == 0) goto label_0x6d27dc;                           // 0x006d277c: beqz $a0, 0x6d27dc
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d2780: slt $v0, $s2, $a2
    s0 = a2 - a0;                                               // 0x006d2784: subu $s0, $a2, $a0
    a1 = s4;                                                    // 0x006d2788: move $a1, $s4
    a0 = a0 + s3;                                               // 0x006d278c: addu $a0, $a0, $s3
    a2 = s0;                                                    // 0x006d2790: move $a2, $s0
    a0 = a0 + 8;                                                // 0x006d2794: addiu $a0, $a0, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2798: jal 0x107ab8
    s2 = s2 - s0;                                               // 0x006d279c: subu $s2, $s2, $s0
    s4 = s4 + s0;                                               // 0x006d27a0: addu $s4, $s4, $s0
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d27a4: lw $a2, 4($s3)
    a0 = s1;                                                    // 0x006d27a8: move $a0, $s1
    func_006d28e8();  // 6d28e8                                 // 0x006d27ac: jal 0x6d28e8
    a1 = s3 + 8;                                                // 0x006d27b0: addiu $a1, $s3, 8
    a0 = v0;                                                    // 0x006d27b4: move $a0, $v0
    *(uint32_t*)(s3) = 0;                                       // 0x006d27b8: sw $zero, 0($s3)
    s1 = s1 + a0;                                               // 0x006d27bc: addu $s1, $s1, $a0
    v0 = 0xa;                                                   // 0x006d27c0: addiu $v0, $zero, 0xa
    *(uint8_t*)(s1) = v0;                                       // 0x006d27c4: sb $v0, 0($s1)
    s0 = a0 + 1;                                                // 0x006d27c8: addiu $s0, $a0, 1
    s1 = s1 + 1;                                                // 0x006d27cc: addiu $s1, $s1, 1
    *(uint8_t*)(s1) = 0;                                        // 0x006d27d0: sb $zero, 0($s1)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d27d4: lw $a2, 4($s3)
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d27d8: slt $v0, $s2, $a2
label_0x6d27dc:
    if (v0 != 0) goto label_0x6d2828;                           // 0x006d27dc: bnez $v0, 0x6d2828
    s5 = 0xa;                                                   // 0x006d27e0: addiu $s5, $zero, 0xa
    /* nop */                                                   // 0x006d27e4: nop 
label_0x6d27e8:
    a0 = s1;                                                    // 0x006d27e8: move $a0, $s1
    func_006d28e8();  // 6d28e8                                 // 0x006d27ec: jal 0x6d28e8
    a1 = s4;                                                    // 0x006d27f0: move $a1, $s4
    a0 = v0;                                                    // 0x006d27f4: move $a0, $v0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d27f8: lw $v1, 4($s3)
    s1 = s1 + a0;                                               // 0x006d27fc: addu $s1, $s1, $a0
    v0 = s0 + 1;                                                // 0x006d2800: addiu $v0, $s0, 1
    *(uint8_t*)(s1) = s5;                                       // 0x006d2804: sb $s5, 0($s1)
    s2 = s2 - v1;                                               // 0x006d2808: subu $s2, $s2, $v1
    s1 = s1 + 1;                                                // 0x006d280c: addiu $s1, $s1, 1
    s0 = v0 + a0;                                               // 0x006d2810: addu $s0, $v0, $a0
    *(uint8_t*)(s1) = 0;                                        // 0x006d2814: sb $zero, 0($s1)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d2818: lw $a2, 4($s3)
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d281c: slt $v0, $s2, $a2
    if (v0 == 0) goto label_0x6d27e8;                           // 0x006d2820: beqz $v0, 0x6d27e8
    s4 = s4 + v1;                                               // 0x006d2824: addu $s4, $s4, $v1
label_0x6d2828:
    if (s2 == 0) goto label_0x6d283c;                           // 0x006d2828: beqz $s2, 0x6d283c
    a1 = s4;                                                    // 0x006d282c: move $a1, $s4
    a0 = s3 + 8;                                                // 0x006d2830: addiu $a0, $s3, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2834: jal 0x107ab8
    a2 = s2;                                                    // 0x006d2838: move $a2, $s2
label_0x6d283c:
    *(uint32_t*)(s3) = s2;                                      // 0x006d283c: sw $s2, 0($s3)
    *(uint32_t*)(s6) = s0;                                      // 0x006d2840: sw $s0, 0($s6)
label_0x6d2844:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d2844: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d2848: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d284c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d2850: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2854: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2858: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d285c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2860: ld $s0, 0($sp)
    return;                                                     // 0x006d2864: jr $ra
    sp = sp + 0x80;                                             // 0x006d2868: addiu $sp, $sp, 0x80
}