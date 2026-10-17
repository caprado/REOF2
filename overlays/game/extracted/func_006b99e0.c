void func_006b99e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b99e0: lw $v1, -0x5eac($gp)
    at = 0x74 << 16;                                            // 0x006b99e4: lui $at, 0x74
    v1 = v1 + 0x50;                                             // 0x006b99e8: addiu $v1, $v1, 0x50
    return;                                                     // 0x006b99ec: jr $ra
    g_007406b4 = v1;  // Global at 0x007406b4                   // 0x006b99f0: sw $v1, 0x6b4($at)
}