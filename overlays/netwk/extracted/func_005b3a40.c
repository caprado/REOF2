void func_005b3a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x005b3a40: addiu $v1, $zero, 1
    g_0024b4c0 = 0;  // Global at 0x0024b4c0 (gp-0x5c30)        // 0x005b3a44: sw $zero, -0x5c30($gp)
    g_0024b4c4 = 0;  // Global at 0x0024b4c4 (gp-0x5c2c)        // 0x005b3a48: sw $zero, -0x5c2c($gp)
    g_0024b4c8 = v1;  // Global at 0x0024b4c8 (gp-0x5c28)       // 0x005b3a4c: sb $v1, -0x5c28($gp)
    return;                                                     // 0x005b3a50: jr $ra
    g_0024b4cc = 0;  // Global at 0x0024b4cc (gp-0x5c24)        // 0x005b3a54: sb $zero, -0x5c24($gp)
}