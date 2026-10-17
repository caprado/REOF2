void func_005a2d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a2d10: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005a2d14: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a2d18: sd $ra, 0($sp)
    v0 = g_0062de03;  // Global at 0x0062de03                   // 0x005a2d1c: lb $v0, -0x21fd($at)
    if (v0 == 0) goto label_0x5a2ed8;                           // 0x005a2d20: beqz $v0, 0x5a2ed8
    a0 = 0x100;                                                 // 0x005a2d24: addiu $a0, $zero, 0x100
    at = 0x63 << 16;                                            // 0x005a2d28: lui $at, 0x63
    v0 = g_0062de04;  // Global at 0x0062de04                   // 0x005a2d2c: lb $v0, -0x21fc($at)
    if (v0 != 0) goto label_0x5a2d90;                           // 0x005a2d30: bnez $v0, 0x5a2d90
    a0 = 0x63 << 16;                                            // 0x005a2d34: lui $a0, 0x63
    v0 = v0 + 1;                                                // 0x005a2d38: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x005a2d3c: lui $at, 0x63
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2d40: addiu $a0, $a0, -0x1cac
    g_0062de04 = v0;  // Global at 0x0062de04                   // 0x005a2d44: sb $v0, -0x21fc($at)
    a1 = 0;                                                     // 0x005a2d48: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a2d4c: jal 0x107c70
    a2 = 0x80;                                                  // 0x005a2d50: addiu $a2, $zero, 0x80
    v0 = 0x4298 << 16;                                          // 0x005a2d54: lui $v0, 0x4298
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2d58: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x005a2d5c: jal 0x555000
    a0 = 0x118;                                                 // 0x005a2d60: addiu $a0, $zero, 0x118
    a3 = 0x63 << 16;                                            // 0x005a2d64: lui $a3, 0x63
    a0 = 0;                                                     // 0x005a2d68: move $a0, $zero
    a1 = 0;                                                     // 0x005a2d6c: move $a1, $zero
    a2 = 0x21;                                                  // 0x005a2d70: addiu $a2, $zero, 0x21
    func_00552b10();  // 552b10                                 // 0x005a2d74: jal 0x552b10
    a3 = 0x0062e354;  // a3 + -0x1cac                           // 0x005a2d78: addiu $a3, $a3, -0x1cac
    a0 = 0;                                                     // 0x005a2d7c: move $a0, $zero
    func_001b8250();  // 1b8250                                 // 0x005a2d80: jal 0x1b8250
    a1 = 0x42;                                                  // 0x005a2d84: addiu $a1, $zero, 0x42
    goto label_0x5a2ed0;                                        // 0x005a2d88: b 0x5a2ed0
    v0 = 1;                                                     // 0x005a2d8c: addiu $v0, $zero, 1
label_0x5a2d90:
    func_00554f90();  // 554f90                                 // 0x005a2d90: jal 0x554f90
    /* nop */                                                   // 0x005a2d94: nop 
    if (v0 != 0) goto label_0x5a2db8;                           // 0x005a2d98: bnez $v0, 0x5a2db8
    at = 0x63 << 16;                                            // 0x005a2d9c: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x005a2da0: lui $at, 0x63
    v0 = 1;                                                     // 0x005a2da4: addiu $v0, $zero, 1
    g_0062de03 = 0;  // Global at 0x0062de03                    // 0x005a2da8: sb $zero, -0x21fd($at)
    at = 0x63 << 16;                                            // 0x005a2dac: lui $at, 0x63
    goto label_0x5a2f68;                                        // 0x005a2db0: b 0x5a2f68
    g_0062de04 = 0;  // Global at 0x0062de04                    // 0x005a2db4: sb $zero, -0x21fc($at)
label_0x5a2db8:
    a0 = 0x63 << 16;                                            // 0x005a2db8: lui $a0, 0x63
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a2dbc: lw $v1, -0x2768($at)
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2dc0: addiu $a0, $a0, -0x1cac
    at = 0x63 << 16;                                            // 0x005a2dc4: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005a2dc8: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005a2dcc: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005a2dd0: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005a2dd4: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005a2dd8: or $a2, $v1, $v0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005a2ddc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a2de0: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x005a2de4: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5a2ec4;                          // 0x005a2de8: beq $v1, $v0, 0x5a2ec4
    /* nop */                                                   // 0x005a2dec: nop 
    v0 = 1;                                                     // 0x005a2df0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a2e6c;                          // 0x005a2df4: beq $v1, $v0, 0x5a2e6c
    a0 = 0x63 << 16;                                            // 0x005a2df8: lui $a0, 0x63
    if (v1 == 0) goto label_0x5a2e0c;                           // 0x005a2dfc: beqz $v1, 0x5a2e0c
    a0 = 0x63 << 16;                                            // 0x005a2e00: lui $a0, 0x63
    goto label_0x5a2ecc;                                        // 0x005a2e04: b 0x5a2ecc
    /* nop */                                                   // 0x005a2e08: nop 
label_0x5a2e0c:
    func_0010ae00();  // 10ae00                                 // 0x005a2e0c: jal 0x10ae00
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e10: addiu $a0, $a0, -0x1cac
    if (v0 == 0) goto label_0x5a2ecc;                           // 0x005a2e14: beqz $v0, 0x5a2ecc
    a0 = 0x63 << 16;                                            // 0x005a2e18: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x005a2e1c: jal 0x10ae00
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e20: addiu $a0, $a0, -0x1cac
    at = 0x63 << 16;                                            // 0x005a2e24: lui $at, 0x63
    a1 = 0x63 << 16;                                            // 0x005a2e28: lui $a1, 0x63
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a2e2c: lbu $a0, -0x2210($at)
    a2 = v0 & 0xffff;                                           // 0x005a2e30: andi $a2, $v0, 0xffff
    func_005609a0();  // 5609a0                                 // 0x005a2e34: jal 0x5609a0
    a1 = 0x0062e354;  // a1 + -0x1cac                           // 0x005a2e38: addiu $a1, $a1, -0x1cac
    a0 = 0x63 << 16;                                            // 0x005a2e3c: lui $a0, 0x63
    a1 = 0;                                                     // 0x005a2e40: move $a1, $zero
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e44: addiu $a0, $a0, -0x1cac
    func_00107c70();  // 107c70                                 // 0x005a2e48: jal 0x107c70
    a2 = 0x80;                                                  // 0x005a2e4c: addiu $a2, $zero, 0x80
    at = 0x63 << 16;                                            // 0x005a2e50: lui $at, 0x63
    g_0062de03 = 0;  // Global at 0x0062de03                    // 0x005a2e54: sb $zero, -0x21fd($at)
    at = 0x63 << 16;                                            // 0x005a2e58: lui $at, 0x63
    func_00554fa0();  // 554fa0                                 // 0x005a2e5c: jal 0x554fa0
    g_0062de04 = 0;  // Global at 0x0062de04                    // 0x005a2e60: sb $zero, -0x21fc($at)
    goto label_0x5a2ecc;                                        // 0x005a2e64: b 0x5a2ecc
    /* nop */                                                   // 0x005a2e68: nop 
label_0x5a2e6c:
    func_005a3e80();  // 5a3e80                                 // 0x005a2e6c: jal 0x5a3e80
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e70: addiu $a0, $a0, -0x1cac
    if (v0 == 0) goto label_0x5a2eb4;                           // 0x005a2e74: beqz $v0, 0x5a2eb4
    /* nop */                                                   // 0x005a2e78: nop 
    a0 = 0x63 << 16;                                            // 0x005a2e7c: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x005a2e80: jal 0x10ae00
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e84: addiu $a0, $a0, -0x1cac
    if (v0 == 0) goto label_0x5a2eb4;                           // 0x005a2e88: beqz $v0, 0x5a2eb4
    /* nop */                                                   // 0x005a2e8c: nop 
    a0 = 0x63 << 16;                                            // 0x005a2e90: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x005a2e94: jal 0x10ae00
    a0 = 0x0062e354;  // a0 + -0x1cac                           // 0x005a2e98: addiu $a0, $a0, -0x1cac
    at = 0x63 << 16;                                            // 0x005a2e9c: lui $at, 0x63
    a1 = 0x63 << 16;                                            // 0x005a2ea0: lui $a1, 0x63
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a2ea4: lbu $a0, -0x2210($at)
    a2 = v0 & 0xffff;                                           // 0x005a2ea8: andi $a2, $v0, 0xffff
    func_005609a0();  // 5609a0                                 // 0x005a2eac: jal 0x5609a0
    a1 = 0x0062e354;  // a1 + -0x1cac                           // 0x005a2eb0: addiu $a1, $a1, -0x1cac
label_0x5a2eb4:
    at = 0x63 << 16;                                            // 0x005a2eb4: lui $at, 0x63
    g_0062de03 = 0;  // Global at 0x0062de03                    // 0x005a2eb8: sb $zero, -0x21fd($at)
    at = 0x63 << 16;                                            // 0x005a2ebc: lui $at, 0x63
    g_0062de04 = 0;  // Global at 0x0062de04                    // 0x005a2ec0: sb $zero, -0x21fc($at)
label_0x5a2ec4:
    func_00554fa0();  // 554fa0                                 // 0x005a2ec4: jal 0x554fa0
    /* nop */                                                   // 0x005a2ec8: nop 
label_0x5a2ecc:
    v0 = 1;                                                     // 0x005a2ecc: addiu $v0, $zero, 1
label_0x5a2ed0:
    goto label_0x5a2f6c;                                        // 0x005a2ed0: b 0x5a2f6c
    ra = *(int64_t*)(sp);                                       // 0x005a2ed4: ld $ra, 0($sp)
label_0x5a2ed8:
    func_00548290();  // 548290                                 // 0x005a2ed8: jal 0x548290
    /* nop */                                                   // 0x005a2edc: nop 
    if (v0 == 0) goto label_0x5a2f2c;                           // 0x005a2ee0: beqz $v0, 0x5a2f2c
    at = 0x63 << 16;                                            // 0x005a2ee4: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x005a2ee8: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2eec: lb $v0, -0x1cad($at)
    v0 = v0 ^ 1;                                                // 0x005a2ef0: xori $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x005a2ef4: lui $at, 0x63
    g_0062e353 = v0;  // Global at 0x0062e353                   // 0x005a2ef8: sb $v0, -0x1cad($at)
    at = 0x63 << 16;                                            // 0x005a2efc: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2f00: lb $v0, -0x1cad($at)
    if (v0 != 0) goto label_0x5a2f1c;                           // 0x005a2f04: bnez $v0, 0x5a2f1c
    a0 = 1;                                                     // 0x005a2f08: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005a2f0c: jal 0x1b8010
    a0 = 2;                                                     // 0x005a2f10: addiu $a0, $zero, 2
    goto label_0x5a2f60;                                        // 0x005a2f14: b 0x5a2f60
    /* nop */                                                   // 0x005a2f18: nop 
label_0x5a2f1c:
    func_001b8010();  // 1b8010                                 // 0x005a2f1c: jal 0x1b8010
    /* nop */                                                   // 0x005a2f20: nop 
    goto label_0x5a2f60;                                        // 0x005a2f24: b 0x5a2f60
    /* nop */                                                   // 0x005a2f28: nop 
label_0x5a2f2c:
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2f2c: lb $v0, -0x1cad($at)
    if (v0 == 0) goto label_0x5a2f60;                           // 0x005a2f30: beqz $v0, 0x5a2f60
    a0 = 0x10;                                                  // 0x005a2f34: addiu $a0, $zero, 0x10
    func_00548290();  // 548290                                 // 0x005a2f38: jal 0x548290
    /* nop */                                                   // 0x005a2f3c: nop 
    if (v0 == 0) goto label_0x5a2f60;                           // 0x005a2f40: beqz $v0, 0x5a2f60
    /* nop */                                                   // 0x005a2f44: nop 
    at = 0x63 << 16;                                            // 0x005a2f48: lui $at, 0x63
    a0 = 2;                                                     // 0x005a2f4c: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a2f50: jal 0x1b8010
    g_0062e353 = 0;  // Global at 0x0062e353                    // 0x005a2f54: sb $zero, -0x1cad($at)
    goto label_0x5a2f68;                                        // 0x005a2f58: b 0x5a2f68
    v0 = 1;                                                     // 0x005a2f5c: addiu $v0, $zero, 1
label_0x5a2f60:
    at = 0x63 << 16;                                            // 0x005a2f60: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2f64: lb $v0, -0x1cad($at)
label_0x5a2f68:
    ra = *(int64_t*)(sp);                                       // 0x005a2f68: ld $ra, 0($sp)
label_0x5a2f6c:
    return;                                                     // 0x005a2f6c: jr $ra
    sp = sp + 0x10;                                             // 0x005a2f70: addiu $sp, $sp, 0x10
}