void func_001b3ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2f0;                                           // 0x001b3ba0: addiu $sp, $sp, -0x2f0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x001b3ba4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x001b3ba8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x001b3bac: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001b3bb0: sq $s6, 0x60($sp)
    s7 = a0;                                                    // 0x001b3bb4: move $s7, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001b3bb8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001b3bbc: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x001b3bc0: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b3bc4: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001b3bc8: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b3bcc: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001b3bd0: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b3bd4: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x001b3bd8: move $s2, $t0
    if (s3 == 0) goto label_0x1b3ebc;                           // 0x001b3bdc: beqz $s3, 0x1b3ebc
    *(vec128_t*)(sp) = s0;                                      // 0x001b3be0: sq $s0, 0($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x001b3be4: jal 0x1b4fd0
    a0 = s4;                                                    // 0x001b3be8: move $a0, $s4
    func_001b5040();  // 1b5040                                 // 0x001b3bec: jal 0x1b5040
    a0 = 0;                                                     // 0x001b3bf0: move $a0, $zero
    v0 = 7;                                                     // 0x001b3bf4: addiu $v0, $zero, 7
    a0 = s4;                                                    // 0x001b3bf8: move $a0, $s4
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x001b3bfc: sw $v0, 0xc0($sp)
    s0 = s7;                                                    // 0x001b3c00: move $s0, $s7
    *(uint8_t*)((sp) + 0xe0) = 0;                               // 0x001b3c04: sb $zero, 0xe0($sp)
    s1 = sp + 0xe0;                                             // 0x001b3c08: addiu $s1, $sp, 0xe0
    func_001b4fd0();  // 1b4fd0                                 // 0x001b3c0c: jal 0x1b4fd0
    *(uint32_t*)((sp) + 0xd0) = 0;                              // 0x001b3c10: sw $zero, 0xd0($sp)
    func_001b5040();  // 1b5040                                 // 0x001b3c14: jal 0x1b5040
    a0 = 0;                                                     // 0x001b3c18: move $a0, $zero
    v0 = s2 & 0xff;                                             // 0x001b3c1c: andi $v0, $s2, 0xff
    at = 0x22 << 16;                                            // 0x001b3c20: lui $at, 0x22
    v1 = g_0021c21c;  // Global at 0x0021c21c                   // 0x001b3c24: lw $v1, -0x3de4($at)
    v0 = v0 << 0x18;                                            // 0x001b3c28: sll $v0, $v0, 0x18
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x001b3c2c: sw $v0, 0xa0($sp)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x001b3c30: lw $v0, 0xa0($sp)
    v1 = (int64_t)v1 << 0x28;                                   // 0x001b3c34: dsll32 $v1, $v1, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x001b3c38: dsrl32 $v1, $v1, 8
    func_001b5050();  // 1b5050                                 // 0x001b3c3c: jal 0x1b5050
    a0 = v0 | v1;                                               // 0x001b3c40: or $a0, $v0, $v1
    a0 = s7;                                                    // 0x001b3c44: move $a0, $s7
    func_001b4ff0();  // 1b4ff0                                 // 0x001b3c48: jal 0x1b4ff0
    a1 = s5;                                                    // 0x001b3c4c: move $a1, $s5
    v0 = s4 >> 1;                                               // 0x001b3c50: sra $v0, $s4, 1
    fp = 0;                                                     // 0x001b3c54: move $fp, $zero
    if (s4 >= 0) goto label_0x1b3c6c;                           // 0x001b3c58: bgez $s4, 0x1b3c6c
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x001b3c5c: sw $v0, 0xb0($sp)
    v0 = s4 + 1;                                                // 0x001b3c60: addiu $v0, $s4, 1
    v0 = v0 >> 1;                                               // 0x001b3c64: sra $v0, $v0, 1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x001b3c68: sw $v0, 0xb0($sp)
label_0x1b3c6c:
    if (fp != 0) goto label_0x1b3cc0;                           // 0x001b3c6c: bnez $fp, 0x1b3cc0
    /* nop */                                                   // 0x001b3c70: nop 
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x001b3c74: lw $v0, 0xd0($sp)
    if (v0 == 0) goto label_0x1b3cc0;                           // 0x001b3c78: beqz $v0, 0x1b3cc0
    a0 = s3;                                                    // 0x001b3c7c: move $a0, $s3
    func_001b3a40();  // 1b3a40                                 // 0x001b3c80: jal 0x1b3a40
    /* nop */                                                   // 0x001b3c84: nop 
    if (v0 == 0) goto label_0x1b3ebc;                           // 0x001b3c88: beqz $v0, 0x1b3ebc
    /* nop */                                                   // 0x001b3c8c: nop 
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x001b3c90: lw $v1, 0xb0($sp)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x001b3c94: mult $v0, $v0, $v1
    v1 = 0x280;                                                 // 0x001b3c98: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x001b3c9c: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x1b3cb0;                           // 0x001b3ca0: bgez $v0, 0x1b3cb0
    s0 = v0 >> 1;                                               // 0x001b3ca4: sra $s0, $v0, 1
    v0 = v0 + 1;                                                // 0x001b3ca8: addiu $v0, $v0, 1
    s0 = v0 >> 1;                                               // 0x001b3cac: sra $s0, $v0, 1
label_0x1b3cb0:
    a0 = s0;                                                    // 0x001b3cb0: move $a0, $s0
    func_001b4ff0();  // 1b4ff0                                 // 0x001b3cb4: jal 0x1b4ff0
    a1 = s5;                                                    // 0x001b3cb8: move $a1, $s5
    fp = 1;                                                     // 0x001b3cbc: addiu $fp, $zero, 1
label_0x1b3cc0:
    s2 = *(uint8_t*)(s3);                                       // 0x001b3cc0: lbu $s2, 0($s3)
    if (s2 == 0) goto label_0x1b3ea0;                           // 0x001b3cc4: beqz $s2, 0x1b3ea0
    s3 = s3 + 1;                                                // 0x001b3cc8: addiu $s3, $s3, 1
    v0 = 0xd;                                                   // 0x001b3ccc: addiu $v0, $zero, 0xd
    if (s2 == v0) goto label_0x1b3ea4;                          // 0x001b3cd0: beq $s2, $v0, 0x1b3ea4
    a0 = sp + 0xe0;                                             // 0x001b3cd4: addiu $a0, $sp, 0xe0
    v0 = 0xa;                                                   // 0x001b3cd8: addiu $v0, $zero, 0xa
    if (s2 != v0) goto label_0x1b3cf4;                          // 0x001b3cdc: bne $s2, $v0, 0x1b3cf4
    v0 = ((unsigned)s2 < (unsigned)0x80) ? 1 : 0;               // 0x001b3ce0: sltiu $v0, $s2, 0x80
    s0 = s7;                                                    // 0x001b3ce4: move $s0, $s7
    s5 = s5 + s4;                                               // 0x001b3ce8: addu $s5, $s5, $s4
    goto label_0x1b3e30;                                        // 0x001b3cec: b 0x1b3e30
    fp = 0;                                                     // 0x001b3cf0: move $fp, $zero
label_0x1b3cf4:
    if (v0 != 0) goto label_0x1b3d04;                           // 0x001b3cf4: bnez $v0, 0x1b3d04
    at = ((unsigned)s2 < (unsigned)0xa0) ? 1 : 0;               // 0x001b3cf8: sltiu $at, $s2, 0xa0
    if (at != 0) goto label_0x1b3d1c;                           // 0x001b3cfc: bnez $at, 0x1b3d1c
    /* nop */                                                   // 0x001b3d00: nop 
label_0x1b3d04:
    v0 = ((unsigned)s2 < (unsigned)0xe0) ? 1 : 0;               // 0x001b3d04: sltiu $v0, $s2, 0xe0
    if (v0 != 0) goto label_0x1b3d40;                           // 0x001b3d08: bnez $v0, 0x1b3d40
    v0 = 0x3c;                                                  // 0x001b3d0c: addiu $v0, $zero, 0x3c
    at = ((unsigned)s2 < (unsigned)0x100) ? 1 : 0;              // 0x001b3d10: sltiu $at, $s2, 0x100
    if (at == 0) goto label_0x1b3d40;                           // 0x001b3d14: beqz $at, 0x1b3d40
    /* nop */                                                   // 0x001b3d18: nop 
label_0x1b3d1c:
    *(uint8_t*)(s1) = s2;                                       // 0x001b3d1c: sb $s2, 0($s1)
    v0 = *(uint8_t*)(s3);                                       // 0x001b3d20: lbu $v0, 0($s3)
    s1 = s1 + 1;                                                // 0x001b3d24: addiu $s1, $s1, 1
    if (v0 == 0) goto label_0x1b3ea0;                           // 0x001b3d28: beqz $v0, 0x1b3ea0
    s3 = s3 + 1;                                                // 0x001b3d2c: addiu $s3, $s3, 1
    *(uint8_t*)(s1) = v0;                                       // 0x001b3d30: sb $v0, 0($s1)
    v0 = 0;                                                     // 0x001b3d34: move $v0, $zero
    goto label_0x1b3e94;                                        // 0x001b3d38: b 0x1b3e94
    s1 = s1 + 1;                                                // 0x001b3d3c: addiu $s1, $s1, 1
label_0x1b3d40:
    if (s2 != v0) goto label_0x1b3e20;                          // 0x001b3d40: bne $s2, $v0, 0x1b3e20
    /* nop */                                                   // 0x001b3d44: nop 
    *(uint8_t*)((sp) + 0x2e8) = s2;                             // 0x001b3d48: sb $s2, 0x2e8($sp)
    a1 = 1;                                                     // 0x001b3d4c: addiu $a1, $zero, 1
    a0 = ((unsigned)s2 < (unsigned)0x80) ? 1 : 0;               // 0x001b3d50: sltiu $a0, $s2, 0x80
    goto label_0x1b3da0;                                        // 0x001b3d54: b 0x1b3da0
    v1 = ((unsigned)s2 < (unsigned)0xe0) ? 1 : 0;               // 0x001b3d58: sltiu $v1, $s2, 0xe0
label_0x1b3d5c:
    v0 = *(int8_t*)((v0) + -1);                                 // 0x001b3d5c: lb $v0, -1($v0)
    if (v0 == 0) goto label_0x1b3db0;                           // 0x001b3d60: beqz $v0, 0x1b3db0
    v0 = a1 + sp;                                               // 0x001b3d64: addu $v0, $a1, $sp
    v0 = a1 + -1;                                               // 0x001b3d68: addiu $v0, $a1, -1
    v0 = s3 + v0;                                               // 0x001b3d6c: addu $v0, $s3, $v0
    if (a0 != 0) goto label_0x1b3d84;                           // 0x001b3d70: bnez $a0, 0x1b3d84
    s6 = *(uint8_t*)(v0);                                       // 0x001b3d74: lbu $s6, 0($v0)
    at = ((unsigned)s2 < (unsigned)0xa0) ? 1 : 0;               // 0x001b3d78: sltiu $at, $s2, 0xa0
    if (at != 0) goto label_0x1b3dac;                           // 0x001b3d7c: bnez $at, 0x1b3dac
    /* nop */                                                   // 0x001b3d80: nop 
label_0x1b3d84:
    if (v1 != 0) goto label_0x1b3d98;                           // 0x001b3d84: bnez $v1, 0x1b3d98
    v0 = a1 + sp;                                               // 0x001b3d88: addu $v0, $a1, $sp
    at = ((unsigned)s2 < (unsigned)0x100) ? 1 : 0;              // 0x001b3d8c: sltiu $at, $s2, 0x100
    if (at != 0) goto label_0x1b3dac;                           // 0x001b3d90: bnez $at, 0x1b3dac
    /* nop */                                                   // 0x001b3d94: nop 
label_0x1b3d98:
    *(uint8_t*)((v0) + 0x2e8) = s6;                             // 0x001b3d98: sb $s6, 0x2e8($v0)
    a1 = a1 + 1;                                                // 0x001b3d9c: addiu $a1, $a1, 1
label_0x1b3da0:
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x001b3da0: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x1b3d5c;                           // 0x001b3da4: bnez $v0, 0x1b3d5c
    v0 = s3 + a1;                                               // 0x001b3da8: addu $v0, $s3, $a1
label_0x1b3dac:
    v0 = a1 + sp;                                               // 0x001b3dac: addu $v0, $a1, $sp
label_0x1b3db0:
    *(uint8_t*)((v0) + 0x2e8) = 0;                              // 0x001b3db0: sb $zero, 0x2e8($v0)
    v0 = sp + 0x2ea;                                            // 0x001b3db4: addiu $v0, $sp, 0x2ea
    v0 = *(int8_t*)(v0);                                        // 0x001b3db8: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x1b3dd4;                           // 0x001b3dbc: beqz $v0, 0x1b3dd4
    /* nop */                                                   // 0x001b3dc0: nop 
    s6 = v0;                                                    // 0x001b3dc4: move $s6, $v0
    v1 = 0x20;                                                  // 0x001b3dc8: addiu $v1, $zero, 0x20
    v0 = sp + 0x2ea;                                            // 0x001b3dcc: addiu $v0, $sp, 0x2ea
    *(uint8_t*)(v0) = v1;                                       // 0x001b3dd0: sb $v1, 0($v0)
label_0x1b3dd4:
    a1 = 0x24 << 16;                                            // 0x001b3dd4: lui $a1, 0x24
    a0 = sp + 0x2e8;                                            // 0x001b3dd8: addiu $a0, $sp, 0x2e8
    func_0010ab20();  // 10ab20                                 // 0x001b3ddc: jal 0x10ab20
    a1 = 0x0023dbc8;  // a1 + -0x2438                           // 0x001b3de0: addiu $a1, $a1, -0x2438
    if (v0 != 0) goto label_0x1b3dfc;                           // 0x001b3de4: bnez $v0, 0x1b3dfc
    a1 = 0x24 << 16;                                            // 0x001b3de8: lui $a1, 0x24
    v0 = s6 + -0x30;                                            // 0x001b3dec: addiu $v0, $s6, -0x30
    s3 = s3 + 3;                                                // 0x001b3df0: addiu $s3, $s3, 3
    goto label_0x1b3e30;                                        // 0x001b3df4: b 0x1b3e30
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x001b3df8: sw $v0, 0xd0($sp)
label_0x1b3dfc:
    a0 = sp + 0x2e8;                                            // 0x001b3dfc: addiu $a0, $sp, 0x2e8
    func_0010ab20();  // 10ab20                                 // 0x001b3e00: jal 0x10ab20
    a1 = 0x0023dbd0;  // a1 + -0x2430                           // 0x001b3e04: addiu $a1, $a1, -0x2430
    if (v0 != 0) goto label_0x1b3e20;                           // 0x001b3e08: bnez $v0, 0x1b3e20
    /* nop */                                                   // 0x001b3e0c: nop 
    v0 = s6 + -0x30;                                            // 0x001b3e10: addiu $v0, $s6, -0x30
    s3 = s3 + 3;                                                // 0x001b3e14: addiu $s3, $s3, 3
    goto label_0x1b3e30;                                        // 0x001b3e18: b 0x1b3e30
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x001b3e1c: sw $v0, 0xc0($sp)
label_0x1b3e20:
    *(uint8_t*)(s1) = s2;                                       // 0x001b3e20: sb $s2, 0($s1)
    v0 = 1;                                                     // 0x001b3e24: addiu $v0, $zero, 1
    goto label_0x1b3e94;                                        // 0x001b3e28: b 0x1b3e94
    s1 = s1 + 1;                                                // 0x001b3e2c: addiu $s1, $s1, 1
label_0x1b3e30:
    a0 = sp + 0xe0;                                             // 0x001b3e30: addiu $a0, $sp, 0xe0
    func_0010ae00();  // 10ae00                                 // 0x001b3e34: jal 0x10ae00
    *(uint8_t*)(s1) = 0;                                        // 0x001b3e38: sb $zero, 0($s1)
    if (v0 == 0) goto label_0x1b3e54;                           // 0x001b3e3c: beqz $v0, 0x1b3e54
    a0 = sp + 0xe0;                                             // 0x001b3e40: addiu $a0, $sp, 0xe0
    func_001b5090();  // 1b5090                                 // 0x001b3e44: jal 0x1b5090
    /* nop */                                                   // 0x001b3e48: nop 
    *(uint8_t*)((sp) + 0xe0) = 0;                               // 0x001b3e4c: sb $zero, 0xe0($sp)
    s1 = sp + 0xe0;                                             // 0x001b3e50: addiu $s1, $sp, 0xe0
label_0x1b3e54:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x001b3e54: lw $v0, 0xc0($sp)
    v1 = v0 << 2;                                               // 0x001b3e58: sll $v1, $v0, 2
    v0 = 0x22 << 16;                                            // 0x001b3e5c: lui $v0, 0x22
    v0 = 0x0021c200;  // v0 + -0x3e00                           // 0x001b3e60: addiu $v0, $v0, -0x3e00
    v0 = v0 + v1;                                               // 0x001b3e64: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x001b3e68: lw $v0, 0($v0)
    v1 = (int64_t)v0 << 0x28;                                   // 0x001b3e6c: dsll32 $v1, $v0, 8
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x001b3e70: lw $v0, 0xa0($sp)
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x001b3e74: dsrl32 $v1, $v1, 8
    func_001b5050();  // 1b5050                                 // 0x001b3e78: jal 0x1b5050
    a0 = v0 | v1;                                               // 0x001b3e7c: or $a0, $v0, $v1
    a0 = s0;                                                    // 0x001b3e80: move $a0, $s0
    func_001b4ff0();  // 1b4ff0                                 // 0x001b3e84: jal 0x1b4ff0
    a1 = s5;                                                    // 0x001b3e88: move $a1, $s5
    goto label_0x1b3c6c;                                        // 0x001b3e8c: b 0x1b3c6c
    /* nop */                                                   // 0x001b3e90: nop 
label_0x1b3e94:
    v0 = s4 >> v0;                                              // 0x001b3e94: srav $v0, $s4, $v0
    goto label_0x1b3c6c;                                        // 0x001b3e98: b 0x1b3c6c
    s0 = s0 + v0;                                               // 0x001b3e9c: addu $s0, $s0, $v0
label_0x1b3ea0:
    a0 = sp + 0xe0;                                             // 0x001b3ea0: addiu $a0, $sp, 0xe0
label_0x1b3ea4:
    func_0010ae00();  // 10ae00                                 // 0x001b3ea4: jal 0x10ae00
    *(uint8_t*)(s1) = 0;                                        // 0x001b3ea8: sb $zero, 0($s1)
    if (v0 == 0) goto label_0x1b3ebc;                           // 0x001b3eac: beqz $v0, 0x1b3ebc
    a0 = sp + 0xe0;                                             // 0x001b3eb0: addiu $a0, $sp, 0xe0
    func_001b5090();  // 1b5090                                 // 0x001b3eb4: jal 0x1b5090
    /* nop */                                                   // 0x001b3eb8: nop 
label_0x1b3ebc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001b3ebc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x001b3ec0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x001b3ec4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001b3ec8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001b3ecc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001b3ed0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b3ed4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b3ed8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b3edc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b3ee0: lq $s0, 0($sp)
    return;                                                     // 0x001b3ee4: jr $ra
    sp = sp + 0x2f0;                                            // 0x001b3ee8: addiu $sp, $sp, 0x2f0
}