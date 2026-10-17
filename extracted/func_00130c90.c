void func_00130c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x00130c90: lui $v0, 0x20
    return;                                                     // 0x00130c94: jr $ra
    g_00200eb4 = a0;  // Global at 0x00200eb4                   // 0x00130c98: sw $a0, 0xeb4($v0)
}