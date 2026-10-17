void func_0015f750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f750: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0015f754: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x0015f758: ld $ra, 0($sp)
    return func_0015f530();  // Tail call                       // 0x0015f75c: j 0x15f530
    sp = sp + 0x10;                                             // 0x0015f760: addiu $sp, $sp, 0x10
}