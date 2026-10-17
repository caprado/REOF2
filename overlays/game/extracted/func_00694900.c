void func_00694900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x00694900: lui $at, 0x76
    v1 = g_0075fba4;  // Global at 0x0075fba4                   // 0x00694904: lw $v1, -0x45c($at)
    at = 0x76 << 16;                                            // 0x00694908: lui $at, 0x76
    return;                                                     // 0x0069490c: jr $ra
    g_0075fb90 = v1;  // Global at 0x0075fb90                   // 0x00694910: sw $v1, -0x470($at)
}