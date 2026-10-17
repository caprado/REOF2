void func_006b6d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006b6d10: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006b6d14: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006b6d18: sd $ra, 0xd0($sp)
    s0 = a0;                                                    // 0x006b6d1c: move $s0, $a0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006b6d20: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006b6d24: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006b6d28: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006b6d2c: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006b6d30: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006b6d34: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006b6d38: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006b6d3c: sd $s1, 0x50($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006b6d40: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006b6d44: sw $a2, 4($sp)
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006b6d48: sw $a3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = t0;                              // 0x006b6d4c: sw $t0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006b6d50: sw $t1, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t2;                             // 0x006b6d54: sw $t2, 0x14($sp)
    if (s0 == 0) goto label_0x6b73bc;                           // 0x006b6d58: beqz $s0, 0x6b73bc
    *(uint32_t*)((sp) + 0x18) = t3;                             // 0x006b6d5c: sw $t3, 0x18($sp)
    v0 = *(int8_t*)(s0);                                        // 0x006b6d60: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b73bc;                           // 0x006b6d64: beqz $v0, 0x6b73bc
    a0 = s0;                                                    // 0x006b6d68: move $a0, $s0
    func_0010ae00();  // 10ae00                                 // 0x006b6d6c: jal 0x10ae00
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x006b6d70: sw $zero, 0x28($sp)
    s6 = 0;                                                     // 0x006b6d74: move $s6, $zero
    v0 = s0 + v0;                                               // 0x006b6d78: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006b6d7c: sw $zero, 0x24($sp)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x006b6d80: sw $v0, 0x1c($sp)
    v0 = *(int8_t*)(s0);                                        // 0x006b6d84: lb $v0, 0($s0)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006b6d88: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x006b6d8c: sw $zero, 0x2c($sp)
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x006b6d90: sw $zero, 0x34($sp)
    if (v0 == 0) goto label_0x6b7314;                           // 0x006b6d94: beqz $v0, 0x6b7314
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006b6d98: sw $zero, 0x30($sp)
    s7 = 0x3d;                                                  // 0x006b6d9c: addiu $s7, $zero, 0x3d
    fp = 0x22;                                                  // 0x006b6da0: addiu $fp, $zero, 0x22
    /* nop */                                                   // 0x006b6da4: nop 
label_0x6b6da8:
    func_006af408();  // 6af408                                 // 0x006b6da8: jal 0x6af408
    a0 = s0;                                                    // 0x006b6dac: move $a0, $s0
    s0 = v0;                                                    // 0x006b6db0: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b6db4: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b6db8: move $a0, $s0
    s1 = v0;                                                    // 0x006b6dbc: move $s1, $v0
    if (s1 == s0) { a0 = *(int32_t*)((sp) + 0x20); goto label_0x6b7370; }  // 0x006b6dc0: beql $s1, $s0, 0x6b7370
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6dc4: lw $a0, 0x20($sp)
    if (s1 == 0) goto label_0x6b736c;                           // 0x006b6dc8: beqz $s1, 0x6b736c
    a0 = s1 + 1;                                                // 0x006b6dcc: addiu $a0, $s1, 1
    s2 = *(int8_t*)(s1);                                        // 0x006b6dd0: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b6dd4: sb $zero, 0($s1)
    a1 = 0x2c;                                                  // 0x006b6dd8: addiu $a1, $zero, 0x2c
    func_0010a990();  // 10a990                                 // 0x006b6ddc: jal 0x10a990
    s3 = *(int32_t*)((sp) + 0x1c);                              // 0x006b6de0: lw $s3, 0x1c($sp)
    a1 = 0x71 << 16;                                            // 0x006b6de4: lui $a1, 0x71
    if (v0 != 0) s3 = v0;                                       // 0x006b6de8: movn $s3, $v0, $v0
    a1 = 0x007097c8;  // a1 + -0x6838                           // 0x006b6dec: addiu $a1, $a1, -0x6838
    func_006b3b90();  // 6b3b90                                 // 0x006b6df0: jal 0x6b3b90
    a0 = s0;                                                    // 0x006b6df4: move $a0, $s0
    if (v0 != 0) goto label_0x6b6e94;                           // 0x006b6df8: bnez $v0, 0x6b6e94
    a1 = 0x71 << 16;                                            // 0x006b6dfc: lui $a1, 0x71
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6e00: lw $v0, 0x20($sp)
    if (v0 != 0) goto label_0x6b6e98;                           // 0x006b6e04: bnez $v0, 0x6b6e98
    a0 = s0;                                                    // 0x006b6e08: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b6e0c: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b6e10: jal 0x6af408
    a0 = s1;                                                    // 0x006b6e14: move $a0, $s1
    s0 = v0;                                                    // 0x006b6e18: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6e1c: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b6e20: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6e24: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b6e28: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b6e2c: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b6e30: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6e34: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b736c;                          // 0x006b6e38: bne $v0, $fp, 0x6b736c
    s0 = s0 + 1;                                                // 0x006b6e3c: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006b6e40: move $a0, $s3
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b6e44: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b6e70;                           // 0x006b6e48: bnez $v0, 0x6b6e70
    v1 = 0x22;                                                  // 0x006b6e4c: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a0);                                        // 0x006b6e50: lb $v0, 0($a0)
    /* nop */                                                   // 0x006b6e54: nop 
label_0x6b6e58:
    if (v0 == v1) { s1 = a0; goto label_0x6b6e74; }             // 0x006b6e58: beql $v0, $v1, 0x6b6e74
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6e5c: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b6e60: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b6e64: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b6e58; }  // 0x006b6e68: beqzl $v0, 0x6b6e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6e6c: lb $v0, 0($a0)
label_0x6b6e70:
    s1 = 0;                                                     // 0x006b6e70: move $s1, $zero
label_0x6b6e74:
    if (s1 == 0) goto label_0x6b736c;                           // 0x006b6e74: beqz $s1, 0x6b736c
    a0 = s0;                                                    // 0x006b6e78: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b6e7c: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b6e80: subu $a1, $s1, $a0
    if (v0 != 0) goto label_0x6b72f8;                           // 0x006b6e84: bnez $v0, 0x6b72f8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006b6e88: sw $v0, 0x20($sp)
    goto label_0x6b7370;                                        // 0x006b6e8c: b 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6e90: lw $a0, 0x20($sp)
label_0x6b6e94:
    a0 = s0;                                                    // 0x006b6e94: move $a0, $s0
label_0x6b6e98:
    func_006b3b90();  // 6b3b90                                 // 0x006b6e98: jal 0x6b3b90
    a1 = 0x007097d0;  // a1 + -0x6830                           // 0x006b6e9c: addiu $a1, $a1, -0x6830
    if (v0 != 0) goto label_0x6b6f3c;                           // 0x006b6ea0: bnez $v0, 0x6b6f3c
    a1 = 0x71 << 16;                                            // 0x006b6ea4: lui $a1, 0x71
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006b6ea8: lw $v1, 0x24($sp)
    if (v1 != 0) goto label_0x6b6f40;                           // 0x006b6eac: bnez $v1, 0x6b6f40
    a0 = s0;                                                    // 0x006b6eb0: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b6eb4: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b6eb8: jal 0x6af408
    a0 = s1;                                                    // 0x006b6ebc: move $a0, $s1
    s0 = v0;                                                    // 0x006b6ec0: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6ec4: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b6ec8: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6ecc: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b6ed0: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b6ed4: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b6ed8: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6edc: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b736c;                          // 0x006b6ee0: bne $v0, $fp, 0x6b736c
    s0 = s0 + 1;                                                // 0x006b6ee4: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006b6ee8: move $a0, $s3
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b6eec: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b6f18;                           // 0x006b6ef0: bnez $v0, 0x6b6f18
    v1 = 0x22;                                                  // 0x006b6ef4: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a0);                                        // 0x006b6ef8: lb $v0, 0($a0)
    /* nop */                                                   // 0x006b6efc: nop 
label_0x6b6f00:
    if (v0 == v1) { s1 = a0; goto label_0x6b6f1c; }             // 0x006b6f00: beql $v0, $v1, 0x6b6f1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6f04: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b6f08: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b6f0c: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b6f00; }  // 0x006b6f10: beqzl $v0, 0x6b6f00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6f14: lb $v0, 0($a0)
label_0x6b6f18:
    s1 = 0;                                                     // 0x006b6f18: move $s1, $zero
label_0x6b6f1c:
    if (s1 == 0) goto label_0x6b736c;                           // 0x006b6f1c: beqz $s1, 0x6b736c
    a0 = s0;                                                    // 0x006b6f20: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b6f24: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b6f28: subu $a1, $s1, $a0
    if (v0 != 0) goto label_0x6b72f8;                           // 0x006b6f2c: bnez $v0, 0x6b72f8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006b6f30: sw $v0, 0x24($sp)
    goto label_0x6b7370;                                        // 0x006b6f34: b 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6f38: lw $a0, 0x20($sp)
label_0x6b6f3c:
    a0 = s0;                                                    // 0x006b6f3c: move $a0, $s0
label_0x6b6f40:
    func_006b3b90();  // 6b3b90                                 // 0x006b6f40: jal 0x6b3b90
    a1 = 0x007097d8;  // a1 + -0x6828                           // 0x006b6f44: addiu $a1, $a1, -0x6828
    if (v0 != 0) goto label_0x6b6fe4;                           // 0x006b6f48: bnez $v0, 0x6b6fe4
    a1 = 0x71 << 16;                                            // 0x006b6f4c: lui $a1, 0x71
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b6f50: lw $a0, 0x28($sp)
    if (a0 != 0) goto label_0x6b6fe8;                           // 0x006b6f54: bnez $a0, 0x6b6fe8
    a0 = s0;                                                    // 0x006b6f58: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b6f5c: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b6f60: jal 0x6af408
    a0 = s1;                                                    // 0x006b6f64: move $a0, $s1
    s0 = v0;                                                    // 0x006b6f68: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6f6c: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b6f70: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6f74: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b6f78: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b6f7c: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b6f80: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b6f84: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b736c;                          // 0x006b6f88: bne $v0, $fp, 0x6b736c
    s0 = s0 + 1;                                                // 0x006b6f8c: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006b6f90: move $a0, $s3
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b6f94: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b6fc0;                           // 0x006b6f98: bnez $v0, 0x6b6fc0
    v1 = 0x22;                                                  // 0x006b6f9c: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a0);                                        // 0x006b6fa0: lb $v0, 0($a0)
    /* nop */                                                   // 0x006b6fa4: nop 
label_0x6b6fa8:
    if (v0 == v1) { s1 = a0; goto label_0x6b6fc4; }             // 0x006b6fa8: beql $v0, $v1, 0x6b6fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6fac: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b6fb0: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b6fb4: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b6fa8; }  // 0x006b6fb8: beqzl $v0, 0x6b6fa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6fbc: lb $v0, 0($a0)
label_0x6b6fc0:
    s1 = 0;                                                     // 0x006b6fc0: move $s1, $zero
label_0x6b6fc4:
    if (s1 == 0) goto label_0x6b736c;                           // 0x006b6fc4: beqz $s1, 0x6b736c
    a0 = s0;                                                    // 0x006b6fc8: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b6fcc: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b6fd0: subu $a1, $s1, $a0
    if (v0 != 0) goto label_0x6b72f8;                           // 0x006b6fd4: bnez $v0, 0x6b72f8
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006b6fd8: sw $v0, 0x28($sp)
    goto label_0x6b7370;                                        // 0x006b6fdc: b 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b6fe0: lw $a0, 0x20($sp)
label_0x6b6fe4:
    a0 = s0;                                                    // 0x006b6fe4: move $a0, $s0
label_0x6b6fe8:
    func_006b3b90();  // 6b3b90                                 // 0x006b6fe8: jal 0x6b3b90
    a1 = 0x007097e0;  // a1 + -0x6820                           // 0x006b6fec: addiu $a1, $a1, -0x6820
    if (v0 != 0) goto label_0x6b708c;                           // 0x006b6ff0: bnez $v0, 0x6b708c
    a1 = 0x71 << 16;                                            // 0x006b6ff4: lui $a1, 0x71
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006b6ff8: lw $v0, 0x30($sp)
    if (v0 != 0) goto label_0x6b7090;                           // 0x006b6ffc: bnez $v0, 0x6b7090
    a0 = s0;                                                    // 0x006b7000: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b7004: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7008: jal 0x6af408
    a0 = s1;                                                    // 0x006b700c: move $a0, $s1
    s0 = v0;                                                    // 0x006b7010: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7014: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b7018: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b701c: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b7020: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b7024: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b7028: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b702c: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b7030: move $a0, $s0
    s1 = v0;                                                    // 0x006b7034: move $s1, $v0
    if (s1 == s0) goto label_0x6b7370;                          // 0x006b7038: beq $s1, $s0, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b703c: lw $a0, 0x20($sp)
    if (s1 == 0) goto label_0x6b7370;                           // 0x006b7040: beqz $s1, 0x6b7370
    a1 = 0x71 << 16;                                            // 0x006b7044: lui $a1, 0x71
    s2 = *(int8_t*)(s1);                                        // 0x006b7048: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b704c: sb $zero, 0($s1)
    a1 = 0x007097e8;  // a1 + -0x6818                           // 0x006b7050: addiu $a1, $a1, -0x6818
    func_006b3b90();  // 6b3b90                                 // 0x006b7054: jal 0x6b3b90
    a0 = s0;                                                    // 0x006b7058: move $a0, $s0
    if (v0 != 0) goto label_0x6b706c;                           // 0x006b705c: bnez $v0, 0x6b706c
    a1 = 0x71 << 16;                                            // 0x006b7060: lui $a1, 0x71
    goto label_0x6b7080;                                        // 0x006b7064: b 0x6b7080
    v1 = 1;                                                     // 0x006b7068: addiu $v1, $zero, 1
label_0x6b706c:
    a0 = s0;                                                    // 0x006b706c: move $a0, $s0
    func_006b3b90();  // 6b3b90                                 // 0x006b7070: jal 0x6b3b90
    a1 = 0x007097f0;  // a1 + -0x6810                           // 0x006b7074: addiu $a1, $a1, -0x6810
    v1 = 2;                                                     // 0x006b7078: addiu $v1, $zero, 2
    if (v0 != 0) v1 = 0;                                        // 0x006b707c: movn $v1, $zero, $v0
label_0x6b7080:
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006b7080: sw $v1, 0x30($sp)
label_0x6b7084:
    goto label_0x6b72f8;                                        // 0x006b7084: b 0x6b72f8
    *(uint8_t*)(s1) = s2;                                       // 0x006b7088: sb $s2, 0($s1)
label_0x6b708c:
    a0 = s0;                                                    // 0x006b708c: move $a0, $s0
label_0x6b7090:
    func_006b3b90();  // 6b3b90                                 // 0x006b7090: jal 0x6b3b90
    a1 = 0x007097f8;  // a1 + -0x6808                           // 0x006b7094: addiu $a1, $a1, -0x6808
    if (v0 != 0) goto label_0x6b7134;                           // 0x006b7098: bnez $v0, 0x6b7134
    a1 = 0x71 << 16;                                            // 0x006b709c: lui $a1, 0x71
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006b70a0: lw $a0, 0x34($sp)
    if (a0 != 0) goto label_0x6b7138;                           // 0x006b70a4: bnez $a0, 0x6b7138
    a0 = s0;                                                    // 0x006b70a8: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b70ac: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b70b0: jal 0x6af408
    a0 = s1;                                                    // 0x006b70b4: move $a0, $s1
    s0 = v0;                                                    // 0x006b70b8: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b70bc: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b70c0: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b70c4: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b70c8: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b70cc: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b70d0: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b70d4: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b70d8: move $a0, $s0
    s1 = v0;                                                    // 0x006b70dc: move $s1, $v0
    if (s1 == s0) goto label_0x6b7370;                          // 0x006b70e0: beq $s1, $s0, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b70e4: lw $a0, 0x20($sp)
    if (s1 == 0) goto label_0x6b7370;                           // 0x006b70e8: beqz $s1, 0x6b7370
    a1 = 0x71 << 16;                                            // 0x006b70ec: lui $a1, 0x71
    s2 = *(int8_t*)(s1);                                        // 0x006b70f0: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b70f4: sb $zero, 0($s1)
    a1 = 0x00709808;  // a1 + -0x67f8                           // 0x006b70f8: addiu $a1, $a1, -0x67f8
    func_006b3b90();  // 6b3b90                                 // 0x006b70fc: jal 0x6b3b90
    a0 = s0;                                                    // 0x006b7100: move $a0, $s0
    if (v0 != 0) goto label_0x6b7118;                           // 0x006b7104: bnez $v0, 0x6b7118
    a1 = 0x71 << 16;                                            // 0x006b7108: lui $a1, 0x71
    v0 = 1;                                                     // 0x006b710c: addiu $v0, $zero, 1
    goto label_0x6b7084;                                        // 0x006b7110: b 0x6b7084
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006b7114: sw $v0, 0x34($sp)
label_0x6b7118:
    a0 = s0;                                                    // 0x006b7118: move $a0, $s0
    func_006b3b90();  // 6b3b90                                 // 0x006b711c: jal 0x6b3b90
    a1 = 0x00709810;  // a1 + -0x67f0                           // 0x006b7120: addiu $a1, $a1, -0x67f0
    v1 = 2;                                                     // 0x006b7124: addiu $v1, $zero, 2
    if (v0 != 0) v1 = 0;                                        // 0x006b7128: movn $v1, $zero, $v0
    goto label_0x6b7084;                                        // 0x006b712c: b 0x6b7084
    *(uint32_t*)((sp) + 0x34) = v1;                             // 0x006b7130: sw $v1, 0x34($sp)
label_0x6b7134:
    a0 = s0;                                                    // 0x006b7134: move $a0, $s0
label_0x6b7138:
    func_006b3b90();  // 6b3b90                                 // 0x006b7138: jal 0x6b3b90
    a1 = 0x00709820;  // a1 + -0x67e0                           // 0x006b713c: addiu $a1, $a1, -0x67e0
    if (v0 != 0) goto label_0x6b7220;                           // 0x006b7140: bnez $v0, 0x6b7220
    a1 = 0x71 << 16;                                            // 0x006b7144: lui $a1, 0x71
    if (s6 != 0) goto label_0x6b7224;                           // 0x006b7148: bnez $s6, 0x6b7224
    a0 = s0;                                                    // 0x006b714c: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b7150: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7154: jal 0x6af408
    a0 = s1;                                                    // 0x006b7158: move $a0, $s1
    s0 = v0;                                                    // 0x006b715c: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7160: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b7164: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b7168: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b716c: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b7170: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b7174: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7178: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b736c;                          // 0x006b717c: bne $v0, $fp, 0x6b736c
    s0 = s0 + 1;                                                // 0x006b7180: addiu $s0, $s0, 1
    s5 = 0x71 << 16;                                            // 0x006b7184: lui $s5, 0x71
    s4 = 0x71 << 16;                                            // 0x006b7188: lui $s4, 0x71
    s3 = 0x2c;                                                  // 0x006b718c: addiu $s3, $zero, 0x2c
label_0x6b7190:
    func_006af3b0();  // 6af3b0                                 // 0x006b7190: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b7194: move $a0, $s0
    s1 = v0;                                                    // 0x006b7198: move $s1, $v0
    if (s1 == s0) goto label_0x6b7370;                          // 0x006b719c: beq $s1, $s0, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b71a0: lw $a0, 0x20($sp)
    if (s1 == 0) goto label_0x6b736c;                           // 0x006b71a4: beqz $s1, 0x6b736c
    a0 = s0;                                                    // 0x006b71a8: move $a0, $s0
    s2 = *(int8_t*)(s1);                                        // 0x006b71ac: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b71b0: sb $zero, 0($s1)
    func_006b3b90();  // 6b3b90                                 // 0x006b71b4: jal 0x6b3b90
    a1 = s5 + -0x6848;                                          // 0x006b71b8: addiu $a1, $s5, -0x6848
    if (v0 != 0) goto label_0x6b71cc;                           // 0x006b71bc: bnez $v0, 0x6b71cc
    a0 = s0;                                                    // 0x006b71c0: move $a0, $s0
    goto label_0x6b71dc;                                        // 0x006b71c4: b 0x6b71dc
    s6 = s6 | 1;                                                // 0x006b71c8: ori $s6, $s6, 1
label_0x6b71cc:
    func_006b3b90();  // 6b3b90                                 // 0x006b71cc: jal 0x6b3b90
    a1 = s4 + -0x6858;                                          // 0x006b71d0: addiu $a1, $s4, -0x6858
    v1 = s6 | 2;                                                // 0x006b71d4: ori $v1, $s6, 2
    if (v0 == 0) s6 = v1;                                       // 0x006b71d8: movz $s6, $v1, $v0
label_0x6b71dc:
    *(uint8_t*)(s1) = s2;                                       // 0x006b71dc: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b71e0: jal 0x6af408
    a0 = s1;                                                    // 0x006b71e4: move $a0, $s1
    s1 = v0;                                                    // 0x006b71e8: move $s1, $v0
    s2 = s1 + 1;                                                // 0x006b71ec: addiu $s2, $s1, 1
    func_006af408();  // 6af408                                 // 0x006b71f0: jal 0x6af408
    a0 = s2;                                                    // 0x006b71f4: move $a0, $s2
    a0 = *(int8_t*)(s1);                                        // 0x006b71f8: lb $a0, 0($s1)
    if (a0 == s3) goto label_0x6b7190;                          // 0x006b71fc: beq $a0, $s3, 0x6b7190
    s0 = v0;                                                    // 0x006b7200: move $s0, $v0
    if (a0 != fp) goto label_0x6b736c;                          // 0x006b7204: bne $a0, $fp, 0x6b736c
    a0 = s2;                                                    // 0x006b7208: move $a0, $s2
    func_0010a990();  // 10a990                                 // 0x006b720c: jal 0x10a990
    a1 = 0x2c;                                                  // 0x006b7210: addiu $a1, $zero, 0x2c
    s3 = *(int32_t*)((sp) + 0x1c);                              // 0x006b7214: lw $s3, 0x1c($sp)
    goto label_0x6b72f8;                                        // 0x006b7218: b 0x6b72f8
    if (v0 != 0) s3 = v0;                                       // 0x006b721c: movn $s3, $v0, $v0
label_0x6b7220:
    a0 = s0;                                                    // 0x006b7220: move $a0, $s0
label_0x6b7224:
    func_006b3b90();  // 6b3b90                                 // 0x006b7224: jal 0x6b3b90
    a1 = 0x00709828;  // a1 + -0x67d8                           // 0x006b7228: addiu $a1, $a1, -0x67d8
    if (v0 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b72fc; }  // 0x006b722c: bnezl $v0, 0x6b72fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7230: lb $v0, 0($s3)
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b7234: lw $v1, 0x2c($sp)
    if (v1 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b72fc; }  // 0x006b7238: bnezl $v1, 0x6b72fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b723c: lb $v0, 0($s3)
    *(uint8_t*)(s1) = s2;                                       // 0x006b7240: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7244: jal 0x6af408
    a0 = s1;                                                    // 0x006b7248: move $a0, $s1
    s0 = v0;                                                    // 0x006b724c: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7250: lb $v0, 0($s0)
    if (v0 != s7) goto label_0x6b7370;                          // 0x006b7254: bne $v0, $s7, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b7258: lw $a0, 0x20($sp)
    func_006af408();  // 6af408                                 // 0x006b725c: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b7260: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b7264: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7268: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b736c;                          // 0x006b726c: bne $v0, $fp, 0x6b736c
    s0 = s0 + 1;                                                // 0x006b7270: addiu $s0, $s0, 1
    s4 = 0x2f;                                                  // 0x006b7274: addiu $s4, $zero, 0x2f
    s2 = 0x40;                                                  // 0x006b7278: addiu $s2, $zero, 0x40
    s5 = 0x22;                                                  // 0x006b727c: addiu $s5, $zero, 0x22
    a0 = s0;                                                    // 0x006b7280: move $a0, $s0
    /* nop */                                                   // 0x006b7284: nop 
label_0x6b7288:
    func_006af3b0();  // 6af3b0                                 // 0x006b7288: jal 0x6af3b0
    /* nop */                                                   // 0x006b728c: nop 
    s1 = v0;                                                    // 0x006b7290: move $s1, $v0
    v0 = *(int8_t*)(s1);                                        // 0x006b7294: lb $v0, 0($s1)
    if (v0 == s4) goto label_0x6b7288;                          // 0x006b7298: beq $v0, $s4, 0x6b7288
    a0 = s1 + 1;                                                // 0x006b729c: addiu $a0, $s1, 1
    if (v0 == s2) goto label_0x6b7288;                          // 0x006b72a0: beq $v0, $s2, 0x6b7288
    /* nop */                                                   // 0x006b72a4: nop 
    if (s1 != s0) goto label_0x6b72b8;                          // 0x006b72a8: bne $s1, $s0, 0x6b72b8
    a0 = s0;                                                    // 0x006b72ac: move $a0, $s0
    goto label_0x6b72c8;                                        // 0x006b72b0: b 0x6b72c8
    v0 = 0;                                                     // 0x006b72b4: move $v0, $zero
label_0x6b72b8:
    func_006b3970();  // 6b3970                                 // 0x006b72b8: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b72bc: subu $a1, $s1, $a0
    if (v0 == 0) goto label_0x6b7370;                           // 0x006b72c0: beqz $v0, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b72c4: lw $a0, 0x20($sp)
label_0x6b72c8:
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b72c8: lw $a0, 0x2c($sp)
    func_006b6bd0();  // 6b6bd0                                 // 0x006b72cc: jal 0x6b6bd0
    a1 = v0;                                                    // 0x006b72d0: move $a1, $v0
    if (v0 == 0) goto label_0x6b7370;                           // 0x006b72d4: beqz $v0, 0x6b7370
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b72d8: lw $a0, 0x20($sp)
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006b72dc: sw $v0, 0x2c($sp)
    func_006af408();  // 6af408                                 // 0x006b72e0: jal 0x6af408
    a0 = s1;                                                    // 0x006b72e4: move $a0, $s1
    s0 = v0;                                                    // 0x006b72e8: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b72ec: lb $v0, 0($s0)
    if (v0 != s5) goto label_0x6b7288;                          // 0x006b72f0: bne $v0, $s5, 0x6b7288
    a0 = s0;                                                    // 0x006b72f4: move $a0, $s0
label_0x6b72f8:
    v0 = *(int8_t*)(s3);                                        // 0x006b72f8: lb $v0, 0($s3)
label_0x6b72fc:
    v0 = v0 ^ 0x2c;                                             // 0x006b72fc: xori $v0, $v0, 0x2c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b7300: sltiu $v0, $v0, 1
    s0 = s3 + v0;                                               // 0x006b7304: addu $s0, $s3, $v0
    v1 = *(int8_t*)(s0);                                        // 0x006b7308: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x6b6da8;                           // 0x006b730c: bnez $v1, 0x6b6da8
    /* nop */                                                   // 0x006b7310: nop 
label_0x6b7314:
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006b7314: lw $v0, 0x20($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006b7318: lw $a0, 0($sp)
    *(uint32_t*)(a0) = v0;                                      // 0x006b731c: sw $v0, 0($a0)
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006b7320: lw $a0, 0x30($sp)
    v0 = 0;                                                     // 0x006b7324: move $v0, $zero
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7328: lw $v1, 0x10($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b732c: sw $a0, 0($v1)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b7330: lw $a0, 0x24($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b7334: lw $v1, 4($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b7338: sw $a0, 0($v1)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006b733c: lw $a0, 0x34($sp)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x006b7340: lw $v1, 0x14($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b7344: sw $a0, 0($v1)
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b7348: lw $a0, 0x28($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b734c: lw $v1, 8($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b7350: sw $a0, 0($v1)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b7354: lw $v1, 0xc($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b7358: lw $a0, 0x2c($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b735c: sw $a0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006b7360: lw $v1, 0x18($sp)
    goto label_0x6b73c0;                                        // 0x006b7364: b 0x6b73c0
    *(uint32_t*)(v1) = s6;                                      // 0x006b7368: sw $s6, 0($v1)
label_0x6b736c:
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b736c: lw $a0, 0x20($sp)
label_0x6b7370:
    if (a0 == 0) goto label_0x6b7384;                           // 0x006b7370: beqz $a0, 0x6b7384
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006b7374: lw $v0, 0x24($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b7378: jal 0x6b97f8
    /* nop */                                                   // 0x006b737c: nop 
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006b7380: lw $v0, 0x24($sp)
label_0x6b7384:
    if (v0 == 0) goto label_0x6b7398;                           // 0x006b7384: beqz $v0, 0x6b7398
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006b7388: lw $v1, 0x28($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b738c: jal 0x6b97f8
    a0 = v0;                                                    // 0x006b7390: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006b7394: lw $v1, 0x28($sp)
label_0x6b7398:
    if (v1 == 0) goto label_0x6b73ac;                           // 0x006b7398: beqz $v1, 0x6b73ac
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b739c: lw $a0, 0x2c($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b73a0: jal 0x6b97f8
    a0 = v1;                                                    // 0x006b73a4: move $a0, $v1
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b73a8: lw $a0, 0x2c($sp)
label_0x6b73ac:
    if (a0 == 0) goto label_0x6b73c0;                           // 0x006b73ac: beqz $a0, 0x6b73c0
    v0 = -1;                                                    // 0x006b73b0: addiu $v0, $zero, -1
    func_006b6ca8();  // 6b6ca8                                 // 0x006b73b4: jal 0x6b6ca8
    /* nop */                                                   // 0x006b73b8: nop 
label_0x6b73bc:
    v0 = -1;                                                    // 0x006b73bc: addiu $v0, $zero, -1
label_0x6b73c0:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006b73c0: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006b73c4: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006b73c8: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006b73cc: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006b73d0: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006b73d4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006b73d8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006b73dc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006b73e0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006b73e4: ld $s0, 0x40($sp)
    return;                                                     // 0x006b73e8: jr $ra
    sp = sp + 0xe0;                                             // 0x006b73ec: addiu $sp, $sp, 0xe0
}