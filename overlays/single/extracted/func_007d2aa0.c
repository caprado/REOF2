void func_007d2aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x007d2aa0: lui $at, 0x31
    g_003137da = 0;  // Global at 0x003137da                    // 0x007d2aa4: sb $zero, 0x37da($at)
    at = 0x31 << 16;                                            // 0x007d2aa8: lui $at, 0x31
    return;                                                     // 0x007d2aac: jr $ra
    g_003137db = 0;  // Global at 0x003137db                    // 0x007d2ab0: sb $zero, 0x37db($at)
}