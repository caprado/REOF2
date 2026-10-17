void func_00555cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555cb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555cb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555cb8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555cbc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555ce0;                           // 0x00555cc0: bnez $v0, 0x555ce0
    s0 = a0;                                                    // 0x00555cc4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555cc8: jal 0x623e60
    /* nop */                                                   // 0x00555ccc: nop 
    if (v0 == 0) goto label_0x555ce0;                           // 0x00555cd0: beqz $v0, 0x555ce0
    /* nop */                                                   // 0x00555cd4: nop 
    goto label_0x555e68;                                        // 0x00555cd8: b 0x555e68
    v0 = 1;                                                     // 0x00555cdc: addiu $v0, $zero, 1
label_0x555ce0:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555ce0: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00555ce4: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x555d14;                           // 0x00555ce8: bnez $v0, 0x555d14
    v1 = 2;                                                     // 0x00555cec: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x00555cf0: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555cf4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555cf8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555cfc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555d00: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555d04: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555d08: sb $zero, 0xb($s0)
    goto label_0x555e68;                                        // 0x00555d0c: b 0x555e68
    v0 = 1;                                                     // 0x00555d10: addiu $v0, $zero, 1
label_0x555d14:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x00555d14: lw $v1, 0xf88($s0)
    v0 = v1 & 0x20;                                             // 0x00555d18: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x555d34;                           // 0x00555d1c: beqz $v0, 0x555d34
    v0 = v1 & 0x10;                                             // 0x00555d20: andi $v0, $v1, 0x10
    func_005551a0();  // 5551a0                                 // 0x00555d24: jal 0x5551a0
    a0 = s0;                                                    // 0x00555d28: move $a0, $s0
    goto label_0x555e68;                                        // 0x00555d2c: b 0x555e68
    v0 = 1;                                                     // 0x00555d30: addiu $v0, $zero, 1
label_0x555d34:
    if (v0 == 0) goto label_0x555d54;                           // 0x00555d34: beqz $v0, 0x555d54
    a0 = s0;                                                    // 0x00555d38: move $a0, $s0
    func_005579b0();  // 5579b0                                 // 0x00555d3c: jal 0x5579b0
    /* nop */                                                   // 0x00555d40: nop 
    if (v0 == 0) goto label_0x555d54;                           // 0x00555d44: beqz $v0, 0x555d54
    /* nop */                                                   // 0x00555d48: nop 
    goto label_0x555e68;                                        // 0x00555d4c: b 0x555e68
    v0 = 1;                                                     // 0x00555d50: addiu $v0, $zero, 1
label_0x555d54:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00555d54: lw $v0, 0xf88($s0)
    v0 = v0 & 0x800;                                            // 0x00555d58: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x555dbc;                           // 0x00555d5c: beqz $v0, 0x555dbc
    /* nop */                                                   // 0x00555d60: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555d64: lw $v0, 0xf90($s0)
    v0 = v0 & 0x400;                                            // 0x00555d68: andi $v0, $v0, 0x400
    if (v0 != 0) goto label_0x555d7c;                           // 0x00555d6c: bnez $v0, 0x555d7c
    a0 = s0;                                                    // 0x00555d70: move $a0, $s0
    goto label_0x555e68;                                        // 0x00555d74: b 0x555e68
    v0 = 0;                                                     // 0x00555d78: move $v0, $zero
label_0x555d7c:
    func_00632760();  // 632760                                 // 0x00555d7c: jal 0x632760
    /* nop */                                                   // 0x00555d80: nop 
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00555d84: sw $v0, 0x24($s0)
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x00555d88: lbu $v1, 0xce4($s0)
    v0 = 0xff;                                                  // 0x00555d8c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x555dbc;                          // 0x00555d90: beq $v1, $v0, 0x555dbc
    v1 = 2;                                                     // 0x00555d94: addiu $v1, $zero, 2
    v0 = 0xa;                                                   // 0x00555d98: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555d9c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555da0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555da4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555da8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555dac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555db0: sb $zero, 0xb($s0)
    goto label_0x555e68;                                        // 0x00555db4: b 0x555e68
    v0 = 1;                                                     // 0x00555db8: addiu $v0, $zero, 1
label_0x555dbc:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555dbc: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00555dc0: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x00555dc4: addiu $v1, $v1, 0x6f95
    v0 = 0xc;                                                   // 0x00555dc8: addiu $v0, $zero, 0xc
    a0 = a1 << 4;                                               // 0x00555dcc: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00555dd0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00555dd4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00555dd8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00555ddc: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x555e30;                          // 0x00555de0: beq $v1, $v0, 0x555e30
    v0 = 0xff;                                                  // 0x00555de4: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00555de8: lw $v1, 0xf90($s0)
    v0 = v1 & 0x800;                                            // 0x00555dec: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x555e2c;                           // 0x00555df0: beqz $v0, 0x555e2c
    v0 = v1 & 0xf;                                              // 0x00555df4: andi $v0, $v1, 0xf
    if (v0 == 0) goto label_0x555e2c;                           // 0x00555df8: beqz $v0, 0x555e2c
    v1 = 2;                                                     // 0x00555dfc: addiu $v1, $zero, 2
    v0 = 0x32;                                                  // 0x00555e00: addiu $v0, $zero, 0x32
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555e04: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555e08: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555e0c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555e10: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555e14: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555e18: sb $zero, 0xb($s0)
    func_00556720();  // 556720                                 // 0x00555e1c: jal 0x556720
    a0 = s0;                                                    // 0x00555e20: move $a0, $s0
    goto label_0x555e68;                                        // 0x00555e24: b 0x555e68
    v0 = 1;                                                     // 0x00555e28: addiu $v0, $zero, 1
label_0x555e2c:
    v0 = 0xff;                                                  // 0x00555e2c: addiu $v0, $zero, 0xff
label_0x555e30:
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00555e30: sb $v0, 0xce4($s0)
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555e34: lw $v0, 0xf90($s0)
    v0 = v0 & 4;                                                // 0x00555e38: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x555e68;                           // 0x00555e3c: bnez $v0, 0x555e68
    v0 = 0;                                                     // 0x00555e40: move $v0, $zero
    v1 = 2;                                                     // 0x00555e44: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x00555e48: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555e4c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555e50: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555e54: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555e58: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555e5c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555e60: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00555e64: addiu $v0, $zero, 1
label_0x555e68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555e68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555e6c: lq $s0, 0($sp)
    return;                                                     // 0x00555e70: jr $ra
    sp = sp + 0x20;                                             // 0x00555e74: addiu $sp, $sp, 0x20
}