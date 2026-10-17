void func_001394d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x001394d0: lui $v0, 0x20
    v1 = 0x20 << 16;                                            // 0x001394d4: lui $v1, 0x20
    g_002031e4 = a0;  // Global at 0x002031e4                   // 0x001394d8: sw $a0, 0x31e4($v0)
    return;                                                     // 0x001394dc: jr $ra
    g_002031e8 = a1;  // Global at 0x002031e8                   // 0x001394e0: sw $a1, 0x31e8($v1)
}