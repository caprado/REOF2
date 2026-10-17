void func_005430e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005430e0: lui $at, 0x63
    v1 = 4;                                                     // 0x005430e4: addiu $v1, $zero, 4
    g_0062e20b = 0;  // Global at 0x0062e20b                    // 0x005430e8: sb $zero, -0x1df5($at)
    at = 0x63 << 16;                                            // 0x005430ec: lui $at, 0x63
    return;                                                     // 0x005430f0: jr $ra
    g_0062e20a = v1;  // Global at 0x0062e20a                   // 0x005430f4: sb $v1, -0x1df6($at)
}