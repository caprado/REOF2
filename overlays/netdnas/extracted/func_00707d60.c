void func_00707d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00707d60: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00707d64: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00707d68: sd $ra, 0($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x00707d6c: sw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x00707d70: addiu $a1, $a1, 4
    ra = *(int64_t*)(sp);                                       // 0x00707d74: ld $ra, 0($sp)
    return func_007070f8();  // Tail call                       // 0x00707d78: j 0x7070f8
    sp = sp + 0x10;                                             // 0x00707d7c: addiu $sp, $sp, 0x10
}