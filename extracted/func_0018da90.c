void func_0018da90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x0018da90: move $a1, $a0
    a2 = 1;                                                     // 0x0018da94: addiu $a2, $zero, 1
    a0 = 0x29 << 16;                                            // 0x0018da98: lui $a0, 0x29
    return func_001898e0();  // Tail call                       // 0x0018da9c: j 0x1898e0
    a0 = 0x002903e0;  // a0 + 0x3e0                             // 0x0018daa0: addiu $a0, $a0, 0x3e0
}