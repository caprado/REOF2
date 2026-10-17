void func_007d2760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d2760: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d2764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d2768: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x007d276c: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x7d288c;                           // 0x007d2770: beqz $v1, 0x7d288c
    /* nop */                                                   // 0x007d2774: nop 
    a2 = *(uint8_t*)((a0) + 0xb);                               // 0x007d2778: lbu $a2, 0xb($a0)
    a3 = 4;                                                     // 0x007d277c: addiu $a3, $zero, 4
    if (a2 == a3) goto label_0x7d285c;                          // 0x007d2780: beq $a2, $a3, 0x7d285c
    v1 = 3;                                                     // 0x007d2784: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x7d284c;                          // 0x007d2788: beq $a2, $v1, 0x7d284c
    /* nop */                                                   // 0x007d278c: nop 
    v1 = 2;                                                     // 0x007d2790: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x7d2830;                          // 0x007d2794: beq $a2, $v1, 0x7d2830
    at = 0x49 << 16;                                            // 0x007d2798: lui $at, 0x49
    t0 = 1;                                                     // 0x007d279c: addiu $t0, $zero, 1
    if (a2 == t0) goto label_0x7d27d4;                          // 0x007d27a0: beq $a2, $t0, 0x7d27d4
    at = 0x7d << 16;                                            // 0x007d27a4: lui $at, 0x7d
    if (a2 == 0) goto label_0x7d27b8;                           // 0x007d27a8: beqz $a2, 0x7d27b8
    at = 0x7d << 16;                                            // 0x007d27ac: lui $at, 0x7d
    goto label_0x7d2890;                                        // 0x007d27b0: b 0x7d2890
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d27b4: ld $ra, 0x10($sp)
label_0x7d27b8:
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d27b8: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d288c;                           // 0x007d27bc: beqz $v1, 0x7d288c
    a2 = 0;                                                     // 0x007d27c0: move $a2, $zero
    func_007d36e0();  // 7d36e0                                 // 0x007d27c4: jal 0x7d36e0
    /* nop */                                                   // 0x007d27c8: nop 
    goto label_0x7d288c;                                        // 0x007d27cc: b 0x7d288c
    /* nop */                                                   // 0x007d27d0: nop 
label_0x7d27d4:
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d27d4: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d288c;                           // 0x007d27d8: beqz $v1, 0x7d288c
    /* nop */                                                   // 0x007d27dc: nop 
    at = 0x7d << 16;                                            // 0x007d27e0: lui $at, 0x7d
    v0 = 0xa;                                                   // 0x007d27e4: addiu $v0, $zero, 0xa
    s0 = g_007d7f78;  // Global at 0x007d7f78                   // 0x007d27e8: lw $s0, 0x7f78($at)
    a2 = 0;                                                     // 0x007d27ec: move $a2, $zero
    *(uint8_t*)((sp) + 0x21) = v0;                              // 0x007d27f0: sb $v0, 0x21($sp)
    *(uint8_t*)((sp) + 0x28) = a1;                              // 0x007d27f4: sb $a1, 0x28($sp)
    *(uint8_t*)((sp) + 0x20) = t0;                              // 0x007d27f8: sb $t0, 0x20($sp)
    a1 = sp + 0x20;                                             // 0x007d27fc: addiu $a1, $sp, 0x20
    *(uint8_t*)((sp) + 0x23) = t0;                              // 0x007d2800: sb $t0, 0x23($sp)
    *(uint8_t*)((sp) + 0x22) = 0;                               // 0x007d2804: sb $zero, 0x22($sp)
    v0 = s0 + 6;                                                // 0x007d2808: addiu $v0, $s0, 6
    at = 0x7d << 16;                                            // 0x007d280c: lui $at, 0x7d
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007d2810: sw $v0, 0x24($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x007d2814: lw $v0, 4($a0)
    g_007d7f78 = v0;  // Global at 0x007d7f78                   // 0x007d2818: sw $v0, 0x7f78($at)
    func_007d4900();  // 7d4900                                 // 0x007d281c: jal 0x7d4900
    a0 = 7;                                                     // 0x007d2820: addiu $a0, $zero, 7
    at = 0x7d << 16;                                            // 0x007d2824: lui $at, 0x7d
    goto label_0x7d288c;                                        // 0x007d2828: b 0x7d288c
    g_007d7f78 = s0;  // Global at 0x007d7f78                   // 0x007d282c: sw $s0, 0x7f78($at)
label_0x7d2830:
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2830: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d288c;                          // 0x007d2834: beq $a1, $v1, 0x7d288c
    a0 = a1;                                                    // 0x007d2838: move $a0, $a1
    func_007d38c0();  // 7d38c0                                 // 0x007d283c: jal 0x7d38c0
    /* nop */                                                   // 0x007d2840: nop 
    goto label_0x7d288c;                                        // 0x007d2844: b 0x7d288c
    /* nop */                                                   // 0x007d2848: nop 
label_0x7d284c:
    func_0065ccd0();  // 65ccd0                                 // 0x007d284c: jal 0x65ccd0
    a0 = a0 + 8;                                                // 0x007d2850: addiu $a0, $a0, 8
    goto label_0x7d288c;                                        // 0x007d2854: b 0x7d288c
    /* nop */                                                   // 0x007d2858: nop 
label_0x7d285c:
    a1 = *(uint8_t*)((a0) + 0xc);                               // 0x007d285c: lbu $a1, 0xc($a0)
    v1 = 2;                                                     // 0x007d2860: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x7d2884;                          // 0x007d2864: beq $a1, $v1, 0x7d2884
    v1 = 1;                                                     // 0x007d2868: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7d288c;                          // 0x007d286c: beq $a1, $v1, 0x7d288c
    /* nop */                                                   // 0x007d2870: nop 
    if (a1 == 0) goto label_0x7d288c;                           // 0x007d2874: beqz $a1, 0x7d288c
    /* nop */                                                   // 0x007d2878: nop 
    goto label_0x7d288c;                                        // 0x007d287c: b 0x7d288c
    /* nop */                                                   // 0x007d2880: nop 
label_0x7d2884:
    func_007d30f0();  // 7d30f0                                 // 0x007d2884: jal 0x7d30f0
    a0 = a0 + 8;                                                // 0x007d2888: addiu $a0, $a0, 8
label_0x7d288c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d288c: ld $ra, 0x10($sp)
label_0x7d2890:
    s0 = *(vec128_t*)(sp);                                      // 0x007d2890: lq $s0, 0($sp)
    return;                                                     // 0x007d2894: jr $ra
    sp = sp + 0x30;                                             // 0x007d2898: addiu $sp, $sp, 0x30
}