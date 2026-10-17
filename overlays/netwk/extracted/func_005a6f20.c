void func_005a6f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a6f20: lui $at, 0x63
    v1 = 4;                                                     // 0x005a6f24: addiu $v1, $zero, 4
    g_0062de05 = a0;  // Global at 0x0062de05                   // 0x005a6f28: sb $a0, -0x21fb($at)
    at = 0x63 << 16;                                            // 0x005a6f2c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a6f30: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a6f34: lui $at, 0x63
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x005a6f38: sb $v1, -0x2202($at)
    v1 = 1;                                                     // 0x005a6f3c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005a6f40: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005a6f44: sb $v1, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a6f48: lui $at, 0x63
    return;                                                     // 0x005a6f4c: jr $ra
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a6f50: sb $zero, -0x21ff($at)
}