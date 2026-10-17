void func_005a57d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a57d0: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005a57d4: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a57d8: sd $ra, 0($sp)
    at = 0x63 << 16;                                            // 0x005a57dc: lui $at, 0x63
    g_0062ddf1 = 0;  // Global at 0x0062ddf1                    // 0x005a57e0: sb $zero, -0x220f($at)
    v0 = 2;                                                     // 0x005a57e4: addiu $v0, $zero, 2
    at = 0x63 << 16;                                            // 0x005a57e8: lui $at, 0x63
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a57ec: addiu $a0, $a0, -0x2210
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a57f0: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005a57f4: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005a57f8: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005a57fc: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a5800: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a5804: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a5808: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a580c: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005a5810: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a5814: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005a5818: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005a581c: lui $a0, 0x63
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x005a5820: sb $zero, -0x2784($at)
    a0 = 0x0062b670;  // a0 + -0x4990                           // 0x005a5824: addiu $a0, $a0, -0x4990
    at = 0x63 << 16;                                            // 0x005a5828: lui $at, 0x63
    a1 = 0;                                                     // 0x005a582c: move $a1, $zero
    a2 = 0x1464;                                                // 0x005a5830: addiu $a2, $zero, 0x1464
    func_00107c70();  // 107c70                                 // 0x005a5834: jal 0x107c70
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x005a5838: sb $zero, -0x2780($at)
    a0 = 0x63 << 16;                                            // 0x005a583c: lui $a0, 0x63
    a1 = 0;                                                     // 0x005a5840: move $a1, $zero
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005a5844: addiu $a0, $a0, -0x1918
    func_00107c70();  // 107c70                                 // 0x005a5848: jal 0x107c70
    a2 = 0x20;                                                  // 0x005a584c: addiu $a2, $zero, 0x20
    ra = *(int64_t*)(sp);                                       // 0x005a5850: ld $ra, 0($sp)
    return;                                                     // 0x005a5854: jr $ra
    sp = sp + 0x10;                                             // 0x005a5858: addiu $sp, $sp, 0x10
}