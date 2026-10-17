void func_0017cef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x0017cef8: lui $v1, 0x21
    return;                                                     // 0x0017cefc: jr $ra
    v0 = g_0021589c;  // Global at 0x0021589c                   // 0x0017cf00: lw $v0, 0x589c($v1)
}