void func_006c27c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c27c8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c27cc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c27d0: sd $s5, 0x50($sp)
    s6 = 0xa;                                                   // 0x006c27d4: addiu $s6, $zero, 0xa
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c27d8: sd $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006c27dc: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c27e0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c27e4: sd $s2, 0x20($sp)
    s3 = a2 + -1;                                               // 0x006c27e8: addiu $s3, $a2, -1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c27ec: sd $ra, 0x70($sp)
    s2 = a1;                                                    // 0x006c27f0: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c27f4: sd $s0, 0($sp)
    s4 = 0;                                                     // 0x006c27f8: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c27fc: sd $s1, 0x10($sp)
    func_006c29e0();  // 6c29e0                                 // 0x006c2800: jal 0x6c29e0
    s1 = *(int32_t*)((s5) + 0x20);                              // 0x006c2804: lw $s1, 0x20($s5)
label_0x6c2808:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c2808: lw $a0, 0xc($s1)
label_0x6c280c:
    if (a0 <= 0) goto label_0x6c28c0;                           // 0x006c280c: blez $a0, 0x6c28c0
    a2 = 0;                                                     // 0x006c2810: move $a2, $zero
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c2814: lw $v0, 8($s1)
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c2818: lw $v1, 0x10($s1)
    s0 = 0;                                                     // 0x006c281c: move $s0, $zero
    if (a0 <= 0) goto label_0x6c2890;                           // 0x006c2820: blez $a0, 0x6c2890
    a1 = v0 + v1;                                               // 0x006c2824: addu $a1, $v0, $v1
    if (s3 <= 0) goto label_0x6c2894;                           // 0x006c2828: blez $s3, 0x6c2894
    v0 = a0 - s0;                                               // 0x006c282c: subu $v0, $a0, $s0
    v0 = *(uint8_t*)(a1);                                       // 0x006c2830: lbu $v0, 0($a1)
    *(uint8_t*)(s2) = v0;                                       // 0x006c2834: sb $v0, 0($s2)
    v0 = *(int8_t*)(a1);                                        // 0x006c2838: lb $v0, 0($a1)
    if (v0 != s6) goto label_0x6c2850;                          // 0x006c283c: bne $v0, $s6, 0x6c2850
    s2 = s2 + 1;                                                // 0x006c2840: addiu $s2, $s2, 1
    a2 = 1;                                                     // 0x006c2844: addiu $a2, $zero, 1
    goto label_0x6c2888;                                        // 0x006c2848: b 0x6c2888
    s0 = 1;                                                     // 0x006c284c: addiu $s0, $zero, 1
label_0x6c2850:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c2850: lw $a0, 0xc($s1)
    s0 = s0 + 1;                                                // 0x006c2854: addiu $s0, $s0, 1
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006c2858: slt $v0, $s0, $a0
    if (v0 == 0) goto label_0x6c288c;                           // 0x006c285c: beqz $v0, 0x6c288c
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c2860: slt $v0, $s0, $s3
    if (v0 == 0) goto label_0x6c288c;                           // 0x006c2864: beqz $v0, 0x6c288c
    v0 = a1 + s0;                                               // 0x006c2868: addu $v0, $a1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006c286c: lbu $v1, 0($v0)
    *(uint8_t*)(s2) = v1;                                       // 0x006c2870: sb $v1, 0($s2)
    v1 = *(int8_t*)(v0);                                        // 0x006c2874: lb $v1, 0($v0)
    if (v1 != s6) goto label_0x6c2850;                          // 0x006c2878: bne $v1, $s6, 0x6c2850
    s2 = s2 + 1;                                                // 0x006c287c: addiu $s2, $s2, 1
    a2 = 1;                                                     // 0x006c2880: addiu $a2, $zero, 1
    s0 = s0 + 1;                                                // 0x006c2884: addiu $s0, $s0, 1
label_0x6c2888:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c2888: lw $a0, 0xc($s1)
label_0x6c288c:
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c288c: lw $v1, 0x10($s1)
label_0x6c2890:
    v0 = a0 - s0;                                               // 0x006c2890: subu $v0, $a0, $s0
label_0x6c2894:
    v1 = v1 + s0;                                               // 0x006c2894: addu $v1, $v1, $s0
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006c2898: sw $v0, 0xc($s1)
    s4 = s4 + s0;                                               // 0x006c289c: addu $s4, $s4, $s0
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006c28a0: sw $v1, 0x10($s1)
    if (a2 != 0) goto label_0x6c28b4;                           // 0x006c28a4: bnez $a2, 0x6c28b4
    s3 = s3 - s0;                                               // 0x006c28a8: subu $s3, $s3, $s0
    if (s0 != s3) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6c280c; }  // 0x006c28ac: bnel $s0, $s3, 0x6c280c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c28b0: lw $a0, 0xc($s1)
label_0x6c28b4:
    *(uint8_t*)(s2) = 0;                                        // 0x006c28b4: sb $zero, 0($s2)
    goto label_0x6c2910;                                        // 0x006c28b8: b 0x6c2910
    v0 = s4;                                                    // 0x006c28bc: move $v0, $s4
label_0x6c28c0:
    a0 = *(int32_t*)((s5) + 0x24);                              // 0x006c28c0: lw $a0, 0x24($s5)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c28c4: lw $a1, 8($s1)
    func_006c2cd0();  // 6c2cd0                                 // 0x006c28c8: jal 0x6c2cd0
    a2 = *(int32_t*)(s1);                                       // 0x006c28cc: lw $a2, 0($s1)
    s0 = v0;                                                    // 0x006c28d0: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c2908; }  // 0x006c28d4: bgtzl $s0, 0x6c2908
    /* (delay slot executed only when the branch above is taken) */  // 0x006c28d8: sw $s0, 0xc($s1)
    func_006c32d8();  // 6c32d8                                 // 0x006c28dc: jal 0x6c32d8
    a0 = s5;                                                    // 0x006c28e0: move $a0, $s5
    if (s0 >= 0) goto label_0x6c28f8;                           // 0x006c28e4: bgez $s0, 0x6c28f8
    v1 = (0 < s4) ? 1 : 0;                                      // 0x006c28e8: slt $v1, $zero, $s4
    v0 = s0;                                                    // 0x006c28ec: move $v0, $s0
    goto label_0x6c2910;                                        // 0x006c28f0: b 0x6c2910
    if (v1 != 0) v0 = s4;                                       // 0x006c28f4: movn $v0, $s4, $v1
label_0x6c28f8:
    if (s0 != 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c2908; }  // 0x006c28f8: bnezl $s0, 0x6c2908
    /* (delay slot executed only when the branch above is taken) */  // 0x006c28fc: sw $s0, 0xc($s1)
    goto label_0x6c2910;                                        // 0x006c2900: b 0x6c2910
    v0 = s4;                                                    // 0x006c2904: move $v0, $s4
label_0x6c2908:
    goto label_0x6c2808;                                        // 0x006c2908: b 0x6c2808
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c290c: sw $zero, 0x10($s1)
label_0x6c2910:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c2910: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c2914: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c2918: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c291c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2920: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2924: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2928: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c292c: ld $s0, 0($sp)
    return;                                                     // 0x006c2930: jr $ra
    sp = sp + 0x80;                                             // 0x006c2934: addiu $sp, $sp, 0x80
}