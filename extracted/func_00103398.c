void func_00103398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1000 << 16;                                          // 0x00103398: lui $v1, 0x1000
    v1 = 0x1000e060;  // v1 | 0xe060                            // 0x0010339c: ori $v1, $v1, 0xe060
    v0 = g_1000e060;  // Global at 0x1000e060                   // 0x001033a0: lw $v0, 0($v1)
    return;                                                     // 0x001033a4: jr $ra
    g_1000e060 = a0;  // Global at 0x1000e060                   // 0x001033a8: sw $a0, 0($v1)
}