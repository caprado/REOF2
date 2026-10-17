void func_006d9030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d9030: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d9034: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d9038: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d903c: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9040: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006d9044: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006d9048: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d904c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d9050: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006d9054: move $s0, $a2
    func_006c16d0();  // 6c16d0                                 // 0x006d9058: jal 0x6c16d0
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006d905c: lw $a0, 0x10($s1)
    if (s0 != 0) { *(uint64_t*)(s0) = v0; goto label_0x6d9068; }  // 0x006d9060: bnezl $s0, 0x6d9068
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9064: sd $v0, 0($s0)
label_0x6d9068:
    if (s2 != 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6d9078; }  // 0x006d9068: bnezl $s2, 0x6d9078
    /* (delay slot executed only when the branch above is taken) */  // 0x006d906c: lw $a0, 0x10($s1)
    goto label_0x6d9088;                                        // 0x006d9070: b 0x6d9088
    v0 = 0;                                                     // 0x006d9074: move $v0, $zero
label_0x6d9078:
    a1 = s2;                                                    // 0x006d9078: move $a1, $s2
    a2 = s0;                                                    // 0x006d907c: move $a2, $s0
    func_006c0cd8();  // 6c0cd8                                 // 0x006d9080: jal 0x6c0cd8
    a3 = s3;                                                    // 0x006d9084: move $a3, $s3
label_0x6d9088:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d9088: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d908c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9090: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9094: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9098: ld $s0, 0($sp)
    return;                                                     // 0x006d909c: jr $ra
    sp = sp + 0x50;                                             // 0x006d90a0: addiu $sp, $sp, 0x50
}