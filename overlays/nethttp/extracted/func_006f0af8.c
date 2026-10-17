void func_006f0af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f0af8: addiu $sp, $sp, -0xb0
    a1 = 0x1150;                                                // 0x006f0afc: addiu $a1, $zero, 0x1150
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006f0b00: sd $fp, 0x90($sp)
    a2 = 0x1151;                                                // 0x006f0b04: addiu $a2, $zero, 0x1151
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f0b08: sd $s4, 0x50($sp)
    a3 = -1;                                                    // 0x006f0b0c: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f0b10: sd $s3, 0x40($sp)
    s4 = 1 << 16;                                               // 0x006f0b14: lui $s4, 1
    s4 = 0x00019000;  // s4 | 0x9000                            // 0x006f0b18: ori $s4, $s4, 0x9000
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f0b1c: sd $s1, 0x20($sp)
    s3 = a0;                                                    // 0x006f0b20: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f0b24: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f0b28: sd $s7, 0x80($sp)
    t1 = sp;                                                    // 0x006f0b2c: move $t1, $sp
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f0b30: sd $s6, 0x70($sp)
    fp = 0;                                                     // 0x006f0b34: move $fp, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f0b38: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f0b3c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f0b40: sd $s0, 0x10($sp)
    t0 = *(int64_t*)((s3) + 0x120);                             // 0x006f0b44: ld $t0, 0x120($s3)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006f0b48: sw $zero, 8($sp)
    func_006e91e0();  // 6e91e0                                 // 0x006f0b4c: jal 0x6e91e0
    if (t0 == 0) t0 = s4;                                       // 0x006f0b50: movz $t0, $s4, $t0
    s1 = v0;                                                    // 0x006f0b54: move $s1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f0b58: lw $v0, 0($sp)
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x54); goto label_0x6f0b74; }  // 0x006f0b5c: bnezl $v0, 0x6f0b74
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0b60: lw $v0, 0x54($s3)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006f0b64: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0b68: dsra32 $v0, $v0, 0
    goto label_0x6f0e64;                                        // 0x006f0b6c: b 0x6f0e64
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f0b70: ld $ra, 0xa0($sp)
label_0x6f0b74:
    v1 = 0xe;                                                   // 0x006f0b74: addiu $v1, $zero, 0xe
    *(uint32_t*)((v0) + 0x16c) = 0;                             // 0x006f0b78: sw $zero, 0x16c($v0)
    a1 = *(int32_t*)((s3) + 0x54);                              // 0x006f0b7c: lw $a1, 0x54($s3)
    a0 = *(int32_t*)((a1) + 0x158);                             // 0x006f0b80: lw $a0, 0x158($a1)
    if (a0 != v1) goto label_0x6f0b9c;                          // 0x006f0b84: bne $a0, $v1, 0x6f0b9c
    v0 = 0xd;                                                   // 0x006f0b88: addiu $v0, $zero, 0xd
    v1 = 1;                                                     // 0x006f0b8c: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006f0b90: addiu $v0, $zero, 1
    goto label_0x6f0e60;                                        // 0x006f0b94: b 0x6f0e60
    *(uint32_t*)((a1) + 0x168) = v1;                            // 0x006f0b98: sw $v1, 0x168($a1)
label_0x6f0b9c:
    if (a0 == v0) goto label_0x6f0bc0;                          // 0x006f0b9c: beq $a0, $v0, 0x6f0bc0
    a0 = s3;                                                    // 0x006f0ba0: move $a0, $s3
    a1 = 2;                                                     // 0x006f0ba4: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0ba8: jal 0x6f2d78
    a2 = 0xa;                                                   // 0x006f0bac: addiu $a2, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f0bb0: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0bb4: addiu $a1, $zero, 0x87
    goto label_0x6f0cc4;                                        // 0x006f0bb8: b 0x6f0cc4
    a2 = 0x106;                                                 // 0x006f0bbc: addiu $a2, $zero, 0x106
label_0x6f0bc0:
    v0 = *(int32_t*)(s3);                                       // 0x006f0bc0: lw $v0, 0($s3)
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f0bc4: slti $v0, $v0, 0x301
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x3c); goto label_0x6f0c04; }  // 0x006f0bc8: bnezl $v0, 0x6f0c04
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0bcc: lw $v0, 0x3c($s3)
    v0 = *(int32_t*)((a1) + 0x15c);                             // 0x006f0bd0: lw $v0, 0x15c($a1)
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006f0bd4: ld $s4, 0x10($v0)
    v1 = s4 & 0x100;                                            // 0x006f0bd8: andi $v1, $s4, 0x100
    if (v1 == 0) goto label_0x6f0c00;                           // 0x006f0bdc: beqz $v1, 0x6f0c00
    a0 = s3;                                                    // 0x006f0be0: move $a0, $s3
    a1 = 2;                                                     // 0x006f0be4: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0be8: jal 0x6f2d78
    a2 = 0xa;                                                   // 0x006f0bec: addiu $a2, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f0bf0: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0bf4: addiu $a1, $zero, 0x87
    goto label_0x6f0cc4;                                        // 0x006f0bf8: b 0x6f0cc4
    a2 = 0xe8;                                                  // 0x006f0bfc: addiu $a2, $zero, 0xe8
label_0x6f0c00:
    v0 = *(int32_t*)((s3) + 0x3c);                              // 0x006f0c00: lw $v0, 0x3c($s3)
label_0x6f0c04:
    a0 = 0x6f << 16;                                            // 0x006f0c04: lui $a0, 0x6f
    a0 = 0x006f0e90;  // a0 + 0xe90                             // 0x006f0c08: addiu $a0, $a0, 0xe90
    func_006f7f90();  // 6f7f90                                 // 0x006f0c0c: jal 0x6f7f90
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f0c10: lw $s0, 4($v0)
    fp = v0;                                                    // 0x006f0c14: move $fp, $v0
    if (fp != 0) { s5 = *(uint8_t*)(s0); goto label_0x6f0c30; } // 0x006f0c18: bnezl $fp, 0x6f0c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c1c: lbu $s5, 0($s0)
    a0 = 0x14;                                                  // 0x006f0c20: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0c24: addiu $a1, $zero, 0x87
    goto label_0x6f0cc4;                                        // 0x006f0c28: b 0x6f0cc4
    a2 = 0x21;                                                  // 0x006f0c2c: addiu $a2, $zero, 0x21
label_0x6f0c30:
    v1 = 7;                                                     // 0x006f0c30: addiu $v1, $zero, 7
    s0 = s0 + 1;                                                // 0x006f0c34: addiu $s0, $s0, 1
    v0 = ((unsigned)s5 < (unsigned)8) ? 1 : 0;                  // 0x006f0c38: sltiu $v0, $s5, 8
    if (v0 == 0) s5 = v1;                                       // 0x006f0c3c: movz $s5, $v1, $v0
    if (s5 == 0) goto label_0x6f0c78;                           // 0x006f0c40: beqz $s5, 0x6f0c78
    a1 = 0;                                                     // 0x006f0c44: move $a1, $zero
    a2 = s0 + s5;                                               // 0x006f0c48: addu $a2, $s0, $s5
    /* nop */                                                   // 0x006f0c4c: nop 
label_0x6f0c50:
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006f0c50: lw $v1, 0x54($s3)
    v0 = s0 + a1;                                               // 0x006f0c54: addu $v0, $s0, $a1
    a0 = *(uint8_t*)(v0);                                       // 0x006f0c58: lbu $a0, 0($v0)
    v1 = v1 + a1;                                               // 0x006f0c5c: addu $v1, $v1, $a1
    a1 = a1 + 1;                                                // 0x006f0c60: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)s5) ? 1 : 0;                 // 0x006f0c64: sltu $v0, $a1, $s5
    if (v0 != 0) goto label_0x6f0c50;                           // 0x006f0c68: bnez $v0, 0x6f0c50
    *(uint8_t*)((v1) + 0x174) = a0;                             // 0x006f0c6c: sb $a0, 0x174($v1)
    goto label_0x6f0c80;                                        // 0x006f0c70: b 0x6f0c80
    s0 = a2;                                                    // 0x006f0c74: move $s0, $a2
label_0x6f0c78:
    a2 = s0 + s5;                                               // 0x006f0c78: addu $a2, $s0, $s5
    s0 = a2;                                                    // 0x006f0c7c: move $s0, $a2
label_0x6f0c80:
    v0 = *(uint8_t*)(s0);                                       // 0x006f0c80: lbu $v0, 0($s0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0c84: lbu $a0, 1($s0)
    v0 = v0 << 8;                                               // 0x006f0c88: sll $v0, $v0, 8
    v0 = v0 | a0;                                               // 0x006f0c8c: or $v0, $v0, $a0
    v1 = v0 + s5;                                               // 0x006f0c90: addu $v1, $v0, $s5
    v1 = v1 + 3;                                                // 0x006f0c94: addiu $v1, $v1, 3
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f0c98: dsll32 $v1, $v1, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006f0c9c: dsrl32 $v1, $v1, 0
    if (v1 == s1) goto label_0x6f0cd8;                          // 0x006f0ca0: beq $v1, $s1, 0x6f0cd8
    s0 = s0 + 2;                                                // 0x006f0ca4: addiu $s0, $s0, 2
    a0 = s3;                                                    // 0x006f0ca8: move $a0, $s3
    a1 = 2;                                                     // 0x006f0cac: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0cb0: jal 0x6f2d78
    a2 = 0x32;                                                  // 0x006f0cb4: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0cb8: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0cbc: addiu $a1, $zero, 0x87
    a2 = 0x9f;                                                  // 0x006f0cc0: addiu $a2, $zero, 0x9f
label_0x6f0cc4:
    a3 = 0;                                                     // 0x006f0cc4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0cc8: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0ccc: move $t0, $zero
    goto label_0x6f0e48;                                        // 0x006f0cd0: b 0x6f0e48
    /* nop */                                                   // 0x006f0cd4: nop 
label_0x6f0cd8:
    if (v0 == 0) goto label_0x6f0e04;                           // 0x006f0cd8: beqz $v0, 0x6f0e04
    s2 = 0;                                                     // 0x006f0cdc: move $s2, $zero
    s6 = v0;                                                    // 0x006f0ce0: move $s6, $v0
    s7 = 0x2000 << 16;                                          // 0x006f0ce4: lui $s7, 0x2000
label_0x6f0ce8:
    v0 = *(uint8_t*)(s0);                                       // 0x006f0ce8: lbu $v0, 0($s0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0cec: lbu $a0, 1($s0)
    v0 = v0 << 8;                                               // 0x006f0cf0: sll $v0, $v0, 8
    s4 = v0 | a0;                                               // 0x006f0cf4: or $s4, $v0, $a0
    v1 = s4 + s2;  // 64-bit                                    // 0x006f0cf8: daddu $v1, $s4, $s2
    v1 = v1 + 2;                                                // 0x006f0cfc: daddiu $v1, $v1, 2
    v1 = ((unsigned)s6 < (unsigned)v1) ? 1 : 0;                 // 0x006f0d00: sltu $v1, $s6, $v1
    if (v1 == 0) goto label_0x6f0d38;                           // 0x006f0d04: beqz $v1, 0x6f0d38
    s0 = s0 + 2;                                                // 0x006f0d08: addiu $s0, $s0, 2
    v0 = *(int64_t*)((s3) + 0x100);                             // 0x006f0d0c: ld $v0, 0x100($s3)
    v0 = v0 & s7;                                               // 0x006f0d10: and $v0, $v0, $s7
    if (v0 != 0) goto label_0x6f0dfc;                           // 0x006f0d14: bnez $v0, 0x6f0dfc
    a0 = s3;                                                    // 0x006f0d18: move $a0, $s3
    a1 = 2;                                                     // 0x006f0d1c: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0d20: jal 0x6f2d78
    a2 = 0x32;                                                  // 0x006f0d24: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0d28: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0d2c: addiu $a1, $zero, 0x87
    goto label_0x6f0de8;                                        // 0x006f0d30: b 0x6f0de8
    a2 = 0x84;                                                  // 0x006f0d34: addiu $a2, $zero, 0x84
label_0x6f0d38:
    *(uint32_t*)((sp) + 4) = s0;                                // 0x006f0d38: sw $s0, 4($sp)
    a0 = 0;                                                     // 0x006f0d3c: move $a0, $zero
    a1 = sp + 4;                                                // 0x006f0d40: addiu $a1, $sp, 4
    func_006cc380();  // 6cc380                                 // 0x006f0d44: jal 0x6cc380
    a2 = s4;                                                    // 0x006f0d48: move $a2, $s4
    a1 = v0;                                                    // 0x006f0d4c: move $a1, $v0
    if (a1 != 0) goto label_0x6f0d84;                           // 0x006f0d50: bnez $a1, 0x6f0d84
    s1 = *(int32_t*)((sp) + 4);                                 // 0x006f0d54: lw $s1, 4($sp)
    v0 = *(int64_t*)((s3) + 0x100);                             // 0x006f0d58: ld $v0, 0x100($s3)
    v0 = v0 & s7;                                               // 0x006f0d5c: and $v0, $v0, $s7
    if (v0 != 0) goto label_0x6f0dfc;                           // 0x006f0d60: bnez $v0, 0x6f0dfc
    a0 = s3;                                                    // 0x006f0d64: move $a0, $s3
    a1 = 2;                                                     // 0x006f0d68: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0d6c: jal 0x6f2d78
    a2 = 0x32;                                                  // 0x006f0d70: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0d74: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0d78: addiu $a1, $zero, 0x87
    goto label_0x6f0de8;                                        // 0x006f0d7c: b 0x6f0de8
    a2 = 0x80d;                                                 // 0x006f0d80: addiu $a2, $zero, 0x80d
label_0x6f0d84:
    v0 = (int64_t)s4 << 0x20;                                   // 0x006f0d84: dsll32 $v0, $s4, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0d88: dsra32 $v0, $v0, 0
    v0 = s0 + v0;                                               // 0x006f0d8c: addu $v0, $s0, $v0
    if (s1 != v0) goto label_0x6f0dc0;                          // 0x006f0d90: bne $s1, $v0, 0x6f0dc0
    a0 = s3;                                                    // 0x006f0d94: move $a0, $s3
    func_006f83b8();  // 6f83b8                                 // 0x006f0d98: jal 0x6f83b8
    a0 = fp;                                                    // 0x006f0d9c: move $a0, $fp
    if (v0 == 0) goto label_0x6f0ddc;                           // 0x006f0da0: beqz $v0, 0x6f0ddc
    v1 = s2 + 2;                                                // 0x006f0da4: daddiu $v1, $s2, 2
    s2 = v1 + s4;  // 64-bit                                    // 0x006f0da8: daddu $s2, $v1, $s4
    v0 = ((unsigned)s2 < (unsigned)s6) ? 1 : 0;                 // 0x006f0dac: sltu $v0, $s2, $s6
    if (v0 != 0) goto label_0x6f0ce8;                           // 0x006f0db0: bnez $v0, 0x6f0ce8
    s0 = s1;                                                    // 0x006f0db4: move $s0, $s1
    goto label_0x6f0e08;                                        // 0x006f0db8: b 0x6f0e08
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f0dbc: lw $v0, 0x54($s3)
label_0x6f0dc0:
    a1 = 2;                                                     // 0x006f0dc0: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0dc4: jal 0x6f2d78
    a2 = 0x32;                                                  // 0x006f0dc8: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0dcc: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0dd0: addiu $a1, $zero, 0x87
    goto label_0x6f0de8;                                        // 0x006f0dd4: b 0x6f0de8
    a2 = 0x83;                                                  // 0x006f0dd8: addiu $a2, $zero, 0x83
label_0x6f0ddc:
    a0 = 0x14;                                                  // 0x006f0ddc: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f0de0: addiu $a1, $zero, 0x87
    a2 = 0x21;                                                  // 0x006f0de4: addiu $a2, $zero, 0x21
label_0x6f0de8:
    a3 = 0;                                                     // 0x006f0de8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0dec: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0df0: move $t0, $zero
    goto label_0x6f0e48;                                        // 0x006f0df4: b 0x6f0e48
    /* nop */                                                   // 0x006f0df8: nop 
label_0x6f0dfc:
    func_006d33e8();  // 6d33e8                                 // 0x006f0dfc: jal 0x6d33e8
    /* nop */                                                   // 0x006f0e00: nop 
label_0x6f0e04:
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f0e04: lw $v0, 0x54($s3)
label_0x6f0e08:
    v1 = 1;                                                     // 0x006f0e08: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0x16c) = v1;                            // 0x006f0e0c: sw $v1, 0x16c($v0)
    a0 = *(int32_t*)((s3) + 0x54);                              // 0x006f0e10: lw $a0, 0x54($s3)
    *(uint32_t*)((a0) + 0x170) = s5;                            // 0x006f0e14: sw $s5, 0x170($a0)
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f0e18: lw $v0, 0x54($s3)
    a0 = *(int32_t*)((v0) + 0x17c);                             // 0x006f0e1c: lw $a0, 0x17c($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x17c) = fp; goto label_0x6f0e3c; }  // 0x006f0e20: beqzl $a0, 0x6f0e3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0e24: sw $fp, 0x17c($v0)
    a1 = 0x6d << 16;                                            // 0x006f0e28: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006f0e2c: jal 0x6f8530
    a1 = 0x006cc260;  // a1 + -0x3da0                           // 0x006f0e30: addiu $a1, $a1, -0x3da0
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f0e34: lw $v0, 0x54($s3)
    *(uint32_t*)((v0) + 0x17c) = fp;                            // 0x006f0e38: sw $fp, 0x17c($v0)
label_0x6f0e3c:
    v0 = 1;                                                     // 0x006f0e3c: addiu $v0, $zero, 1
    fp = 0;                                                     // 0x006f0e40: move $fp, $zero
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006f0e44: sw $v0, 8($sp)
label_0x6f0e48:
    if (fp == 0) goto label_0x6f0e5c;                           // 0x006f0e48: beqz $fp, 0x6f0e5c
    a0 = fp;                                                    // 0x006f0e4c: move $a0, $fp
    a1 = 0x6d << 16;                                            // 0x006f0e50: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006f0e54: jal 0x6f8530
    a1 = 0x006cc260;  // a1 + -0x3da0                           // 0x006f0e58: addiu $a1, $a1, -0x3da0
label_0x6f0e5c:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006f0e5c: lw $v0, 8($sp)
label_0x6f0e60:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f0e60: ld $ra, 0xa0($sp)
label_0x6f0e64:
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006f0e64: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f0e68: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f0e6c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f0e70: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f0e74: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f0e78: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f0e7c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f0e80: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f0e84: ld $s0, 0x10($sp)
    return;                                                     // 0x006f0e88: jr $ra
    sp = sp + 0xb0;                                             // 0x006f0e8c: addiu $sp, $sp, 0xb0
}