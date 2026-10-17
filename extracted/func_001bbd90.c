void func_001bbd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x30 << 16;                                            // 0x001bbd90: lui $at, 0x30
    return;                                                     // 0x001bbd94: jr $ra
    v0 = g_00307fd0;  // Global at 0x00307fd0                   // 0x001bbd98: lbu $v0, 0x7fd0($at)
}