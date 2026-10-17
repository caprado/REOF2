void func_006b5960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006b5960: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006b5964: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006b5968: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006b596c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006b5970: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006b5974: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b5978: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b597c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b5980: sq $s0, 0x10($sp)
    s3 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b5984: lw $s3, -0x5eac($gp)
    if (s3 != 0) goto label_0x6b5998;                           // 0x006b5988: bnez $s3, 0x6b5998
    s0 = a3;                                                    // 0x006b598c: move $s0, $a3
    goto label_0x6b5e0c;                                        // 0x006b5990: b 0x6b5e0c
    v0 = a1;                                                    // 0x006b5994: move $v0, $a1
label_0x6b5998:
    v0 = 0x10;                                                  // 0x006b5998: addiu $v0, $zero, 0x10
    at = 0x77 << 16;                                            // 0x006b599c: lui $at, 0x77
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006b59a0: sw $v0, 0x14($s3)
    *(uint32_t*)((s3) + 0x44) = a2;                             // 0x006b59a4: sw $a2, 0x44($s3)
    v0 = g_0076a6e4;  // Global at 0x0076a6e4                   // 0x006b59a8: lw $v0, -0x591c($at)
    a2 = 4;                                                     // 0x006b59ac: addiu $a2, $zero, 4
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006b59b0: sw $v0, 0x18($s3)
    *(uint32_t*)((s3) + 0x1c) = a1;                             // 0x006b59b4: sw $a1, 0x1c($s3)
    s4 = *(int32_t*)((s3) + 0x1c);                              // 0x006b59b8: lw $s4, 0x1c($s3)
    a1 = 0;                                                     // 0x006b59bc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006b59c0: jal 0x107c70
    a0 = s4;                                                    // 0x006b59c4: move $a0, $s4
    a2 = 0x74 << 16;                                            // 0x006b59c8: lui $a2, 0x74
    v0 = 0;                                                     // 0x006b59cc: move $v0, $zero
    a2 = 0x00740490;  // a2 + 0x490                             // 0x006b59d0: addiu $a2, $a2, 0x490
    a1 = 0;                                                     // 0x006b59d4: move $a1, $zero
label_0x6b59d8:
    a0 = *(int32_t*)(a2);                                       // 0x006b59d8: lw $a0, 0($a2)
    a1 = a1 + 1;                                                // 0x006b59dc: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x006b59e0: slti $v1, $a1, 0x10
    *(uint32_t*)(s4) = a0;                                      // 0x006b59e4: sw $a0, 0($s4)
    a2 = a2 + 4;                                                // 0x006b59e8: addiu $a2, $a2, 4
    if (v1 != 0) goto label_0x6b59d8;                           // 0x006b59ec: bnez $v1, 0x6b59d8
    s4 = s4 + 4;                                                // 0x006b59f0: addiu $s4, $s4, 4
    v0 = v0 + 1;                                                // 0x006b59f4: addiu $v0, $v0, 1
    at = (v0 < 3) ? 1 : 0;                                      // 0x006b59f8: slti $at, $v0, 3
    if (at != 0) goto label_0x6b59d8;                           // 0x006b59fc: bnez $at, 0x6b59d8
    a1 = 0;                                                     // 0x006b5a00: move $a1, $zero
    goto label_0x6b5a44;                                        // 0x006b5a04: b 0x6b5a44
    at = (v0 < 0xd) ? 1 : 0;                                    // 0x006b5a08: slti $at, $v0, 0xd
label_0x6b5a0c:
    v1 = *(int32_t*)(a2);                                       // 0x006b5a0c: lw $v1, 0($a2)
    a1 = 1;                                                     // 0x006b5a10: addiu $a1, $zero, 1
    *(uint32_t*)(s4) = v1;                                      // 0x006b5a14: sw $v1, 0($s4)
    s4 = s4 + 4;                                                // 0x006b5a18: addiu $s4, $s4, 4
label_0x6b5a1c:
    a0 = *(int32_t*)((a2) + 4);                                 // 0x006b5a1c: lw $a0, 4($a2)
    a1 = a1 + 1;                                                // 0x006b5a20: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x006b5a24: slti $v1, $a1, 0x10
    *(uint32_t*)(s4) = a0;                                      // 0x006b5a28: sw $a0, 0($s4)
    s4 = s4 + 4;                                                // 0x006b5a2c: addiu $s4, $s4, 4
    if (v1 != 0) goto label_0x6b5a1c;                           // 0x006b5a30: bnez $v1, 0x6b5a1c
    /* nop */                                                   // 0x006b5a34: nop 
    a2 = a2 + 8;                                                // 0x006b5a38: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x006b5a3c: addiu $v0, $v0, 1
    at = (v0 < 0xd) ? 1 : 0;                                    // 0x006b5a40: slti $at, $v0, 0xd
label_0x6b5a44:
    if (at != 0) goto label_0x6b5a0c;                           // 0x006b5a44: bnez $at, 0x6b5a0c
    a3 = 0x74 << 16;                                            // 0x006b5a48: lui $a3, 0x74
    v1 = 0xff << 16;                                            // 0x006b5a4c: lui $v1, 0xff
    a3 = 0x007405a0;  // a3 + 0x5a0                             // 0x006b5a50: addiu $a3, $a3, 0x5a0
    goto label_0x6b5a84;                                        // 0x006b5a54: b 0x6b5a84
    a1 = 0x00ffffff;  // v1 | 0xffff                            // 0x006b5a58: ori $a1, $v1, 0xffff
label_0x6b5a5c:
    a0 = *(uint8_t*)(a3);                                       // 0x006b5a5c: lbu $a0, 0($a3)
    a2 = a2 + 1;                                                // 0x006b5a60: addiu $a2, $a2, 1
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x006b5a64: slti $v1, $a2, 0x10
    a0 = a0 << 0x18;                                            // 0x006b5a68: sll $a0, $a0, 0x18
    a3 = a3 + 1;                                                // 0x006b5a6c: addiu $a3, $a3, 1
    a0 = a0 | a1;                                               // 0x006b5a70: or $a0, $a0, $a1
    *(uint32_t*)(s4) = a0;                                      // 0x006b5a74: sw $a0, 0($s4)
    if (v1 != 0) goto label_0x6b5a5c;                           // 0x006b5a78: bnez $v1, 0x6b5a5c
    s4 = s4 + 4;                                                // 0x006b5a7c: addiu $s4, $s4, 4
    v0 = v0 + 1;                                                // 0x006b5a80: addiu $v0, $v0, 1
label_0x6b5a84:
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x006b5a84: slti $at, $v0, 0xe
    if (at != 0) goto label_0x6b5a5c;                           // 0x006b5a88: bnez $at, 0x6b5a5c
    a2 = 0;                                                     // 0x006b5a8c: move $a2, $zero
    goto label_0x6b5ac0;                                        // 0x006b5a90: b 0x6b5ac0
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x006b5a94: slti $at, $v0, 0x10
label_0x6b5a98:
    a0 = *(uint8_t*)(a3);                                       // 0x006b5a98: lbu $a0, 0($a3)
    a1 = a1 + 1;                                                // 0x006b5a9c: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x006b5aa0: slti $v1, $a1, 0x10
    a0 = a0 << 0x18;                                            // 0x006b5aa4: sll $a0, $a0, 0x18
    a3 = a3 + 1;                                                // 0x006b5aa8: addiu $a3, $a3, 1
    *(uint32_t*)(s4) = a0;                                      // 0x006b5aac: sw $a0, 0($s4)
    if (v1 != 0) goto label_0x6b5a98;                           // 0x006b5ab0: bnez $v1, 0x6b5a98
    s4 = s4 + 4;                                                // 0x006b5ab4: addiu $s4, $s4, 4
    v0 = v0 + 1;                                                // 0x006b5ab8: addiu $v0, $v0, 1
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x006b5abc: slti $at, $v0, 0x10
label_0x6b5ac0:
    if (at != 0) goto label_0x6b5a98;                           // 0x006b5ac0: bnez $at, 0x6b5a98
    a1 = 0;                                                     // 0x006b5ac4: move $a1, $zero
    *(uint32_t*)((s3) + 0x38) = s0;                             // 0x006b5ac8: sw $s0, 0x38($s3)
    v0 = s0 + 0x140;                                            // 0x006b5acc: addiu $v0, $s0, 0x140
    *(uint32_t*)((s3) + 0x3c) = v0;                             // 0x006b5ad0: sw $v0, 0x3c($s3)
    s0 = 0;                                                     // 0x006b5ad4: move $s0, $zero
label_0x6b5ad8:
    v0 = s0 << 2;                                               // 0x006b5ad8: sll $v0, $s0, 2
    a1 = s4;                                                    // 0x006b5adc: move $a1, $s4
    s1 = s3 + v0;                                               // 0x006b5ae0: addu $s1, $s3, $v0
    a0 = s3;                                                    // 0x006b5ae4: move $a0, $s3
    v0 = s4 + 0x7fff;                                           // 0x006b5ae8: addiu $v0, $s4, 0x7fff
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x006b5aec: sw $s4, 0x20($s1)
    func_006b8e50();  // 6b8e50                                 // 0x006b5af0: jal 0x6b8e50
    s4 = v0 + 1;                                                // 0x006b5af4: addiu $s4, $v0, 1
    s5 = *(int32_t*)((s3) + 0x38);                              // 0x006b5af8: lw $s5, 0x38($s3)
    s2 = 0x74 << 16;                                            // 0x006b5afc: lui $s2, 0x74
    s6 = *(int32_t*)((s3) + 0x18);                              // 0x006b5b00: lw $s6, 0x18($s3)
    goto label_0x6b5b5c;                                        // 0x006b5b04: b 0x6b5b5c
    s2 = 0x007405d0;  // s2 + 0x5d0                             // 0x006b5b08: addiu $s2, $s2, 0x5d0
label_0x6b5b0c:
    t3 = *(int32_t*)((s2) + 4);                                 // 0x006b5b0c: lw $t3, 4($s2)
    a2 = *(int32_t*)(s2);                                       // 0x006b5b10: lw $a2, 0($s2)
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006b5b14: lw $a1, 8($s2)
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006b5b18: lw $a0, 0xc($s2)
    a3 = t3 >> 6;                                               // 0x006b5b1c: sra $a3, $t3, 6
    if (t3 >= 0) goto label_0x6b5b30;                           // 0x006b5b20: bgez $t3, 0x6b5b30
    s2 = s2 + 0x10;                                             // 0x006b5b24: addiu $s2, $s2, 0x10
    v1 = t3 + 0x3f;                                             // 0x006b5b28: addiu $v1, $t3, 0x3f
    a3 = v1 >> 6;                                               // 0x006b5b2c: sra $a3, $v1, 6
label_0x6b5b30:
    if (a3 != 0) goto label_0x6b5b3c;                           // 0x006b5b30: bnez $a3, 0x6b5b3c
    /* nop */                                                   // 0x006b5b34: nop 
    a3 = 1;                                                     // 0x006b5b38: addiu $a3, $zero, 1
label_0x6b5b3c:
    *(uint64_t*)(sp) = a1;                                      // 0x006b5b3c: sd $a1, 0($sp)
    t0 = 0x14;                                                  // 0x006b5b40: addiu $t0, $zero, 0x14
    a1 = s6 + a2;                                               // 0x006b5b44: addu $a1, $s6, $a2
    t1 = 0;                                                     // 0x006b5b48: move $t1, $zero
    a2 = s5 + a0;                                               // 0x006b5b4c: addu $a2, $s5, $a0
    t2 = 0;                                                     // 0x006b5b50: move $t2, $zero
    func_001b6860();  // 1b6860                                 // 0x006b5b54: jal 0x1b6860
    a0 = v0;                                                    // 0x006b5b58: move $a0, $v0
label_0x6b5b5c:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006b5b5c: lw $v1, 4($s2)
    if (v1 != 0) goto label_0x6b5b0c;                           // 0x006b5b60: bnez $v1, 0x6b5b0c
    /* nop */                                                   // 0x006b5b64: nop 
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x006b5b68: sw $v0, 0x28($s1)
    s0 = s0 + 1;                                                // 0x006b5b6c: addiu $s0, $s0, 1
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006b5b70: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6b5ad8;                           // 0x006b5b74: bnez $v0, 0x6b5ad8
    /* nop */                                                   // 0x006b5b78: nop 
    func_006b99e0();  // 6b99e0                                 // 0x006b5b7c: jal 0x6b99e0
    /* nop */                                                   // 0x006b5b80: nop 
    *(uint32_t*)((s3) + 0x30) = 0;                              // 0x006b5b84: sw $zero, 0x30($s3)
    t0 = -0x40;                                                 // 0x006b5b88: addiu $t0, $zero, -0x40
    a3 = *(int32_t*)((s3) + 0x28);                              // 0x006b5b8c: lw $a3, 0x28($s3)
    a2 = 0x7f0;                                                 // 0x006b5b90: addiu $a2, $zero, 0x7f0
    a1 = 0x3f0;                                                 // 0x006b5b94: addiu $a1, $zero, 0x3f0
    a0 = 0x9d0;                                                 // 0x006b5b98: addiu $a0, $zero, 0x9d0
    v1 = 0x5a0;                                                 // 0x006b5b9c: addiu $v1, $zero, 0x5a0
    v0 = 0x1f0;                                                 // 0x006b5ba0: addiu $v0, $zero, 0x1f0
    s0 = 0;                                                     // 0x006b5ba4: move $s0, $zero
    *(uint32_t*)((s3) + 0x34) = a3;                             // 0x006b5ba8: sw $a3, 0x34($s3)
    a3 = *(int32_t*)((s3) + 0x18);                              // 0x006b5bac: lw $a3, 0x18($s3)
    a3 = s4 - a3;                                               // 0x006b5bb0: subu $a3, $s4, $a3
    a3 = a3 + 0x612;                                            // 0x006b5bb4: addiu $a3, $a3, 0x612
    a3 = a3 & t0;                                               // 0x006b5bb8: and $a3, $a3, $t0
    *(uint32_t*)((s3) + 0x40) = a3;                             // 0x006b5bbc: sw $a3, 0x40($s3)
    *(uint32_t*)((s3) + 0x68) = a2;                             // 0x006b5bc0: sw $a2, 0x68($s3)
    *(uint32_t*)((s3) + 0x6c) = a1;                             // 0x006b5bc4: sw $a1, 0x6c($s3)
    *(uint32_t*)((s3) + 0x70) = a0;                             // 0x006b5bc8: sw $a0, 0x70($s3)
    *(uint32_t*)((s3) + 0x74) = v1;                             // 0x006b5bcc: sw $v1, 0x74($s3)
    *(uint32_t*)((s3) + 0x78) = v0;                             // 0x006b5bd0: sw $v0, 0x78($s3)
    *(uint32_t*)((s3) + 0x7c) = t0;                             // 0x006b5bd4: sw $t0, 0x7c($s3)
label_0x6b5bd8:
    v0 = s0 << 2;                                               // 0x006b5bd8: sll $v0, $s0, 2
    a0 = 1;                                                     // 0x006b5bdc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5be0: jal 0x1ae5c0
    s1 = s3 + v0;                                               // 0x006b5be4: addu $s1, $s3, $v0
    v1 = v0 & 0xffff;                                           // 0x006b5be8: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6b5c00;                           // 0x006b5bec: bgez $v1, 0x6b5c00
    v0 = v1 & 0xf;                                              // 0x006b5bf0: andi $v0, $v1, 0xf
    if (v0 == 0) goto label_0x6b5c04;                           // 0x006b5bf4: beqz $v0, 0x6b5c04
    v1 = v0 << 0xc;                                             // 0x006b5bf8: sll $v1, $v0, 0xc
    v0 = v0 + -0x10;                                            // 0x006b5bfc: addiu $v0, $v0, -0x10
label_0x6b5c00:
    v1 = v0 << 0xc;                                             // 0x006b5c00: sll $v1, $v0, 0xc
label_0x6b5c04:
    a0 = 1;                                                     // 0x006b5c04: addiu $a0, $zero, 1
    v1 = v1 & 0xffff;                                           // 0x006b5c08: andi $v1, $v1, 0xffff
    v0 = s0 << 3;                                               // 0x006b5c0c: sll $v0, $s0, 3
    *(uint32_t*)((s1) + 0xac) = v1;                             // 0x006b5c10: sw $v1, 0xac($s1)
    s5 = s3 + v0;                                               // 0x006b5c14: addu $s5, $s3, $v0
    *(uint32_t*)((s1) + 0x42c) = 0;                             // 0x006b5c18: sw $zero, 0x42c($s1)
    *(uint32_t*)((s1) + 0x4ac) = 0;                             // 0x006b5c1c: sw $zero, 0x4ac($s1)
    *(uint32_t*)((s5) + 0x22c) = 0;                             // 0x006b5c20: sw $zero, 0x22c($s5)
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5c24: jal 0x1ae5c0
    *(uint32_t*)((s5) + 0x230) = 0;                             // 0x006b5c28: sw $zero, 0x230($s5)
    v0 = v0 & 0xffff;                                           // 0x006b5c2c: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x6b5c44;                           // 0x006b5c30: bgez $v0, 0x6b5c44
    v1 = v0 & 1;                                                // 0x006b5c34: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x6b5c48;                           // 0x006b5c38: beqz $v1, 0x6b5c48
    v0 = s3 + s0;                                               // 0x006b5c3c: addu $v0, $s3, $s0
    v1 = v1 + -2;                                               // 0x006b5c40: addiu $v1, $v1, -2
label_0x6b5c44:
    v0 = s3 + s0;                                               // 0x006b5c44: addu $v0, $s3, $s0
label_0x6b5c48:
    a0 = 1;                                                     // 0x006b5c48: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5c4c: jal 0x1ae5c0
    *(uint8_t*)((v0) + 0x56c) = v1;                             // 0x006b5c50: sb $v1, 0x56c($v0)
    v0 = v0 & 0xffff;                                           // 0x006b5c54: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b5c58: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006b5c5c: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b5c60: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006b5c64: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b5c68: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5c6c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b5c70: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b5c74: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b5c78: nop 
    /* nop */                                                   // 0x006b5c7c: nop 
    func_00191f40();  // 191f40                                 // 0x006b5c80: jal 0x191f40
    /* nop */                                                   // 0x006b5c84: nop 
    v0 = 0x3f00 << 16;                                          // 0x006b5c88: lui $v0, 0x3f00
    a0 = 1;                                                     // 0x006b5c8c: addiu $a0, $zero, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b5c90: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b5c94: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006b5c98: mul.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5c9c: jal 0x1ae5c0
    *(float*)((s5) + 0x12c) = FPU_F0;  // Store float           // 0x006b5ca0: swc1 $f0, 0x12c($s5)
    v0 = v0 & 0xffff;                                           // 0x006b5ca4: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b5ca8: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006b5cac: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b5cb0: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006b5cb4: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b5cb8: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5cbc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b5cc0: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b5cc4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b5cc8: nop 
    /* nop */                                                   // 0x006b5ccc: nop 
    func_00191f50();  // 191f50                                 // 0x006b5cd0: jal 0x191f50
    /* nop */                                                   // 0x006b5cd4: nop 
    v0 = 0x3f00 << 16;                                          // 0x006b5cd8: lui $v0, 0x3f00
    a0 = 1;                                                     // 0x006b5cdc: addiu $a0, $zero, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b5ce0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b5ce4: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006b5ce8: mul.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5cec: jal 0x1ae5c0
    *(float*)((s5) + 0x130) = FPU_F0;  // Store float           // 0x006b5cf0: swc1 $f0, 0x130($s5)
    v0 = v0 & 0xffff;                                           // 0x006b5cf4: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b5cf8: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006b5cfc: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b5d00: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006b5d04: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b5d08: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5d0c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b5d10: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b5d14: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b5d18: nop 
    /* nop */                                                   // 0x006b5d1c: nop 
    func_00191f40();  // 191f40                                 // 0x006b5d20: jal 0x191f40
    /* nop */                                                   // 0x006b5d24: nop 
    v1 = 0x4180 << 16;                                          // 0x006b5d28: lui $v1, 0x4180
    v0 = s0 << 1;                                               // 0x006b5d2c: sll $v0, $s0, 1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b5d30: mtc1 $v1, $f1
    s2 = s3 + v0;                                               // 0x006b5d34: addu $s2, $s3, $v0
    a0 = 1;                                                     // 0x006b5d38: addiu $a0, $zero, 1
    s1 = s2 + 0x52c;                                            // 0x006b5d3c: addiu $s1, $s2, 0x52c
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006b5d40: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5d44: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b5d48: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b5d4c: nop 
    v0 = v0 + 4;                                                // 0x006b5d50: addiu $v0, $v0, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x006b5d54: jal 0x1ae5c0
    *(uint8_t*)((s2) + 0x52c) = v0;                             // 0x006b5d58: sb $v0, 0x52c($s2)
    v0 = v0 & 0xffff;                                           // 0x006b5d5c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b5d60: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006b5d64: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b5d68: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006b5d6c: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b5d70: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5d74: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b5d78: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b5d7c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b5d80: nop 
    /* nop */                                                   // 0x006b5d84: nop 
    func_00191f50();  // 191f50                                 // 0x006b5d88: jal 0x191f50
    /* nop */                                                   // 0x006b5d8c: nop 
    v1 = 0x4180 << 16;                                          // 0x006b5d90: lui $v1, 0x4180
    v0 = 0x21e;                                                 // 0x006b5d94: addiu $v0, $zero, 0x21e
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b5d98: mtc1 $v1, $f2
    s0 = s0 + 1;                                                // 0x006b5d9c: addiu $s0, $s0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b5da0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b5da4: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b5da8: mul.s $f0, $f2, $f0
    v1 = 0x43b8 << 16;                                          // 0x006b5dac: lui $v1, 0x43b8
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x006b5db0: slti $v0, $s0, 0x20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5db4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b5db8: mfc1 $a0, $f0
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b5dbc: cvt.s.w $f2, $f1
    a0 = a0 + -8;                                               // 0x006b5dc0: addiu $a0, $a0, -8
    *(uint8_t*)((s2) + 0x52d) = a0;                             // 0x006b5dc4: sb $a0, 0x52d($s2)
    a0 = *(int8_t*)(s1);                                        // 0x006b5dc8: lb $a0, 0($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b5dcc: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006b5dd0: mtc1 $a0, $f1
    /* nop */                                                   // 0x006b5dd4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b5dd8: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006b5ddc: add.s $f1, $f2, $f1
    *(float*)((s5) + 0x32c) = FPU_F1;  // Store float           // 0x006b5de0: swc1 $f1, 0x32c($s5)
    v1 = *(int8_t*)((s2) + 0x52d);                              // 0x006b5de4: lb $v1, 0x52d($s2)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b5de8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b5dec: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b5df0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006b5df4: add.s $f0, $f0, $f1
    if (v0 != 0) goto label_0x6b5bd8;                           // 0x006b5df8: bnez $v0, 0x6b5bd8
    *(float*)((s5) + 0x330) = FPU_F0;  // Store float           // 0x006b5dfc: swc1 $f0, 0x330($s5)
    v1 = s4 + 0x3f;                                             // 0x006b5e00: addiu $v1, $s4, 0x3f
    v0 = -0x40;                                                 // 0x006b5e04: addiu $v0, $zero, -0x40
    v0 = v1 & v0;                                               // 0x006b5e08: and $v0, $v1, $v0
label_0x6b5e0c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006b5e0c: ld $ra, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006b5e10: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006b5e14: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006b5e18: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006b5e1c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b5e20: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b5e24: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b5e28: lq $s0, 0x10($sp)
    return;                                                     // 0x006b5e2c: jr $ra
    sp = sp + 0x90;                                             // 0x006b5e30: addiu $sp, $sp, 0x90
}