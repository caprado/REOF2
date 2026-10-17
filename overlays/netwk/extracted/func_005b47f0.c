void func_005b47f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b47f0: lui $at, 0x63
    v1 = 9;                                                     // 0x005b47f4: addiu $v1, $zero, 9
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005b47f8: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005b47fc: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005b4800: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005b4804: lui $at, 0x63
    g_0062e20a = v1;  // Global at 0x0062e20a                   // 0x005b4808: sb $v1, -0x1df6($at)
    at = 0x63 << 16;                                            // 0x005b480c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005b4810: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005b4814: lui $at, 0x63
    return;                                                     // 0x005b4818: jr $ra
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005b481c: sb $zero, -0x21ff($at)
}