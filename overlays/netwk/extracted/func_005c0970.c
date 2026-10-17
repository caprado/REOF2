void func_005c0970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c0970: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c0974: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0978: sq $s0, 0($sp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c097c: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x20);                               // 0x005c0980: lb $v1, 0x20($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x005c0984: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x5c099c;                           // 0x005c0988: bnez $v0, 0x5c099c
    v0 = (v1 < 0xc) ? 1 : 0;                                    // 0x005c098c: slti $v0, $v1, 0xc
    at = (v1 < 9) ? 1 : 0;                                      // 0x005c0990: slti $at, $v1, 9
    if (at != 0) goto label_0x5c09ac;                           // 0x005c0994: bnez $at, 0x5c09ac
    /* nop */                                                   // 0x005c0998: nop 
label_0x5c099c:
    if (v0 != 0) goto label_0x5c09d8;                           // 0x005c099c: bnez $v0, 0x5c09d8
    at = (v1 < 0xe) ? 1 : 0;                                    // 0x005c09a0: slti $at, $v1, 0xe
    if (at == 0) goto label_0x5c09d8;                           // 0x005c09a4: beqz $at, 0x5c09d8
    /* nop */                                                   // 0x005c09a8: nop 
label_0x5c09ac:
    func_005c1e10();  // 5c1e10                                 // 0x005c09ac: jal 0x5c1e10
    /* nop */                                                   // 0x005c09b0: nop 
    if (v0 == 0) goto label_0x5c09d8;                           // 0x005c09b4: beqz $v0, 0x5c09d8
    /* nop */                                                   // 0x005c09b8: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c09bc: lw $v0, -0x5c20($gp)
    a0 = 0xf;                                                   // 0x005c09c0: addiu $a0, $zero, 0xf
    v1 = 7;                                                     // 0x005c09c4: addiu $v1, $zero, 7
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c09c8: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c09cc: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c09d0: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c09d4: sb $v1, 0x4e($v0)
label_0x5c09d8:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c09d8: lw $v0, -0x5c20($gp)
    a2 = *(int8_t*)((v0) + 0x20);                               // 0x005c09dc: lb $a2, 0x20($v0)
    at = ((unsigned)a2 < (unsigned)0x14) ? 1 : 0;               // 0x005c09e0: sltiu $at, $a2, 0x14
    if (at == 0) goto label_0x5c1dc8;                           // 0x005c09e4: beqz $at, 0x5c1dc8
    v1 = v0 + 0x20;                                             // 0x005c09e8: addiu $v1, $v0, 0x20
    a1 = 0x60 << 16;                                            // 0x005c09ec: lui $a1, 0x60
    a0 = a2 << 2;                                               // 0x005c09f0: sll $a0, $a2, 2
    a1 = 0x005fc430;  // a1 + -0x3bd0                           // 0x005c09f4: addiu $a1, $a1, -0x3bd0
    a0 = a0 + a1;                                               // 0x005c09f8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005c09fc: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x005c0a00: jr $a0
    /* nop */                                                   // 0x005c0a04: nop 
    v0 = a2 + 1;                                                // 0x005c0a08: addiu $v0, $a2, 1
    a0 = 1;                                                     // 0x005c0a0c: addiu $a0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c0a10: sb $v0, 0($v1)
label_0x5c0a14:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a14: lw $v0, -0x5c20($gp)
    v0 = v0 + a0;                                               // 0x005c0a18: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005c0a1c: sb $zero, 0x10($v0)
    a0 = a0 + 1;                                                // 0x005c0a20: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x005c0a24: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x5c0a14;                           // 0x005c0a28: bnez $v0, 0x5c0a14
    /* nop */                                                   // 0x005c0a2c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a30: lw $v0, -0x5c20($gp)
    func_005c81d0();  // 5c81d0                                 // 0x005c0a34: jal 0x5c81d0
    a0 = v0 + 0x10d8;                                           // 0x005c0a38: addiu $a0, $v0, 0x10d8
    func_005c52c0();  // 5c52c0                                 // 0x005c0a3c: jal 0x5c52c0
    /* nop */                                                   // 0x005c0a40: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a44: lw $v0, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c0a48: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x4a) = v1;                              // 0x005c0a4c: sb $v1, 0x4a($v0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a50: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x10);                               // 0x005c0a54: lb $v0, 0x10($v1)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c0a58: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c0a68;                           // 0x005c0a5c: bnez $v0, 0x5c0a68
    v0 = 2;                                                     // 0x005c0a60: addiu $v0, $zero, 2
    v0 = 4;                                                     // 0x005c0a64: addiu $v0, $zero, 4
label_0x5c0a68:
    *(uint8_t*)((v1) + 0x4b) = v0;                              // 0x005c0a68: sb $v0, 0x4b($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a6c: lw $v0, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c0a70: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x4c) = v1;                              // 0x005c0a74: sb $v1, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a78: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = v1;                              // 0x005c0a7c: sb $v1, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a80: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = v1;                              // 0x005c0a84: sb $v1, 0x4f($v0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0a88: lw $v1, -0x5c20($gp)
    a0 = *(int8_t*)((v1) + 0x10);                               // 0x005c0a8c: lb $a0, 0x10($v1)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x005c0a90: slti $v0, $a0, 2
    if (v0 != 0) goto label_0x5c0aa0;                           // 0x005c0a94: bnez $v0, 0x5c0aa0
    /* nop */                                                   // 0x005c0a98: nop 
    a0 = 2;                                                     // 0x005c0a9c: addiu $a0, $zero, 2
label_0x5c0aa0:
    func_005c1e10();  // 5c1e10                                 // 0x005c0aa0: jal 0x5c1e10
    *(uint8_t*)((v1) + 0x50) = a0;                              // 0x005c0aa4: sb $a0, 0x50($v1)
    if (v0 == 0) goto label_0x5c0ab8;                           // 0x005c0aa8: beqz $v0, 0x5c0ab8
    at = 0x31 << 16;                                            // 0x005c0aac: lui $at, 0x31
    goto label_0x5c1dcc;                                        // 0x005c0ab0: b 0x5c1dcc
    v0 = -2;                                                    // 0x005c0ab4: addiu $v0, $zero, -2
label_0x5c0ab8:
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0ab8: lw $a0, 0x35f0($at)
    v0 = a0 & 0x10;                                             // 0x005c0abc: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x5c0ad0;                           // 0x005c0ac0: beqz $v0, 0x5c0ad0
    v0 = a0 & 0x20;                                             // 0x005c0ac4: andi $v0, $a0, 0x20
    goto label_0x5c1dcc;                                        // 0x005c0ac8: b 0x5c1dcc
    v0 = -1;                                                    // 0x005c0acc: addiu $v0, $zero, -1
label_0x5c0ad0:
    if (v0 == 0) goto label_0x5c0b34;                           // 0x005c0ad0: beqz $v0, 0x5c0b34
    /* nop */                                                   // 0x005c0ad4: nop 
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0ad8: lw $a0, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c0adc: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x005c0ae0: lb $v1, 0x10($a0)
    if (v1 == v0) goto label_0x5c0b18;                          // 0x005c0ae4: beq $v1, $v0, 0x5c0b18
    v0 = 2;                                                     // 0x005c0ae8: addiu $v0, $zero, 2
    if (v1 == 0) goto label_0x5c0afc;                           // 0x005c0aec: beqz $v1, 0x5c0afc
    v0 = 0x13;                                                  // 0x005c0af0: addiu $v0, $zero, 0x13
    goto label_0x5c0b20;                                        // 0x005c0af4: b 0x5c0b20
    v0 = 0x12;                                                  // 0x005c0af8: addiu $v0, $zero, 0x12
label_0x5c0afc:
    v1 = 0x37;                                                  // 0x005c0afc: addiu $v1, $zero, 0x37
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c0b00: sb $v0, 0x20($a0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b04: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0b08: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b0c: lw $v0, -0x5c20($gp)
    goto label_0x5c0b24;                                        // 0x005c0b10: b 0x5c0b24
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005c0b14: sb $zero, 0x1f($v0)
label_0x5c0b18:
    goto label_0x5c0b24;                                        // 0x005c0b18: b 0x5c0b24
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c0b1c: sb $v0, 0x20($a0)
label_0x5c0b20:
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c0b20: sb $v0, 0x20($a0)
label_0x5c0b24:
    func_005c8770();  // 5c8770                                 // 0x005c0b24: jal 0x5c8770
    /* nop */                                                   // 0x005c0b28: nop 
    goto label_0x5c1dcc;                                        // 0x005c0b2c: b 0x5c1dcc
    v0 = 0;                                                     // 0x005c0b30: move $v0, $zero
label_0x5c0b34:
    v0 = a0 & 0x200;                                            // 0x005c0b34: andi $v0, $a0, 0x200
    if (v0 == 0) goto label_0x5c0b80;                           // 0x005c0b38: beqz $v0, 0x5c0b80
    v0 = a0 & 3;                                                // 0x005c0b3c: andi $v0, $a0, 3
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b40: lw $a1, -0x5c20($gp)
    v0 = *(int8_t*)((a1) + 0x10);                               // 0x005c0b44: lb $v0, 0x10($a1)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c0b48: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c1dc8;                           // 0x005c0b4c: bnez $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c0b50: nop 
    v0 = *(int8_t*)((a1) + 0x20);                               // 0x005c0b54: lb $v0, 0x20($a1)
    a0 = 0xd;                                                   // 0x005c0b58: addiu $a0, $zero, 0xd
    v1 = 0x19;                                                  // 0x005c0b5c: addiu $v1, $zero, 0x19
    *(uint8_t*)((a1) + 0x21) = v0;                              // 0x005c0b60: sb $v0, 0x21($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b64: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c0b68: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b6c: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c0b70: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0b74: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c0b78: b 0x5c1dc8
    /* nop */                                                   // 0x005c0b7c: nop 
label_0x5c0b80:
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c0b80: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c0b84: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0b88: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x10);                               // 0x005c0b8c: lb $v0, 0x10($v1)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c0b90: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c0c68;                           // 0x005c0b94: bnez $v0, 0x5c0c68
    a1 = v1 + 0x13;                                             // 0x005c0b98: addiu $a1, $v1, 0x13
    v1 = *(int8_t*)((v1) + 0x13);                               // 0x005c0b9c: lb $v1, 0x13($v1)
    if (v1 <= 0) goto label_0x5c0bb8;                           // 0x005c0ba0: blez $v1, 0x5c0bb8
    v0 = a0 & 1;                                                // 0x005c0ba4: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x5c0bb8;                           // 0x005c0ba8: beqz $v0, 0x5c0bb8
    /* nop */                                                   // 0x005c0bac: nop 
    v0 = v1 + -1;                                               // 0x005c0bb0: addiu $v0, $v1, -1
    *(uint8_t*)(a1) = v0;                                       // 0x005c0bb4: sb $v0, 0($a1)
label_0x5c0bb8:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0bb8: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x13);                               // 0x005c0bbc: lb $v1, 0x13($v0)
    a0 = v0 + 0x13;                                             // 0x005c0bc0: addiu $a0, $v0, 0x13
    v0 = *(int8_t*)((v0) + 0x24);                               // 0x005c0bc4: lb $v0, 0x24($v0)
    v0 = v0 + -1;                                               // 0x005c0bc8: addiu $v0, $v0, -1
    at = (v1 < v0) ? 1 : 0;                                     // 0x005c0bcc: slt $at, $v1, $v0
    if (at == 0) goto label_0x5c0bec;                           // 0x005c0bd0: beqz $at, 0x5c0bec
    at = 0x31 << 16;                                            // 0x005c0bd4: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0bd8: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c0bdc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c0bec;                           // 0x005c0be0: beqz $v0, 0x5c0bec
    v0 = v1 + 1;                                                // 0x005c0be4: addiu $v0, $v1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x005c0be8: sb $v0, 0($a0)
label_0x5c0bec:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0bec: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x14);                               // 0x005c0bf0: lb $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x005c0bf4: addiu $a0, $v0, 0x14
    v0 = *(int8_t*)((v0) + 0x13);                               // 0x005c0bf8: lb $v0, 0x13($v0)
    v0 = v0 - v1;                                               // 0x005c0bfc: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x5c0c24;                           // 0x005c0c00: bgez $v0, 0x5c0c24
    /* nop */                                                   // 0x005c0c04: nop 
    if (v1 <= 0) goto label_0x5c0c24;                           // 0x005c0c08: blez $v1, 0x5c0c24
    at = 0x31 << 16;                                            // 0x005c0c0c: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0c10: lw $v0, 0x35f0($at)
    v0 = v0 & 1;                                                // 0x005c0c14: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5c0c24;                           // 0x005c0c18: beqz $v0, 0x5c0c24
    v0 = v1 + -1;                                               // 0x005c0c1c: addiu $v0, $v1, -1
    *(uint8_t*)(a0) = v0;                                       // 0x005c0c20: sb $v0, 0($a0)
label_0x5c0c24:
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0c24: lw $a0, -0x5c20($gp)
    v0 = *(int8_t*)((a0) + 0x13);                               // 0x005c0c28: lb $v0, 0x13($a0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c0c2c: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c0c68;                           // 0x005c0c30: bnez $v0, 0x5c0c68
    /* nop */                                                   // 0x005c0c34: nop 
    v0 = *(int8_t*)((a0) + 0x24);                               // 0x005c0c38: lb $v0, 0x24($a0)
    v1 = *(int8_t*)((a0) + 0x14);                               // 0x005c0c3c: lb $v1, 0x14($a0)
    v0 = v0 + -2;                                               // 0x005c0c40: addiu $v0, $v0, -2
    at = (v1 < v0) ? 1 : 0;                                     // 0x005c0c44: slt $at, $v1, $v0
    if (at == 0) goto label_0x5c0c68;                           // 0x005c0c48: beqz $at, 0x5c0c68
    a1 = a0 + 0x14;                                             // 0x005c0c4c: addiu $a1, $a0, 0x14
    at = 0x31 << 16;                                            // 0x005c0c50: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0c54: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c0c58: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c0c68;                           // 0x005c0c5c: beqz $v0, 0x5c0c68
    v0 = v1 + 1;                                                // 0x005c0c60: addiu $v0, $v1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005c0c64: sb $v0, 0($a1)
label_0x5c0c68:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0c68: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x005c0c6c: lb $v1, 0x10($v0)
    if (v1 <= 0) goto label_0x5c0c94;                           // 0x005c0c70: blez $v1, 0x5c0c94
    a0 = v0 + 0x10;                                             // 0x005c0c74: addiu $a0, $v0, 0x10
    at = 0x31 << 16;                                            // 0x005c0c78: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0c7c: lw $v0, 0x35f0($at)
    v0 = v0 & 1;                                                // 0x005c0c80: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5c0c94;                           // 0x005c0c84: beqz $v0, 0x5c0c94
    v0 = v1 + -1;                                               // 0x005c0c88: addiu $v0, $v1, -1
    func_005c8760();  // 5c8760                                 // 0x005c0c8c: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c0c90: sb $v0, 0($a0)
label_0x5c0c94:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0c94: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x005c0c98: lb $v1, 0x10($v0)
    a0 = v0 + 0x10;                                             // 0x005c0c9c: addiu $a0, $v0, 0x10
    v0 = *(int8_t*)((v0) + 0x24);                               // 0x005c0ca0: lb $v0, 0x24($v0)
    v0 = v0 + 1;                                                // 0x005c0ca4: addiu $v0, $v0, 1
    at = (v1 < v0) ? 1 : 0;                                     // 0x005c0ca8: slt $at, $v1, $v0
    if (at == 0) goto label_0x5c1dc8;                           // 0x005c0cac: beqz $at, 0x5c1dc8
    at = 0x31 << 16;                                            // 0x005c0cb0: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0cb4: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c0cb8: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c0cbc: beqz $v0, 0x5c1dc8
    v0 = v1 + 1;                                                // 0x005c0cc0: addiu $v0, $v1, 1
    func_005c8760();  // 5c8760                                 // 0x005c0cc4: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c0cc8: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c0ccc: b 0x5c1dc8
    /* nop */                                                   // 0x005c0cd0: nop 
    v0 = a2 + 1;                                                // 0x005c0cd4: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005c0cd8: move $a1, $zero
    *(uint8_t*)(v1) = v0;                                       // 0x005c0cdc: sb $v0, 0($v1)
    v1 = 4;                                                     // 0x005c0ce0: addiu $v1, $zero, 4
    a0 = 3;                                                     // 0x005c0ce4: addiu $a0, $zero, 3
label_0x5c0ce8:
    if (a1 == 0) goto label_0x5c0d0c;                           // 0x005c0ce8: beqz $a1, 0x5c0d0c
    /* nop */                                                   // 0x005c0cec: nop 
    if (a1 == a0) goto label_0x5c0d0c;                          // 0x005c0cf0: beq $a1, $a0, 0x5c0d0c
    /* nop */                                                   // 0x005c0cf4: nop 
    if (a1 == v1) goto label_0x5c0d0c;                          // 0x005c0cf8: beq $a1, $v1, 0x5c0d0c
    /* nop */                                                   // 0x005c0cfc: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d00: lw $v0, -0x5c20($gp)
    v0 = v0 + a1;                                               // 0x005c0d04: addu $v0, $v0, $a1
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005c0d08: sb $zero, 0x10($v0)
label_0x5c0d0c:
    a1 = a1 + 1;                                                // 0x005c0d0c: addiu $a1, $a1, 1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x005c0d10: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x5c0ce8;                           // 0x005c0d14: bnez $v0, 0x5c0ce8
    /* nop */                                                   // 0x005c0d18: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d1c: lw $v0, -0x5c20($gp)
    a1 = 0xd;                                                   // 0x005c0d20: addiu $a1, $zero, 0xd
    a0 = 6;                                                     // 0x005c0d24: addiu $a0, $zero, 6
    v1 = 0x17;                                                  // 0x005c0d28: addiu $v1, $zero, 0x17
    *(uint8_t*)((v0) + 0x20) = a1;                              // 0x005c0d2c: sb $a1, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d30: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c0d34: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d38: lw $v0, -0x5c20($gp)
    func_005c52c0();  // 5c52c0                                 // 0x005c0d3c: jal 0x5c52c0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0d40: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c0d44: b 0x5c1dc8
    /* nop */                                                   // 0x005c0d48: nop 
    v1 = 3;                                                     // 0x005c0d4c: addiu $v1, $zero, 3
    a2 = 2;                                                     // 0x005c0d50: addiu $a2, $zero, 2
    *(uint8_t*)((v0) + 0x4a) = v1;                              // 0x005c0d54: sb $v1, 0x4a($v0)
    a1 = 0x13;                                                  // 0x005c0d58: addiu $a1, $zero, 0x13
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d5c: lw $v0, -0x5c20($gp)
    a0 = 0x15;                                                  // 0x005c0d60: addiu $a0, $zero, 0x15
    v1 = 0x1e;                                                  // 0x005c0d64: addiu $v1, $zero, 0x1e
    *(uint8_t*)((v0) + 0x4b) = a2;                              // 0x005c0d68: sb $a2, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d6c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = a1;                              // 0x005c0d70: sb $a1, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d74: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = a0;                              // 0x005c0d78: sb $a0, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d7c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = v1;                              // 0x005c0d80: sb $v1, 0x4f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d84: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005c0d88: sb $zero, 0x50($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0d8c: lw $v0, -0x5c20($gp)
    func_005c81f0();  // 5c81f0                                 // 0x005c0d90: jal 0x5c81f0
    a0 = v0 + 0x10d8;                                           // 0x005c0d94: addiu $a0, $v0, 0x10d8
    if (v0 < 0) goto label_0x5c1dc8;                            // 0x005c0d98: bltz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c0d9c: nop 
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0da0: lw $a1, -0x5c20($gp)
    a0 = *(uint8_t*)((a1) + 0x10da);                            // 0x005c0da4: lbu $a0, 0x10da($a1)
    v1 = *(uint8_t*)((a1) + 0x10db);                            // 0x005c0da8: lbu $v1, 0x10db($a1)
    v0 = *(uint8_t*)((a1) + 0x25);                              // 0x005c0dac: lbu $v0, 0x25($a1)
    v1 = a0 | v1;                                               // 0x005c0db0: or $v1, $a0, $v1
    v1 = v1 >> 1;                                               // 0x005c0db4: sra $v1, $v1, 1
    v1 = v1 & 3;                                                // 0x005c0db8: andi $v1, $v1, 3
    v0 = v0 | v1;                                               // 0x005c0dbc: or $v0, $v0, $v1
    *(uint8_t*)((a1) + 0x25) = v0;                              // 0x005c0dc0: sb $v0, 0x25($a1)
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0dc4: lw $a0, -0x5c20($gp)
    v0 = *(uint8_t*)((a0) + 0x25);                              // 0x005c0dc8: lbu $v0, 0x25($a0)
    if (v0 == 0) goto label_0x5c0e30;                           // 0x005c0dcc: beqz $v0, 0x5c0e30
    v0 = 0xf;                                                   // 0x005c0dd0: addiu $v0, $zero, 0xf
    v0 = *(int8_t*)((a0) + 0x20);                               // 0x005c0dd4: lb $v0, 0x20($a0)
    a1 = 0;                                                     // 0x005c0dd8: move $a1, $zero
    v1 = 1;                                                     // 0x005c0ddc: addiu $v1, $zero, 1
    v0 = v0 + 1;                                                // 0x005c0de0: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c0de4: sb $v0, 0x20($a0)
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0de8: lw $a2, -0x5c20($gp)
    goto label_0x5c0e0c;                                        // 0x005c0dec: b 0x5c0e0c
    a3 = a2 + 0x25;                                             // 0x005c0df0: addiu $a3, $a2, 0x25
label_0x5c0df4:
    a0 = *(uint8_t*)(a3);                                       // 0x005c0df4: lbu $a0, 0($a3)
    v0 = v1 << a1;                                              // 0x005c0df8: sllv $v0, $v1, $a1
    v0 = a0 & v0;                                               // 0x005c0dfc: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x5c0e1c;                           // 0x005c0e00: bnez $v0, 0x5c0e1c
    v0 = 2;                                                     // 0x005c0e04: addiu $v0, $zero, 2
    a1 = a1 + 1;                                                // 0x005c0e08: addiu $a1, $a1, 1
label_0x5c0e0c:
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x005c0e0c: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x5c0df4;                           // 0x005c0e10: bnez $v0, 0x5c0df4
    /* nop */                                                   // 0x005c0e14: nop 
    v0 = 2;                                                     // 0x005c0e18: addiu $v0, $zero, 2
label_0x5c0e1c:
    if (a1 != v0) goto label_0x5c0e28;                          // 0x005c0e1c: bne $a1, $v0, 0x5c0e28
    /* nop */                                                   // 0x005c0e20: nop 
    a1 = 0;                                                     // 0x005c0e24: move $a1, $zero
label_0x5c0e28:
    goto label_0x5c1dc8;                                        // 0x005c0e28: b 0x5c1dc8
    *(uint8_t*)((a2) + 0x11) = a1;                              // 0x005c0e2c: sb $a1, 0x11($a2)
label_0x5c0e30:
    v1 = 6;                                                     // 0x005c0e30: addiu $v1, $zero, 6
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c0e34: sb $v0, 0x20($a0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0e38: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0e3c: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0e40: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c0e44: b 0x5c1dc8
    /* nop */                                                   // 0x005c0e48: nop 
    at = 0x31 << 16;                                            // 0x005c0e4c: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0e50: lw $a1, 0x35f0($at)
    a0 = a1 & 0x10;                                             // 0x005c0e54: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c0e70;                           // 0x005c0e58: beqz $a0, 0x5c0e70
    a0 = a1 & 0x20;                                             // 0x005c0e5c: andi $a0, $a1, 0x20
    func_005c1de0();  // 5c1de0                                 // 0x005c0e60: jal 0x5c1de0
    a0 = 0xe;                                                   // 0x005c0e64: addiu $a0, $zero, 0xe
    goto label_0x5c1dc8;                                        // 0x005c0e68: b 0x5c1dc8
    /* nop */                                                   // 0x005c0e6c: nop 
label_0x5c0e70:
    if (a0 == 0) goto label_0x5c0ea8;                           // 0x005c0e70: beqz $a0, 0x5c0ea8
    /* nop */                                                   // 0x005c0e74: nop 
    v0 = a2 + 1;                                                // 0x005c0e78: addiu $v0, $a2, 1
    func_005c8770();  // 5c8770                                 // 0x005c0e7c: jal 0x5c8770
    *(uint8_t*)(v1) = v0;                                       // 0x005c0e80: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0e84: lw $v0, -0x5c20($gp)
    a1 = *(int8_t*)((v0) + 0x11);                               // 0x005c0e88: lb $a1, 0x11($v0)
    func_005c84d0();  // 5c84d0                                 // 0x005c0e8c: jal 0x5c84d0
    a0 = v0 + 0x10d8;                                           // 0x005c0e90: addiu $a0, $v0, 0x10d8
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0e94: lw $v0, -0x5c20($gp)
    func_005c85b0();  // 5c85b0                                 // 0x005c0e98: jal 0x5c85b0
    a0 = v0 + 0x10d8;                                           // 0x005c0e9c: addiu $a0, $v0, 0x10d8
    goto label_0x5c1dc8;                                        // 0x005c0ea0: b 0x5c1dc8
    /* nop */                                                   // 0x005c0ea4: nop 
label_0x5c0ea8:
    v1 = a1 & 3;                                                // 0x005c0ea8: andi $v1, $a1, 3
    if (v1 == 0) goto label_0x5c1dc8;                           // 0x005c0eac: beqz $v1, 0x5c1dc8
    /* nop */                                                   // 0x005c0eb0: nop 
    a0 = *(int8_t*)((v0) + 0x11);                               // 0x005c0eb4: lb $a0, 0x11($v0)
    t0 = a1 & 1;                                                // 0x005c0eb8: andi $t0, $a1, 1
    a3 = *(uint8_t*)((v0) + 0x25);                              // 0x005c0ebc: lbu $a3, 0x25($v0)
    a2 = v0 + 0x11;                                             // 0x005c0ec0: addiu $a2, $v0, 0x11
    a1 = a1 & 2;                                                // 0x005c0ec4: andi $a1, $a1, 2
    s0 = a0;                                                    // 0x005c0ec8: move $s0, $a0
    v1 = 1;                                                     // 0x005c0ecc: addiu $v1, $zero, 1
label_0x5c0ed0:
    if (t0 == 0) goto label_0x5c0edc;                           // 0x005c0ed0: beqz $t0, 0x5c0edc
    /* nop */                                                   // 0x005c0ed4: nop 
    s0 = s0 + -1;                                               // 0x005c0ed8: addiu $s0, $s0, -1
label_0x5c0edc:
    if (a1 == 0) goto label_0x5c0eec;                           // 0x005c0edc: beqz $a1, 0x5c0eec
    v0 = s0 + 2;                                                // 0x005c0ee0: addiu $v0, $s0, 2
    s0 = s0 + 1;                                                // 0x005c0ee4: addiu $s0, $s0, 1
    v0 = s0 + 2;                                                // 0x005c0ee8: addiu $v0, $s0, 2
label_0x5c0eec:
    if (v0 >= 0) goto label_0x5c0f00;                           // 0x005c0eec: bgez $v0, 0x5c0f00
    s0 = v0 & 1;                                                // 0x005c0ef0: andi $s0, $v0, 1
    if (s0 == 0) goto label_0x5c0f04;                           // 0x005c0ef4: beqz $s0, 0x5c0f04
    v0 = v1 << s0;                                              // 0x005c0ef8: sllv $v0, $v1, $s0
    s0 = s0 + -2;                                               // 0x005c0efc: addiu $s0, $s0, -2
label_0x5c0f00:
    v0 = v1 << s0;                                              // 0x005c0f00: sllv $v0, $v1, $s0
label_0x5c0f04:
    v0 = a3 & v0;                                               // 0x005c0f04: and $v0, $a3, $v0
    if (v0 != 0) goto label_0x5c0f20;                           // 0x005c0f08: bnez $v0, 0x5c0f20
    v0 = (int64_t)a0 << 0x38;                                   // 0x005c0f0c: dsll32 $v0, $a0, 0x18
    v0 = *(int8_t*)(a2);                                        // 0x005c0f10: lb $v0, 0($a2)
    if (s0 != v0) goto label_0x5c0ed0;                          // 0x005c0f14: bne $s0, $v0, 0x5c0ed0
    /* nop */                                                   // 0x005c0f18: nop 
    v0 = (int64_t)a0 << 0x38;                                   // 0x005c0f1c: dsll32 $v0, $a0, 0x18
label_0x5c0f20:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005c0f20: dsra32 $v0, $v0, 0x18
    if (v0 == s0) goto label_0x5c0f34;                          // 0x005c0f24: beq $v0, $s0, 0x5c0f34
    /* nop */                                                   // 0x005c0f28: nop 
    func_005c8760();  // 5c8760                                 // 0x005c0f2c: jal 0x5c8760
    /* nop */                                                   // 0x005c0f30: nop 
label_0x5c0f34:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0f34: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c0f38: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x11) = s0;                              // 0x005c0f3c: sb $s0, 0x11($v0)
    func_005c85c0();  // 5c85c0                                 // 0x005c0f40: jal 0x5c85c0
    a0 = v0 + 0x10d8;                                           // 0x005c0f44: addiu $a0, $v0, 0x10d8
    v1 = -2;                                                    // 0x005c0f48: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5c1dc8;                          // 0x005c0f4c: beq $v0, $v1, 0x5c1dc8
    s0 = v0;                                                    // 0x005c0f50: move $s0, $v0
    func_005c87a0();  // 5c87a0                                 // 0x005c0f54: jal 0x5c87a0
    /* nop */                                                   // 0x005c0f58: nop 
    v0 = -5;                                                    // 0x005c0f5c: addiu $v0, $zero, -5
    if (s0 == v0) goto label_0x5c0fc8;                          // 0x005c0f60: beq $s0, $v0, 0x5c0fc8
    v0 = -7;                                                    // 0x005c0f64: addiu $v0, $zero, -7
    if (s0 == v0) goto label_0x5c0fac;                          // 0x005c0f68: beq $s0, $v0, 0x5c0fac
    /* nop */                                                   // 0x005c0f6c: nop 
    v0 = -1;                                                    // 0x005c0f70: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5c0f84;                          // 0x005c0f74: beq $s0, $v0, 0x5c0f84
    /* nop */                                                   // 0x005c0f78: nop 
    goto label_0x5c0ff4;                                        // 0x005c0f7c: b 0x5c0ff4
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0f80: lw $v0, -0x5c20($gp)
label_0x5c0f84:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0f84: lw $v0, -0x5c20($gp)
    a1 = 0xd;                                                   // 0x005c0f88: addiu $a1, $zero, 0xd
    a0 = 6;                                                     // 0x005c0f8c: addiu $a0, $zero, 6
    v1 = 0x17;                                                  // 0x005c0f90: addiu $v1, $zero, 0x17
    *(uint8_t*)((v0) + 0x20) = a1;                              // 0x005c0f94: sb $a1, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0f98: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c0f9c: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fa0: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c0fa4: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0fa8: sb $v1, 0x4e($v0)
label_0x5c0fac:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fac: lw $v0, -0x5c20($gp)
    a0 = 0xf;                                                   // 0x005c0fb0: addiu $a0, $zero, 0xf
    v1 = 0x2c;                                                  // 0x005c0fb4: addiu $v1, $zero, 0x2c
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c0fb8: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fbc: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c0fc0: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0fc4: sb $v1, 0x4e($v0)
label_0x5c0fc8:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fc8: lw $v0, -0x5c20($gp)
    a0 = 0x10;                                                  // 0x005c0fcc: addiu $a0, $zero, 0x10
    v1 = 0xa;                                                   // 0x005c0fd0: addiu $v1, $zero, 0xa
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c0fd4: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fd8: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0fdc: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0fe0: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0fe4: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005c0fe8: sb $zero, 0x1f($v0)
    goto label_0x5c1dc8;                                        // 0x005c0fec: b 0x5c1dc8
    /* nop */                                                   // 0x005c0ff0: nop 
label_0x5c0ff4:
    a0 = 0xf;                                                   // 0x005c0ff4: addiu $a0, $zero, 0xf
    v1 = 0x22;                                                  // 0x005c0ff8: addiu $v1, $zero, 0x22
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c0ffc: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1000: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c1004: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1008: sb $v1, 0x4e($v0)
    v1 = 0xf;                                                   // 0x005c100c: addiu $v1, $zero, 0xf
    a2 = 2;                                                     // 0x005c1010: addiu $a2, $zero, 2
    *(uint8_t*)((v0) + 0x4a) = v1;                              // 0x005c1014: sb $v1, 0x4a($v0)
    a1 = 0x13;                                                  // 0x005c1018: addiu $a1, $zero, 0x13
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c101c: lw $v0, -0x5c20($gp)
    a0 = 0x16;                                                  // 0x005c1020: addiu $a0, $zero, 0x16
    v1 = 0x1f;                                                  // 0x005c1024: addiu $v1, $zero, 0x1f
    at = 0x31 << 16;                                            // 0x005c1028: lui $at, 0x31
    *(uint8_t*)((v0) + 0x4b) = a2;                              // 0x005c102c: sb $a2, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1030: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = a1;                              // 0x005c1034: sb $a1, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1038: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = a0;                              // 0x005c103c: sb $a0, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1040: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = v1;                              // 0x005c1044: sb $v1, 0x4f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1048: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005c104c: sb $zero, 0x50($v0)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1050: lw $v1, 0x35f0($at)
    v0 = v1 & 0x10;                                             // 0x005c1054: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c1070;                           // 0x005c1058: beqz $v0, 0x5c1070
    a0 = 0xe;                                                   // 0x005c105c: addiu $a0, $zero, 0xe
    func_005c1de0();  // 5c1de0                                 // 0x005c1060: jal 0x5c1de0
    /* nop */                                                   // 0x005c1064: nop 
    goto label_0x5c1dc8;                                        // 0x005c1068: b 0x5c1dc8
    /* nop */                                                   // 0x005c106c: nop 
label_0x5c1070:
    v0 = v1 & 0x20;                                             // 0x005c1070: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x5c109c;                           // 0x005c1074: beqz $v0, 0x5c109c
    v0 = v1 & 8;                                                // 0x005c1078: andi $v0, $v1, 8
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c107c: lw $a0, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c1080: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x15);                               // 0x005c1084: lb $v1, 0x15($a0)
    v0 = v0 - v1;                                               // 0x005c1088: subu $v0, $v0, $v1
    func_005c8770();  // 5c8770                                 // 0x005c108c: jal 0x5c8770
    *(uint32_t*)((a0) + 0xed0) = v0;                            // 0x005c1090: sw $v0, 0xed0($a0)
    goto label_0x5c1dc8;                                        // 0x005c1094: b 0x5c1dc8
    /* nop */                                                   // 0x005c1098: nop 
label_0x5c109c:
    if (v0 == 0) goto label_0x5c10f4;                           // 0x005c109c: beqz $v0, 0x5c10f4
    /* nop */                                                   // 0x005c10a0: nop 
    func_005c8750();  // 5c8750                                 // 0x005c10a4: jal 0x5c8750
    /* nop */                                                   // 0x005c10a8: nop 
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c10ac: lw $a1, -0x5c20($gp)
    v0 = *(int32_t*)((a1) + 0xed0);                             // 0x005c10b0: lw $v0, 0xed0($a1)
    if (v0 == 0) goto label_0x5c10d0;                           // 0x005c10b4: beqz $v0, 0x5c10d0
    v0 = 7;                                                     // 0x005c10b8: addiu $v0, $zero, 7
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x005c10bc: sb $v0, 0x20($a1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c10c0: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x20);                               // 0x005c10c4: lb $v0, 0x20($v1)
    goto label_0x5c1dc8;                                        // 0x005c10c8: b 0x5c1dc8
    *(uint8_t*)((v1) + 0x21) = v0;                              // 0x005c10cc: sb $v0, 0x21($v1)
label_0x5c10d0:
    v0 = *(int8_t*)((a1) + 0x20);                               // 0x005c10d0: lb $v0, 0x20($a1)
    a0 = 8;                                                     // 0x005c10d4: addiu $a0, $zero, 8
    v1 = 0x18;                                                  // 0x005c10d8: addiu $v1, $zero, 0x18
    *(uint8_t*)((a1) + 0x21) = v0;                              // 0x005c10dc: sb $v0, 0x21($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c10e0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c10e4: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c10e8: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c10ec: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c10f0: sb $v1, 0x4e($v0)
label_0x5c10f4:
    v0 = v1 & 3;                                                // 0x005c10f4: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c10f8: beqz $v0, 0x5c1dc8
    v0 = v1 & 1;                                                // 0x005c10fc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c1118;                           // 0x005c1100: beqz $v0, 0x5c1118
    at = 0x31 << 16;                                            // 0x005c1104: lui $at, 0x31
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1108: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x15);                               // 0x005c110c: lb $v0, 0x15($v1)
    v0 = v0 + -1;                                               // 0x005c1110: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0x15) = v0;                              // 0x005c1114: sb $v0, 0x15($v1)
label_0x5c1118:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1118: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c111c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1138;                           // 0x005c1120: beqz $v0, 0x5c1138
    /* nop */                                                   // 0x005c1124: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1128: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x15);                               // 0x005c112c: lb $v0, 0x15($v1)
    v0 = v0 + 1;                                                // 0x005c1130: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x15) = v0;                              // 0x005c1134: sb $v0, 0x15($v1)
label_0x5c1138:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1138: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x15;                                             // 0x005c113c: addiu $a0, $v0, 0x15
    v0 = *(int8_t*)((v0) + 0x15);                               // 0x005c1140: lb $v0, 0x15($v0)
    v1 = v0 + 2;                                                // 0x005c1144: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c115c;                           // 0x005c1148: bgez $v1, 0x5c115c
    v0 = v1 & 1;                                                // 0x005c114c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c115c;                           // 0x005c1150: beqz $v0, 0x5c115c
    /* nop */                                                   // 0x005c1154: nop 
    v0 = v0 + -2;                                               // 0x005c1158: addiu $v0, $v0, -2
label_0x5c115c:
    func_005c8760();  // 5c8760                                 // 0x005c115c: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c1160: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c1164: b 0x5c1dc8
    /* nop */                                                   // 0x005c1168: nop 
    v1 = 0x10;                                                  // 0x005c116c: addiu $v1, $zero, 0x10
    a2 = 2;                                                     // 0x005c1170: addiu $a2, $zero, 2
    *(uint8_t*)((v0) + 0x4a) = v1;                              // 0x005c1174: sb $v1, 0x4a($v0)
    a1 = 0x13;                                                  // 0x005c1178: addiu $a1, $zero, 0x13
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c117c: lw $v0, -0x5c20($gp)
    a0 = 0x17;                                                  // 0x005c1180: addiu $a0, $zero, 0x17
    v1 = 0x20;                                                  // 0x005c1184: addiu $v1, $zero, 0x20
    at = 0x31 << 16;                                            // 0x005c1188: lui $at, 0x31
    *(uint8_t*)((v0) + 0x4b) = a2;                              // 0x005c118c: sb $a2, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1190: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = a1;                              // 0x005c1194: sb $a1, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1198: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = a0;                              // 0x005c119c: sb $a0, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c11a0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = v1;                              // 0x005c11a4: sb $v1, 0x4f($v0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c11a8: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x16);                               // 0x005c11ac: lb $v0, 0x16($v1)
    *(uint8_t*)((v1) + 0x50) = v0;                              // 0x005c11b0: sb $v0, 0x50($v1)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c11b4: lw $v1, 0x35f0($at)
    v0 = v1 & 0x10;                                             // 0x005c11b8: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c11d4;                           // 0x005c11bc: beqz $v0, 0x5c11d4
    a0 = 0xe;                                                   // 0x005c11c0: addiu $a0, $zero, 0xe
    func_005c1de0();  // 5c1de0                                 // 0x005c11c4: jal 0x5c1de0
    /* nop */                                                   // 0x005c11c8: nop 
    goto label_0x5c1dc8;                                        // 0x005c11cc: b 0x5c1dc8
    /* nop */                                                   // 0x005c11d0: nop 
label_0x5c11d4:
    v0 = v1 & 0x20;                                             // 0x005c11d4: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x5c1288;                           // 0x005c11d8: beqz $v0, 0x5c1288
    v0 = v1 & 4;                                                // 0x005c11dc: andi $v0, $v1, 4
    func_005c8770();  // 5c8770                                 // 0x005c11e0: jal 0x5c8770
    /* nop */                                                   // 0x005c11e4: nop 
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c11e8: lw $a1, -0x5c20($gp)
    v0 = 3;                                                     // 0x005c11ec: addiu $v0, $zero, 3
    v1 = *(int8_t*)((a1) + 0x16);                               // 0x005c11f0: lb $v1, 0x16($a1)
    if (v1 == v0) goto label_0x5c1270;                          // 0x005c11f4: beq $v1, $v0, 0x5c1270
    v0 = 0xc;                                                   // 0x005c11f8: addiu $v0, $zero, 0xc
    v0 = 2;                                                     // 0x005c11fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c1254;                          // 0x005c1200: beq $v1, $v0, 0x5c1254
    v0 = 0xb;                                                   // 0x005c1204: addiu $v0, $zero, 0xb
    a0 = 1;                                                     // 0x005c1208: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5c123c;                          // 0x005c120c: beq $v1, $a0, 0x5c123c
    v0 = 0xc;                                                   // 0x005c1210: addiu $v0, $zero, 0xc
    if (v1 == 0) goto label_0x5c1224;                           // 0x005c1214: beqz $v1, 0x5c1224
    v0 = 0xb;                                                   // 0x005c1218: addiu $v0, $zero, 0xb
    goto label_0x5c1dc8;                                        // 0x005c121c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1220: nop 
label_0x5c1224:
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x005c1224: sb $v0, 0x20($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1228: lw $v0, -0x5c20($gp)
    func_005c4780();  // 5c4780                                 // 0x005c122c: jal 0x5c4780
    a1 = v0 + 0xed8;                                            // 0x005c1230: addiu $a1, $v0, 0xed8
    goto label_0x5c1dc8;                                        // 0x005c1234: b 0x5c1dc8
    /* nop */                                                   // 0x005c1238: nop 
label_0x5c123c:
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x005c123c: sb $v0, 0x20($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1240: lw $v0, -0x5c20($gp)
    func_005c4740();  // 5c4740                                 // 0x005c1244: jal 0x5c4740
    a0 = v0 + 0xed4;                                            // 0x005c1248: addiu $a0, $v0, 0xed4
    goto label_0x5c1dc8;                                        // 0x005c124c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1250: nop 
label_0x5c1254:
    a0 = 1;                                                     // 0x005c1254: addiu $a0, $zero, 1
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x005c1258: sb $v0, 0x20($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c125c: lw $v0, -0x5c20($gp)
    func_005c4780();  // 5c4780                                 // 0x005c1260: jal 0x5c4780
    a1 = v0 + 0xfd8;                                            // 0x005c1264: addiu $a1, $v0, 0xfd8
    goto label_0x5c1dc8;                                        // 0x005c1268: b 0x5c1dc8
    /* nop */                                                   // 0x005c126c: nop 
label_0x5c1270:
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x005c1270: sb $v0, 0x20($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1274: lw $v0, -0x5c20($gp)
    func_005c4740();  // 5c4740                                 // 0x005c1278: jal 0x5c4740
    a0 = v0 + 0xed6;                                            // 0x005c127c: addiu $a0, $v0, 0xed6
    goto label_0x5c1dc8;                                        // 0x005c1280: b 0x5c1dc8
    /* nop */                                                   // 0x005c1284: nop 
label_0x5c1288:
    if (v0 == 0) goto label_0x5c12a8;                           // 0x005c1288: beqz $v0, 0x5c12a8
    /* nop */                                                   // 0x005c128c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1290: lw $v0, -0x5c20($gp)
    v1 = 6;                                                     // 0x005c1294: addiu $v1, $zero, 6
    func_005c8750();  // 5c8750                                 // 0x005c1298: jal 0x5c8750
    *(uint8_t*)((v0) + 0x20) = v1;                              // 0x005c129c: sb $v1, 0x20($v0)
    goto label_0x5c1dc8;                                        // 0x005c12a0: b 0x5c1dc8
    /* nop */                                                   // 0x005c12a4: nop 
label_0x5c12a8:
    v0 = v1 & 8;                                                // 0x005c12a8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x5c12fc;                           // 0x005c12ac: beqz $v0, 0x5c12fc
    v0 = v1 & 3;                                                // 0x005c12b0: andi $v0, $v1, 3
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c12b4: lw $a0, -0x5c20($gp)
    v0 = *(uint8_t*)((a0) + 0xed8);                             // 0x005c12b8: lbu $v0, 0xed8($a0)
    if (v0 == 0) goto label_0x5c12d0;                           // 0x005c12bc: beqz $v0, 0x5c12d0
    /* nop */                                                   // 0x005c12c0: nop 
    v0 = *(uint16_t*)((a0) + 0xed4);                            // 0x005c12c4: lhu $v0, 0xed4($a0)
    if (v0 != 0) goto label_0x5c12e0;                           // 0x005c12c8: bnez $v0, 0x5c12e0
    v0 = 8;                                                     // 0x005c12cc: addiu $v0, $zero, 8
label_0x5c12d0:
    func_005c8780();  // 5c8780                                 // 0x005c12d0: jal 0x5c8780
    /* nop */                                                   // 0x005c12d4: nop 
    goto label_0x5c1dc8;                                        // 0x005c12d8: b 0x5c1dc8
    /* nop */                                                   // 0x005c12dc: nop 
label_0x5c12e0:
    v1 = 0x18;                                                  // 0x005c12e0: addiu $v1, $zero, 0x18
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x005c12e4: sb $v0, 0x20($a0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c12e8: lw $v0, -0x5c20($gp)
    func_005c8750();  // 5c8750                                 // 0x005c12ec: jal 0x5c8750
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c12f0: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c12f4: b 0x5c1dc8
    /* nop */                                                   // 0x005c12f8: nop 
label_0x5c12fc:
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c12fc: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c1300: nop 
    v0 = v1 & 1;                                                // 0x005c1304: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c1320;                           // 0x005c1308: beqz $v0, 0x5c1320
    at = 0x31 << 16;                                            // 0x005c130c: lui $at, 0x31
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1310: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x16);                               // 0x005c1314: lb $v0, 0x16($v1)
    v0 = v0 + -1;                                               // 0x005c1318: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0x16) = v0;                              // 0x005c131c: sb $v0, 0x16($v1)
label_0x5c1320:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1320: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c1324: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1340;                           // 0x005c1328: beqz $v0, 0x5c1340
    /* nop */                                                   // 0x005c132c: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1330: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x16);                               // 0x005c1334: lb $v0, 0x16($v1)
    v0 = v0 + 1;                                                // 0x005c1338: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x16) = v0;                              // 0x005c133c: sb $v0, 0x16($v1)
label_0x5c1340:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1340: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x16;                                             // 0x005c1344: addiu $a0, $v0, 0x16
    v0 = *(int8_t*)((v0) + 0x16);                               // 0x005c1348: lb $v0, 0x16($v0)
    v1 = v0 + 4;                                                // 0x005c134c: addiu $v1, $v0, 4
    if (v1 >= 0) goto label_0x5c1364;                           // 0x005c1350: bgez $v1, 0x5c1364
    v0 = v1 & 3;                                                // 0x005c1354: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x5c1364;                           // 0x005c1358: beqz $v0, 0x5c1364
    /* nop */                                                   // 0x005c135c: nop 
    v0 = v0 + -4;                                               // 0x005c1360: addiu $v0, $v0, -4
label_0x5c1364:
    func_005c8760();  // 5c8760                                 // 0x005c1364: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c1368: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c136c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1370: nop 
    at = 0x31 << 16;                                            // 0x005c1374: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1378: lw $a1, 0x35f0($at)
    a0 = a1 & 0x10;                                             // 0x005c137c: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c13a4;                           // 0x005c1380: beqz $a0, 0x5c13a4
    a0 = a1 & 0x20;                                             // 0x005c1384: andi $a0, $a1, 0x20
    v0 = 6;                                                     // 0x005c1388: addiu $v0, $zero, 6
    *(uint8_t*)(v1) = v0;                                       // 0x005c138c: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1390: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c1394: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1398: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c139c: b 0x5c1dc8
    /* nop */                                                   // 0x005c13a0: nop 
label_0x5c13a4:
    if (a0 == 0) goto label_0x5c1404;                           // 0x005c13a4: beqz $a0, 0x5c1404
    /* nop */                                                   // 0x005c13a8: nop 
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c13ac: lb $v0, 0x1f($v0)
    if (v0 == 0) goto label_0x5c13e8;                           // 0x005c13b0: beqz $v0, 0x5c13e8
    /* nop */                                                   // 0x005c13b4: nop 
    v0 = a2 + 1;                                                // 0x005c13b8: addiu $v0, $a2, 1
    func_005c8770();  // 5c8770                                 // 0x005c13bc: jal 0x5c8770
    *(uint8_t*)(v1) = v0;                                       // 0x005c13c0: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c13c4: lw $v0, -0x5c20($gp)
    a0 = 0xa;                                                   // 0x005c13c8: addiu $a0, $zero, 0xa
    v1 = 0x32;                                                  // 0x005c13cc: addiu $v1, $zero, 0x32
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c13d0: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c13d4: lw $v0, -0x5c20($gp)
    func_005c5300();  // 5c5300                                 // 0x005c13d8: jal 0x5c5300
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c13dc: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c13e0: b 0x5c1dc8
    /* nop */                                                   // 0x005c13e4: nop 
label_0x5c13e8:
    v0 = 6;                                                     // 0x005c13e8: addiu $v0, $zero, 6
    *(uint8_t*)(v1) = v0;                                       // 0x005c13ec: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c13f0: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c13f4: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c13f8: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c13fc: b 0x5c1dc8
    /* nop */                                                   // 0x005c1400: nop 
label_0x5c1404:
    v1 = a1 & 3;                                                // 0x005c1404: andi $v1, $a1, 3
    if (v1 == 0) goto label_0x5c1dc8;                           // 0x005c1408: beqz $v1, 0x5c1dc8
    v1 = a1 & 1;                                                // 0x005c140c: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x5c1424;                           // 0x005c1410: beqz $v1, 0x5c1424
    at = 0x31 << 16;                                            // 0x005c1414: lui $at, 0x31
    v1 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1418: lb $v1, 0x1f($v0)
    v1 = v1 + -1;                                               // 0x005c141c: addiu $v1, $v1, -1
    *(uint8_t*)((v0) + 0x1f) = v1;                              // 0x005c1420: sb $v1, 0x1f($v0)
label_0x5c1424:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1424: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c1428: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1444;                           // 0x005c142c: beqz $v0, 0x5c1444
    /* nop */                                                   // 0x005c1430: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1434: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c1438: lb $v0, 0x1f($v1)
    v0 = v0 + 1;                                                // 0x005c143c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c1440: sb $v0, 0x1f($v1)
label_0x5c1444:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1444: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1f;                                             // 0x005c1448: addiu $a0, $v0, 0x1f
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c144c: lb $v0, 0x1f($v0)
    v1 = v0 + 2;                                                // 0x005c1450: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c1468;                           // 0x005c1454: bgez $v1, 0x5c1468
    v0 = v1 & 1;                                                // 0x005c1458: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c1468;                           // 0x005c145c: beqz $v0, 0x5c1468
    /* nop */                                                   // 0x005c1460: nop 
    v0 = v0 + -2;                                               // 0x005c1464: addiu $v0, $v0, -2
label_0x5c1468:
    func_005c8760();  // 5c8760                                 // 0x005c1468: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c146c: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c1470: b 0x5c1dc8
    /* nop */                                                   // 0x005c1474: nop 
    func_005c8690();  // 5c8690                                 // 0x005c1478: jal 0x5c8690
    a0 = v0 + 0x10d8;                                           // 0x005c147c: addiu $a0, $v0, 0x10d8
    v1 = -2;                                                    // 0x005c1480: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5c1dc8;                          // 0x005c1484: beq $v0, $v1, 0x5c1dc8
    s0 = v0;                                                    // 0x005c1488: move $s0, $v0
    func_005c87a0();  // 5c87a0                                 // 0x005c148c: jal 0x5c87a0
    /* nop */                                                   // 0x005c1490: nop 
    v0 = -5;                                                    // 0x005c1494: addiu $v0, $zero, -5
    if (s0 == v0) goto label_0x5c1524;                          // 0x005c1498: beq $s0, $v0, 0x5c1524
    v0 = -6;                                                    // 0x005c149c: addiu $v0, $zero, -6
    if (s0 == v0) goto label_0x5c1508;                          // 0x005c14a0: beq $s0, $v0, 0x5c1508
    /* nop */                                                   // 0x005c14a4: nop 
    v0 = -7;                                                    // 0x005c14a8: addiu $v0, $zero, -7
    if (s0 == v0) goto label_0x5c14ec;                          // 0x005c14ac: beq $s0, $v0, 0x5c14ec
    v0 = -3;                                                    // 0x005c14b0: addiu $v0, $zero, -3
    if (s0 == v0) goto label_0x5c14ec;                          // 0x005c14b4: beq $s0, $v0, 0x5c14ec
    /* nop */                                                   // 0x005c14b8: nop 
    v0 = -1;                                                    // 0x005c14bc: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5c14d0;                          // 0x005c14c0: beq $s0, $v0, 0x5c14d0
    /* nop */                                                   // 0x005c14c4: nop 
    goto label_0x5c1540;                                        // 0x005c14c8: b 0x5c1540
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c14cc: lw $v0, -0x5c20($gp)
label_0x5c14d0:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c14d0: lw $v0, -0x5c20($gp)
    a0 = 0xa;                                                   // 0x005c14d4: addiu $a0, $zero, 0xa
    v1 = 0x13;                                                  // 0x005c14d8: addiu $v1, $zero, 0x13
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c14dc: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c14e0: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c14e4: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c14e8: sb $v1, 0x4e($v0)
label_0x5c14ec:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c14ec: lw $v0, -0x5c20($gp)
    a0 = 0xd;                                                   // 0x005c14f0: addiu $a0, $zero, 0xd
    v1 = 0x14;                                                  // 0x005c14f4: addiu $v1, $zero, 0x14
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c14f8: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c14fc: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c1500: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1504: sb $v1, 0x4e($v0)
label_0x5c1508:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1508: lw $v0, -0x5c20($gp)
    a0 = 0xd;                                                   // 0x005c150c: addiu $a0, $zero, 0xd
    v1 = 0x1f;                                                  // 0x005c1510: addiu $v1, $zero, 0x1f
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1514: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1518: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c151c: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1520: sb $v1, 0x4e($v0)
label_0x5c1524:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1524: lw $v0, -0x5c20($gp)
    a0 = 0xd;                                                   // 0x005c1528: addiu $a0, $zero, 0xd
    v1 = 9;                                                     // 0x005c152c: addiu $v1, $zero, 9
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1530: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1534: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c1538: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c153c: sb $v1, 0x4e($v0)
label_0x5c1540:
    a0 = 0xd;                                                   // 0x005c1540: addiu $a0, $zero, 0xd
    v1 = 0x22;                                                  // 0x005c1544: addiu $v1, $zero, 0x22
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1548: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c154c: lw $v0, -0x5c20($gp)
    goto label_0x5c1dc8;                                        // 0x005c1550: b 0x5c1dc8
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1554: sb $v1, 0x4e($v0)
    at = 0x31 << 16;                                            // 0x005c1558: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c155c: lw $v0, 0x35f0($at)
    v0 = v0 & 0x20;                                             // 0x005c1560: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c1564: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c1568: nop 
    *(uint8_t*)(v1) = 0;                                        // 0x005c156c: sb $zero, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1570: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c1574: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1578: sb $zero, 0x4e($v0)
    goto label_0x5c1dcc;                                        // 0x005c157c: b 0x5c1dcc
    v0 = -2;                                                    // 0x005c1580: addiu $v0, $zero, -2
    func_005c4890();  // 5c4890                                 // 0x005c1584: jal 0x5c4890
    /* nop */                                                   // 0x005c1588: nop 
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c158c: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c1590: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1594: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x21);                               // 0x005c1598: lb $v0, 0x21($v1)
    goto label_0x5c1dc8;                                        // 0x005c159c: b 0x5c1dc8
    *(uint8_t*)((v1) + 0x20) = v0;                              // 0x005c15a0: sb $v0, 0x20($v1)
    v1 = 2;                                                     // 0x005c15a4: addiu $v1, $zero, 2
    at = 0x31 << 16;                                            // 0x005c15a8: lui $at, 0x31
    *(uint8_t*)((v0) + 0x41) = v1;                              // 0x005c15ac: sb $v1, 0x41($v0)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c15b0: lw $v1, 0x35f0($at)
    v0 = v1 & 0x10;                                             // 0x005c15b4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c15f0;                           // 0x005c15b8: beqz $v0, 0x5c15f0
    /* nop */                                                   // 0x005c15bc: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c15c0: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x21);                               // 0x005c15c4: lb $v0, 0x21($v1)
    *(uint8_t*)((v1) + 0x20) = v0;                              // 0x005c15c8: sb $v0, 0x20($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c15cc: lw $v0, -0x5c20($gp)
    v1 = *(uint16_t*)((v0) + 0x42);                             // 0x005c15d0: lhu $v1, 0x42($v0)
    v0 = *(int32_t*)((v0) + 0x44);                              // 0x005c15d4: lw $v0, 0x44($v0)
    *(uint16_t*)(v0) = v1;                                      // 0x005c15d8: sh $v1, 0($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c15dc: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c15e0: jal 0x5c8790
    *(uint8_t*)((v0) + 0x40) = 0;                               // 0x005c15e4: sb $zero, 0x40($v0)
    goto label_0x5c1dc8;                                        // 0x005c15e8: b 0x5c1dc8
    /* nop */                                                   // 0x005c15ec: nop 
label_0x5c15f0:
    v0 = v1 & 0x20;                                             // 0x005c15f0: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x5c161c;                           // 0x005c15f4: beqz $v0, 0x5c161c
    v0 = v1 & 0xc;                                              // 0x005c15f8: andi $v0, $v1, 0xc
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c15fc: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x21);                               // 0x005c1600: lb $v0, 0x21($v1)
    *(uint8_t*)((v1) + 0x20) = v0;                              // 0x005c1604: sb $v0, 0x20($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1608: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c160c: jal 0x5c8770
    *(uint8_t*)((v0) + 0x40) = 0;                               // 0x005c1610: sb $zero, 0x40($v0)
    goto label_0x5c1dc8;                                        // 0x005c1614: b 0x5c1dc8
    /* nop */                                                   // 0x005c1618: nop 
label_0x5c161c:
    if (v0 == 0) goto label_0x5c16c8;                           // 0x005c161c: beqz $v0, 0x5c16c8
    /* nop */                                                   // 0x005c1620: nop 
    v0 = v1 & 4;                                                // 0x005c1624: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x5c1668;                           // 0x005c1628: beqz $v0, 0x5c1668
    /* nop */                                                   // 0x005c162c: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1630: lw $v1, -0x5c20($gp)
    v0 = 0x2710;                                                // 0x005c1634: addiu $v0, $zero, 0x2710
    a0 = v1 + 0x48;                                             // 0x005c1638: addiu $a0, $v1, 0x48
    v1 = *(uint16_t*)((v1) + 0x48);                             // 0x005c163c: lhu $v1, 0x48($v1)
    if (v1 == v0) goto label_0x5c1668;                          // 0x005c1640: beq $v1, $v0, 0x5c1668
    /* nop */                                                   // 0x005c1644: nop 
    v0 = v1 << 2;                                               // 0x005c1648: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c164c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005c1650: sll $v0, $v0, 1
    *(uint16_t*)(a0) = v0;                                      // 0x005c1654: sh $v0, 0($a0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1658: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x40);                               // 0x005c165c: lb $v0, 0x40($v1)
    v0 = v0 + 1;                                                // 0x005c1660: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x40) = v0;                              // 0x005c1664: sb $v0, 0x40($v1)
label_0x5c1668:
    at = 0x31 << 16;                                            // 0x005c1668: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c166c: lw $v0, 0x35f0($at)
    v0 = v0 & 8;                                                // 0x005c1670: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x5c16b8;                           // 0x005c1674: beqz $v0, 0x5c16b8
    /* nop */                                                   // 0x005c1678: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c167c: lw $v1, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c1680: addiu $v0, $zero, 1
    a0 = v1 + 0x48;                                             // 0x005c1684: addiu $a0, $v1, 0x48
    v1 = *(uint16_t*)((v1) + 0x48);                             // 0x005c1688: lhu $v1, 0x48($v1)
    if (v1 == v0) goto label_0x5c16b8;                          // 0x005c168c: beq $v1, $v0, 0x5c16b8
    v0 = 0xa;                                                   // 0x005c1690: addiu $v0, $zero, 0xa
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x005c1694: divu $zero, $v1, $v0
    /* nop */                                                   // 0x005c1698: nop 
    /* nop */                                                   // 0x005c169c: nop 
    v0 = lo;                                                    // 0x005c16a0: mflo $v0
    *(uint16_t*)(a0) = v0;                                      // 0x005c16a4: sh $v0, 0($a0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c16a8: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x40);                               // 0x005c16ac: lb $v0, 0x40($v1)
    v0 = v0 + -1;                                               // 0x005c16b0: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0x40) = v0;                              // 0x005c16b4: sb $v0, 0x40($v1)
label_0x5c16b8:
    func_005c8760();  // 5c8760                                 // 0x005c16b8: jal 0x5c8760
    /* nop */                                                   // 0x005c16bc: nop 
    goto label_0x5c1dc8;                                        // 0x005c16c0: b 0x5c1dc8
    /* nop */                                                   // 0x005c16c4: nop 
label_0x5c16c8:
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c16c8: lw $a1, -0x5c20($gp)
    v0 = *(int32_t*)((a1) + 0x30);                              // 0x005c16cc: lw $v0, 0x30($a1)
    a0 = v1 | v0;                                               // 0x005c16d0: or $a0, $v1, $v0
    v0 = a0 & 3;                                                // 0x005c16d4: andi $v0, $a0, 3
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c16d8: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c16dc: nop 
    a2 = *(uint16_t*)((a1) + 0x48);                             // 0x005c16e0: lhu $a2, 0x48($a1)
    t0 = a0 & 1;                                                // 0x005c16e4: andi $t0, $a0, 1
    a3 = a0 & 2;                                                // 0x005c16e8: andi $a3, $a0, 2
    v1 = 0xa;                                                   // 0x005c16ec: addiu $v1, $zero, 0xa
    a1 = *(int32_t*)((a1) + 0x44);                              // 0x005c16f0: lw $a1, 0x44($a1)
    a0 = *(uint16_t*)(a1);                                      // 0x005c16f4: lhu $a0, 0($a1)
    lo = a0 / a2; hi = a0 % a2;                                 // 0x005c16f8: div $zero, $a0, $a2
    /* nop */                                                   // 0x005c16fc: nop 
    /* nop */                                                   // 0x005c1700: nop 
    v0 = lo;                                                    // 0x005c1704: mflo $v0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005c1708: div $zero, $v0, $v1
    /* nop */                                                   // 0x005c170c: nop 
    /* nop */                                                   // 0x005c1710: nop 
    t1 = hi;                                                    // 0x005c1714: mfhi $t1
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x005c1718: mult $v0, $a2, $t1
    a0 = a0 - v0;                                               // 0x005c171c: subu $a0, $a0, $v0
label_0x5c1720:
    if (t0 == 0) goto label_0x5c1738;                           // 0x005c1720: beqz $t0, 0x5c1738
    v0 = t1 + 9;                                                // 0x005c1724: addiu $v0, $t1, 9
    lo = (unsigned)v0 / (unsigned)v1; hi = (unsigned)v0 % (unsigned)v1;  // 0x005c1728: divu $zero, $v0, $v1
    /* nop */                                                   // 0x005c172c: nop 
    /* nop */                                                   // 0x005c1730: nop 
    t1 = hi;                                                    // 0x005c1734: mfhi $t1
label_0x5c1738:
    if (a3 == 0) goto label_0x5c1758;                           // 0x005c1738: beqz $a3, 0x5c1758
    v0 = lo = (uint64_t)t1 * a2; hi = high32;                   // 0x005c173c: mult $v0, $t1, $a2
    v0 = t1 + 0xb;                                              // 0x005c1740: addiu $v0, $t1, 0xb
    lo = (unsigned)v0 / (unsigned)v1; hi = (unsigned)v0 % (unsigned)v1;  // 0x005c1744: divu $zero, $v0, $v1
    /* nop */                                                   // 0x005c1748: nop 
    /* nop */                                                   // 0x005c174c: nop 
    t1 = hi;                                                    // 0x005c1750: mfhi $t1
    v0 = lo = (uint64_t)t1 * a2; hi = high32;                   // 0x005c1754: mult $v0, $t1, $a2
label_0x5c1758:
    at = 1 << 16;                                               // 0x005c1758: lui $at, 1
    v0 = a0 + v0;                                               // 0x005c175c: addu $v0, $a0, $v0
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x005c1760: sltu $at, $v0, $at
    if (at == 0) goto label_0x5c1720;                           // 0x005c1764: beqz $at, 0x5c1720
    /* nop */                                                   // 0x005c1768: nop 
    func_005c8760();  // 5c8760                                 // 0x005c176c: jal 0x5c8760
    *(uint16_t*)(a1) = v0;                                      // 0x005c1770: sh $v0, 0($a1)
    goto label_0x5c1dc8;                                        // 0x005c1774: b 0x5c1dc8
    /* nop */                                                   // 0x005c1778: nop 
    at = 0x31 << 16;                                            // 0x005c177c: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1780: lw $a1, 0x35f0($at)
    a0 = a1 & 0x20;                                             // 0x005c1784: andi $a0, $a1, 0x20
    if (a0 != 0) goto label_0x5c1798;                           // 0x005c1788: bnez $a0, 0x5c1798
    a0 = a1 & 0x10;                                             // 0x005c178c: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c1dc8;                           // 0x005c1790: beqz $a0, 0x5c1dc8
    /* nop */                                                   // 0x005c1794: nop 
label_0x5c1798:
    v0 = *(int8_t*)((v0) + 0x21);                               // 0x005c1798: lb $v0, 0x21($v0)
    *(uint8_t*)(v1) = v0;                                       // 0x005c179c: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c17a0: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c17a4: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c17a8: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c17ac: b 0x5c1dc8
    /* nop */                                                   // 0x005c17b0: nop 
    at = 0x31 << 16;                                            // 0x005c17b4: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c17b8: lw $a1, 0x35f0($at)
    a0 = a1 & 0x10;                                             // 0x005c17bc: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c17e4;                           // 0x005c17c0: beqz $a0, 0x5c17e4
    a0 = a1 & 0x20;                                             // 0x005c17c4: andi $a0, $a1, 0x20
    v0 = *(int8_t*)((v0) + 0x21);                               // 0x005c17c8: lb $v0, 0x21($v0)
    *(uint8_t*)(v1) = v0;                                       // 0x005c17cc: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c17d0: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c17d4: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c17d8: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c17dc: b 0x5c1dc8
    /* nop */                                                   // 0x005c17e0: nop 
label_0x5c17e4:
    if (a0 == 0) goto label_0x5c182c;                           // 0x005c17e4: beqz $a0, 0x5c182c
    /* nop */                                                   // 0x005c17e8: nop 
    a0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c17ec: lb $a0, 0x1f($v0)
    if (a0 == 0) goto label_0x5c1810;                           // 0x005c17f0: beqz $a0, 0x5c1810
    /* nop */                                                   // 0x005c17f4: nop 
    func_005c8770();  // 5c8770                                 // 0x005c17f8: jal 0x5c8770
    *(uint8_t*)(v1) = 0;                                        // 0x005c17fc: sb $zero, 0($v1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1800: lw $v1, -0x5c20($gp)
    v0 = -2;                                                    // 0x005c1804: addiu $v0, $zero, -2
    goto label_0x5c1dcc;                                        // 0x005c1808: b 0x5c1dcc
    *(uint8_t*)((v1) + 0x4e) = 0;                               // 0x005c180c: sb $zero, 0x4e($v1)
label_0x5c1810:
    v0 = *(int8_t*)((v0) + 0x21);                               // 0x005c1810: lb $v0, 0x21($v0)
    *(uint8_t*)(v1) = v0;                                       // 0x005c1814: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1818: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c181c: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1820: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1824: b 0x5c1dc8
    /* nop */                                                   // 0x005c1828: nop 
label_0x5c182c:
    v1 = a1 & 3;                                                // 0x005c182c: andi $v1, $a1, 3
    if (v1 == 0) goto label_0x5c1dc8;                           // 0x005c1830: beqz $v1, 0x5c1dc8
    v1 = a1 & 1;                                                // 0x005c1834: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x5c184c;                           // 0x005c1838: beqz $v1, 0x5c184c
    at = 0x31 << 16;                                            // 0x005c183c: lui $at, 0x31
    v1 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1840: lb $v1, 0x1f($v0)
    v1 = v1 + -1;                                               // 0x005c1844: addiu $v1, $v1, -1
    *(uint8_t*)((v0) + 0x1f) = v1;                              // 0x005c1848: sb $v1, 0x1f($v0)
label_0x5c184c:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c184c: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c1850: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c186c;                           // 0x005c1854: beqz $v0, 0x5c186c
    /* nop */                                                   // 0x005c1858: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c185c: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c1860: lb $v0, 0x1f($v1)
    v0 = v0 + 1;                                                // 0x005c1864: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c1868: sb $v0, 0x1f($v1)
label_0x5c186c:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c186c: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1f;                                             // 0x005c1870: addiu $a0, $v0, 0x1f
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1874: lb $v0, 0x1f($v0)
    v1 = v0 + 2;                                                // 0x005c1878: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c1890;                           // 0x005c187c: bgez $v1, 0x5c1890
    v0 = v1 & 1;                                                // 0x005c1880: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c1890;                           // 0x005c1884: beqz $v0, 0x5c1890
    /* nop */                                                   // 0x005c1888: nop 
    v0 = v0 + -2;                                               // 0x005c188c: addiu $v0, $v0, -2
label_0x5c1890:
    func_005c8760();  // 5c8760                                 // 0x005c1890: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c1894: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c1898: b 0x5c1dc8
    /* nop */                                                   // 0x005c189c: nop 
    at = 0x31 << 16;                                            // 0x005c18a0: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c18a4: lw $v0, 0x35f0($at)
    v0 = v0 & 0x20;                                             // 0x005c18a8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5c1dc8;                           // 0x005c18ac: beqz $v0, 0x5c1dc8
    /* nop */                                                   // 0x005c18b0: nop 
    *(uint8_t*)(v1) = 0;                                        // 0x005c18b4: sb $zero, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c18b8: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c18bc: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c18c0: sb $zero, 0x4e($v0)
    goto label_0x5c1dcc;                                        // 0x005c18c4: b 0x5c1dcc
    v0 = -2;                                                    // 0x005c18c8: addiu $v0, $zero, -2
    at = 0x31 << 16;                                            // 0x005c18cc: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c18d0: lw $a1, 0x35f0($at)
    a0 = a1 & 0x10;                                             // 0x005c18d4: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c18fc;                           // 0x005c18d8: beqz $a0, 0x5c18fc
    a0 = a1 & 0x20;                                             // 0x005c18dc: andi $a0, $a1, 0x20
    v0 = 2;                                                     // 0x005c18e0: addiu $v0, $zero, 2
    *(uint8_t*)(v1) = v0;                                       // 0x005c18e4: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c18e8: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c18ec: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c18f0: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c18f4: b 0x5c1dc8
    /* nop */                                                   // 0x005c18f8: nop 
label_0x5c18fc:
    if (a0 == 0) goto label_0x5c1958;                           // 0x005c18fc: beqz $a0, 0x5c1958
    /* nop */                                                   // 0x005c1900: nop 
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1904: lb $v0, 0x1f($v0)
    if (v0 == 0) goto label_0x5c193c;                           // 0x005c1908: beqz $v0, 0x5c193c
    /* nop */                                                   // 0x005c190c: nop 
    v0 = 0x11;                                                  // 0x005c1910: addiu $v0, $zero, 0x11
    a0 = 0xb;                                                   // 0x005c1914: addiu $a0, $zero, 0xb
    *(uint8_t*)(v1) = v0;                                       // 0x005c1918: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c191c: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c1920: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = a0;                              // 0x005c1924: sb $a0, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1928: lw $v0, -0x5c20($gp)
    func_005c81d0();  // 5c81d0                                 // 0x005c192c: jal 0x5c81d0
    a0 = v0 + 0x10d8;                                           // 0x005c1930: addiu $a0, $v0, 0x10d8
    goto label_0x5c1dc8;                                        // 0x005c1934: b 0x5c1dc8
    /* nop */                                                   // 0x005c1938: nop 
label_0x5c193c:
    v0 = 2;                                                     // 0x005c193c: addiu $v0, $zero, 2
    *(uint8_t*)(v1) = v0;                                       // 0x005c1940: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1944: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c1948: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c194c: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1950: b 0x5c1dc8
    /* nop */                                                   // 0x005c1954: nop 
label_0x5c1958:
    v1 = a1 & 3;                                                // 0x005c1958: andi $v1, $a1, 3
    if (v1 == 0) goto label_0x5c1dc8;                           // 0x005c195c: beqz $v1, 0x5c1dc8
    v1 = a1 & 1;                                                // 0x005c1960: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x5c1978;                           // 0x005c1964: beqz $v1, 0x5c1978
    at = 0x31 << 16;                                            // 0x005c1968: lui $at, 0x31
    v1 = *(int8_t*)((v0) + 0x1f);                               // 0x005c196c: lb $v1, 0x1f($v0)
    v1 = v1 + -1;                                               // 0x005c1970: addiu $v1, $v1, -1
    *(uint8_t*)((v0) + 0x1f) = v1;                              // 0x005c1974: sb $v1, 0x1f($v0)
label_0x5c1978:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1978: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c197c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1998;                           // 0x005c1980: beqz $v0, 0x5c1998
    /* nop */                                                   // 0x005c1984: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1988: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c198c: lb $v0, 0x1f($v1)
    v0 = v0 + 1;                                                // 0x005c1990: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c1994: sb $v0, 0x1f($v1)
label_0x5c1998:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1998: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1f;                                             // 0x005c199c: addiu $a0, $v0, 0x1f
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c19a0: lb $v0, 0x1f($v0)
    v1 = v0 + 2;                                                // 0x005c19a4: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c19bc;                           // 0x005c19a8: bgez $v1, 0x5c19bc
    v0 = v1 & 1;                                                // 0x005c19ac: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c19bc;                           // 0x005c19b0: beqz $v0, 0x5c19bc
    /* nop */                                                   // 0x005c19b4: nop 
    v0 = v0 + -2;                                               // 0x005c19b8: addiu $v0, $v0, -2
label_0x5c19bc:
    func_005c8760();  // 5c8760                                 // 0x005c19bc: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c19c0: sb $v0, 0($a0)
    goto label_0x5c1dc8;                                        // 0x005c19c4: b 0x5c1dc8
    /* nop */                                                   // 0x005c19c8: nop 
    func_005c8420();  // 5c8420                                 // 0x005c19cc: jal 0x5c8420
    a0 = v0 + 0x10d8;                                           // 0x005c19d0: addiu $a0, $v0, 0x10d8
    v1 = -1;                                                    // 0x005c19d4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c19f0;                          // 0x005c19d8: beq $v0, $v1, 0x5c19f0
    v1 = -2;                                                    // 0x005c19dc: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5c1dc8;                          // 0x005c19e0: beq $v0, $v1, 0x5c1dc8
    /* nop */                                                   // 0x005c19e4: nop 
    goto label_0x5c1a30;                                        // 0x005c19e8: b 0x5c1a30
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c19ec: lw $v0, -0x5c20($gp)
label_0x5c19f0:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c19f0: lw $v0, -0x5c20($gp)
    a1 = 0xd;                                                   // 0x005c19f4: addiu $a1, $zero, 0xd
    a0 = 5;                                                     // 0x005c19f8: addiu $a0, $zero, 5
    v1 = 0xc;                                                   // 0x005c19fc: addiu $v1, $zero, 0xc
    *(uint8_t*)((v0) + 0x20) = a1;                              // 0x005c1a00: sb $a1, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a04: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c1a08: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a0c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1a10: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a14: lw $v0, -0x5c20($gp)
    func_005c81d0();  // 5c81d0                                 // 0x005c1a18: jal 0x5c81d0
    a0 = v0 + 0x10d8;                                           // 0x005c1a1c: addiu $a0, $v0, 0x10d8
    func_005c87a0();  // 5c87a0                                 // 0x005c1a20: jal 0x5c87a0
    /* nop */                                                   // 0x005c1a24: nop 
    goto label_0x5c1dc8;                                        // 0x005c1a28: b 0x5c1dc8
    /* nop */                                                   // 0x005c1a2c: nop 
label_0x5c1a30:
    a0 = 0xd;                                                   // 0x005c1a30: addiu $a0, $zero, 0xd
    v1 = 2;                                                     // 0x005c1a34: addiu $v1, $zero, 2
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1a38: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a3c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = v1;                              // 0x005c1a40: sb $v1, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a44: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = a0;                              // 0x005c1a48: sb $a0, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a4c: lw $v0, -0x5c20($gp)
    func_005c81d0();  // 5c81d0                                 // 0x005c1a50: jal 0x5c81d0
    a0 = v0 + 0x10d8;                                           // 0x005c1a54: addiu $a0, $v0, 0x10d8
    func_005c87a0();  // 5c87a0                                 // 0x005c1a58: jal 0x5c87a0
    /* nop */                                                   // 0x005c1a5c: nop 
    goto label_0x5c1dc8;                                        // 0x005c1a60: b 0x5c1dc8
    /* nop */                                                   // 0x005c1a64: nop 
    a1 = *(int8_t*)((v0) + 0x13);                               // 0x005c1a68: lb $a1, 0x13($v0)
    v1 = 0x1340;                                                // 0x005c1a6c: addiu $v1, $zero, 0x1340
    a0 = v0 + 0x1180;                                           // 0x005c1a70: addiu $a0, $v0, 0x1180
    at = 0 | 0xaf00;                                            // 0x005c1a74: ori $at, $zero, 0xaf00
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005c1a78: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x005c1a7c: addu $v0, $v0, $v1
    func_005be6f0();  // 5be6f0                                 // 0x005c1a80: jal 0x5be6f0
    a1 = v0 + at;                                               // 0x005c1a84: addu $a1, $v0, $at
    a1 = v0;                                                    // 0x005c1a88: move $a1, $v0
    at = 1 << 16;                                               // 0x005c1a8c: lui $at, 1
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1a90: lw $v0, -0x5c20($gp)
    at = 0x0001acb4;  // at | 0xacb4                            // 0x005c1a94: ori $at, $at, 0xacb4
    func_005c4710();  // 5c4710                                 // 0x005c1a98: jal 0x5c4710
    a0 = v0 + at;                                               // 0x005c1a9c: addu $a0, $v0, $at
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1aa0: lw $a2, -0x5c20($gp)
    at = 1 << 16;                                               // 0x005c1aa4: lui $at, 1
    at = 0x0001acb4;  // at | 0xacb4                            // 0x005c1aa8: ori $at, $at, 0xacb4
    v0 = a2 + at;                                               // 0x005c1aac: addu $v0, $a2, $at
    if (v0 == 0) goto label_0x5c1ac4;                           // 0x005c1ab0: beqz $v0, 0x5c1ac4
    /* nop */                                                   // 0x005c1ab4: nop 
    v0 = *(int8_t*)(v0);                                        // 0x005c1ab8: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x5c1af0;                           // 0x005c1abc: bnez $v0, 0x5c1af0
    /* nop */                                                   // 0x005c1ac0: nop 
label_0x5c1ac4:
    v0 = 0xd;                                                   // 0x005c1ac4: addiu $v0, $zero, 0xd
    a0 = 1;                                                     // 0x005c1ac8: addiu $a0, $zero, 1
    *(uint8_t*)((a2) + 0x20) = v0;                              // 0x005c1acc: sb $v0, 0x20($a2)
    v1 = 0x33;                                                  // 0x005c1ad0: addiu $v1, $zero, 0x33
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1ad4: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c1ad8: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1adc: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c1ae0: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1ae4: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1ae8: b 0x5c1dc8
    /* nop */                                                   // 0x005c1aec: nop 
label_0x5c1af0:
    v1 = *(int8_t*)((a2) + 0x13);                               // 0x005c1af0: lb $v1, 0x13($a2)
    a1 = 1;                                                     // 0x005c1af4: addiu $a1, $zero, 1
    v0 = v1 << 2;                                               // 0x005c1af8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1afc: addu $v0, $v0, $v1
    a3 = v0 << 2;                                               // 0x005c1b00: sll $a3, $v0, 2
    v0 = a3 + a2;                                               // 0x005c1b04: addu $v0, $a3, $a2
    v0 = *(int32_t*)((v0) + 0x258);                             // 0x005c1b08: lw $v0, 0x258($v0)
    if (v0 != a1) goto label_0x5c1b88;                          // 0x005c1b0c: bne $v0, $a1, 0x5c1b88
    v0 = a3 + a2;                                               // 0x005c1b10: addu $v0, $a3, $a2
    v0 = 0x1340;                                                // 0x005c1b14: addiu $v0, $zero, 0x1340
    at = 1 << 16;                                               // 0x005c1b18: lui $at, 1
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005c1b1c: mult $v0, $v1, $v0
    a0 = v0 + a2;                                               // 0x005c1b20: addu $a0, $v0, $a2
    at = a0 + at;                                               // 0x005c1b24: addu $at, $a0, $at
    v0 = *(int8_t*)((at) + -0x4900);                            // 0x005c1b28: lb $v0, -0x4900($at)
    if (v0 == 0) goto label_0x5c1b84;                           // 0x005c1b2c: beqz $v0, 0x5c1b84
    at = 1 << 16;                                               // 0x005c1b30: lui $at, 1
    v0 = 2;                                                     // 0x005c1b34: addiu $v0, $zero, 2
    at = a0 + at;                                               // 0x005c1b38: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x3e00);                           // 0x005c1b3c: lw $v1, -0x3e00($at)
    if (v1 != v0) goto label_0x5c1b84;                          // 0x005c1b40: bne $v1, $v0, 0x5c1b84
    /* nop */                                                   // 0x005c1b44: nop 
    at = 1 << 16;                                               // 0x005c1b48: lui $at, 1
    v0 = 0xff;                                                  // 0x005c1b4c: addiu $v0, $zero, 0xff
    at = a0 + at;                                               // 0x005c1b50: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x3ddb);                           // 0x005c1b54: lbu $v1, -0x3ddb($at)
    if (v1 != v0) goto label_0x5c1b84;                          // 0x005c1b58: bne $v1, $v0, 0x5c1b84
    v0 = 0xd;                                                   // 0x005c1b5c: addiu $v0, $zero, 0xd
    v1 = 0x1b;                                                  // 0x005c1b60: addiu $v1, $zero, 0x1b
    *(uint8_t*)((a2) + 0x20) = v0;                              // 0x005c1b64: sb $v0, 0x20($a2)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1b68: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a1;                              // 0x005c1b6c: sb $a1, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1b70: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c1b74: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1b78: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1b7c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1b80: nop 
label_0x5c1b84:
    v0 = a3 + a2;                                               // 0x005c1b84: addu $v0, $a3, $a2
label_0x5c1b88:
    a0 = *(int32_t*)((v0) + 0x25c);                             // 0x005c1b88: lw $a0, 0x25c($v0)
    if (a0 >= 0) goto label_0x5c1bbc;                           // 0x005c1b8c: bgez $a0, 0x5c1bbc
    v0 = 0xd;                                                   // 0x005c1b90: addiu $v0, $zero, 0xd
    a0 = 1;                                                     // 0x005c1b94: addiu $a0, $zero, 1
    *(uint8_t*)((a2) + 0x20) = v0;                              // 0x005c1b98: sb $v0, 0x20($a2)
    v1 = 5;                                                     // 0x005c1b9c: addiu $v1, $zero, 5
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1ba0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c1ba4: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1ba8: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c1bac: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1bb0: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1bb4: b 0x5c1dc8
    /* nop */                                                   // 0x005c1bb8: nop 
label_0x5c1bbc:
    func_005bf7d0();  // 5bf7d0                                 // 0x005c1bbc: jal 0x5bf7d0
    /* nop */                                                   // 0x005c1bc0: nop 
    if (v0 >= 0) goto label_0x5c1bfc;                           // 0x005c1bc4: bgez $v0, 0x5c1bfc
    /* nop */                                                   // 0x005c1bc8: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1bcc: lw $v0, -0x5c20($gp)
    a1 = 0xd;                                                   // 0x005c1bd0: addiu $a1, $zero, 0xd
    a0 = 1;                                                     // 0x005c1bd4: addiu $a0, $zero, 1
    v1 = 5;                                                     // 0x005c1bd8: addiu $v1, $zero, 5
    *(uint8_t*)((v0) + 0x20) = a1;                              // 0x005c1bdc: sb $a1, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1be0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x21) = a0;                              // 0x005c1be4: sb $a0, 0x21($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1be8: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c1bec: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1bf0: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1bf4: b 0x5c1dc8
    /* nop */                                                   // 0x005c1bf8: nop 
label_0x5c1bfc:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1bfc: lw $v0, -0x5c20($gp)
    func_005bf3c0();  // 5bf3c0                                 // 0x005c1c00: jal 0x5bf3c0
    a0 = v0 + 0x1180;                                           // 0x005c1c04: addiu $a0, $v0, 0x1180
    if (v0 == 0) goto label_0x5c1c34;                           // 0x005c1c08: beqz $v0, 0x5c1c34
    /* nop */                                                   // 0x005c1c0c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c10: lw $v0, -0x5c20($gp)
    a0 = 0xf;                                                   // 0x005c1c14: addiu $a0, $zero, 0xf
    v1 = 0x1d;                                                  // 0x005c1c18: addiu $v1, $zero, 0x1d
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1c1c: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c20: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c1c24: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1c28: sb $v1, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1c2c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1c30: nop 
label_0x5c1c34:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c34: lw $v0, -0x5c20($gp)
    a1 = 0x36 << 16;                                            // 0x005c1c38: lui $a1, 0x36
    a1 = 0x00361130;  // a1 + 0x1130                            // 0x005c1c3c: addiu $a1, $a1, 0x1130
    func_005beef0();  // 5beef0                                 // 0x005c1c40: jal 0x5beef0
    a0 = v0 + 0xed0;                                            // 0x005c1c44: addiu $a0, $v0, 0xed0
    if (v0 >= 0) goto label_0x5c1c5c;                           // 0x005c1c48: bgez $v0, 0x5c1c5c
    /* nop */                                                   // 0x005c1c4c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c50: lw $v0, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c1c54: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x2e) = v1;                              // 0x005c1c58: sb $v1, 0x2e($v0)
label_0x5c1c5c:
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c5c: lw $a1, -0x5c20($gp)
    a0 = 0x36 << 16;                                            // 0x005c1c60: lui $a0, 0x36
    a0 = 0x00360710;  // a0 + 0x710                             // 0x005c1c64: addiu $a0, $a0, 0x710
    a2 = 1;                                                     // 0x005c1c68: addiu $a2, $zero, 1
    v1 = *(int8_t*)((a1) + 0x13);                               // 0x005c1c6c: lb $v1, 0x13($a1)
    v0 = v1 << 2;                                               // 0x005c1c70: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1c74: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c1c78: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005c1c7c: addu $v0, $a1, $v0
    func_005bed20();  // 5bed20                                 // 0x005c1c80: jal 0x5bed20
    a1 = v0 + 0x258;                                            // 0x005c1c84: addiu $a1, $v0, 0x258
    if (v0 >= 0) goto label_0x5c1c9c;                           // 0x005c1c88: bgez $v0, 0x5c1c9c
    /* nop */                                                   // 0x005c1c8c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c90: lw $v0, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c1c94: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x2e) = v1;                              // 0x005c1c98: sb $v1, 0x2e($v0)
label_0x5c1c9c:
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1c9c: lw $a0, -0x5c20($gp)
    v1 = *(int8_t*)((a0) + 0x13);                               // 0x005c1ca0: lb $v1, 0x13($a0)
    v0 = v1 << 2;                                               // 0x005c1ca4: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1ca8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c1cac: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x005c1cb0: addu $v0, $v0, $a0
    func_005c5240();  // 5c5240                                 // 0x005c1cb4: jal 0x5c5240
    a0 = *(int32_t*)((v0) + 0x268);                             // 0x005c1cb8: lw $a0, 0x268($v0)
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1cbc: lw $a0, -0x5c20($gp)
    v1 = *(int8_t*)((a0) + 0x13);                               // 0x005c1cc0: lb $v1, 0x13($a0)
    v0 = v1 << 2;                                               // 0x005c1cc4: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1cc8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c1ccc: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x005c1cd0: addu $v0, $v0, $a0
    func_005c4fb0();  // 5c4fb0                                 // 0x005c1cd4: jal 0x5c4fb0
    a0 = *(int32_t*)((v0) + 0x268);                             // 0x005c1cd8: lw $a0, 0x268($v0)
    goto label_0x5c1dcc;                                        // 0x005c1cdc: b 0x5c1dcc
    v0 = 1;                                                     // 0x005c1ce0: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005c1ce4: lui $at, 0x31
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1ce8: lw $a1, 0x35f0($at)
    a0 = a1 & 0x10;                                             // 0x005c1cec: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x5c1d14;                           // 0x005c1cf0: beqz $a0, 0x5c1d14
    a0 = a1 & 0x20;                                             // 0x005c1cf4: andi $a0, $a1, 0x20
    v0 = 1;                                                     // 0x005c1cf8: addiu $v0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c1cfc: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1d00: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c1d04: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1d08: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1d0c: b 0x5c1dc8
    /* nop */                                                   // 0x005c1d10: nop 
label_0x5c1d14:
    if (a0 == 0) goto label_0x5c1d5c;                           // 0x005c1d14: beqz $a0, 0x5c1d5c
    /* nop */                                                   // 0x005c1d18: nop 
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1d1c: lb $v0, 0x1f($v0)
    if (v0 == 0) goto label_0x5c1d40;                           // 0x005c1d20: beqz $v0, 0x5c1d40
    /* nop */                                                   // 0x005c1d24: nop 
    *(uint8_t*)(v1) = 0;                                        // 0x005c1d28: sb $zero, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1d2c: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c1d30: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1d34: sb $zero, 0x4e($v0)
    goto label_0x5c1dcc;                                        // 0x005c1d38: b 0x5c1dcc
    v0 = 2;                                                     // 0x005c1d3c: addiu $v0, $zero, 2
label_0x5c1d40:
    v0 = 1;                                                     // 0x005c1d40: addiu $v0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c1d44: sb $v0, 0($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1d48: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c1d4c: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c1d50: sb $zero, 0x4e($v0)
    goto label_0x5c1dc8;                                        // 0x005c1d54: b 0x5c1dc8
    /* nop */                                                   // 0x005c1d58: nop 
label_0x5c1d5c:
    v1 = a1 & 3;                                                // 0x005c1d5c: andi $v1, $a1, 3
    if (v1 == 0) goto label_0x5c1dc8;                           // 0x005c1d60: beqz $v1, 0x5c1dc8
    v1 = a1 & 1;                                                // 0x005c1d64: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x5c1d7c;                           // 0x005c1d68: beqz $v1, 0x5c1d7c
    at = 0x31 << 16;                                            // 0x005c1d6c: lui $at, 0x31
    v1 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1d70: lb $v1, 0x1f($v0)
    v1 = v1 + -1;                                               // 0x005c1d74: addiu $v1, $v1, -1
    *(uint8_t*)((v0) + 0x1f) = v1;                              // 0x005c1d78: sb $v1, 0x1f($v0)
label_0x5c1d7c:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c1d7c: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c1d80: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c1d9c;                           // 0x005c1d84: beqz $v0, 0x5c1d9c
    /* nop */                                                   // 0x005c1d88: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1d8c: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c1d90: lb $v0, 0x1f($v1)
    v0 = v0 + 1;                                                // 0x005c1d94: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c1d98: sb $v0, 0x1f($v1)
label_0x5c1d9c:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1d9c: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1f;                                             // 0x005c1da0: addiu $a0, $v0, 0x1f
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c1da4: lb $v0, 0x1f($v0)
    v1 = v0 + 2;                                                // 0x005c1da8: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c1dc0;                           // 0x005c1dac: bgez $v1, 0x5c1dc0
    v0 = v1 & 1;                                                // 0x005c1db0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c1dc0;                           // 0x005c1db4: beqz $v0, 0x5c1dc0
    /* nop */                                                   // 0x005c1db8: nop 
    v0 = v0 + -2;                                               // 0x005c1dbc: addiu $v0, $v0, -2
label_0x5c1dc0:
    func_005c8760();  // 5c8760                                 // 0x005c1dc0: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c1dc4: sb $v0, 0($a0)
label_0x5c1dc8:
    v0 = 0;                                                     // 0x005c1dc8: move $v0, $zero
label_0x5c1dcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c1dcc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1dd0: lq $s0, 0($sp)
    return;                                                     // 0x005c1dd4: jr $ra
    sp = sp + 0x20;                                             // 0x005c1dd8: addiu $sp, $sp, 0x20
}