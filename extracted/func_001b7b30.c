void func_001b7b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x0024ad50;  // gp-0x63a0                              // 0x001b7b30: addiu $a0, $gp, -0x63a0
    a1 = 0;                                                     // 0x001b7b34: move $a1, $zero
    return func_00107c70();  // Tail call                       // 0x001b7b38: j 0x107c70
    a2 = 5;                                                     // 0x001b7b3c: addiu $a2, $zero, 5
}