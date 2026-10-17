void func_006e6ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e6ca8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006e6cac: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e6cb0: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006e6cb4: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e6cb8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e6cbc: sd $ra, 0x70($sp)
    s2 = a0;                                                    // 0x006e6cc0: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e6cc4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e6cc8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6ccc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e6cd0: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0xc4);                              // 0x006e6cd4: lw $v0, 0xc4($s2)
    if (v0 == 0) goto label_0x6e6cec;                           // 0x006e6cd8: beqz $v0, 0x6e6cec
    s5 = 0;                                                     // 0x006e6cdc: move $s5, $zero
    s5 = v0;                                                    // 0x006e6ce0: move $s5, $v0
    goto label_0x6e6d04;                                        // 0x006e6ce4: b 0x6e6d04
    s6 = *(int32_t*)((s2) + 0xc8);                              // 0x006e6ce8: lw $s6, 0xc8($s2)
label_0x6e6cec:
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006e6cec: lw $v0, 0xdc($s2)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e6cf0: lw $v1, 0x80($v0)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e6d08; }  // 0x006e6cf4: beqzl $v1, 0x6e6d08
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6cf8: lw $v0, 0x3c($s2)
    s6 = *(int32_t*)((v0) + 0x84);                              // 0x006e6cfc: lw $s6, 0x84($v0)
    s5 = v1;                                                    // 0x006e6d00: move $s5, $v1
label_0x6e6d04:
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e6d04: lw $v0, 0x3c($s2)
label_0x6e6d08:
    a0 = 0x1020;                                                // 0x006e6d08: addiu $a0, $zero, 0x1020
    v1 = *(int32_t*)((s2) + 0x30);                              // 0x006e6d0c: lw $v1, 0x30($s2)
    if (v1 != a0) goto label_0x6e6e60;                          // 0x006e6d10: bne $v1, $a0, 0x6e6e60
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e6d14: lw $s3, 4($v0)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e6d18: lw $a1, 0x40($s2)
    s0 = 0xb;                                                   // 0x006e6d1c: addiu $s0, $zero, 0xb
    a0 = s2;                                                    // 0x006e6d20: move $a0, $s2
    a2 = s0 - a1;                                               // 0x006e6d24: subu $a2, $s0, $a1
    func_006ee0d8();  // 6ee0d8                                 // 0x006e6d28: jal 0x6ee0d8
    a1 = s3 + a1;                                               // 0x006e6d2c: addu $a1, $s3, $a1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x006e6d30: lw $v1, 0x40($s2)
    s1 = v0;                                                    // 0x006e6d34: move $s1, $v0
    s0 = s0 - v1;                                               // 0x006e6d38: subu $s0, $s0, $v1
    s0 = (s1 < s0) ? 1 : 0;                                     // 0x006e6d3c: slt $s0, $s1, $s0
    if (s0 != 0) goto label_0x6e6ec0;                           // 0x006e6d40: bnez $s0, 0x6e6ec0
    a0 = s2;                                                    // 0x006e6d44: move $a0, $s2
    v1 = *(uint8_t*)(s3);                                       // 0x006e6d48: lbu $v1, 0($s3)
    v0 = 4;                                                     // 0x006e6d4c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6e6da8;                          // 0x006e6d50: beq $v1, $v0, 0x6e6da8
    s3 = s3 + 1;                                                // 0x006e6d54: addiu $s3, $s3, 1
    v0 = *(uint8_t*)((s3) + -1);                                // 0x006e6d58: lbu $v0, -1($s3)
    if (v0 == 0) { a0 = 0x14; goto label_0x6e6d8c; }            // 0x006e6d5c: beqzl $v0, 0x6e6d8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6d60: addiu $a0, $zero, 0x14
    func_006eef28();  // 6eef28                                 // 0x006e6d64: jal 0x6eef28
    a1 = 0;                                                     // 0x006e6d68: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e6d6c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e6d70: addiu $a1, $zero, 0x6d
    a2 = 0xd4;                                                  // 0x006e6d74: addiu $a2, $zero, 0xd4
    a3 = 0;                                                     // 0x006e6d78: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e6d7c: jal 0x6d3230
    t0 = 0;                                                     // 0x006e6d80: move $t0, $zero
    goto label_0x6e715c;                                        // 0x006e6d84: b 0x6e715c
    v0 = -1;                                                    // 0x006e6d88: addiu $v0, $zero, -1
label_0x6e6d8c:
    a1 = 0x6d;                                                  // 0x006e6d8c: addiu $a1, $zero, 0x6d
    a2 = 0xc8;                                                  // 0x006e6d90: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e6d94: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e6d98: jal 0x6d3230
    t0 = 0;                                                     // 0x006e6d9c: move $t0, $zero
    goto label_0x6e715c;                                        // 0x006e6da0: b 0x6e715c
    v0 = -1;                                                    // 0x006e6da4: addiu $v0, $zero, -1
label_0x6e6da8:
    v0 = *(uint8_t*)(s3);                                       // 0x006e6da8: lbu $v0, 0($s3)
    s3 = s3 + 1;                                                // 0x006e6dac: addiu $s3, $s3, 1
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e6db0: lw $a0, 0x50($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e6db4: sltu $v0, $zero, $v0
    *(uint32_t*)((s2) + 0x5c) = v0;                             // 0x006e6db8: sw $v0, 0x5c($s2)
    v1 = *(uint8_t*)(s3);                                       // 0x006e6dbc: lbu $v1, 0($s3)
    s3 = s3 + 1;                                                // 0x006e6dc0: addiu $s3, $s3, 1
    *(uint32_t*)((a0) + 0xec) = v1;                             // 0x006e6dc4: sw $v1, 0xec($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e6dc8: lbu $v0, 0($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x006e6dcc: lbu $a0, 1($s3)
    v0 = v0 << 8;                                               // 0x006e6dd0: sll $v0, $v0, 8
    v1 = *(int32_t*)(s2);                                       // 0x006e6dd4: lw $v1, 0($s2)
    s1 = v0 | a0;                                               // 0x006e6dd8: or $s1, $v0, $a0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006e6ddc: slt $v1, $s1, $v1
    if (v1 == 0) goto label_0x6e6dec;                           // 0x006e6de0: beqz $v1, 0x6e6dec
    s3 = s3 + 2;                                                // 0x006e6de4: addiu $s3, $s3, 2
    *(uint32_t*)(s2) = s1;                                      // 0x006e6de8: sw $s1, 0($s2)
label_0x6e6dec:
    v0 = *(uint8_t*)(s3);                                       // 0x006e6dec: lbu $v0, 0($s3)
    v1 = *(uint8_t*)((s3) + 1);                                 // 0x006e6df0: lbu $v1, 1($s3)
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e6df4: lw $a0, 0x50($s2)
    v0 = v0 << 8;                                               // 0x006e6df8: sll $v0, $v0, 8
    a1 = v0 | v1;                                               // 0x006e6dfc: or $a1, $v0, $v1
    s3 = s3 + 2;                                                // 0x006e6e00: addiu $s3, $s3, 2
    *(uint32_t*)((a0) + 0xf0) = a1;                             // 0x006e6e04: sw $a1, 0xf0($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e6e08: lbu $v0, 0($s3)
    v1 = *(uint8_t*)((s3) + 1);                                 // 0x006e6e0c: lbu $v1, 1($s3)
    v0 = v0 << 8;                                               // 0x006e6e10: sll $v0, $v0, 8
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e6e14: lw $a0, 0x50($s2)
    a1 = v0 | v1;                                               // 0x006e6e18: or $a1, $v0, $v1
    s3 = s3 + 2;                                                // 0x006e6e1c: addiu $s3, $s3, 2
    *(uint32_t*)((a0) + 0xf4) = a1;                             // 0x006e6e20: sw $a1, 0xf4($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e6e24: lbu $v0, 0($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x006e6e28: lbu $a0, 1($s3)
    v0 = v0 << 8;                                               // 0x006e6e2c: sll $v0, $v0, 8
    a1 = v0 | a0;                                               // 0x006e6e30: or $a1, $v0, $a0
    v1 = ((unsigned)a1 < (unsigned)0x11) ? 1 : 0;               // 0x006e6e34: sltiu $v1, $a1, 0x11
    if (v1 != 0) { v0 = *(int32_t*)((s2) + 0x50); goto label_0x6e6e50; }  // 0x006e6e38: bnezl $v1, 0x6e6e50
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6e3c: lw $v0, 0x50($s2)
    a0 = 0x14;                                                  // 0x006e6e40: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e6e44: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e6e48: b 0x6e70d4
    a2 = 0x456;                                                 // 0x006e6e4c: addiu $a2, $zero, 0x456
label_0x6e6e50:
    v1 = 0x1021;                                                // 0x006e6e50: addiu $v1, $zero, 0x1021
    *(uint32_t*)((v0) + 0xe8) = a1;                             // 0x006e6e54: sw $a1, 0xe8($v0)
    *(uint32_t*)((s2) + 0x30) = v1;                             // 0x006e6e58: sw $v1, 0x30($s2)
    *(uint32_t*)((s2) + 0x40) = 0;                              // 0x006e6e5c: sw $zero, 0x40($s2)
label_0x6e6e60:
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e6e60: lw $v0, 0x50($s2)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e6e64: lw $a1, 0x40($s2)
    a0 = *(int32_t*)((v0) + 0xf4);                              // 0x006e6e68: lw $a0, 0xf4($v0)
    v1 = *(int32_t*)((v0) + 0xf0);                              // 0x006e6e6c: lw $v1, 0xf0($v0)
    a2 = *(int32_t*)((v0) + 0xe8);                              // 0x006e6e70: lw $a2, 0xe8($v0)
    v1 = v1 + a0;                                               // 0x006e6e74: addu $v1, $v1, $a0
    v1 = v1 + a2;                                               // 0x006e6e78: addu $v1, $v1, $a2
    a0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e6e7c: lw $a0, 0x3c($s2)
    s0 = v1 - a1;                                               // 0x006e6e80: subu $s0, $v1, $a1
    func_006ca490();  // 6ca490                                 // 0x006e6e84: jal 0x6ca490
    a1 = s0 + a1;                                               // 0x006e6e88: addu $a1, $s0, $a1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e6e9c; }  // 0x006e6e8c: bnezl $v0, 0x6e6e9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6e90: lw $v0, 0x3c($s2)
    goto label_0x6e715c;                                        // 0x006e6e94: b 0x6e715c
    v0 = -1;                                                    // 0x006e6e98: addiu $v0, $zero, -1
label_0x6e6e9c:
    a0 = s2;                                                    // 0x006e6e9c: move $a0, $s2
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e6ea0: lw $a1, 0x40($s2)
    a2 = s0;                                                    // 0x006e6ea4: move $a2, $s0
    s4 = *(int32_t*)((v0) + 4);                                 // 0x006e6ea8: lw $s4, 4($v0)
    func_006ee0d8();  // 6ee0d8                                 // 0x006e6eac: jal 0x6ee0d8
    a1 = s4 + a1;                                               // 0x006e6eb0: addu $a1, $s4, $a1
    s1 = v0;                                                    // 0x006e6eb4: move $s1, $v0
    if (s1 == s0) goto label_0x6e6ed4;                          // 0x006e6eb8: beq $s1, $s0, 0x6e6ed4
    a0 = s2;                                                    // 0x006e6ebc: move $a0, $s2
label_0x6e6ec0:
    a2 = s1;                                                    // 0x006e6ec0: move $a2, $s1
    func_006eed98();  // 6eed98                                 // 0x006e6ec4: jal 0x6eed98
    a1 = 0x6d;                                                  // 0x006e6ec8: addiu $a1, $zero, 0x6d
    goto label_0x6e7160;                                        // 0x006e6ecc: b 0x6e7160
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e6ed0: ld $ra, 0x70($sp)
label_0x6e6ed4:
    v0 = *(int32_t*)((s2) + 0x5c);                              // 0x006e6ed4: lw $v0, 0x5c($s2)
    if (v0 == 0) goto label_0x6e6f8c;                           // 0x006e6ed8: beqz $v0, 0x6e6f8c
    s3 = s4;                                                    // 0x006e6edc: move $s3, $s4
    v1 = *(int32_t*)((s2) + 0x50);                              // 0x006e6ee0: lw $v1, 0x50($s2)
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006e6ee4: lw $v0, 0xf0($v1)
    if (v0 == 0) goto label_0x6e6f18;                           // 0x006e6ee8: beqz $v0, 0x6e6f18
    a0 = v1;                                                    // 0x006e6eec: move $a0, $v1
    if (s5 == 0) goto label_0x6e6f08;                           // 0x006e6ef0: beqz $s5, 0x6e6f08
    a0 = s2;                                                    // 0x006e6ef4: move $a0, $s2
    a3 = s6;                                                    // 0x006e6ef8: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e6efc: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e6f00: jalr $s5
    a2 = 0;                                                     // 0x006e6f04: move $a2, $zero
label_0x6e6f08:
    a0 = 0x14;                                                  // 0x006e6f08: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e6f0c: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e6f10: b 0x6e70d4
    a2 = 0xd8;                                                  // 0x006e6f14: addiu $a2, $zero, 0xd8
label_0x6e6f18:
    v0 = *(int32_t*)((v1) + 0xec);                              // 0x006e6f18: lw $v0, 0xec($v1)
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xf4); goto label_0x6e6f5c; }  // 0x006e6f1c: beqzl $v0, 0x6e6f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6f20: lw $v0, 0xf4($a0)
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006e6f24: ld $v0, 0x100($s2)
    v0 = v0 & 0x10;                                             // 0x006e6f28: andi $v0, $v0, 0x10
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 0xf4); goto label_0x6e6f5c; }  // 0x006e6f2c: bnezl $v0, 0x6e6f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6f30: lw $v0, 0xf4($a0)
    if (s5 == 0) goto label_0x6e6f4c;                           // 0x006e6f34: beqz $s5, 0x6e6f4c
    a0 = s2;                                                    // 0x006e6f38: move $a0, $s2
    a3 = s6;                                                    // 0x006e6f3c: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e6f40: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e6f44: jalr $s5
    a2 = 0;                                                     // 0x006e6f48: move $a2, $zero
label_0x6e6f4c:
    a0 = 0x14;                                                  // 0x006e6f4c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e6f50: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e6f54: b 0x6e70d4
    a2 = 0xd9;                                                  // 0x006e6f58: addiu $a2, $zero, 0xd9
label_0x6e6f5c:
    if (v0 == 0) { v0 = *(int32_t*)((v1) + 0xe8); goto label_0x6e7140; }  // 0x006e6f5c: beqzl $v0, 0x6e7140
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6f60: lw $v0, 0xe8($v1)
    if (s5 == 0) goto label_0x6e6f7c;                           // 0x006e6f64: beqz $s5, 0x6e6f7c
    a0 = s2;                                                    // 0x006e6f68: move $a0, $s2
    a3 = s6;                                                    // 0x006e6f6c: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e6f70: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e6f74: jalr $s5
    a2 = 0;                                                     // 0x006e6f78: move $a2, $zero
label_0x6e6f7c:
    a0 = 0x14;                                                  // 0x006e6f7c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e6f80: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e6f84: b 0x6e70d4
    a2 = 0xda;                                                  // 0x006e6f88: addiu $a2, $zero, 0xda
label_0x6e6f8c:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e6f8c: lw $v0, 0xb0($s2)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x006e6f90: lw $v1, 0x44($v0)
    if (v1 == 0) goto label_0x6e6fb8;                           // 0x006e6f94: beqz $v1, 0x6e6fb8
    a0 = s2;                                                    // 0x006e6f98: move $a0, $s2
    func_006f6dd0();  // 6f6dd0                                 // 0x006e6f9c: jal 0x6f6dd0
    a1 = 0;                                                     // 0x006e6fa0: move $a1, $zero
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x50); goto label_0x6e6fbc; }  // 0x006e6fa4: bnezl $v0, 0x6e6fbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6fa8: lw $v0, 0x50($s2)
    a0 = s2;                                                    // 0x006e6fac: move $a0, $s2
    goto label_0x6e6fe0;                                        // 0x006e6fb0: b 0x6e6fe0
    a1 = 0;                                                     // 0x006e6fb4: move $a1, $zero
label_0x6e6fb8:
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e6fb8: lw $v0, 0x50($s2)
label_0x6e6fbc:
    a0 = s2;                                                    // 0x006e6fbc: move $a0, $s2
    a3 = s4;                                                    // 0x006e6fc0: move $a3, $s4
    a2 = *(int32_t*)((v0) + 0xf0);                              // 0x006e6fc4: lw $a2, 0xf0($v0)
    func_006e7e38();  // 6e7e38                                 // 0x006e6fc8: jal 0x6e7e38
    a1 = *(int32_t*)((v0) + 0xec);                              // 0x006e6fcc: lw $a1, 0xec($v0)
    if (v0 > 0) { v1 = *(int32_t*)((s2) + 0x50); goto label_0x6e6ff0; }  // 0x006e6fd0: bgtzl $v0, 0x6e6ff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6fd4: lw $v1, 0x50($s2)
    a0 = s2;                                                    // 0x006e6fd8: move $a0, $s2
    a1 = 4;                                                     // 0x006e6fdc: addiu $a1, $zero, 4
label_0x6e6fe0:
    func_006eef28();  // 6eef28                                 // 0x006e6fe0: jal 0x6eef28
    /* nop */                                                   // 0x006e6fe4: nop 
    goto label_0x6e715c;                                        // 0x006e6fe8: b 0x6e715c
    v0 = -1;                                                    // 0x006e6fec: addiu $v0, $zero, -1
label_0x6e6ff0:
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006e6ff0: lw $v0, 0xf0($v1)
    a2 = *(int32_t*)((v1) + 0xf4);                              // 0x006e6ff4: lw $a2, 0xf4($v1)
    if (a2 != 0) goto label_0x6e701c;                           // 0x006e6ff8: bnez $a2, 0x6e701c
    s3 = s4 + v0;                                               // 0x006e6ffc: addu $s3, $s4, $v0
    a0 = s2;                                                    // 0x006e7000: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e7004: jal 0x6eef28
    a1 = 1;                                                     // 0x006e7008: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e700c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e7010: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e7014: b 0x6e70d4
    a2 = 0xb8;                                                  // 0x006e7018: addiu $a2, $zero, 0xb8
label_0x6e701c:
    a3 = *(int32_t*)((s2) + 0xb0);                              // 0x006e701c: lw $a3, 0xb0($s2)
    a1 = s3;                                                    // 0x006e7020: move $a1, $s3
    a0 = s2;                                                    // 0x006e7024: move $a0, $s2
    func_006ec798();  // 6ec798                                 // 0x006e7028: jal 0x6ec798
    a3 = a3 + 0xb8;                                             // 0x006e702c: addiu $a3, $a3, 0xb8
    s5 = v0;                                                    // 0x006e7030: move $s5, $v0
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7034: lw $v0, 0x50($s2)
    v1 = *(int32_t*)((v0) + 0xf4);                              // 0x006e7038: lw $v1, 0xf4($v0)
    if (s5 != 0) goto label_0x6e7060;                           // 0x006e703c: bnez $s5, 0x6e7060
    s3 = s3 + v1;                                               // 0x006e7040: addu $s3, $s3, $v1
    a0 = s2;                                                    // 0x006e7044: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e7048: jal 0x6eef28
    a1 = 0;                                                     // 0x006e704c: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7050: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e7054: addiu $a1, $zero, 0x6d
    goto label_0x6e70d4;                                        // 0x006e7058: b 0x6e70d4
    a2 = 0x21;                                                  // 0x006e705c: addiu $a2, $zero, 0x21
label_0x6e7060:
    a1 = 0x6f << 16;                                            // 0x006e7060: lui $a1, 0x6f
    a0 = s5;                                                    // 0x006e7064: move $a0, $s5
    a1 = 0x006ec658;  // a1 + -0x39a8                           // 0x006e7068: addiu $a1, $a1, -0x39a8
    func_006f7ee0();  // 6f7ee0                                 // 0x006e706c: jal 0x6f7ee0
    s1 = 0;                                                     // 0x006e7070: move $s1, $zero
    func_006ec6c0();  // 6ec6c0                                 // 0x006e7074: jal 0x6ec6c0
    a0 = s2;                                                    // 0x006e7078: move $a0, $s2
    s4 = v0;                                                    // 0x006e707c: move $s4, $v0
label_0x6e7080:
    v0 = *(int32_t*)(s4);                                       // 0x006e7080: lw $v0, 0($s4)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006e7084: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6e70bc;                           // 0x006e7088: beqz $v0, 0x6e70bc
    s0 = s1 << 2;                                               // 0x006e708c: sll $s0, $s1, 2
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006e7090: lw $v0, 4($s4)
    a0 = s5;                                                    // 0x006e7094: move $a0, $s5
    v0 = s0 + v0;                                               // 0x006e7098: addu $v0, $s0, $v0
    func_006f8218();  // 6f8218                                 // 0x006e709c: jal 0x6f8218
    a1 = *(int32_t*)(v0);                                       // 0x006e70a0: lw $a1, 0($v0)
    if (v0 < 0) { s1 = s1 + 1; goto label_0x6e7080; }           // 0x006e70a4: bltzl $v0, 0x6e7080
    /* (delay slot executed only when the branch above is taken) */  // 0x006e70a8: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s4);                                       // 0x006e70ac: lw $v0, 0($s4)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006e70b0: slt $v0, $s1, $v0
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 4); goto label_0x6e70e8; }  // 0x006e70b4: bnezl $v0, 0x6e70e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e70b8: lw $v0, 4($s4)
label_0x6e70bc:
    a0 = s2;                                                    // 0x006e70bc: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e70c0: jal 0x6eef28
    a1 = 1;                                                     // 0x006e70c4: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e70c8: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e70cc: addiu $a1, $zero, 0x6d
    a2 = 0xb9;                                                  // 0x006e70d0: addiu $a2, $zero, 0xb9
label_0x6e70d4:
    a3 = 0;                                                     // 0x006e70d4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e70d8: jal 0x6d3230
    t0 = 0;                                                     // 0x006e70dc: move $t0, $zero
    goto label_0x6e715c;                                        // 0x006e70e0: b 0x6e715c
    v0 = -1;                                                    // 0x006e70e4: addiu $v0, $zero, -1
label_0x6e70e8:
    a0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e70e8: lw $a0, 0xb0($s2)
    v0 = s0 + v0;                                               // 0x006e70ec: addu $v0, $s0, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006e70f0: lw $v1, 0($v0)
    *(uint32_t*)((a0) + 0xac) = v1;                             // 0x006e70f4: sw $v1, 0xac($a0)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e70f8: lw $v0, 0xb0($s2)
    a0 = *(int32_t*)((v0) + 0x94);                              // 0x006e70fc: lw $a0, 0x94($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v0) + 0x90); goto label_0x6e7118; }  // 0x006e7100: beqzl $a0, 0x6e7118
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7104: lw $v0, 0x90($v0)
    func_006cbd40();  // 6cbd40                                 // 0x006e7108: jal 0x6cbd40
    /* nop */                                                   // 0x006e710c: nop 
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e7110: lw $v0, 0xb0($s2)
    v0 = *(int32_t*)((v0) + 0x90);                              // 0x006e7114: lw $v0, 0x90($v0)
label_0x6e7118:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e7118: lw $v1, 4($v0)
    func_006cbea8();  // 6cbea8                                 // 0x006e711c: jal 0x6cbea8
    a0 = *(int32_t*)(v1);                                       // 0x006e7120: lw $a0, 0($v1)
    a1 = *(int32_t*)((s2) + 0xb0);                              // 0x006e7124: lw $a1, 0xb0($s2)
    v0 = *(int32_t*)((a1) + 0x90);                              // 0x006e7128: lw $v0, 0x90($a1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e712c: lw $v1, 4($v0)
    a0 = *(int32_t*)(v1);                                       // 0x006e7130: lw $a0, 0($v1)
    *(uint32_t*)((a1) + 0x94) = a0;                             // 0x006e7134: sw $a0, 0x94($a1)
    v1 = *(int32_t*)((s2) + 0x50);                              // 0x006e7138: lw $v1, 0x50($s2)
    v0 = *(int32_t*)((v1) + 0xe8);                              // 0x006e713c: lw $v0, 0xe8($v1)
label_0x6e7140:
    a1 = s3;                                                    // 0x006e7140: move $a1, $s3
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x006e7144: sw $v0, 0x90($v1)
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7148: lw $a0, 0x50($s2)
    a2 = *(int32_t*)((a0) + 0xe8);                              // 0x006e714c: lw $a2, 0xe8($a0)
    func_00107ab8();  // 107ab8                                 // 0x006e7150: jal 0x107ab8
    a0 = a0 + 0x94;                                             // 0x006e7154: addiu $a0, $a0, 0x94
    v0 = 1;                                                     // 0x006e7158: addiu $v0, $zero, 1
label_0x6e715c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e715c: ld $ra, 0x70($sp)
label_0x6e7160:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006e7160: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e7164: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e7168: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e716c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7170: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e7174: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7178: ld $s0, 0($sp)
    return;                                                     // 0x006e717c: jr $ra
    sp = sp + 0x80;                                             // 0x006e7180: addiu $sp, $sp, 0x80
}