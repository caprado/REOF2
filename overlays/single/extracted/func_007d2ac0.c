void func_007d2ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d2ac0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d2ac4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2ac8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d2acc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d2ad0: move $s1, $a0
    s0 = a1;                                                    // 0x007d2ad4: move $s0, $a1
    func_001b7a70();  // 1b7a70                                 // 0x007d2ad8: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2adc: move $a0, $zero
    if (v0 == 0) goto label_0x7d2b40;                           // 0x007d2ae0: beqz $v0, 0x7d2b40
    a0 = 0x68;                                                  // 0x007d2ae4: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d2ae8: jal 0x1b7a70
    /* nop */                                                   // 0x007d2aec: nop 
    if (v0 == 0) goto label_0x7d2b40;                           // 0x007d2af0: beqz $v0, 0x7d2b40
    a0 = s1 & 3;                                                // 0x007d2af4: andi $a0, $s1, 3
    if (s1 >= 0) goto label_0x7d2b10;                           // 0x007d2af8: bgez $s1, 0x7d2b10
    v1 = a0 << 1;                                               // 0x007d2afc: sll $v1, $a0, 1
    if (a0 == 0) goto label_0x7d2b0c;                           // 0x007d2b00: beqz $a0, 0x7d2b0c
    /* nop */                                                   // 0x007d2b04: nop 
    a0 = a0 + -4;                                               // 0x007d2b08: addiu $a0, $a0, -4
label_0x7d2b0c:
    v1 = a0 << 1;                                               // 0x007d2b0c: sll $v1, $a0, 1
label_0x7d2b10:
    v0 = s1 >> 2;                                               // 0x007d2b10: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d2b14: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2b18: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d2b2c;                           // 0x007d2b1c: bgez $s1, 0x7d2b2c
    a0 = v1 + 0xd;                                              // 0x007d2b20: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d2b24: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d2b28: sra $v0, $v0, 2
label_0x7d2b2c:
    a2 = 0x7f << 16;                                            // 0x007d2b2c: lui $a2, 0x7f
    a1 = v0 + 7;                                                // 0x007d2b30: addiu $a1, $v0, 7
    a2 = 0x007f2540;  // a2 + 0x2540                            // 0x007d2b34: addiu $a2, $a2, 0x2540
    func_001b3340();  // 1b3340                                 // 0x007d2b38: jal 0x1b3340
    a3 = s1;                                                    // 0x007d2b3c: move $a3, $s1
label_0x7d2b40:
    if (s1 < 0) goto label_0x7d2e84;                            // 0x007d2b40: bltz $s1, 0x7d2e84
    /* nop */                                                   // 0x007d2b44: nop 
    at = ((unsigned)s1 < (unsigned)0xa) ? 1 : 0;                // 0x007d2b48: sltiu $at, $s1, 0xa
    if (at == 0) goto label_0x7d2e84;                           // 0x007d2b4c: beqz $at, 0x7d2e84
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x007d2b50: lbu $a1, 2($s0)
    a0 = 0x7f << 16;                                            // 0x007d2b54: lui $a0, 0x7f
    v1 = s1 << 2;                                               // 0x007d2b58: sll $v1, $s1, 2
    a0 = 0x007f2570;  // a0 + 0x2570                            // 0x007d2b5c: addiu $a0, $a0, 0x2570
    v1 = v1 + a0;                                               // 0x007d2b60: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d2b64: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d2b68: jr $v1
    /* nop */                                                   // 0x007d2b6c: nop 
label_0x7d2b70:
    at = 0x49 << 16;                                            // 0x007d2b70: lui $at, 0x49
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d2b74: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2b78: bnez $v1, 0x7d2e84
    at = 0x49 << 16;                                            // 0x007d2b7c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2b80: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2e84;                          // 0x007d2b84: beq $a1, $v1, 0x7d2e84
    a0 = s0;                                                    // 0x007d2b88: move $a0, $s0
    func_0065ccd0();  // 65ccd0                                 // 0x007d2b8c: jal 0x65ccd0
    /* nop */                                                   // 0x007d2b90: nop 
    goto label_0x7d2e88;                                        // 0x007d2b94: b 0x7d2e88
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2b98: ld $ra, 0x20($sp)
label_0x7d2b9c:
    at = 0x49 << 16;                                            // 0x007d2b9c: lui $at, 0x49
    v1 = 7;                                                     // 0x007d2ba0: addiu $v1, $zero, 7
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x007d2ba4: lb $a0, 0x12a0($at)
    if (a0 != v1) goto label_0x7d2cb0;                          // 0x007d2ba8: bne $a0, $v1, 0x7d2cb0
    /* nop */                                                   // 0x007d2bac: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x007d2bb0: lbu $v1, 0($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x007d2bb4: sltiu $at, $v1, 7
    if (at == 0) goto label_0x7d2e84;                           // 0x007d2bb8: beqz $at, 0x7d2e84
    a0 = 0x7f << 16;                                            // 0x007d2bbc: lui $a0, 0x7f
    v1 = v1 << 2;                                               // 0x007d2bc0: sll $v1, $v1, 2
    a0 = 0x007f2550;  // a0 + 0x2550                            // 0x007d2bc4: addiu $a0, $a0, 0x2550
    v1 = v1 + a0;                                               // 0x007d2bc8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d2bcc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d2bd0: jr $v1
    /* nop */                                                   // 0x007d2bd4: nop 
label_0x7d2bd8:
    at = 0x49 << 16;                                            // 0x007d2bd8: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2bdc: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2e84;                          // 0x007d2be0: beq $a1, $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2be4: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x007d2be8: lbu $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x007d2bec: lui $at, 0x49
    g_004912c0 = v1;  // Global at 0x004912c0                   // 0x007d2bf0: sb $v1, 0x12c0($at)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x007d2bf4: lbu $v1, 5($s0)
    at = 0x49 << 16;                                            // 0x007d2bf8: lui $at, 0x49
    g_004912cf = v1;  // Global at 0x004912cf                   // 0x007d2bfc: sb $v1, 0x12cf($at)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x007d2c00: lbu $v1, 7($s0)
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x007d2c04: lbu $a0, 6($s0)
    v1 = v1 << 8;                                               // 0x007d2c08: sll $v1, $v1, 8
    v1 = a0 | v1;                                               // 0x007d2c0c: or $v1, $a0, $v1
    goto label_0x7d2e84;                                        // 0x007d2c10: b 0x7d2e84
    g_0024adb0 = v1;  // Global at 0x0024adb0 (gp-0x6340)       // 0x007d2c14: sh $v1, -0x6340($gp)
label_0x7d2c18:
    at = 0x80 << 16;                                            // 0x007d2c18: lui $at, 0x80
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d2c1c: lb $v1, 0x54c5($at)
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2c20: bnez $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2c24: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2c28: lbu $a0, 4($s0)
    func_007d4090();  // 7d4090                                 // 0x007d2c2c: jal 0x7d4090
    a1 = s0 + 5;                                                // 0x007d2c30: addiu $a1, $s0, 5
    goto label_0x7d2e84;                                        // 0x007d2c34: b 0x7d2e84
    /* nop */                                                   // 0x007d2c38: nop 
label_0x7d2c3c:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x007d2c3c: lbu $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x007d2c40: lui $at, 0x49
    goto label_0x7d2e84;                                        // 0x007d2c44: b 0x7d2e84
    g_00491302 = v1;  // Global at 0x00491302                   // 0x007d2c48: sb $v1, 0x1302($at)
label_0x7d2c4c:
    v1 = 1;                                                     // 0x007d2c4c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d2c50: lui $at, 0x49
    goto label_0x7d2e84;                                        // 0x007d2c54: b 0x7d2e84
    g_00491357 = v1;  // Global at 0x00491357                   // 0x007d2c58: sb $v1, 0x1357($at)
label_0x7d2c5c:
    at = 0x49 << 16;                                            // 0x007d2c5c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2c60: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2e84;                          // 0x007d2c64: beq $a1, $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2c68: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2c6c: lbu $a0, 4($s0)
    at = 0x49 << 16;                                            // 0x007d2c70: lui $at, 0x49
    v1 = 1;                                                     // 0x007d2c74: addiu $v1, $zero, 1
    g_0049135a = a0;  // Global at 0x0049135a                   // 0x007d2c78: sb $a0, 0x135a($at)
    at = 0x49 << 16;                                            // 0x007d2c7c: lui $at, 0x49
    goto label_0x7d2e84;                                        // 0x007d2c80: b 0x7d2e84
    g_0049135b = v1;  // Global at 0x0049135b                   // 0x007d2c84: sb $v1, 0x135b($at)
label_0x7d2c88:
    at = 0x49 << 16;                                            // 0x007d2c88: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2c8c: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d2e84;                          // 0x007d2c90: beq $a1, $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2c94: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2c98: lbu $a0, 4($s0)
    v1 = 1;                                                     // 0x007d2c9c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d2ca0: lui $at, 0x49
    g_0024ad30 = a0;  // Global at 0x0024ad30 (gp-0x63c0)       // 0x007d2ca4: sb $a0, -0x63c0($gp)
    goto label_0x7d2e84;                                        // 0x007d2ca8: b 0x7d2e84
    g_0049135b = v1;  // Global at 0x0049135b                   // 0x007d2cac: sb $v1, 0x135b($at)
label_0x7d2cb0:
    a2 = *(uint8_t*)(s0);                                       // 0x007d2cb0: lbu $a2, 0($s0)
    a0 = 9;                                                     // 0x007d2cb4: addiu $a0, $zero, 9
    if (a2 == a0) goto label_0x7d2d18;                          // 0x007d2cb8: beq $a2, $a0, 0x7d2d18
    /* nop */                                                   // 0x007d2cbc: nop 
    a0 = 8;                                                     // 0x007d2cc0: addiu $a0, $zero, 8
    if (a2 == a0) goto label_0x7d2d08;                          // 0x007d2cc4: beq $a2, $a0, 0x7d2d08
    v1 = 4;                                                     // 0x007d2cc8: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x7d2cdc;                          // 0x007d2ccc: beq $a2, $v1, 0x7d2cdc
    at = 0x49 << 16;                                            // 0x007d2cd0: lui $at, 0x49
    goto label_0x7d2e84;                                        // 0x007d2cd4: b 0x7d2e84
    /* nop */                                                   // 0x007d2cd8: nop 
label_0x7d2cdc:
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x007d2cdc: lbu $a1, 4($s0)
    a0 = g_00491356;  // Global at 0x00491356                   // 0x007d2ce0: lbu $a0, 0x1356($at)
    v1 = 1;                                                     // 0x007d2ce4: addiu $v1, $zero, 1
    a1 = v1 << a1;                                              // 0x007d2ce8: sllv $a1, $v1, $a1
    v1 = a0 & a1;                                               // 0x007d2cec: and $v1, $a0, $a1
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2cf0: bnez $v1, 0x7d2e84
    v1 = a1 & 0xff;                                             // 0x007d2cf4: andi $v1, $a1, 0xff
    at = 0x49 << 16;                                            // 0x007d2cf8: lui $at, 0x49
    v1 = a0 | v1;                                               // 0x007d2cfc: or $v1, $a0, $v1
    goto label_0x7d2e84;                                        // 0x007d2d00: b 0x7d2e84
    g_00491356 = v1;  // Global at 0x00491356                   // 0x007d2d04: sb $v1, 0x1356($at)
label_0x7d2d08:
    func_001ac0b0();  // 1ac0b0                                 // 0x007d2d08: jal 0x1ac0b0
    /* nop */                                                   // 0x007d2d0c: nop 
    goto label_0x7d2e84;                                        // 0x007d2d10: b 0x7d2e84
    /* nop */                                                   // 0x007d2d14: nop 
label_0x7d2d18:
    func_001ac0b0();  // 1ac0b0                                 // 0x007d2d18: jal 0x1ac0b0
    /* nop */                                                   // 0x007d2d1c: nop 
    goto label_0x7d2e84;                                        // 0x007d2d20: b 0x7d2e84
    /* nop */                                                   // 0x007d2d24: nop 
label_0x7d2d28:
    a0 = *(uint8_t*)(s0);                                       // 0x007d2d28: lbu $a0, 0($s0)
    v1 = 4;                                                     // 0x007d2d2c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x7d2dd4;                          // 0x007d2d30: beq $a0, $v1, 0x7d2dd4
    v1 = 3;                                                     // 0x007d2d34: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7d2dbc;                          // 0x007d2d38: beq $a0, $v1, 0x7d2dbc
    /* nop */                                                   // 0x007d2d3c: nop 
    v1 = 2;                                                     // 0x007d2d40: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d2dac;                          // 0x007d2d44: beq $a0, $v1, 0x7d2dac
    v1 = 1;                                                     // 0x007d2d48: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d2d7c;                          // 0x007d2d4c: beq $a0, $v1, 0x7d2d7c
    at = 0x80 << 16;                                            // 0x007d2d50: lui $at, 0x80
    if (a0 == 0) goto label_0x7d2d64;                           // 0x007d2d54: beqz $a0, 0x7d2d64
    /* nop */                                                   // 0x007d2d58: nop 
    goto label_0x7d2e84;                                        // 0x007d2d5c: b 0x7d2e84
    /* nop */                                                   // 0x007d2d60: nop 
label_0x7d2d64:
    a1 = *(uint8_t*)((s0) + 5);                                 // 0x007d2d64: lbu $a1, 5($s0)
    a2 = *(uint8_t*)((s0) + 6);                                 // 0x007d2d68: lbu $a2, 6($s0)
    func_0065f590();  // 65f590                                 // 0x007d2d6c: jal 0x65f590
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2d70: lbu $a0, 4($s0)
    goto label_0x7d2e84;                                        // 0x007d2d74: b 0x7d2e84
    /* nop */                                                   // 0x007d2d78: nop 
label_0x7d2d7c:
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d2d7c: lb $v1, 0x54c5($at)
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2d80: bnez $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2d84: nop 
    at = 0x49 << 16;                                            // 0x007d2d88: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x007d2d8c: lbu $a0, 8($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2d90: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d2e84;                          // 0x007d2d94: bne $a0, $v1, 0x7d2e84
    /* nop */                                                   // 0x007d2d98: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x007d2d9c: lw $v1, 4($s0)
    at = 0x80 << 16;                                            // 0x007d2da0: lui $at, 0x80
    goto label_0x7d2e84;                                        // 0x007d2da4: b 0x7d2e84
    g_008054c8 = v1;  // Global at 0x008054c8                   // 0x007d2da8: sw $v1, 0x54c8($at)
label_0x7d2dac:
    func_007d3ff0();  // 7d3ff0                                 // 0x007d2dac: jal 0x7d3ff0
    a0 = s0;                                                    // 0x007d2db0: move $a0, $s0
    goto label_0x7d2e84;                                        // 0x007d2db4: b 0x7d2e84
    /* nop */                                                   // 0x007d2db8: nop 
label_0x7d2dbc:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x007d2dbc: lbu $v0, 3($s0)
    a0 = s0;                                                    // 0x007d2dc0: move $a0, $s0
    func_0065ccd0();  // 65ccd0                                 // 0x007d2dc4: jal 0x65ccd0
    *(uint8_t*)(s0) = v0;                                       // 0x007d2dc8: sb $v0, 0($s0)
    goto label_0x7d2e84;                                        // 0x007d2dcc: b 0x7d2e84
    /* nop */                                                   // 0x007d2dd0: nop 
label_0x7d2dd4:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x007d2dd4: lbu $a0, 4($s0)
    v1 = 2;                                                     // 0x007d2dd8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d2e84;                          // 0x007d2ddc: beq $a0, $v1, 0x7d2e84
    a2 = 1;                                                     // 0x007d2de0: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x7d2e10;                          // 0x007d2de4: beq $a0, $a2, 0x7d2e10
    /* nop */                                                   // 0x007d2de8: nop 
    if (a0 == 0) goto label_0x7d2dfc;                           // 0x007d2dec: beqz $a0, 0x7d2dfc
    /* nop */                                                   // 0x007d2df0: nop 
    goto label_0x7d2e84;                                        // 0x007d2df4: b 0x7d2e84
    /* nop */                                                   // 0x007d2df8: nop 
label_0x7d2dfc:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d2dfc: lbu $a1, 6($s0)
    func_007d3980();  // 7d3980                                 // 0x007d2e00: jal 0x7d3980
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x007d2e04: lbu $a0, 5($s0)
    goto label_0x7d2e84;                                        // 0x007d2e08: b 0x7d2e84
    /* nop */                                                   // 0x007d2e0c: nop 
label_0x7d2e10:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x007d2e10: lbu $a1, 6($s0)
    func_007d3b40();  // 7d3b40                                 // 0x007d2e14: jal 0x7d3b40
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x007d2e18: lbu $a0, 5($s0)
    goto label_0x7d2e84;                                        // 0x007d2e1c: b 0x7d2e84
    /* nop */                                                   // 0x007d2e20: nop 
label_0x7d2e24:
    v1 = a1 & 0xff;                                             // 0x007d2e24: andi $v1, $a1, 0xff
    v1 = v1 & 0x80;                                             // 0x007d2e28: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x7d2e4c;                           // 0x007d2e2c: beqz $v1, 0x7d2e4c
    at = 0x49 << 16;                                            // 0x007d2e30: lui $at, 0x49
    a0 = s1 & 0xff;                                             // 0x007d2e34: andi $a0, $s1, 0xff
    a1 = s0;                                                    // 0x007d2e38: move $a1, $s0
    func_00660bd0();  // 660bd0                                 // 0x007d2e3c: jal 0x660bd0
    a2 = 0;                                                     // 0x007d2e40: move $a2, $zero
    goto label_0x7d2e84;                                        // 0x007d2e44: b 0x7d2e84
    /* nop */                                                   // 0x007d2e48: nop 
label_0x7d2e4c:
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d2e4c: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2e50: bnez $v1, 0x7d2e84
    a0 = s1;                                                    // 0x007d2e54: move $a0, $s1
    a1 = s0;                                                    // 0x007d2e58: move $a1, $s0
    func_006e84a0();  // 6e84a0                                 // 0x007d2e5c: jal 0x6e84a0
    a2 = 0;                                                     // 0x007d2e60: move $a2, $zero
    goto label_0x7d2e84;                                        // 0x007d2e64: b 0x7d2e84
    /* nop */                                                   // 0x007d2e68: nop 
label_0x7d2e6c:
    at = 0x49 << 16;                                            // 0x007d2e6c: lui $at, 0x49
    v1 = g_00491346;  // Global at 0x00491346                   // 0x007d2e70: lb $v1, 0x1346($at)
    if (v1 != 0) goto label_0x7d2e84;                           // 0x007d2e74: bnez $v1, 0x7d2e84
    a0 = s0;                                                    // 0x007d2e78: move $a0, $s0
    func_006643e0();  // 6643e0                                 // 0x007d2e7c: jal 0x6643e0
    a1 = 0;                                                     // 0x007d2e80: move $a1, $zero
label_0x7d2e84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2e84: ld $ra, 0x20($sp)
label_0x7d2e88:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2e88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2e8c: lq $s0, 0($sp)
    return;                                                     // 0x007d2e90: jr $ra
    sp = sp + 0x30;                                             // 0x007d2e94: addiu $sp, $sp, 0x30
}