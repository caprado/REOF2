void func_005c59e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x5f << 16;                                            // 0x005c59e0: lui $v1, 0x5f
    v0 = 0;                                                     // 0x005c59e4: move $v0, $zero
    return;                                                     // 0x005c59e8: jr $ra
    g_005eb808 = a0;  // Global at 0x005eb808                   // 0x005c59ec: sw $a0, -0x47f8($v1)
}