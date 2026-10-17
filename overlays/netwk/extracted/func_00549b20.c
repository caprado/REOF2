void func_00549b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x63 << 16;                                            // 0x00549b20: lui $a0, 0x63
    return func_0059fe20();  // Tail call                       // 0x00549b24: j 0x59fe20
    a0 = 0x0062d8a8;  // a0 + -0x2758                           // 0x00549b28: addiu $a0, $a0, -0x2758
}