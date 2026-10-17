void func_005b45f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    g_0024b4a8 = 0;  // Global at 0x0024b4a8 (gp-0x5c48)        // 0x005b45f0: sb $zero, -0x5c48($gp)
    return;                                                     // 0x005b45f4: jr $ra
    g_0024b4a4 = 0;  // Global at 0x0024b4a4 (gp-0x5c4c)        // 0x005b45f8: sh $zero, -0x5c4c($gp)
}