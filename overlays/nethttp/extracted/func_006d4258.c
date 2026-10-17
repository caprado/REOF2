void func_006d4258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006d4258: lui $v0, 0x71
    v1 = g_0070f6a8;  // Global at 0x0070f6a8                   // 0x006d425c: lb $v1, -0x958($v0)
    v0 = 0x0070f6a8;  // v0 + -0x958                            // 0x006d4260: addiu $v0, $v0, -0x958
    return;                                                     // 0x006d4264: jr $ra
    if (v1 == 0) v0 = 0;                                        // 0x006d4268: movz $v0, $zero, $v1
}