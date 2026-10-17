void func_00351b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00351b60: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00351b64: sd $ra, 0x10($sp)
    a1 = sp + 0x2e;                                             // 0x00351b68: addiu $a1, $sp, 0x2e
    *(vec128_t*)(sp) = s0;                                      // 0x00351b6c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00351b70: move $s0, $a0
    func_007d4ed0();  // 7d4ed0                                 // 0x00351b74: jal 0x7d4ed0
    a0 = sp + 0x2f;                                             // 0x00351b78: addiu $a0, $sp, 0x2f
    a0 = *(int8_t*)((sp) + 0x2f);                               // 0x00351b7c: lb $a0, 0x2f($sp)
    v1 = -1;                                                    // 0x00351b80: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x351ee0;                          // 0x00351b84: beq $a0, $v1, 0x351ee0
    /* nop */                                                   // 0x00351b88: nop 
    a1 = *(int8_t*)((sp) + 0x2e);                               // 0x00351b8c: lb $a1, 0x2e($sp)
    if (a1 != v1) goto label_0x351ba4;                          // 0x00351b90: bne $a1, $v1, 0x351ba4
    at = (a0 < 5) ? 1 : 0;                                      // 0x00351b94: slti $at, $a0, 5
    goto label_0x351ee4;                                        // 0x00351b98: b 0x351ee4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00351b9c: ld $ra, 0x10($sp)
    at = (a0 < 5) ? 1 : 0;                                      // 0x00351ba0: slti $at, $a0, 5
label_0x351ba4:
    if (at == 0) goto label_0x351ee0;                           // 0x00351ba4: beqz $at, 0x351ee0
    /* nop */                                                   // 0x00351ba8: nop 
    v1 = 0x25 << 16;                                            // 0x00351bac: lui $v1, 0x25
    v1 = 0x002493f8;  // v1 + -0x6c08                           // 0x00351bb0: addiu $v1, $v1, -0x6c08
    v1 = v1 + a0;                                               // 0x00351bb4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00351bb8: lbu $v1, 0($v1)
    at = (a1 < v1) ? 1 : 0;                                     // 0x00351bbc: slt $at, $a1, $v1
    if (at == 0) goto label_0x351ee0;                           // 0x00351bc0: beqz $at, 0x351ee0
    /* nop */                                                   // 0x00351bc4: nop 
    v1 = 0x36 << 16;                                            // 0x00351bc8: lui $v1, 0x36
    a2 = a0 << 2;                                               // 0x00351bcc: sll $a2, $a0, 2
    v1 = 0x0035da40;  // v1 + -0x25c0                           // 0x00351bd0: addiu $v1, $v1, -0x25c0
    a3 = a1 << 2;                                               // 0x00351bd4: sll $a3, $a1, 2
    v1 = v1 + a2;                                               // 0x00351bd8: addu $v1, $v1, $a2
    a2 = *(int32_t*)(v1);                                       // 0x00351bdc: lw $a2, 0($v1)
    a2 = a2 + a3;                                               // 0x00351be0: addu $a2, $a2, $a3
    v1 = 0xff;                                                  // 0x00351be4: addiu $v1, $zero, 0xff
    t0 = *(int32_t*)(a2);                                       // 0x00351be8: lw $t0, 0($a2)
    t0 = t0 + 4;                                                // 0x00351bec: addiu $t0, $t0, 4
    a2 = *(int32_t*)(t0);                                       // 0x00351bf0: lw $a2, 0($t0)
    a3 = a2 & 0xff;                                             // 0x00351bf4: andi $a3, $a2, 0xff
    a2 = (unsigned)a2 >> 8;                                     // 0x00351bf8: srl $a2, $a2, 8
    goto label_0x351c18;                                        // 0x00351bfc: b 0x351c18
    t3 = a2 & 0xff;                                             // 0x00351c00: andi $t3, $a2, 0xff
label_0x351c04:
    t0 = t0 + 4;                                                // 0x00351c04: addiu $t0, $t0, 4
    a2 = *(int32_t*)(t0);                                       // 0x00351c08: lw $a2, 0($t0)
    a3 = a2 & 0xff;                                             // 0x00351c0c: andi $a3, $a2, 0xff
    a2 = (unsigned)a2 >> 8;                                     // 0x00351c10: srl $a2, $a2, 8
    t3 = a2 & 0xff;                                             // 0x00351c14: andi $t3, $a2, 0xff
label_0x351c18:
    a2 = a3 & 0xff;                                             // 0x00351c18: andi $a2, $a3, 0xff
    if (a2 != v1) goto label_0x351c04;                          // 0x00351c1c: bne $a2, $v1, 0x351c04
    /* nop */                                                   // 0x00351c20: nop 
    a2 = a0 << 2;                                               // 0x00351c24: sll $a2, $a0, 2
    v1 = a1 >> 5;                                               // 0x00351c28: sra $v1, $a1, 5
    a2 = a2 + a0;                                               // 0x00351c2c: addu $a2, $a2, $a0
    a3 = v1 << 2;                                               // 0x00351c30: sll $a3, $v1, 2
    a2 = a2 << 2;                                               // 0x00351c34: sll $a2, $a2, 2
    v1 = a1 & 0x1f;                                             // 0x00351c38: andi $v1, $a1, 0x1f
    t0 = a2 + s0;                                               // 0x00351c3c: addu $t0, $a2, $s0
    t1 = a3 + t0;                                               // 0x00351c40: addu $t1, $a3, $t0
    a2 = 1;                                                     // 0x00351c44: addiu $a2, $zero, 1
    t0 = a2 << v1;                                              // 0x00351c48: sllv $t0, $a2, $v1
    v1 = *(int32_t*)((t1) + 0x140c);                            // 0x00351c4c: lw $v1, 0x140c($t1)
    v1 = v1 & t0;                                               // 0x00351c50: and $v1, $v1, $t0
    if (v1 != 0) goto label_0x351c94;                           // 0x00351c54: bnez $v1, 0x351c94
    t2 = t1 + 0x140c;                                           // 0x00351c58: addiu $t2, $t1, 0x140c
    a3 = *(int32_t*)((t1) + 0x13a8);                            // 0x00351c5c: lw $a3, 0x13a8($t1)
    v1 = t3 & 0xff;                                             // 0x00351c60: andi $v1, $t3, 0xff
    v1 = a2 << v1;                                              // 0x00351c64: sllv $v1, $a2, $v1
    at = 0x39 << 16;                                            // 0x00351c68: lui $at, 0x39
    a2 = v1 & 0xffff;                                           // 0x00351c6c: andi $a2, $v1, 0xffff
    v1 = a3 | t0;                                               // 0x00351c70: or $v1, $a3, $t0
    *(uint32_t*)((t1) + 0x13a8) = v1;                           // 0x00351c74: sw $v1, 0x13a8($t1)
    v1 = *(int32_t*)(t2);                                       // 0x00351c78: lw $v1, 0($t2)
    v1 = v1 | t0;                                               // 0x00351c7c: or $v1, $v1, $t0
    *(uint32_t*)(t2) = v1;                                      // 0x00351c80: sw $v1, 0($t2)
    v1 = g_0038ae28;  // Global at 0x0038ae28                   // 0x00351c84: lhu $v1, -0x51d8($at)
    v1 = v1 | a2;                                               // 0x00351c88: or $v1, $v1, $a2
    at = 0x39 << 16;                                            // 0x00351c8c: lui $at, 0x39
    g_0038ae28 = v1;  // Global at 0x0038ae28                   // 0x00351c90: sh $v1, -0x51d8($at)
label_0x351c94:
    v1 = 4;                                                     // 0x00351c94: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x351dc8;                          // 0x00351c98: beq $a0, $v1, 0x351dc8
    at = ((unsigned)a1 < (unsigned)0xb) ? 1 : 0;                // 0x00351c9c: sltiu $at, $a1, 0xb
    v1 = 1;                                                     // 0x00351ca0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x351cb8;                          // 0x00351ca4: beq $a0, $v1, 0x351cb8
    at = (a1 < 0x16) ? 1 : 0;                                   // 0x00351ca8: slti $at, $a1, 0x16
    goto label_0x351ee0;                                        // 0x00351cac: b 0x351ee0
    /* nop */                                                   // 0x00351cb0: nop 
    at = (a1 < 0x16) ? 1 : 0;                                   // 0x00351cb4: slti $at, $a1, 0x16
label_0x351cb8:
    if (at == 0) goto label_0x351d04;                           // 0x00351cb8: beqz $at, 0x351d04
    a3 = a1 + -0x16;                                            // 0x00351cbc: addiu $a3, $a1, -0x16
    a0 = 0x36 << 16;                                            // 0x00351cc0: lui $a0, 0x36
    a2 = a1 << 1;                                               // 0x00351cc4: sll $a2, $a1, 1
    a0 = 0x0035db01;  // a0 + -0x24ff                           // 0x00351cc8: addiu $a0, $a0, -0x24ff
    a1 = a0 + a2;                                               // 0x00351ccc: addu $a1, $a0, $a2
    a0 = 0x36 << 16;                                            // 0x00351cd0: lui $a0, 0x36
    a1 = *(uint8_t*)(a1);                                       // 0x00351cd4: lbu $a1, 0($a1)
    a0 = 0x0035db00;  // a0 + -0x2500                           // 0x00351cd8: addiu $a0, $a0, -0x2500
    a0 = a0 + a2;                                               // 0x00351cdc: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x00351ce0: lbu $a0, 0($a0)
    v1 = v1 << a1;                                              // 0x00351ce4: sllv $v1, $v1, $a1
    a1 = v1 & 0xff;                                             // 0x00351ce8: andi $a1, $v1, 0xff
    a0 = a0 + s0;                                               // 0x00351cec: addu $a0, $a0, $s0
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00351cf0: lbu $v1, 8($a0)
    v1 = v1 | a1;                                               // 0x00351cf4: or $v1, $v1, $a1
    goto label_0x351ee0;                                        // 0x00351cf8: b 0x351ee0
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00351cfc: sb $v1, 8($a0)
    a3 = a1 + -0x16;                                            // 0x00351d00: addiu $a3, $a1, -0x16
label_0x351d04:
    a0 = 0;                                                     // 0x00351d04: move $a0, $zero
    a2 = a3 << 2;                                               // 0x00351d08: sll $a2, $a3, 2
    a1 = 0x36 << 16;                                            // 0x00351d0c: lui $a1, 0x36
    a1 = 0x0035db30;  // a1 + -0x24d0                           // 0x00351d10: addiu $a1, $a1, -0x24d0
    a2 = a2 + a3;                                               // 0x00351d14: addu $a2, $a2, $a3
    t3 = a1 + a2;                                               // 0x00351d18: addu $t3, $a1, $a2
    a3 = 0x31 << 16;                                            // 0x00351d1c: lui $a3, 0x31
    t1 = 0x3e7;                                                 // 0x00351d20: addiu $t1, $zero, 0x3e7
    a3 = 0x00311d30;  // a3 + 0x1d30                            // 0x00351d24: addiu $a3, $a3, 0x1d30
    t2 = 0xff;                                                  // 0x00351d28: addiu $t2, $zero, 0xff
    a1 = t3 + a0;                                               // 0x00351d2c: addu $a1, $t3, $a0
label_0x351d30:
    a1 = *(uint8_t*)(a1);                                       // 0x00351d30: lbu $a1, 0($a1)
    if (a1 == t2) goto label_0x351dac;                          // 0x00351d34: beq $a1, $t2, 0x351dac
    /* nop */                                                   // 0x00351d38: nop 
    t0 = 0x36 << 16;                                            // 0x00351d3c: lui $t0, 0x36
    a2 = a1 & 0xffff;                                           // 0x00351d40: andi $a2, $a1, 0xffff
    t0 = 0x0035a080;  // t0 + -0x5f80                           // 0x00351d44: addiu $t0, $t0, -0x5f80
    goto label_0x351d64;                                        // 0x00351d48: b 0x351d64
    t4 = 0;                                                     // 0x00351d4c: move $t4, $zero
label_0x351d50:
    if (a1 == a2) goto label_0x351d70;                          // 0x00351d50: beq $a1, $a2, 0x351d70
    /* nop */                                                   // 0x00351d54: nop 
    a1 = t4 + 1;                                                // 0x00351d58: addiu $a1, $t4, 1
    t0 = t0 + 0xc;                                              // 0x00351d5c: addiu $t0, $t0, 0xc
    t4 = a1 & 0xff;                                             // 0x00351d60: andi $t4, $a1, 0xff
label_0x351d64:
    a1 = *(uint16_t*)(t0);                                      // 0x00351d64: lhu $a1, 0($t0)
    if (a1 != t1) goto label_0x351d50;                          // 0x00351d68: bne $a1, $t1, 0x351d50
    /* nop */                                                   // 0x00351d6c: nop 
label_0x351d70:
    if (a1 == t1) goto label_0x351dac;                          // 0x00351d70: beq $a1, $t1, 0x351dac
    /* nop */                                                   // 0x00351d74: nop 
    a2 = t4 & 0xff;                                             // 0x00351d78: andi $a2, $t4, 0xff
    if (a2 >= 0) goto label_0x351d90;                           // 0x00351d7c: bgez $a2, 0x351d90
    a1 = a2 & 0x1f;                                             // 0x00351d80: andi $a1, $a2, 0x1f
    if (a1 == 0) goto label_0x351d94;                           // 0x00351d84: beqz $a1, 0x351d94
    t0 = v1 << a1;                                              // 0x00351d88: sllv $t0, $v1, $a1
    a1 = a1 + -0x20;                                            // 0x00351d8c: addiu $a1, $a1, -0x20
label_0x351d90:
    t0 = v1 << a1;                                              // 0x00351d90: sllv $t0, $v1, $a1
label_0x351d94:
    a1 = a2 >> 5;                                               // 0x00351d94: sra $a1, $a2, 5
    a1 = a1 << 2;                                               // 0x00351d98: sll $a1, $a1, 2
    a2 = a3 + a1;                                               // 0x00351d9c: addu $a2, $a3, $a1
    a1 = *(int32_t*)((a2) + 0x10);                              // 0x00351da0: lw $a1, 0x10($a2)
    a1 = a1 | t0;                                               // 0x00351da4: or $a1, $a1, $t0
    *(uint32_t*)((a2) + 0x10) = a1;                             // 0x00351da8: sw $a1, 0x10($a2)
label_0x351dac:
    a0 = a0 + 1;                                                // 0x00351dac: addiu $a0, $a0, 1
    a1 = ((unsigned)a0 < (unsigned)5) ? 1 : 0;                  // 0x00351db0: sltiu $a1, $a0, 5
    if (a1 != 0) goto label_0x351d30;                           // 0x00351db4: bnez $a1, 0x351d30
    a1 = t3 + a0;                                               // 0x00351db8: addu $a1, $t3, $a0
    goto label_0x351ee0;                                        // 0x00351dbc: b 0x351ee0
    /* nop */                                                   // 0x00351dc0: nop 
    at = ((unsigned)a1 < (unsigned)0xb) ? 1 : 0;                // 0x00351dc4: sltiu $at, $a1, 0xb
label_0x351dc8:
    if (at == 0) goto label_0x351ee0;                           // 0x00351dc8: beqz $at, 0x351ee0
    /* nop */                                                   // 0x00351dcc: nop 
    a0 = 0x36 << 16;                                            // 0x00351dd0: lui $a0, 0x36
    v1 = a1 << 2;                                               // 0x00351dd4: sll $v1, $a1, 2
    a0 = 0x0035fa10;  // a0 + -0x5f0                            // 0x00351dd8: addiu $a0, $a0, -0x5f0
    v1 = v1 + a0;                                               // 0x00351ddc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00351de0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00351de4: jr $v1
    /* nop */                                                   // 0x00351de8: nop 
label_0x351dec:
    v1 = *(uint8_t*)((s0) + 0x25);                              // 0x00351dec: lbu $v1, 0x25($s0)
    v1 = v1 | 2;                                                // 0x00351df0: ori $v1, $v1, 2
    goto label_0x351ee0;                                        // 0x00351df4: b 0x351ee0
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x00351df8: sb $v1, 0x25($s0)
label_0x351dfc:
    v1 = *(uint8_t*)((s0) + 0x25);                              // 0x00351dfc: lbu $v1, 0x25($s0)
    v1 = v1 | 3;                                                // 0x00351e00: ori $v1, $v1, 3
    goto label_0x351ee0;                                        // 0x00351e04: b 0x351ee0
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x00351e08: sb $v1, 0x25($s0)
label_0x351e0c:
    v1 = *(uint8_t*)((s0) + 0x23);                              // 0x00351e0c: lbu $v1, 0x23($s0)
    v1 = v1 | 4;                                                // 0x00351e10: ori $v1, $v1, 4
    goto label_0x351ee0;                                        // 0x00351e14: b 0x351ee0
    *(uint8_t*)((s0) + 0x23) = v1;                              // 0x00351e18: sb $v1, 0x23($s0)
label_0x351e1c:
    v1 = *(uint8_t*)((s0) + 0x23);                              // 0x00351e1c: lbu $v1, 0x23($s0)
    v1 = v1 | 1;                                                // 0x00351e20: ori $v1, $v1, 1
    goto label_0x351ee0;                                        // 0x00351e24: b 0x351ee0
    *(uint8_t*)((s0) + 0x23) = v1;                              // 0x00351e28: sb $v1, 0x23($s0)
label_0x351e2c:
    v1 = *(uint8_t*)((s0) + 0x23);                              // 0x00351e2c: lbu $v1, 0x23($s0)
    v1 = v1 | 8;                                                // 0x00351e30: ori $v1, $v1, 8
    goto label_0x351ee0;                                        // 0x00351e34: b 0x351ee0
    *(uint8_t*)((s0) + 0x23) = v1;                              // 0x00351e38: sb $v1, 0x23($s0)
label_0x351e3c:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351e3c: lw $v1, 0x138c($s0)
    v1 = v1 | 0x40;                                             // 0x00351e40: ori $v1, $v1, 0x40
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351e44: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351e48: lw $v1, 0xa28($s0)
    v1 = v1 | 0x40;                                             // 0x00351e4c: ori $v1, $v1, 0x40
    goto label_0x351ee0;                                        // 0x00351e50: b 0x351ee0
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351e54: sw $v1, 0xa28($s0)
label_0x351e58:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351e58: lw $v1, 0x138c($s0)
    v1 = v1 | 0x80;                                             // 0x00351e5c: ori $v1, $v1, 0x80
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351e60: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351e64: lw $v1, 0xa28($s0)
    v1 = v1 | 0x80;                                             // 0x00351e68: ori $v1, $v1, 0x80
    goto label_0x351ee0;                                        // 0x00351e6c: b 0x351ee0
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351e70: sw $v1, 0xa28($s0)
label_0x351e74:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351e74: lw $v1, 0x138c($s0)
    v1 = v1 | 0x100;                                            // 0x00351e78: ori $v1, $v1, 0x100
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351e7c: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351e80: lw $v1, 0xa28($s0)
    v1 = v1 | 0x100;                                            // 0x00351e84: ori $v1, $v1, 0x100
    goto label_0x351ee0;                                        // 0x00351e88: b 0x351ee0
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351e8c: sw $v1, 0xa28($s0)
label_0x351e90:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351e90: lw $v1, 0x138c($s0)
    v1 = v1 | 0x200;                                            // 0x00351e94: ori $v1, $v1, 0x200
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351e98: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351e9c: lw $v1, 0xa28($s0)
    v1 = v1 | 0x200;                                            // 0x00351ea0: ori $v1, $v1, 0x200
    goto label_0x351ee0;                                        // 0x00351ea4: b 0x351ee0
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351ea8: sw $v1, 0xa28($s0)
label_0x351eac:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351eac: lw $v1, 0x138c($s0)
    v1 = v1 | 0x400;                                            // 0x00351eb0: ori $v1, $v1, 0x400
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351eb4: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351eb8: lw $v1, 0xa28($s0)
    v1 = v1 | 0x400;                                            // 0x00351ebc: ori $v1, $v1, 0x400
    goto label_0x351ee0;                                        // 0x00351ec0: b 0x351ee0
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351ec4: sw $v1, 0xa28($s0)
label_0x351ec8:
    v1 = *(int32_t*)((s0) + 0x138c);                            // 0x00351ec8: lw $v1, 0x138c($s0)
    v1 = v1 | 0x800;                                            // 0x00351ecc: ori $v1, $v1, 0x800
    *(uint32_t*)((s0) + 0x138c) = v1;                           // 0x00351ed0: sw $v1, 0x138c($s0)
    v1 = *(int32_t*)((s0) + 0xa28);                             // 0x00351ed4: lw $v1, 0xa28($s0)
    v1 = v1 | 0x800;                                            // 0x00351ed8: ori $v1, $v1, 0x800
    *(uint32_t*)((s0) + 0xa28) = v1;                            // 0x00351edc: sw $v1, 0xa28($s0)
label_0x351ee0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00351ee0: ld $ra, 0x10($sp)
label_0x351ee4:
    s0 = *(vec128_t*)(sp);                                      // 0x00351ee4: lq $s0, 0($sp)
    return;                                                     // 0x00351ee8: jr $ra
    sp = sp + 0x30;                                             // 0x00351eec: addiu $sp, $sp, 0x30
}