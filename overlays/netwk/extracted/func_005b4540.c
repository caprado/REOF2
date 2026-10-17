void func_005b4540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4540: lh $v1, -0x5c40($gp)
    v1 = v1 + 1;                                                // 0x005b4544: addiu $v1, $v1, 1
    return;                                                     // 0x005b4548: jr $ra
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b454c: sh $v1, -0x5c40($gp)
}