void func_006e0b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e0b28: lui $v0, 0x74
    return;                                                     // 0x006e0b2c: jr $ra
    g_00743bd0 = a0;  // Global at 0x00743bd0                   // 0x006e0b30: sw $a0, 0x3bd0($v0)
}