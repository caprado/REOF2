void func_006e6830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e6830: lui $v0, 0x74
    return;                                                     // 0x006e6834: jr $ra
    g_00743c30 = a0;  // Global at 0x00743c30                   // 0x006e6838: sw $a0, 0x3c30($v0)
}