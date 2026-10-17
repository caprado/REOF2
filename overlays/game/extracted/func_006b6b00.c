void func_006b6b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b6b00: addiu $sp, $sp, -0xc0
    v1 = -1;                                                    // 0x006b6b04: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b6b08: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006b6b0c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006b6b10: sq $s7, 0x80($sp)
    fp = a2;                                                    // 0x006b6b14: move $fp, $a2
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006b6b18: sq $s6, 0x70($sp)
    s7 = a1;                                                    // 0x006b6b1c: move $s7, $a1
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006b6b20: sq $s5, 0x60($sp)
    a1 = 0;                                                     // 0x006b6b24: move $a1, $zero
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006b6b28: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006b6b2c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b6b30: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b6b34: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b6b38: sq $s0, 0x10($sp)
    s1 = 0x76 << 16;                                            // 0x006b6b3c: lui $s1, 0x76
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b6b40: swc1 $f20, 0($sp)
    s1 = 0x00767110;  // s1 + 0x7110                            // 0x006b6b44: addiu $s1, $s1, 0x7110
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b48: lw $v0, -0x5ec8($gp)
    FPU_F20 = FPU_F13;                                          // 0x006b6b4c: mov.s $f20, $f13
    *(uint8_t*)((v0) + 0xd8) = 0;                               // 0x006b6b50: sb $zero, 0xd8($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b54: lw $v0, -0x5ec8($gp)
    *(uint8_t*)((v0) + 0xf8) = 0;                               // 0x006b6b58: sb $zero, 0xf8($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b5c: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x170) = 0;                             // 0x006b6b60: sh $zero, 0x170($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b64: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x16c) = 0;                             // 0x006b6b68: sh $zero, 0x16c($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b6c: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x172) = 0;                             // 0x006b6b70: sh $zero, 0x172($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b74: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x16e) = 0;                             // 0x006b6b78: sh $zero, 0x16e($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b7c: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 6) = v1;                                // 0x006b6b80: sh $v1, 6($v0)
    v1 = 0xff;                                                  // 0x006b6b84: addiu $v1, $zero, 0xff
label_0x6b6b88:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6b88: lw $v0, -0x5ec8($gp)
    v0 = v0 + a1;                                               // 0x006b6b8c: addu $v0, $v0, $a1
    *(uint8_t*)((v0) + 0x128) = v1;                             // 0x006b6b90: sb $v1, 0x128($v0)
    a1 = a1 + 1;                                                // 0x006b6b94: addiu $a1, $a1, 1
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x006b6b98: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x6b6b88;                           // 0x006b6b9c: bnez $v0, 0x6b6b88
    /* nop */                                                   // 0x006b6ba0: nop 
    a1 = 0;                                                     // 0x006b6ba4: move $a1, $zero
    v1 = 0xff;                                                  // 0x006b6ba8: addiu $v1, $zero, 0xff
label_0x6b6bac:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6bac: lw $v0, -0x5ec8($gp)
    v0 = v0 + a1;                                               // 0x006b6bb0: addu $v0, $v0, $a1
    *(uint8_t*)((v0) + 0x168) = v1;                             // 0x006b6bb4: sb $v1, 0x168($v0)
    a1 = a1 + 1;                                                // 0x006b6bb8: addiu $a1, $a1, 1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006b6bbc: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6b6bac;                           // 0x006b6bc0: bnez $v0, 0x6b6bac
    /* nop */                                                   // 0x006b6bc4: nop 
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006b6bc8: lw $v0, 0x18($s1)
    if (v0 != 0) goto label_0x6b6bdc;                           // 0x006b6bcc: bnez $v0, 0x6b6bdc
    at = 0x31 << 16;                                            // 0x006b6bd0: lui $at, 0x31
    goto label_0x6b7370;                                        // 0x006b6bd4: b 0x6b7370
    v0 = 0;                                                     // 0x006b6bd8: move $v0, $zero
label_0x6b6bdc:
    v0 = 1;                                                     // 0x006b6bdc: addiu $v0, $zero, 1
    v1 = g_003137f5;  // Global at 0x003137f5                   // 0x006b6be0: lbu $v1, 0x37f5($at)
    if (v1 == v0) goto label_0x6b6bf4;                          // 0x006b6be4: beq $v1, $v0, 0x6b6bf4
    v0 = 0;                                                     // 0x006b6be8: move $v0, $zero
    goto label_0x6b7374;                                        // 0x006b6bec: b 0x6b7374
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b6bf0: ld $ra, 0xa0($sp)
label_0x6b6bf4:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6bf4: lw $v0, -0x5ec8($gp)
    if (v0 == 0) goto label_0x6b6c5c;                           // 0x006b6bf8: beqz $v0, 0x6b6c5c
    a2 = 0;                                                     // 0x006b6bfc: move $a2, $zero
label_0x6b6c00:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6c00: lw $v0, -0x5ec8($gp)
    v1 = a2 << 2;                                               // 0x006b6c04: sll $v1, $a2, 2
    v0 = v0 + v1;                                               // 0x006b6c08: addu $v0, $v0, $v1
    a1 = v0 + 0x78;                                             // 0x006b6c0c: addiu $a1, $v0, 0x78
    v0 = *(int32_t*)((v0) + 0x78);                              // 0x006b6c10: lw $v0, 0x78($v0)
    if (v0 == 0) goto label_0x6b6c40;                           // 0x006b6c14: beqz $v0, 0x6b6c40
    /* nop */                                                   // 0x006b6c18: nop 
    v0 = v0 + -1;                                               // 0x006b6c1c: addiu $v0, $v0, -1
    *(uint32_t*)(a1) = v0;                                      // 0x006b6c20: sw $v0, 0($a1)
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6c24: lw $a1, -0x5ec8($gp)
    v0 = a1 + v1;                                               // 0x006b6c28: addu $v0, $a1, $v1
    v0 = *(int32_t*)((v0) + 0x78);                              // 0x006b6c2c: lw $v0, 0x78($v0)
    if (v0 != 0) goto label_0x6b6c40;                           // 0x006b6c30: bnez $v0, 0x6b6c40
    /* nop */                                                   // 0x006b6c34: nop 
    v0 = a1 + a2;                                               // 0x006b6c38: addu $v0, $a1, $a2
    *(uint8_t*)((v0) + 0x74) = 0;                               // 0x006b6c3c: sb $zero, 0x74($v0)
label_0x6b6c40:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6c40: lw $v0, -0x5ec8($gp)
    v0 = v0 + a2;                                               // 0x006b6c44: addu $v0, $v0, $a2
    *(uint8_t*)((v0) + 0x70) = 0;                               // 0x006b6c48: sb $zero, 0x70($v0)
    a2 = a2 + 1;                                                // 0x006b6c4c: addiu $a2, $a2, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006b6c50: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6b6c00;                           // 0x006b6c54: bnez $v0, 0x6b6c00
    /* nop */                                                   // 0x006b6c58: nop 
label_0x6b6c5c:
    s4 = *(int32_t*)((s1) + 0x78);                              // 0x006b6c5c: lw $s4, 0x78($s1)
    v0 = a0 << 1;                                               // 0x006b6c60: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006b6c64: addu $v0, $v0, $a0
    v0 = v0 << 3;                                               // 0x006b6c68: sll $v0, $v0, 3
    v0 = v0 - a0;                                               // 0x006b6c6c: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006b6c70: sll $v0, $v0, 2
    s4 = s4 + v0;                                               // 0x006b6c74: addu $s4, $s4, $v0
    func_00543a40();  // 543a40                                 // 0x006b6c78: jal 0x543a40
    a0 = *(uint8_t*)((s4) + 0x40);                              // 0x006b6c7c: lbu $a0, 0x40($s4)
    s6 = v0;                                                    // 0x006b6c80: move $s6, $v0
    at = 0x77 << 16;                                            // 0x006b6c84: lui $at, 0x77
    a1 = *(int32_t*)((s4) + 0x44);                              // 0x006b6c88: lw $a1, 0x44($s4)
    s3 = 0;                                                     // 0x006b6c8c: move $s3, $zero
    v0 = *(uint8_t*)((s4) + 0x42);                              // 0x006b6c90: lbu $v0, 0x42($s4)
    v1 = g_0076a700;  // Global at 0x0076a700                   // 0x006b6c94: lw $v1, -0x5900($at)
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x006b6c98: sw $v0, 0xb0($sp)
    v0 = 0x8080 << 16;                                          // 0x006b6c9c: lui $v0, 0x8080
    s0 = a1 + v1;                                               // 0x006b6ca0: addu $s0, $a1, $v1
    func_006b68c0();  // 6b68c0                                 // 0x006b6ca4: jal 0x6b68c0
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006b6ca8: ori $a0, $v0, 0x8080
    goto label_0x6b72bc;                                        // 0x006b6cac: b 0x6b72bc
    s5 = 0;                                                     // 0x006b6cb0: move $s5, $zero
label_0x6b6cb4:
    func_006b6a80();  // 6b6a80                                 // 0x006b6cb4: jal 0x6b6a80
    /* nop */                                                   // 0x006b6cb8: nop 
    if (v0 != 0) goto label_0x6b6dd8;                           // 0x006b6cbc: bnez $v0, 0x6b6dd8
    a0 = 0;                                                     // 0x006b6cc0: move $a0, $zero
    a0 = *(uint8_t*)(s0);                                       // 0x006b6cc4: lbu $a0, 0($s0)
    v0 = *(int32_t*)((s1) + 0x74);                              // 0x006b6cc8: lw $v0, 0x74($s1)
    v1 = a0 << 2;                                               // 0x006b6ccc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006b6cd0: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006b6cd4: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006b6cd8: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006b6cdc: sll $v1, $v1, 3
    s2 = v0 + v1;                                               // 0x006b6ce0: addu $s2, $v0, $v1
    a1 = *(uint8_t*)((s2) + 1);                                 // 0x006b6ce4: lbu $a1, 1($s2)
    if (a1 == 0) goto label_0x6b6da8;                           // 0x006b6ce8: beqz $a1, 0x6b6da8
    /* nop */                                                   // 0x006b6cec: nop 
    v1 = *(uint8_t*)((s4) + 0x40);                              // 0x006b6cf0: lbu $v1, 0x40($s4)
    v0 = 0xff;                                                  // 0x006b6cf4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6b6d28;                          // 0x006b6cf8: beq $v1, $v0, 0x6b6d28
    /* nop */                                                   // 0x006b6cfc: nop 
    func_006bb080();  // 6bb080                                 // 0x006b6d00: jal 0x6bb080
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006b6d04: lbu $a0, 1($s0)
    if (v0 != 0) goto label_0x6b6d28;                           // 0x006b6d08: bnez $v0, 0x6b6d28
    /* nop */                                                   // 0x006b6d0c: nop 
    if (s6 == 0) goto label_0x6b72b4;                           // 0x006b6d10: beqz $s6, 0x6b72b4
    a0 = 0;                                                     // 0x006b6d14: move $a0, $zero
    func_006b68b0();  // 6b68b0                                 // 0x006b6d18: jal 0x6b68b0
    /* nop */                                                   // 0x006b6d1c: nop 
    goto label_0x6b6d58;                                        // 0x006b6d20: b 0x6b6d58
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6d24: lw $v0, -0x5ec8($gp)
label_0x6b6d28:
    at = 0x31 << 16;                                            // 0x006b6d28: lui $at, 0x31
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006b6d2c: lbu $v0, 1($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006b6d30: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6b6d4c;                          // 0x006b6d34: bne $v1, $v0, 0x6b6d4c
    a0 = 1;                                                     // 0x006b6d38: addiu $a0, $zero, 1
    func_006b68b0();  // 6b68b0                                 // 0x006b6d3c: jal 0x6b68b0
    a0 = 2;                                                     // 0x006b6d40: addiu $a0, $zero, 2
    goto label_0x6b6d54;                                        // 0x006b6d44: b 0x6b6d54
    /* nop */                                                   // 0x006b6d48: nop 
label_0x6b6d4c:
    func_006b68b0();  // 6b68b0                                 // 0x006b6d4c: jal 0x6b68b0
    /* nop */                                                   // 0x006b6d50: nop 
label_0x6b6d54:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6d54: lw $v0, -0x5ec8($gp)
label_0x6b6d58:
    if (v0 == 0) goto label_0x6b6de0;                           // 0x006b6d58: beqz $v0, 0x6b6de0
    a1 = 0;                                                     // 0x006b6d5c: move $a1, $zero
    v1 = 1;                                                     // 0x006b6d60: addiu $v1, $zero, 1
label_0x6b6d64:
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6d64: lw $a2, -0x5ec8($gp)
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x006b6d68: lbu $a0, 1($s2)
    a3 = a2 + a1;                                               // 0x006b6d6c: addu $a3, $a2, $a1
    v0 = *(uint8_t*)((a3) + 0x74);                              // 0x006b6d70: lbu $v0, 0x74($a3)
    if (a0 != v0) goto label_0x6b6d90;                          // 0x006b6d74: bne $a0, $v0, 0x6b6d90
    v0 = a1 << 2;                                               // 0x006b6d78: sll $v0, $a1, 2
    v0 = a2 + v0;                                               // 0x006b6d7c: addu $v0, $a2, $v0
    v0 = *(int32_t*)((v0) + 0x78);                              // 0x006b6d80: lw $v0, 0x78($v0)
    if (v0 == 0) goto label_0x6b6d90;                           // 0x006b6d84: beqz $v0, 0x6b6d90
    /* nop */                                                   // 0x006b6d88: nop 
    *(uint8_t*)((a3) + 0x70) = v1;                              // 0x006b6d8c: sb $v1, 0x70($a3)
label_0x6b6d90:
    a1 = a1 + 1;                                                // 0x006b6d90: addiu $a1, $a1, 1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006b6d94: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6b6d64;                           // 0x006b6d98: bnez $v0, 0x6b6d64
    /* nop */                                                   // 0x006b6d9c: nop 
    goto label_0x6b6de4;                                        // 0x006b6da0: b 0x6b6de4
    a2 = *(uint8_t*)(s0);                                       // 0x006b6da4: lbu $a2, 0($s0)
label_0x6b6da8:
    if (s6 == 0) goto label_0x6b72b4;                           // 0x006b6da8: beqz $s6, 0x6b72b4
    /* nop */                                                   // 0x006b6dac: nop 
    v0 = *(uint16_t*)((s2) + 4);                                // 0x006b6db0: lhu $v0, 4($s2)
    if (v0 == 0) goto label_0x6b72b4;                           // 0x006b6db4: beqz $v0, 0x6b72b4
    /* nop */                                                   // 0x006b6db8: nop 
    v0 = *(uint16_t*)((s2) + 6);                                // 0x006b6dbc: lhu $v0, 6($s2)
    if (v0 == 0) goto label_0x6b72b4;                           // 0x006b6dc0: beqz $v0, 0x6b72b4
    a0 = 0;                                                     // 0x006b6dc4: move $a0, $zero
    func_006b68b0();  // 6b68b0                                 // 0x006b6dc8: jal 0x6b68b0
    /* nop */                                                   // 0x006b6dcc: nop 
    goto label_0x6b6de0;                                        // 0x006b6dd0: b 0x6b6de0
    /* nop */                                                   // 0x006b6dd4: nop 
label_0x6b6dd8:
    func_006b68b0();  // 6b68b0                                 // 0x006b6dd8: jal 0x6b68b0
    /* nop */                                                   // 0x006b6ddc: nop 
label_0x6b6de0:
    a2 = *(uint8_t*)(s0);                                       // 0x006b6de0: lbu $a2, 0($s0)
label_0x6b6de4:
    v0 = 0xff;                                                  // 0x006b6de4: addiu $v0, $zero, 0xff
    a0 = *(int32_t*)((s1) + 0x74);                              // 0x006b6de8: lw $a0, 0x74($s1)
    s3 = s3 + 1;                                                // 0x006b6dec: addiu $s3, $s3, 1
    v1 = *(uint8_t*)((s4) + 0x40);                              // 0x006b6df0: lbu $v1, 0x40($s4)
    a1 = a2 << 2;                                               // 0x006b6df4: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x006b6df8: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x006b6dfc: sll $a1, $a1, 1
    a1 = a1 + a2;                                               // 0x006b6e00: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x006b6e04: sll $a1, $a1, 3
    if (v1 != v0) goto label_0x6b6e1c;                          // 0x006b6e08: bne $v1, $v0, 0x6b6e1c
    s2 = a0 + a1;                                               // 0x006b6e0c: addu $s2, $a0, $a1
    a1 = *(int16_t*)((s4) + 0x52);                              // 0x006b6e10: lh $a1, 0x52($s4)
    goto label_0x6b6e5c;                                        // 0x006b6e14: b 0x6b6e5c
    a0 = *(int16_t*)((s4) + 0x50);                              // 0x006b6e18: lh $a0, 0x50($s4)
label_0x6b6e1c:
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006b6e1c: lh $v1, 2($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x006b6e20: lh $v0, 4($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b6e24: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6e28: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b6e2c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b6e30: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6e34: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x006b6e38: mul.s $f1, $f1, $f20
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006b6e3c: mul.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b6e40: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6e44: mfc1 $v0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6e48: cvt.w.s $f0, $f0
    a0 = s7 + v0;                                               // 0x006b6e4c: addu $a0, $s7, $v0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b6e50: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b6e54: nop 
    a1 = fp + v0;                                               // 0x006b6e58: addu $a1, $fp, $v0
label_0x6b6e5c:
    func_006b6890();  // 6b6890                                 // 0x006b6e5c: jal 0x6b6890
    /* nop */                                                   // 0x006b6e60: nop 
    v1 = *(uint8_t*)(s2);                                       // 0x006b6e64: lbu $v1, 0($s2)
    if (v1 >= 0) goto label_0x6b6e7c;                           // 0x006b6e68: bgez $v1, 0x6b6e7c
    v0 = v1 & 3;                                                // 0x006b6e6c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6b6e80;                           // 0x006b6e70: beqz $v0, 0x6b6e80
    v1 = v0 << 8;                                               // 0x006b6e74: sll $v1, $v0, 8
    v0 = v0 + -4;                                               // 0x006b6e78: addiu $v0, $v0, -4
label_0x6b6e7c:
    v1 = v0 << 8;                                               // 0x006b6e7c: sll $v1, $v0, 8
label_0x6b6e80:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006b6e80: lbu $v0, 2($s2)
    v0 = v0 + v1;                                               // 0x006b6e84: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x7c) = v0;                             // 0x006b6e88: sw $v0, 0x7c($s1)
    v1 = *(uint8_t*)(s2);                                       // 0x006b6e8c: lbu $v1, 0($s2)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x006b6e90: lbu $v0, 3($s2)
    v1 = (unsigned)v1 >> 2;                                     // 0x006b6e94: srl $v1, $v1, 2
    v1 = v1 << 8;                                               // 0x006b6e98: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006b6e9c: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x80) = v0;                             // 0x006b6ea0: sw $v0, 0x80($s1)
    v0 = *(uint16_t*)((s2) + 4);                                // 0x006b6ea4: lhu $v0, 4($s2)
    *(uint32_t*)((s1) + 0x8c) = v0;                             // 0x006b6ea8: sw $v0, 0x8c($s1)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x006b6eac: lhu $v0, 6($s2)
    *(uint32_t*)((s1) + 0x90) = v0;                             // 0x006b6eb0: sw $v0, 0x90($s1)
    v0 = *(uint16_t*)((s2) + 4);                                // 0x006b6eb4: lhu $v0, 4($s2)
    if (v0 < 0) goto label_0x6b6ecc;                            // 0x006b6eb8: bltz $v0, 0x6b6ecc
    v1 = (unsigned)v0 >> 1;                                     // 0x006b6ebc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6ec0: mtc1 $v0, $f0
    goto label_0x6b6ee4;                                        // 0x006b6ec4: b 0x6b6ee4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6ec8: cvt.s.w $f0, $f0
label_0x6b6ecc:
    v0 = v0 & 1;                                                // 0x006b6ecc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006b6ed0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b6ed4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b6ed8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6edc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006b6ee0: add.s $f0, $f0, $f0
label_0x6b6ee4:
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x006b6ee4: mul.s $f1, $f0, $f20
    v0 = 0x4f00 << 16;                                          // 0x006b6ee8: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6eec: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b6ef0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b6ef4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b6f10;                          // 0x006b6ef8: bc1t 0x6b6f10
    /* nop */                                                   // 0x006b6efc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b6f00: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6f04: mfc1 $v1, $f1
    goto label_0x6b6f2c;                                        // 0x006b6f08: b 0x6b6f2c
    *(uint32_t*)((s1) + 0x50) = v1;                             // 0x006b6f0c: sw $v1, 0x50($s1)
label_0x6b6f10:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006b6f10: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x006b6f14: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b6f18: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6f1c: mfc1 $v1, $f1
    /* nop */                                                   // 0x006b6f20: nop 
    v1 = v1 | v0;                                               // 0x006b6f24: or $v1, $v1, $v0
    *(uint32_t*)((s1) + 0x50) = v1;                             // 0x006b6f28: sw $v1, 0x50($s1)
label_0x6b6f2c:
    v0 = *(uint16_t*)((s2) + 6);                                // 0x006b6f2c: lhu $v0, 6($s2)
    if (v0 < 0) goto label_0x6b6f44;                            // 0x006b6f30: bltz $v0, 0x6b6f44
    /* nop */                                                   // 0x006b6f34: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6f38: mtc1 $v0, $f0
    goto label_0x6b6f60;                                        // 0x006b6f3c: b 0x6b6f60
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6f40: cvt.s.w $f0, $f0
label_0x6b6f44:
    v1 = (unsigned)v0 >> 1;                                     // 0x006b6f44: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006b6f48: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006b6f4c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b6f50: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b6f54: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6f58: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006b6f5c: add.s $f0, $f0, $f0
label_0x6b6f60:
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x006b6f60: mul.s $f1, $f0, $f20
    v0 = 0x4f00 << 16;                                          // 0x006b6f64: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6f68: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b6f6c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b6f70: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b6f8c;                          // 0x006b6f74: bc1t 0x6b6f8c
    /* nop */                                                   // 0x006b6f78: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b6f7c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6f80: mfc1 $v1, $f1
    goto label_0x6b6fa8;                                        // 0x006b6f84: b 0x6b6fa8
    v0 = 1;                                                     // 0x006b6f88: addiu $v0, $zero, 1
label_0x6b6f8c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006b6f8c: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x006b6f90: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b6f94: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6f98: mfc1 $v1, $f1
    /* nop */                                                   // 0x006b6f9c: nop 
    v1 = v1 | v0;                                               // 0x006b6fa0: or $v1, $v1, $v0
    v0 = 1;                                                     // 0x006b6fa4: addiu $v0, $zero, 1
label_0x6b6fa8:
    if (s3 != v0) goto label_0x6b6ff4;                          // 0x006b6fa8: bne $s3, $v0, 0x6b6ff4
    *(uint32_t*)((s1) + 0x54) = v1;                             // 0x006b6fac: sw $v1, 0x54($s1)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006b6fb0: lh $v1, 2($s0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6fb4: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x16c) = v1;                            // 0x006b6fb8: sh $v1, 0x16c($v0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006b6fbc: lh $v1, 4($s0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6fc0: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0x16e) = v1;                            // 0x006b6fc4: sh $v1, 0x16e($v0)
    a2 = *(int16_t*)((s0) + 2);                                 // 0x006b6fc8: lh $a2, 2($s0)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x006b6fcc: lhu $v1, 4($s2)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6fd0: lw $v0, -0x5ec8($gp)
    v1 = a2 + v1;                                               // 0x006b6fd4: addu $v1, $a2, $v1
    *(uint16_t*)((v0) + 0x170) = v1;                            // 0x006b6fd8: sh $v1, 0x170($v0)
    a2 = *(int16_t*)((s0) + 4);                                 // 0x006b6fdc: lh $a2, 4($s0)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x006b6fe0: lhu $v1, 6($s2)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6fe4: lw $v0, -0x5ec8($gp)
    v1 = a2 + v1;                                               // 0x006b6fe8: addu $v1, $a2, $v1
    goto label_0x6b7084;                                        // 0x006b6fec: b 0x6b7084
    *(uint16_t*)((v0) + 0x172) = v1;                            // 0x006b6ff0: sh $v1, 0x172($v0)
label_0x6b6ff4:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b6ff4: lw $v0, -0x5ec8($gp)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006b6ff8: lh $v1, 2($s0)
    a2 = v0 + 0x16c;                                            // 0x006b6ffc: addiu $a2, $v0, 0x16c
    v0 = *(int16_t*)((v0) + 0x16c);                             // 0x006b7000: lh $v0, 0x16c($v0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006b7004: slt $at, $v1, $v0
    if (at == 0) goto label_0x6b7014;                           // 0x006b7008: beqz $at, 0x6b7014
    /* nop */                                                   // 0x006b700c: nop 
    *(uint16_t*)(a2) = v1;                                      // 0x006b7010: sh $v1, 0($a2)
label_0x6b7014:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7014: lw $v0, -0x5ec8($gp)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006b7018: lh $v1, 4($s0)
    a2 = v0 + 0x16e;                                            // 0x006b701c: addiu $a2, $v0, 0x16e
    v0 = *(int16_t*)((v0) + 0x16e);                             // 0x006b7020: lh $v0, 0x16e($v0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006b7024: slt $at, $v1, $v0
    if (at == 0) goto label_0x6b7034;                           // 0x006b7028: beqz $at, 0x6b7034
    /* nop */                                                   // 0x006b702c: nop 
    *(uint16_t*)(a2) = v1;                                      // 0x006b7030: sh $v1, 0($a2)
label_0x6b7034:
    a2 = *(int16_t*)((s0) + 2);                                 // 0x006b7034: lh $a2, 2($s0)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x006b7038: lhu $v1, 4($s2)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b703c: lw $v0, -0x5ec8($gp)
    a2 = a2 + v1;                                               // 0x006b7040: addu $a2, $a2, $v1
    v1 = v0 + 0x170;                                            // 0x006b7044: addiu $v1, $v0, 0x170
    v0 = *(int16_t*)((v0) + 0x170);                             // 0x006b7048: lh $v0, 0x170($v0)
    at = (v0 < a2) ? 1 : 0;                                     // 0x006b704c: slt $at, $v0, $a2
    if (at == 0) goto label_0x6b705c;                           // 0x006b7050: beqz $at, 0x6b705c
    /* nop */                                                   // 0x006b7054: nop 
    *(uint16_t*)(v1) = a2;                                      // 0x006b7058: sh $a2, 0($v1)
label_0x6b705c:
    a2 = *(int16_t*)((s0) + 4);                                 // 0x006b705c: lh $a2, 4($s0)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x006b7060: lhu $v1, 6($s2)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7064: lw $v0, -0x5ec8($gp)
    a2 = a2 + v1;                                               // 0x006b7068: addu $a2, $a2, $v1
    v1 = v0 + 0x172;                                            // 0x006b706c: addiu $v1, $v0, 0x172
    v0 = *(int16_t*)((v0) + 0x172);                             // 0x006b7070: lh $v0, 0x172($v0)
    at = (v0 < a2) ? 1 : 0;                                     // 0x006b7074: slt $at, $v0, $a2
    if (at == 0) goto label_0x6b7084;                           // 0x006b7078: beqz $at, 0x6b7084
    /* nop */                                                   // 0x006b707c: nop 
    *(uint16_t*)(v1) = a2;                                      // 0x006b7080: sh $a2, 0($v1)
label_0x6b7084:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006b7084: lw $v0, 0x50($s1)
    a3 = a0 + v0;                                               // 0x006b7088: addu $a3, $a0, $v0
    if (a3 < 0) goto label_0x6b72b4;                            // 0x006b708c: bltz $a3, 0x6b72b4
    at = (a0 < 0x280) ? 1 : 0;                                  // 0x006b7090: slti $at, $a0, 0x280
    if (at == 0) goto label_0x6b72b4;                           // 0x006b7094: beqz $at, 0x6b72b4
    /* nop */                                                   // 0x006b7098: nop 
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006b709c: lw $v0, 0x54($s1)
    a2 = a1 + v0;                                               // 0x006b70a0: addu $a2, $a1, $v0
    if (a2 < 0) goto label_0x6b72b4;                            // 0x006b70a4: bltz $a2, 0x6b72b4
    at = (a1 < 0x1c0) ? 1 : 0;                                  // 0x006b70a8: slti $at, $a1, 0x1c0
    if (at == 0) goto label_0x6b72b4;                           // 0x006b70ac: beqz $at, 0x6b72b4
    /* nop */                                                   // 0x006b70b0: nop 
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006b70b4: lbu $v1, 1($s2)
    if (v1 == 0) goto label_0x6b7164;                           // 0x006b70b8: beqz $v1, 0x6b7164
    at = (a0 < 0x141) ? 1 : 0;                                  // 0x006b70bc: slti $at, $a0, 0x141
    if (at == 0) goto label_0x6b7164;                           // 0x006b70c0: beqz $at, 0x6b7164
    v0 = (a3 < 0x140) ? 1 : 0;                                  // 0x006b70c4: slti $v0, $a3, 0x140
    if (v0 != 0) goto label_0x6b7164;                           // 0x006b70c8: bnez $v0, 0x6b7164
    at = (a1 < 0xe1) ? 1 : 0;                                   // 0x006b70cc: slti $at, $a1, 0xe1
    if (at == 0) goto label_0x6b7164;                           // 0x006b70d0: beqz $at, 0x6b7164
    v0 = (a2 < 0xe0) ? 1 : 0;                                   // 0x006b70d4: slti $v0, $a2, 0xe0
    if (v0 != 0) goto label_0x6b7164;                           // 0x006b70d8: bnez $v0, 0x6b7164
    /* nop */                                                   // 0x006b70dc: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b70e0: lw $v0, -0x5ec8($gp)
    at = 0x31 << 16;                                            // 0x006b70e4: lui $at, 0x31
    *(uint16_t*)((v0) + 6) = v1;                                // 0x006b70e8: sh $v1, 6($v0)
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x006b70ec: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x6b7104;                           // 0x006b70f0: bnez $v0, 0x6b7104
    a0 = s2 + 0x28;                                             // 0x006b70f4: addiu $a0, $s2, 0x28
    a0 = s2 + 8;                                                // 0x006b70f8: addiu $a0, $s2, 8
    goto label_0x6b7108;                                        // 0x006b70fc: b 0x6b7108
    a1 = 0x20;                                                  // 0x006b7100: addiu $a1, $zero, 0x20
label_0x6b7104:
    a1 = 0x30;                                                  // 0x006b7104: addiu $a1, $zero, 0x30
label_0x6b7108:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7108: lw $v0, -0x5ec8($gp)
    a2 = 0;                                                     // 0x006b710c: move $a2, $zero
    goto label_0x6b7138;                                        // 0x006b7110: b 0x6b7138
    v1 = v0 + 0xf8;                                             // 0x006b7114: addiu $v1, $v0, 0xf8
label_0x6b7118:
    v0 = *(int8_t*)(a0);                                        // 0x006b7118: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6b7144;                           // 0x006b711c: beqz $v0, 0x6b7144
    /* nop */                                                   // 0x006b7120: nop 
    v0 = v0 ^ 0xff;                                             // 0x006b7124: xori $v0, $v0, 0xff
    a0 = a0 + 1;                                                // 0x006b7128: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006b712c: sb $v0, 0($v1)
    a2 = a2 + 1;                                                // 0x006b7130: addiu $a2, $a2, 1
    v1 = v1 + 1;                                                // 0x006b7134: addiu $v1, $v1, 1
label_0x6b7138:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x006b7138: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x6b7118;                           // 0x006b713c: bnez $v0, 0x6b7118
    /* nop */                                                   // 0x006b7140: nop 
label_0x6b7144:
    *(uint8_t*)(v1) = 0;                                        // 0x006b7144: sb $zero, 0($v1)
    a1 = 0xa;                                                   // 0x006b7148: addiu $a1, $zero, 0xa
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b714c: lw $v0, -0x5ec8($gp)
    func_0010a990();  // 10a990                                 // 0x006b7150: jal 0x10a990
    a0 = v0 + 0xf8;                                             // 0x006b7154: addiu $a0, $v0, 0xf8
    if (v0 == 0) goto label_0x6b7164;                           // 0x006b7158: beqz $v0, 0x6b7164
    v1 = 0x20;                                                  // 0x006b715c: addiu $v1, $zero, 0x20
    *(uint8_t*)(v0) = v1;                                       // 0x006b7160: sb $v1, 0($v0)
label_0x6b7164:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7164: lw $v0, -0x5ec8($gp)
    a2 = 0x77 << 16;                                            // 0x006b7168: lui $a2, 0x77
    a2 = 0x0076a720;  // a2 + -0x58e0                           // 0x006b716c: addiu $a2, $a2, -0x58e0
    a0 = 0;                                                     // 0x006b7170: move $a0, $zero
    v1 = 0xff;                                                  // 0x006b7174: addiu $v1, $zero, 0xff
    goto label_0x6b7194;                                        // 0x006b7178: b 0x6b7194
    a1 = v0 + 0x128;                                            // 0x006b717c: addiu $a1, $v0, 0x128
label_0x6b7180:
    v0 = *(uint8_t*)(a1);                                       // 0x006b7180: lbu $v0, 0($a1)
    if (v0 == v1) goto label_0x6b71a0;                          // 0x006b7184: beq $v0, $v1, 0x6b71a0
    /* nop */                                                   // 0x006b7188: nop 
    a0 = a0 + 1;                                                // 0x006b718c: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x006b7190: addiu $a1, $a1, 1
label_0x6b7194:
    v0 = (a0 < 0x40) ? 1 : 0;                                   // 0x006b7194: slti $v0, $a0, 0x40
    if (v0 != 0) goto label_0x6b7180;                           // 0x006b7198: bnez $v0, 0x6b7180
    /* nop */                                                   // 0x006b719c: nop 
label_0x6b71a0:
    a0 = 0;                                                     // 0x006b71a0: move $a0, $zero
label_0x6b71a4:
    v0 = *(uint8_t*)(a2);                                       // 0x006b71a4: lbu $v0, 0($a2)
    v0 = v0 & 0x80;                                             // 0x006b71a8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b71cc;                           // 0x006b71ac: beqz $v0, 0x6b71cc
    /* nop */                                                   // 0x006b71b0: nop 
    v1 = *(uint16_t*)((a2) + 2);                                // 0x006b71b4: lhu $v1, 2($a2)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006b71b8: lbu $v0, 1($s2)
    if (v1 != v0) goto label_0x6b71cc;                          // 0x006b71bc: bne $v1, $v0, 0x6b71cc
    /* nop */                                                   // 0x006b71c0: nop 
    *(uint8_t*)(a1) = a0;                                       // 0x006b71c4: sb $a0, 0($a1)
    a1 = a1 + 1;                                                // 0x006b71c8: addiu $a1, $a1, 1
label_0x6b71cc:
    a0 = a0 + 1;                                                // 0x006b71cc: addiu $a0, $a0, 1
    v0 = (a0 < 0x40) ? 1 : 0;                                   // 0x006b71d0: slti $v0, $a0, 0x40
    if (v0 != 0) goto label_0x6b71a4;                           // 0x006b71d4: bnez $v0, 0x6b71a4
    a2 = a2 + 8;                                                // 0x006b71d8: addiu $a2, $a2, 8
    v1 = 0;                                                     // 0x006b71dc: move $v1, $zero
    v0 = 0x48 << 16;                                            // 0x006b71e0: lui $v0, 0x48
    t0 = 0xff;                                                  // 0x006b71e4: addiu $t0, $zero, 0xff
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b71e8: addiu $v0, $v0, -0x42d0
    a1 = 2;                                                     // 0x006b71ec: addiu $a1, $zero, 2
    a3 = 1;                                                     // 0x006b71f0: addiu $a3, $zero, 1
label_0x6b71f4:
    at = 0x49 << 16;                                            // 0x006b71f4: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006b71f8: lbu $a0, 0x12bd($at)
    if (v1 == a0) goto label_0x6b7288;                          // 0x006b71fc: beq $v1, $a0, 0x6b7288
    a0 = v1 << 4;                                               // 0x006b7200: sll $a0, $v1, 4
    a0 = a0 + v1;                                               // 0x006b7204: addu $a0, $a0, $v1
    a0 = a0 << 8;                                               // 0x006b7208: sll $a0, $a0, 8
    a0 = v0 + a0;                                               // 0x006b720c: addu $a0, $v0, $a0
    t2 = *(int32_t*)((a0) + 0xbb8);                             // 0x006b7210: lw $t2, 0xbb8($a0)
    a2 = t2 & 0x70;                                             // 0x006b7214: andi $a2, $t2, 0x70
    if (a2 == 0) goto label_0x6b7254;                           // 0x006b7218: beqz $a2, 0x6b7254
    a2 = t2 & 8;                                                // 0x006b721c: andi $a2, $t2, 8
    t1 = *(uint8_t*)((s2) + 1);                                 // 0x006b7220: lbu $t1, 1($s2)
    a2 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b7224: lhu $a2, 0x1e2($a0)
    if (t1 != a2) goto label_0x6b7250;                          // 0x006b7228: bne $t1, $a2, 0x6b7250
    /* nop */                                                   // 0x006b722c: nop 
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7230: lw $a2, -0x5ec8($gp)
    a2 = a2 + v1;                                               // 0x006b7234: addu $a2, $a2, $v1
    t1 = a2 + 0x168;                                            // 0x006b7238: addiu $t1, $a2, 0x168
    a2 = *(uint8_t*)((a2) + 0x168);                             // 0x006b723c: lbu $a2, 0x168($a2)
    if (a2 != t0) goto label_0x6b7250;                          // 0x006b7240: bne $a2, $t0, 0x6b7250
    /* nop */                                                   // 0x006b7244: nop 
    goto label_0x6b7288;                                        // 0x006b7248: b 0x6b7288
    *(uint8_t*)(t1) = a3;                                       // 0x006b724c: sb $a3, 0($t1)
label_0x6b7250:
    a2 = t2 & 8;                                                // 0x006b7250: andi $a2, $t2, 8
label_0x6b7254:
    if (a2 == 0) goto label_0x6b7288;                           // 0x006b7254: beqz $a2, 0x6b7288
    /* nop */                                                   // 0x006b7258: nop 
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b725c: lhu $a0, 0x1e2($a0)
    a2 = *(uint8_t*)((s2) + 1);                                 // 0x006b7260: lbu $a2, 1($s2)
    if (a2 != a0) goto label_0x6b7288;                          // 0x006b7264: bne $a2, $a0, 0x6b7288
    /* nop */                                                   // 0x006b7268: nop 
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b726c: lw $a0, -0x5ec8($gp)
    a0 = a0 + v1;                                               // 0x006b7270: addu $a0, $a0, $v1
    a2 = a0 + 0x168;                                            // 0x006b7274: addiu $a2, $a0, 0x168
    a0 = *(uint8_t*)((a0) + 0x168);                             // 0x006b7278: lbu $a0, 0x168($a0)
    if (a0 != t0) goto label_0x6b7288;                          // 0x006b727c: bne $a0, $t0, 0x6b7288
    /* nop */                                                   // 0x006b7280: nop 
    *(uint8_t*)(a2) = a1;                                       // 0x006b7284: sb $a1, 0($a2)
label_0x6b7288:
    v1 = v1 + 1;                                                // 0x006b7288: addiu $v1, $v1, 1
    a0 = (v1 < 4) ? 1 : 0;                                      // 0x006b728c: slti $a0, $v1, 4
    if (a0 != 0) goto label_0x6b71f4;                           // 0x006b7290: bnez $a0, 0x6b71f4
    /* nop */                                                   // 0x006b7294: nop 
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x006b7298: lw $a1, 0x34($s1)
    func_006b8f20();  // 6b8f20                                 // 0x006b729c: jal 0x6b8f20
    a0 = s1;                                                    // 0x006b72a0: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x006b72a4: lw $v1, 0x48($s1)
    v1 = v1 + 1;                                                // 0x006b72a8: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x48) = v1;                             // 0x006b72ac: sw $v1, 0x48($s1)
    *(uint32_t*)((s1) + 0x34) = v0;                             // 0x006b72b0: sw $v0, 0x34($s1)
label_0x6b72b4:
    s0 = s0 + 6;                                                // 0x006b72b4: addiu $s0, $s0, 6
    s5 = s5 + 1;                                                // 0x006b72b8: addiu $s5, $s5, 1
label_0x6b72bc:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006b72bc: lw $v0, 0xb0($sp)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006b72c0: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x6b6cb4;                           // 0x006b72c4: bnez $v0, 0x6b6cb4
    /* nop */                                                   // 0x006b72c8: nop 
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x006b72cc: lw $v0, 0x48($s1)
    a0 = 0;                                                     // 0x006b72d0: move $a0, $zero
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x006b72d4: lw $v1, 0x34($s1)
    v0 = v0 + 1;                                                // 0x006b72d8: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006b72dc: sw $v0, 0x48($s1)
    func_006b68b0();  // 6b68b0                                 // 0x006b72e0: jal 0x6b68b0
    *(uint32_t*)((s1) + 0x34) = v1;                             // 0x006b72e4: sw $v1, 0x34($s1)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b72e8: lw $v0, -0x5ec8($gp)
    s1 = s4 + 0x20;                                             // 0x006b72ec: addiu $s1, $s4, 0x20
    a0 = s1;                                                    // 0x006b72f0: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x006b72f4: jal 0x10ae00
    s0 = v0 + 0xd8;                                             // 0x006b72f8: addiu $s0, $v0, 0xd8
    goto label_0x6b731c;                                        // 0x006b72fc: b 0x6b731c
    a0 = 0;                                                     // 0x006b7300: move $a0, $zero
label_0x6b7304:
    v1 = *(int8_t*)(s1);                                        // 0x006b7304: lb $v1, 0($s1)
    a0 = a0 + 1;                                                // 0x006b7308: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x006b730c: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x006b7310: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006b7314: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006b7318: addiu $s0, $s0, 1
label_0x6b731c:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x006b731c: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x6b7304;                           // 0x006b7320: bnez $v1, 0x6b7304
    /* nop */                                                   // 0x006b7324: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x006b7328: sb $zero, 0($s0)
    a0 = s4;                                                    // 0x006b732c: move $a0, $s4
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b7330: lw $v0, -0x5ec8($gp)
    func_0010ae00();  // 10ae00                                 // 0x006b7334: jal 0x10ae00
    s0 = v0 + 0xb8;                                             // 0x006b7338: addiu $s0, $v0, 0xb8
    goto label_0x6b735c;                                        // 0x006b733c: b 0x6b735c
    a0 = 0;                                                     // 0x006b7340: move $a0, $zero
label_0x6b7344:
    v1 = *(int8_t*)(s4);                                        // 0x006b7344: lb $v1, 0($s4)
    a0 = a0 + 1;                                                // 0x006b7348: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x006b734c: xori $v1, $v1, 0xff
    s4 = s4 + 1;                                                // 0x006b7350: addiu $s4, $s4, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006b7354: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006b7358: addiu $s0, $s0, 1
label_0x6b735c:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x006b735c: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x6b7344;                           // 0x006b7360: bnez $v1, 0x6b7344
    /* nop */                                                   // 0x006b7364: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x006b7368: sb $zero, 0($s0)
    v0 = 0;                                                     // 0x006b736c: move $v0, $zero
label_0x6b7370:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b7370: ld $ra, 0xa0($sp)
label_0x6b7374:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b7374: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006b7378: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006b737c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006b7380: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006b7384: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006b7388: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006b738c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b7390: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b7394: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b7398: lq $s0, 0x10($sp)
    return;                                                     // 0x006b739c: jr $ra
    sp = sp + 0xc0;                                             // 0x006b73a0: addiu $sp, $sp, 0xc0
}