void func_00623c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00623c40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00623c44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00623c48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00623c4c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xab8);                             // 0x00623c50: lbu $v0, 0xab8($a0)
    if (v0 != 0) goto label_0x623c64;                           // 0x00623c54: bnez $v0, 0x623c64
    s1 = a0;                                                    // 0x00623c58: move $s1, $a0
    goto label_0x623e48;                                        // 0x00623c5c: b 0x623e48
    v0 = 0;                                                     // 0x00623c60: move $v0, $zero
label_0x623c64:
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00623c64: sb $zero, 0xab8($s1)
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00623c68: lbu $v1, 0xab9($s1)
    if (v1 != 0) goto label_0x623c7c;                           // 0x00623c6c: bnez $v1, 0x623c7c
    /* nop */                                                   // 0x00623c70: nop 
    goto label_0x623e48;                                        // 0x00623c74: b 0x623e48
    v0 = 0;                                                     // 0x00623c78: move $v0, $zero
label_0x623c7c:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00623c7c: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x20;                                             // 0x00623c80: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623d04;                           // 0x00623c84: beqz $v0, 0x623d04
    s0 = a1 & 0xff;                                             // 0x00623c88: andi $s0, $a1, 0xff
    v0 = 0x2f;                                                  // 0x00623c8c: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x623d00;                          // 0x00623c90: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623c94: nop 
    v0 = 0x30;                                                  // 0x00623c98: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x623d00;                          // 0x00623c9c: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623ca0: nop 
    v0 = 0x20;                                                  // 0x00623ca4: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x623d00;                          // 0x00623ca8: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cac: nop 
    v0 = 0x1f;                                                  // 0x00623cb0: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x623d00;                          // 0x00623cb4: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cb8: nop 
    v0 = 7;                                                     // 0x00623cbc: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x623d00;                          // 0x00623cc0: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cc4: nop 
    v0 = 0x29;                                                  // 0x00623cc8: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x623d00;                          // 0x00623ccc: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cd0: nop 
    v0 = 0x1a;                                                  // 0x00623cd4: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x623d00;                          // 0x00623cd8: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cdc: nop 
    v0 = 2;                                                     // 0x00623ce0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x623d00;                          // 0x00623ce4: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623ce8: nop 
    v0 = 1;                                                     // 0x00623cec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x623d00;                          // 0x00623cf0: beq $v1, $v0, 0x623d00
    /* nop */                                                   // 0x00623cf4: nop 
    goto label_0x623e48;                                        // 0x00623cf8: b 0x623e48
    v0 = 0;                                                     // 0x00623cfc: move $v0, $zero
label_0x623d00:
    s0 = a1 & 0xff;                                             // 0x00623d00: andi $s0, $a1, 0xff
label_0x623d04:
    if (s0 != 0) goto label_0x623da8;                           // 0x00623d04: bnez $s0, 0x623da8
    v1 = 1;                                                     // 0x00623d08: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00623d0c: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x00623d10: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x623d30;                          // 0x00623d14: beq $v1, $v0, 0x623d30
    /* nop */                                                   // 0x00623d18: nop 
    v0 = 1;                                                     // 0x00623d1c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x623da4;                          // 0x00623d20: beq $v1, $v0, 0x623da4
    /* nop */                                                   // 0x00623d24: nop 
    goto label_0x623d44;                                        // 0x00623d28: b 0x623d44
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00623d2c: lbu $v0, 2($s1)
label_0x623d30:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00623d30: lbu $v1, 9($s1)
    v0 = 0x32;                                                  // 0x00623d34: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x623da4;                          // 0x00623d38: beq $v1, $v0, 0x623da4
    /* nop */                                                   // 0x00623d3c: nop 
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00623d40: lbu $v0, 2($s1)
label_0x623d44:
    if (v0 != 0) goto label_0x623da4;                           // 0x00623d44: bnez $v0, 0x623da4
    /* nop */                                                   // 0x00623d48: nop 
    func_001afb80();  // 1afb80                                 // 0x00623d4c: jal 0x1afb80
    a0 = s1;                                                    // 0x00623d50: move $a0, $s1
    v1 = 1;                                                     // 0x00623d54: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x623d70;                          // 0x00623d58: bne $v0, $v1, 0x623d70
    /* nop */                                                   // 0x00623d5c: nop 
    func_0063d740();  // 63d740                                 // 0x00623d60: jal 0x63d740
    a0 = s1;                                                    // 0x00623d64: move $a0, $s1
    goto label_0x623d94;                                        // 0x00623d68: b 0x623d94
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00623d6c: lbu $a0, 3($s1)
label_0x623d70:
    func_001afb10();  // 1afb10                                 // 0x00623d70: jal 0x1afb10
    /* nop */                                                   // 0x00623d74: nop 
    v1 = 1;                                                     // 0x00623d78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x623d90;                          // 0x00623d7c: bne $v0, $v1, 0x623d90
    /* nop */                                                   // 0x00623d80: nop 
    func_0063cf00();  // 63cf00                                 // 0x00623d84: jal 0x63cf00
    a0 = s1;                                                    // 0x00623d88: move $a0, $s1
    *(uint8_t*)((s1) + 0xbe8) = 0;                              // 0x00623d8c: sb $zero, 0xbe8($s1)
label_0x623d90:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00623d90: lbu $a0, 3($s1)
label_0x623d94:
    func_001af880();  // 1af880                                 // 0x00623d94: jal 0x1af880
    /* nop */                                                   // 0x00623d98: nop 
    goto label_0x623e48;                                        // 0x00623d9c: b 0x623e48
    v0 = 1;                                                     // 0x00623da0: addiu $v0, $zero, 1
label_0x623da4:
    v1 = 1;                                                     // 0x00623da4: addiu $v1, $zero, 1
label_0x623da8:
    v0 = a1 & 0xff;                                             // 0x00623da8: andi $v0, $a1, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623dac: sb $v1, 8($s1)
    v0 = v0 << 1;                                               // 0x00623db0: sll $v0, $v0, 1
    a1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00623db4: lbu $a1, 0xab9($s1)
    v1 = 0x72 << 16;                                            // 0x00623db8: lui $v1, 0x72
    v1 = 0x0071eb90;  // v1 + -0x1470                           // 0x00623dbc: addiu $v1, $v1, -0x1470
    a0 = s1;                                                    // 0x00623dc0: move $a0, $s1
    a1 = a1 << 2;                                               // 0x00623dc4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00623dc8: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x00623dcc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00623dd0: lhu $v0, 0($v0)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623dd4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623dd8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623ddc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623de0: sb $zero, 0xb($s1)
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00623de4: lbu $v1, 0xab9($s1)
    v0 = 2;                                                     // 0x00623de8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x623e10;                          // 0x00623dec: beq $v1, $v0, 0x623e10
    /* nop */                                                   // 0x00623df0: nop 
    v0 = 1;                                                     // 0x00623df4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x623e10;                          // 0x00623df8: beq $v1, $v0, 0x623e10
    /* nop */                                                   // 0x00623dfc: nop 
    if (v1 == 0) goto label_0x623e48;                           // 0x00623e00: beqz $v1, 0x623e48
    v0 = 1;                                                     // 0x00623e04: addiu $v0, $zero, 1
    goto label_0x623e44;                                        // 0x00623e08: b 0x623e44
    /* nop */                                                   // 0x00623e0c: nop 
label_0x623e10:
    if (s0 != 0) goto label_0x623e44;                           // 0x00623e10: bnez $s0, 0x623e44
    /* nop */                                                   // 0x00623e14: nop 
    v0 = 1;                                                     // 0x00623e18: addiu $v0, $zero, 1
    v1 = 0x17;                                                  // 0x00623e1c: addiu $v1, $zero, 0x17
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00623e20: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00623e24: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xaba);                             // 0x00623e28: lbu $a1, 0xaba($s1)
    v0 = 0x18;                                                  // 0x00623e2c: addiu $v0, $zero, 0x18
    if (a1 == 0) v1 = v0;                                       // 0x00623e30: movz $v1, $v0, $a1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00623e34: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623e38: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623e3c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623e40: sb $zero, 0xb($s1)
label_0x623e44:
    v0 = 1;                                                     // 0x00623e44: addiu $v0, $zero, 1
label_0x623e48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00623e48: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00623e4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00623e50: lq $s0, 0($sp)
    return;                                                     // 0x00623e54: jr $ra
    sp = sp + 0x30;                                             // 0x00623e58: addiu $sp, $sp, 0x30
}