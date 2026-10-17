void func_00595470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    g_0024b3c8 = a0;  // Global at 0x0024b3c8 (gp-0x5d28)       // 0x00595470: sw $a0, -0x5d28($gp)
    v0 = 1;                                                     // 0x00595474: addiu $v0, $zero, 1
    return;                                                     // 0x00595478: jr $ra
    g_0024b3c4 = a1;  // Global at 0x0024b3c4 (gp-0x5d2c)       // 0x0059547c: sw $a1, -0x5d2c($gp)
}