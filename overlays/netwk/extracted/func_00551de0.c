void func_00551de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x437f << 16;                                          // 0x00551de0: lui $v1, 0x437f
    at = 0x63 << 16;                                            // 0x00551de4: lui $at, 0x63
    return;                                                     // 0x00551de8: jr $ra
    g_0062e784 = v1;  // Global at 0x0062e784                   // 0x00551dec: sw $v1, -0x187c($at)
}