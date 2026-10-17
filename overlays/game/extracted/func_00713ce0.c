void func_00713ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return func_006005d0();  // Tail call                       // 0x00713ce0: j 0x6005d0
    a1 = a0 + 0x10c0;                                           // 0x00713ce4: addiu $a1, $a0, 0x10c0
}