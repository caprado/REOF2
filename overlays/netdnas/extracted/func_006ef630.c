void func_006ef630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ef630: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef634: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ef638: sd $s6, 0x60($sp)
    s1 = a0;                                                    // 0x006ef63c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ef640: sd $s3, 0x30($sp)
    s6 = a1;                                                    // 0x006ef644: move $s6, $a1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ef648: sd $s5, 0x50($sp)
    s3 = a2;                                                    // 0x006ef64c: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ef650: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ef654: sd $ra, 0x70($sp)
    s4 = 0;                                                     // 0x006ef658: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ef65c: sd $s2, 0x20($sp)
    s5 = 0;                                                     // 0x006ef660: move $s5, $zero
    func_006ee960();  // 6ee960                                 // 0x006ef664: jal 0x6ee960
    *(uint64_t*)(sp) = s0;                                      // 0x006ef668: sd $s0, 0($sp)
    v0 = v0 & 0x3000;                                           // 0x006ef66c: andi $v0, $v0, 0x3000
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ef6d8; }  // 0x006ef670: beqzl $v0, 0x6ef6d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef674: lw $v0, 0xd4($s1)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ef678: lw $v0, 0x1c($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ef6d8; }  // 0x006ef67c: bnezl $v0, 0x6ef6d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef680: lw $v0, 0xd4($s1)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006ef684: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6ef69c;                           // 0x006ef688: bnez $v0, 0x6ef69c
    a0 = 0x14;                                                  // 0x006ef68c: addiu $a0, $zero, 0x14
    a1 = 0x7f;                                                  // 0x006ef690: addiu $a1, $zero, 0x7f
    goto label_0x6ef6c4;                                        // 0x006ef694: b 0x6ef6c4
    a2 = 0x44d;                                                 // 0x006ef698: addiu $a2, $zero, 0x44d
label_0x6ef69c:
    /* call function at address in v0 */                        // 0x006ef69c: jalr $v0
    a0 = s1;                                                    // 0x006ef6a0: move $a0, $s1
    s0 = v0;                                                    // 0x006ef6a4: move $s0, $v0
    if (s0 < 0) goto label_0x6ef7b0;                            // 0x006ef6a8: bltz $s0, 0x6ef7b0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ef6ac: ld $ra, 0x70($sp)
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ef6d8; }  // 0x006ef6b0: bnezl $s0, 0x6ef6d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef6b4: lw $v0, 0xd4($s1)
    a0 = 0x14;                                                  // 0x006ef6b8: addiu $a0, $zero, 0x14
    a1 = 0x7f;                                                  // 0x006ef6bc: addiu $a1, $zero, 0x7f
    a2 = 0xe5;                                                  // 0x006ef6c0: addiu $a2, $zero, 0xe5
label_0x6ef6c4:
    a3 = 0;                                                     // 0x006ef6c4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ef6c8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ef6cc: move $t0, $zero
    goto label_0x6ef7ac;                                        // 0x006ef6d0: b 0x6ef7ac
    v0 = -1;                                                    // 0x006ef6d4: addiu $v0, $zero, -1
label_0x6ef6d8:
    if (v0 == 0) goto label_0x6ef6f4;                           // 0x006ef6d8: beqz $v0, 0x6ef6f4
    /* nop */                                                   // 0x006ef6dc: nop 
    func_006efd78();  // 6efd78                                 // 0x006ef6e0: jal 0x6efd78
    a0 = s1;                                                    // 0x006ef6e4: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xd4);                              // 0x006ef6e8: lw $v0, 0xd4($s1)
    if (v0 != 0) goto label_0x6ef7ac;                           // 0x006ef6ec: bnez $v0, 0x6ef7ac
    v0 = -1;                                                    // 0x006ef6f0: addiu $v0, $zero, -1
label_0x6ef6f4:
    func_00104ef8();  // 104ef8                                 // 0x006ef6f4: jal 0x104ef8
    /* nop */                                                   // 0x006ef6f8: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ef6fc: sw $zero, 0($v0)
    v0 = 1;                                                     // 0x006ef700: addiu $v0, $zero, 1
    if (s3 > 0) goto label_0x6ef714;                            // 0x006ef704: bgtz $s3, 0x6ef714
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ef708: sw $v0, 0x18($s1)
    goto label_0x6ef7ac;                                        // 0x006ef70c: b 0x6ef7ac
    v0 = s3;                                                    // 0x006ef710: move $v0, $s3
label_0x6ef714:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef714: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((v0) + 0x10);                              // 0x006ef718: lw $s2, 0x10($v0)
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x006ef71c: sw $zero, 0x10($v0)
    s3 = s3 - s2;                                               // 0x006ef720: subu $s3, $s3, $s2
    /* nop */                                                   // 0x006ef724: nop 
label_0x6ef728:
    a0 = s1;                                                    // 0x006ef728: move $a0, $s1
    a1 = s6 + s2;                                               // 0x006ef72c: addu $a1, $s6, $s2
    func_006ef8e0();  // 6ef8e0                                 // 0x006ef730: jal 0x6ef8e0
    a2 = s3;                                                    // 0x006ef734: move $a2, $s3
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006ef738: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6ef784;                           // 0x006ef73c: bnez $v1, 0x6ef784
    s0 = v0;                                                    // 0x006ef740: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006ef744: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6ef75c; }  // 0x006ef748: beqzl $v0, 0x6ef75c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef74c: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006ef750: move $s4, $v0
    goto label_0x6ef770;                                        // 0x006ef754: b 0x6ef770
    s5 = *(int32_t*)((s1) + 0xd0);                              // 0x006ef758: lw $s5, 0xd0($s1)
label_0x6ef75c:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006ef75c: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6ef770;                           // 0x006ef760: beqz $v1, 0x6ef770
    /* nop */                                                   // 0x006ef764: nop 
    s5 = *(int32_t*)((v0) + 0x8c);                              // 0x006ef768: lw $s5, 0x8c($v0)
    s4 = v1;                                                    // 0x006ef76c: move $s4, $v1
label_0x6ef770:
    if (s4 == 0) goto label_0x6ef784;                           // 0x006ef770: beqz $s4, 0x6ef784
    a0 = s1;                                                    // 0x006ef774: move $a0, $s1
    a1 = 8;                                                     // 0x006ef778: addiu $a1, $zero, 8
    /* call function at address in s4 */                        // 0x006ef77c: jalr $s4
    a2 = s5;                                                    // 0x006ef780: move $a2, $s5
label_0x6ef784:
    if (s0 > 0) goto label_0x6ef798;                            // 0x006ef784: bgtz $s0, 0x6ef798
    v0 = s0;                                                    // 0x006ef788: move $v0, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef78c: lw $v1, 0x50($s1)
    goto label_0x6ef7ac;                                        // 0x006ef790: b 0x6ef7ac
    *(uint32_t*)((v1) + 0x10) = s2;                             // 0x006ef794: sw $s2, 0x10($v1)
label_0x6ef798:
    if (s0 == s3) goto label_0x6ef7a8;                          // 0x006ef798: beq $s0, $s3, 0x6ef7a8
    s3 = s3 - s0;                                               // 0x006ef79c: subu $s3, $s3, $s0
    goto label_0x6ef728;                                        // 0x006ef7a0: b 0x6ef728
    s2 = s2 + s0;                                               // 0x006ef7a4: addu $s2, $s2, $s0
label_0x6ef7a8:
    v0 = s2 + s0;                                               // 0x006ef7a8: addu $v0, $s2, $s0
label_0x6ef7ac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ef7ac: ld $ra, 0x70($sp)
label_0x6ef7b0:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ef7b0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ef7b4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ef7b8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ef7bc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ef7c0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ef7c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ef7c8: ld $s0, 0($sp)
    return;                                                     // 0x006ef7cc: jr $ra
    sp = sp + 0x80;                                             // 0x006ef7d0: addiu $sp, $sp, 0x80
}