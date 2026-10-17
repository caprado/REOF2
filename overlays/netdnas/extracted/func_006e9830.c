void func_006e9830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e9830: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9834: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e9838: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006e983c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e9840: sd $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 0x50);                              // 0x006e9844: lw $s0, 0x50($s1)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e9848: lw $a0, 0x30($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x34); goto label_0x6e9860; }  // 0x006e984c: beqzl $a0, 0x6e9860
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9850: lw $a0, 0x34($s0)
    func_006e0178();  // 6e0178                                 // 0x006e9854: jal 0x6e0178
    /* nop */                                                   // 0x006e9858: nop 
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x006e985c: lw $a0, 0x34($s0)
label_0x6e9860:
    if (a0 == 0) { a0 = s0; goto label_0x6e9874; }              // 0x006e9860: beqzl $a0, 0x6e9874
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9864: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006e9868: jal 0x6e0178
    /* nop */                                                   // 0x006e986c: nop 
    a0 = s0;                                                    // 0x006e9870: move $a0, $s0
label_0x6e9874:
    a1 = 0;                                                     // 0x006e9874: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e9878: jal 0x107c70
    a2 = 0x130;                                                 // 0x006e987c: addiu $a2, $zero, 0x130
    func_006e0178();  // 6e0178                                 // 0x006e9880: jal 0x6e0178
    a0 = s0;                                                    // 0x006e9884: move $a0, $s0
    *(uint32_t*)((s1) + 0x50) = 0;                              // 0x006e9888: sw $zero, 0x50($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e988c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9890: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9894: ld $s0, 0($sp)
    return;                                                     // 0x006e9898: jr $ra
    sp = sp + 0x30;                                             // 0x006e989c: addiu $sp, $sp, 0x30
}