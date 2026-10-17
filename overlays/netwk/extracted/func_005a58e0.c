void func_005a58e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a58e0: lui $at, 0x63
    v1 = 2;                                                     // 0x005a58e4: addiu $v1, $zero, 2
    g_0062ddf1 = 0;  // Global at 0x0062ddf1                    // 0x005a58e8: sb $zero, -0x220f($at)
    at = 0x63 << 16;                                            // 0x005a58ec: lui $at, 0x63
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a58f0: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005a58f4: lui $at, 0x63
    g_0062ddf0 = v1;  // Global at 0x0062ddf0                   // 0x005a58f8: sb $v1, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005a58fc: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a5900: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a5904: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a5908: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a590c: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a5910: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005a5914: lui $at, 0x63
    v1 = g_0062ee36;  // Global at 0x0062ee36                   // 0x005a5918: lbu $v1, -0x11ca($at)
    at = 0x63 << 16;                                            // 0x005a591c: lui $at, 0x63
    return;                                                     // 0x005a5920: jr $ra
    g_0062e6ef = v1;  // Global at 0x0062e6ef                   // 0x005a5924: sb $v1, -0x1911($at)
}