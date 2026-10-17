void func_00139cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x00139cf8: lui $v0, 0x20
    return;                                                     // 0x00139cfc: jr $ra
    g_00203ee8 = a0;  // Global at 0x00203ee8                   // 0x00139d00: sw $a0, 0x3ee8($v0)
}