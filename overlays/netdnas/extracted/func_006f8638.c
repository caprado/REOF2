void func_006f8638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f8638: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f863c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8640: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006f8644: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8648: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f864c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f8650: sd $ra, 0x40($sp)
    func_006e0918();  // 6e0918                                 // 0x006f8654: jal 0x6e0918
    s2 = a0;                                                    // 0x006f8658: move $s2, $a0
    s0 = v0;                                                    // 0x006f865c: move $s0, $v0
    a2 = *(int32_t*)((s2) + 0xa0);                              // 0x006f8660: lw $a2, 0xa0($s2)
    a1 = *(int32_t*)((s2) + 0xa8);                              // 0x006f8664: lw $a1, 0xa8($s2)
    a3 = 0;                                                     // 0x006f8668: move $a3, $zero
    func_006e0980();  // 6e0980                                 // 0x006f866c: jal 0x6e0980
    a0 = s0;                                                    // 0x006f8670: move $a0, $s0
    a1 = *(int32_t*)((s3) + 4);                                 // 0x006f8674: lw $a1, 4($s3)
    func_006e0a88();  // 6e0a88                                 // 0x006f8678: jal 0x6e0a88
    a0 = s0;                                                    // 0x006f867c: move $a0, $s0
    s1 = v0;                                                    // 0x006f8680: move $s1, $v0
    func_006e0978();  // 6e0978                                 // 0x006f8684: jal 0x6e0978
    a0 = s0;                                                    // 0x006f8688: move $a0, $s0
    if (s1 > 0) goto label_0x6f86d8;                            // 0x006f868c: bgtz $s1, 0x6f86d8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f8690: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006f8694: lw $a0, 8($s3)
    func_006d59e8();  // 6d59e8                                 // 0x006f8698: jal 0x6d59e8
    a1 = s2;                                                    // 0x006f869c: move $a1, $s2
    a0 = *(int32_t*)(s3);                                       // 0x006f86a0: lw $a0, 0($s3)
    func_006f8868();  // 6f8868                                 // 0x006f86a4: jal 0x6f8868
    a1 = s2;                                                    // 0x006f86a8: move $a1, $s2
    v0 = 1;                                                     // 0x006f86ac: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0x8c) = v0;                             // 0x006f86b0: sw $v0, 0x8c($s2)
    a0 = *(int32_t*)(s3);                                       // 0x006f86b4: lw $a0, 0($s3)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x006f86b8: lw $v0, 0x44($a0)
    if (v0 == 0) goto label_0x6f86cc;                           // 0x006f86bc: beqz $v0, 0x6f86cc
    /* nop */                                                   // 0x006f86c0: nop 
    /* call function at address in v0 */                        // 0x006f86c4: jalr $v0
    a1 = s2;                                                    // 0x006f86c8: move $a1, $s2
label_0x6f86cc:
    func_006f82c8();  // 6f82c8                                 // 0x006f86cc: jal 0x6f82c8
    a0 = s2;                                                    // 0x006f86d0: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f86d4: ld $ra, 0x40($sp)
label_0x6f86d8:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f86d8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f86dc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f86e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f86e4: ld $s0, 0($sp)
    return;                                                     // 0x006f86e8: jr $ra
    sp = sp + 0x50;                                             // 0x006f86ec: addiu $sp, $sp, 0x50
}