void func_00589c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00589c10: addiu $sp, $sp, -0x50
    v0 = (int64_t)a1 << 0x38;                                   // 0x00589c14: dsll32 $v0, $a1, 0x18
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00589c18: sd $ra, 0x40($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00589c1c: dsra32 $v0, $v0, 0x18
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00589c20: sq $s3, 0x30($sp)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00589c24: sltiu $at, $v0, 8
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00589c28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589c2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00589c30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00589c34: move $s1, $a0
    if (at == 0) goto label_0x58a0f0;                           // 0x00589c38: beqz $at, 0x58a0f0
    s0 = 0;                                                     // 0x00589c3c: move $s0, $zero
    v1 = 0x75 << 16;                                            // 0x00589c40: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00589c44: sll $v0, $v0, 2
    v1 = 0x00751770;  // v1 + 0x1770                            // 0x00589c48: addiu $v1, $v1, 0x1770
    v0 = v0 + v1;                                               // 0x00589c4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00589c50: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00589c54: jr $v0
    /* nop */                                                   // 0x00589c58: nop 
    goto label_0x589c8c;                                        // 0x00589c5c: b 0x589c8c
    s2 = 0;                                                     // 0x00589c60: move $s2, $zero
label_0x589c64:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589c64: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x589c88;                           // 0x00589c68: beqz $a0, 0x589c88
    a1 = 1;                                                     // 0x00589c6c: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x00589c70: jal 0x588d30
    /* nop */                                                   // 0x00589c74: nop 
    if (v0 == 0) goto label_0x589c88;                           // 0x00589c78: beqz $v0, 0x589c88
    /* nop */                                                   // 0x00589c7c: nop 
    goto label_0x589c98;                                        // 0x00589c80: b 0x589c98
    s0 = 1;                                                     // 0x00589c84: addiu $s0, $zero, 1
label_0x589c88:
    s2 = s2 + 1;                                                // 0x00589c88: addiu $s2, $s2, 1
label_0x589c8c:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x00589c8c: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589c64;                           // 0x00589c90: bnez $v0, 0x589c64
    v0 = s1 + s2;                                               // 0x00589c94: addu $v0, $s1, $s2
label_0x589c98:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00589c98: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x00589c9c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f4;                          // 0x00589ca0: bne $v1, $v0, 0x58a0f4
    v0 = s0;                                                    // 0x00589ca4: move $v0, $s0
    goto label_0x589cd8;                                        // 0x00589ca8: b 0x589cd8
    s2 = 0;                                                     // 0x00589cac: move $s2, $zero
label_0x589cb0:
    a0 = *(uint8_t*)((v0) + 0xc98);                             // 0x00589cb0: lbu $a0, 0xc98($v0)
    if (a0 == 0) goto label_0x589cd4;                           // 0x00589cb4: beqz $a0, 0x589cd4
    a1 = 1;                                                     // 0x00589cb8: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x00589cbc: jal 0x588d30
    /* nop */                                                   // 0x00589cc0: nop 
    if (v0 == 0) goto label_0x589cd4;                           // 0x00589cc4: beqz $v0, 0x589cd4
    /* nop */                                                   // 0x00589cc8: nop 
    goto label_0x58a0f0;                                        // 0x00589ccc: b 0x58a0f0
    s0 = 1;                                                     // 0x00589cd0: addiu $s0, $zero, 1
label_0x589cd4:
    s2 = s2 + 1;                                                // 0x00589cd4: addiu $s2, $s2, 1
label_0x589cd8:
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589cd8: slti $v0, $s2, 0x20
    if (v0 != 0) goto label_0x589cb0;                           // 0x00589cdc: bnez $v0, 0x589cb0
    v0 = s1 + s2;                                               // 0x00589ce0: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x00589ce4: b 0x58a0f0
    /* nop */                                                   // 0x00589ce8: nop 
    goto label_0x589d1c;                                        // 0x00589cec: b 0x589d1c
    s2 = 0;                                                     // 0x00589cf0: move $s2, $zero
label_0x589cf4:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589cf4: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x589d18;                           // 0x00589cf8: beqz $a0, 0x589d18
    a1 = 0xc02;                                                 // 0x00589cfc: addiu $a1, $zero, 0xc02
    func_00588d30();  // 588d30                                 // 0x00589d00: jal 0x588d30
    /* nop */                                                   // 0x00589d04: nop 
    if (v0 == 0) goto label_0x589d18;                           // 0x00589d08: beqz $v0, 0x589d18
    /* nop */                                                   // 0x00589d0c: nop 
    goto label_0x589d28;                                        // 0x00589d10: b 0x589d28
    s0 = 1;                                                     // 0x00589d14: addiu $s0, $zero, 1
label_0x589d18:
    s2 = s2 + 1;                                                // 0x00589d18: addiu $s2, $s2, 1
label_0x589d1c:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x00589d1c: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589cf4;                           // 0x00589d20: bnez $v0, 0x589cf4
    v0 = s1 + s2;                                               // 0x00589d24: addu $v0, $s1, $s2
label_0x589d28:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00589d28: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x00589d2c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x00589d30: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x00589d34: move $s2, $zero
    goto label_0x589d6c;                                        // 0x00589d38: b 0x589d6c
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589d3c: slti $v0, $s2, 0x20
label_0x589d40:
    a0 = *(uint8_t*)((v0) + 0xc98);                             // 0x00589d40: lbu $a0, 0xc98($v0)
    if (a0 == 0) goto label_0x589d64;                           // 0x00589d44: beqz $a0, 0x589d64
    a1 = 0xc02;                                                 // 0x00589d48: addiu $a1, $zero, 0xc02
    func_00588d30();  // 588d30                                 // 0x00589d4c: jal 0x588d30
    /* nop */                                                   // 0x00589d50: nop 
    if (v0 == 0) goto label_0x589d64;                           // 0x00589d54: beqz $v0, 0x589d64
    /* nop */                                                   // 0x00589d58: nop 
    goto label_0x58a0f0;                                        // 0x00589d5c: b 0x58a0f0
    s0 = 1;                                                     // 0x00589d60: addiu $s0, $zero, 1
label_0x589d64:
    s2 = s2 + 1;                                                // 0x00589d64: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589d68: slti $v0, $s2, 0x20
label_0x589d6c:
    if (v0 != 0) goto label_0x589d40;                           // 0x00589d6c: bnez $v0, 0x589d40
    v0 = s1 + s2;                                               // 0x00589d70: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x00589d74: b 0x58a0f0
    /* nop */                                                   // 0x00589d78: nop 
    goto label_0x589dc4;                                        // 0x00589d7c: b 0x589dc4
    s2 = 0;                                                     // 0x00589d80: move $s2, $zero
label_0x589d84:
    s3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589d84: lbu $s3, 0xc94($v0)
    if (s3 == 0) goto label_0x589dc0;                           // 0x00589d88: beqz $s3, 0x589dc0
    a0 = s3;                                                    // 0x00589d8c: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589d90: jal 0x588d30
    a1 = 4;                                                     // 0x00589d94: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589dc0;                           // 0x00589d98: beqz $v0, 0x589dc0
    a0 = s3;                                                    // 0x00589d9c: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589da0: jal 0x588cc0
    /* nop */                                                   // 0x00589da4: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589da8: lh $v0, 0xa($v0)
    v0 = v0 & 0xf;                                              // 0x00589dac: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x589dc0;                           // 0x00589db0: beqz $v0, 0x589dc0
    /* nop */                                                   // 0x00589db4: nop 
    goto label_0x589dd0;                                        // 0x00589db8: b 0x589dd0
    s0 = 1;                                                     // 0x00589dbc: addiu $s0, $zero, 1
label_0x589dc0:
    s2 = s2 + 1;                                                // 0x00589dc0: addiu $s2, $s2, 1
label_0x589dc4:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x00589dc4: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589d84;                           // 0x00589dc8: bnez $v0, 0x589d84
    v0 = s1 + s2;                                               // 0x00589dcc: addu $v0, $s1, $s2
label_0x589dd0:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00589dd0: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x00589dd4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x00589dd8: bne $v1, $v0, 0x58a0f0
    v0 = 7;                                                     // 0x00589ddc: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x58a0f0;                          // 0x00589de0: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x00589de4: move $s2, $zero
    goto label_0x589e34;                                        // 0x00589de8: b 0x589e34
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589dec: slti $v0, $s2, 0x20
label_0x589df0:
    s3 = *(uint8_t*)((v0) + 0xc98);                             // 0x00589df0: lbu $s3, 0xc98($v0)
    if (s3 == 0) goto label_0x589e2c;                           // 0x00589df4: beqz $s3, 0x589e2c
    a0 = s3;                                                    // 0x00589df8: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589dfc: jal 0x588d30
    a1 = 4;                                                     // 0x00589e00: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589e2c;                           // 0x00589e04: beqz $v0, 0x589e2c
    a0 = s3;                                                    // 0x00589e08: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589e0c: jal 0x588cc0
    /* nop */                                                   // 0x00589e10: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589e14: lh $v0, 0xa($v0)
    v0 = v0 & 0xf;                                              // 0x00589e18: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x589e2c;                           // 0x00589e1c: beqz $v0, 0x589e2c
    /* nop */                                                   // 0x00589e20: nop 
    goto label_0x58a0f0;                                        // 0x00589e24: b 0x58a0f0
    s0 = 1;                                                     // 0x00589e28: addiu $s0, $zero, 1
label_0x589e2c:
    s2 = s2 + 1;                                                // 0x00589e2c: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589e30: slti $v0, $s2, 0x20
label_0x589e34:
    if (v0 != 0) goto label_0x589df0;                           // 0x00589e34: bnez $v0, 0x589df0
    v0 = s1 + s2;                                               // 0x00589e38: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x00589e3c: b 0x58a0f0
    /* nop */                                                   // 0x00589e40: nop 
    goto label_0x589e8c;                                        // 0x00589e44: b 0x589e8c
    s2 = 0;                                                     // 0x00589e48: move $s2, $zero
label_0x589e4c:
    s3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589e4c: lbu $s3, 0xc94($v0)
    if (s3 == 0) goto label_0x589e88;                           // 0x00589e50: beqz $s3, 0x589e88
    a0 = s3;                                                    // 0x00589e54: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589e58: jal 0x588d30
    a1 = 4;                                                     // 0x00589e5c: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589e88;                           // 0x00589e60: beqz $v0, 0x589e88
    a0 = s3;                                                    // 0x00589e64: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589e68: jal 0x588cc0
    /* nop */                                                   // 0x00589e6c: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589e70: lh $v0, 0xa($v0)
    v0 = v0 & 0x10;                                             // 0x00589e74: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x589e88;                           // 0x00589e78: beqz $v0, 0x589e88
    /* nop */                                                   // 0x00589e7c: nop 
    goto label_0x589e98;                                        // 0x00589e80: b 0x589e98
    s0 = 1;                                                     // 0x00589e84: addiu $s0, $zero, 1
label_0x589e88:
    s2 = s2 + 1;                                                // 0x00589e88: addiu $s2, $s2, 1
label_0x589e8c:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x00589e8c: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589e4c;                           // 0x00589e90: bnez $v0, 0x589e4c
    v0 = s1 + s2;                                               // 0x00589e94: addu $v0, $s1, $s2
label_0x589e98:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00589e98: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x00589e9c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x00589ea0: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x00589ea4: move $s2, $zero
    goto label_0x589ef4;                                        // 0x00589ea8: b 0x589ef4
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589eac: slti $v0, $s2, 0x20
label_0x589eb0:
    s3 = *(uint8_t*)((v0) + 0xc98);                             // 0x00589eb0: lbu $s3, 0xc98($v0)
    if (s3 == 0) goto label_0x589eec;                           // 0x00589eb4: beqz $s3, 0x589eec
    a0 = s3;                                                    // 0x00589eb8: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589ebc: jal 0x588d30
    a1 = 4;                                                     // 0x00589ec0: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589eec;                           // 0x00589ec4: beqz $v0, 0x589eec
    a0 = s3;                                                    // 0x00589ec8: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589ecc: jal 0x588cc0
    /* nop */                                                   // 0x00589ed0: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589ed4: lh $v0, 0xa($v0)
    v0 = v0 & 0x10;                                             // 0x00589ed8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x589eec;                           // 0x00589edc: beqz $v0, 0x589eec
    /* nop */                                                   // 0x00589ee0: nop 
    goto label_0x58a0f0;                                        // 0x00589ee4: b 0x58a0f0
    s0 = 1;                                                     // 0x00589ee8: addiu $s0, $zero, 1
label_0x589eec:
    s2 = s2 + 1;                                                // 0x00589eec: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589ef0: slti $v0, $s2, 0x20
label_0x589ef4:
    if (v0 != 0) goto label_0x589eb0;                           // 0x00589ef4: bnez $v0, 0x589eb0
    v0 = s1 + s2;                                               // 0x00589ef8: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x00589efc: b 0x58a0f0
    /* nop */                                                   // 0x00589f00: nop 
    goto label_0x589f4c;                                        // 0x00589f04: b 0x589f4c
    s2 = 0;                                                     // 0x00589f08: move $s2, $zero
label_0x589f0c:
    s3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589f0c: lbu $s3, 0xc94($v0)
    if (s3 == 0) goto label_0x589f48;                           // 0x00589f10: beqz $s3, 0x589f48
    a0 = s3;                                                    // 0x00589f14: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589f18: jal 0x588d30
    a1 = 4;                                                     // 0x00589f1c: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589f48;                           // 0x00589f20: beqz $v0, 0x589f48
    a0 = s3;                                                    // 0x00589f24: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589f28: jal 0x588cc0
    /* nop */                                                   // 0x00589f2c: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589f30: lh $v0, 0xa($v0)
    v0 = v0 & 0x1f;                                             // 0x00589f34: andi $v0, $v0, 0x1f
    if (v0 != 0) goto label_0x589f48;                           // 0x00589f38: bnez $v0, 0x589f48
    /* nop */                                                   // 0x00589f3c: nop 
    goto label_0x589f58;                                        // 0x00589f40: b 0x589f58
    s0 = 1;                                                     // 0x00589f44: addiu $s0, $zero, 1
label_0x589f48:
    s2 = s2 + 1;                                                // 0x00589f48: addiu $s2, $s2, 1
label_0x589f4c:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x00589f4c: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589f0c;                           // 0x00589f50: bnez $v0, 0x589f0c
    v0 = s1 + s2;                                               // 0x00589f54: addu $v0, $s1, $s2
label_0x589f58:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00589f58: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x00589f5c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x00589f60: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x00589f64: move $s2, $zero
    goto label_0x589fb4;                                        // 0x00589f68: b 0x589fb4
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589f6c: slti $v0, $s2, 0x20
label_0x589f70:
    s3 = *(uint8_t*)((v0) + 0xc98);                             // 0x00589f70: lbu $s3, 0xc98($v0)
    if (s3 == 0) goto label_0x589fac;                           // 0x00589f74: beqz $s3, 0x589fac
    a0 = s3;                                                    // 0x00589f78: move $a0, $s3
    func_00588d30();  // 588d30                                 // 0x00589f7c: jal 0x588d30
    a1 = 4;                                                     // 0x00589f80: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x589fac;                           // 0x00589f84: beqz $v0, 0x589fac
    a0 = s3;                                                    // 0x00589f88: move $a0, $s3
    func_00588cc0();  // 588cc0                                 // 0x00589f8c: jal 0x588cc0
    /* nop */                                                   // 0x00589f90: nop 
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00589f94: lh $v0, 0xa($v0)
    v0 = v0 & 0x1f;                                             // 0x00589f98: andi $v0, $v0, 0x1f
    if (v0 != 0) goto label_0x589fac;                           // 0x00589f9c: bnez $v0, 0x589fac
    /* nop */                                                   // 0x00589fa0: nop 
    goto label_0x58a0f0;                                        // 0x00589fa4: b 0x58a0f0
    s0 = 1;                                                     // 0x00589fa8: addiu $s0, $zero, 1
label_0x589fac:
    s2 = s2 + 1;                                                // 0x00589fac: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00589fb0: slti $v0, $s2, 0x20
label_0x589fb4:
    if (v0 != 0) goto label_0x589f70;                           // 0x00589fb4: bnez $v0, 0x589f70
    v0 = s1 + s2;                                               // 0x00589fb8: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x00589fbc: b 0x58a0f0
    /* nop */                                                   // 0x00589fc0: nop 
    v0 = *(uint8_t*)((s1) + 0xc98);                             // 0x00589fc4: lbu $v0, 0xc98($s1)
    if (v0 == 0) goto label_0x58a0f0;                           // 0x00589fc8: beqz $v0, 0x58a0f0
    /* nop */                                                   // 0x00589fcc: nop 
    goto label_0x58a0f0;                                        // 0x00589fd0: b 0x58a0f0
    s0 = 1;                                                     // 0x00589fd4: addiu $s0, $zero, 1
    goto label_0x58a008;                                        // 0x00589fd8: b 0x58a008
    s2 = 0;                                                     // 0x00589fdc: move $s2, $zero
label_0x589fe0:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x00589fe0: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x58a004;                           // 0x00589fe4: beqz $a0, 0x58a004
    a1 = 0x208;                                                 // 0x00589fe8: addiu $a1, $zero, 0x208
    func_00588d30();  // 588d30                                 // 0x00589fec: jal 0x588d30
    /* nop */                                                   // 0x00589ff0: nop 
    if (v0 == 0) goto label_0x58a004;                           // 0x00589ff4: beqz $v0, 0x58a004
    /* nop */                                                   // 0x00589ff8: nop 
    goto label_0x58a014;                                        // 0x00589ffc: b 0x58a014
    s0 = 1;                                                     // 0x0058a000: addiu $s0, $zero, 1
label_0x58a004:
    s2 = s2 + 1;                                                // 0x0058a004: addiu $s2, $s2, 1
label_0x58a008:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x0058a008: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x589fe0;                           // 0x0058a00c: bnez $v0, 0x589fe0
    v0 = s1 + s2;                                               // 0x0058a010: addu $v0, $s1, $s2
label_0x58a014:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058a014: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x0058a018: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x0058a01c: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x0058a020: move $s2, $zero
    goto label_0x58a058;                                        // 0x0058a024: b 0x58a058
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x0058a028: slti $v0, $s2, 0x20
label_0x58a02c:
    a0 = *(uint8_t*)((v0) + 0xc98);                             // 0x0058a02c: lbu $a0, 0xc98($v0)
    if (a0 == 0) goto label_0x58a050;                           // 0x0058a030: beqz $a0, 0x58a050
    a1 = 0x208;                                                 // 0x0058a034: addiu $a1, $zero, 0x208
    func_00588d30();  // 588d30                                 // 0x0058a038: jal 0x588d30
    /* nop */                                                   // 0x0058a03c: nop 
    if (v0 == 0) goto label_0x58a050;                           // 0x0058a040: beqz $v0, 0x58a050
    /* nop */                                                   // 0x0058a044: nop 
    goto label_0x58a0f0;                                        // 0x0058a048: b 0x58a0f0
    s0 = 1;                                                     // 0x0058a04c: addiu $s0, $zero, 1
label_0x58a050:
    s2 = s2 + 1;                                                // 0x0058a050: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x0058a054: slti $v0, $s2, 0x20
label_0x58a058:
    if (v0 != 0) goto label_0x58a02c;                           // 0x0058a058: bnez $v0, 0x58a02c
    v0 = s1 + s2;                                               // 0x0058a05c: addu $v0, $s1, $s2
    goto label_0x58a0f0;                                        // 0x0058a060: b 0x58a0f0
    /* nop */                                                   // 0x0058a064: nop 
    goto label_0x58a098;                                        // 0x0058a068: b 0x58a098
    s2 = 0;                                                     // 0x0058a06c: move $s2, $zero
label_0x58a070:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x0058a070: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x58a094;                           // 0x0058a074: beqz $a0, 0x58a094
    a1 = 0x10;                                                  // 0x0058a078: addiu $a1, $zero, 0x10
    func_00588d30();  // 588d30                                 // 0x0058a07c: jal 0x588d30
    /* nop */                                                   // 0x0058a080: nop 
    if (v0 == 0) goto label_0x58a094;                           // 0x0058a084: beqz $v0, 0x58a094
    /* nop */                                                   // 0x0058a088: nop 
    goto label_0x58a0a4;                                        // 0x0058a08c: b 0x58a0a4
    s0 = 1;                                                     // 0x0058a090: addiu $s0, $zero, 1
label_0x58a094:
    s2 = s2 + 1;                                                // 0x0058a094: addiu $s2, $s2, 1
label_0x58a098:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x0058a098: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x58a070;                           // 0x0058a09c: bnez $v0, 0x58a070
    v0 = s1 + s2;                                               // 0x0058a0a0: addu $v0, $s1, $s2
label_0x58a0a4:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058a0a4: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x0058a0a8: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58a0f0;                          // 0x0058a0ac: bne $v1, $v0, 0x58a0f0
    s2 = 0;                                                     // 0x0058a0b0: move $s2, $zero
    goto label_0x58a0e8;                                        // 0x0058a0b4: b 0x58a0e8
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x0058a0b8: slti $v0, $s2, 0x20
label_0x58a0bc:
    a0 = *(uint8_t*)((v0) + 0xc98);                             // 0x0058a0bc: lbu $a0, 0xc98($v0)
    if (a0 == 0) goto label_0x58a0e0;                           // 0x0058a0c0: beqz $a0, 0x58a0e0
    a1 = 0x10;                                                  // 0x0058a0c4: addiu $a1, $zero, 0x10
    func_00588d30();  // 588d30                                 // 0x0058a0c8: jal 0x588d30
    /* nop */                                                   // 0x0058a0cc: nop 
    if (v0 == 0) goto label_0x58a0e0;                           // 0x0058a0d0: beqz $v0, 0x58a0e0
    /* nop */                                                   // 0x0058a0d4: nop 
    goto label_0x58a0f0;                                        // 0x0058a0d8: b 0x58a0f0
    s0 = 1;                                                     // 0x0058a0dc: addiu $s0, $zero, 1
label_0x58a0e0:
    s2 = s2 + 1;                                                // 0x0058a0e0: addiu $s2, $s2, 1
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x0058a0e4: slti $v0, $s2, 0x20
label_0x58a0e8:
    if (v0 != 0) goto label_0x58a0bc;                           // 0x0058a0e8: bnez $v0, 0x58a0bc
    v0 = s1 + s2;                                               // 0x0058a0ec: addu $v0, $s1, $s2
label_0x58a0f0:
    v0 = s0;                                                    // 0x0058a0f0: move $v0, $s0
label_0x58a0f4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058a0f4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058a0f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a0fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a100: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a104: lq $s0, 0($sp)
    return;                                                     // 0x0058a108: jr $ra
    sp = sp + 0x50;                                             // 0x0058a10c: addiu $sp, $sp, 0x50
}