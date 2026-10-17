void func_00685220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 1;                                                     // 0x00685220: addiu $a1, $zero, 1
    return func_00685980();  // Tail call                       // 0x00685224: j 0x685980
    a2 = 4;                                                     // 0x00685228: addiu $a2, $zero, 4
}