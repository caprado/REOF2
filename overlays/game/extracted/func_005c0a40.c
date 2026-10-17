void func_005c0a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c0a40: addiu $sp, $sp, -0x10
    a0 = 0x36 << 16;                                            // 0x005c0a44: lui $a0, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x005c0a48: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x005c0a4c: lui $at, 0x49
    g_004912da = 0;  // Global at 0x004912da                    // 0x005c0a50: sb $zero, 0x12da($at)
    a0 = 0x003617e0;  // a0 + 0x17e0                            // 0x005c0a54: addiu $a0, $a0, 0x17e0
    at = 0x49 << 16;                                            // 0x005c0a58: lui $at, 0x49
    a1 = 0;                                                     // 0x005c0a5c: move $a1, $zero
    g_004912be = 0;  // Global at 0x004912be                    // 0x005c0a60: sb $zero, 0x12be($at)
    a2 = 0xb10;                                                 // 0x005c0a64: addiu $a2, $zero, 0xb10
    at = 0x49 << 16;                                            // 0x005c0a68: lui $at, 0x49
    func_00107c70();  // 107c70                                 // 0x005c0a6c: jal 0x107c70
    g_004912de = 0;  // Global at 0x004912de                    // 0x005c0a70: sb $zero, 0x12de($at)
    a0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c0a74: lh $a0, -0x61bc($gp)
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c0a78: lh $v1, -0x61c0($gp)
    if (a0 != v1) goto label_0x5c0a94;                          // 0x005c0a7c: bne $a0, $v1, 0x5c0a94
    at = 0x49 << 16;                                            // 0x005c0a80: lui $at, 0x49
    g_004912c8 = 0;  // Global at 0x004912c8                    // 0x005c0a84: sb $zero, 0x12c8($at)
    at = 0x49 << 16;                                            // 0x005c0a88: lui $at, 0x49
    goto label_0x5c0d08;                                        // 0x005c0a8c: b 0x5c0d08
    g_00491370 = 0;  // Global at 0x00491370                    // 0x005c0a90: sb $zero, 0x1370($at)
label_0x5c0a94:
    func_005c3ef0();  // 5c3ef0                                 // 0x005c0a94: jal 0x5c3ef0
    /* nop */                                                   // 0x005c0a98: nop 
    v0 = 1;                                                     // 0x005c0a9c: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005c0aa0: lui $at, 0x49
    g_004912c8 = v0;  // Global at 0x004912c8                   // 0x005c0aa4: sb $v0, 0x12c8($at)
    at = 0x49 << 16;                                            // 0x005c0aa8: lui $at, 0x49
    func_005c4dc0();  // 5c4dc0                                 // 0x005c0aac: jal 0x5c4dc0
    g_00491370 = v0;  // Global at 0x00491370                   // 0x005c0ab0: sb $v0, 0x1370($at)
    at = 0x36 << 16;                                            // 0x005c0ab4: lui $at, 0x36
    v1 = g_00361820;  // Global at 0x00361820                   // 0x005c0ab8: lw $v1, 0x1820($at)
    if (v1 != 0) goto label_0x5c0ad0;                           // 0x005c0abc: bnez $v1, 0x5c0ad0
    v0 = 0x49 << 16;                                            // 0x005c0ac0: lui $v0, 0x49
    at = 0x36 << 16;                                            // 0x005c0ac4: lui $at, 0x36
    goto label_0x5c0ae4;                                        // 0x005c0ac8: b 0x5c0ae4
    g_0036181c = 0;  // Global at 0x0036181c                    // 0x005c0acc: sw $zero, 0x181c($at)
label_0x5c0ad0:
    at = 0x36 << 16;                                            // 0x005c0ad0: lui $at, 0x36
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x005c0ad4: addiu $v0, $v0, 0xf44
    v0 = v0 + v1;                                               // 0x005c0ad8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c0adc: lbu $v0, 0($v0)
    g_0036181c = v0;  // Global at 0x0036181c                   // 0x005c0ae0: sw $v0, 0x181c($at)
label_0x5c0ae4:
    a3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005c0ae4: lw $a3, -0x6124($gp)
    at = 0x36 << 16;                                            // 0x005c0ae8: lui $at, 0x36
    a0 = 0x48 << 16;                                            // 0x005c0aec: lui $a0, 0x48
    t4 = 0x36 << 16;                                            // 0x005c0af0: lui $t4, 0x36
    t5 = 0x49 << 16;                                            // 0x005c0af4: lui $t5, 0x49
    g_0036190c = 0;  // Global at 0x0036190c                    // 0x005c0af8: sw $zero, 0x190c($at)
    t1 = 0;                                                     // 0x005c0afc: move $t1, $zero
    t0 = 0;                                                     // 0x005c0b00: move $t0, $zero
    v1 = 4;                                                     // 0x005c0b04: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x005c0b08: addiu $v0, $zero, 5
    t6 = 6;                                                     // 0x005c0b0c: addiu $t6, $zero, 6
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x005c0b10: addiu $a0, $a0, -0x42d0
    t4 = 0x003617e0;  // t4 + 0x17e0                            // 0x005c0b14: addiu $t4, $t4, 0x17e0
    goto label_0x5c0bf4;                                        // 0x005c0b18: b 0x5c0bf4
    t5 = 0x0048fe70;  // t5 + -0x190                            // 0x005c0b1c: addiu $t5, $t5, -0x190
label_0x5c0b20:
    a1 = a1 + t1;                                               // 0x005c0b20: addu $a1, $a1, $t1
    a1 = a1 << 8;                                               // 0x005c0b24: sll $a1, $a1, 8
    a1 = a0 + a1;                                               // 0x005c0b28: addu $a1, $a0, $a1
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005c0b2c: sb $zero, 1($a1)
    a2 = *(int32_t*)((a1) + 0xbb8);                             // 0x005c0b30: lw $a2, 0xbb8($a1)
    t2 = a2 & 0x1f0;                                            // 0x005c0b34: andi $t2, $a2, 0x1f0
    if (t2 != 0) goto label_0x5c0bf0;                           // 0x005c0b38: bnez $t2, 0x5c0bf0
    at = 0x36 << 16;                                            // 0x005c0b3c: lui $at, 0x36
    t2 = g_00361814;  // Global at 0x00361814                   // 0x005c0b40: lw $t2, 0x1814($at)
    if (t2 == v1) goto label_0x5c0b54;                          // 0x005c0b44: beq $t2, $v1, 0x5c0b54
    /* nop */                                                   // 0x005c0b48: nop 
    if (t2 != v0) goto label_0x5c0b88;                          // 0x005c0b4c: bne $t2, $v0, 0x5c0b88
    /* nop */                                                   // 0x005c0b50: nop 
label_0x5c0b54:
    at = 0x36 << 16;                                            // 0x005c0b54: lui $at, 0x36
    t7 = g_0036181c;  // Global at 0x0036181c                   // 0x005c0b58: lw $t7, 0x181c($at)
    if (t7 == 0) goto label_0x5c0bf0;                           // 0x005c0b5c: beqz $t7, 0x5c0bf0
    t3 = t7 << 4;                                               // 0x005c0b60: sll $t3, $t7, 4
    t2 = *(uint16_t*)((a1) + 0x1e2);                            // 0x005c0b64: lhu $t2, 0x1e2($a1)
    t3 = t3 + t7;                                               // 0x005c0b68: addu $t3, $t3, $t7
    t3 = t3 << 8;                                               // 0x005c0b6c: sll $t3, $t3, 8
    t3 = a0 + t3;                                               // 0x005c0b70: addu $t3, $a0, $t3
    t3 = *(uint16_t*)((t3) + -0xf1e);                           // 0x005c0b74: lhu $t3, -0xf1e($t3)
    if (t3 == t2) goto label_0x5c0bb8;                          // 0x005c0b78: beq $t3, $t2, 0x5c0bb8
    /* nop */                                                   // 0x005c0b7c: nop 
    goto label_0x5c0bf4;                                        // 0x005c0b80: b 0x5c0bf4
    t1 = t1 + 1;                                                // 0x005c0b84: addiu $t1, $t1, 1
label_0x5c0b88:
    if (t2 != t6) goto label_0x5c0bb8;                          // 0x005c0b88: bne $t2, $t6, 0x5c0bb8
    at = 0x36 << 16;                                            // 0x005c0b8c: lui $at, 0x36
    t7 = g_0036181c;  // Global at 0x0036181c                   // 0x005c0b90: lw $t7, 0x181c($at)
    t2 = t7 + -1;                                               // 0x005c0b94: addiu $t2, $t7, -1
    if (t2 == t1) goto label_0x5c0bb8;                          // 0x005c0b98: beq $t2, $t1, 0x5c0bb8
    t3 = t7 << 1;                                               // 0x005c0b9c: sll $t3, $t7, 1
    t2 = *(uint16_t*)((a1) + 0x1e2);                            // 0x005c0ba0: lhu $t2, 0x1e2($a1)
    t3 = t3 + t7;                                               // 0x005c0ba4: addu $t3, $t3, $t7
    t3 = t5 + t3;                                               // 0x005c0ba8: addu $t3, $t5, $t3
    t3 = *(uint8_t*)((t3) + 0x27e);                             // 0x005c0bac: lbu $t3, 0x27e($t3)
    if (t3 != t2) goto label_0x5c0bf0;                          // 0x005c0bb0: bne $t3, $t2, 0x5c0bf0
    /* nop */                                                   // 0x005c0bb4: nop 
label_0x5c0bb8:
    t3 = *(uint8_t*)((a1) + 0xbb0);                             // 0x005c0bb8: lbu $t3, 0xbb0($a1)
    t7 = t4 + t0;                                               // 0x005c0bbc: addu $t7, $t4, $t0
    t2 = t0 << 2;                                               // 0x005c0bc0: sll $t2, $t0, 2
    at = 0x36 << 16;                                            // 0x005c0bc4: lui $at, 0x36
    t2 = t4 + t2;                                               // 0x005c0bc8: addu $t2, $t4, $t2
    t0 = t0 + 1;                                                // 0x005c0bcc: addiu $t0, $t0, 1
    *(uint8_t*)((t7) + 0xf0) = t3;                              // 0x005c0bd0: sb $t3, 0xf0($t7)
    *(uint32_t*)((t2) + 0x48) = a2;                             // 0x005c0bd4: sw $a2, 0x48($t2)
    a1 = *(uint8_t*)((a1) + 3);                                 // 0x005c0bd8: lbu $a1, 3($a1)
    *(uint8_t*)((t7) + 0xe8) = a1;                              // 0x005c0bdc: sb $a1, 0xe8($t7)
    a1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c0be0: lw $a1, 0x190c($at)
    a1 = a1 + 1;                                                // 0x005c0be4: addiu $a1, $a1, 1
    at = 0x36 << 16;                                            // 0x005c0be8: lui $at, 0x36
    g_0036190c = a1;  // Global at 0x0036190c                   // 0x005c0bec: sw $a1, 0x190c($at)
label_0x5c0bf0:
    t1 = t1 + 1;                                                // 0x005c0bf0: addiu $t1, $t1, 1
label_0x5c0bf4:
    a1 = (t1 < a3) ? 1 : 0;                                     // 0x005c0bf4: slt $a1, $t1, $a3
    if (a1 != 0) goto label_0x5c0b20;                           // 0x005c0bf8: bnez $a1, 0x5c0b20
    a1 = t1 << 4;                                               // 0x005c0bfc: sll $a1, $t1, 4
    at = 0x36 << 16;                                            // 0x005c0c00: lui $at, 0x36
    v0 = g_0036181c;  // Global at 0x0036181c                   // 0x005c0c04: lw $v0, 0x181c($at)
    if (v0 == 0) goto label_0x5c0c54;                           // 0x005c0c08: beqz $v0, 0x5c0c54
    /* nop */                                                   // 0x005c0c0c: nop 
    at = 0x36 << 16;                                            // 0x005c0c10: lui $at, 0x36
    v1 = 0x36 << 16;                                            // 0x005c0c14: lui $v1, 0x36
    a1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c0c18: lw $a1, 0x190c($at)
    a2 = v0 + -1;                                               // 0x005c0c1c: addiu $a2, $v0, -1
    a0 = 0;                                                     // 0x005c0c20: move $a0, $zero
    goto label_0x5c0c48;                                        // 0x005c0c24: b 0x5c0c48
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c0c28: addiu $v1, $v1, 0x17e0
label_0x5c0c2c:
    v0 = *(uint8_t*)((v0) + 0xe8);                              // 0x005c0c2c: lbu $v0, 0xe8($v0)
    if (v0 != a2) goto label_0x5c0c44;                          // 0x005c0c30: bne $v0, $a2, 0x5c0c44
    v0 = a0 + 1;                                                // 0x005c0c34: addiu $v0, $a0, 1
    at = 0x36 << 16;                                            // 0x005c0c38: lui $at, 0x36
    goto label_0x5c0c54;                                        // 0x005c0c3c: b 0x5c0c54
    g_0036181c = v0;  // Global at 0x0036181c                   // 0x005c0c40: sw $v0, 0x181c($at)
label_0x5c0c44:
    a0 = a0 + 1;                                                // 0x005c0c44: addiu $a0, $a0, 1
label_0x5c0c48:
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x005c0c48: slt $v0, $a0, $a1
    if (v0 != 0) goto label_0x5c0c2c;                           // 0x005c0c4c: bnez $v0, 0x5c0c2c
    v0 = v1 + a0;                                               // 0x005c0c50: addu $v0, $v1, $a0
label_0x5c0c54:
    at = 0x31 << 16;                                            // 0x005c0c54: lui $at, 0x31
    v0 = 1;                                                     // 0x005c0c58: addiu $v0, $zero, 1
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c0c5c: lhu $a2, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005c0c60: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x005c0c64: lhu $a1, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005c0c68: lui $at, 0x31
    a0 = g_003137be;  // Global at 0x003137be                   // 0x005c0c6c: lhu $a0, 0x37be($at)
    at = 0x36 << 16;                                            // 0x005c0c70: lui $at, 0x36
    v1 = g_0036180f;  // Global at 0x0036180f                   // 0x005c0c74: lbu $v1, 0x180f($at)
    at = 0x36 << 16;                                            // 0x005c0c78: lui $at, 0x36
    g_0036180b = a2;  // Global at 0x0036180b                   // 0x005c0c7c: sb $a2, 0x180b($at)
    at = 0x36 << 16;                                            // 0x005c0c80: lui $at, 0x36
    g_0036180c = a1;  // Global at 0x0036180c                   // 0x005c0c84: sb $a1, 0x180c($at)
    at = 0x36 << 16;                                            // 0x005c0c88: lui $at, 0x36
    if (v1 == v0) goto label_0x5c0cb4;                          // 0x005c0c8c: beq $v1, $v0, 0x5c0cb4
    g_0036180d = a0;  // Global at 0x0036180d                   // 0x005c0c90: sb $a0, 0x180d($at)
    func_005bf400();  // 5bf400                                 // 0x005c0c94: jal 0x5bf400
    /* nop */                                                   // 0x005c0c98: nop 
    func_005c0f80();  // 5c0f80                                 // 0x005c0c9c: jal 0x5c0f80
    /* nop */                                                   // 0x005c0ca0: nop 
    func_00344bc0();  // 344bc0                                 // 0x005c0ca4: jal 0x344bc0
    /* nop */                                                   // 0x005c0ca8: nop 
    goto label_0x5c0cbc;                                        // 0x005c0cac: b 0x5c0cbc
    /* nop */                                                   // 0x005c0cb0: nop 
label_0x5c0cb4:
    func_00344c80();  // 344c80                                 // 0x005c0cb4: jal 0x344c80
    /* nop */                                                   // 0x005c0cb8: nop 
label_0x5c0cbc:
    at = 0x3b << 16;                                            // 0x005c0cbc: lui $at, 0x3b
    v0 = -1;                                                    // 0x005c0cc0: addiu $v0, $zero, -1
    g_003b31ec = 0;  // Global at 0x003b31ec                    // 0x005c0cc4: sw $zero, 0x31ec($at)
    at = 0x3b << 16;                                            // 0x005c0cc8: lui $at, 0x3b
    func_005c0d20();  // 5c0d20                                 // 0x005c0ccc: jal 0x5c0d20
    g_003b31f0 = v0;  // Global at 0x003b31f0                   // 0x005c0cd0: sw $v0, 0x31f0($at)
    if (v0 == 0) goto label_0x5c0cec;                           // 0x005c0cd4: beqz $v0, 0x5c0cec
    a0 = 1;                                                     // 0x005c0cd8: addiu $a0, $zero, 1
    at = 0x49 << 16;                                            // 0x005c0cdc: lui $at, 0x49
    g_004912c8 = 0;  // Global at 0x004912c8                    // 0x005c0ce0: sb $zero, 0x12c8($at)
    at = 0x49 << 16;                                            // 0x005c0ce4: lui $at, 0x49
    g_00491370 = 0;  // Global at 0x00491370                    // 0x005c0ce8: sb $zero, 0x1370($at)
label_0x5c0cec:
    func_001badc0();  // 1badc0                                 // 0x005c0cec: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005c0cf0: lui $a1, 0xff00
    a0 = 1;                                                     // 0x005c0cf4: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005c0cf8: jal 0x1bb280
    a1 = 0;                                                     // 0x005c0cfc: move $a1, $zero
    func_001b3830();  // 1b3830                                 // 0x005c0d00: jal 0x1b3830
    /* nop */                                                   // 0x005c0d04: nop 
label_0x5c0d08:
    ra = *(int64_t*)(sp);                                       // 0x005c0d08: ld $ra, 0($sp)
    return;                                                     // 0x005c0d0c: jr $ra
    sp = sp + 0x10;                                             // 0x005c0d10: addiu $sp, $sp, 0x10
}