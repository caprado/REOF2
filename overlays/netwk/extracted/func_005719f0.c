void func_005719f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005719f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005719f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005719f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005719fc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00571a00: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00571a04: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00571a08: move $s1, $a1
    s0 = a2;                                                    // 0x00571a0c: move $s0, $a2
    func_0010ae00();  // 10ae00                                 // 0x00571a10: jal 0x10ae00
    a0 = s0;                                                    // 0x00571a14: move $a0, $s0
    a0 = s1 & 0xff;                                             // 0x00571a18: andi $a0, $s1, 0xff
    at = (a0 < 0xa) ? 1 : 0;                                    // 0x00571a1c: slti $at, $a0, 0xa
    if (at != 0) goto label_0x571a2c;                           // 0x00571a20: bnez $at, 0x571a2c
    v1 = v0 & 0xff;                                             // 0x00571a24: andi $v1, $v0, 0xff
    s1 = 9;                                                     // 0x00571a28: daddiu $s1, $zero, 9
label_0x571a2c:
    a0 = (int64_t)s2 << 0x38;                                   // 0x00571a2c: dsll32 $a0, $s2, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00571a30: dsra32 $a0, $a0, 0x18
    at = ((unsigned)a0 < (unsigned)0x14) ? 1 : 0;               // 0x00571a34: sltiu $at, $a0, 0x14
    if (at == 0) goto label_0x571e5c;                           // 0x00571a38: beqz $at, 0x571e5c
    a1 = 0x5f << 16;                                            // 0x00571a3c: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x00571a40: sll $a0, $a0, 2
    a1 = 0x005f1de0;  // a1 + 0x1de0                            // 0x00571a44: addiu $a1, $a1, 0x1de0
    a0 = a0 + a1;                                               // 0x00571a48: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00571a4c: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x00571a50: jr $a0
    /* nop */                                                   // 0x00571a54: nop 
    v0 = v1 & 0xff;                                             // 0x00571a58: andi $v0, $v1, 0xff
    at = (v0 < 0xf) ? 1 : 0;                                    // 0x00571a5c: slti $at, $v0, 0xf
    if (at != 0) goto label_0x571a6c;                           // 0x00571a60: bnez $at, 0x571a6c
    /* nop */                                                   // 0x00571a64: nop 
    v1 = 0xe;                                                   // 0x00571a68: daddiu $v1, $zero, 0xe
label_0x571a6c:
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571a6c: lw $a0, -0x5d8c($gp)
    v0 = v1 & 0xff;                                             // 0x00571a70: andi $v0, $v1, 0xff
    a1 = s0;                                                    // 0x00571a74: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x00571a78: jal 0x107ab8
    a2 = v0 + 1;                                                // 0x00571a7c: addiu $a2, $v0, 1
    goto label_0x571e60;                                        // 0x00571a80: b 0x571e60
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00571a84: ld $ra, 0x30($sp)
    v0 = v1 & 0xff;                                             // 0x00571a88: andi $v0, $v1, 0xff
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x00571a8c: slti $at, $v0, 0xb
    if (at != 0) goto label_0x571aa0;                           // 0x00571a90: bnez $at, 0x571aa0
    v0 = v1 & 0xff;                                             // 0x00571a94: andi $v0, $v1, 0xff
    v1 = 0xa;                                                   // 0x00571a98: daddiu $v1, $zero, 0xa
    v0 = v1 & 0xff;                                             // 0x00571a9c: andi $v0, $v1, 0xff
label_0x571aa0:
    a1 = s0;                                                    // 0x00571aa0: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571aa4: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571aa8: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571aac: jal 0x107ab8
    a0 = v0 + 0x11;                                             // 0x00571ab0: addiu $a0, $v0, 0x11
    goto label_0x571e5c;                                        // 0x00571ab4: b 0x571e5c
    /* nop */                                                   // 0x00571ab8: nop 
    v0 = v1 & 0xff;                                             // 0x00571abc: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571ac0: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571ad4;                           // 0x00571ac4: bnez $at, 0x571ad4
    v0 = v1 & 0xff;                                             // 0x00571ac8: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571acc: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571ad0: andi $v0, $v1, 0xff
label_0x571ad4:
    a1 = s0;                                                    // 0x00571ad4: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571ad8: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571adc: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571ae0: jal 0x107ab8
    a0 = v0 + 0x1c;                                             // 0x00571ae4: addiu $a0, $v0, 0x1c
    goto label_0x571e5c;                                        // 0x00571ae8: b 0x571e5c
    /* nop */                                                   // 0x00571aec: nop 
    v0 = v1 & 0xff;                                             // 0x00571af0: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571af4: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571b08;                           // 0x00571af8: bnez $at, 0x571b08
    v0 = v1 & 0xff;                                             // 0x00571afc: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571b00: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571b04: andi $v0, $v1, 0xff
label_0x571b08:
    a1 = s0;                                                    // 0x00571b08: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571b0c: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571b10: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571b14: jal 0x107ab8
    a0 = v0 + 0x11d;                                            // 0x00571b18: addiu $a0, $v0, 0x11d
    goto label_0x571e5c;                                        // 0x00571b1c: b 0x571e5c
    /* nop */                                                   // 0x00571b20: nop 
    v0 = v1 & 0xff;                                             // 0x00571b24: andi $v0, $v1, 0xff
    at = (v0 < 0x11) ? 1 : 0;                                   // 0x00571b28: slti $at, $v0, 0x11
    if (at != 0) goto label_0x571b3c;                           // 0x00571b2c: bnez $at, 0x571b3c
    v0 = v1 & 0xff;                                             // 0x00571b30: andi $v0, $v1, 0xff
    v1 = 0x10;                                                  // 0x00571b34: daddiu $v1, $zero, 0x10
    v0 = v1 & 0xff;                                             // 0x00571b38: andi $v0, $v1, 0xff
label_0x571b3c:
    a1 = s0;                                                    // 0x00571b3c: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571b40: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571b44: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571b48: jal 0x107ab8
    a0 = v0 + 0x21e;                                            // 0x00571b4c: addiu $a0, $v0, 0x21e
    goto label_0x571e5c;                                        // 0x00571b50: b 0x571e5c
    /* nop */                                                   // 0x00571b54: nop 
    v0 = v1 & 0xff;                                             // 0x00571b58: andi $v0, $v1, 0xff
    at = (v0 < 0x62) ? 1 : 0;                                   // 0x00571b5c: slti $at, $v0, 0x62
    if (at != 0) goto label_0x571b70;                           // 0x00571b60: bnez $at, 0x571b70
    v0 = v1 & 0xff;                                             // 0x00571b64: andi $v0, $v1, 0xff
    v1 = 0x61;                                                  // 0x00571b68: daddiu $v1, $zero, 0x61
    v0 = v1 & 0xff;                                             // 0x00571b6c: andi $v0, $v1, 0xff
label_0x571b70:
    a0 = s1 & 0xff;                                             // 0x00571b70: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571b74: addiu $a2, $v0, 1
    v1 = a0 << 3;                                               // 0x00571b78: sll $v1, $a0, 3
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571b7c: lw $v0, -0x5d8c($gp)
    a0 = v1 - a0;                                               // 0x00571b80: subu $a0, $v1, $a0
    v1 = a0 << 3;                                               // 0x00571b84: sll $v1, $a0, 3
    a1 = s0;                                                    // 0x00571b88: move $a1, $s0
    v1 = v1 - a0;                                               // 0x00571b8c: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00571b90: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00571b94: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571b98: jal 0x107ab8
    a0 = v0 + 0x22f;                                            // 0x00571b9c: addiu $a0, $v0, 0x22f
    goto label_0x571e5c;                                        // 0x00571ba0: b 0x571e5c
    /* nop */                                                   // 0x00571ba4: nop 
    v0 = v1 & 0xff;                                             // 0x00571ba8: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571bac: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571bc0;                           // 0x00571bb0: bnez $at, 0x571bc0
    v0 = v1 & 0xff;                                             // 0x00571bb4: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571bb8: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571bbc: andi $v0, $v1, 0xff
label_0x571bc0:
    a0 = s1 & 0xff;                                             // 0x00571bc0: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571bc4: addiu $a2, $v0, 1
    v1 = a0 << 8;                                               // 0x00571bc8: sll $v1, $a0, 8
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571bcc: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571bd0: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571bd4: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571bd8: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571bdc: jal 0x107ab8
    a0 = v0 + 0x603;                                            // 0x00571be0: addiu $a0, $v0, 0x603
    goto label_0x571e5c;                                        // 0x00571be4: b 0x571e5c
    /* nop */                                                   // 0x00571be8: nop 
    v0 = v1 & 0xff;                                             // 0x00571bec: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571bf0: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571c04;                           // 0x00571bf4: bnez $at, 0x571c04
    v0 = v1 & 0xff;                                             // 0x00571bf8: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571bfc: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571c00: andi $v0, $v1, 0xff
label_0x571c04:
    a0 = s1 & 0xff;                                             // 0x00571c04: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571c08: addiu $a2, $v0, 1
    v1 = a0 << 8;                                               // 0x00571c0c: sll $v1, $a0, 8
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571c10: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571c14: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571c18: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571c1c: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571c20: jal 0x107ab8
    a0 = v0 + 0x100d;                                           // 0x00571c24: addiu $a0, $v0, 0x100d
    goto label_0x571e5c;                                        // 0x00571c28: b 0x571e5c
    /* nop */                                                   // 0x00571c2c: nop 
    v0 = v1 & 0xff;                                             // 0x00571c30: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571c34: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571c48;                           // 0x00571c38: bnez $at, 0x571c48
    v0 = v1 & 0xff;                                             // 0x00571c3c: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571c40: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571c44: andi $v0, $v1, 0xff
label_0x571c48:
    a0 = s1 & 0xff;                                             // 0x00571c48: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571c4c: addiu $a2, $v0, 1
    v1 = a0 << 8;                                               // 0x00571c50: sll $v1, $a0, 8
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571c54: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571c58: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571c5c: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571c60: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571c64: jal 0x107ab8
    a0 = v0 + 0x1a17;                                           // 0x00571c68: addiu $a0, $v0, 0x1a17
    goto label_0x571e5c;                                        // 0x00571c6c: b 0x571e5c
    /* nop */                                                   // 0x00571c70: nop 
    v0 = v1 & 0xff;                                             // 0x00571c74: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571c78: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571c8c;                           // 0x00571c7c: bnez $at, 0x571c8c
    v0 = v1 & 0xff;                                             // 0x00571c80: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571c84: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571c88: andi $v0, $v1, 0xff
label_0x571c8c:
    a1 = s0;                                                    // 0x00571c8c: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571c90: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571c94: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571c98: jal 0x107ab8
    a0 = v0 + 0x2421;                                           // 0x00571c9c: addiu $a0, $v0, 0x2421
    goto label_0x571e5c;                                        // 0x00571ca0: b 0x571e5c
    /* nop */                                                   // 0x00571ca4: nop 
    v0 = v1 & 0xff;                                             // 0x00571ca8: andi $v0, $v1, 0xff
    at = (v0 < 0x21) ? 1 : 0;                                   // 0x00571cac: slti $at, $v0, 0x21
    if (at != 0) goto label_0x571cc0;                           // 0x00571cb0: bnez $at, 0x571cc0
    v0 = v1 & 0xff;                                             // 0x00571cb4: andi $v0, $v1, 0xff
    v1 = 0x20;                                                  // 0x00571cb8: daddiu $v1, $zero, 0x20
    v0 = v1 & 0xff;                                             // 0x00571cbc: andi $v0, $v1, 0xff
label_0x571cc0:
    a0 = s1 & 0xff;                                             // 0x00571cc0: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571cc4: addiu $a2, $v0, 1
    v1 = a0 << 5;                                               // 0x00571cc8: sll $v1, $a0, 5
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571ccc: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571cd0: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571cd4: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571cd8: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571cdc: jal 0x107ab8
    a0 = v0 + 0x2522;                                           // 0x00571ce0: addiu $a0, $v0, 0x2522
    goto label_0x571e5c;                                        // 0x00571ce4: b 0x571e5c
    /* nop */                                                   // 0x00571ce8: nop 
    v0 = v1 & 0xff;                                             // 0x00571cec: andi $v0, $v1, 0xff
    at = (v0 < 0x21) ? 1 : 0;                                   // 0x00571cf0: slti $at, $v0, 0x21
    if (at != 0) goto label_0x571d04;                           // 0x00571cf4: bnez $at, 0x571d04
    v0 = v1 & 0xff;                                             // 0x00571cf8: andi $v0, $v1, 0xff
    v1 = 0x20;                                                  // 0x00571cfc: daddiu $v1, $zero, 0x20
    v0 = v1 & 0xff;                                             // 0x00571d00: andi $v0, $v1, 0xff
label_0x571d04:
    a0 = s1 & 0xff;                                             // 0x00571d04: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571d08: addiu $a2, $v0, 1
    v1 = a0 << 5;                                               // 0x00571d0c: sll $v1, $a0, 5
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571d10: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571d14: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571d18: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571d1c: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571d20: jal 0x107ab8
    a0 = v0 + 0x266c;                                           // 0x00571d24: addiu $a0, $v0, 0x266c
    goto label_0x571e5c;                                        // 0x00571d28: b 0x571e5c
    /* nop */                                                   // 0x00571d2c: nop 
    v0 = v1 & 0xff;                                             // 0x00571d30: andi $v0, $v1, 0xff
    at = (v0 < 0xf) ? 1 : 0;                                    // 0x00571d34: slti $at, $v0, 0xf
    if (at != 0) goto label_0x571d48;                           // 0x00571d38: bnez $at, 0x571d48
    v0 = v1 & 0xff;                                             // 0x00571d3c: andi $v0, $v1, 0xff
    v1 = 0xe;                                                   // 0x00571d40: daddiu $v1, $zero, 0xe
    v0 = v1 & 0xff;                                             // 0x00571d44: andi $v0, $v1, 0xff
label_0x571d48:
    a1 = s0;                                                    // 0x00571d48: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571d4c: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571d50: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571d54: jal 0x107ab8
    a0 = v0 + 0x27b6;                                           // 0x00571d58: addiu $a0, $v0, 0x27b6
    goto label_0x571e5c;                                        // 0x00571d5c: b 0x571e5c
    /* nop */                                                   // 0x00571d60: nop 
    v0 = v1 & 0xff;                                             // 0x00571d64: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571d68: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571d7c;                           // 0x00571d6c: bnez $at, 0x571d7c
    v0 = v1 & 0xff;                                             // 0x00571d70: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571d74: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571d78: andi $v0, $v1, 0xff
label_0x571d7c:
    a1 = s0;                                                    // 0x00571d7c: move $a1, $s0
    a2 = v0 + 1;                                                // 0x00571d80: addiu $a2, $v0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571d84: lw $v0, -0x5d8c($gp)
    func_00107ab8();  // 107ab8                                 // 0x00571d88: jal 0x107ab8
    a0 = v0 + 0x27c7;                                           // 0x00571d8c: addiu $a0, $v0, 0x27c7
    goto label_0x571e5c;                                        // 0x00571d90: b 0x571e5c
    /* nop */                                                   // 0x00571d94: nop 
    v0 = v1 & 0xff;                                             // 0x00571d98: andi $v0, $v1, 0xff
    at = (v0 < 3) ? 1 : 0;                                      // 0x00571d9c: slti $at, $v0, 3
    if (at != 0) goto label_0x571db0;                           // 0x00571da0: bnez $at, 0x571db0
    v0 = v1 & 0xff;                                             // 0x00571da4: andi $v0, $v1, 0xff
    v1 = 2;                                                     // 0x00571da8: daddiu $v1, $zero, 2
    v0 = v1 & 0xff;                                             // 0x00571dac: andi $v0, $v1, 0xff
label_0x571db0:
    a0 = s1 & 0xff;                                             // 0x00571db0: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571db4: addiu $a2, $v0, 1
    v1 = a0 << 1;                                               // 0x00571db8: sll $v1, $a0, 1
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571dbc: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571dc0: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571dc4: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571dc8: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571dcc: jal 0x107ab8
    a0 = v0 + 0x28c8;                                           // 0x00571dd0: addiu $a0, $v0, 0x28c8
    goto label_0x571e5c;                                        // 0x00571dd4: b 0x571e5c
    /* nop */                                                   // 0x00571dd8: nop 
    v0 = v1 & 0xff;                                             // 0x00571ddc: andi $v0, $v1, 0xff
    at = (v0 < 5) ? 1 : 0;                                      // 0x00571de0: slti $at, $v0, 5
    if (at != 0) goto label_0x571df4;                           // 0x00571de4: bnez $at, 0x571df4
    v0 = v1 & 0xff;                                             // 0x00571de8: andi $v0, $v1, 0xff
    v1 = 4;                                                     // 0x00571dec: daddiu $v1, $zero, 4
    v0 = v1 & 0xff;                                             // 0x00571df0: andi $v0, $v1, 0xff
label_0x571df4:
    a0 = s1 & 0xff;                                             // 0x00571df4: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571df8: addiu $a2, $v0, 1
    v1 = a0 << 2;                                               // 0x00571dfc: sll $v1, $a0, 2
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571e00: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571e04: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571e08: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571e0c: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571e10: jal 0x107ab8
    a0 = v0 + 0x28e6;                                           // 0x00571e14: addiu $a0, $v0, 0x28e6
    goto label_0x571e5c;                                        // 0x00571e18: b 0x571e5c
    /* nop */                                                   // 0x00571e1c: nop 
    v0 = v1 & 0xff;                                             // 0x00571e20: andi $v0, $v1, 0xff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00571e24: slti $at, $v0, 0x101
    if (at != 0) goto label_0x571e38;                           // 0x00571e28: bnez $at, 0x571e38
    v0 = v1 & 0xff;                                             // 0x00571e2c: andi $v0, $v1, 0xff
    v1 = 0;                                                     // 0x00571e30: move $v1, $zero
    v0 = v1 & 0xff;                                             // 0x00571e34: andi $v0, $v1, 0xff
label_0x571e38:
    a0 = s1 & 0xff;                                             // 0x00571e38: andi $a0, $s1, 0xff
    a2 = v0 + 1;                                                // 0x00571e3c: addiu $a2, $v0, 1
    v1 = a0 << 8;                                               // 0x00571e40: sll $v1, $a0, 8
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00571e44: lw $v0, -0x5d8c($gp)
    v1 = v1 + a0;                                               // 0x00571e48: addu $v1, $v1, $a0
    a1 = s0;                                                    // 0x00571e4c: move $a1, $s0
    v0 = v0 + v1;                                               // 0x00571e50: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00571e54: jal 0x107ab8
    a0 = v0 + 0x2918;                                           // 0x00571e58: addiu $a0, $v0, 0x2918
label_0x571e5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00571e5c: ld $ra, 0x30($sp)
label_0x571e60:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00571e60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00571e64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00571e68: lq $s0, 0($sp)
    return;                                                     // 0x00571e6c: jr $ra
    sp = sp + 0x40;                                             // 0x00571e70: addiu $sp, $sp, 0x40
}