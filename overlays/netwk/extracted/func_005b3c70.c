void func_005b3c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x0024b4b8;  // gp-0x5c38                              // 0x005b3c70: addiu $a0, $gp, -0x5c38
    a1 = 0;                                                     // 0x005b3c74: move $a1, $zero
    return func_00107c70();  // Tail call                       // 0x005b3c78: j 0x107c70
    a2 = 8;                                                     // 0x005b3c7c: addiu $a2, $zero, 8
}