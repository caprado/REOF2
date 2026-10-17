void func_00638bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00638bb0: lbu $v0, 8($a0)
    a1 = 2;                                                     // 0x00638bb4: addiu $a1, $zero, 2
    if (v0 == a1) goto label_0x638dd4;                          // 0x00638bb8: beq $v0, $a1, 0x638dd4
    v1 = 1;                                                     // 0x00638bbc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x638bd0;                          // 0x00638bc0: beq $v0, $v1, 0x638bd0
    /* nop */                                                   // 0x00638bc4: nop 
    goto label_0x638e40;                                        // 0x00638bc8: b 0x638e40
    v0 = 0;                                                     // 0x00638bcc: move $v0, $zero
label_0x638bd0:
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00638bd0: lbu $v0, 9($a0)
    a0 = 0x83;                                                  // 0x00638bd4: addiu $a0, $zero, 0x83
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638bd8: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638bdc: nop 
    a0 = 0x82;                                                  // 0x00638be0: addiu $a0, $zero, 0x82
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638be4: beq $v0, $a0, 0x638dcc
    a0 = 0x81;                                                  // 0x00638be8: addiu $a0, $zero, 0x81
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638bec: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638bf0: nop 
    a0 = 0xd1;                                                  // 0x00638bf4: addiu $a0, $zero, 0xd1
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638bf8: beq $v0, $a0, 0x638dcc
    a0 = 0xd0;                                                  // 0x00638bfc: addiu $a0, $zero, 0xd0
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c00: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c04: nop 
    a0 = 0xcd;                                                  // 0x00638c08: addiu $a0, $zero, 0xcd
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c0c: beq $v0, $a0, 0x638dcc
    a0 = 0x55;                                                  // 0x00638c10: addiu $a0, $zero, 0x55
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c14: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c18: nop 
    a0 = 0x54;                                                  // 0x00638c1c: addiu $a0, $zero, 0x54
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c20: beq $v0, $a0, 0x638dcc
    a0 = 0x53;                                                  // 0x00638c24: addiu $a0, $zero, 0x53
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c28: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c2c: nop 
    a0 = 0x52;                                                  // 0x00638c30: addiu $a0, $zero, 0x52
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c34: beq $v0, $a0, 0x638dcc
    a0 = 0x51;                                                  // 0x00638c38: addiu $a0, $zero, 0x51
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c3c: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c40: nop 
    a0 = 0x50;                                                  // 0x00638c44: addiu $a0, $zero, 0x50
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c48: beq $v0, $a0, 0x638dcc
    a0 = 0x4f;                                                  // 0x00638c4c: addiu $a0, $zero, 0x4f
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c50: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c54: nop 
    a0 = 0x4e;                                                  // 0x00638c58: addiu $a0, $zero, 0x4e
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c5c: beq $v0, $a0, 0x638dcc
    a0 = 0x4d;                                                  // 0x00638c60: addiu $a0, $zero, 0x4d
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c64: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c68: nop 
    a0 = 0x4c;                                                  // 0x00638c6c: addiu $a0, $zero, 0x4c
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c70: beq $v0, $a0, 0x638dcc
    a0 = 0x4b;                                                  // 0x00638c74: addiu $a0, $zero, 0x4b
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c78: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c7c: nop 
    a0 = 0x4a;                                                  // 0x00638c80: addiu $a0, $zero, 0x4a
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c84: beq $v0, $a0, 0x638dcc
    a0 = 0x7c;                                                  // 0x00638c88: addiu $a0, $zero, 0x7c
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c8c: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638c90: nop 
    a0 = 0x7b;                                                  // 0x00638c94: addiu $a0, $zero, 0x7b
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638c98: beq $v0, $a0, 0x638dcc
    a0 = 0x7a;                                                  // 0x00638c9c: addiu $a0, $zero, 0x7a
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638ca0: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638ca4: nop 
    a0 = 0x79;                                                  // 0x00638ca8: addiu $a0, $zero, 0x79
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cac: beq $v0, $a0, 0x638dcc
    a0 = 0x78;                                                  // 0x00638cb0: addiu $a0, $zero, 0x78
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cb4: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638cb8: nop 
    a0 = 0x77;                                                  // 0x00638cbc: addiu $a0, $zero, 0x77
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cc0: beq $v0, $a0, 0x638dcc
    a0 = 0x76;                                                  // 0x00638cc4: addiu $a0, $zero, 0x76
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cc8: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638ccc: nop 
    a0 = 0x75;                                                  // 0x00638cd0: addiu $a0, $zero, 0x75
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cd4: beq $v0, $a0, 0x638dcc
    a0 = 0x74;                                                  // 0x00638cd8: addiu $a0, $zero, 0x74
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cdc: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638ce0: nop 
    a0 = 0x24;                                                  // 0x00638ce4: addiu $a0, $zero, 0x24
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638ce8: beq $v0, $a0, 0x638dcc
    a0 = 0xa0;                                                  // 0x00638cec: addiu $a0, $zero, 0xa0
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cf0: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638cf4: nop 
    a0 = 0x9f;                                                  // 0x00638cf8: addiu $a0, $zero, 0x9f
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638cfc: beq $v0, $a0, 0x638dcc
    a0 = 0x9e;                                                  // 0x00638d00: addiu $a0, $zero, 0x9e
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d04: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d08: nop 
    a0 = 0x9d;                                                  // 0x00638d0c: addiu $a0, $zero, 0x9d
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d10: beq $v0, $a0, 0x638dcc
    a0 = 0x9c;                                                  // 0x00638d14: addiu $a0, $zero, 0x9c
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d18: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d1c: nop 
    a0 = 0x9b;                                                  // 0x00638d20: addiu $a0, $zero, 0x9b
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d24: beq $v0, $a0, 0x638dcc
    a0 = 0x9a;                                                  // 0x00638d28: addiu $a0, $zero, 0x9a
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d2c: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d30: nop 
    a0 = 0x99;                                                  // 0x00638d34: addiu $a0, $zero, 0x99
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d38: beq $v0, $a0, 0x638dcc
    a0 = 0x98;                                                  // 0x00638d3c: addiu $a0, $zero, 0x98
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d40: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d44: nop 
    a0 = 0x31;                                                  // 0x00638d48: addiu $a0, $zero, 0x31
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d4c: beq $v0, $a0, 0x638dcc
    a0 = 0xb;                                                   // 0x00638d50: addiu $a0, $zero, 0xb
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d54: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d58: nop 
    a0 = 0xa;                                                   // 0x00638d5c: addiu $a0, $zero, 0xa
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d60: beq $v0, $a0, 0x638dcc
    a0 = 9;                                                     // 0x00638d64: addiu $a0, $zero, 9
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d68: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d6c: nop 
    a0 = 8;                                                     // 0x00638d70: addiu $a0, $zero, 8
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d74: beq $v0, $a0, 0x638dcc
    a0 = 7;                                                     // 0x00638d78: addiu $a0, $zero, 7
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d7c: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d80: nop 
    a0 = 6;                                                     // 0x00638d84: addiu $a0, $zero, 6
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d88: beq $v0, $a0, 0x638dcc
    a0 = 5;                                                     // 0x00638d8c: addiu $a0, $zero, 5
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d90: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638d94: nop 
    a0 = 4;                                                     // 0x00638d98: addiu $a0, $zero, 4
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638d9c: beq $v0, $a0, 0x638dcc
    a0 = 3;                                                     // 0x00638da0: addiu $a0, $zero, 3
    if (v0 == a0) goto label_0x638dcc;                          // 0x00638da4: beq $v0, $a0, 0x638dcc
    /* nop */                                                   // 0x00638da8: nop 
    if (v0 == a1) goto label_0x638dcc;                          // 0x00638dac: beq $v0, $a1, 0x638dcc
    /* nop */                                                   // 0x00638db0: nop 
    if (v0 == v1) goto label_0x638dcc;                          // 0x00638db4: beq $v0, $v1, 0x638dcc
    /* nop */                                                   // 0x00638db8: nop 
    if (v0 == 0) goto label_0x638dcc;                           // 0x00638dbc: beqz $v0, 0x638dcc
    /* nop */                                                   // 0x00638dc0: nop 
    goto label_0x638e3c;                                        // 0x00638dc4: b 0x638e3c
    /* nop */                                                   // 0x00638dc8: nop 
label_0x638dcc:
    goto label_0x638e40;                                        // 0x00638dcc: b 0x638e40
    v0 = 1;                                                     // 0x00638dd0: addiu $v0, $zero, 1
label_0x638dd4:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00638dd4: lbu $v1, 9($a0)
    if (v1 == a1) goto label_0x638e08;                          // 0x00638dd8: beq $v1, $a1, 0x638e08
    v0 = 0x32;                                                  // 0x00638ddc: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x638dfc;                          // 0x00638de0: beq $v1, $v0, 0x638dfc
    /* nop */                                                   // 0x00638de4: nop 
    v0 = 1;                                                     // 0x00638de8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x638e00;                          // 0x00638dec: beq $v1, $v0, 0x638e00
    v0 = 1;                                                     // 0x00638df0: addiu $v0, $zero, 1
    goto label_0x638e3c;                                        // 0x00638df4: b 0x638e3c
    /* nop */                                                   // 0x00638df8: nop 
label_0x638dfc:
    v0 = 1;                                                     // 0x00638dfc: addiu $v0, $zero, 1
label_0x638e00:
    goto label_0x638e40;                                        // 0x00638e00: b 0x638e40
    /* nop */                                                   // 0x00638e04: nop 
label_0x638e08:
    a0 = *(uint16_t*)((a0) + 0xcb8);                            // 0x00638e08: lhu $a0, 0xcb8($a0)
    v0 = 0x72 << 16;                                            // 0x00638e0c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00638e10: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00638e14: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00638e18: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00638e1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00638e20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00638e24: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x00638e28: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x638e3c;                           // 0x00638e2c: beqz $v0, 0x638e3c
    v0 = 1;                                                     // 0x00638e30: addiu $v0, $zero, 1
    goto label_0x638e40;                                        // 0x00638e34: b 0x638e40
    /* nop */                                                   // 0x00638e38: nop 
label_0x638e3c:
    v0 = 0;                                                     // 0x00638e3c: move $v0, $zero
label_0x638e40:
    return;                                                     // 0x00638e40: jr $ra
}