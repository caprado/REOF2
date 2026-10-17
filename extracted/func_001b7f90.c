void func_001b7f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x001b7f90: move $v0, $a0
    a2 = 0;                                                     // 0x001b7f94: move $a2, $zero
    a0 = a1;                                                    // 0x001b7f98: move $a0, $a1
    return func_001b8b20();  // Tail call                       // 0x001b7f9c: j 0x1b8b20
    a1 = v0;                                                    // 0x001b7fa0: move $a1, $v0
}