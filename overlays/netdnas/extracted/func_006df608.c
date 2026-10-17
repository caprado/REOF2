void func_006df608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006df608: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df60c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df610: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006df614: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df618: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006df61c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006df620: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006df624: move $s1, $a0
    v0 = s3 & 0x10;                                             // 0x006df628: andi $v0, $s3, 0x10
    if (v0 == 0) goto label_0x6df644;                           // 0x006df62c: beqz $v0, 0x6df644
    *(uint64_t*)(sp) = s0;                                      // 0x006df630: sd $s0, 0($sp)
    a1 = *(int32_t*)(s2);                                       // 0x006df634: lw $a1, 0($s2)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006df638: lw $a2, 4($s2)
    func_006df6e8();  // 6df6e8                                 // 0x006df63c: jal 0x6df6e8
    a3 = 0;                                                     // 0x006df640: move $a3, $zero
label_0x6df644:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006df644: lw $v0, 8($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006df648: lw $a1, 4($s1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006df64c: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6df670;                           // 0x006df650: bnez $v0, 0x6df670
    v0 = s3 & 8;                                                // 0x006df654: andi $v0, $s3, 8
    a1 = a1 + 4;                                                // 0x006df658: addiu $a1, $a1, 4
    func_006df580();  // 6df580                                 // 0x006df65c: jal 0x6df580
    a0 = s1;                                                    // 0x006df660: move $a0, $s1
    if (v0 != 0) goto label_0x6df6d0;                           // 0x006df664: bnez $v0, 0x6df6d0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df668: ld $ra, 0x40($sp)
    v0 = s3 & 8;                                                // 0x006df66c: andi $v0, $s3, 8
label_0x6df670:
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6df6b0; }  // 0x006df670: bnezl $v0, 0x6df6b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006df674: lw $v1, 4($s1)
    func_006df148();  // 6df148                                 // 0x006df678: jal 0x6df148
    /* nop */                                                   // 0x006df67c: nop 
    s0 = v0;                                                    // 0x006df680: move $s0, $v0
    if (s0 != 0) goto label_0x6df694;                           // 0x006df684: bnez $s0, 0x6df694
    a1 = s2;                                                    // 0x006df688: move $a1, $s2
    goto label_0x6df6cc;                                        // 0x006df68c: b 0x6df6cc
    v0 = 1;                                                     // 0x006df690: addiu $v0, $zero, 1
label_0x6df694:
    a2 = s3;                                                    // 0x006df694: move $a2, $s3
    func_006df2b8();  // 6df2b8                                 // 0x006df698: jal 0x6df2b8
    a0 = s0;                                                    // 0x006df69c: move $a0, $s0
    if (v0 != 0) goto label_0x6df6d0;                           // 0x006df6a0: bnez $v0, 0x6df6d0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df6a4: ld $ra, 0x40($sp)
    s2 = s0;                                                    // 0x006df6a8: move $s2, $s0
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006df6ac: lw $v1, 4($s1)
label_0x6df6b0:
    v0 = 0;                                                     // 0x006df6b0: move $v0, $zero
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006df6b4: lw $a1, 0xc($s1)
    a0 = v1 << 2;                                               // 0x006df6b8: sll $a0, $v1, 2
    a0 = a0 + a1;                                               // 0x006df6bc: addu $a0, $a0, $a1
    v1 = v1 + 1;                                                // 0x006df6c0: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = s2;                                      // 0x006df6c4: sw $s2, 0($a0)
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006df6c8: sw $v1, 4($s1)
label_0x6df6cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df6cc: ld $ra, 0x40($sp)
label_0x6df6d0:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006df6d0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006df6d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df6d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df6dc: ld $s0, 0($sp)
    return;                                                     // 0x006df6e0: jr $ra
    sp = sp + 0x50;                                             // 0x006df6e4: addiu $sp, $sp, 0x50
}