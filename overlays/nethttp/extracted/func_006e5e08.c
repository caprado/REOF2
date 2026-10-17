void func_006e5e08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e5e08: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e5e0c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e5e10: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006e5e14: move $s5, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5e18: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e5e1c: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006e5e20: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e5e24: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5e28: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e5e2c: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006e5e30: lw $v0, 0xc4($s0)
    if (v0 == 0) goto label_0x6e5e48;                           // 0x006e5e34: beqz $v0, 0x6e5e48
    s4 = 0;                                                     // 0x006e5e38: move $s4, $zero
    s4 = v0;                                                    // 0x006e5e3c: move $s4, $v0
    goto label_0x6e5e60;                                        // 0x006e5e40: b 0x6e5e60
    s5 = *(int32_t*)((s0) + 0xc8);                              // 0x006e5e44: lw $s5, 0xc8($s0)
label_0x6e5e48:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e5e48: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e5e4c: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e5e64;                           // 0x006e5e50: beqz $v1, 0x6e5e64
    a0 = s0;                                                    // 0x006e5e54: move $a0, $s0
    s5 = *(int32_t*)((v0) + 0x84);                              // 0x006e5e58: lw $s5, 0x84($v0)
    s4 = v1;                                                    // 0x006e5e5c: move $s4, $v1
label_0x6e5e60:
    a0 = s0;                                                    // 0x006e5e60: move $a0, $s0
label_0x6e5e64:
    func_006e66a0();  // 6e66a0                                 // 0x006e5e64: jal 0x6e66a0
    a1 = 7;                                                     // 0x006e5e68: addiu $a1, $zero, 7
    s3 = v0;                                                    // 0x006e5e6c: move $s3, $v0
    v0 = 7;                                                     // 0x006e5e70: addiu $v0, $zero, 7
    if (s3 != v0) goto label_0x6e6280;                          // 0x006e5e74: bne $s3, $v0, 0x6e6280
    v0 = s3;                                                    // 0x006e5e78: move $v0, $s3
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x006e5e7c: lw $s2, 0x48($s0)
    a0 = sp;                                                    // 0x006e5e80: move $a0, $sp
    a2 = 7;                                                     // 0x006e5e84: addiu $a2, $zero, 7
    func_00107ab8();  // 107ab8                                 // 0x006e5e88: jal 0x107ab8
    a1 = s2;                                                    // 0x006e5e8c: move $a1, $s2
    a0 = *(uint8_t*)(s2);                                       // 0x006e5e90: lbu $a0, 0($s2)
    v0 = a0 & 0x80;                                             // 0x006e5e94: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6e6048;                           // 0x006e5e98: beqz $v0, 0x6e6048
    v0 = 4;                                                     // 0x006e5e9c: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x006e5ea0: lbu $v1, 2($s2)
    if (v1 != v0) goto label_0x6e604c;                          // 0x006e5ea4: bne $v1, $v0, 0x6e604c
    v1 = a0 & 0xff;                                             // 0x006e5ea8: andi $v1, $a0, 0xff
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x006e5eac: lbu $v0, 5($s2)
    if (v0 != 0) goto label_0x6e6050;                           // 0x006e5eb0: bnez $v0, 0x6e6050
    v0 = 0x16;                                                  // 0x006e5eb4: addiu $v0, $zero, 0x16
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5eb8: lbu $v1, 6($s2)
    v0 = 2;                                                     // 0x006e5ebc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6e604c;                          // 0x006e5ec0: bne $v1, $v0, 0x6e604c
    v1 = a0 & 0xff;                                             // 0x006e5ec4: andi $v1, $a0, 0xff
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e5ec8: ld $v0, 0x100($s0)
    v1 = 0x100 << 16;                                           // 0x006e5ecc: lui $v1, 0x100
    v0 = v0 & v1;                                               // 0x006e5ed0: and $v0, $v0, $v1
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x50); goto label_0x6e5f04; }  // 0x006e5ed4: beqzl $v0, 0x6e5f04
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5ed8: lw $v0, 0x50($s0)
    if (s4 == 0) goto label_0x6e5ef4;                           // 0x006e5edc: beqz $s4, 0x6e5ef4
    a0 = s0;                                                    // 0x006e5ee0: move $a0, $s0
    a3 = s5;                                                    // 0x006e5ee4: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e5ee8: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e5eec: jalr $s4
    a2 = 0;                                                     // 0x006e5ef0: move $a2, $zero
label_0x6e5ef4:
    a0 = 0x14;                                                  // 0x006e5ef4: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e5ef8: addiu $a1, $zero, 0x77
    goto label_0x6e623c;                                        // 0x006e5efc: b 0x6e623c
    a2 = 0x102;                                                 // 0x006e5f00: addiu $a2, $zero, 0x102
label_0x6e5f04:
    if (v0 != 0) goto label_0x6e5f24;                           // 0x006e5f04: bnez $v0, 0x6e5f24
    /* nop */                                                   // 0x006e5f08: nop 
    func_006e85f8();  // 6e85f8                                 // 0x006e5f0c: jal 0x6e85f8
    a0 = s0;                                                    // 0x006e5f10: move $a0, $s0
    if (v0 == 0) goto label_0x6e6280;                           // 0x006e5f14: beqz $v0, 0x6e6280
    v0 = -1;                                                    // 0x006e5f18: addiu $v0, $zero, -1
    goto label_0x6e5f30;                                        // 0x006e5f1c: b 0x6e5f30
    v1 = *(int64_t*)((s0) + 0x100);                             // 0x006e5f20: ld $v1, 0x100($s0)
label_0x6e5f24:
    func_006e86d0();  // 6e86d0                                 // 0x006e5f24: jal 0x6e86d0
    a0 = s0;                                                    // 0x006e5f28: move $a0, $s0
    v1 = *(int64_t*)((s0) + 0x100);                             // 0x006e5f2c: ld $v1, 0x100($s0)
label_0x6e5f30:
    a1 = 0x20;                                                  // 0x006e5f30: addiu $a1, $zero, 0x20
    s1 = 0x10;                                                  // 0x006e5f34: addiu $s1, $zero, 0x10
    a2 = *(int32_t*)((s0) + 0x50);                              // 0x006e5f38: lw $a2, 0x50($s0)
    v1 = v1 & 2;                                                // 0x006e5f3c: andi $v1, $v1, 2
    a0 = 0x20;                                                  // 0x006e5f40: addiu $a0, $zero, 0x20
    if (v1 == 0) s1 = a1;                                       // 0x006e5f44: movz $s1, $a1, $v1
    v0 = (s1 < 0x21) ? 1 : 0;                                   // 0x006e5f48: slti $v0, $s1, 0x21
    if (v0 == 0) s1 = a0;                                       // 0x006e5f4c: movz $s1, $a0, $v0
    *(uint32_t*)((a2) + 0x6c) = s1;                             // 0x006e5f50: sw $s1, 0x6c($a2)
    v0 = s1 + -0x84;                                            // 0x006e5f54: addiu $v0, $s1, -0x84
    a2 = s1;                                                    // 0x006e5f58: move $a2, $s1
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006e5f5c: lw $a0, 0x50($s0)
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006e5f60: lw $a1, 0x54($s0)
    a0 = a0 + 0x70;                                             // 0x006e5f64: addiu $a0, $a0, 0x70
    func_00107ab8();  // 107ab8                                 // 0x006e5f68: jal 0x107ab8
    a1 = a1 - v0;                                               // 0x006e5f6c: subu $a1, $a1, $v0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e5f70: lw $v1, 0x54($s0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6e5f88; }  // 0x006e5f74: beqzl $v1, 0x6e5f88
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5f78: lw $a0, 0x3c($s0)
    func_006ea788();  // 6ea788                                 // 0x006e5f7c: jal 0x6ea788
    a0 = s0;                                                    // 0x006e5f80: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e5f84: lw $a0, 0x3c($s0)
label_0x6e5f88:
    func_006ca490();  // 6ca490                                 // 0x006e5f88: jal 0x6ca490
    a1 = 0x800;                                                 // 0x006e5f8c: addiu $a1, $zero, 0x800
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x50); goto label_0x6e5fc0; }  // 0x006e5f90: bnezl $v0, 0x6e5fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5f94: lw $a0, 0x50($s0)
    if (s4 == 0) goto label_0x6e5fb0;                           // 0x006e5f98: beqz $s4, 0x6e5fb0
    a0 = s0;                                                    // 0x006e5f9c: move $a0, $s0
    a3 = s5;                                                    // 0x006e5fa0: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e5fa4: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e5fa8: jalr $s4
    a2 = 0;                                                     // 0x006e5fac: move $a2, $zero
label_0x6e5fb0:
    a0 = 0x14;                                                  // 0x006e5fb0: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e5fb4: addiu $a1, $zero, 0x77
    goto label_0x6e623c;                                        // 0x006e5fb8: b 0x6e623c
    a2 = 0x807;                                                 // 0x006e5fbc: addiu $a2, $zero, 0x807
label_0x6e5fc0:
    v0 = 0x1020;                                                // 0x006e5fc0: addiu $v0, $zero, 0x1020
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e5fc4: sw $v0, 0x30($s0)
    v1 = 1;                                                     // 0x006e5fc8: addiu $v1, $zero, 1
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006e5fcc: sw $v1, 0xc($a0)
    func_006e8a00();  // 6e8a00                                 // 0x006e5fd0: jal 0x6e8a00
    a0 = s0;                                                    // 0x006e5fd4: move $a0, $s0
    if (v0 == 0) goto label_0x6e627c;                           // 0x006e5fd8: beqz $v0, 0x6e627c
    a0 = s0;                                                    // 0x006e5fdc: move $a0, $s0
    func_006e8ab0();  // 6e8ab0                                 // 0x006e5fe0: jal 0x6e8ab0
    a1 = s3 + 0x12c;                                            // 0x006e5fe4: addiu $a1, $s3, 0x12c
    if (v0 == 0) goto label_0x6e627c;                           // 0x006e5fe8: beqz $v0, 0x6e627c
    v0 = 0xf0;                                                  // 0x006e5fec: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s0) + 0x4c) = s3;                             // 0x006e5ff0: sw $s3, 0x4c($s0)
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006e5ff4: sw $v0, 0x38($s0)
    a1 = sp;                                                    // 0x006e5ff8: move $a1, $sp
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e5ffc: lw $v1, 0x50($s0)
    a2 = s3;                                                    // 0x006e6000: move $a2, $s3
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e6004: lw $v0, 0x30($v1)
    a0 = v0;                                                    // 0x006e6008: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006e600c: jal 0x107ab8
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x006e6010: sw $v0, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e6014: lw $v1, 0x50($s0)
    a0 = 1;                                                     // 0x006e6018: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x28) = s3;                             // 0x006e601c: sw $s3, 0x28($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e6020: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x2c) = 0;                              // 0x006e6024: sw $zero, 0x2c($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e6028: lw $v1, 0x50($s0)
    func_006e6768();  // 6e6768                                 // 0x006e602c: jal 0x6e6768
    *(uint64_t*)((v1) + 0xe0) = a0;                             // 0x006e6030: sd $a0, 0xe0($v1)
    v1 = 0x6f << 16;                                            // 0x006e6034: lui $v1, 0x6f
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e6038: sw $v0, 8($s0)
    v1 = 0x006ec198;  // v1 + -0x3e68                           // 0x006e603c: addiu $v1, $v1, -0x3e68
    goto label_0x6e6250;                                        // 0x006e6040: b 0x6e6250
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006e6044: sw $v1, 0x20($s0)
label_0x6e6048:
    v1 = a0 & 0xff;                                             // 0x006e6048: andi $v1, $a0, 0xff
label_0x6e604c:
    v0 = 0x16;                                                  // 0x006e604c: addiu $v0, $zero, 0x16
label_0x6e6050:
    if (v1 != v0) goto label_0x6e616c;                          // 0x006e6050: bne $v1, $v0, 0x6e616c
    v1 = a0 & 0xff;                                             // 0x006e6054: andi $v1, $a0, 0xff
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e6058: lbu $v1, 1($s2)
    v0 = 3;                                                     // 0x006e605c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6e616c;                          // 0x006e6060: bne $v1, $v0, 0x6e616c
    v1 = a0 & 0xff;                                             // 0x006e6064: andi $v1, $a0, 0xff
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006e6068: lbu $v0, 2($s2)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006e606c: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6e616c;                           // 0x006e6070: beqz $v0, 0x6e616c
    v0 = 2;                                                     // 0x006e6074: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s2) + 5);                                 // 0x006e6078: lbu $v1, 5($s2)
    if (v1 != v0) goto label_0x6e616c;                          // 0x006e607c: bne $v1, $v0, 0x6e616c
    v1 = a0 & 0xff;                                             // 0x006e6080: andi $v1, $a0, 0xff
    a0 = s0;                                                    // 0x006e6084: move $a0, $s0
    func_006ed5a8();  // 6ed5a8                                 // 0x006e6088: jal 0x6ed5a8
    a1 = 1;                                                     // 0x006e608c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6e627c;                           // 0x006e6090: beqz $v0, 0x6e627c
    v0 = 0x1120;                                                // 0x006e6094: addiu $v0, $zero, 0x1120
    v1 = 0xf0;                                                  // 0x006e6098: addiu $v1, $zero, 0xf0
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e609c: sw $v0, 0x30($s0)
    a1 = sp;                                                    // 0x006e60a0: move $a1, $sp
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x006e60a4: sw $v1, 0x38($s0)
    a2 = s3;                                                    // 0x006e60a8: move $a2, $s3
    *(uint32_t*)((s0) + 0x4c) = s3;                             // 0x006e60ac: sw $s3, 0x4c($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e60b0: lw $v0, 0x54($s0)
    v1 = *(int32_t*)((v0) + 0x94);                              // 0x006e60b4: lw $v1, 0x94($v0)
    a0 = v1;                                                    // 0x006e60b8: move $a0, $v1
    func_00107ab8();  // 107ab8                                 // 0x006e60bc: jal 0x107ab8
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006e60c0: sw $v1, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e60c4: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x8c) = s3;                             // 0x006e60c8: sw $s3, 0x8c($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e60cc: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x90) = 0;                              // 0x006e60d0: sw $zero, 0x90($v0)
    a1 = *(uint8_t*)((s2) + 2);                                 // 0x006e60d4: lbu $a1, 2($s2)
    if (a1 != 0) goto label_0x6e6108;                           // 0x006e60d8: bnez $a1, 0x6e6108
    v1 = a1 & 0xff;                                             // 0x006e60dc: andi $v1, $a1, 0xff
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e60e0: ld $v0, 0x100($s0)
    v1 = 0x200 << 16;                                           // 0x006e60e4: lui $v1, 0x200
    v0 = v0 & v1;                                               // 0x006e60e8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6e6108;                           // 0x006e60ec: bnez $v0, 0x6e6108
    v1 = a1 & 0xff;                                             // 0x006e60f0: andi $v1, $a1, 0xff
    v0 = 0x300;                                                 // 0x006e60f4: addiu $v0, $zero, 0x300
    func_006ef078();  // 6ef078                                 // 0x006e60f8: jal 0x6ef078
    *(uint32_t*)(s0) = v0;                                      // 0x006e60fc: sw $v0, 0($s0)
    goto label_0x6e615c;                                        // 0x006e6100: b 0x6e615c
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e6104: sw $v0, 8($s0)
label_0x6e6108:
    v0 = 1;                                                     // 0x006e6108: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6e6134;                          // 0x006e610c: bne $v1, $v0, 0x6e6134
    v1 = 0x400 << 16;                                           // 0x006e6110: lui $v1, 0x400
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e6114: ld $v0, 0x100($s0)
    v0 = v0 & v1;                                               // 0x006e6118: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6e6134;                           // 0x006e611c: bnez $v0, 0x6e6134
    v0 = 0x301;                                                 // 0x006e6120: addiu $v0, $zero, 0x301
    func_006f85d8();  // 6f85d8                                 // 0x006e6124: jal 0x6f85d8
    *(uint32_t*)(s0) = v0;                                      // 0x006e6128: sw $v0, 0($s0)
    goto label_0x6e615c;                                        // 0x006e612c: b 0x6e615c
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e6130: sw $v0, 8($s0)
label_0x6e6134:
    if (s4 == 0) goto label_0x6e614c;                           // 0x006e6134: beqz $s4, 0x6e614c
    a0 = s0;                                                    // 0x006e6138: move $a0, $s0
    a3 = s5;                                                    // 0x006e613c: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e6140: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e6144: jalr $s4
    a2 = 0;                                                     // 0x006e6148: move $a2, $zero
label_0x6e614c:
    a0 = 0x14;                                                  // 0x006e614c: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e6150: addiu $a1, $zero, 0x77
    goto label_0x6e623c;                                        // 0x006e6154: b 0x6e623c
    a2 = 0x102;                                                 // 0x006e6158: addiu $a2, $zero, 0x102
label_0x6e615c:
    v0 = 0x6f << 16;                                            // 0x006e615c: lui $v0, 0x6f
    v0 = 0x006ec198;  // v0 + -0x3e68                           // 0x006e6160: addiu $v0, $v0, -0x3e68
    goto label_0x6e6250;                                        // 0x006e6164: b 0x6e6250
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006e6168: sw $v0, 0x20($s0)
label_0x6e616c:
    v0 = 0x15;                                                  // 0x006e616c: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x6e6234;                          // 0x006e6170: bne $v1, $v0, 0x6e6234
    a0 = 0x14;                                                  // 0x006e6174: addiu $a0, $zero, 0x14
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e6178: lbu $v1, 1($s2)
    v0 = 3;                                                     // 0x006e617c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6e6238;                          // 0x006e6180: bne $v1, $v0, 0x6e6238
    a1 = 0x77;                                                  // 0x006e6184: addiu $a1, $zero, 0x77
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006e6188: lbu $v0, 2($s2)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006e618c: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6e623c;                           // 0x006e6190: beqz $v0, 0x6e623c
    a2 = 0xfc;                                                  // 0x006e6194: addiu $a2, $zero, 0xfc
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x006e6198: lbu $v0, 3($s2)
    if (v0 != 0) goto label_0x6e6240;                           // 0x006e619c: bnez $v0, 0x6e6240
    a3 = 0;                                                     // 0x006e61a0: move $a3, $zero
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006e61a4: lbu $v1, 4($s2)
    v0 = 2;                                                     // 0x006e61a8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6e6240;                          // 0x006e61ac: bne $v1, $v0, 0x6e6240
    /* nop */                                                   // 0x006e61b0: nop 
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006e61b4: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6e61c8;                           // 0x006e61b8: bnez $v0, 0x6e61c8
    v1 = v0;                                                    // 0x006e61bc: move $v1, $v0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e61c0: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x7c);                              // 0x006e61c4: lw $v1, 0x7c($v0)
label_0x6e61c8:
    if (v1 == 0) goto label_0x6e61e8;                           // 0x006e61c8: beqz $v1, 0x6e61e8
    s1 = *(uint8_t*)((s2) + 5);                                 // 0x006e61cc: lbu $s1, 5($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e61d0: lbu $v0, 6($s2)
    a2 = s1 << 8;                                               // 0x006e61d4: sll $a2, $s1, 8
    a0 = s0;                                                    // 0x006e61d8: move $a0, $s0
    a1 = 0x4004;                                                // 0x006e61dc: addiu $a1, $zero, 0x4004
    /* call function at address in v1 */                        // 0x006e61e0: jalr $v1
    a2 = a2 | v0;                                               // 0x006e61e4: or $a2, $a2, $v0
label_0x6e61e8:
    if (s4 == 0) goto label_0x6e6208;                           // 0x006e61e8: beqz $s4, 0x6e6208
    a2 = s1 << 8;                                               // 0x006e61ec: sll $a2, $s1, 8
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e61f0: lbu $v0, 6($s2)
    a3 = s5;                                                    // 0x006e61f4: move $a3, $s5
    a0 = s0;                                                    // 0x006e61f8: move $a0, $s0
    a2 = a2 | v0;                                               // 0x006e61fc: or $a2, $a2, $v0
    /* call function at address in s4 */                        // 0x006e6200: jalr $s4
    a1 = 0x4004;                                                // 0x006e6204: addiu $a1, $zero, 0x4004
label_0x6e6208:
    v0 = 1;                                                     // 0x006e6208: addiu $v0, $zero, 1
    a0 = 0x14;                                                  // 0x006e620c: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e6210: sw $v0, 0x18($s0)
    a1 = 0x77;                                                  // 0x006e6214: addiu $a1, $zero, 0x77
    a3 = 0;                                                     // 0x006e6218: move $a3, $zero
    t0 = 0;                                                     // 0x006e621c: move $t0, $zero
    a2 = *(uint8_t*)((s2) + 6);                                 // 0x006e6220: lbu $a2, 6($s2)
    func_006d3230();  // 6d3230                                 // 0x006e6224: jal 0x6d3230
    a2 = a2 + 0x3e8;                                            // 0x006e6228: addiu $a2, $a2, 0x3e8
    goto label_0x6e6280;                                        // 0x006e622c: b 0x6e6280
    v0 = -1;                                                    // 0x006e6230: addiu $v0, $zero, -1
label_0x6e6234:
    a1 = 0x77;                                                  // 0x006e6234: addiu $a1, $zero, 0x77
label_0x6e6238:
    a2 = 0xfc;                                                  // 0x006e6238: addiu $a2, $zero, 0xfc
label_0x6e623c:
    a3 = 0;                                                     // 0x006e623c: move $a3, $zero
label_0x6e6240:
    func_006d3230();  // 6d3230                                 // 0x006e6240: jal 0x6d3230
    t0 = 0;                                                     // 0x006e6244: move $t0, $zero
    goto label_0x6e6280;                                        // 0x006e6248: b 0x6e6280
    v0 = -1;                                                    // 0x006e624c: addiu $v0, $zero, -1
label_0x6e6250:
    *(uint32_t*)((s0) + 0x40) = 0;                              // 0x006e6250: sw $zero, 0x40($s0)
    a0 = s0;                                                    // 0x006e6254: move $a0, $s0
    func_006f6dd0();  // 6f6dd0                                 // 0x006e6258: jal 0x6f6dd0
    a1 = 0;                                                     // 0x006e625c: move $a1, $zero
    if (v0 == 0) goto label_0x6e627c;                           // 0x006e6260: beqz $v0, 0x6e627c
    v0 = 1;                                                     // 0x006e6264: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006e6268: move $a0, $s0
    func_006ec198();  // 6ec198                                 // 0x006e626c: jal 0x6ec198
    *(uint32_t*)((s0) + 0x108) = v0;                            // 0x006e6270: sw $v0, 0x108($s0)
    goto label_0x6e6284;                                        // 0x006e6274: b 0x6e6284
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e6278: ld $ra, 0x70($sp)
label_0x6e627c:
    v0 = -1;                                                    // 0x006e627c: addiu $v0, $zero, -1
label_0x6e6280:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e6280: ld $ra, 0x70($sp)
label_0x6e6284:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e6284: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e6288: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e628c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e6290: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e6294: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6298: ld $s0, 0x10($sp)
    return;                                                     // 0x006e629c: jr $ra
    sp = sp + 0x80;                                             // 0x006e62a0: addiu $sp, $sp, 0x80
}