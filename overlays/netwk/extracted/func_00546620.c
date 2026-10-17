void func_00546620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 4;                                                     // 0x00546620: addiu $v1, $zero, 4
    at = 0x63 << 16;                                            // 0x00546624: lui $at, 0x63
    return;                                                     // 0x00546628: jr $ra
    g_0062e224 = v1;  // Global at 0x0062e224                   // 0x0054662c: sb $v1, -0x1ddc($at)
}