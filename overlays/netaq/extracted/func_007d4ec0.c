void func_007d4ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    g_0024b540 = a0;  // Global at 0x0024b540 (gp-0x5bb0)       // 0x007d4ec0: sb $a0, -0x5bb0($gp)
    return;                                                     // 0x007d4ec4: jr $ra
    g_0024b541 = a1;  // Global at 0x0024b541 (gp-0x5baf)       // 0x007d4ec8: sb $a1, -0x5baf($gp)
}