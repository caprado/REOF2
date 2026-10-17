void func_005b4640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b4640: lui $at, 0x63
    v0 = 8;                                                     // 0x005b4644: addiu $v0, $zero, 8
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005b4648: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005b464c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005b4650: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005b4654: lui $at, 0x63
    g_0062e20a = v0;  // Global at 0x0062e20a                   // 0x005b4658: sb $v0, -0x1df6($at)
    at = 0x63 << 16;                                            // 0x005b465c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005b4660: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005b4664: lui $at, 0x63
    return func_005b45f0();  // Tail call                       // 0x005b4668: j 0x5b45f0
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005b466c: sb $zero, -0x21ff($at)
}