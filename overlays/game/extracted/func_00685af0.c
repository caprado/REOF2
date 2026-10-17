void func_00685af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685af0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x00685af4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685af8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685afc: sq $s0, 0($sp)
    a2 = *(int16_t*)((a0) + 0xe);                               // 0x00685b00: lh $a2, 0xe($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x00685b04: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00685b08: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00685b0c: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x685f34;                          // 0x00685b10: beq $v1, $v0, 0x685f34
    s0 = a0;                                                    // 0x00685b14: move $s0, $a0
    a1 = 4;                                                     // 0x00685b18: addiu $a1, $zero, 4
    if (v1 == a1) goto label_0x685e44;                          // 0x00685b1c: beq $v1, $a1, 0x685e44
    v0 = 3;                                                     // 0x00685b20: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x685f38;                          // 0x00685b24: beq $v1, $v0, 0x685f38
    a0 = s0;                                                    // 0x00685b28: move $a0, $s0
    v0 = 2;                                                     // 0x00685b2c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x685e08;                          // 0x00685b30: beq $v1, $v0, 0x685e08
    a0 = 1;                                                     // 0x00685b34: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x685b48;                          // 0x00685b38: beq $v1, $a0, 0x685b48
    /* nop */                                                   // 0x00685b3c: nop 
    goto label_0x685f34;                                        // 0x00685b40: b 0x685f34
    /* nop */                                                   // 0x00685b44: nop 
label_0x685b48:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685b48: lbu $v1, 9($s0)
    v0 = 0x24;                                                  // 0x00685b4c: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x685de8;                          // 0x00685b50: beq $v1, $v0, 0x685de8
    v0 = 0x1f;                                                  // 0x00685b54: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x685d94;                          // 0x00685b58: beq $v1, $v0, 0x685d94
    /* nop */                                                   // 0x00685b5c: nop 
    v0 = 0x1d;                                                  // 0x00685b60: addiu $v0, $zero, 0x1d
    if (v1 == v0) goto label_0x685d88;                          // 0x00685b64: beq $v1, $v0, 0x685d88
    v0 = 0x18;                                                  // 0x00685b68: addiu $v0, $zero, 0x18
    if (v1 == v0) goto label_0x685d7c;                          // 0x00685b6c: beq $v1, $v0, 0x685d7c
    /* nop */                                                   // 0x00685b70: nop 
    v0 = 0xa;                                                   // 0x00685b74: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x685d30;                          // 0x00685b78: beq $v1, $v0, 0x685d30
    /* nop */                                                   // 0x00685b7c: nop 
    if (v1 == a1) goto label_0x685d00;                          // 0x00685b80: beq $v1, $a1, 0x685d00
    v0 = 0x1c;                                                  // 0x00685b84: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x685cb0;                          // 0x00685b88: beq $v1, $v0, 0x685cb0
    /* nop */                                                   // 0x00685b8c: nop 
    v0 = 6;                                                     // 0x00685b90: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x685c60;                          // 0x00685b94: beq $v1, $v0, 0x685c60
    v0 = 0xd;                                                   // 0x00685b98: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x685c1c;                          // 0x00685b9c: beq $v1, $v0, 0x685c1c
    /* nop */                                                   // 0x00685ba0: nop 
    v0 = 0x1a;                                                  // 0x00685ba4: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x685be0;                          // 0x00685ba8: beq $v1, $v0, 0x685be0
    /* nop */                                                   // 0x00685bac: nop 
    if (v1 == a0) goto label_0x685be0;                          // 0x00685bb0: beq $v1, $a0, 0x685be0
    v0 = 0x19;                                                  // 0x00685bb4: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x685bd0;                          // 0x00685bb8: beq $v1, $v0, 0x685bd0
    /* nop */                                                   // 0x00685bbc: nop 
    if (v1 == 0) goto label_0x685bd0;                           // 0x00685bc0: beqz $v1, 0x685bd0
    /* nop */                                                   // 0x00685bc4: nop 
    goto label_0x685f34;                                        // 0x00685bc8: b 0x685f34
    /* nop */                                                   // 0x00685bcc: nop 
label_0x685bd0:
    func_00611550();  // 611550                                 // 0x00685bd0: jal 0x611550
    /* nop */                                                   // 0x00685bd4: nop 
    goto label_0x685f34;                                        // 0x00685bd8: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685bdc: sh $v0, 0xe($s0)
label_0x685be0:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685be0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00685be4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00685be8: andi $v1, $v0, 0xffff
    v0 = 0x258;                                                 // 0x00685bec: addiu $v0, $zero, 0x258
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685bf0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685bf4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x00685bf8: nop 
    v1 = hi;                                                    // 0x00685bfc: mfhi $v1
    v1 = v1 + 0x12c;                                            // 0x00685c00: addiu $v1, $v1, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685c04: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685c08: nop 
    /* nop */                                                   // 0x00685c0c: nop 
    v0 = lo;                                                    // 0x00685c10: mflo $v0
    goto label_0x685f34;                                        // 0x00685c14: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685c18: sh $v0, 0xe($s0)
label_0x685c1c:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685c1c: jal 0x1ae5c0
    /* nop */                                                   // 0x00685c20: nop 
    v0 = v0 & 0xffff;                                           // 0x00685c24: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00685c28: addiu $a0, $zero, 1
    v0 = v0 & 1;                                                // 0x00685c2c: andi $v0, $v0, 1
    v0 = v0 + 2;                                                // 0x00685c30: addiu $v0, $v0, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x00685c34: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685c38: sh $v0, 0xe($s0)
    v1 = v0 & 0xffff;                                           // 0x00685c3c: andi $v1, $v0, 0xffff
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00685c40: lh $v0, 0xe($s0)
    v1 = v1 & 7;                                                // 0x00685c44: andi $v1, $v1, 7
    v1 = v1 << 8;                                               // 0x00685c48: sll $v1, $v1, 8
    v1 = (int64_t)v1 << 0x30;                                   // 0x00685c4c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00685c50: dsra32 $v1, $v1, 0x10
    v0 = v0 | v1;                                               // 0x00685c54: or $v0, $v0, $v1
    goto label_0x685f34;                                        // 0x00685c58: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685c5c: sh $v0, 0xe($s0)
label_0x685c60:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685c60: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x00685c64: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685c68: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685c6c: nop 
    /* nop */                                                   // 0x00685c70: nop 
    v0 = lo;                                                    // 0x00685c74: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00685c78: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685c7c: sh $v0, 0xc($s0)
    v0 = v0 & 0xffff;                                           // 0x00685c80: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x685c98;                           // 0x00685c84: bgez $v0, 0x685c98
    v1 = v0 & 3;                                                // 0x00685c88: andi $v1, $v0, 3
    if (v1 == 0) goto label_0x685c9c;                           // 0x00685c8c: beqz $v1, 0x685c9c
    v0 = v1 << 4;                                               // 0x00685c90: sll $v0, $v1, 4
    v1 = v1 + -4;                                               // 0x00685c94: addiu $v1, $v1, -4
label_0x685c98:
    v0 = v1 << 4;                                               // 0x00685c98: sll $v0, $v1, 4
label_0x685c9c:
    v0 = v0 - v1;                                               // 0x00685c9c: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00685ca0: sll $v0, $v0, 1
    v0 = v0 + 0x3c;                                             // 0x00685ca4: addiu $v0, $v0, 0x3c
    goto label_0x685f34;                                        // 0x00685ca8: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685cac: sh $v0, 0xe($s0)
label_0x685cb0:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685cb0: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x00685cb4: addiu $v1, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685cb8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685cbc: nop 
    /* nop */                                                   // 0x00685cc0: nop 
    v0 = lo;                                                    // 0x00685cc4: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00685cc8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685ccc: sh $v0, 0xc($s0)
    v1 = v0 & 0xffff;                                           // 0x00685cd0: andi $v1, $v0, 0xffff
    v0 = 5;                                                     // 0x00685cd4: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685cd8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685cdc: nop 
    /* nop */                                                   // 0x00685ce0: nop 
    v1 = hi;                                                    // 0x00685ce4: mfhi $v1
    v0 = v1 << 4;                                               // 0x00685ce8: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x00685cec: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00685cf0: sll $v0, $v0, 1
    v0 = v0 + 0x78;                                             // 0x00685cf4: addiu $v0, $v0, 0x78
    goto label_0x685f34;                                        // 0x00685cf8: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685cfc: sh $v0, 0xe($s0)
label_0x685d00:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685d00: jal 0x1ae5c0
    /* nop */                                                   // 0x00685d04: nop 
    v0 = v0 & 0xffff;                                           // 0x00685d08: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00685d0c: addiu $a0, $zero, 1
    v0 = v0 & 7;                                                // 0x00685d10: andi $v0, $v0, 7
    func_001ae5c0();  // 1ae5c0                                 // 0x00685d14: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685d18: sh $v0, 0xc($s0)
    v0 = v0 & 0xffff;                                           // 0x00685d1c: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00685d20: andi $v0, $v0, 1
    v0 = v0 + 2;                                                // 0x00685d24: addiu $v0, $v0, 2
    goto label_0x685f34;                                        // 0x00685d28: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685d2c: sh $v0, 0xe($s0)
label_0x685d30:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685d30: jal 0x1ae5c0
    /* nop */                                                   // 0x00685d34: nop 
    v0 = v0 & 0xffff;                                           // 0x00685d38: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00685d3c: addiu $a0, $zero, 1
    v0 = v0 & 7;                                                // 0x00685d40: andi $v0, $v0, 7
    func_001ae5c0();  // 1ae5c0                                 // 0x00685d44: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685d48: sh $v0, 0xc($s0)
    v0 = v0 & 0xffff;                                           // 0x00685d4c: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x685d64;                           // 0x00685d50: bgez $v0, 0x685d64
    v1 = v0 & 3;                                                // 0x00685d54: andi $v1, $v0, 3
    if (v1 == 0) goto label_0x685d68;                           // 0x00685d58: beqz $v1, 0x685d68
    v0 = v1 << 4;                                               // 0x00685d5c: sll $v0, $v1, 4
    v1 = v1 + -4;                                               // 0x00685d60: addiu $v1, $v1, -4
label_0x685d64:
    v0 = v1 << 4;                                               // 0x00685d64: sll $v0, $v1, 4
label_0x685d68:
    v0 = v0 - v1;                                               // 0x00685d68: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00685d6c: sll $v0, $v0, 1
    v0 = v0 + 0x5a;                                             // 0x00685d70: addiu $v0, $v0, 0x5a
    goto label_0x685f34;                                        // 0x00685d74: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685d78: sh $v0, 0xe($s0)
label_0x685d7c:
    v0 = 0x1e;                                                  // 0x00685d7c: addiu $v0, $zero, 0x1e
    goto label_0x685f34;                                        // 0x00685d80: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685d84: sh $v0, 0xe($s0)
label_0x685d88:
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00685d88: lh $v0, 0x9a($s0)
    goto label_0x685f34;                                        // 0x00685d8c: b 0x685f34
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685d90: sh $v0, 0xc($s0)
label_0x685d94:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685d94: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x00685d98: addiu $v1, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685d9c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685da0: nop 
    /* nop */                                                   // 0x00685da4: nop 
    v0 = lo;                                                    // 0x00685da8: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00685dac: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685db0: sh $v0, 0xc($s0)
    v1 = v0 & 0xffff;                                           // 0x00685db4: andi $v1, $v0, 0xffff
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685db8: lbu $v0, -0x5f20($gp)
    a0 = v1 & 3;                                                // 0x00685dbc: andi $a0, $v1, 3
    v1 = a0 << 4;                                               // 0x00685dc0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00685dc4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00685dc8: sll $v1, $v1, 2
    v1 = v1 + 0x3c;                                             // 0x00685dcc: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685dd0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685dd4: nop 
    /* nop */                                                   // 0x00685dd8: nop 
    v0 = lo;                                                    // 0x00685ddc: mflo $v0
    goto label_0x685f34;                                        // 0x00685de0: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685de4: sh $v0, 0xe($s0)
label_0x685de8:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00685de8: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x00685dec: addiu $v1, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00685df0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00685df4: nop 
    /* nop */                                                   // 0x00685df8: nop 
    v0 = lo;                                                    // 0x00685dfc: mflo $v0
    goto label_0x685f34;                                        // 0x00685e00: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685e04: sh $v0, 0xe($s0)
label_0x685e08:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685e08: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00685e0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x685e28;                          // 0x00685e10: beq $v1, $v0, 0x685e28
    a0 = 1;                                                     // 0x00685e14: addiu $a0, $zero, 1
    if (v1 == 0) goto label_0x685e28;                           // 0x00685e18: beqz $v1, 0x685e28
    /* nop */                                                   // 0x00685e1c: nop 
    goto label_0x685f34;                                        // 0x00685e20: b 0x685f34
    /* nop */                                                   // 0x00685e24: nop 
label_0x685e28:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685e28: jal 0x1ae5c0
    /* nop */                                                   // 0x00685e2c: nop 
    v0 = v0 & 0xffff;                                           // 0x00685e30: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x00685e34: andi $v0, $v0, 3
    v0 = v0 + 4;                                                // 0x00685e38: addiu $v0, $v0, 4
    goto label_0x685f34;                                        // 0x00685e3c: b 0x685f34
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00685e40: sh $v0, 0xc($s0)
label_0x685e44:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00685e44: lbu $v1, 4($s0)
    v0 = 6;                                                     // 0x00685e48: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x685e64;                          // 0x00685e4c: bne $v1, $v0, 0x685e64
    /* nop */                                                   // 0x00685e50: nop 
    func_00611330();  // 611330                                 // 0x00685e54: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x00685e58: lbu $a1, 0xc47($s0)
    goto label_0x685f34;                                        // 0x00685e5c: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685e60: sh $v0, 0xe($s0)
label_0x685e64:
    v0 = *(uint8_t*)((s0) + 0xbb3);                             // 0x00685e64: lbu $v0, 0xbb3($s0)
    v0 = v0 & 1;                                                // 0x00685e68: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x685eac;                           // 0x00685e6c: beqz $v0, 0x685eac
    /* nop */                                                   // 0x00685e70: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00685e74: lh $v0, 0x540($s0)
    if (v0 >= 0) goto label_0x685eac;                           // 0x00685e78: bgez $v0, 0x685eac
    /* nop */                                                   // 0x00685e7c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685e80: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x685e94;                           // 0x00685e84: beqz $v1, 0x685e94
    v0 = 2;                                                     // 0x00685e88: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x685eac;                          // 0x00685e8c: bne $v1, $v0, 0x685eac
    /* nop */                                                   // 0x00685e90: nop 
label_0x685e94:
    v1 = v1 & 0xff;                                             // 0x00685e94: andi $v1, $v1, 0xff
    v0 = 7;                                                     // 0x00685e98: addiu $v0, $zero, 7
    v1 = (unsigned)v1 >> 1;                                     // 0x00685e9c: srl $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00685ea0: sb $v1, 0xa($s0)
    goto label_0x685f34;                                        // 0x00685ea4: b 0x685f34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685ea8: sb $v0, 9($s0)
label_0x685eac:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685eac: lbu $v1, 9($s0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x00685eb0: slti $at, $v1, 4
    if (at == 0) goto label_0x685ecc;                           // 0x00685eb4: beqz $at, 0x685ecc
    v0 = 9;                                                     // 0x00685eb8: addiu $v0, $zero, 9
    v0 = v1 & 1;                                                // 0x00685ebc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x685ed4;                           // 0x00685ec0: beqz $v0, 0x685ed4
    /* nop */                                                   // 0x00685ec4: nop 
    v0 = 9;                                                     // 0x00685ec8: addiu $v0, $zero, 9
label_0x685ecc:
    if (v1 != v0) goto label_0x685f34;                          // 0x00685ecc: bne $v1, $v0, 0x685f34
    /* nop */                                                   // 0x00685ed0: nop 
label_0x685ed4:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x00685ed4: lbu $v1, 0xbfc($s0)
    v0 = 4;                                                     // 0x00685ed8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x685ef0;                          // 0x00685edc: bne $v1, $v0, 0x685ef0
    /* nop */                                                   // 0x00685ee0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00685ee4: lbu $v0, 0xbfd($s0)
    if (v0 == 0) goto label_0x685f08;                           // 0x00685ee8: beqz $v0, 0x685f08
    /* nop */                                                   // 0x00685eec: nop 
label_0x685ef0:
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00685ef0: lbu $v1, 0xbfd($s0)
    v0 = 2;                                                     // 0x00685ef4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x685f08;                          // 0x00685ef8: beq $v1, $v0, 0x685f08
    v0 = 9;                                                     // 0x00685efc: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x685f10;                          // 0x00685f00: bne $v1, $v0, 0x685f10
    /* nop */                                                   // 0x00685f04: nop 
label_0x685f08:
    goto label_0x685f34;                                        // 0x00685f08: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = a2;                              // 0x00685f0c: sh $a2, 0xe($s0)
label_0x685f10:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00685f10: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x685f30;                           // 0x00685f14: blez $v0, 0x685f30
    v0 = -1;                                                    // 0x00685f18: addiu $v0, $zero, -1
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x00685f1c: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x00685f20: jal 0x611330
    a0 = s0;                                                    // 0x00685f24: move $a0, $s0
    goto label_0x685f34;                                        // 0x00685f28: b 0x685f34
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685f2c: sh $v0, 0xe($s0)
label_0x685f30:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00685f30: sh $v0, 0xe($s0)
label_0x685f34:
    a0 = s0;                                                    // 0x00685f34: move $a0, $s0
label_0x685f38:
    func_00685a80();  // 685a80                                 // 0x00685f38: jal 0x685a80
    /* nop */                                                   // 0x00685f3c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685f40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00685f44: lq $s0, 0($sp)
    return;                                                     // 0x00685f48: jr $ra
    sp = sp + 0x20;                                             // 0x00685f4c: addiu $sp, $sp, 0x20
}