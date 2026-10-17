void func_006b6890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b6890: lui $at, 0x76
    g_00767168 = a0;  // Global at 0x00767168                   // 0x006b6894: sw $a0, 0x7168($at)
    at = 0x76 << 16;                                            // 0x006b6898: lui $at, 0x76
    return;                                                     // 0x006b689c: jr $ra
    g_0076716c = a1;  // Global at 0x0076716c                   // 0x006b68a0: sw $a1, 0x716c($at)
}