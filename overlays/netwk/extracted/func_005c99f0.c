void func_005c99f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c99f0: addiu $sp, $sp, -0x10
    v0 = 0x2b;                                                  // 0x005c99f4: addiu $v0, $zero, 0x2b
    *(uint64_t*)(sp) = ra;                                      // 0x005c99f8: sd $ra, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c99fc: lw $v1, -0x5c0c($gp)
    v1 = *(uint8_t*)(v1);                                       // 0x005c9a00: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c9f90;                          // 0x005c9a04: beq $v1, $v0, 0x5c9f90
    v0 = 0x2a;                                                  // 0x005c9a08: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x5c9f90;                          // 0x005c9a0c: beq $v1, $v0, 0x5c9f90
    /* nop */                                                   // 0x005c9a10: nop 
    v0 = 0x28;                                                  // 0x005c9a14: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x5c9f90;                          // 0x005c9a18: beq $v1, $v0, 0x5c9f90
    v0 = 0x25;                                                  // 0x005c9a1c: addiu $v0, $zero, 0x25
    if (v1 == v0) goto label_0x5c9f3c;                          // 0x005c9a20: beq $v1, $v0, 0x5c9f3c
    at = 0x6b << 16;                                            // 0x005c9a24: lui $at, 0x6b
    v0 = 0x23;                                                  // 0x005c9a28: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x5c9eec;                          // 0x005c9a2c: beq $v1, $v0, 0x5c9eec
    at = 0x6b << 16;                                            // 0x005c9a30: lui $at, 0x6b
    v0 = 0x21;                                                  // 0x005c9a34: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x5c9e78;                          // 0x005c9a38: beq $v1, $v0, 0x5c9e78
    v0 = 1;                                                     // 0x005c9a3c: addiu $v0, $zero, 1
    v0 = 0x1f;                                                  // 0x005c9a40: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x5c9e48;                          // 0x005c9a44: beq $v1, $v0, 0x5c9e48
    v0 = 1;                                                     // 0x005c9a48: addiu $v0, $zero, 1
    v0 = 0x1a;                                                  // 0x005c9a4c: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x5c9e08;                          // 0x005c9a50: beq $v1, $v0, 0x5c9e08
    v0 = 1;                                                     // 0x005c9a54: addiu $v0, $zero, 1
    v0 = 8;                                                     // 0x005c9a58: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5c9d94;                          // 0x005c9a5c: beq $v1, $v0, 0x5c9d94
    v0 = 1;                                                     // 0x005c9a60: addiu $v0, $zero, 1
    v0 = 7;                                                     // 0x005c9a64: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5c9d40;                          // 0x005c9a68: beq $v1, $v0, 0x5c9d40
    v0 = 1;                                                     // 0x005c9a6c: addiu $v0, $zero, 1
    v0 = 6;                                                     // 0x005c9a70: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5c9cc0;                          // 0x005c9a74: beq $v1, $v0, 0x5c9cc0
    v0 = 1;                                                     // 0x005c9a78: addiu $v0, $zero, 1
    v0 = 5;                                                     // 0x005c9a7c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5c9c48;                          // 0x005c9a80: beq $v1, $v0, 0x5c9c48
    v0 = 1;                                                     // 0x005c9a84: addiu $v0, $zero, 1
    v0 = 4;                                                     // 0x005c9a88: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5c9bb0;                          // 0x005c9a8c: beq $v1, $v0, 0x5c9bb0
    v0 = 1;                                                     // 0x005c9a90: addiu $v0, $zero, 1
    v0 = 3;                                                     // 0x005c9a94: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c9fd4;                          // 0x005c9a98: beq $v1, $v0, 0x5c9fd4
    v0 = 0;                                                     // 0x005c9a9c: move $v0, $zero
    v0 = 2;                                                     // 0x005c9aa0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c9b34;                          // 0x005c9aa4: beq $v1, $v0, 0x5c9b34
    v0 = 1;                                                     // 0x005c9aa8: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005c9aac: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9af0;                          // 0x005c9ab0: beq $v1, $v0, 0x5c9af0
    at = 0x6b << 16;                                            // 0x005c9ab4: lui $at, 0x6b
    if (v1 == 0) goto label_0x5c9ac8;                           // 0x005c9ab8: beqz $v1, 0x5c9ac8
    /* nop */                                                   // 0x005c9abc: nop 
    goto label_0x5c9fac;                                        // 0x005c9ac0: b 0x5c9fac
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9ac4: lw $v0, -0x5c0c($gp)
label_0x5c9ac8:
    func_005c9fe0();  // 5c9fe0                                 // 0x005c9ac8: jal 0x5c9fe0
    /* nop */                                                   // 0x005c9acc: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9ad0: beqz $v0, 0x5c9fa8
    a0 = 1;                                                     // 0x005c9ad4: addiu $a0, $zero, 1
    func_005c9850();  // 5c9850                                 // 0x005c9ad8: jal 0x5c9850
    /* nop */                                                   // 0x005c9adc: nop 
    v0 = a0;                                                    // 0x005c9ae0: move $v0, $a0
    at = 0x6b << 16;                                            // 0x005c9ae4: lui $at, 0x6b
    goto label_0x5c9fa8;                                        // 0x005c9ae8: b 0x5c9fa8
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9aec: sw $v0, -0x1c88($at)
label_0x5c9af0:
    func_005ca0e0();  // 5ca0e0                                 // 0x005c9af0: jal 0x5ca0e0
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9af4: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9af8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9b14;                          // 0x005c9afc: beq $v0, $v1, 0x5c9b14
    a0 = 2;                                                     // 0x005c9b00: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9b04: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9b08: nop 
    goto label_0x5c9b24;                                        // 0x005c9b0c: b 0x5c9b24
    a0 = 0x2b;                                                  // 0x005c9b10: addiu $a0, $zero, 0x2b
label_0x5c9b14:
    func_005c9850();  // 5c9850                                 // 0x005c9b14: jal 0x5c9850
    /* nop */                                                   // 0x005c9b18: nop 
    goto label_0x5c9fa8;                                        // 0x005c9b1c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9b20: nop 
label_0x5c9b24:
    func_005c9850();  // 5c9850                                 // 0x005c9b24: jal 0x5c9850
    /* nop */                                                   // 0x005c9b28: nop 
    goto label_0x5c9fa8;                                        // 0x005c9b2c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9b30: nop 
label_0x5c9b34:
    at = 0x6b << 16;                                            // 0x005c9b34: lui $at, 0x6b
    func_005ca2a0();  // 5ca2a0                                 // 0x005c9b38: jal 0x5ca2a0
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9b3c: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9b40: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9b5c;                          // 0x005c9b44: beq $v0, $v1, 0x5c9b5c
    /* nop */                                                   // 0x005c9b48: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9b4c: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9b50: nop 
    goto label_0x5c9ba0;                                        // 0x005c9b54: b 0x5c9ba0
    a0 = 0x2b;                                                  // 0x005c9b58: addiu $a0, $zero, 0x2b
label_0x5c9b5c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9b5c: lw $v0, -0x5c0c($gp)
    at = 0x36 << 16;                                            // 0x005c9b60: lui $at, 0x36
    *(uint8_t*)((v0) + 0xc) = v1;                               // 0x005c9b64: sb $v1, 0xc($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9b68: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9b6c: sb $zero, 0x11($v0)
    v0 = g_00360701;  // Global at 0x00360701                   // 0x005c9b70: lb $v0, 0x701($at)
    if (v0 != 0) goto label_0x5c9b88;                           // 0x005c9b74: bnez $v0, 0x5c9b88
    /* nop */                                                   // 0x005c9b78: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9b7c: lw $v0, -0x5c0c($gp)
    goto label_0x5c9b90;                                        // 0x005c9b80: b 0x5c9b90
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x005c9b84: sh $zero, 8($v0)
label_0x5c9b88:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9b88: lw $v0, -0x5c0c($gp)
    *(uint16_t*)((v0) + 8) = v1;                                // 0x005c9b8c: sh $v1, 8($v0)
label_0x5c9b90:
    func_005c9850();  // 5c9850                                 // 0x005c9b90: jal 0x5c9850
    a0 = 4;                                                     // 0x005c9b94: addiu $a0, $zero, 4
    goto label_0x5c9fa8;                                        // 0x005c9b98: b 0x5c9fa8
    /* nop */                                                   // 0x005c9b9c: nop 
label_0x5c9ba0:
    func_005c9850();  // 5c9850                                 // 0x005c9ba0: jal 0x5c9850
    /* nop */                                                   // 0x005c9ba4: nop 
    goto label_0x5c9fa8;                                        // 0x005c9ba8: b 0x5c9fa8
    /* nop */                                                   // 0x005c9bac: nop 
label_0x5c9bb0:
    at = 0x6b << 16;                                            // 0x005c9bb0: lui $at, 0x6b
    func_0058ae90();  // 58ae90                                 // 0x005c9bb4: jal 0x58ae90
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9bb8: sw $v0, -0x1c88($at)
    v1 = 3;                                                     // 0x005c9bbc: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x5c9c1c;                          // 0x005c9bc0: beq $v0, $v1, 0x5c9c1c
    v1 = 2;                                                     // 0x005c9bc4: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5c9c04;                          // 0x005c9bc8: beq $v0, $v1, 0x5c9c04
    /* nop */                                                   // 0x005c9bcc: nop 
    v1 = 1;                                                     // 0x005c9bd0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9bec;                          // 0x005c9bd4: beq $v0, $v1, 0x5c9bec
    /* nop */                                                   // 0x005c9bd8: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9bdc: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9be0: nop 
    goto label_0x5c9c34;                                        // 0x005c9be4: b 0x5c9c34
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9be8: lw $v0, -0x5c0c($gp)
label_0x5c9bec:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9bec: lw $v0, -0x5c0c($gp)
    a0 = 5;                                                     // 0x005c9bf0: addiu $a0, $zero, 5
    func_005c9850();  // 5c9850                                 // 0x005c9bf4: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9bf8: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9bfc: b 0x5c9fa8
    /* nop */                                                   // 0x005c9c00: nop 
label_0x5c9c04:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9c04: lw $v0, -0x5c0c($gp)
    a0 = 0x1a;                                                  // 0x005c9c08: addiu $a0, $zero, 0x1a
    func_005c9850();  // 5c9850                                 // 0x005c9c0c: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9c10: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9c14: b 0x5c9fa8
    /* nop */                                                   // 0x005c9c18: nop 
label_0x5c9c1c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9c1c: lw $v0, -0x5c0c($gp)
    a0 = 8;                                                     // 0x005c9c20: addiu $a0, $zero, 8
    func_005c9850();  // 5c9850                                 // 0x005c9c24: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9c28: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9c2c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9c30: nop 
label_0x5c9c34:
    a0 = 0x2a;                                                  // 0x005c9c34: addiu $a0, $zero, 0x2a
    func_005c9850();  // 5c9850                                 // 0x005c9c38: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9c3c: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9c40: b 0x5c9fa8
    /* nop */                                                   // 0x005c9c44: nop 
label_0x5c9c48:
    at = 0x6b << 16;                                            // 0x005c9c48: lui $at, 0x6b
    func_0058b710();  // 58b710                                 // 0x005c9c4c: jal 0x58b710
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9c50: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9c54: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9c70;                          // 0x005c9c58: beq $v0, $v1, 0x5c9c70
    /* nop */                                                   // 0x005c9c5c: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9c60: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9c64: nop 
    goto label_0x5c9c94;                                        // 0x005c9c68: b 0x5c9c94
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9c6c: lw $v0, -0x5c0c($gp)
label_0x5c9c70:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9c70: lw $v0, -0x5c0c($gp)
    v1 = 3;                                                     // 0x005c9c74: addiu $v1, $zero, 3
    a0 = 6;                                                     // 0x005c9c78: addiu $a0, $zero, 6
    *(uint8_t*)((v0) + 0xe) = v1;                               // 0x005c9c7c: sb $v1, 0xe($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9c80: lw $v0, -0x5c0c($gp)
    func_005c9850();  // 5c9850                                 // 0x005c9c84: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9c88: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9c8c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9c90: nop 
label_0x5c9c94:
    a0 = 4;                                                     // 0x005c9c94: addiu $a0, $zero, 4
    func_005c9850();  // 5c9850                                 // 0x005c9c98: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9c9c: sb $zero, 0x11($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9ca0: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x10);                              // 0x005c9ca4: lbu $v0, 0x10($v1)
    if (v0 != 0) goto label_0x5c9cb8;                           // 0x005c9ca8: bnez $v0, 0x5c9cb8
    v0 = 1;                                                     // 0x005c9cac: addiu $v0, $zero, 1
    goto label_0x5c9fa8;                                        // 0x005c9cb0: b 0x5c9fa8
    *(uint16_t*)((v1) + 8) = 0;                                 // 0x005c9cb4: sh $zero, 8($v1)
label_0x5c9cb8:
    goto label_0x5c9fa8;                                        // 0x005c9cb8: b 0x5c9fa8
    *(uint16_t*)((v1) + 8) = v0;                                // 0x005c9cbc: sh $v0, 8($v1)
label_0x5c9cc0:
    at = 0x6b << 16;                                            // 0x005c9cc0: lui $at, 0x6b
    func_005ca3d0();  // 5ca3d0                                 // 0x005c9cc4: jal 0x5ca3d0
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9cc8: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9ccc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9ce8;                          // 0x005c9cd0: beq $v0, $v1, 0x5c9ce8
    a0 = 0;                                                     // 0x005c9cd4: move $a0, $zero
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9cd8: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9cdc: nop 
    goto label_0x5c9d14;                                        // 0x005c9ce0: b 0x5c9d14
    a0 = 0;                                                     // 0x005c9ce4: move $a0, $zero
label_0x5c9ce8:
    func_001b5020();  // 1b5020                                 // 0x005c9ce8: jal 0x1b5020
    /* nop */                                                   // 0x005c9cec: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9cf0: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005c9cf4: addiu $v1, $zero, 1
    a0 = 7;                                                     // 0x005c9cf8: addiu $a0, $zero, 7
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9cfc: sb $v1, 0x11($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9d00: lw $v0, -0x5c0c($gp)
    func_005c9850();  // 5c9850                                 // 0x005c9d04: jal 0x5c9850
    *(uint8_t*)((v0) + 0xe) = 0;                                // 0x005c9d08: sb $zero, 0xe($v0)
    goto label_0x5c9fa8;                                        // 0x005c9d0c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9d10: nop 
label_0x5c9d14:
    func_001b5020();  // 1b5020                                 // 0x005c9d14: jal 0x1b5020
    /* nop */                                                   // 0x005c9d18: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9d1c: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005c9d20: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x005c9d24: addiu $a0, $zero, 4
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9d28: sb $v1, 0x11($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9d2c: lw $v0, -0x5c0c($gp)
    func_005c9850();  // 5c9850                                 // 0x005c9d30: jal 0x5c9850
    *(uint8_t*)((v0) + 0xe) = 0;                                // 0x005c9d34: sb $zero, 0xe($v0)
    goto label_0x5c9fa8;                                        // 0x005c9d38: b 0x5c9fa8
    /* nop */                                                   // 0x005c9d3c: nop 
label_0x5c9d40:
    at = 0x6b << 16;                                            // 0x005c9d40: lui $at, 0x6b
    func_005ca4e0();  // 5ca4e0                                 // 0x005c9d44: jal 0x5ca4e0
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9d48: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9d4c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9d68;                          // 0x005c9d50: beq $v0, $v1, 0x5c9d68
    /* nop */                                                   // 0x005c9d54: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9d58: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9d5c: nop 
    goto label_0x5c9d80;                                        // 0x005c9d60: b 0x5c9d80
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9d64: lw $v0, -0x5c0c($gp)
label_0x5c9d68:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9d68: lw $v0, -0x5c0c($gp)
    a0 = 0x1f;                                                  // 0x005c9d6c: addiu $a0, $zero, 0x1f
    func_005c9850();  // 5c9850                                 // 0x005c9d70: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9d74: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9d78: b 0x5c9fa8
    /* nop */                                                   // 0x005c9d7c: nop 
label_0x5c9d80:
    a0 = 4;                                                     // 0x005c9d80: addiu $a0, $zero, 4
    func_005c9850();  // 5c9850                                 // 0x005c9d84: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9d88: sb $v1, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9d8c: b 0x5c9fa8
    /* nop */                                                   // 0x005c9d90: nop 
label_0x5c9d94:
    at = 0x6b << 16;                                            // 0x005c9d94: lui $at, 0x6b
    func_0058b1f0();  // 58b1f0                                 // 0x005c9d98: jal 0x58b1f0
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9d9c: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9da0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9dbc;                          // 0x005c9da4: beq $v0, $v1, 0x5c9dbc
    /* nop */                                                   // 0x005c9da8: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9dac: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9db0: nop 
    goto label_0x5c9dec;                                        // 0x005c9db4: b 0x5c9dec
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9db8: lw $v0, -0x5c0c($gp)
label_0x5c9dbc:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9dbc: lw $v0, -0x5c0c($gp)
    a0 = 4;                                                     // 0x005c9dc0: addiu $a0, $zero, 4
    func_005c9850();  // 5c9850                                 // 0x005c9dc4: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9dc8: sb $zero, 0x11($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9dcc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x10);                              // 0x005c9dd0: lbu $v0, 0x10($v1)
    if (v0 != 0) goto label_0x5c9de4;                           // 0x005c9dd4: bnez $v0, 0x5c9de4
    v0 = 1;                                                     // 0x005c9dd8: addiu $v0, $zero, 1
    goto label_0x5c9fa8;                                        // 0x005c9ddc: b 0x5c9fa8
    *(uint16_t*)((v1) + 8) = 0;                                 // 0x005c9de0: sh $zero, 8($v1)
label_0x5c9de4:
    goto label_0x5c9fa8;                                        // 0x005c9de4: b 0x5c9fa8
    *(uint16_t*)((v1) + 8) = v0;                                // 0x005c9de8: sh $v0, 8($v1)
label_0x5c9dec:
    a0 = 4;                                                     // 0x005c9dec: addiu $a0, $zero, 4
    func_005c9850();  // 5c9850                                 // 0x005c9df0: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9df4: sb $zero, 0x11($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9df8: lw $v0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005c9dfc: addiu $v1, $zero, 2
    goto label_0x5c9fa8;                                        // 0x005c9e00: b 0x5c9fa8
    *(uint16_t*)((v0) + 8) = v1;                                // 0x005c9e04: sh $v1, 8($v0)
label_0x5c9e08:
    at = 0x6b << 16;                                            // 0x005c9e08: lui $at, 0x6b
    func_005ca660();  // 5ca660                                 // 0x005c9e0c: jal 0x5ca660
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9e10: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9e14: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9e30;                          // 0x005c9e18: beq $v0, $v1, 0x5c9e30
    /* nop */                                                   // 0x005c9e1c: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9e20: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9e24: nop 
    goto label_0x5c9fd0;                                        // 0x005c9e28: b 0x5c9fd0
    /* nop */                                                   // 0x005c9e2c: nop 
label_0x5c9e30:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9e30: lw $v0, -0x5c0c($gp)
    a0 = 5;                                                     // 0x005c9e34: addiu $a0, $zero, 5
    func_005c9850();  // 5c9850                                 // 0x005c9e38: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x005c9e3c: sb $zero, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9e40: b 0x5c9fa8
    /* nop */                                                   // 0x005c9e44: nop 
label_0x5c9e48:
    at = 0x6b << 16;                                            // 0x005c9e48: lui $at, 0x6b
    func_0058c050();  // 58c050                                 // 0x005c9e4c: jal 0x58c050
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9e50: sw $v0, -0x1c88($at)
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9e54: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9e58: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9e5c: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005c9e60: addiu $v1, $zero, 1
    a0 = 0x21;                                                  // 0x005c9e64: addiu $a0, $zero, 0x21
    func_005c9850();  // 5c9850                                 // 0x005c9e68: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9e6c: sb $v1, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9e70: b 0x5c9fa8
    /* nop */                                                   // 0x005c9e74: nop 
label_0x5c9e78:
    at = 0x6b << 16;                                            // 0x005c9e78: lui $at, 0x6b
    func_0058ba80();  // 58ba80                                 // 0x005c9e7c: jal 0x58ba80
    g_006ae378 = v0;  // Global at 0x006ae378                   // 0x005c9e80: sw $v0, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9e84: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9ea0;                          // 0x005c9e88: beq $v0, $v1, 0x5c9ea0
    /* nop */                                                   // 0x005c9e8c: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9e90: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9e94: nop 
    goto label_0x5c9eb8;                                        // 0x005c9e98: b 0x5c9eb8
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9e9c: lw $v0, -0x5c0c($gp)
label_0x5c9ea0:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9ea0: lw $v0, -0x5c0c($gp)
    a0 = 0x23;                                                  // 0x005c9ea4: addiu $a0, $zero, 0x23
    func_005c9850();  // 5c9850                                 // 0x005c9ea8: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9eac: sb $v1, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9eb0: b 0x5c9fa8
    /* nop */                                                   // 0x005c9eb4: nop 
label_0x5c9eb8:
    a0 = 0xd;                                                   // 0x005c9eb8: addiu $a0, $zero, 0xd
    func_001b7a70();  // 1b7a70                                 // 0x005c9ebc: jal 0x1b7a70
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9ec0: sb $v1, 0x11($v0)
    if (v0 == 0) goto label_0x5c9edc;                           // 0x005c9ec4: beqz $v0, 0x5c9edc
    a0 = 0x28;                                                  // 0x005c9ec8: addiu $a0, $zero, 0x28
    func_005c9850();  // 5c9850                                 // 0x005c9ecc: jal 0x5c9850
    a0 = 0x23;                                                  // 0x005c9ed0: addiu $a0, $zero, 0x23
    goto label_0x5c9fa8;                                        // 0x005c9ed4: b 0x5c9fa8
    /* nop */                                                   // 0x005c9ed8: nop 
label_0x5c9edc:
    func_005c9850();  // 5c9850                                 // 0x005c9edc: jal 0x5c9850
    /* nop */                                                   // 0x005c9ee0: nop 
    goto label_0x5c9fa8;                                        // 0x005c9ee4: b 0x5c9fa8
    /* nop */                                                   // 0x005c9ee8: nop 
label_0x5c9eec:
    func_005ca6c0();  // 5ca6c0                                 // 0x005c9eec: jal 0x5ca6c0
    g_006ae378 = 0;  // Global at 0x006ae378                    // 0x005c9ef0: sw $zero, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9ef4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9f10;                          // 0x005c9ef8: beq $v0, $v1, 0x5c9f10
    /* nop */                                                   // 0x005c9efc: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9f00: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9f04: nop 
    goto label_0x5c9f28;                                        // 0x005c9f08: b 0x5c9f28
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9f0c: lw $v0, -0x5c0c($gp)
label_0x5c9f10:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9f10: lw $v0, -0x5c0c($gp)
    a0 = 0x25;                                                  // 0x005c9f14: addiu $a0, $zero, 0x25
    func_005c9850();  // 5c9850                                 // 0x005c9f18: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9f1c: sb $v1, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9f20: b 0x5c9fa8
    /* nop */                                                   // 0x005c9f24: nop 
label_0x5c9f28:
    a0 = 0x28;                                                  // 0x005c9f28: addiu $a0, $zero, 0x28
    func_005c9850();  // 5c9850                                 // 0x005c9f2c: jal 0x5c9850
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005c9f30: sb $v1, 0x11($v0)
    goto label_0x5c9fa8;                                        // 0x005c9f34: b 0x5c9fa8
    /* nop */                                                   // 0x005c9f38: nop 
label_0x5c9f3c:
    func_005ca860();  // 5ca860                                 // 0x005c9f3c: jal 0x5ca860
    g_006ae378 = 0;  // Global at 0x006ae378                    // 0x005c9f40: sw $zero, -0x1c88($at)
    v1 = 1;                                                     // 0x005c9f44: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9f60;                          // 0x005c9f48: beq $v0, $v1, 0x5c9f60
    a0 = 0x5d << 16;                                            // 0x005c9f4c: lui $a0, 0x5d
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9f50: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9f54: nop 
    goto label_0x5c9f80;                                        // 0x005c9f58: b 0x5c9f80
    a0 = 0x28;                                                  // 0x005c9f5c: addiu $a0, $zero, 0x28
label_0x5c9f60:
    func_001af2f0();  // 1af2f0                                 // 0x005c9f60: jal 0x1af2f0
    a0 = 0x005c99a0;  // a0 + -0x6660                           // 0x005c9f64: addiu $a0, $a0, -0x6660
    func_001adbe0();  // 1adbe0                                 // 0x005c9f68: jal 0x1adbe0
    /* nop */                                                   // 0x005c9f6c: nop 
    func_005c9850();  // 5c9850                                 // 0x005c9f70: jal 0x5c9850
    a0 = 0x27;                                                  // 0x005c9f74: addiu $a0, $zero, 0x27
    goto label_0x5c9fa8;                                        // 0x005c9f78: b 0x5c9fa8
    /* nop */                                                   // 0x005c9f7c: nop 
label_0x5c9f80:
    func_005c9850();  // 5c9850                                 // 0x005c9f80: jal 0x5c9850
    /* nop */                                                   // 0x005c9f84: nop 
    goto label_0x5c9fa8;                                        // 0x005c9f88: b 0x5c9fa8
    /* nop */                                                   // 0x005c9f8c: nop 
label_0x5c9f90:
    func_005ca910();  // 5ca910                                 // 0x005c9f90: jal 0x5ca910
    /* nop */                                                   // 0x005c9f94: nop 
    if (v0 == 0) goto label_0x5c9fa8;                           // 0x005c9f98: beqz $v0, 0x5c9fa8
    /* nop */                                                   // 0x005c9f9c: nop 
    goto label_0x5c9fd4;                                        // 0x005c9fa0: b 0x5c9fd4
    v0 = 1;                                                     // 0x005c9fa4: addiu $v0, $zero, 1
label_0x5c9fa8:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9fa8: lw $v0, -0x5c0c($gp)
label_0x5c9fac:
    v0 = *(uint8_t*)((v0) + 0xe);                               // 0x005c9fac: lbu $v0, 0xe($v0)
    v0 = v0 & 1;                                                // 0x005c9fb0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5c9fc8;                           // 0x005c9fb4: bnez $v0, 0x5c9fc8
    v0 = 0;                                                     // 0x005c9fb8: move $v0, $zero
    func_0058d550();  // 58d550                                 // 0x005c9fbc: jal 0x58d550
    a0 = 0;                                                     // 0x005c9fc0: move $a0, $zero
    v0 = 0;                                                     // 0x005c9fc4: move $v0, $zero
label_0x5c9fc8:
    goto label_0x5c9fd8;                                        // 0x005c9fc8: b 0x5c9fd8
    ra = *(int64_t*)(sp);                                       // 0x005c9fcc: ld $ra, 0($sp)
label_0x5c9fd0:
    v0 = 0;                                                     // 0x005c9fd0: move $v0, $zero
label_0x5c9fd4:
    ra = *(int64_t*)(sp);                                       // 0x005c9fd4: ld $ra, 0($sp)
label_0x5c9fd8:
    return;                                                     // 0x005c9fd8: jr $ra
    sp = sp + 0x10;                                             // 0x005c9fdc: addiu $sp, $sp, 0x10
}