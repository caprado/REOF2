void func_006f1c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f1c58: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006f1c5c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006f1c60: sd $s3, 0x50($sp)
    s5 = 0;                                                     // 0x006f1c64: move $s5, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006f1c68: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006f1c6c: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f1c70: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006f1c74: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006f1c78: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006f1c7c: sd $s1, 0x30($sp)
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006f1c80: ld $v0, 0x100($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f1c84: lw $v1, 0x54($s0)
    v0 = v0 << 9;                                               // 0x006f1c88: sll $v0, $v0, 9
    s4 = *(int32_t*)((s0) + 0xb0);                              // 0x006f1c8c: lw $s4, 0xb0($s0)
    s2 = v1 + 0xb4;                                             // 0x006f1c90: addiu $s2, $v1, 0xb4
    s3 = v0 & 0x4000;                                           // 0x006f1c94: andi $s3, $v0, 0x4000
label_0x6f1c98:
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006f1c98: lw $v1, 0x38($s0)
    s1 = 0xf1;                                                  // 0x006f1c9c: addiu $s1, $zero, 0xf1
    if (v1 != s1) goto label_0x6f1cb8;                          // 0x006f1ca0: bne $v1, $s1, 0x6f1cb8
    a0 = s0;                                                    // 0x006f1ca4: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x006f1ca8: lw $v0, 0x4c($s0)
    v0 = ((unsigned)v0 < (unsigned)5) ? 1 : 0;                  // 0x006f1cac: sltiu $v0, $v0, 5
    if (v0 == 0) goto label_0x6f1df8;                           // 0x006f1cb0: beqz $v0, 0x6f1df8
    v0 = 0xf1;                                                  // 0x006f1cb4: addiu $v0, $zero, 0xf1
label_0x6f1cb8:
    a1 = 5;                                                     // 0x006f1cb8: addiu $a1, $zero, 5
    a2 = 0x4805;                                                // 0x006f1cbc: addiu $a2, $zero, 0x4805
    func_006f1a38();  // 6f1a38                                 // 0x006f1cc0: jal 0x6f1a38
    a3 = 0;                                                     // 0x006f1cc4: move $a3, $zero
    if (v0 <= 0) goto label_0x6f1fc8;                           // 0x006f1cc8: blez $v0, 0x6f1fc8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f1ccc: ld $ra, 0x80($sp)
    *(uint32_t*)((s0) + 0x38) = s1;                             // 0x006f1cd0: sw $s1, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006f1cd4: lw $v0, 0x48($s0)
    a0 = *(uint8_t*)(v0);                                       // 0x006f1cd8: lbu $a0, 0($v0)
    v0 = v0 + 1;                                                // 0x006f1cdc: addiu $v0, $v0, 1
    *(uint32_t*)(s2) = a0;                                      // 0x006f1ce0: sw $a0, 0($s2)
    v1 = *(uint8_t*)(v0);                                       // 0x006f1ce4: lbu $v1, 0($v0)
    v0 = v0 + 1;                                                // 0x006f1ce8: addiu $v0, $v0, 1
    a1 = *(uint8_t*)(v0);                                       // 0x006f1cec: lbu $a1, 0($v0)
    v1 = v1 << 8;                                               // 0x006f1cf0: sll $v1, $v1, 8
    v0 = v0 + 1;                                                // 0x006f1cf4: addiu $v0, $v0, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006f1cf8: lbu $a0, 0($v0)
    v1 = v1 | a1;                                               // 0x006f1cfc: or $v1, $v1, $a1
    a2 = *(uint8_t*)((v0) + 1);                                 // 0x006f1d00: lbu $a2, 1($v0)
    v1 = v1 << 0x10;                                            // 0x006f1d04: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006f1d08: sll $a0, $a0, 8
    a0 = a0 | a2;                                               // 0x006f1d0c: or $a0, $a0, $a2
    *(uint32_t*)((s2) + 4) = a0;                                // 0x006f1d10: sw $a0, 4($s2)
    v0 = *(int32_t*)((s0) + 0x108);                             // 0x006f1d14: lw $v0, 0x108($s0)
    if (v0 != 0) goto label_0x6f1d4c;                           // 0x006f1d18: bnez $v0, 0x6f1d4c
    s1 = v1 >> 0x10;                                            // 0x006f1d1c: sra $s1, $v1, 0x10
    v0 = *(int32_t*)(s0);                                       // 0x006f1d20: lw $v0, 0($s0)
    if (s1 == v0) goto label_0x6f1d50;                          // 0x006f1d24: beq $s1, $v0, 0x6f1d50
    a0 = 0x14;                                                  // 0x006f1d28: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f1d2c: addiu $a1, $zero, 0x8f
    a2 = 0x10b;                                                 // 0x006f1d30: addiu $a2, $zero, 0x10b
    a3 = 0;                                                     // 0x006f1d34: move $a3, $zero
    t0 = 0;                                                     // 0x006f1d38: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1d3c: jal 0x6d3230
    s2 = 0x46;                                                  // 0x006f1d40: addiu $s2, $zero, 0x46
    goto label_0x6f1fb0;                                        // 0x006f1d44: b 0x6f1fb0
    *(uint32_t*)(s0) = s1;                                      // 0x006f1d48: sw $s1, 0($s0)
label_0x6f1d4c:
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006f1d4c: sw $zero, 0x108($s0)
label_0x6f1d50:
    v1 = s1 >> 8;                                               // 0x006f1d50: sra $v1, $s1, 8
    v0 = 3;                                                     // 0x006f1d54: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6f1d7c;                          // 0x006f1d58: beq $v1, $v0, 0x6f1d7c
    a0 = 0x14;                                                  // 0x006f1d5c: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f1d60: addiu $a1, $zero, 0x8f
    a2 = 0x10b;                                                 // 0x006f1d64: addiu $a2, $zero, 0x10b
    a3 = 0;                                                     // 0x006f1d68: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1d6c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f1d70: move $t0, $zero
    goto label_0x6f1fc4;                                        // 0x006f1d74: b 0x6f1fc4
    v0 = -1;                                                    // 0x006f1d78: addiu $v0, $zero, -1
label_0x6f1d7c:
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f1d7c: lw $a1, 4($s2)
    v0 = s3 + 0x4800;                                           // 0x006f1d80: addiu $v0, $s3, 0x4800
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f1d84: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f1d9c;                           // 0x006f1d88: beqz $v0, 0x6f1d9c
    a2 = 0xc6;                                                  // 0x006f1d8c: addiu $a2, $zero, 0xc6
    s2 = 0x16;                                                  // 0x006f1d90: addiu $s2, $zero, 0x16
    goto label_0x6f1f54;                                        // 0x006f1d94: b 0x6f1f54
    a1 = 0x8f;                                                  // 0x006f1d98: addiu $a1, $zero, 0x8f
label_0x6f1d9c:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f1d9c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x98);                              // 0x006f1da0: lw $v0, 0x98($v1)
    v0 = v0 + -5;                                               // 0x006f1da4: addiu $v0, $v0, -5
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f1da8: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f1de8;                           // 0x006f1dac: beqz $v0, 0x6f1de8
    a1 = a1 + 5;                                                // 0x006f1db0: addiu $a1, $a1, 5
    func_006e9620();  // 6e9620                                 // 0x006f1db4: jal 0x6e9620
    a0 = s0;                                                    // 0x006f1db8: move $a0, $s0
    if (v0 != 0) goto label_0x6f1dec;                           // 0x006f1dbc: bnez $v0, 0x6f1dec
    v0 = 0xf1;                                                  // 0x006f1dc0: addiu $v0, $zero, 0xf1
    a0 = 0x14;                                                  // 0x006f1dc4: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f1dc8: addiu $a1, $zero, 0x8f
    a2 = 0x21;                                                  // 0x006f1dcc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f1dd0: move $a3, $zero
    t0 = 0;                                                     // 0x006f1dd4: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1dd8: jal 0x6d3230
    s2 = 0x50;                                                  // 0x006f1ddc: addiu $s2, $zero, 0x50
    goto label_0x6f1fb4;                                        // 0x006f1de0: b 0x6f1fb4
    a0 = s0;                                                    // 0x006f1de4: move $a0, $s0
label_0x6f1de8:
    v0 = 0xf1;                                                  // 0x006f1de8: addiu $v0, $zero, 0xf1
label_0x6f1dec:
    v1 = 0xf1;                                                  // 0x006f1dec: addiu $v1, $zero, 0xf1
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006f1df0: sw $v0, 0x38($s0)
    v0 = 0xf1;                                                  // 0x006f1df4: addiu $v0, $zero, 0xf1
label_0x6f1df8:
    if (v1 != v0) { v0 = *(int32_t*)((s0) + 0x48); goto label_0x6f1e38; }  // 0x006f1df8: bnel $v1, $v0, 0x6f1e38
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1dfc: lw $v0, 0x48($s0)
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x006f1e00: lw $v0, 0x4c($s0)
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f1e04: lw $a1, 4($s2)
    v0 = v0 + -5;                                               // 0x006f1e08: addiu $v0, $v0, -5
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f1e0c: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f1e2c;                           // 0x006f1e10: beqz $v0, 0x6f1e2c
    a0 = s0;                                                    // 0x006f1e14: move $a0, $s0
    a3 = 1;                                                     // 0x006f1e18: addiu $a3, $zero, 1
    func_006f1a38();  // 6f1a38                                 // 0x006f1e1c: jal 0x6f1a38
    a2 = a1;                                                    // 0x006f1e20: move $a2, $a1
    if (v0 <= 0) goto label_0x6f1fc8;                           // 0x006f1e24: blez $v0, 0x6f1fc8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f1e28: ld $ra, 0x80($sp)
label_0x6f1e2c:
    v0 = 0xf0;                                                  // 0x006f1e2c: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006f1e30: sw $v0, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006f1e34: lw $v0, 0x48($s0)
label_0x6f1e38:
    a0 = 0xf0;                                                  // 0x006f1e38: addiu $a0, $zero, 0xf0
    v1 = s3 + 0x4800;                                           // 0x006f1e3c: addiu $v1, $s3, 0x4800
    v0 = v0 + 5;                                                // 0x006f1e40: addiu $v0, $v0, 5
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006f1e44: sw $v0, 0x10($s2)
    *(uint32_t*)((s0) + 0x38) = a0;                             // 0x006f1e48: sw $a0, 0x38($s0)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006f1e4c: lw $v0, 4($s2)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f1e50: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f1e6c;                           // 0x006f1e54: beqz $v1, 0x6f1e6c
    a0 = 0x14;                                                  // 0x006f1e58: addiu $a0, $zero, 0x14
    s2 = 0x16;                                                  // 0x006f1e5c: addiu $s2, $zero, 0x16
    a1 = 0x8f;                                                  // 0x006f1e60: addiu $a1, $zero, 0x8f
    goto label_0x6f1f54;                                        // 0x006f1e64: b 0x6f1f54
    a2 = 0x96;                                                  // 0x006f1e68: addiu $a2, $zero, 0x96
label_0x6f1e6c:
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x006f1e6c: lw $v1, 0x10($s2)
    a0 = s0;                                                    // 0x006f1e70: move $a0, $s0
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006f1e74: sw $v1, 0xc($s2)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f1e78: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f1e7c: lw $v1, 0x54($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f1e80: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006f1e84: jalr $v0
    a1 = 0;                                                     // 0x006f1e88: move $a1, $zero
    if (v0 != 0) goto label_0x6f1e9c;                           // 0x006f1e8c: bnez $v0, 0x6f1e9c
    /* nop */                                                   // 0x006f1e90: nop 
    goto label_0x6f1fb0;                                        // 0x006f1e94: b 0x6f1fb0
    s2 = 0x33;                                                  // 0x006f1e98: addiu $s2, $zero, 0x33
label_0x6f1e9c:
    if (s4 == 0) { s5 = 1; goto label_0x6f1ebc; }               // 0x006f1e9c: beqzl $s4, 0x6f1ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1ea0: addiu $s5, $zero, 1
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006f1ea4: lw $v0, 0x70($s0)
    if (v0 == 0) { s5 = 1; goto label_0x6f1ebc; }               // 0x006f1ea8: beqzl $v0, 0x6f1ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1eac: addiu $s5, $zero, 1
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006f1eb0: lw $v0, 0x6c($s0)
    if (v0 == 0) { s5 = 1; goto label_0x6f1ebc; }               // 0x006f1eb4: beqzl $v0, 0x6f1ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1eb8: addiu $s5, $zero, 1
label_0x6f1ebc:
    if (s5 != 0) goto label_0x6f1f6c;                           // 0x006f1ebc: bnez $s5, 0x6f1f6c
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006f1ec0: lw $v1, 4($s2)
    s1 = *(int32_t*)((s0) + 0x68);                              // 0x006f1ec4: lw $s1, 0x68($s0)
    v0 = s1 + 0x4400;                                           // 0x006f1ec8: addiu $v0, $s1, 0x4400
    v0 = s3 + v0;                                               // 0x006f1ecc: addu $v0, $s3, $v0
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006f1ed0: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f1eec;                           // 0x006f1ed4: beqz $v0, 0x6f1eec
    a0 = 0x14;                                                  // 0x006f1ed8: addiu $a0, $zero, 0x14
    s2 = 0x16;                                                  // 0x006f1edc: addiu $s2, $zero, 0x16
    a1 = 0x8f;                                                  // 0x006f1ee0: addiu $a1, $zero, 0x8f
    goto label_0x6f1f54;                                        // 0x006f1ee4: b 0x6f1f54
    a2 = 0xcd;                                                  // 0x006f1ee8: addiu $a2, $zero, 0xcd
label_0x6f1eec:
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006f1eec: sltu $v0, $v1, $s1
    if (v0 == 0) goto label_0x6f1f04;                           // 0x006f1ef0: beqz $v0, 0x6f1f04
    a2 = 0xa0;                                                  // 0x006f1ef4: addiu $a2, $zero, 0xa0
    s2 = 0x32;                                                  // 0x006f1ef8: addiu $s2, $zero, 0x32
    goto label_0x6f1f54;                                        // 0x006f1efc: b 0x6f1f54
    a1 = 0x8f;                                                  // 0x006f1f00: addiu $a1, $zero, 0x8f
label_0x6f1f04:
    v0 = v1 - s1;                                               // 0x006f1f04: subu $v0, $v1, $s1
    a0 = s0;                                                    // 0x006f1f08: move $a0, $s0
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006f1f0c: sw $v0, 4($s2)
    a1 = sp;                                                    // 0x006f1f10: move $a1, $sp
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f1f14: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f1f18: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f1f1c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006f1f20: jalr $v0
    a2 = 0;                                                     // 0x006f1f24: move $a2, $zero
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006f1f28: lw $v1, 0xc($s2)
    a2 = s1;                                                    // 0x006f1f2c: move $a2, $s1
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f1f30: lw $a1, 4($s2)
    a0 = sp;                                                    // 0x006f1f34: move $a0, $sp
    func_00107a20();  // 107a20                                 // 0x006f1f38: jal 0x107a20
    a1 = v1 + a1;                                               // 0x006f1f3c: addu $a1, $v1, $a1
    if (v0 == 0) goto label_0x6f1f68;                           // 0x006f1f40: beqz $v0, 0x6f1f68
    a0 = 0x14;                                                  // 0x006f1f44: addiu $a0, $zero, 0x14
    s2 = 0x14;                                                  // 0x006f1f48: addiu $s2, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f1f4c: addiu $a1, $zero, 0x8f
    a2 = 0x71;                                                  // 0x006f1f50: addiu $a2, $zero, 0x71
label_0x6f1f54:
    a3 = 0;                                                     // 0x006f1f54: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1f58: jal 0x6d3230
    t0 = 0;                                                     // 0x006f1f5c: move $t0, $zero
    goto label_0x6f1fb4;                                        // 0x006f1f60: b 0x6f1fb4
    a0 = s0;                                                    // 0x006f1f64: move $a0, $s0
label_0x6f1f68:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006f1f68: lw $v1, 4($s2)
label_0x6f1f6c:
    v0 = s3 + 0x4000;                                           // 0x006f1f6c: addiu $v0, $s3, 0x4000
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006f1f70: sltu $v0, $v0, $v1
    if (v0 != 0) { s2 = 0x16; goto label_0x6f1f98; }            // 0x006f1f74: bnezl $v0, 0x6f1f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1f78: addiu $s2, $zero, 0x16
    *(uint32_t*)((s2) + 8) = 0;                                 // 0x006f1f7c: sw $zero, 8($s2)
    *(uint32_t*)((s0) + 0x4c) = 0;                              // 0x006f1f80: sw $zero, 0x4c($s0)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006f1f84: lw $v0, 4($s2)
    if (v0 == 0) goto label_0x6f1c98;                           // 0x006f1f88: beqz $v0, 0x6f1c98
    v0 = 1;                                                     // 0x006f1f8c: addiu $v0, $zero, 1
    goto label_0x6f1fc8;                                        // 0x006f1f90: b 0x6f1fc8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f1f94: ld $ra, 0x80($sp)
label_0x6f1f98:
    a0 = 0x14;                                                  // 0x006f1f98: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f1f9c: addiu $a1, $zero, 0x8f
    a2 = 0x92;                                                  // 0x006f1fa0: addiu $a2, $zero, 0x92
    a3 = 0;                                                     // 0x006f1fa4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1fa8: jal 0x6d3230
    t0 = 0;                                                     // 0x006f1fac: move $t0, $zero
label_0x6f1fb0:
    a0 = s0;                                                    // 0x006f1fb0: move $a0, $s0
label_0x6f1fb4:
    a2 = s2;                                                    // 0x006f1fb4: move $a2, $s2
    func_006f2d78();  // 6f2d78                                 // 0x006f1fb8: jal 0x6f2d78
    a1 = 2;                                                     // 0x006f1fbc: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006f1fc0: addiu $v0, $zero, -1
label_0x6f1fc4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f1fc4: ld $ra, 0x80($sp)
label_0x6f1fc8:
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006f1fc8: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006f1fcc: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006f1fd0: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006f1fd4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006f1fd8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006f1fdc: ld $s0, 0x20($sp)
    return;                                                     // 0x006f1fe0: jr $ra
    sp = sp + 0x90;                                             // 0x006f1fe4: addiu $sp, $sp, 0x90
}