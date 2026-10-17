void func_007e7be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007e7be0: addiu $sp, $sp, -0x50
    v1 = a1 & 0xff;                                             // 0x007e7be4: andi $v1, $a1, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e7be8: sd $ra, 0x40($sp)
    v0 = v1 << 4;                                               // 0x007e7bec: sll $v0, $v1, 4
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e7bf0: sq $s3, 0x30($sp)
    v1 = v0 - v1;                                               // 0x007e7bf4: subu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e7bf8: sq $s2, 0x20($sp)
    v0 = 0x39 << 16;                                            // 0x007e7bfc: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e7c00: sq $s1, 0x10($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e7c04: addiu $v0, $v0, 0x7b40
    *(vec128_t*)(sp) = s0;                                      // 0x007e7c08: sq $s0, 0($sp)
    v1 = v1 << 2;                                               // 0x007e7c0c: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x007e7c10: addu $s0, $v0, $v1
    s3 = a0;                                                    // 0x007e7c14: move $s3, $a0
    s2 = a1;                                                    // 0x007e7c18: move $s2, $a1
    if (s0 == 0) goto label_0x7e7c30;                           // 0x007e7c1c: beqz $s0, 0x7e7c30
    s1 = 0xff;                                                  // 0x007e7c20: daddiu $s1, $zero, 0xff
    v0 = *(int8_t*)(s0);                                        // 0x007e7c24: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x7e7c38;                           // 0x007e7c28: bnez $v0, 0x7e7c38
    /* nop */                                                   // 0x007e7c2c: nop 
label_0x7e7c30:
    goto label_0x7e7e2c;                                        // 0x007e7c30: b 0x7e7e2c
    v0 = 0xff;                                                  // 0x007e7c34: addiu $v0, $zero, 0xff
label_0x7e7c38:
    v0 = *(uint16_t*)((s0) + 6);                                // 0x007e7c38: lhu $v0, 6($s0)
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x007e7c3c: slti $at, $v0, 0x2710
    if (at == 0) goto label_0x7e7c5c;                           // 0x007e7c40: beqz $at, 0x7e7c5c
    a0 = s2;                                                    // 0x007e7c44: move $a0, $s2
    func_00588cc0();  // 588cc0                                 // 0x007e7c48: jal 0x588cc0
    /* nop */                                                   // 0x007e7c4c: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e7c50: lbu $v0, 0x15($v0)
    if (v0 <= 0) goto label_0x7e7c8c;                           // 0x007e7c54: blez $v0, 0x7e7c8c
    a0 = s2;                                                    // 0x007e7c58: move $a0, $s2
label_0x7e7c5c:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x007e7c5c: lhu $v0, 0x28($s0)
    if (v0 <= 0) goto label_0x7e7c84;                           // 0x007e7c60: blez $v0, 0x7e7c84
    v0 = 0xff;                                                  // 0x007e7c64: addiu $v0, $zero, 0xff
    func_00588cc0();  // 588cc0                                 // 0x007e7c68: jal 0x588cc0
    a0 = s2;                                                    // 0x007e7c6c: move $a0, $s2
    v1 = *(uint8_t*)((v0) + 0x15);                              // 0x007e7c70: lbu $v1, 0x15($v0)
    v0 = 3;                                                     // 0x007e7c74: addiu $v0, $zero, 3
    v0 = v0 - v1;                                               // 0x007e7c78: subu $v0, $v0, $v1
    goto label_0x7e7e2c;                                        // 0x007e7c7c: b 0x7e7e2c
    v0 = v0 & 0xff;                                             // 0x007e7c80: andi $v0, $v0, 0xff
label_0x7e7c84:
    goto label_0x7e7e30;                                        // 0x007e7c84: b 0x7e7e30
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e7c88: ld $ra, 0x40($sp)
label_0x7e7c8c:
    func_00589630();  // 589630                                 // 0x007e7c8c: jal 0x589630
    /* nop */                                                   // 0x007e7c90: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e7c94: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e7c98: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e7cbc;                           // 0x007e7c9c: beqz $v0, 0x7e7cbc
    /* nop */                                                   // 0x007e7ca0: nop 
    v1 = *(uint16_t*)((s0) + 6);                                // 0x007e7ca4: lhu $v1, 6($s0)
    v0 = 0x135;                                                 // 0x007e7ca8: addiu $v0, $zero, 0x135
    if (v1 == v0) goto label_0x7e7cbc;                          // 0x007e7cac: beq $v1, $v0, 0x7e7cbc
    v0 = 0x1c2;                                                 // 0x007e7cb0: addiu $v0, $zero, 0x1c2
    if (v1 != v0) goto label_0x7e7d3c;                          // 0x007e7cb4: bne $v1, $v0, 0x7e7d3c
    a0 = s2;                                                    // 0x007e7cb8: move $a0, $s2
label_0x7e7cbc:
    if (s3 == 0) goto label_0x7e7cfc;                           // 0x007e7cbc: beqz $s3, 0x7e7cfc
    a0 = s2;                                                    // 0x007e7cc0: move $a0, $s2
    v0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x007e7cc4: lbu $v0, 0xbb0($s3)
    if (v0 != 0) goto label_0x7e7cf8;                           // 0x007e7cc8: bnez $v0, 0x7e7cf8
    /* nop */                                                   // 0x007e7ccc: nop 
    v1 = *(uint16_t*)((s0) + 6);                                // 0x007e7cd0: lhu $v1, 6($s0)
    v0 = 0x106;                                                 // 0x007e7cd4: addiu $v0, $zero, 0x106
    if (v1 != v0) goto label_0x7e7ce8;                          // 0x007e7cd8: bne $v1, $v0, 0x7e7ce8
    v0 = 0xd2;                                                  // 0x007e7cdc: addiu $v0, $zero, 0xd2
    goto label_0x7e7e2c;                                        // 0x007e7ce0: b 0x7e7e2c
    v0 = 0x35;                                                  // 0x007e7ce4: addiu $v0, $zero, 0x35
label_0x7e7ce8:
    if (v1 != v0) goto label_0x7e7cf8;                          // 0x007e7ce8: bne $v1, $v0, 0x7e7cf8
    /* nop */                                                   // 0x007e7cec: nop 
    goto label_0x7e7e2c;                                        // 0x007e7cf0: b 0x7e7e2c
    v0 = 0x36;                                                  // 0x007e7cf4: addiu $v0, $zero, 0x36
label_0x7e7cf8:
    a0 = s2;                                                    // 0x007e7cf8: move $a0, $s2
label_0x7e7cfc:
    func_00588d30();  // 588d30                                 // 0x007e7cfc: jal 0x588d30
    a1 = 4;                                                     // 0x007e7d00: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x7e7d18;                           // 0x007e7d04: beqz $v0, 0x7e7d18
    a0 = s2;                                                    // 0x007e7d08: move $a0, $s2
    a3 = 0x7f << 16;                                            // 0x007e7d0c: lui $a3, 0x7f
    goto label_0x7e7da4;                                        // 0x007e7d10: b 0x7e7da4
    a3 = 0x007efd40;  // a3 + -0x2c0                            // 0x007e7d14: addiu $a3, $a3, -0x2c0
label_0x7e7d18:
    func_00588d30();  // 588d30                                 // 0x007e7d18: jal 0x588d30
    a1 = 0xc02;                                                 // 0x007e7d1c: addiu $a1, $zero, 0xc02
    if (v0 == 0) goto label_0x7e7d34;                           // 0x007e7d20: beqz $v0, 0x7e7d34
    a3 = 0x7f << 16;                                            // 0x007e7d24: lui $a3, 0x7f
    a3 = 0x7f << 16;                                            // 0x007e7d28: lui $a3, 0x7f
    goto label_0x7e7da4;                                        // 0x007e7d2c: b 0x7e7da4
    a3 = 0x007efdb0;  // a3 + -0x250                            // 0x007e7d30: addiu $a3, $a3, -0x250
label_0x7e7d34:
    goto label_0x7e7da4;                                        // 0x007e7d34: b 0x7e7da4
    a3 = 0x007efea0;  // a3 + -0x160                            // 0x007e7d38: addiu $a3, $a3, -0x160
label_0x7e7d3c:
    func_00588d30();  // 588d30                                 // 0x007e7d3c: jal 0x588d30
    a1 = 0 | 0xf000;                                            // 0x007e7d40: ori $a1, $zero, 0xf000
    v1 = 0 | 0x8000;                                            // 0x007e7d44: ori $v1, $zero, 0x8000
    if (v0 == v1) goto label_0x7e7d94;                          // 0x007e7d48: beq $v0, $v1, 0x7e7d94
    a3 = 0x7f << 16;                                            // 0x007e7d4c: lui $a3, 0x7f
    v1 = 0x4000;                                                // 0x007e7d50: addiu $v1, $zero, 0x4000
    if (v0 == v1) goto label_0x7e7d8c;                          // 0x007e7d54: beq $v0, $v1, 0x7e7d8c
    a3 = 0x7f << 16;                                            // 0x007e7d58: lui $a3, 0x7f
    v1 = 0x2000;                                                // 0x007e7d5c: addiu $v1, $zero, 0x2000
    if (v0 == v1) goto label_0x7e7d84;                          // 0x007e7d60: beq $v0, $v1, 0x7e7d84
    a3 = 0x7f << 16;                                            // 0x007e7d64: lui $a3, 0x7f
    v1 = 0x1000;                                                // 0x007e7d68: addiu $v1, $zero, 0x1000
    if (v0 == v1) goto label_0x7e7d7c;                          // 0x007e7d6c: beq $v0, $v1, 0x7e7d7c
    a3 = 0x7f << 16;                                            // 0x007e7d70: lui $a3, 0x7f
    goto label_0x7e7d9c;                                        // 0x007e7d74: b 0x7e7d9c
    v0 = 0xff;                                                  // 0x007e7d78: addiu $v0, $zero, 0xff
label_0x7e7d7c:
    goto label_0x7e7da4;                                        // 0x007e7d7c: b 0x7e7da4
    a3 = 0x007efa70;  // a3 + -0x590                            // 0x007e7d80: addiu $a3, $a3, -0x590
label_0x7e7d84:
    goto label_0x7e7da4;                                        // 0x007e7d84: b 0x7e7da4
    a3 = 0x007efb10;  // a3 + -0x4f0                            // 0x007e7d88: addiu $a3, $a3, -0x4f0
label_0x7e7d8c:
    goto label_0x7e7da4;                                        // 0x007e7d8c: b 0x7e7da4
    a3 = 0x007efbf0;  // a3 + -0x410                            // 0x007e7d90: addiu $a3, $a3, -0x410
label_0x7e7d94:
    goto label_0x7e7da4;                                        // 0x007e7d94: b 0x7e7da4
    a3 = 0x007efcb0;  // a3 + -0x350                            // 0x007e7d98: addiu $a3, $a3, -0x350
label_0x7e7d9c:
    goto label_0x7e7e2c;                                        // 0x007e7d9c: b 0x7e7e2c
    /* nop */                                                   // 0x007e7da0: nop 
label_0x7e7da4:
    if (a3 != 0) goto label_0x7e7db4;                           // 0x007e7da4: bnez $a3, 0x7e7db4
    t0 = 0;                                                     // 0x007e7da8: move $t0, $zero
    goto label_0x7e7e2c;                                        // 0x007e7dac: b 0x7e7e2c
    v0 = 0xff;                                                  // 0x007e7db0: addiu $v0, $zero, 0xff
label_0x7e7db4:
    goto label_0x7e7e0c;                                        // 0x007e7db4: b 0x7e7e0c
    v0 = 0 | 0xffff;                                            // 0x007e7db8: ori $v0, $zero, 0xffff
label_0x7e7dbc:
    v1 = *(uint16_t*)((s0) + 6);                                // 0x007e7dbc: lhu $v1, 6($s0)
    if (v1 != a0) goto label_0x7e7e08;                          // 0x007e7dc0: bne $v1, $a0, 0x7e7e08
    /* nop */                                                   // 0x007e7dc4: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x007e7dc8: lbu $v1, 2($a1)
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x007e7dcc: lh $a0, 0x24($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e7dd0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e7dd4: dsra32 $v1, $v1, 0x10
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x007e7dd8: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x7e7e08;                           // 0x007e7ddc: bnez $v1, 0x7e7e08
    /* nop */                                                   // 0x007e7de0: nop 
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x007e7de4: lbu $v1, 3($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e7de8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e7dec: dsra32 $v1, $v1, 0x10
    at = (v1 < a0) ? 1 : 0;                                     // 0x007e7df0: slt $at, $v1, $a0
    if (at != 0) goto label_0x7e7e08;                           // 0x007e7df4: bnez $at, 0x7e7e08
    /* nop */                                                   // 0x007e7df8: nop 
    v0 = a2 + a3;                                               // 0x007e7dfc: addu $v0, $a2, $a3
    goto label_0x7e7e28;                                        // 0x007e7e00: b 0x7e7e28
    s1 = *(uint8_t*)((v0) + 4);                                 // 0x007e7e04: lbu $s1, 4($v0)
label_0x7e7e08:
    t0 = t0 + 1;                                                // 0x007e7e08: addiu $t0, $t0, 1
label_0x7e7e0c:
    v1 = t0 << 1;                                               // 0x007e7e0c: sll $v1, $t0, 1
    v1 = v1 + t0;                                               // 0x007e7e10: addu $v1, $v1, $t0
    a2 = v1 << 1;                                               // 0x007e7e14: sll $a2, $v1, 1
    a1 = a3 + a2;                                               // 0x007e7e18: addu $a1, $a3, $a2
    a0 = *(uint16_t*)(a1);                                      // 0x007e7e1c: lhu $a0, 0($a1)
    if (a0 != v0) goto label_0x7e7dbc;                          // 0x007e7e20: bne $a0, $v0, 0x7e7dbc
    /* nop */                                                   // 0x007e7e24: nop 
label_0x7e7e28:
    v0 = s1;                                                    // 0x007e7e28: move $v0, $s1
label_0x7e7e2c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e7e2c: ld $ra, 0x40($sp)
label_0x7e7e30:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e7e30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e7e34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e7e38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e7e3c: lq $s0, 0($sp)
    return;                                                     // 0x007e7e40: jr $ra
    sp = sp + 0x50;                                             // 0x007e7e44: addiu $sp, $sp, 0x50
}