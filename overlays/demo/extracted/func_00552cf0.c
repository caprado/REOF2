/** @category game/ui @status complete @author caprado */
void func_00552cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00552cf0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00552cf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552cf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552cfc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00552d00: move $s1, $a0
    v1 = *(int8_t*)((a1) + 9);                                  // 0x00552d04: lb $v1, 9($a1)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00552d08: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5533c0;                           // 0x00552d0c: beqz $at, 0x5533c0
    s0 = a1;                                                    // 0x00552d10: move $s0, $a1
    a0 = 0x57 << 16;                                            // 0x00552d14: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x00552d18: sll $v1, $v1, 2
    a0 = 0x0056c340;  // a0 + -0x3cc0                           // 0x00552d1c: addiu $a0, $a0, -0x3cc0
    v1 = v1 + a0;                                               // 0x00552d20: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00552d24: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00552d28: jr $v1
    /* nop */                                                   // 0x00552d2c: nop 
label_0x552d30:
    v1 = 0;                                                     // 0x00552d30: move $v1, $zero
    v0 = v1 << 2;                                               // 0x00552d34: sll $v0, $v1, 2
label_0x552d38:
    v0 = s0 + v0;                                               // 0x00552d38: addu $v0, $s0, $v0
    *(uint32_t*)((v0) + 0x754) = v1;                            // 0x00552d3c: sw $v1, 0x754($v0)
    *(uint32_t*)((v0) + 0x7e0) = v1;                            // 0x00552d40: sw $v1, 0x7e0($v0)
    v1 = v1 + 1;                                                // 0x00552d44: addiu $v1, $v1, 1
    v0 = (v1 < 0x23) ? 1 : 0;                                   // 0x00552d48: slti $v0, $v1, 0x23
    if (v0 != 0) goto label_0x552d38;                           // 0x00552d4c: bnez $v0, 0x552d38
    v0 = v1 << 2;                                               // 0x00552d50: sll $v0, $v1, 2
    goto label_0x552d98;                                        // 0x00552d54: b 0x552d98
    v1 = 0;                                                     // 0x00552d58: move $v1, $zero
    a2 = 0;                                                     // 0x00552d5c: move $a2, $zero
label_0x552d60:
    v0 = a2 << 2;                                               // 0x00552d60: sll $v0, $a2, 2
    a0 = s0 + v0;                                               // 0x00552d64: addu $a0, $s0, $v0
    v0 = *(int32_t*)((a0) + 0x754);                             // 0x00552d68: lw $v0, 0x754($a0)
    v0 = v0 + -1;                                               // 0x00552d6c: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x552d7c;                           // 0x00552d70: bgez $v0, 0x552d7c
    a1 = a0 + 0x754;                                            // 0x00552d74: addiu $a1, $a0, 0x754
    v0 = v0 + 0x23;                                             // 0x00552d78: addiu $v0, $v0, 0x23
label_0x552d7c:
    *(uint32_t*)(a1) = v0;                                      // 0x00552d7c: sw $v0, 0($a1)
    a2 = a2 + 1;                                                // 0x00552d80: addiu $a2, $a2, 1
    *(uint32_t*)((a0) + 0x7e0) = v0;                            // 0x00552d84: sw $v0, 0x7e0($a0)
    v0 = (a2 < 0x23) ? 1 : 0;                                   // 0x00552d88: slti $v0, $a2, 0x23
    if (v0 != 0) goto label_0x552d60;                           // 0x00552d8c: bnez $v0, 0x552d60
    /* nop */                                                   // 0x00552d90: nop 
    v1 = v1 + 1;                                                // 0x00552d94: addiu $v1, $v1, 1
label_0x552d98:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00552d98: lw $v0, 0x264($s0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00552d9c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x552d60;                           // 0x00552da0: bnez $v0, 0x552d60
    a2 = 0;                                                     // 0x00552da4: move $a2, $zero
    func_0055a1b0();  // 55a1b0                                 // 0x00552da8: jal 0x55a1b0
    a0 = s0;                                                    // 0x00552dac: move $a0, $s0
    a1 = s0 + 0x1370;                                           // 0x00552db0: addiu $a1, $s0, 0x1370
    a0 = 0x23;                                                  // 0x00552db4: addiu $a0, $zero, 0x23
    v1 = 1;                                                     // 0x00552db8: addiu $v1, $zero, 1
label_0x552dbc:
    a0 = a0 + 1;                                                // 0x00552dbc: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x00552dc0: sh $v1, 2($a1)
    v0 = (a0 < 0x3e) ? 1 : 0;                                   // 0x00552dc4: slti $v0, $a0, 0x3e
    a1 = a1 + 0x48;                                             // 0x00552dc8: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x00552dcc: nop 
    if (v0 != 0) goto label_0x552dbc;                           // 0x00552dd0: bnez $v0, 0x552dbc
    /* nop */                                                   // 0x00552dd4: nop 
    v1 = s0 + 0x1b08;                                           // 0x00552dd8: addiu $v1, $s0, 0x1b08
    a0 = 0x3e;                                                  // 0x00552ddc: addiu $a0, $zero, 0x3e
label_0x552de0:
    a0 = a0 + 1;                                                // 0x00552de0: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 2) = 0;                                 // 0x00552de4: sh $zero, 2($v1)
    v0 = (a0 < 0x53) ? 1 : 0;                                   // 0x00552de8: slti $v0, $a0, 0x53
    v1 = v1 + 0x48;                                             // 0x00552dec: addiu $v1, $v1, 0x48
    /* nop */                                                   // 0x00552df0: nop 
    if (v0 != 0) goto label_0x552de0;                           // 0x00552df4: bnez $v0, 0x552de0
    /* nop */                                                   // 0x00552df8: nop 
    *(uint16_t*)((s0) + 0x2572) = 0;                            // 0x00552dfc: sh $zero, 0x2572($s0)
    v0 = 0x14;                                                  // 0x00552e00: addiu $v0, $zero, 0x14
    *(uint16_t*)((s0) + 0x13ba) = 0;                            // 0x00552e04: sh $zero, 0x13ba($s0)
    a0 = 8;                                                     // 0x00552e08: addiu $a0, $zero, 8
    *(uint16_t*)((s0) + 0x1402) = 0;                            // 0x00552e0c: sh $zero, 0x1402($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x00552e10: sw $zero, 0x28($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00552e14: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00552e18: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00552e1c: sb $v1, 9($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x00552e20: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00552e24: sw $v0, 0x24($s0)
    func_0034c200();  // 34c200                                 // 0x00552e28: jal 0x34c200
    /* nop */                                                   // 0x00552e2c: nop 
    a0 = 0x55 << 16;                                            // 0x00552e30: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00552e34: jal 0x1af280
    a0 = 0x00553420;  // a0 + 0x3420                            // 0x00552e38: addiu $a0, $a0, 0x3420
    goto label_0x55338c;                                        // 0x00552e3c: b 0x55338c
    /* nop */                                                   // 0x00552e40: nop 
label_0x552e44:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x00552e44: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x552e5c;                           // 0x00552e48: beqz $v0, 0x552e5c
    /* nop */                                                   // 0x00552e4c: nop 
    v0 = v0 + -1;                                               // 0x00552e50: addiu $v0, $v0, -1
    goto label_0x552f78;                                        // 0x00552e54: b 0x552f78
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00552e58: sw $v0, 0x24($s0)
label_0x552e5c:
    v1 = *(uint16_t*)((s0) + 0xe);                              // 0x00552e5c: lhu $v1, 0xe($s0)
    v0 = v1 & 0x200;                                            // 0x00552e60: andi $v0, $v1, 0x200
    if (v0 == 0) goto label_0x552e9c;                           // 0x00552e64: beqz $v0, 0x552e9c
    v0 = v1 & 0x10;                                             // 0x00552e68: andi $v0, $v1, 0x10
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00552e6c: lw $v0, 0x264($s0)
    if (v0 == 0) goto label_0x552e98;                           // 0x00552e70: beqz $v0, 0x552e98
    /* nop */                                                   // 0x00552e74: nop 
    v0 = 3;                                                     // 0x00552e78: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00552e7c: move $a0, $s0
    func_0055abe0();  // 55abe0                                 // 0x00552e80: jal 0x55abe0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00552e84: sb $v0, 9($s0)
    func_001b8000();  // 1b8000                                 // 0x00552e88: jal 0x1b8000
    a0 = 2;                                                     // 0x00552e8c: addiu $a0, $zero, 2
    goto label_0x55338c;                                        // 0x00552e90: b 0x55338c
    /* nop */                                                   // 0x00552e94: nop 
label_0x552e98:
    v0 = v1 & 0x10;                                             // 0x00552e98: andi $v0, $v1, 0x10
label_0x552e9c:
    if (v0 == 0) goto label_0x552ef0;                           // 0x00552e9c: beqz $v0, 0x552ef0
    v0 = v1 & 0x20;                                             // 0x00552ea0: andi $v0, $v1, 0x20
    func_0055aad0();  // 55aad0                                 // 0x00552ea4: jal 0x55aad0
    a0 = s0;                                                    // 0x00552ea8: move $a0, $s0
    func_001b8000();  // 1b8000                                 // 0x00552eac: jal 0x1b8000
    a0 = 1;                                                     // 0x00552eb0: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x00552eb4: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x00552eb8: addiu $v1, $zero, 4
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x00552ebc: sw $v0, 0x28($s0)
    a0 = 7;                                                     // 0x00552ec0: addiu $a0, $zero, 7
    v0 = 0x14;                                                  // 0x00552ec4: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00552ec8: sb $v1, 9($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x00552ecc: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00552ed0: sw $v0, 0x24($s0)
    a0 = 0;                                                     // 0x00552ed4: move $a0, $zero
    a1 = 0;                                                     // 0x00552ed8: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x00552edc: jal 0x1addd0
    a2 = 0x14;                                                  // 0x00552ee0: addiu $a2, $zero, 0x14
    goto label_0x55338c;                                        // 0x00552ee4: b 0x55338c
    /* nop */                                                   // 0x00552ee8: nop 
    v0 = v1 & 0x20;                                             // 0x00552eec: andi $v0, $v1, 0x20
label_0x552ef0:
    if (v0 == 0) goto label_0x552f28;                           // 0x00552ef0: beqz $v0, 0x552f28
    /* nop */                                                   // 0x00552ef4: nop 
    func_0055aad0();  // 55aad0                                 // 0x00552ef8: jal 0x55aad0
    a0 = s0;                                                    // 0x00552efc: move $a0, $s0
    func_001b8000();  // 1b8000                                 // 0x00552f00: jal 0x1b8000
    a0 = 7;                                                     // 0x00552f04: addiu $a0, $zero, 7
    v1 = 4;                                                     // 0x00552f08: addiu $v1, $zero, 4
    v0 = 0x14;                                                  // 0x00552f0c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00552f10: sb $v1, 9($s0)
    a0 = 7;                                                     // 0x00552f14: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00552f18: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00552f1c: sw $v0, 0x24($s0)
    goto label_0x55338c;                                        // 0x00552f20: b 0x55338c
    /* nop */                                                   // 0x00552f24: nop 
label_0x552f28:
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x00552f28: lhu $a0, 0x10($s0)
    v0 = a0 & 8;                                                // 0x00552f2c: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x552f58;                           // 0x00552f30: beqz $v0, 0x552f58
    v0 = a0 & 4;                                                // 0x00552f34: andi $v0, $a0, 4
    v0 = *(int32_t*)((s0) + 0x260);                             // 0x00552f38: lw $v0, 0x260($s0)
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00552f3c: lw $v1, 0x264($s0)
    v0 = v0 + -1;                                               // 0x00552f40: addiu $v0, $v0, -1
    if (v1 == v0) goto label_0x552f54;                          // 0x00552f44: beq $v1, $v0, 0x552f54
    /* nop */                                                   // 0x00552f48: nop 
    goto label_0x553394;                                        // 0x00552f4c: b 0x553394
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00552f50: sb $zero, 0xa($s0)
label_0x552f54:
    v0 = a0 & 4;                                                // 0x00552f54: andi $v0, $a0, 4
label_0x552f58:
    if (v0 == 0) goto label_0x552f78;                           // 0x00552f58: beqz $v0, 0x552f78
    /* nop */                                                   // 0x00552f5c: nop 
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00552f60: lw $v0, 0x264($s0)
    if (v0 == 0) goto label_0x552f7c;                           // 0x00552f64: beqz $v0, 0x552f7c
    a0 = s0 + 0x13b8;                                           // 0x00552f68: addiu $a0, $s0, 0x13b8
    v0 = 1;                                                     // 0x00552f6c: addiu $v0, $zero, 1
    goto label_0x553394;                                        // 0x00552f70: b 0x553394
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00552f74: sb $v0, 0xa($s0)
label_0x552f78:
    a0 = s0 + 0x13b8;                                           // 0x00552f78: addiu $a0, $s0, 0x13b8
label_0x552f7c:
    func_0055a8a0();  // 55a8a0                                 // 0x00552f7c: jal 0x55a8a0
    a1 = 0x24;                                                  // 0x00552f80: addiu $a1, $zero, 0x24
    a0 = s0 + 0x1400;                                           // 0x00552f84: addiu $a0, $s0, 0x1400
    func_0055a8a0();  // 55a8a0                                 // 0x00552f88: jal 0x55a8a0
    a1 = 0x25;                                                  // 0x00552f8c: addiu $a1, $zero, 0x25
    v1 = 1;                                                     // 0x00552f90: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x13ba) = v1;                           // 0x00552f94: sh $v1, 0x13ba($s0)
    *(uint16_t*)((s0) + 0x1402) = v1;                           // 0x00552f98: sh $v1, 0x1402($s0)
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00552f9c: lw $v1, 0x264($s0)
    if (v1 != 0) goto label_0x552fac;                           // 0x00552fa0: bnez $v1, 0x552fac
    /* nop */                                                   // 0x00552fa4: nop 
    *(uint16_t*)((s0) + 0x13ba) = 0;                            // 0x00552fa8: sh $zero, 0x13ba($s0)
label_0x552fac:
    v1 = *(int32_t*)((s0) + 0x260);                             // 0x00552fac: lw $v1, 0x260($s0)
    a0 = *(int32_t*)((s0) + 0x264);                             // 0x00552fb0: lw $a0, 0x264($s0)
    v1 = v1 + -1;                                               // 0x00552fb4: addiu $v1, $v1, -1
    if (a0 != v1) goto label_0x5533c0;                          // 0x00552fb8: bne $a0, $v1, 0x5533c0
    /* nop */                                                   // 0x00552fbc: nop 
    goto label_0x55338c;                                        // 0x00552fc0: b 0x55338c
    *(uint16_t*)((s0) + 0x1402) = 0;                            // 0x00552fc4: sh $zero, 0x1402($s0)
label_0x552fc8:
    a1 = *(int8_t*)((s0) + 0xa);                                // 0x00552fc8: lb $a1, 0xa($s0)
    func_0055a570();  // 55a570                                 // 0x00552fcc: jal 0x55a570
    a0 = s0;                                                    // 0x00552fd0: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00552fd4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00552fd8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5533c0;                           // 0x00552fdc: bnez $v1, 0x5533c0
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00552fe0: sw $v1, 0x24($s0)
    v0 = *(int8_t*)((s0) + 0xa);                                // 0x00552fe4: lb $v0, 0xa($s0)
    if (v0 != 0) goto label_0x553000;                           // 0x00552fe8: bnez $v0, 0x553000
    /* nop */                                                   // 0x00552fec: nop 
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00552ff0: lw $v0, 0x264($s0)
    v0 = v0 + 1;                                                // 0x00552ff4: addiu $v0, $v0, 1
    goto label_0x55300c;                                        // 0x00552ff8: b 0x55300c
    *(uint32_t*)((s0) + 0x264) = v0;                            // 0x00552ffc: sw $v0, 0x264($s0)
label_0x553000:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553000: lw $v0, 0x264($s0)
    v0 = v0 + -1;                                               // 0x00553004: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x264) = v0;                            // 0x00553008: sw $v0, 0x264($s0)
label_0x55300c:
    a0 = 0;                                                     // 0x0055300c: move $a0, $zero
label_0x553010:
    v0 = a0 << 2;                                               // 0x00553010: sll $v0, $a0, 2
    a1 = s0 + v0;                                               // 0x00553014: addu $a1, $s0, $v0
    a0 = a0 + 1;                                                // 0x00553018: addiu $a0, $a0, 1
    v1 = *(int32_t*)((a1) + 0x7e0);                             // 0x0055301c: lw $v1, 0x7e0($a1)
    v0 = (a0 < 0x23) ? 1 : 0;                                   // 0x00553020: slti $v0, $a0, 0x23
    if (v0 != 0) goto label_0x553010;                           // 0x00553024: bnez $v0, 0x553010
    *(uint32_t*)((a1) + 0x754) = v1;                            // 0x00553028: sw $v1, 0x754($a1)
    func_0055a1b0();  // 55a1b0                                 // 0x0055302c: jal 0x55a1b0
    a0 = s0;                                                    // 0x00553030: move $a0, $s0
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00553034: lb $v1, 9($s0)
    v1 = v1 + -1;                                               // 0x00553038: addiu $v1, $v1, -1
    goto label_0x55338c;                                        // 0x0055303c: b 0x55338c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00553040: sb $v1, 9($s0)
label_0x553044:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553044: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00553048: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0055304c: addu $v0, $v0, $s0
    func_0034e4f0();  // 34e4f0                                 // 0x00553050: jal 0x34e4f0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553054: lw $a0, 0xbc($v0)
    v1 = *(uint16_t*)((s0) + 0xe);                              // 0x00553058: lhu $v1, 0xe($s0)
    v1 = v1 & 0x200;                                            // 0x0055305c: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x5530b0;                           // 0x00553060: beqz $v1, 0x5530b0
    a0 = v0;                                                    // 0x00553064: move $a0, $v0
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553068: lw $v1, 0x264($s0)
    if (v1 == 0) goto label_0x5530b0;                           // 0x0055306c: beqz $v1, 0x5530b0
    /* nop */                                                   // 0x00553070: nop 
    func_0034e530();  // 34e530                                 // 0x00553074: jal 0x34e530
    /* nop */                                                   // 0x00553078: nop 
    if (v0 != 0) goto label_0x5530b0;                           // 0x0055307c: bnez $v0, 0x5530b0
    /* nop */                                                   // 0x00553080: nop 
    v0 = 6;                                                     // 0x00553084: addiu $v0, $zero, 6
    at = 1 << 16;                                               // 0x00553088: lui $at, 1
    a0 = s0;                                                    // 0x0055308c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00553090: sb $v0, 9($s0)
    at = s0 + at;                                               // 0x00553094: addu $at, $s0, $at
    func_0055ada0();  // 55ada0                                 // 0x00553098: jal 0x55ada0
    *(uint32_t*)((at) + -0x5318) = 0;                           // 0x0055309c: sw $zero, -0x5318($at)
    func_001b8000();  // 1b8000                                 // 0x005530a0: jal 0x1b8000
    a0 = 2;                                                     // 0x005530a4: addiu $a0, $zero, 2
    goto label_0x55338c;                                        // 0x005530a8: b 0x55338c
    /* nop */                                                   // 0x005530ac: nop 
label_0x5530b0:
    v1 = *(uint16_t*)((s0) + 0xe);                              // 0x005530b0: lhu $v1, 0xe($s0)
    v1 = v1 & 0x10;                                             // 0x005530b4: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x5530e0;                           // 0x005530b8: beqz $v1, 0x5530e0
    /* nop */                                                   // 0x005530bc: nop 
    v0 = 1;                                                     // 0x005530c0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005530c4: move $a0, $s0
    func_0055aaf0();  // 55aaf0                                 // 0x005530c8: jal 0x55aaf0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005530cc: sb $v0, 9($s0)
    func_001b8000();  // 1b8000                                 // 0x005530d0: jal 0x1b8000
    a0 = 1;                                                     // 0x005530d4: addiu $a0, $zero, 1
    goto label_0x55338c;                                        // 0x005530d8: b 0x55338c
    /* nop */                                                   // 0x005530dc: nop 
label_0x5530e0:
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x005530e0: lhu $a0, 0x10($s0)
    v1 = a0 & 1;                                                // 0x005530e4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x553128;                           // 0x005530e8: beqz $v1, 0x553128
    v1 = a0 & 2;                                                // 0x005530ec: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x005530f0: lui $at, 1
    at = s0 + at;                                               // 0x005530f4: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005530f8: lw $v1, -0x7a8c($at)
    if (v1 <= 0) goto label_0x5533c0;                           // 0x005530fc: blez $v1, 0x5533c0
    /* nop */                                                   // 0x00553100: nop 
    at = 1 << 16;                                               // 0x00553104: lui $at, 1
    v0 = v1 + -1;                                               // 0x00553108: addiu $v0, $v1, -1
    at = s0 + at;                                               // 0x0055310c: addu $at, $s0, $at
    a0 = 2;                                                     // 0x00553110: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00553114: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x00553118: sw $v0, -0x7a8c($at)
    goto label_0x55338c;                                        // 0x0055311c: b 0x55338c
    /* nop */                                                   // 0x00553120: nop 
    v1 = a0 & 2;                                                // 0x00553124: andi $v1, $a0, 2
label_0x553128:
    if (v1 == 0) goto label_0x5533c0;                           // 0x00553128: beqz $v1, 0x5533c0
    /* nop */                                                   // 0x0055312c: nop 
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553130: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00553134: lui $at, 1
    at = s0 + at;                                               // 0x00553138: addu $at, $s0, $at
    a1 = *(int32_t*)((at) + -0x7a8c);                           // 0x0055313c: lw $a1, -0x7a8c($at)
    v1 = v1 << 2;                                               // 0x00553140: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553144: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00553148: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x0055314c: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00553150: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x00553154: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553158: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x0055315c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x00553160: lw $v1, -0x7c30($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00553164: slt $at, $a0, $v1
    if (at == 0) goto label_0x5533c0;                           // 0x00553168: beqz $at, 0x5533c0
    /* nop */                                                   // 0x0055316c: nop 
    at = 1 << 16;                                               // 0x00553170: lui $at, 1
    v0 = a1 + 1;                                                // 0x00553174: addiu $v0, $a1, 1
    at = s0 + at;                                               // 0x00553178: addu $at, $s0, $at
    a0 = 2;                                                     // 0x0055317c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00553180: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x00553184: sw $v0, -0x7a8c($at)
    goto label_0x55338c;                                        // 0x00553188: b 0x55338c
    /* nop */                                                   // 0x0055318c: nop 
label_0x553190:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00553190: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00553194: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5533c0;                           // 0x00553198: bnez $v1, 0x5533c0
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0055319c: sw $v1, 0x24($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005531a0: lw $a0, 0x28($s0)
    v1 = 1;                                                     // 0x005531a4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5531e0;                          // 0x005531a8: bne $a0, $v1, 0x5531e0
    /* nop */                                                   // 0x005531ac: nop 
    func_001b7a70();  // 1b7a70                                 // 0x005531b0: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x005531b4: addiu $a0, $zero, 0xe
    if (v0 == 0) goto label_0x5531cc;                           // 0x005531b8: beqz $v0, 0x5531cc
    /* nop */                                                   // 0x005531bc: nop 
    v1 = 1;                                                     // 0x005531c0: addiu $v1, $zero, 1
    goto label_0x5531e4;                                        // 0x005531c4: b 0x5531e4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005531c8: sw $v1, 0x24($s0)
label_0x5531cc:
    func_0034d560();  // 34d560                                 // 0x005531cc: jal 0x34d560
    /* nop */                                                   // 0x005531d0: nop 
    v1 = 0xa;                                                   // 0x005531d4: addiu $v1, $zero, 0xa
    goto label_0x5531e4;                                        // 0x005531d8: b 0x5531e4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005531dc: sw $v1, 0x24($s0)
label_0x5531e0:
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005531e0: sw $v1, 0x24($s0)
label_0x5531e4:
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005531e4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005531e8: addiu $v1, $v1, 1
    goto label_0x5533c0;                                        // 0x005531ec: b 0x5533c0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005531f0: sb $v1, 9($s0)
label_0x5531f4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005531f4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005531f8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5533c0;                           // 0x005531fc: bnez $v1, 0x5533c0
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00553200: sw $v1, 0x24($s0)
    a0 = 0x55 << 16;                                            // 0x00553204: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00553208: jal 0x1af2f0
    a0 = 0x00553420;  // a0 + 0x3420                            // 0x0055320c: addiu $a0, $a0, 0x3420
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00553210: lw $v1, 0x28($s0)
    v0 = 1;                                                     // 0x00553214: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x553240;                          // 0x00553218: bne $v1, $v0, 0x553240
    /* nop */                                                   // 0x0055321c: nop 
    func_00552630();  // 552630                                 // 0x00553220: jal 0x552630
    a0 = s1;                                                    // 0x00553224: move $a0, $s1
    func_001bbab0();  // 1bbab0                                 // 0x00553228: jal 0x1bbab0
    /* nop */                                                   // 0x0055322c: nop 
    func_005433d0();  // 5433d0                                 // 0x00553230: jal 0x5433d0
    a0 = s1;                                                    // 0x00553234: move $a0, $s1
    goto label_0x553274;                                        // 0x00553238: b 0x553274
    /* nop */                                                   // 0x0055323c: nop 
label_0x553240:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553240: lw $v0, 0x264($s0)
    at = 0x31 << 16;                                            // 0x00553244: lui $at, 0x31
    v0 = v0 << 2;                                               // 0x00553248: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0055324c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553250: lw $v0, 0xbc($v0)
    g_00308076 = v0;  // Global at 0x00308076                   // 0x00553254: sb $v0, -0x7f8a($at)
    at = 0x31 << 16;                                            // 0x00553258: lui $at, 0x31
    func_0034e4f0();  // 34e4f0                                 // 0x0055325c: jal 0x34e4f0
    a0 = g_00308076;  // Global at 0x00308076                   // 0x00553260: lbu $a0, -0x7f8a($at)
    at = 0x31 << 16;                                            // 0x00553264: lui $at, 0x31
    a0 = s0;                                                    // 0x00553268: move $a0, $s0
    func_00552b70();  // 552b70                                 // 0x0055326c: jal 0x552b70
    g_00308073 = v0;  // Global at 0x00308073                   // 0x00553270: sb $v0, -0x7f8d($at)
label_0x553274:
    goto label_0x5533c4;                                        // 0x00553274: b 0x5533c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00553278: ld $ra, 0x20($sp)
label_0x55327c:
    a0 = *(uint16_t*)((s0) + 0xe);                              // 0x0055327c: lhu $a0, 0xe($s0)
    v1 = a0 & 0x200;                                            // 0x00553280: andi $v1, $a0, 0x200
    if (v1 == 0) goto label_0x5532bc;                           // 0x00553284: beqz $v1, 0x5532bc
    v1 = a0 & 0x10;                                             // 0x00553288: andi $v1, $a0, 0x10
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x0055328c: lw $v1, 0x264($s0)
    if (v1 == 0) goto label_0x5532b8;                           // 0x00553290: beqz $v1, 0x5532b8
    /* nop */                                                   // 0x00553294: nop 
    v0 = 3;                                                     // 0x00553298: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x0055329c: move $a0, $s0
    func_0055adb0();  // 55adb0                                 // 0x005532a0: jal 0x55adb0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005532a4: sb $v0, 9($s0)
    func_001b8000();  // 1b8000                                 // 0x005532a8: jal 0x1b8000
    a0 = 2;                                                     // 0x005532ac: addiu $a0, $zero, 2
    goto label_0x55338c;                                        // 0x005532b0: b 0x55338c
    /* nop */                                                   // 0x005532b4: nop 
label_0x5532b8:
    v1 = a0 & 0x10;                                             // 0x005532b8: andi $v1, $a0, 0x10
label_0x5532bc:
    if (v1 == 0) goto label_0x5532e4;                           // 0x005532bc: beqz $v1, 0x5532e4
    /* nop */                                                   // 0x005532c0: nop 
    v0 = 1;                                                     // 0x005532c4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005532c8: move $a0, $s0
    func_0055aaf0();  // 55aaf0                                 // 0x005532cc: jal 0x55aaf0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005532d0: sb $v0, 9($s0)
    func_001b8000();  // 1b8000                                 // 0x005532d4: jal 0x1b8000
    a0 = 1;                                                     // 0x005532d8: addiu $a0, $zero, 1
    goto label_0x55338c;                                        // 0x005532dc: b 0x55338c
    /* nop */                                                   // 0x005532e0: nop 
label_0x5532e4:
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x005532e4: lhu $a0, 0x10($s0)
    v1 = a0 & 1;                                                // 0x005532e8: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x55332c;                           // 0x005532ec: beqz $v1, 0x55332c
    v1 = a0 & 2;                                                // 0x005532f0: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x005532f4: lui $at, 1
    at = s0 + at;                                               // 0x005532f8: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x005532fc: lw $v1, -0x5318($at)
    if (v1 <= 0) goto label_0x5533c0;                           // 0x00553300: blez $v1, 0x5533c0
    /* nop */                                                   // 0x00553304: nop 
    at = 1 << 16;                                               // 0x00553308: lui $at, 1
    v0 = v1 + -1;                                               // 0x0055330c: addiu $v0, $v1, -1
    at = s0 + at;                                               // 0x00553310: addu $at, $s0, $at
    a0 = 2;                                                     // 0x00553314: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00553318: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x0055331c: sw $v0, -0x5318($at)
    goto label_0x55338c;                                        // 0x00553320: b 0x55338c
    /* nop */                                                   // 0x00553324: nop 
    v1 = a0 & 2;                                                // 0x00553328: andi $v1, $a0, 2
label_0x55332c:
    if (v1 == 0) goto label_0x5533c0;                           // 0x0055332c: beqz $v1, 0x5533c0
    /* nop */                                                   // 0x00553330: nop 
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553334: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00553338: lui $at, 1
    at = s0 + at;                                               // 0x0055333c: addu $at, $s0, $at
    a1 = *(int32_t*)((at) + -0x5318);                           // 0x00553340: lw $a1, -0x5318($at)
    v1 = v1 << 2;                                               // 0x00553344: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553348: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055334c: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00553350: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00553354: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x00553358: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x0055335c: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00553360: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00553364: lw $v1, -0x53a4($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00553368: slt $at, $a0, $v1
    if (at == 0) goto label_0x5533c0;                           // 0x0055336c: beqz $at, 0x5533c0
    /* nop */                                                   // 0x00553370: nop 
    at = 1 << 16;                                               // 0x00553374: lui $at, 1
    v0 = a1 + 1;                                                // 0x00553378: addiu $v0, $a1, 1
    at = s0 + at;                                               // 0x0055337c: addu $at, $s0, $at
    a0 = 2;                                                     // 0x00553380: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00553384: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x00553388: sw $v0, -0x5318($at)
label_0x55338c:
    goto label_0x5533c0;                                        // 0x0055338c: b 0x5533c0
    /* nop */                                                   // 0x00553390: nop 
label_0x553394:
    func_0055aad0();  // 55aad0                                 // 0x00553394: jal 0x55aad0
    a0 = s0;                                                    // 0x00553398: move $a0, $s0
    func_001b8000();  // 1b8000                                 // 0x0055339c: jal 0x1b8000
    a0 = 6;                                                     // 0x005533a0: addiu $a0, $zero, 6
    v0 = 8;                                                     // 0x005533a4: addiu $v0, $zero, 8
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005533a8: sw $v0, 0x24($s0)
    a1 = *(int8_t*)((s0) + 0xa);                                // 0x005533ac: lb $a1, 0xa($s0)
    func_0055a310();  // 55a310                                 // 0x005533b0: jal 0x55a310
    a0 = s0;                                                    // 0x005533b4: move $a0, $s0
    v1 = 2;                                                     // 0x005533b8: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005533bc: sb $v1, 9($s0)
label_0x5533c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005533c0: ld $ra, 0x20($sp)
label_0x5533c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005533c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005533c8: lq $s0, 0($sp)
    return;                                                     // 0x005533cc: jr $ra
    sp = sp + 0x30;                                             // 0x005533d0: addiu $sp, $sp, 0x30
}