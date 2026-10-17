void func_005a7dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x005a7dc0: andi $v1, $a1, 0xff
    v0 = a0 & 0xff;                                             // 0x005a7dc4: andi $v0, $a0, 0xff
    at = (v0 < v1) ? 1 : 0;                                     // 0x005a7dc8: slt $at, $v0, $v1
    if (at == 0) goto label_0x5a7ea8;                           // 0x005a7dcc: beqz $at, 0x5a7ea8
    at = (v1 < v0) ? 1 : 0;                                     // 0x005a7dd0: slt $at, $v1, $v0
    v1 = (v0 < 2) ? 1 : 0;                                      // 0x005a7dd4: slti $v1, $v0, 2
    if (v1 != 0) goto label_0x5a7e5c;                           // 0x005a7dd8: bnez $v1, 0x5a7e5c
    v1 = 1;                                                     // 0x005a7ddc: addiu $v1, $zero, 1
    at = (v0 < 8) ? 1 : 0;                                      // 0x005a7de0: slti $at, $v0, 8
    if (at == 0) goto label_0x5a7e58;                           // 0x005a7de4: beqz $at, 0x5a7e58
    at = 0x60 << 16;                                            // 0x005a7de8: lui $at, 0x60
    v0 = v0 + -1;                                               // 0x005a7dec: addiu $v0, $v0, -1
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005a7df0: lbu $v1, -0x8cc($at)
    at = (v1 < v0) ? 1 : 0;                                     // 0x005a7df4: slt $at, $v1, $v0
    if (at == 0) goto label_0x5a7e08;                           // 0x005a7df8: beqz $at, 0x5a7e08
    /* nop */                                                   // 0x005a7dfc: nop 
    v0 = v1 + 1;                                                // 0x005a7e00: addiu $v0, $v1, 1
    a0 = v0 & 0xff;                                             // 0x005a7e04: andi $a0, $v0, 0xff
label_0x5a7e08:
    v0 = a0 & 0xff;                                             // 0x005a7e08: andi $v0, $a0, 0xff
    v1 = (v0 < 2) ? 1 : 0;                                      // 0x005a7e0c: slti $v1, $v0, 2
    if (v1 != 0) goto label_0x5a7e58;                           // 0x005a7e10: bnez $v1, 0x5a7e58
    a2 = 0x60 << 16;                                            // 0x005a7e14: lui $a2, 0x60
    a3 = 0x14a8;                                                // 0x005a7e18: addiu $a3, $zero, 0x14a8
    a2 = 0x005ff6e0;  // a2 + -0x920                            // 0x005a7e1c: addiu $a2, $a2, -0x920
    v1 = 1;                                                     // 0x005a7e20: addiu $v1, $zero, 1
label_0x5a7e24:
    v0 = lo = (uint64_t)v0 * a3; hi = high32;                   // 0x005a7e24: mult $v0, $v0, $a3
    v0 = a2 + v0;                                               // 0x005a7e28: addu $v0, $a2, $v0
    v0 = *(uint8_t*)((v0) + -0x28b8);                           // 0x005a7e2c: lbu $v0, -0x28b8($v0)
    if (v0 != v1) goto label_0x5a7e40;                          // 0x005a7e30: bne $v0, $v1, 0x5a7e40
    /* nop */                                                   // 0x005a7e34: nop 
    goto label_0x5a7f40;                                        // 0x005a7e38: b 0x5a7f40
    v0 = a0 & 0xff;                                             // 0x005a7e3c: andi $v0, $a0, 0xff
label_0x5a7e40:
    v0 = a0 + -1;                                               // 0x005a7e40: addiu $v0, $a0, -1
    a0 = v0 & 0xff;                                             // 0x005a7e44: andi $a0, $v0, 0xff
    v0 = a0;                                                    // 0x005a7e48: move $v0, $a0
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a7e4c: slti $at, $v0, 2
    if (at == 0) goto label_0x5a7e24;                           // 0x005a7e50: beqz $at, 0x5a7e24
    /* nop */                                                   // 0x005a7e54: nop 
label_0x5a7e58:
    v1 = 1;                                                     // 0x005a7e58: addiu $v1, $zero, 1
label_0x5a7e5c:
    if (v0 != v1) goto label_0x5a7e7c;                          // 0x005a7e5c: bne $v0, $v1, 0x5a7e7c
    at = 0x60 << 16;                                            // 0x005a7e60: lui $at, 0x60
    v0 = g_005ff6e1;  // Global at 0x005ff6e1                   // 0x005a7e64: lbu $v0, -0x91f($at)
    if (v0 != v1) goto label_0x5a7e78;                          // 0x005a7e68: bne $v0, $v1, 0x5a7e78
    v0 = a0 & 0xff;                                             // 0x005a7e6c: andi $v0, $a0, 0xff
    goto label_0x5a7f40;                                        // 0x005a7e70: b 0x5a7f40
    /* nop */                                                   // 0x005a7e74: nop 
label_0x5a7e78:
    a0 = 0;                                                     // 0x005a7e78: move $a0, $zero
label_0x5a7e7c:
    v0 = a0 & 0xff;                                             // 0x005a7e7c: andi $v0, $a0, 0xff
    if (v0 != 0) goto label_0x5a7f40;                           // 0x005a7e80: bnez $v0, 0x5a7f40
    v0 = a0 & 0xff;                                             // 0x005a7e84: andi $v0, $a0, 0xff
    at = 0x60 << 16;                                            // 0x005a7e88: lui $at, 0x60
    v0 = 1;                                                     // 0x005a7e8c: addiu $v0, $zero, 1
    v1 = g_005ff6e0;  // Global at 0x005ff6e0                   // 0x005a7e90: lbu $v1, -0x920($at)
    if (v1 != v0) goto label_0x5a7ea0;                          // 0x005a7e94: bne $v1, $v0, 0x5a7ea0
    v0 = a1 & 0xff;                                             // 0x005a7e98: andi $v0, $a1, 0xff
    v0 = 0;                                                     // 0x005a7e9c: move $v0, $zero
label_0x5a7ea0:
    goto label_0x5a7f40;                                        // 0x005a7ea0: b 0x5a7f40
    /* nop */                                                   // 0x005a7ea4: nop 
label_0x5a7ea8:
    if (at == 0) goto label_0x5a7f3c;                           // 0x005a7ea8: beqz $at, 0x5a7f3c
    a1 = 1;                                                     // 0x005a7eac: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5a7ed4;                          // 0x005a7eb0: bne $v0, $a1, 0x5a7ed4
    v1 = a0 & 0xff;                                             // 0x005a7eb4: andi $v1, $a0, 0xff
    at = 0x60 << 16;                                            // 0x005a7eb8: lui $at, 0x60
    v1 = g_005ff6e1;  // Global at 0x005ff6e1                   // 0x005a7ebc: lbu $v1, -0x91f($at)
    if (v1 != a1) goto label_0x5a7ed0;                          // 0x005a7ec0: bne $v1, $a1, 0x5a7ed0
    a0 = 2;                                                     // 0x005a7ec4: daddiu $a0, $zero, 2
    goto label_0x5a7f40;                                        // 0x005a7ec8: b 0x5a7f40
    /* nop */                                                   // 0x005a7ecc: nop 
label_0x5a7ed0:
    v1 = a0 & 0xff;                                             // 0x005a7ed0: andi $v1, $a0, 0xff
label_0x5a7ed4:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x005a7ed4: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x5a7f3c;                           // 0x005a7ed8: bnez $v0, 0x5a7f3c
    at = (v1 < 8) ? 1 : 0;                                      // 0x005a7edc: slti $at, $v1, 8
    if (at == 0) goto label_0x5a7f3c;                           // 0x005a7ee0: beqz $at, 0x5a7f3c
    /* nop */                                                   // 0x005a7ee4: nop 
    at = 0x60 << 16;                                            // 0x005a7ee8: lui $at, 0x60
    t0 = v1 + -2;                                               // 0x005a7eec: addiu $t0, $v1, -2
    a3 = g_005ff734;  // Global at 0x005ff734                   // 0x005a7ef0: lbu $a3, -0x8cc($at)
    a1 = 0x60 << 16;                                            // 0x005a7ef4: lui $a1, 0x60
    a2 = 0x14a8;                                                // 0x005a7ef8: addiu $a2, $zero, 0x14a8
    a1 = 0x005ff6e0;  // a1 + -0x920                            // 0x005a7efc: addiu $a1, $a1, -0x920
    goto label_0x5a7f28;                                        // 0x005a7f00: b 0x5a7f28
    v1 = 1;                                                     // 0x005a7f04: addiu $v1, $zero, 1
label_0x5a7f08:
    v0 = a1 + v0;                                               // 0x005a7f08: addu $v0, $a1, $v0
    v0 = *(uint8_t*)((v0) + 0x98);                              // 0x005a7f0c: lbu $v0, 0x98($v0)
    if (v0 != v1) goto label_0x5a7f20;                          // 0x005a7f10: bne $v0, $v1, 0x5a7f20
    v0 = a0 + 1;                                                // 0x005a7f14: addiu $v0, $a0, 1
    goto label_0x5a7f40;                                        // 0x005a7f18: b 0x5a7f40
    v0 = a0 & 0xff;                                             // 0x005a7f1c: andi $v0, $a0, 0xff
label_0x5a7f20:
    t0 = t0 + 1;                                                // 0x005a7f20: addiu $t0, $t0, 1
    a0 = v0 & 0xff;                                             // 0x005a7f24: andi $a0, $v0, 0xff
label_0x5a7f28:
    v0 = (t0 < a3) ? 1 : 0;                                     // 0x005a7f28: slt $v0, $t0, $a3
    if (v0 != 0) goto label_0x5a7f08;                           // 0x005a7f2c: bnez $v0, 0x5a7f08
    v0 = lo = (uint64_t)t0 * a2; hi = high32;                   // 0x005a7f30: mult $v0, $t0, $a2
    goto label_0x5a7f40;                                        // 0x005a7f34: b 0x5a7f40
    v0 = 8;                                                     // 0x005a7f38: addiu $v0, $zero, 8
label_0x5a7f3c:
    v0 = a0 & 0xff;                                             // 0x005a7f3c: andi $v0, $a0, 0xff
label_0x5a7f40:
    return;                                                     // 0x005a7f40: jr $ra
}