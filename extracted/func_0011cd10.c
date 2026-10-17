void func_0011cd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = -0x57;                                                 // 0x0011cd10: addiu $v1, $zero, -0x57
    syscall();                                                  // 0x0011cd14: syscall 
    return;                                                     // 0x0011cd18: jr $ra
}