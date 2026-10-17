void func_0054da10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x63 << 16;                                            // 0x0054da10: lui $a0, 0x63
    return func_0055e980();  // Tail call                       // 0x0054da14: j 0x55e980
    a0 = 0x00628c42;  // a0 + -0x73be                           // 0x0054da18: addiu $a0, $a0, -0x73be
}