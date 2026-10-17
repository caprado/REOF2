void func_005a2ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a2ca0: lui $at, 0x63
    return func_005a34a0();  // Tail call                       // 0x005a2ca4: j 0x5a34a0
    g_0062e353 = 0;  // Global at 0x0062e353                    // 0x005a2ca8: sb $zero, -0x1cad($at)
}