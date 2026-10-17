void func_001b8b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = -1;                                                    // 0x001b8b20: addiu $a3, $zero, -1
    t2 = 0;                                                     // 0x001b8b24: move $t2, $zero
    t0 = a3;                                                    // 0x001b8b28: move $t0, $a3
    return func_001ac220();  // Tail call                       // 0x001b8b2c: j 0x1ac220
    t1 = a3;                                                    // 0x001b8b30: move $t1, $a3
}