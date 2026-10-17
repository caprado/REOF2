void func_006f1d68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006f1d68: addiu $sp, $sp, -0xc0
    v0 = 0x1180;                                                // 0x006f1d6c: addiu $v0, $zero, 0x1180
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006f1d70: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f1d74: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006f1d78: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006f1d7c: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006f1d80: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f1d84: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f1d88: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f1d8c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f1d90: sd $s0, 0x40($sp)
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006f1d94: lw $v1, 0x30($s1)
    if (v1 != v0) goto label_0x6f2170;                          // 0x006f1d98: bne $v1, $v0, 0x6f2170
    s5 = 0;                                                     // 0x006f1d9c: move $s5, $zero
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1da0: lw $v0, 0x54($s1)
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f1da4: lw $a0, 0x3c($s1)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f1da8: lw $v1, 0x15c($v0)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x006f1dac: lw $s3, 4($a0)
    a1 = *(int64_t*)((v1) + 0x10);                              // 0x006f1db0: ld $a1, 0x10($v1)
    s6 = *(int32_t*)((a0) + 8);                                 // 0x006f1db4: lw $s6, 8($a0)
    s2 = s3 + 4;                                                // 0x006f1db8: addiu $s2, $s3, 4
    v0 = a1 & 1;                                                // 0x006f1dbc: andi $v0, $a1, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f1dc0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1dc4: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f1f90;                           // 0x006f1dc8: beqz $v0, 0x6f1f90
    a2 = *(int64_t*)((v1) + 0x18);                              // 0x006f1dcc: ld $a2, 0x18($v1)
    v0 = 0x10 << 16;                                            // 0x006f1dd0: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f1dd4: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f1e28;                           // 0x006f1dd8: beqz $v0, 0x6f1e28
    v0 = a2 & 0xff00;                                           // 0x006f1ddc: andi $v0, $a2, 0xff00
    v1 = 0x400;                                                 // 0x006f1de0: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f1de4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1de8: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6f1e04;                          // 0x006f1dec: bne $v0, $v1, 0x6f1e04
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1df0: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1df4: lw $v0, 0x90($v1)
    a3 = *(int32_t*)((v0) + 0x28);                              // 0x006f1df8: lw $a3, 0x28($v0)
    if (a3 != 0) goto label_0x6f1e6c;                           // 0x006f1dfc: bnez $a3, 0x6f1e6c
    s0 = a3;                                                    // 0x006f1e00: move $s0, $a3
label_0x6f1e04:
    v0 = 0x10 << 16;                                            // 0x006f1e04: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f1e08: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f1e30;                           // 0x006f1e0c: beqz $v0, 0x6f1e30
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1e10: lw $v0, 0x90($v1)
    a3 = *(int32_t*)((v0) + 0x24);                              // 0x006f1e14: lw $a3, 0x24($v0)
    if (a3 == 0) goto label_0x6f1e40;                           // 0x006f1e18: beqz $a3, 0x6f1e40
    s0 = a3;                                                    // 0x006f1e1c: move $s0, $a3
    goto label_0x6f1e70;                                        // 0x006f1e20: b 0x6f1e70
    v0 = *(int32_t*)((s1) + 0x10c);                             // 0x006f1e24: lw $v0, 0x10c($s1)
label_0x6f1e28:
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1e28: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1e2c: lw $v0, 0x90($v1)
label_0x6f1e30:
    a3 = *(int32_t*)((v0) + 0x20);                              // 0x006f1e30: lw $a3, 0x20($v0)
    if (a3 != 0) goto label_0x6f1e6c;                           // 0x006f1e34: bnez $a3, 0x6f1e6c
    s0 = a3;                                                    // 0x006f1e38: move $s0, $a3
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1e3c: lw $v0, 0x90($v1)
label_0x6f1e40:
    func_006cbd60();  // 6cbd60                                 // 0x006f1e40: jal 0x6cbd60
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x006f1e44: lw $a0, 0x40($v0)
    a0 = v0;                                                    // 0x006f1e48: move $a0, $v0
    if (a0 == 0) goto label_0x6f2114;                           // 0x006f1e4c: beqz $a0, 0x6f2114
    v0 = 6;                                                     // 0x006f1e50: addiu $v0, $zero, 6
    v1 = *(int32_t*)(a0);                                       // 0x006f1e54: lw $v1, 0($a0)
    if (v1 != v0) { a0 = 0x14; goto label_0x6f2118; }           // 0x006f1e58: bnel $v1, $v0, 0x6f2118
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1e5c: addiu $a0, $zero, 0x14
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006f1e60: lw $a3, 0xc($a0)
    if (a3 == 0) goto label_0x6f2114;                           // 0x006f1e64: beqz $a3, 0x6f2114
    s0 = a3;                                                    // 0x006f1e68: move $s0, $a3
label_0x6f1e6c:
    v0 = *(int32_t*)((s1) + 0x10c);                             // 0x006f1e6c: lw $v0, 0x10c($s1)
label_0x6f1e70:
    s4 = s2;                                                    // 0x006f1e70: move $s4, $s2
    v1 = *(uint8_t*)((s1) + 0x10c);                             // 0x006f1e74: lbu $v1, 0x10c($s1)
    v0 = v0 >> 8;                                               // 0x006f1e78: sra $v0, $v0, 8
    *(uint8_t*)(sp) = v0;                                       // 0x006f1e7c: sb $v0, 0($sp)
    func_006e0778();  // 6e0778                                 // 0x006f1e80: jal 0x6e0778
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006f1e84: sb $v1, 1($sp)
    a0 = v0;                                                    // 0x006f1e88: move $a0, $v0
    a1 = sp | 2;                                                // 0x006f1e8c: ori $a1, $sp, 2
    func_006e0558();  // 6e0558                                 // 0x006f1e90: jal 0x6e0558
    a2 = 0x2e;                                                  // 0x006f1e94: addiu $a2, $zero, 0x2e
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1e98: lw $v1, 0xb0($s1)
    v0 = 0x30;                                                  // 0x006f1e9c: addiu $v0, $zero, 0x30
    a2 = s2 + 2;                                                // 0x006f1ea0: addiu $a2, $s2, 2
    a3 = s0;                                                    // 0x006f1ea4: move $a3, $s0
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f1ea8: sw $v0, 0x10($v1)
    a0 = 0x30;                                                  // 0x006f1eac: addiu $a0, $zero, 0x30
    a1 = sp;                                                    // 0x006f1eb0: move $a1, $sp
    t0 = 1;                                                     // 0x006f1eb4: addiu $t0, $zero, 1
    v0 = *(int32_t*)(s1);                                       // 0x006f1eb8: lw $v0, 0($s1)
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f1ebc: slti $v0, $v0, 0x301
    if (v0 == 0) s2 = a2;                                       // 0x006f1ec0: movz $s2, $a2, $v0
    func_006e62b8();  // 6e62b8                                 // 0x006f1ec4: jal 0x6e62b8
    a2 = s2;                                                    // 0x006f1ec8: move $a2, $s2
    a0 = *(int64_t*)((s1) + 0x100);                             // 0x006f1ecc: ld $a0, 0x100($s1)
    v1 = 0x800 << 16;                                           // 0x006f1ed0: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f1ed4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f1ef0;                           // 0x006f1ed8: beqz $v1, 0x6f1ef0
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006f1edc: sw $v0, 0x38($sp)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006f1ee0: lbu $v0, 1($s2)
    v0 = v0 + 1;                                                // 0x006f1ee4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f1ee8: sb $v0, 1($s2)
    a0 = *(int64_t*)((s1) + 0x100);                             // 0x006f1eec: ld $a0, 0x100($s1)
label_0x6f1ef0:
    v0 = 0x1000 << 16;                                          // 0x006f1ef0: lui $v0, 0x1000
    v0 = a0 & v0;                                               // 0x006f1ef4: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f1f04;                           // 0x006f1ef8: beqz $v0, 0x6f1f04
    v0 = 0x70;                                                  // 0x006f1efc: addiu $v0, $zero, 0x70
    *(uint8_t*)(sp) = v0;                                       // 0x006f1f00: sb $v0, 0($sp)
label_0x6f1f04:
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f1f04: lw $v1, 0x38($sp)
    if (v1 > 0) { v0 = *(int32_t*)(s1); goto label_0x6f1f20; }  // 0x006f1f08: bgtzl $v1, 0x6f1f20
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1f0c: lw $v0, 0($s1)
    a0 = 0x14;                                                  // 0x006f1f10: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f1f14: addiu $a1, $zero, 0x99
    goto label_0x6f2120;                                        // 0x006f1f18: b 0x6f2120
    a2 = 0x77;                                                  // 0x006f1f1c: addiu $a2, $zero, 0x77
label_0x6f1f20:
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f1f20: slti $v0, $v0, 0x301
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f1f4c; }  // 0x006f1f24: bnezl $v0, 0x6f1f4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1f28: lw $v0, 8($s1)
    v0 = v1 >> 8;                                               // 0x006f1f2c: sra $v0, $v1, 8
    *(uint8_t*)(s4) = v0;                                       // 0x006f1f30: sb $v0, 0($s4)
    v1 = *(uint8_t*)((sp) + 0x38);                              // 0x006f1f34: lbu $v1, 0x38($sp)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006f1f38: sb $v1, 1($s4)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f1f3c: lw $v0, 0x38($sp)
    v0 = v0 + 2;                                                // 0x006f1f40: addiu $v0, $v0, 2
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006f1f44: sw $v0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006f1f48: lw $v0, 8($s1)
label_0x6f1f4c:
    a0 = s1;                                                    // 0x006f1f4c: move $a0, $s1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1f50: lw $a1, 0xb0($s1)
    a2 = sp;                                                    // 0x006f1f54: move $a2, $sp
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f1f58: lw $v1, 0x54($v0)
    a3 = 0x30;                                                  // 0x006f1f5c: addiu $a3, $zero, 0x30
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006f1f60: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006f1f64: jalr $v0
    a1 = a1 + 0x14;                                             // 0x006f1f68: addiu $a1, $a1, 0x14
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1f6c: lw $v1, 0xb0($s1)
    if (v0 == 0) goto label_0x6f2184;                           // 0x006f1f70: beqz $v0, 0x6f2184
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f1f74: sw $v0, 0x10($v1)
    a0 = sp;                                                    // 0x006f1f78: move $a0, $sp
    a1 = 0;                                                     // 0x006f1f7c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f1f80: jal 0x107c70
    a2 = 0x30;                                                  // 0x006f1f84: addiu $a2, $zero, 0x30
    goto label_0x6f2134;                                        // 0x006f1f88: b 0x6f2134
    v0 = 0x10;                                                  // 0x006f1f8c: addiu $v0, $zero, 0x10
label_0x6f1f90:
    v0 = a1 & 0x16;                                             // 0x006f1f90: andi $v0, $a1, 0x16
    if (v0 == 0) goto label_0x6f2104;                           // 0x006f1f94: beqz $v0, 0x6f2104
    v0 = 0x10 << 16;                                            // 0x006f1f98: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f1f9c: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f1fb4;                           // 0x006f1fa0: beqz $v0, 0x6f1fb4
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1fa4: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1fa8: lw $v1, 0x90($v0)
    goto label_0x6f1fbc;                                        // 0x006f1fac: b 0x6f1fbc
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006f1fb0: lw $a0, 0x30($v1)
label_0x6f1fb4:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1fb4: lw $v1, 0x90($v0)
    a0 = *(int32_t*)((v1) + 0x2c);                              // 0x006f1fb8: lw $a0, 0x2c($v1)
label_0x6f1fbc:
    if (a0 != 0) goto label_0x6f1fe4;                           // 0x006f1fbc: bnez $a0, 0x6f1fe4
    s0 = a0;                                                    // 0x006f1fc0: move $s0, $a0
    a0 = s1;                                                    // 0x006f1fc4: move $a0, $s1
    a1 = 2;                                                     // 0x006f1fc8: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1fcc: jal 0x6f3ba8
    a2 = 0x28;                                                  // 0x006f1fd0: addiu $a2, $zero, 0x28
    a0 = 0x14;                                                  // 0x006f1fd4: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f1fd8: addiu $a1, $zero, 0x99
    goto label_0x6f2120;                                        // 0x006f1fdc: b 0x6f2120
    a2 = 0xee;                                                  // 0x006f1fe0: addiu $a2, $zero, 0xee
label_0x6f1fe4:
    func_006d19b8();  // 6d19b8                                 // 0x006f1fe4: jal 0x6d19b8
    a0 = s0;                                                    // 0x006f1fe8: move $a0, $s0
    s5 = v0;                                                    // 0x006f1fec: move $s5, $v0
    if (s5 != 0) goto label_0x6f2004;                           // 0x006f1ff0: bnez $s5, 0x6f2004
    a0 = 0x14;                                                  // 0x006f1ff4: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f1ff8: addiu $a1, $zero, 0x99
    goto label_0x6f2120;                                        // 0x006f1ffc: b 0x6f2120
    a2 = 0x805;                                                 // 0x006f2000: addiu $a2, $zero, 0x805
label_0x6f2004:
    func_006d1898();  // 6d1898                                 // 0x006f2004: jal 0x6d1898
    a0 = s5;                                                    // 0x006f2008: move $a0, $s5
    if (v0 != 0) goto label_0x6f2024;                           // 0x006f200c: bnez $v0, 0x6f2024
    s4 = sp + 0x30;                                             // 0x006f2010: addiu $s4, $sp, 0x30
    a0 = 0x14;                                                  // 0x006f2014: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f2018: addiu $a1, $zero, 0x99
    goto label_0x6f2120;                                        // 0x006f201c: b 0x6f2120
    a2 = 0x805;                                                 // 0x006f2020: addiu $a2, $zero, 0x805
label_0x6f2024:
    a0 = s0;                                                    // 0x006f2024: move $a0, $s0
    a1 = 3;                                                     // 0x006f2028: addiu $a1, $zero, 3
    a2 = s4;                                                    // 0x006f202c: move $a2, $s4
    func_006d1750();  // 6d1750                                 // 0x006f2030: jal 0x6d1750
    a3 = sp + 0x34;                                             // 0x006f2034: addiu $a3, $sp, 0x34
    s0 = sp + 0x38;                                             // 0x006f2038: addiu $s0, $sp, 0x38
    a2 = s2 - s3;                                               // 0x006f203c: subu $a2, $s2, $s3
    a3 = *(int32_t*)((sp) + 0x30);                              // 0x006f2040: lw $a3, 0x30($sp)
    a2 = s6 - a2;                                               // 0x006f2044: subu $a2, $s6, $a2
    t0 = *(int32_t*)((sp) + 0x34);                              // 0x006f2048: lw $t0, 0x34($sp)
    a0 = s2;                                                    // 0x006f204c: move $a0, $s2
    a1 = s0;                                                    // 0x006f2050: move $a1, $s0
    func_006d18f8();  // 6d18f8                                 // 0x006f2054: jal 0x6d18f8
    t1 = s5;                                                    // 0x006f2058: move $t1, $s5
    if (v0 > 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f2074; }  // 0x006f205c: bgtzl $v0, 0x6f2074
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2060: lw $v0, 8($s1)
    a0 = 0x14;                                                  // 0x006f2064: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f2068: addiu $a1, $zero, 0x99
    goto label_0x6f2120;                                        // 0x006f206c: b 0x6f2120
    a2 = 0x805;                                                 // 0x006f2070: addiu $a2, $zero, 0x805
label_0x6f2074:
    a0 = s1;                                                    // 0x006f2074: move $a0, $s1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f2078: lw $a1, 0xb0($s1)
    a2 = s2;                                                    // 0x006f207c: move $a2, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f2080: lw $v1, 0x54($v0)
    a3 = *(int32_t*)((sp) + 0x38);                              // 0x006f2084: lw $a3, 0x38($sp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006f2088: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006f208c: jalr $v0
    a1 = a1 + 0x14;                                             // 0x006f2090: addiu $a1, $a1, 0x14
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f2094: lw $v1, 0xb0($s1)
    if (v0 == 0) goto label_0x6f2184;                           // 0x006f2098: beqz $v0, 0x6f2184
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f209c: sw $v0, 0x10($v1)
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006f20a0: lw $a2, 0x38($sp)
    a0 = s2;                                                    // 0x006f20a4: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x006f20a8: jal 0x107c70
    a1 = 0;                                                     // 0x006f20ac: move $a1, $zero
    a2 = s4;                                                    // 0x006f20b0: move $a2, $s4
    a3 = s0;                                                    // 0x006f20b4: move $a3, $s0
    a0 = s5;                                                    // 0x006f20b8: move $a0, $s5
    func_006d1750();  // 6d1750                                 // 0x006f20bc: jal 0x6d1750
    a1 = 3;                                                     // 0x006f20c0: addiu $a1, $zero, 3
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f20c4: lw $v1, 0x38($sp)
    a0 = s2 + 2;                                                // 0x006f20c8: addiu $a0, $s2, 2
    v1 = v1 >> 8;                                               // 0x006f20cc: sra $v1, $v1, 8
    *(uint8_t*)(s2) = v1;                                       // 0x006f20d0: sb $v1, 0($s2)
    v0 = *(uint8_t*)((sp) + 0x38);                              // 0x006f20d4: lbu $v0, 0x38($sp)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f20d8: sb $v0, 1($s2)
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006f20dc: lw $a1, 0x30($sp)
    func_00107ab8();  // 107ab8                                 // 0x006f20e0: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006f20e4: lw $a2, 0x38($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f20e8: lw $v1, 0x38($sp)
    a0 = s5;                                                    // 0x006f20ec: move $a0, $s5
    v1 = v1 + 2;                                                // 0x006f20f0: addiu $v1, $v1, 2
    func_006d1628();  // 6d1628                                 // 0x006f20f4: jal 0x6d1628
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x006f20f8: sw $v1, 0x38($sp)
    goto label_0x6f2134;                                        // 0x006f20fc: b 0x6f2134
    v0 = 0x10;                                                  // 0x006f2100: addiu $v0, $zero, 0x10
label_0x6f2104:
    a0 = s1;                                                    // 0x006f2104: move $a0, $s1
    a1 = 2;                                                     // 0x006f2108: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f210c: jal 0x6f3ba8
    a2 = 0x28;                                                  // 0x006f2110: addiu $a2, $zero, 0x28
label_0x6f2114:
    a0 = 0x14;                                                  // 0x006f2114: addiu $a0, $zero, 0x14
label_0x6f2118:
    a1 = 0x99;                                                  // 0x006f2118: addiu $a1, $zero, 0x99
    a2 = 0x9d;                                                  // 0x006f211c: addiu $a2, $zero, 0x9d
label_0x6f2120:
    a3 = 0;                                                     // 0x006f2120: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2124: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2128: move $t0, $zero
    goto label_0x6f2184;                                        // 0x006f212c: b 0x6f2184
    /* nop */                                                   // 0x006f2130: nop 
label_0x6f2134:
    a0 = 0x1181;                                                // 0x006f2134: addiu $a0, $zero, 0x1181
    *(uint8_t*)(s3) = v0;                                       // 0x006f2138: sb $v0, 0($s3)
    s3 = s3 + 1;                                                // 0x006f213c: addiu $s3, $s3, 1
    v1 = *(int16_t*)((sp) + 0x3a);                              // 0x006f2140: lh $v1, 0x3a($sp)
    *(uint8_t*)(s3) = v1;                                       // 0x006f2144: sb $v1, 0($s3)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f2148: lw $v0, 0x38($sp)
    v0 = v0 >> 8;                                               // 0x006f214c: sra $v0, $v0, 8
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006f2150: sb $v0, 1($s3)
    v1 = *(uint8_t*)((sp) + 0x38);                              // 0x006f2154: lbu $v1, 0x38($sp)
    *(uint8_t*)((s3) + 2) = v1;                                 // 0x006f2158: sb $v1, 2($s3)
    *(uint32_t*)((s1) + 0x30) = a0;                             // 0x006f215c: sw $a0, 0x30($s1)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f2160: lw $v0, 0x38($sp)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006f2164: sw $zero, 0x44($s1)
    v0 = v0 + 4;                                                // 0x006f2168: addiu $v0, $v0, 4
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006f216c: sw $v0, 0x40($s1)
label_0x6f2170:
    a0 = s1;                                                    // 0x006f2170: move $a0, $s1
    func_006f3dd8();  // 6f3dd8                                 // 0x006f2174: jal 0x6f3dd8
    a1 = 0x16;                                                  // 0x006f2178: addiu $a1, $zero, 0x16
    goto label_0x6f219c;                                        // 0x006f217c: b 0x6f219c
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f2180: ld $ra, 0xb0($sp)
label_0x6f2184:
    if (s5 == 0) goto label_0x6f2198;                           // 0x006f2184: beqz $s5, 0x6f2198
    v0 = -1;                                                    // 0x006f2188: addiu $v0, $zero, -1
    func_006d1628();  // 6d1628                                 // 0x006f218c: jal 0x6d1628
    a0 = s5;                                                    // 0x006f2190: move $a0, $s5
    v0 = -1;                                                    // 0x006f2194: addiu $v0, $zero, -1
label_0x6f2198:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f2198: ld $ra, 0xb0($sp)
label_0x6f219c:
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006f219c: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006f21a0: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f21a4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f21a8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f21ac: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f21b0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f21b4: ld $s0, 0x40($sp)
    return;                                                     // 0x006f21b8: jr $ra
    sp = sp + 0xc0;                                             // 0x006f21bc: addiu $sp, $sp, 0xc0
}