void func_001780e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x21 << 16;                                            // 0x001780e8: lui $v0, 0x21
    v1 = 0x21 << 16;                                            // 0x001780ec: lui $v1, 0x21
    g_002157dc = a0;  // Global at 0x002157dc                   // 0x001780f0: sw $a0, 0x57dc($v0)
    return;                                                     // 0x001780f4: jr $ra
    g_002157d8 = a1;  // Global at 0x002157d8                   // 0x001780f8: sw $a1, 0x57d8($v1)
}