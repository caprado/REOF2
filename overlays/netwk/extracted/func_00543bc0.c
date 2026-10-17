void func_00543bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543bc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543bc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543bc8: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x00543bcc: lb $v1, 0xf($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00543bd0: sltiu $at, $v1, 8
    if (at == 0) goto label_0x543ecc;                           // 0x00543bd4: beqz $at, 0x543ecc
    s0 = a0;                                                    // 0x00543bd8: move $s0, $a0
    a1 = 0x5f << 16;                                            // 0x00543bdc: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x00543be0: sll $v1, $v1, 2
    a1 = 0x005ec040;  // a1 + -0x3fc0                           // 0x00543be4: addiu $a1, $a1, -0x3fc0
    v1 = v1 + a1;                                               // 0x00543be8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00543bec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00543bf0: jr $v1
    /* nop */                                                   // 0x00543bf4: nop 
    a0 = 0;                                                     // 0x00543bf8: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x00543bfc: jal 0x5460b0
    a1 = 0xa;                                                   // 0x00543c00: addiu $a1, $zero, 0xa
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00543c04: lb $v1, 0xf($s0)
    v0 = 0xa;                                                   // 0x00543c08: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x00543c0c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00543c10: sb $v1, 0xf($s0)
    func_00546660();  // 546660                                 // 0x00543c14: jal 0x546660
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x00543c18: sh $v0, 0x16($s0)
    goto label_0x543ed0;                                        // 0x00543c1c: b 0x543ed0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543c20: ld $ra, 0x10($sp)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x00543c24: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x00543c28: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00543c2c: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00543c30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00543c34: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x543ecc;                           // 0x00543c38: bgez $v1, 0x543ecc
    /* nop */                                                   // 0x00543c3c: nop 
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x00543c40: lb $a0, 0xf($s0)
    v1 = 1;                                                     // 0x00543c44: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x00543c48: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x00543c4c: sb $a0, 0xf($s0)
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x00543c50: sh $zero, 0x16($s0)
    goto label_0x543ecc;                                        // 0x00543c54: b 0x543ecc
    *(uint8_t*)((s0) + 0x45a) = v1;                             // 0x00543c58: sb $v1, 0x45a($s0)
    v1 = 1;                                                     // 0x00543c5c: addiu $v1, $zero, 1
    v0 = 4 << 16;                                               // 0x00543c60: lui $v0, 4
    *(uint8_t*)((s0) + 0x98a) = v1;                             // 0x00543c64: sb $v1, 0x98a($s0)
    func_00548290();  // 548290                                 // 0x00543c68: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x00543c6c: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x543ca0;                           // 0x00543c70: beqz $v0, 0x543ca0
    /* nop */                                                   // 0x00543c74: nop 
    v1 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543c78: lb $v1, 0x8ff($s0)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00543c7c: slti $at, $v1, 5
    if (at != 0) goto label_0x543ecc;                           // 0x00543c80: bnez $at, 0x543ecc
    /* nop */                                                   // 0x00543c84: nop 
    v0 = v1 + -5;                                               // 0x00543c88: addiu $v0, $v1, -5
    a0 = 9;                                                     // 0x00543c8c: addiu $a0, $zero, 9
    func_001b8010();  // 1b8010                                 // 0x00543c90: jal 0x1b8010
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543c94: sb $v0, 0x8ff($s0)
    goto label_0x543ecc;                                        // 0x00543c98: b 0x543ecc
    /* nop */                                                   // 0x00543c9c: nop 
label_0x543ca0:
    v0 = 8 << 16;                                               // 0x00543ca0: lui $v0, 8
    func_00548290();  // 548290                                 // 0x00543ca4: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x00543ca8: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x543cdc;                           // 0x00543cac: beqz $v0, 0x543cdc
    /* nop */                                                   // 0x00543cb0: nop 
    v1 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543cb4: lb $v1, 0x8ff($s0)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00543cb8: slti $at, $v1, 5
    if (at == 0) goto label_0x543ecc;                           // 0x00543cbc: beqz $at, 0x543ecc
    /* nop */                                                   // 0x00543cc0: nop 
    v0 = v1 + 5;                                                // 0x00543cc4: addiu $v0, $v1, 5
    a0 = 9;                                                     // 0x00543cc8: addiu $a0, $zero, 9
    func_001b8010();  // 1b8010                                 // 0x00543ccc: jal 0x1b8010
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543cd0: sb $v0, 0x8ff($s0)
    goto label_0x543ecc;                                        // 0x00543cd4: b 0x543ecc
    /* nop */                                                   // 0x00543cd8: nop 
label_0x543cdc:
    v0 = 1 << 16;                                               // 0x00543cdc: lui $v0, 1
    func_00548290();  // 548290                                 // 0x00543ce0: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x00543ce4: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x543d38;                           // 0x00543ce8: beqz $v0, 0x543d38
    /* nop */                                                   // 0x00543cec: nop 
    v0 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543cf0: lb $v0, 0x8ff($s0)
    v0 = v0 + -1;                                               // 0x00543cf4: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543cf8: sb $v0, 0x8ff($s0)
    v1 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543cfc: lb $v1, 0x8ff($s0)
    if (v1 >= 0) goto label_0x543d14;                           // 0x00543d00: bgez $v1, 0x543d14
    v0 = 4;                                                     // 0x00543d04: addiu $v0, $zero, 4
    v0 = 4;                                                     // 0x00543d08: addiu $v0, $zero, 4
    goto label_0x543d24;                                        // 0x00543d0c: b 0x543d24
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543d10: sb $v0, 0x8ff($s0)
label_0x543d14:
    if (v1 != v0) goto label_0x543d28;                          // 0x00543d14: bne $v1, $v0, 0x543d28
    a0 = 9;                                                     // 0x00543d18: addiu $a0, $zero, 9
    v0 = 9;                                                     // 0x00543d1c: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543d20: sb $v0, 0x8ff($s0)
label_0x543d24:
    a0 = 9;                                                     // 0x00543d24: addiu $a0, $zero, 9
label_0x543d28:
    func_001b8010();  // 1b8010                                 // 0x00543d28: jal 0x1b8010
    /* nop */                                                   // 0x00543d2c: nop 
    goto label_0x543ecc;                                        // 0x00543d30: b 0x543ecc
    /* nop */                                                   // 0x00543d34: nop 
label_0x543d38:
    v0 = 2 << 16;                                               // 0x00543d38: lui $v0, 2
    func_00548290();  // 548290                                 // 0x00543d3c: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x00543d40: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x543d8c;                           // 0x00543d44: beqz $v0, 0x543d8c
    a0 = 0x20;                                                  // 0x00543d48: addiu $a0, $zero, 0x20
    v0 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543d4c: lb $v0, 0x8ff($s0)
    v1 = 5;                                                     // 0x00543d50: addiu $v1, $zero, 5
    v0 = v0 + 1;                                                // 0x00543d54: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543d58: sb $v0, 0x8ff($s0)
    a0 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543d5c: lb $a0, 0x8ff($s0)
    if (a0 != v1) goto label_0x543d70;                          // 0x00543d60: bne $a0, $v1, 0x543d70
    v0 = 0xa;                                                   // 0x00543d64: addiu $v0, $zero, 0xa
    goto label_0x543d7c;                                        // 0x00543d68: b 0x543d7c
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x00543d6c: sb $zero, 0x8ff($s0)
label_0x543d70:
    if (a0 != v0) goto label_0x543d7c;                          // 0x00543d70: bne $a0, $v0, 0x543d7c
    /* nop */                                                   // 0x00543d74: nop 
    *(uint8_t*)((s0) + 0x8ff) = v1;                             // 0x00543d78: sb $v1, 0x8ff($s0)
label_0x543d7c:
    func_001b8010();  // 1b8010                                 // 0x00543d7c: jal 0x1b8010
    a0 = 9;                                                     // 0x00543d80: addiu $a0, $zero, 9
    goto label_0x543ecc;                                        // 0x00543d84: b 0x543ecc
    /* nop */                                                   // 0x00543d88: nop 
label_0x543d8c:
    func_00548290();  // 548290                                 // 0x00543d8c: jal 0x548290
    /* nop */                                                   // 0x00543d90: nop 
    if (v0 == 0) goto label_0x543ecc;                           // 0x00543d94: beqz $v0, 0x543ecc
    /* nop */                                                   // 0x00543d98: nop 
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00543d9c: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00543da0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00543da4: sb $v1, 0xf($s0)
    goto label_0x543ecc;                                        // 0x00543da8: b 0x543ecc
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x00543dac: sb $zero, 0x98a($s0)
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x00543db0: sb $zero, 0x98a($s0)
    func_00543ee0();  // 543ee0                                 // 0x00543db4: jal 0x543ee0
    a1 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543db8: lb $a1, 0x8ff($s0)
    v1 = -1;                                                    // 0x00543dbc: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x543e00;                          // 0x00543dc0: beq $v0, $v1, 0x543e00
    a0 = 1;                                                     // 0x00543dc4: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x543de0;                          // 0x00543dc8: beq $v0, $a0, 0x543de0
    /* nop */                                                   // 0x00543dcc: nop 
    if (v0 == 0) goto label_0x543ecc;                           // 0x00543dd0: beqz $v0, 0x543ecc
    /* nop */                                                   // 0x00543dd4: nop 
    goto label_0x543ecc;                                        // 0x00543dd8: b 0x543ecc
    /* nop */                                                   // 0x00543ddc: nop 
label_0x543de0:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x00543de0: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x00543de4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00543de8: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x00543dec: sb $zero, 0x10($s0)
    func_001b8010();  // 1b8010                                 // 0x00543df0: jal 0x1b8010
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x00543df4: sb $zero, 0x11($s0)
    goto label_0x543ecc;                                        // 0x00543df8: b 0x543ecc
    /* nop */                                                   // 0x00543dfc: nop 
label_0x543e00:
    v0 = 2;                                                     // 0x00543e00: addiu $v0, $zero, 2
    a0 = 5;                                                     // 0x00543e04: addiu $a0, $zero, 5
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00543e08: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x00543e0c: sb $zero, 0x10($s0)
    func_001b8010();  // 1b8010                                 // 0x00543e10: jal 0x1b8010
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x00543e14: sb $zero, 0x11($s0)
    goto label_0x543ecc;                                        // 0x00543e18: b 0x543ecc
    /* nop */                                                   // 0x00543e1c: nop 
    func_0054de20();  // 54de20                                 // 0x00543e20: jal 0x54de20
    /* nop */                                                   // 0x00543e24: nop 
    v0 = 1;                                                     // 0x00543e28: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x00543e2c: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x00543e30: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x00543e34: sb $v0, 0x42b($s0)
    a1 = 0x54 << 16;                                            // 0x00543e38: lui $a1, 0x54
    a0 = v0 & 0xffff;                                           // 0x00543e3c: andi $a0, $v0, 0xffff
    func_005598f0();  // 5598f0                                 // 0x00543e40: jal 0x5598f0
    a1 = 0x00544990;  // a1 + 0x4990                            // 0x00543e44: addiu $a1, $a1, 0x4990
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00543e48: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00543e4c: addiu $v1, $v1, 1
    goto label_0x543ecc;                                        // 0x00543e50: b 0x543ecc
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00543e54: sb $v1, 0xf($s0)
    func_0054de40();  // 54de40                                 // 0x00543e58: jal 0x54de40
    /* nop */                                                   // 0x00543e5c: nop 
    goto label_0x543ecc;                                        // 0x00543e60: b 0x543ecc
    /* nop */                                                   // 0x00543e64: nop 
    a0 = 0x14;                                                  // 0x00543e68: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x00543e6c: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x00543e70: addiu $a1, $s0, 0x5e4
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x00543e74: lb $a0, 0xf($s0)
    v1 = 0x10;                                                  // 0x00543e78: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x00543e7c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x00543e80: sb $a0, 0xf($s0)
    goto label_0x543ecc;                                        // 0x00543e84: b 0x543ecc
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00543e88: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x00543e8c: lh $v1, 0x16($s0)
    if (v1 == 0) goto label_0x543ea4;                           // 0x00543e90: beqz $v1, 0x543ea4
    a0 = 0x30;                                                  // 0x00543e94: addiu $a0, $zero, 0x30
    v1 = v1 + -1;                                               // 0x00543e98: addiu $v1, $v1, -1
    goto label_0x543ecc;                                        // 0x00543e9c: b 0x543ecc
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00543ea0: sh $v1, 0x16($s0)
label_0x543ea4:
    func_00548290();  // 548290                                 // 0x00543ea4: jal 0x548290
    /* nop */                                                   // 0x00543ea8: nop 
    if (v0 == 0) goto label_0x543ecc;                           // 0x00543eac: beqz $v0, 0x543ecc
    a0 = 1;                                                     // 0x00543eb0: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x00543eb4: jal 0x1b8010
    /* nop */                                                   // 0x00543eb8: nop 
    v0 = 2;                                                     // 0x00543ebc: addiu $v0, $zero, 2
    a0 = 0x4c;                                                  // 0x00543ec0: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x00543ec4: jal 0x550570
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00543ec8: sb $v0, 0xf($s0)
label_0x543ecc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543ecc: ld $ra, 0x10($sp)
label_0x543ed0:
    s0 = *(vec128_t*)(sp);                                      // 0x00543ed0: lq $s0, 0($sp)
    return;                                                     // 0x00543ed4: jr $ra
    sp = sp + 0x20;                                             // 0x00543ed8: addiu $sp, $sp, 0x20
}