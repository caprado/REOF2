void func_006c8d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8d70: addiu $sp, $sp, -0x10
    if (a2 == 0) goto label_0x6c8d88;                           // 0x006c8d74: beqz $a2, 0x6c8d88
    *(uint64_t*)(sp) = ra;                                      // 0x006c8d78: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006c8d7c: ld $ra, 0($sp)
    return func_006c9028();  // Tail call                       // 0x006c8d80: j 0x6c9028
    sp = sp + 0x10;                                             // 0x006c8d84: addiu $sp, $sp, 0x10
label_0x6c8d88:
    ra = *(int64_t*)(sp);                                       // 0x006c8d88: ld $ra, 0($sp)
    return;                                                     // 0x006c8d8c: jr $ra
    sp = sp + 0x10;                                             // 0x006c8d90: addiu $sp, $sp, 0x10
}