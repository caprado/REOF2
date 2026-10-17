void func_006ea608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ea608: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x006ea60c: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea610: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ea614: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ea618: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ea61c: sd $ra, 0x30($sp)
    s0 = -1;                                                    // 0x006ea620: addiu $s0, $zero, -1
    if (v0 != 0) goto label_0x6ea634;                           // 0x006ea624: bnez $v0, 0x6ea634
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea628: sd $s2, 0x20($sp)
    func_006cbd60();  // 6cbd60                                 // 0x006ea62c: jal 0x6cbd60
    /* nop */                                                   // 0x006ea630: nop 
label_0x6ea634:
    if (v0 == 0) goto label_0x6ea694;                           // 0x006ea634: beqz $v0, 0x6ea694
    s2 = 6;                                                     // 0x006ea638: addiu $s2, $zero, 6
    a1 = *(int32_t*)(v0);                                       // 0x006ea63c: lw $a1, 0($v0)
    if (a1 != s2) goto label_0x6ea650;                          // 0x006ea640: bne $a1, $s2, 0x6ea650
    v0 = 0x74;                                                  // 0x006ea644: addiu $v0, $zero, 0x74
    goto label_0x6ea694;                                        // 0x006ea648: b 0x6ea694
    s0 = 0;                                                     // 0x006ea64c: move $s0, $zero
label_0x6ea650:
    if (a1 != v0) goto label_0x6ea660;                          // 0x006ea650: bne $a1, $v0, 0x6ea660
    v0 = 0x1c;                                                  // 0x006ea654: addiu $v0, $zero, 0x1c
    goto label_0x6ea694;                                        // 0x006ea658: b 0x6ea694
    s0 = 2;                                                     // 0x006ea65c: addiu $s0, $zero, 2
label_0x6ea660:
    if (a1 != v0) goto label_0x6ea694;                          // 0x006ea660: bne $a1, $v0, 0x6ea694
    s0 = -1;                                                    // 0x006ea664: addiu $s0, $zero, -1
    if (s1 != 0) goto label_0x6ea678;                           // 0x006ea668: bnez $s1, 0x6ea678
    a0 = s1;                                                    // 0x006ea66c: move $a0, $s1
    goto label_0x6ea694;                                        // 0x006ea670: b 0x6ea694
    s0 = 4;                                                     // 0x006ea674: addiu $s0, $zero, 4
label_0x6ea678:
    func_006cbc40();  // 6cbc40                                 // 0x006ea678: jal 0x6cbc40
    s0 = 3;                                                     // 0x006ea67c: addiu $s0, $zero, 3
    if (v0 == s2) goto label_0x6ea694;                          // 0x006ea680: beq $v0, $s2, 0x6ea694
    v1 = v0 ^ 0x74;                                             // 0x006ea684: xori $v1, $v0, 0x74
    s0 = -1;                                                    // 0x006ea688: addiu $s0, $zero, -1
    v0 = 4;                                                     // 0x006ea68c: addiu $v0, $zero, 4
    if (v1 == 0) s0 = v0;                                       // 0x006ea690: movz $s0, $v0, $v1
label_0x6ea694:
    v0 = s0;                                                    // 0x006ea694: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ea698: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ea69c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea6a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea6a4: ld $s0, 0($sp)
    return;                                                     // 0x006ea6a8: jr $ra
    sp = sp + 0x40;                                             // 0x006ea6ac: addiu $sp, $sp, 0x40
}