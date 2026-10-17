void func_0071ab90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071ab90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0071ab94: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x0071ab98: ld $ra, 0($sp)
    return func_0071ab10();  // Tail call                       // 0x0071ab9c: j 0x71ab10
    sp = sp + 0x10;                                             // 0x0071aba0: addiu $sp, $sp, 0x10
}