void func_00545b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00545b20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00545b24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545b28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545b2c: sq $s0, 0($sp)
    func_00544e20();  // 544e20                                 // 0x00545b30: jal 0x544e20
    s0 = a0;                                                    // 0x00545b34: move $s0, $a0
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b38: lw $a1, -0x607c($gp)
    v1 = 0x63;                                                  // 0x00545b3c: addiu $v1, $zero, 0x63
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x00545b40: lbu $a0, 8($a1)
    if (a0 == v1) goto label_0x545eb8;                          // 0x00545b44: beq $a0, $v1, 0x545eb8
    v1 = 4;                                                     // 0x00545b48: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x545ce0;                          // 0x00545b4c: beq $a0, $v1, 0x545ce0
    /* nop */                                                   // 0x00545b50: nop 
    v1 = 3;                                                     // 0x00545b54: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x545c14;                          // 0x00545b58: beq $a0, $v1, 0x545c14
    v1 = 2;                                                     // 0x00545b5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x545bc8;                          // 0x00545b60: beq $a0, $v1, 0x545bc8
    /* nop */                                                   // 0x00545b64: nop 
    v1 = 1;                                                     // 0x00545b68: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x545b9c;                          // 0x00545b6c: beq $a0, $v1, 0x545b9c
    /* nop */                                                   // 0x00545b70: nop 
    if (a0 == 0) goto label_0x545b84;                           // 0x00545b74: beqz $a0, 0x545b84
    /* nop */                                                   // 0x00545b78: nop 
    goto label_0x545ecc;                                        // 0x00545b7c: b 0x545ecc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00545b80: ld $ra, 0x20($sp)
label_0x545b84:
    func_00545940();  // 545940                                 // 0x00545b84: jal 0x545940
    /* nop */                                                   // 0x00545b88: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b8c: lw $a0, -0x607c($gp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00545b90: lbu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x00545b94: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00545b98: sb $v1, 8($a0)
label_0x545b9c:
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b9c: lw $a1, -0x607c($gp)
    a0 = 3;                                                     // 0x00545ba0: addiu $a0, $zero, 3
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x00545ba4: lw $v1, 0xc($a1)
    *(uint32_t*)((a1) + 0xa0) = v1;                             // 0x00545ba8: sw $v1, 0xa0($a1)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545bac: lw $a1, -0x607c($gp)
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x00545bb0: lbu $v1, 8($a1)
    v1 = v1 + 1;                                                // 0x00545bb4: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 8) = v1;                                 // 0x00545bb8: sb $v1, 8($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545bbc: lw $v1, -0x607c($gp)
    goto label_0x545ec8;                                        // 0x00545bc0: b 0x545ec8
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00545bc4: sw $a0, 0x24($v1)
label_0x545bc8:
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x00545bc8: lw $v1, 0x24($a1)
    v1 = v1 + -1;                                               // 0x00545bcc: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x545ec8;                           // 0x00545bd0: bnez $v1, 0x545ec8
    *(uint32_t*)((a1) + 0x24) = v1;                             // 0x00545bd4: sw $v1, 0x24($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545bd8: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 8);                                 // 0x00545bdc: lbu $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x00545be0: addiu $v0, $v0, 1
    func_00545a20();  // 545a20                                 // 0x00545be4: jal 0x545a20
    *(uint8_t*)((v1) + 8) = v0;                                 // 0x00545be8: sb $v0, 8($v1)
    if (v0 != 0) goto label_0x545c04;                           // 0x00545bec: bnez $v0, 0x545c04
    a0 = 1;                                                     // 0x00545bf0: addiu $a0, $zero, 1
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545bf4: lw $v1, -0x607c($gp)
    a0 = 5;                                                     // 0x00545bf8: addiu $a0, $zero, 5
    goto label_0x545ec8;                                        // 0x00545bfc: b 0x545ec8
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x00545c00: sb $a0, 8($v1)
label_0x545c04:
    func_00547c50();  // 547c50                                 // 0x00545c04: jal 0x547c50
    /* nop */                                                   // 0x00545c08: nop 
    func_00548840();  // 548840                                 // 0x00545c0c: jal 0x548840
    /* nop */                                                   // 0x00545c10: nop 
label_0x545c14:
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c14: lw $a2, -0x607c($gp)
    a1 = *(uint8_t*)((a2) + 0x3f);                              // 0x00545c18: lbu $a1, 0x3f($a2)
    a0 = *(int32_t*)((a2) + 0x20b8);                            // 0x00545c1c: lw $a0, 0x20b8($a2)
    v0 = *(uint8_t*)((a2) + 0x3e);                              // 0x00545c20: lbu $v0, 0x3e($a2)
    v1 = a1 << 4;                                               // 0x00545c24: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00545c28: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00545c2c: sll $v1, $v1, 8
    if (a1 == v0) goto label_0x545cc8;                          // 0x00545c30: beq $a1, $v0, 0x545cc8
    a0 = a0 + v1;                                               // 0x00545c34: addu $a0, $a0, $v1
    v0 = a1 + a2;                                               // 0x00545c38: addu $v0, $a1, $a2
    v0 = *(uint8_t*)((v0) + 0xac);                              // 0x00545c3c: lbu $v0, 0xac($v0)
    *(uint8_t*)((a2) + 0xa8) = v0;                              // 0x00545c40: sb $v0, 0xa8($a2)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c44: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 0x3f);                              // 0x00545c48: lbu $v0, 0x3f($v1)
    v0 = v0 + v1;                                               // 0x00545c4c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xb4);                              // 0x00545c50: lbu $v0, 0xb4($v0)
    *(uint8_t*)((v1) + 0xa9) = v0;                              // 0x00545c54: sb $v0, 0xa9($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c58: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 0x3f);                              // 0x00545c5c: lbu $v0, 0x3f($v1)
    v0 = v0 + v1;                                               // 0x00545c60: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbc);                              // 0x00545c64: lbu $v0, 0xbc($v0)
    *(uint8_t*)((v1) + 0xaa) = v0;                              // 0x00545c68: sb $v0, 0xaa($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c6c: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 0x3f);                              // 0x00545c70: lbu $v0, 0x3f($v1)
    v0 = v0 + v1;                                               // 0x00545c74: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xc4);                              // 0x00545c78: lbu $v0, 0xc4($v0)
    func_00548370();  // 548370                                 // 0x00545c7c: jal 0x548370
    *(uint8_t*)((v1) + 0xab) = v0;                              // 0x00545c80: sb $v0, 0xab($v1)
    if (v0 == 0) goto label_0x545c9c;                           // 0x00545c84: beqz $v0, 0x545c9c
    /* nop */                                                   // 0x00545c88: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c8c: lw $v1, -0x607c($gp)
    a0 = 1;                                                     // 0x00545c90: addiu $a0, $zero, 1
    goto label_0x545ec8;                                        // 0x00545c94: b 0x545ec8
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x00545c98: sb $a0, 8($v1)
label_0x545c9c:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545c9c: lw $v0, -0x607c($gp)
    func_00548ac0();  // 548ac0                                 // 0x00545ca0: jal 0x548ac0
    a0 = *(int32_t*)((v0) + 0x20b8);                            // 0x00545ca4: lw $a0, 0x20b8($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545ca8: lw $v0, -0x607c($gp)
    func_00549040();  // 549040                                 // 0x00545cac: jal 0x549040
    a0 = *(int32_t*)((v0) + 0x20b8);                            // 0x00545cb0: lw $a0, 0x20b8($v0)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545cb4: lw $a0, -0x607c($gp)
    v1 = *(uint8_t*)((a0) + 0x3f);                              // 0x00545cb8: lbu $v1, 0x3f($a0)
    v1 = v1 + 1;                                                // 0x00545cbc: addiu $v1, $v1, 1
    goto label_0x545ec8;                                        // 0x00545cc0: b 0x545ec8
    *(uint8_t*)((a0) + 0x3f) = v1;                              // 0x00545cc4: sb $v1, 0x3f($a0)
label_0x545cc8:
    v0 = 4;                                                     // 0x00545cc8: addiu $v0, $zero, 4
    a0 = 0;                                                     // 0x00545ccc: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x00545cd0: jal 0x1aeef0
    *(uint8_t*)((a2) + 8) = v0;                                 // 0x00545cd4: sb $v0, 8($a2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545cd8: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00545cdc: sb $zero, 0x3c($v0)
label_0x545ce0:
    func_005463f0();  // 5463f0                                 // 0x00545ce0: jal 0x5463f0
    /* nop */                                                   // 0x00545ce4: nop 
    if (v0 == 0) goto label_0x545d10;                           // 0x00545ce8: beqz $v0, 0x545d10
    a0 = 7;                                                     // 0x00545cec: addiu $a0, $zero, 7
    func_001b8000();  // 1b8000                                 // 0x00545cf0: jal 0x1b8000
    /* nop */                                                   // 0x00545cf4: nop 
    func_005459a0();  // 5459a0                                 // 0x00545cf8: jal 0x5459a0
    a0 = s0;                                                    // 0x00545cfc: move $a0, $s0
    func_00544690();  // 544690                                 // 0x00545d00: jal 0x544690
    a0 = s0;                                                    // 0x00545d04: move $a0, $s0
    goto label_0x545ec8;                                        // 0x00545d08: b 0x545ec8
    /* nop */                                                   // 0x00545d0c: nop 
label_0x545d10:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545d10: lw $v0, -0x607c($gp)
    func_005488f0();  // 5488f0                                 // 0x00545d14: jal 0x5488f0
    s1 = *(int32_t*)((v0) + 0x20b8);                            // 0x00545d18: lw $s1, 0x20b8($v0)
    goto label_0x545d78;                                        // 0x00545d1c: b 0x545d78
    s0 = 0;                                                     // 0x00545d20: move $s0, $zero
label_0x545d24:
    v0 = *(uint16_t*)((a1) + 0x36);                             // 0x00545d24: lhu $v0, 0x36($a1)
    v0 = v0 & 0x40;                                             // 0x00545d28: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x545d40;                           // 0x00545d2c: beqz $v0, 0x545d40
    /* nop */                                                   // 0x00545d30: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00545d34: lh $v0, 0x92($s1)
    v0 = v0 + 0x80;                                             // 0x00545d38: addiu $v0, $v0, 0x80
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00545d3c: sh $v0, 0x92($s1)
label_0x545d40:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545d40: lw $v0, -0x607c($gp)
    v0 = *(uint16_t*)((v0) + 0x36);                             // 0x00545d44: lhu $v0, 0x36($v0)
    v0 = v0 & 0x80;                                             // 0x00545d48: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x545d60;                           // 0x00545d4c: beqz $v0, 0x545d60
    a0 = s1;                                                    // 0x00545d50: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00545d54: lh $v0, 0x92($s1)
    v0 = v0 + -0x80;                                            // 0x00545d58: addiu $v0, $v0, -0x80
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00545d5c: sh $v0, 0x92($s1)
label_0x545d60:
    func_00548ac0();  // 548ac0                                 // 0x00545d60: jal 0x548ac0
    /* nop */                                                   // 0x00545d64: nop 
    func_00549040();  // 549040                                 // 0x00545d68: jal 0x549040
    a0 = s1;                                                    // 0x00545d6c: move $a0, $s1
    s0 = s0 + 1;                                                // 0x00545d70: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x00545d74: addiu $s1, $s1, 0x1100
label_0x545d78:
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545d78: lw $a1, -0x607c($gp)
    v1 = *(uint8_t*)((a1) + 0x3e);                              // 0x00545d7c: lbu $v1, 0x3e($a1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00545d80: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x545d24;                           // 0x00545d84: bnez $v1, 0x545d24
    /* nop */                                                   // 0x00545d88: nop 
    v1 = *(uint16_t*)((a1) + 0x34);                             // 0x00545d8c: lhu $v1, 0x34($a1)
    v1 = v1 & 0x200;                                            // 0x00545d90: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x545db0;                           // 0x00545d94: beqz $v1, 0x545db0
    /* nop */                                                   // 0x00545d98: nop 
    v0 = *(uint8_t*)((a1) + 0x3d);                              // 0x00545d9c: lbu $v0, 0x3d($a1)
    a0 = 0;                                                     // 0x00545da0: move $a0, $zero
    v0 = v0 ^ 1;                                                // 0x00545da4: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x00545da8: jal 0x1b8000
    *(uint8_t*)((a1) + 0x3d) = v0;                              // 0x00545dac: sb $v0, 0x3d($a1)
label_0x545db0:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545db0: lw $v1, -0x607c($gp)
    s0 = *(int32_t*)((v1) + 0xc);                               // 0x00545db4: lw $s0, 0xc($v1)
    v1 = *(uint16_t*)((v1) + 0x34);                             // 0x00545db8: lhu $v1, 0x34($v1)
    v1 = v1 & 0x800;                                            // 0x00545dbc: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x545e1c;                           // 0x00545dc0: beqz $v1, 0x545e1c
    /* nop */                                                   // 0x00545dc4: nop 
label_0x545dc8:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545dc8: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00545dcc: lw $v1, 0xc($a0)
    if (v1 != 0) goto label_0x545de8;                           // 0x00545dd0: bnez $v1, 0x545de8
    a1 = a0 + 0xc;                                              // 0x00545dd4: addiu $a1, $a0, 0xc
    v1 = *(int32_t*)((a0) + 0x224c);                            // 0x00545dd8: lw $v1, 0x224c($a0)
    v1 = v1 + -1;                                               // 0x00545ddc: addiu $v1, $v1, -1
    goto label_0x545df0;                                        // 0x00545de0: b 0x545df0
    *(uint32_t*)(a1) = v1;                                      // 0x00545de4: sw $v1, 0($a1)
label_0x545de8:
    v1 = v1 + -1;                                               // 0x00545de8: addiu $v1, $v1, -1
    *(uint32_t*)(a1) = v1;                                      // 0x00545dec: sw $v1, 0($a1)
label_0x545df0:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545df0: lw $v1, -0x607c($gp)
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x00545df4: lw $a1, 0xc($v1)
    if (s0 == a1) goto label_0x545ec8;                          // 0x00545df8: beq $s0, $a1, 0x545ec8
    a0 = 1;                                                     // 0x00545dfc: addiu $a0, $zero, 1
    func_00549a20();  // 549a20                                 // 0x00545e00: jal 0x549a20
    /* nop */                                                   // 0x00545e04: nop 
    if (v0 == 0) goto label_0x545dc8;                           // 0x00545e08: beqz $v0, 0x545dc8
    /* nop */                                                   // 0x00545e0c: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e10: lw $v1, -0x607c($gp)
    a0 = 2;                                                     // 0x00545e14: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 0x3c) = a0;                              // 0x00545e18: sb $a0, 0x3c($v1)
label_0x545e1c:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e1c: lw $v1, -0x607c($gp)
    v1 = *(uint16_t*)((v1) + 0x34);                             // 0x00545e20: lhu $v1, 0x34($v1)
    v1 = v1 & 0x400;                                            // 0x00545e24: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x545e88;                           // 0x00545e28: beqz $v1, 0x545e88
    /* nop */                                                   // 0x00545e2c: nop 
label_0x545e30:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e30: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00545e34: lw $v1, 0xc($a0)
    v1 = v1 + 1;                                                // 0x00545e38: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x00545e3c: sw $v1, 0xc($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e40: lw $v1, -0x607c($gp)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x00545e44: lw $a0, 0xc($v1)
    a1 = v1 + 0xc;                                              // 0x00545e48: addiu $a1, $v1, 0xc
    v1 = *(int32_t*)((v1) + 0x224c);                            // 0x00545e4c: lw $v1, 0x224c($v1)
    if (a0 != v1) goto label_0x545e5c;                          // 0x00545e50: bne $a0, $v1, 0x545e5c
    /* nop */                                                   // 0x00545e54: nop 
    *(uint32_t*)(a1) = 0;                                       // 0x00545e58: sw $zero, 0($a1)
label_0x545e5c:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e5c: lw $v1, -0x607c($gp)
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x00545e60: lw $a1, 0xc($v1)
    if (s0 == a1) goto label_0x545ec8;                          // 0x00545e64: beq $s0, $a1, 0x545ec8
    a0 = 1;                                                     // 0x00545e68: addiu $a0, $zero, 1
    func_00549a20();  // 549a20                                 // 0x00545e6c: jal 0x549a20
    /* nop */                                                   // 0x00545e70: nop 
    if (v0 == 0) goto label_0x545e30;                           // 0x00545e74: beqz $v0, 0x545e30
    /* nop */                                                   // 0x00545e78: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e7c: lw $v1, -0x607c($gp)
    a0 = 1;                                                     // 0x00545e80: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x3c) = a0;                              // 0x00545e84: sb $a0, 0x3c($v1)
label_0x545e88:
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545e88: lw $a1, -0x607c($gp)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x00545e8c: lw $v1, 0xc($a1)
    if (s0 == v1) goto label_0x545ec8;                          // 0x00545e90: beq $s0, $v1, 0x545ec8
    a0 = 1;                                                     // 0x00545e94: addiu $a0, $zero, 1
    func_005485f0();  // 5485f0                                 // 0x00545e98: jal 0x5485f0
    *(uint8_t*)((a1) + 8) = a0;                                 // 0x00545e9c: sb $a0, 8($a1)
    func_001aeef0();  // 1aeef0                                 // 0x00545ea0: jal 0x1aeef0
    a0 = 0;                                                     // 0x00545ea4: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x00545ea8: jal 0x1b8000
    a0 = 4;                                                     // 0x00545eac: addiu $a0, $zero, 4
    goto label_0x545ec8;                                        // 0x00545eb0: b 0x545ec8
    /* nop */                                                   // 0x00545eb4: nop 
label_0x545eb8:
    func_005459a0();  // 5459a0                                 // 0x00545eb8: jal 0x5459a0
    a0 = s0;                                                    // 0x00545ebc: move $a0, $s0
    v1 = 1;                                                     // 0x00545ec0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00545ec4: sb $v1, 1($s0)
label_0x545ec8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00545ec8: ld $ra, 0x20($sp)
label_0x545ecc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545ecc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545ed0: lq $s0, 0($sp)
    return;                                                     // 0x00545ed4: jr $ra
    sp = sp + 0x30;                                             // 0x00545ed8: addiu $sp, $sp, 0x30
}