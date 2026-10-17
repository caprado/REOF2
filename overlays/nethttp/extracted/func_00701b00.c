void func_00701b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x00701b00: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00701b04: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00701b08: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00701b0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701b10: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00701b14: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x701b38;                           // 0x00701b18: beqz $v1, 0x701b38
    s1 = a0;                                                    // 0x00701b1c: move $s1, $a0
    a0 = 0x11;                                                  // 0x00701b20: addiu $a0, $zero, 0x11
    v1 = 0xb;                                                   // 0x00701b24: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701b28: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701b2c: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701b30: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701b34: sb $v1, 0x40($s1)
label_0x701b38:
    func_00576d50();  // 576d50                                 // 0x00701b38: jal 0x576d50
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00701b3c: lw $a0, 4($s1)
    v1 = v0 & 0xff;                                             // 0x00701b40: andi $v1, $v0, 0xff
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00701b44: sltiu $at, $v1, 7
    if (at == 0) goto label_0x701df0;                           // 0x00701b48: beqz $at, 0x701df0
    a0 = 1;                                                     // 0x00701b4c: addiu $a0, $zero, 1
    a0 = 0x71 << 16;                                            // 0x00701b50: lui $a0, 0x71
    v1 = v1 << 2;                                               // 0x00701b54: sll $v1, $v1, 2
    a0 = 0x0070eb20;  // a0 + -0x14e0                           // 0x00701b58: addiu $a0, $a0, -0x14e0
    v1 = v1 + a0;                                               // 0x00701b5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00701b60: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00701b64: jr $v1
    /* nop */                                                   // 0x00701b68: nop 
label_0x701b6c:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00701b6c: lw $v0, 4($s1)
    a0 = sp + 0x40;                                             // 0x00701b70: addiu $a0, $sp, 0x40
    a2 = 0xff;                                                  // 0x00701b74: addiu $a2, $zero, 0xff
    func_0010b2a0();  // 10b2a0                                 // 0x00701b78: jal 0x10b2a0
    a1 = v0 + 6;                                                // 0x00701b7c: addiu $a1, $v0, 6
    a0 = sp + 0x40;                                             // 0x00701b80: addiu $a0, $sp, 0x40
    func_001d09a0();  // 1d09a0                                 // 0x00701b84: jal 0x1d09a0
    *(uint8_t*)((sp) + 0x13f) = 0;                              // 0x00701b88: sb $zero, 0x13f($sp)
    func_0018d910();  // 18d910                                 // 0x00701b8c: jal 0x18d910
    a0 = sp + 0x40;                                             // 0x00701b90: addiu $a0, $sp, 0x40
    s0 = v0;                                                    // 0x00701b94: move $s0, $v0
    if (s0 != 0) goto label_0x701bb4;                           // 0x00701b98: bnez $s0, 0x701bb4
    a0 = 1;                                                     // 0x00701b9c: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00701ba0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701ba4: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701ba8: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701bac: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701bb0: sb $v1, 0x40($s1)
label_0x701bb4:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00701bb4: lw $v0, 0x14($s1)
    at = (s0 < v0) ? 1 : 0;                                     // 0x00701bb8: slt $at, $s0, $v0
    if (at != 0) goto label_0x701bc8;                           // 0x00701bbc: bnez $at, 0x701bc8
    /* nop */                                                   // 0x00701bc0: nop 
    s0 = v0 + -1;                                               // 0x00701bc4: addiu $s0, $v0, -1
label_0x701bc8:
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x00701bc8: lw $a1, 0x10($s1)
    a0 = sp + 0x40;                                             // 0x00701bcc: addiu $a0, $sp, 0x40
    func_0018d680();  // 18d680                                 // 0x00701bd0: jal 0x18d680
    a2 = s0;                                                    // 0x00701bd4: move $a2, $s0
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x00701bd8: lw $v1, 0x10($s1)
    v1 = v1 + s0;                                               // 0x00701bdc: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x00701be0: sb $zero, 0($v1)
    *(uint32_t*)((s1) + 0x38) = s0;                             // 0x00701be4: sw $s0, 0x38($s1)
    v1 = *(int8_t*)((s1) + 0x34);                               // 0x00701be8: lb $v1, 0x34($s1)
    if (v1 == 0) goto label_0x701c24;                           // 0x00701bec: beqz $v1, 0x701c24
    v1 = 0xa;                                                   // 0x00701bf0: addiu $v1, $zero, 0xa
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x00701bf4: lw $a1, 0x10($s1)
    a2 = s0;                                                    // 0x00701bf8: move $a2, $s0
    func_00701aa0();  // 701aa0                                 // 0x00701bfc: jal 0x701aa0
    a0 = s1;                                                    // 0x00701c00: move $a0, $s1
    if (v0 != 0) goto label_0x701c14;                           // 0x00701c04: bnez $v0, 0x701c14
    /* nop */                                                   // 0x00701c08: nop 
    func_00577270();  // 577270                                 // 0x00701c0c: jal 0x577270
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00701c10: lw $a0, 0x10($s1)
label_0x701c14:
    func_0010ae00();  // 10ae00                                 // 0x00701c14: jal 0x10ae00
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00701c18: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x00701c1c: sw $v0, 0x38($s1)
    v1 = 0xa;                                                   // 0x00701c20: addiu $v1, $zero, 0xa
label_0x701c24:
    goto label_0x701e00;                                        // 0x00701c24: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701c28: sb $v1, 0x40($s1)
label_0x701c2c:
    v1 = 0x12;                                                  // 0x00701c2c: addiu $v1, $zero, 0x12
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701c30: sb $v1, 0x40($s1)
    goto label_0x701e00;                                        // 0x00701c34: b 0x701e00
    *(uint8_t*)((s1) + 0x41) = 0;                               // 0x00701c38: sb $zero, 0x41($s1)
label_0x701c3c:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00701c3c: lw $v0, 4($s1)
    func_00103788();  // 103788                                 // 0x00701c40: jal 0x103788
    a0 = v0 + 9;                                                // 0x00701c44: addiu $a0, $v0, 9
    if (v0 < 0) goto label_0x701c5c;                            // 0x00701c48: bltz $v0, 0x701c5c
    a0 = 1;                                                     // 0x00701c4c: addiu $a0, $zero, 1
    v1 = (v0 < 3) ? 1 : 0;                                      // 0x00701c50: slti $v1, $v0, 3
    if (v1 != 0) goto label_0x701c70;                           // 0x00701c54: bnez $v1, 0x701c70
    s2 = v0 << 2;                                               // 0x00701c58: sll $s2, $v0, 2
label_0x701c5c:
    v1 = 0xb;                                                   // 0x00701c5c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701c60: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701c64: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701c68: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701c6c: sb $v1, 0x40($s1)
label_0x701c70:
    at = 5 << 16;                                               // 0x00701c70: lui $at, 5
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00701c74: lw $v0, -0x5d98($gp)
    v0 = s2 + v0;                                               // 0x00701c78: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x00701c7c: addu $at, $v0, $at
    func_0010ae00();  // 10ae00                                 // 0x00701c80: jal 0x10ae00
    a0 = *(int32_t*)((at) + -0x24a4);                           // 0x00701c84: lw $a0, -0x24a4($at)
    s0 = v0;                                                    // 0x00701c88: move $s0, $v0
    if (s0 != 0) goto label_0x701ca8;                           // 0x00701c8c: bnez $s0, 0x701ca8
    a0 = 1;                                                     // 0x00701c90: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00701c94: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701c98: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701c9c: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701ca0: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701ca4: sb $v1, 0x40($s1)
label_0x701ca8:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00701ca8: lw $v0, 0x14($s1)
    at = (s0 < v0) ? 1 : 0;                                     // 0x00701cac: slt $at, $s0, $v0
    if (at != 0) goto label_0x701cbc;                           // 0x00701cb0: bnez $at, 0x701cbc
    /* nop */                                                   // 0x00701cb4: nop 
    s0 = v0 + -1;                                               // 0x00701cb8: addiu $s0, $v0, -1
label_0x701cbc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00701cbc: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00701cc0: lui $at, 5
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00701cc4: lw $a0, 0x10($s1)
    v0 = s2 + v0;                                               // 0x00701cc8: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x00701ccc: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x24a4);                           // 0x00701cd0: lw $a1, -0x24a4($at)
    func_00107ab8();  // 107ab8                                 // 0x00701cd4: jal 0x107ab8
    a2 = s0;                                                    // 0x00701cd8: move $a2, $s0
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x00701cdc: lw $v1, 0x10($s1)
    v1 = v1 + s0;                                               // 0x00701ce0: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x00701ce4: sb $zero, 0($v1)
    *(uint32_t*)((s1) + 0x38) = s0;                             // 0x00701ce8: sw $s0, 0x38($s1)
    v1 = *(int8_t*)((s1) + 0x34);                               // 0x00701cec: lb $v1, 0x34($s1)
    if (v1 == 0) goto label_0x701d28;                           // 0x00701cf0: beqz $v1, 0x701d28
    v1 = 0xa;                                                   // 0x00701cf4: addiu $v1, $zero, 0xa
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x00701cf8: lw $a1, 0x10($s1)
    a2 = s0;                                                    // 0x00701cfc: move $a2, $s0
    func_00701aa0();  // 701aa0                                 // 0x00701d00: jal 0x701aa0
    a0 = s1;                                                    // 0x00701d04: move $a0, $s1
    if (v0 != 0) goto label_0x701d18;                           // 0x00701d08: bnez $v0, 0x701d18
    /* nop */                                                   // 0x00701d0c: nop 
    func_00577270();  // 577270                                 // 0x00701d10: jal 0x577270
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00701d14: lw $a0, 0x10($s1)
label_0x701d18:
    func_0010ae00();  // 10ae00                                 // 0x00701d18: jal 0x10ae00
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00701d1c: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x00701d20: sw $v0, 0x38($s1)
    v1 = 0xa;                                                   // 0x00701d24: addiu $v1, $zero, 0xa
label_0x701d28:
    goto label_0x701e00;                                        // 0x00701d28: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701d2c: sb $v1, 0x40($s1)
label_0x701d30:
    func_001c8cc0();  // 1c8cc0                                 // 0x00701d30: jal 0x1c8cc0
    /* nop */                                                   // 0x00701d34: nop 
    v1 = 3;                                                     // 0x00701d38: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x701d5c;                          // 0x00701d3c: beq $v0, $v1, 0x701d5c
    v1 = 0xd;                                                   // 0x00701d40: addiu $v1, $zero, 0xd
    a0 = 0xf;                                                   // 0x00701d44: addiu $a0, $zero, 0xf
    v1 = 0xb;                                                   // 0x00701d48: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701d4c: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701d50: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701d54: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701d58: sb $v1, 0x40($s1)
label_0x701d5c:
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701d5c: sb $v1, 0x40($s1)
    goto label_0x701e00;                                        // 0x00701d60: b 0x701e00
    *(uint8_t*)((s1) + 0x41) = 0;                               // 0x00701d64: sb $zero, 0x41($s1)
label_0x701d68:
    func_001c8cc0();  // 1c8cc0                                 // 0x00701d68: jal 0x1c8cc0
    /* nop */                                                   // 0x00701d6c: nop 
    v1 = 3;                                                     // 0x00701d70: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x701d90;                          // 0x00701d74: beq $v0, $v1, 0x701d90
    a0 = 0xf;                                                   // 0x00701d78: addiu $a0, $zero, 0xf
    v1 = 0xb;                                                   // 0x00701d7c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701d80: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701d84: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701d88: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701d8c: sb $v1, 0x40($s1)
label_0x701d90:
    *(uint8_t*)(s1) = 0;                                        // 0x00701d90: sb $zero, 0($s1)
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x00701d94: lbu $v1, 0x40($s1)
    v1 = v1 + 1;                                                // 0x00701d98: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701d9c: sb $v1, 0x40($s1)
    goto label_0x701e00;                                        // 0x00701da0: b 0x701e00
    *(uint8_t*)((s1) + 0x41) = 0;                               // 0x00701da4: sb $zero, 0x41($s1)
label_0x701da8:
    func_001c8cc0();  // 1c8cc0                                 // 0x00701da8: jal 0x1c8cc0
    /* nop */                                                   // 0x00701dac: nop 
    v1 = 3;                                                     // 0x00701db0: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x701dd4;                          // 0x00701db4: beq $v0, $v1, 0x701dd4
    v1 = 1;                                                     // 0x00701db8: addiu $v1, $zero, 1
    a0 = 0xf;                                                   // 0x00701dbc: addiu $a0, $zero, 0xf
    v1 = 0xb;                                                   // 0x00701dc0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701dc4: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701dc8: sb $zero, 0x3c($s1)
    goto label_0x701e00;                                        // 0x00701dcc: b 0x701e00
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701dd0: sb $v1, 0x40($s1)
label_0x701dd4:
    *(uint8_t*)(s1) = v1;                                       // 0x00701dd4: sb $v1, 0($s1)
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x00701dd8: lbu $v1, 0x40($s1)
    v1 = v1 + 1;                                                // 0x00701ddc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701de0: sb $v1, 0x40($s1)
    goto label_0x701e00;                                        // 0x00701de4: b 0x701e00
    *(uint8_t*)((s1) + 0x41) = 0;                               // 0x00701de8: sb $zero, 0x41($s1)
label_0x701dec:
    a0 = 1;                                                     // 0x00701dec: addiu $a0, $zero, 1
label_0x701df0:
    v1 = 0xb;                                                   // 0x00701df0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00701df4: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = 0;                               // 0x00701df8: sb $zero, 0x3c($s1)
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00701dfc: sb $v1, 0x40($s1)
label_0x701e00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00701e00: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00701e04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00701e08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00701e0c: lq $s0, 0($sp)
    return;                                                     // 0x00701e10: jr $ra
    sp = sp + 0x140;                                            // 0x00701e14: addiu $sp, $sp, 0x140
}