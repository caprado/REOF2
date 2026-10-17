void func_006e8660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e8660: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8664: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e8668: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006e866c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e8670: sd $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 0x50);                              // 0x006e8674: lw $s0, 0x50($s1)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e8678: lw $a0, 0x30($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x34); goto label_0x6e8690; }  // 0x006e867c: beqzl $a0, 0x6e8690
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8680: lw $a0, 0x34($s0)
    func_006defa8();  // 6defa8                                 // 0x006e8684: jal 0x6defa8
    /* nop */                                                   // 0x006e8688: nop 
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x006e868c: lw $a0, 0x34($s0)
label_0x6e8690:
    if (a0 == 0) { a0 = s0; goto label_0x6e86a4; }              // 0x006e8690: beqzl $a0, 0x6e86a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8694: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006e8698: jal 0x6defa8
    /* nop */                                                   // 0x006e869c: nop 
    a0 = s0;                                                    // 0x006e86a0: move $a0, $s0
label_0x6e86a4:
    a1 = 0;                                                     // 0x006e86a4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e86a8: jal 0x107c70
    a2 = 0x130;                                                 // 0x006e86ac: addiu $a2, $zero, 0x130
    func_006defa8();  // 6defa8                                 // 0x006e86b0: jal 0x6defa8
    a0 = s0;                                                    // 0x006e86b4: move $a0, $s0
    *(uint32_t*)((s1) + 0x50) = 0;                              // 0x006e86b8: sw $zero, 0x50($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e86bc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e86c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e86c4: ld $s0, 0($sp)
    return;                                                     // 0x006e86c8: jr $ra
    sp = sp + 0x30;                                             // 0x006e86cc: addiu $sp, $sp, 0x30
}