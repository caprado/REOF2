void func_00599600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b414;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x00599600: lw $v1, -0x5cdc($gp)
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00599604: sw $v1, 4($a0)
    return;                                                     // 0x00599608: jr $ra
    g_0024b414 = a0;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x0059960c: sw $a0, -0x5cdc($gp)
}