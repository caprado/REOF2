void func_006d2c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)(a1);                                       // 0x006d2c90: lbu $a3, 0($a1)
    t2 = 0x74 << 16;                                            // 0x006d2c94: lui $t2, 0x74
    t0 = 0x00741e58;  // t2 + 0x1e58                            // 0x006d2c98: addiu $t0, $t2, 0x1e58
    t1 = a0;                                                    // 0x006d2c9c: move $t1, $a0
    v0 = a3 & 0x7f;                                             // 0x006d2ca0: andi $v0, $a3, 0x7f
    t5 = 0;                                                     // 0x006d2ca4: move $t5, $zero
    v0 = v0 + t0;                                               // 0x006d2ca8: addu $v0, $v0, $t0
    goto label_0x6d2cc8;                                        // 0x006d2cac: b 0x6d2cc8
    a0 = 0xe0;                                                  // 0x006d2cb0: addiu $a0, $zero, 0xe0
    /* nop */                                                   // 0x006d2cb4: nop 
label_0x6d2cb8:
    a2 = a2 + -1;                                               // 0x006d2cb8: addiu $a2, $a2, -1
    a3 = *(uint8_t*)(a1);                                       // 0x006d2cbc: lbu $a3, 0($a1)
    v0 = a3 & 0x7f;                                             // 0x006d2cc0: andi $v0, $a3, 0x7f
    v0 = v0 + t0;                                               // 0x006d2cc4: addu $v0, $v0, $t0
label_0x6d2cc8:
    v1 = *(uint8_t*)(v0);                                       // 0x006d2cc8: lbu $v1, 0($v0)
    if (v1 != a0) goto label_0x6d2ce0;                          // 0x006d2ccc: bne $v1, $a0, 0x6d2ce0
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2cd0: slti $v0, $a2, 4
    if (a2 > 0) { a1 = a1 + 1; goto label_0x6d2cb8; }           // 0x006d2cd4: bgtzl $a2, 0x6d2cb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2cd8: addiu $a1, $a1, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2cdc: slti $v0, $a2, 4
label_0x6d2ce0:
    if (v0 != 0) goto label_0x6d2d2c;                           // 0x006d2ce0: bnez $v0, 0x6d2d2c
    v0 = a2 & 3;                                                // 0x006d2ce4: andi $v0, $a2, 3
    v0 = a2 + a1;                                               // 0x006d2ce8: addu $v0, $a2, $a1
    t0 = t2 + 0x1e58;                                           // 0x006d2cec: addiu $t0, $t2, 0x1e58
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006d2cf0: lbu $v1, -1($v0)
    goto label_0x6d2d10;                                        // 0x006d2cf4: b 0x6d2d10
    a0 = 0xf3;                                                  // 0x006d2cf8: addiu $a0, $zero, 0xf3
    /* nop */                                                   // 0x006d2cfc: nop 
label_0x6d2d00:
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2d00: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6d2d28;                           // 0x006d2d04: bnez $v0, 0x6d2d28
    v0 = a2 + a1;                                               // 0x006d2d08: addu $v0, $a2, $a1
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006d2d0c: lbu $v1, -1($v0)
label_0x6d2d10:
    v1 = v1 & 0x7f;                                             // 0x006d2d10: andi $v1, $v1, 0x7f
    v1 = v1 + t0;                                               // 0x006d2d14: addu $v1, $v1, $t0
    v0 = *(uint8_t*)(v1);                                       // 0x006d2d18: lbu $v0, 0($v1)
    v0 = v0 | 0x13;                                             // 0x006d2d1c: ori $v0, $v0, 0x13
    if (v0 == a0) { a2 = a2 + -1; goto label_0x6d2d00; }        // 0x006d2d20: beql $v0, $a0, 0x6d2d00
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2d24: addiu $a2, $a2, -1
label_0x6d2d28:
    v0 = a2 & 3;                                                // 0x006d2d28: andi $v0, $a2, 3
label_0x6d2d2c:
    if (v0 == 0) goto label_0x6d2d3c;                           // 0x006d2d2c: beqz $v0, 0x6d2d3c
    /* nop */                                                   // 0x006d2d30: nop 
label_0x6d2d34:
    return;                                                     // 0x006d2d34: jr $ra
    v0 = -1;                                                    // 0x006d2d38: addiu $v0, $zero, -1
label_0x6d2d3c:
    if (a2 <= 0) goto label_0x6d2e10;                           // 0x006d2d3c: blez $a2, 0x6d2e10
    t4 = 0;                                                     // 0x006d2d40: move $t4, $zero
    v0 = 0x74 << 16;                                            // 0x006d2d44: lui $v0, 0x74
    t0 = a1 + 1;                                                // 0x006d2d48: addiu $t0, $a1, 1
    goto label_0x6d2d5c;                                        // 0x006d2d4c: b 0x6d2d5c
    t3 = 0x00741e58;  // v0 + 0x1e58                            // 0x006d2d50: addiu $t3, $v0, 0x1e58
    /* nop */                                                   // 0x006d2d54: nop 
label_0x6d2d58:
    a3 = *(uint8_t*)((t0) + -1);                                // 0x006d2d58: lbu $a3, -1($t0)
label_0x6d2d5c:
    v0 = a3 & 0x7f;                                             // 0x006d2d5c: andi $v0, $a3, 0x7f
    v1 = *(uint8_t*)(t0);                                       // 0x006d2d60: lbu $v1, 0($t0)
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d2d64: lbu $a0, 1($t0)
    v0 = v0 + t3;                                               // 0x006d2d68: addu $v0, $v0, $t3
    a1 = *(uint8_t*)((t0) + 2);                                 // 0x006d2d6c: lbu $a1, 2($t0)
    v1 = v1 & 0x7f;                                             // 0x006d2d70: andi $v1, $v1, 0x7f
    t2 = *(uint8_t*)(v0);                                       // 0x006d2d74: lbu $t2, 0($v0)
    a0 = a0 & 0x7f;                                             // 0x006d2d78: andi $a0, $a0, 0x7f
    a1 = a1 & 0x7f;                                             // 0x006d2d7c: andi $a1, $a1, 0x7f
    v1 = v1 + t3;                                               // 0x006d2d80: addu $v1, $v1, $t3
    a0 = a0 + t3;                                               // 0x006d2d84: addu $a0, $a0, $t3
    a1 = a1 + t3;                                               // 0x006d2d88: addu $a1, $a1, $t3
    a3 = *(uint8_t*)(v1);                                       // 0x006d2d8c: lbu $a3, 0($v1)
    t0 = t0 + 4;                                                // 0x006d2d90: addiu $t0, $t0, 4
    a0 = *(uint8_t*)(a0);                                       // 0x006d2d94: lbu $a0, 0($a0)
    v0 = t2 & 0x80;                                             // 0x006d2d98: andi $v0, $t2, 0x80
    if (v0 != 0) goto label_0x6d2d34;                           // 0x006d2d9c: bnez $v0, 0x6d2d34
    a1 = *(uint8_t*)(a1);                                       // 0x006d2da0: lbu $a1, 0($a1)
    v0 = a3 & 0x80;                                             // 0x006d2da4: andi $v0, $a3, 0x80
    if (v0 != 0) goto label_0x6d2d34;                           // 0x006d2da8: bnez $v0, 0x6d2d34
    v0 = a0 & 0x80;                                             // 0x006d2dac: andi $v0, $a0, 0x80
    if (v0 != 0) goto label_0x6d2d34;                           // 0x006d2db0: bnez $v0, 0x6d2d34
    v0 = a1 & 0x80;                                             // 0x006d2db4: andi $v0, $a1, 0x80
    if (v0 != 0) goto label_0x6d2d34;                           // 0x006d2db8: bnez $v0, 0x6d2d34
    v0 = a0 << 6;  // 64-bit                                    // 0x006d2dbc: dsll $v0, $a0, 6
    v1 = t2 << 0x12;  // 64-bit                                 // 0x006d2dc0: dsll $v1, $t2, 0x12
    a0 = a3 << 0xc;  // 64-bit                                  // 0x006d2dc4: dsll $a0, $a3, 0xc
    v1 = a1 | v1;                                               // 0x006d2dc8: or $v1, $a1, $v1
    v0 = v0 | a0;                                               // 0x006d2dcc: or $v0, $v0, $a0
    t4 = t4 + 4;                                                // 0x006d2dd0: addiu $t4, $t4, 4
    v1 = v1 | v0;                                               // 0x006d2dd4: or $v1, $v1, $v0
    t5 = t5 + 3;                                                // 0x006d2dd8: addiu $t5, $t5, 3
    v0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006d2ddc: dsrl $v0, $v1, 0x10
    a0 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006d2de0: dsrl $a0, $v1, 8
    v0 = v0 & 0xff;                                             // 0x006d2de4: andi $v0, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006d2de8: andi $a0, $a0, 0xff
    *(uint8_t*)(t1) = v0;                                       // 0x006d2dec: sb $v0, 0($t1)
    v1 = v1 & 0xff;                                             // 0x006d2df0: andi $v1, $v1, 0xff
    t1 = t1 + 1;                                                // 0x006d2df4: addiu $t1, $t1, 1
    v0 = (t4 < a2) ? 1 : 0;                                     // 0x006d2df8: slt $v0, $t4, $a2
    *(uint8_t*)(t1) = a0;                                       // 0x006d2dfc: sb $a0, 0($t1)
    t1 = t1 + 1;                                                // 0x006d2e00: addiu $t1, $t1, 1
    *(uint8_t*)(t1) = v1;                                       // 0x006d2e04: sb $v1, 0($t1)
    if (v0 != 0) goto label_0x6d2d58;                           // 0x006d2e08: bnez $v0, 0x6d2d58
    t1 = t1 + 1;                                                // 0x006d2e0c: addiu $t1, $t1, 1
label_0x6d2e10:
    return;                                                     // 0x006d2e10: jr $ra
    v0 = t5;                                                    // 0x006d2e14: move $v0, $t5
}