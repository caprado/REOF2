void func_005a6d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a6d70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a6d74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6d78: sq $s0, 0($sp)
    func_00554fa0();  // 554fa0                                 // 0x005a6d7c: jal 0x554fa0
    s0 = a0;                                                    // 0x005a6d80: move $s0, $a0
    at = 0x63 << 16;                                            // 0x005a6d84: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005a6d88: lui $a0, 0x63
    g_0062ddf1 = 0;  // Global at 0x0062ddf1                    // 0x005a6d8c: sb $zero, -0x220f($at)
    v0 = 3;                                                     // 0x005a6d90: addiu $v0, $zero, 3
    at = 0x63 << 16;                                            // 0x005a6d94: lui $at, 0x63
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a6d98: addiu $a0, $a0, -0x2210
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005a6d9c: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005a6da0: lui $at, 0x63
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a6da4: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005a6da8: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a6dac: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a6db0: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a6db4: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a6db8: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005a6dbc: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a6dc0: sb $zero, -0x21ff($at)
    a0 = 0x63 << 16;                                            // 0x005a6dc4: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005a6dc8: lui $at, 0x63
    a0 = 0x00628da0;  // a0 + -0x7260                           // 0x005a6dcc: addiu $a0, $a0, -0x7260
    a1 = 0;                                                     // 0x005a6dd0: move $a1, $zero
    a2 = 0x28c8;                                                // 0x005a6dd4: addiu $a2, $zero, 0x28c8
    func_00107c70();  // 107c70                                 // 0x005a6dd8: jal 0x107c70
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x005a6ddc: sb $zero, -0x2780($at)
    if (s0 > 0) goto label_0x5a6df0;                            // 0x005a6de0: bgtz $s0, 0x5a6df0
    at = (s0 < 5) ? 1 : 0;                                      // 0x005a6de4: slti $at, $s0, 5
    s0 = 1;                                                     // 0x005a6de8: addiu $s0, $zero, 1
    at = (s0 < 5) ? 1 : 0;                                      // 0x005a6dec: slti $at, $s0, 5
label_0x5a6df0:
    if (at != 0) goto label_0x5a6e14;                           // 0x005a6df0: bnez $at, 0x5a6e14
    at = 0x63 << 16;                                            // 0x005a6df4: lui $at, 0x63
    a0 = 4;                                                     // 0x005a6df8: addiu $a0, $zero, 4
    at = 0x63 << 16;                                            // 0x005a6dfc: lui $at, 0x63
    g_0062e239 = a0;  // Global at 0x0062e239                   // 0x005a6e00: sb $a0, -0x1dc7($at)
    v1 = s0 + -5;                                               // 0x005a6e04: addiu $v1, $s0, -5
    at = 0x63 << 16;                                            // 0x005a6e08: lui $at, 0x63
    goto label_0x5a6e24;                                        // 0x005a6e0c: b 0x5a6e24
    g_0062e238 = v1;  // Global at 0x0062e238                   // 0x005a6e10: sb $v1, -0x1dc8($at)
label_0x5a6e14:
    v1 = s0 + -1;                                               // 0x005a6e14: addiu $v1, $s0, -1
    g_0062e238 = 0;  // Global at 0x0062e238                    // 0x005a6e18: sb $zero, -0x1dc8($at)
    at = 0x63 << 16;                                            // 0x005a6e1c: lui $at, 0x63
    g_0062e239 = v1;  // Global at 0x0062e239                   // 0x005a6e20: sb $v1, -0x1dc7($at)
label_0x5a6e24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6e24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a6e28: lq $s0, 0($sp)
    return;                                                     // 0x005a6e2c: jr $ra
    sp = sp + 0x20;                                             // 0x005a6e30: addiu $sp, $sp, 0x20
}