void func_006e6d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e6d48: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006e6d4c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e6d50: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006e6d54: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e6d58: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e6d5c: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x006e6d60: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006e6d64: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e6d68: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e6d6c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6d70: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e6d74: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0xc4);                              // 0x006e6d78: lw $v0, 0xc4($s2)
    if (v0 == 0) goto label_0x6e6d90;                           // 0x006e6d7c: beqz $v0, 0x6e6d90
    s5 = 0;                                                     // 0x006e6d80: move $s5, $zero
    s5 = v0;                                                    // 0x006e6d84: move $s5, $v0
    goto label_0x6e6da8;                                        // 0x006e6d88: b 0x6e6da8
    s6 = *(int32_t*)((s2) + 0xc8);                              // 0x006e6d8c: lw $s6, 0xc8($s2)
label_0x6e6d90:
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006e6d90: lw $v0, 0xdc($s2)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e6d94: lw $v1, 0x80($v0)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e6dac; }  // 0x006e6d98: beqzl $v1, 0x6e6dac
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6d9c: lw $v0, 0x3c($s2)
    s6 = *(int32_t*)((v0) + 0x84);                              // 0x006e6da0: lw $s6, 0x84($v0)
    s5 = v1;                                                    // 0x006e6da4: move $s5, $v1
label_0x6e6da8:
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e6da8: lw $v0, 0x3c($s2)
label_0x6e6dac:
    a0 = 0x1210;                                                // 0x006e6dac: addiu $a0, $zero, 0x1210
    v1 = *(int32_t*)((s2) + 0x30);                              // 0x006e6db0: lw $v1, 0x30($s2)
    if (v1 != a0) goto label_0x6e6fa4;                          // 0x006e6db4: bne $v1, $a0, 0x6e6fa4
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e6db8: lw $s3, 4($v0)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e6dbc: lw $v0, 0x54($s2)
    s7 = s3 + 2;                                                // 0x006e6dc0: addiu $s7, $s3, 2
    func_006e0778();  // 6e0778                                 // 0x006e6dc4: jal 0x6e0778
    s4 = v0 + 0x64;                                             // 0x006e6dc8: addiu $s4, $v0, 0x64
    a1 = s4;                                                    // 0x006e6dcc: move $a1, $s4
    a0 = v0;                                                    // 0x006e6dd0: move $a0, $v0
    a2 = 0x20;                                                  // 0x006e6dd4: addiu $a2, $zero, 0x20
    func_006e0558();  // 6e0558                                 // 0x006e6dd8: jal 0x6e0558
    s4 = s3 + 0xb;                                              // 0x006e6ddc: addiu $s4, $s3, 0xb
    a0 = 1;                                                     // 0x006e6de0: addiu $a0, $zero, 1
    v0 = 0x400 << 16;                                           // 0x006e6de4: lui $v0, 0x400
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x006e6de8: sb $a0, 2($s3)
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006e6dec: ld $v1, 0x100($s2)
    v0 = v1 & v0;                                               // 0x006e6df0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e6e10;                           // 0x006e6df4: bnez $v0, 0x6e6e10
    v0 = 0x200 << 16;                                           // 0x006e6df8: lui $v0, 0x200
    v1 = 3;                                                     // 0x006e6dfc: addiu $v1, $zero, 3
    *(uint8_t*)((s3) + 4) = a0;                                 // 0x006e6e00: sb $a0, 4($s3)
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x006e6e04: sb $v1, 3($s3)
    goto label_0x6e6e48;                                        // 0x006e6e08: b 0x6e6e48
    v0 = 0x301;                                                 // 0x006e6e0c: addiu $v0, $zero, 0x301
label_0x6e6e10:
    v0 = v1 & v0;                                               // 0x006e6e10: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e6e30;                           // 0x006e6e14: bnez $v0, 0x6e6e30
    v0 = 0x100 << 16;                                           // 0x006e6e18: lui $v0, 0x100
    v1 = 3;                                                     // 0x006e6e1c: addiu $v1, $zero, 3
    *(uint8_t*)((s3) + 4) = 0;                                  // 0x006e6e20: sb $zero, 4($s3)
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x006e6e24: sb $v1, 3($s3)
    goto label_0x6e6e48;                                        // 0x006e6e28: b 0x6e6e48
    v0 = 0x300;                                                 // 0x006e6e2c: addiu $v0, $zero, 0x300
label_0x6e6e30:
    v0 = v1 & v0;                                               // 0x006e6e30: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e6e54;                           // 0x006e6e34: bnez $v0, 0x6e6e54
    v1 = 2;                                                     // 0x006e6e38: addiu $v1, $zero, 2
    *(uint8_t*)((s3) + 3) = 0;                                  // 0x006e6e3c: sb $zero, 3($s3)
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x006e6e40: sb $v1, 4($s3)
    v0 = 2;                                                     // 0x006e6e44: addiu $v0, $zero, 2
label_0x6e6e48:
    *(uint32_t*)((s2) + 0x10c) = v0;                            // 0x006e6e48: sw $v0, 0x10c($s2)
    goto label_0x6e6e7c;                                        // 0x006e6e4c: b 0x6e6e7c
    s0 = s3 + 5;                                                // 0x006e6e50: addiu $s0, $s3, 5
label_0x6e6e54:
    if (s5 == 0) goto label_0x6e6e6c;                           // 0x006e6e54: beqz $s5, 0x6e6e6c
    a0 = s2;                                                    // 0x006e6e58: move $a0, $s2
    a3 = s6;                                                    // 0x006e6e5c: move $a3, $s6
    a1 = 0x4008;                                                // 0x006e6e60: addiu $a1, $zero, 0x4008
    /* call function at address in s5 */                        // 0x006e6e64: jalr $s5
    a2 = 0;                                                     // 0x006e6e68: move $a2, $zero
label_0x6e6e6c:
    a0 = 0x14;                                                  // 0x006e6e6c: addiu $a0, $zero, 0x14
    a1 = 0x74;                                                  // 0x006e6e70: addiu $a1, $zero, 0x74
    goto label_0x6e6ec4;                                        // 0x006e6e74: b 0x6e6ec4
    a2 = 0xbf;                                                  // 0x006e6e78: addiu $a2, $zero, 0xbf
label_0x6e6e7c:
    func_006ed860();  // 6ed860                                 // 0x006e6e7c: jal 0x6ed860
    a0 = s2;                                                    // 0x006e6e80: move $a0, $s2
    a1 = v0;                                                    // 0x006e6e84: move $a1, $v0
    a0 = s2;                                                    // 0x006e6e88: move $a0, $s2
    func_006ed8c8();  // 6ed8c8                                 // 0x006e6e8c: jal 0x6ed8c8
    a2 = s4;                                                    // 0x006e6e90: move $a2, $s4
    s1 = v0;                                                    // 0x006e6e94: move $s1, $v0
    if (s1 != 0) goto label_0x6e6ed8;                           // 0x006e6e98: bnez $s1, 0x6e6ed8
    v0 = s1 >> 8;                                               // 0x006e6e9c: sra $v0, $s1, 8
    if (s5 == 0) goto label_0x6e6eb8;                           // 0x006e6ea0: beqz $s5, 0x6e6eb8
    a0 = s2;                                                    // 0x006e6ea4: move $a0, $s2
    a3 = s6;                                                    // 0x006e6ea8: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e6eac: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e6eb0: jalr $s5
    a2 = 1;                                                     // 0x006e6eb4: addiu $a2, $zero, 1
label_0x6e6eb8:
    a0 = 0x14;                                                  // 0x006e6eb8: addiu $a0, $zero, 0x14
    a1 = 0x74;                                                  // 0x006e6ebc: addiu $a1, $zero, 0x74
    a2 = 0xb5;                                                  // 0x006e6ec0: addiu $a2, $zero, 0xb5
label_0x6e6ec4:
    a3 = 0;                                                     // 0x006e6ec4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e6ec8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e6ecc: move $t0, $zero
    goto label_0x6e6fac;                                        // 0x006e6ed0: b 0x6e6fac
    v0 = -1;                                                    // 0x006e6ed4: addiu $v0, $zero, -1
label_0x6e6ed8:
    *(uint8_t*)((s0) + 1) = s1;                                 // 0x006e6ed8: sb $s1, 1($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x006e6edc: sb $v0, 0($s0)
    a3 = 0x10;                                                  // 0x006e6ee0: addiu $a3, $zero, 0x10
    s0 = s0 + 2;                                                // 0x006e6ee4: addiu $s0, $s0, 2
    a0 = 0x20;                                                  // 0x006e6ee8: addiu $a0, $zero, 0x20
    *(uint8_t*)(s0) = 0;                                        // 0x006e6eec: sb $zero, 0($s0)
    s4 = s4 + s1;                                               // 0x006e6ef0: addu $s4, $s4, $s1
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006e6ef4: sb $zero, 1($s0)
    s1 = 0x20;                                                  // 0x006e6ef8: addiu $s1, $zero, 0x20
    s0 = s0 + 2;                                                // 0x006e6efc: addiu $s0, $s0, 2
    a1 = 0;                                                     // 0x006e6f00: move $a1, $zero
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006e6f04: ld $v0, 0x100($s2)
    a2 = 0x20;                                                  // 0x006e6f08: addiu $a2, $zero, 0x20
    *(uint8_t*)(s0) = 0;                                        // 0x006e6f0c: sb $zero, 0($s0)
    v0 = v0 & 2;                                                // 0x006e6f10: andi $v0, $v0, 2
    if (v0 != 0) a0 = a3;                                       // 0x006e6f14: movn $a0, $a3, $v0
    v1 = (a0 < 0x21) ? 1 : 0;                                   // 0x006e6f18: slti $v1, $a0, 0x21
    if (v1 != 0) s1 = a0;                                       // 0x006e6f1c: movn $s1, $a0, $v1
    *(uint8_t*)((s0) + 1) = s1;                                 // 0x006e6f20: sb $s1, 1($s0)
    s0 = s1 + -0x84;                                            // 0x006e6f24: addiu $s0, $s1, -0x84
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006e6f28: lw $a0, 0x54($s2)
    func_00107c70();  // 107c70                                 // 0x006e6f2c: jal 0x107c70
    a0 = a0 + 0x64;                                             // 0x006e6f30: addiu $a0, $a0, 0x64
    func_006e0778();  // 6e0778                                 // 0x006e6f34: jal 0x6e0778
    /* nop */                                                   // 0x006e6f38: nop 
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006e6f3c: lw $a1, 0x54($s2)
    a2 = s1;                                                    // 0x006e6f40: move $a2, $s1
    a0 = v0;                                                    // 0x006e6f44: move $a0, $v0
    func_006e0558();  // 6e0558                                 // 0x006e6f48: jal 0x6e0558
    a1 = a1 - s0;                                               // 0x006e6f4c: subu $a1, $a1, $s0
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006e6f50: lw $a1, 0x54($s2)
    a0 = s4;                                                    // 0x006e6f54: move $a0, $s4
    a2 = s1;                                                    // 0x006e6f58: move $a2, $s1
    s4 = s4 + s1;                                               // 0x006e6f5c: addu $s4, $s4, $s1
    func_00107ab8();  // 107ab8                                 // 0x006e6f60: jal 0x107ab8
    a1 = a1 - s0;                                               // 0x006e6f64: subu $a1, $a1, $s0
    v1 = s4 + -2;                                               // 0x006e6f68: addiu $v1, $s4, -2
    a3 = 0x1211;                                                // 0x006e6f6c: addiu $a3, $zero, 0x1211
    s1 = v1 - s3;                                               // 0x006e6f70: subu $s1, $v1, $s3
    a1 = s7;                                                    // 0x006e6f74: move $a1, $s7
    v0 = s1 >> 8;                                               // 0x006e6f78: sra $v0, $s1, 8
    *(uint8_t*)((s3) + 1) = s1;                                 // 0x006e6f7c: sb $s1, 1($s3)
    v0 = v0 | 0x80;                                             // 0x006e6f80: ori $v0, $v0, 0x80
    v1 = s1 + 2;                                                // 0x006e6f84: addiu $v1, $s1, 2
    *(uint8_t*)(s3) = v0;                                       // 0x006e6f88: sb $v0, 0($s3)
    a2 = s1;                                                    // 0x006e6f8c: move $a2, $s1
    *(uint32_t*)((s2) + 0x44) = 0;                              // 0x006e6f90: sw $zero, 0x44($s2)
    a0 = s2;                                                    // 0x006e6f94: move $a0, $s2
    *(uint32_t*)((s2) + 0x30) = a3;                             // 0x006e6f98: sw $a3, 0x30($s2)
    func_006eb7c8();  // 6eb7c8                                 // 0x006e6f9c: jal 0x6eb7c8
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006e6fa0: sw $v1, 0x40($s2)
label_0x6e6fa4:
    func_006e77c8();  // 6e77c8                                 // 0x006e6fa4: jal 0x6e77c8
    a0 = s2;                                                    // 0x006e6fa8: move $a0, $s2
label_0x6e6fac:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e6fac: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006e6fb0: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006e6fb4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e6fb8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e6fbc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e6fc0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6fc4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6fc8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6fcc: ld $s0, 0($sp)
    return;                                                     // 0x006e6fd0: jr $ra
    sp = sp + 0x90;                                             // 0x006e6fd4: addiu $sp, $sp, 0x90
}