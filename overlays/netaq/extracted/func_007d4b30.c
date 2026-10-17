void func_007d4b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007d4b30: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x007d4b34: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d4b38: sd $ra, 0x40($sp)
    t0 = 0;                                                     // 0x007d4b3c: move $t0, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d4b40: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d4b44: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d4b48: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d4b4c: sq $s1, 0x10($sp)
    s2 = 0x31 << 16;                                            // 0x007d4b50: lui $s2, 0x31
    *(vec128_t*)(sp) = s0;                                      // 0x007d4b54: sq $s0, 0($sp)
    s2 = 0x00311d30;  // s2 + 0x1d30                            // 0x007d4b58: addiu $s2, $s2, 0x1d30
    s1 = 0;                                                     // 0x007d4b5c: move $s1, $zero
    v1 = t0 << 3;                                               // 0x007d4b60: sll $v1, $t0, 3
label_0x7d4b64:
    a3 = 0;                                                     // 0x007d4b64: move $a3, $zero
    v1 = v1 + t0;                                               // 0x007d4b68: addu $v1, $v1, $t0
    v1 = v1 << 4;                                               // 0x007d4b6c: sll $v1, $v1, 4
    a2 = s2 + v1;                                               // 0x007d4b70: addu $a2, $s2, $v1
label_0x7d4b74:
    v1 = a3 << 1;                                               // 0x007d4b74: sll $v1, $a3, 1
    a0 = a2 + v1;                                               // 0x007d4b78: addu $a0, $a2, $v1
    a3 = a3 + 1;                                                // 0x007d4b7c: addiu $a3, $a3, 1
    a1 = *(uint16_t*)((a0) + 0xe8);                             // 0x007d4b80: lhu $a1, 0xe8($a0)
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007d4b84: slti $v1, $a3, 4
    a0 = *(uint16_t*)((a0) + 0xf0);                             // 0x007d4b88: lhu $a0, 0xf0($a0)
    s1 = s1 + a1;                                               // 0x007d4b8c: addu $s1, $s1, $a1
    if (v1 != 0) goto label_0x7d4b74;                           // 0x007d4b90: bnez $v1, 0x7d4b74
    v0 = v0 + a0;                                               // 0x007d4b94: addu $v0, $v0, $a0
    t0 = t0 + 1;                                                // 0x007d4b98: addiu $t0, $t0, 1
    v1 = (t0 < 0x10) ? 1 : 0;                                   // 0x007d4b9c: slti $v1, $t0, 0x10
    if (v1 != 0) goto label_0x7d4b64;                           // 0x007d4ba0: bnez $v1, 0x7d4b64
    v1 = t0 << 3;                                               // 0x007d4ba4: sll $v1, $t0, 3
    s0 = 0;                                                     // 0x007d4ba8: move $s0, $zero
    a1 = 0;                                                     // 0x007d4bac: move $a1, $zero
label_0x7d4bb0:
    v1 = a1 << 2;                                               // 0x007d4bb0: sll $v1, $a1, 2
    v1 = s2 + v1;                                               // 0x007d4bb4: addu $v1, $s2, $v1
    a1 = a1 + 1;                                                // 0x007d4bb8: addiu $a1, $a1, 1
    a0 = *(int32_t*)((v1) + 0xa0c);                             // 0x007d4bbc: lw $a0, 0xa0c($v1)
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x007d4bc0: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x7d4bb0;                           // 0x007d4bc4: bnez $v1, 0x7d4bb0
    s0 = s0 + a0;                                               // 0x007d4bc8: addu $s0, $s0, $a0
    v1 = *(int32_t*)((s2) + 0xe0);                              // 0x007d4bcc: lw $v1, 0xe0($s2)
    a0 = 0;                                                     // 0x007d4bd0: move $a0, $zero
    *(uint32_t*)(s3) = v1;                                      // 0x007d4bd4: sw $v1, 0($s3)
    v1 = *(int32_t*)(s2);                                       // 0x007d4bd8: lw $v1, 0($s2)
    *(uint32_t*)((s3) + 4) = v1;                                // 0x007d4bdc: sw $v1, 4($s3)
label_0x7d4be0:
    v1 = s3 + a0;                                               // 0x007d4be0: addu $v1, $s3, $a0
    *(uint8_t*)((v1) + 0xb8) = 0;                               // 0x007d4be4: sb $zero, 0xb8($v1)
    a0 = a0 + 1;                                                // 0x007d4be8: addiu $a0, $a0, 1
    v1 = (a0 < 9) ? 1 : 0;                                      // 0x007d4bec: slti $v1, $a0, 9
    /* nop */                                                   // 0x007d4bf0: nop 
    if (v1 != 0) goto label_0x7d4be0;                           // 0x007d4bf4: bnez $v1, 0x7d4be0
    /* nop */                                                   // 0x007d4bf8: nop 
    if (s1 == 0) goto label_0x7d4c48;                           // 0x007d4bfc: beqz $s1, 0x7d4c48
    a3 = 0;                                                     // 0x007d4c00: move $a3, $zero
label_0x7d4c04:
    v1 = a3 << 1;                                               // 0x007d4c04: sll $v1, $a3, 1
    a0 = s3 + a3;                                               // 0x007d4c08: addu $a0, $s3, $a3
    v1 = s2 + v1;                                               // 0x007d4c0c: addu $v1, $s2, $v1
    a3 = a3 + 1;                                                // 0x007d4c10: addiu $a3, $a3, 1
    a2 = *(uint16_t*)((v1) + 0xa30);                            // 0x007d4c14: lhu $a2, 0xa30($v1)
    a1 = a2 << 2;                                               // 0x007d4c18: sll $a1, $a2, 2
    v1 = (a3 < 9) ? 1 : 0;                                      // 0x007d4c1c: slti $v1, $a3, 9
    a2 = a1 + a2;                                               // 0x007d4c20: addu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x007d4c24: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x007d4c28: addu $a1, $a2, $a1
    a1 = a1 << 2;                                               // 0x007d4c2c: sll $a1, $a1, 2
    lo = a1 / s1; hi = a1 % s1;                                 // 0x007d4c30: div $zero, $a1, $s1
    /* nop */                                                   // 0x007d4c34: nop 
    /* nop */                                                   // 0x007d4c38: nop 
    a1 = lo;                                                    // 0x007d4c3c: mflo $a1
    if (v1 != 0) goto label_0x7d4c04;                           // 0x007d4c40: bnez $v1, 0x7d4c04
    *(uint8_t*)((a0) + 0xb8) = a1;                              // 0x007d4c44: sb $a1, 0xb8($a0)
label_0x7d4c48:
    v1 = *(int32_t*)((s2) + 0xe4);                              // 0x007d4c48: lw $v1, 0xe4($s2)
    *(uint32_t*)((s3) + 8) = v1;                                // 0x007d4c4c: sw $v1, 8($s3)
    if (s1 == 0) goto label_0x7d4c80;                           // 0x007d4c50: beqz $s1, 0x7d4c80
    *(uint8_t*)((s3) + 0xc2) = 0;                               // 0x007d4c54: sb $zero, 0xc2($s3)
    v1 = v0 << 2;                                               // 0x007d4c58: sll $v1, $v0, 2
    v1 = v1 + v0;                                               // 0x007d4c5c: addu $v1, $v1, $v0
    v0 = v1 << 2;                                               // 0x007d4c60: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x007d4c64: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x007d4c68: sll $v0, $v0, 2
    lo = v0 / s1; hi = v0 % s1;                                 // 0x007d4c6c: div $zero, $v0, $s1
    /* nop */                                                   // 0x007d4c70: nop 
    /* nop */                                                   // 0x007d4c74: nop 
    v0 = lo;                                                    // 0x007d4c78: mflo $v0
    *(uint8_t*)((s3) + 0xc2) = v0;                              // 0x007d4c7c: sb $v0, 0xc2($s3)
label_0x7d4c80:
    a0 = 0;                                                     // 0x007d4c80: move $a0, $zero
    func_00350770();  // 350770                                 // 0x007d4c84: jal 0x350770
    a1 = s3 + 0xc;                                              // 0x007d4c88: addiu $a1, $s3, 0xc
    if (s1 == 0) goto label_0x7d4cac;                           // 0x007d4c8c: beqz $s1, 0x7d4cac
    *(uint8_t*)((s3) + 0xc3) = 0;                               // 0x007d4c90: sb $zero, 0xc3($s3)
    v1 = *(int32_t*)((s2) + 0xa08);                             // 0x007d4c94: lw $v1, 0xa08($s2)
    lo = (unsigned)v1 / (unsigned)s1; hi = (unsigned)v1 % (unsigned)s1;  // 0x007d4c98: divu $zero, $v1, $s1
    /* nop */                                                   // 0x007d4c9c: nop 
    /* nop */                                                   // 0x007d4ca0: nop 
    v1 = lo;                                                    // 0x007d4ca4: mflo $v1
    *(uint8_t*)((s3) + 0xc3) = v1;                              // 0x007d4ca8: sb $v1, 0xc3($s3)
label_0x7d4cac:
    v1 = *(uint16_t*)((s2) + 0xa1c);                            // 0x007d4cac: lhu $v1, 0xa1c($s2)
    if (s0 == 0) goto label_0x7d4d00;                           // 0x007d4cb0: beqz $s0, 0x7d4d00
    *(uint16_t*)((s3) + 0xb6) = v1;                             // 0x007d4cb4: sh $v1, 0xb6($s3)
    a3 = 0;                                                     // 0x007d4cb8: move $a3, $zero
label_0x7d4cbc:
    v1 = a3 << 2;                                               // 0x007d4cbc: sll $v1, $a3, 2
    a0 = s3 + a3;                                               // 0x007d4cc0: addu $a0, $s3, $a3
    v1 = s2 + v1;                                               // 0x007d4cc4: addu $v1, $s2, $v1
    a3 = a3 + 1;                                                // 0x007d4cc8: addiu $a3, $a3, 1
    a2 = *(int32_t*)((v1) + 0xa0c);                             // 0x007d4ccc: lw $a2, 0xa0c($v1)
    a1 = a2 << 2;                                               // 0x007d4cd0: sll $a1, $a2, 2
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007d4cd4: slti $v1, $a3, 4
    a2 = a1 + a2;                                               // 0x007d4cd8: addu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x007d4cdc: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x007d4ce0: addu $a1, $a2, $a1
    a1 = a1 << 2;                                               // 0x007d4ce4: sll $a1, $a1, 2
    lo = (unsigned)a1 / (unsigned)s0; hi = (unsigned)a1 % (unsigned)s0;  // 0x007d4ce8: divu $zero, $a1, $s0
    /* nop */                                                   // 0x007d4cec: nop 
    /* nop */                                                   // 0x007d4cf0: nop 
    a1 = lo;                                                    // 0x007d4cf4: mflo $a1
    if (v1 != 0) goto label_0x7d4cbc;                           // 0x007d4cf8: bnez $v1, 0x7d4cbc
    *(uint8_t*)((a0) + 0xc4) = a1;                              // 0x007d4cfc: sb $a1, 0xc4($a0)
label_0x7d4d00:
    v1 = *(uint16_t*)((s2) + 0xa1e);                            // 0x007d4d00: lhu $v1, 0xa1e($s2)
    a1 = 0;                                                     // 0x007d4d04: move $a1, $zero
    *(uint16_t*)((s3) + 0xac) = v1;                             // 0x007d4d08: sh $v1, 0xac($s3)
    v1 = *(uint16_t*)((s2) + 0xa20);                            // 0x007d4d0c: lhu $v1, 0xa20($s2)
    *(uint16_t*)((s3) + 0xae) = v1;                             // 0x007d4d10: sh $v1, 0xae($s3)
    v1 = *(uint16_t*)((s2) + 0xa22);                            // 0x007d4d14: lhu $v1, 0xa22($s2)
    *(uint16_t*)((s3) + 0xb0) = v1;                             // 0x007d4d18: sh $v1, 0xb0($s3)
    v1 = *(uint16_t*)((s2) + 0xa24);                            // 0x007d4d1c: lhu $v1, 0xa24($s2)
    *(uint16_t*)((s3) + 0xb2) = v1;                             // 0x007d4d20: sh $v1, 0xb2($s3)
    v1 = *(uint16_t*)((s2) + 0xa26);                            // 0x007d4d24: lhu $v1, 0xa26($s2)
    *(uint16_t*)((s3) + 0xb4) = v1;                             // 0x007d4d28: sh $v1, 0xb4($s3)
    v1 = a1 << 3;                                               // 0x007d4d2c: sll $v1, $a1, 3
label_0x7d4d30:
    a3 = 0;                                                     // 0x007d4d30: move $a3, $zero
    v1 = v1 + a1;                                               // 0x007d4d34: addu $v1, $v1, $a1
    a0 = 0;                                                     // 0x007d4d38: move $a0, $zero
    v1 = v1 << 4;                                               // 0x007d4d3c: sll $v1, $v1, 4
    a2 = s2 + v1;                                               // 0x007d4d40: addu $a2, $s2, $v1
    v1 = a0 << 2;                                               // 0x007d4d44: sll $v1, $a0, 2
label_0x7d4d48:
    v1 = a2 + v1;                                               // 0x007d4d48: addu $v1, $a2, $v1
    v1 = *(int32_t*)((v1) + 0xf8);                              // 0x007d4d4c: lw $v1, 0xf8($v1)
    if (v1 == 0) goto label_0x7d4d74;                           // 0x007d4d50: beqz $v1, 0x7d4d74
    /* nop */                                                   // 0x007d4d54: nop 
    if (a3 != 0) goto label_0x7d4d68;                           // 0x007d4d58: bnez $a3, 0x7d4d68
    at = ((unsigned)v1 < (unsigned)a3) ? 1 : 0;                 // 0x007d4d5c: sltu $at, $v1, $a3
    goto label_0x7d4d74;                                        // 0x007d4d60: b 0x7d4d74
    a3 = v1;                                                    // 0x007d4d64: move $a3, $v1
label_0x7d4d68:
    if (at == 0) goto label_0x7d4d74;                           // 0x007d4d68: beqz $at, 0x7d4d74
    /* nop */                                                   // 0x007d4d6c: nop 
    a3 = v1;                                                    // 0x007d4d70: move $a3, $v1
label_0x7d4d74:
    a0 = a0 + 1;                                                // 0x007d4d74: addiu $a0, $a0, 1
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x007d4d78: slti $v1, $a0, 4
    if (v1 != 0) goto label_0x7d4d48;                           // 0x007d4d7c: bnez $v1, 0x7d4d48
    v1 = a0 << 2;                                               // 0x007d4d80: sll $v1, $a0, 2
    v1 = a1 << 2;                                               // 0x007d4d84: sll $v1, $a1, 2
    v1 = s3 + v1;                                               // 0x007d4d88: addu $v1, $s3, $v1
    a1 = a1 + 1;                                                // 0x007d4d8c: addiu $a1, $a1, 1
    *(uint32_t*)((v1) + 0x5c) = a3;                             // 0x007d4d90: sw $a3, 0x5c($v1)
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x007d4d94: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x7d4d30;                           // 0x007d4d98: bnez $v1, 0x7d4d30
    v1 = a1 << 3;                                               // 0x007d4d9c: sll $v1, $a1, 3
    a2 = 0;                                                     // 0x007d4da0: move $a2, $zero
    a0 = 1;                                                     // 0x007d4da4: addiu $a0, $zero, 1
    v1 = a2 << 3;                                               // 0x007d4da8: sll $v1, $a2, 3
label_0x7d4dac:
    t1 = 0;                                                     // 0x007d4dac: move $t1, $zero
    v1 = v1 + a2;                                               // 0x007d4db0: addu $v1, $v1, $a2
    a1 = 0;                                                     // 0x007d4db4: move $a1, $zero
    v1 = v1 << 4;                                               // 0x007d4db8: sll $v1, $v1, 4
    t0 = s2 + v1;                                               // 0x007d4dbc: addu $t0, $s2, $v1
    v1 = a1 << 1;                                               // 0x007d4dc0: sll $v1, $a1, 1
label_0x7d4dc4:
    a3 = t0 + v1;                                               // 0x007d4dc4: addu $a3, $t0, $v1
    v1 = *(uint16_t*)((a3) + 0x168);                            // 0x007d4dc8: lhu $v1, 0x168($a3)
    if (v1 == 0) goto label_0x7d4de4;                           // 0x007d4dcc: beqz $v1, 0x7d4de4
    v1 = a1 + 4;                                                // 0x007d4dd0: addiu $v1, $a1, 4
    v1 = a0 << v1;                                              // 0x007d4dd4: sllv $v1, $a0, $v1
    v1 = v1 & 0xff;                                             // 0x007d4dd8: andi $v1, $v1, 0xff
    v1 = t1 | v1;                                               // 0x007d4ddc: or $v1, $t1, $v1
    t1 = v1 & 0xff;                                             // 0x007d4de0: andi $t1, $v1, 0xff
label_0x7d4de4:
    v1 = *(uint16_t*)((a3) + 0x170);                            // 0x007d4de4: lhu $v1, 0x170($a3)
    if (v1 == 0) goto label_0x7d4dfc;                           // 0x007d4de8: beqz $v1, 0x7d4dfc
    v1 = a0 << a1;                                              // 0x007d4dec: sllv $v1, $a0, $a1
    v1 = v1 & 0xff;                                             // 0x007d4df0: andi $v1, $v1, 0xff
    v1 = t1 | v1;                                               // 0x007d4df4: or $v1, $t1, $v1
    t1 = v1 & 0xff;                                             // 0x007d4df8: andi $t1, $v1, 0xff
label_0x7d4dfc:
    a1 = a1 + 1;                                                // 0x007d4dfc: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x007d4e00: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x7d4dc4;                           // 0x007d4e04: bnez $v1, 0x7d4dc4
    v1 = a1 << 1;                                               // 0x007d4e08: sll $v1, $a1, 1
    v1 = s3 + a2;                                               // 0x007d4e0c: addu $v1, $s3, $a2
    *(uint8_t*)((v1) + 0x9c) = t1;                              // 0x007d4e10: sb $t1, 0x9c($v1)
    a2 = a2 + 1;                                                // 0x007d4e14: addiu $a2, $a2, 1
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x007d4e18: slti $v1, $a2, 0x10
    if (v1 != 0) goto label_0x7d4dac;                           // 0x007d4e1c: bnez $v1, 0x7d4dac
    v1 = a2 << 3;                                               // 0x007d4e20: sll $v1, $a2, 3
    a3 = 0;                                                     // 0x007d4e24: move $a3, $zero
    v1 = a3 << 1;                                               // 0x007d4e28: sll $v1, $a3, 1
label_0x7d4e2c:
    a2 = 0;                                                     // 0x007d4e2c: move $a2, $zero
    a0 = s3 + v1;                                               // 0x007d4e30: addu $a0, $s3, $v1
    v1 = a3 << 3;                                               // 0x007d4e34: sll $v1, $a3, 3
    *(uint16_t*)((a0) + 0x3c) = 0;                              // 0x007d4e38: sh $zero, 0x3c($a0)
    v1 = v1 + a3;                                               // 0x007d4e3c: addu $v1, $v1, $a3
    *(uint16_t*)((a0) + 0x1c) = 0;                              // 0x007d4e40: sh $zero, 0x1c($a0)
    v1 = v1 << 4;                                               // 0x007d4e44: sll $v1, $v1, 4
    t1 = a0 + 0x3c;                                             // 0x007d4e48: addiu $t1, $a0, 0x3c
    t3 = s2 + v1;                                               // 0x007d4e4c: addu $t3, $s2, $v1
    t2 = a0 + 0x1c;                                             // 0x007d4e50: addiu $t2, $a0, 0x1c
label_0x7d4e54:
    v1 = a2 << 1;                                               // 0x007d4e54: sll $v1, $a2, 1
    a1 = *(uint16_t*)(t2);                                      // 0x007d4e58: lhu $a1, 0($t2)
    t0 = t3 + v1;                                               // 0x007d4e5c: addu $t0, $t3, $v1
    a2 = a2 + 1;                                                // 0x007d4e60: addiu $a2, $a2, 1
    a0 = *(uint16_t*)((t0) + 0xe8);                             // 0x007d4e64: lhu $a0, 0xe8($t0)
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x007d4e68: slti $v1, $a2, 4
    a0 = a1 + a0;                                               // 0x007d4e6c: addu $a0, $a1, $a0
    *(uint16_t*)(t2) = a0;                                      // 0x007d4e70: sh $a0, 0($t2)
    a0 = *(uint16_t*)((t0) + 0xf0);                             // 0x007d4e74: lhu $a0, 0xf0($t0)
    a1 = *(uint16_t*)(t1);                                      // 0x007d4e78: lhu $a1, 0($t1)
    a0 = a1 + a0;                                               // 0x007d4e7c: addu $a0, $a1, $a0
    if (v1 != 0) goto label_0x7d4e54;                           // 0x007d4e80: bnez $v1, 0x7d4e54
    *(uint16_t*)(t1) = a0;                                      // 0x007d4e84: sh $a0, 0($t1)
    a3 = a3 + 1;                                                // 0x007d4e88: addiu $a3, $a3, 1
    v1 = (a3 < 0x10) ? 1 : 0;                                   // 0x007d4e8c: slti $v1, $a3, 0x10
    if (v1 != 0) goto label_0x7d4e2c;                           // 0x007d4e90: bnez $v1, 0x7d4e2c
    v1 = a3 << 1;                                               // 0x007d4e94: sll $v1, $a3, 1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d4e98: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d4e9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d4ea0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d4ea4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d4ea8: lq $s0, 0($sp)
    return;                                                     // 0x007d4eac: jr $ra
    sp = sp + 0x50;                                             // 0x007d4eb0: addiu $sp, $sp, 0x50
}