void func_00668a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668a10: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x00668a14: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668a18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00668a1c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668a20: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x668bcc;                          // 0x00668a24: beq $v1, $v0, 0x668bcc
    s0 = a0;                                                    // 0x00668a28: move $s0, $a0
    v0 = 1;                                                     // 0x00668a2c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x668b3c;                          // 0x00668a30: beq $v1, $v0, 0x668b3c
    v0 = 0x3f80 << 16;                                          // 0x00668a34: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x668a64;                           // 0x00668a38: beqz $v1, 0x668a64
    v0 = 0xff;                                                  // 0x00668a3c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x668a50;                          // 0x00668a40: beq $v1, $v0, 0x668a50
    /* nop */                                                   // 0x00668a44: nop 
    goto label_0x668cac;                                        // 0x00668a48: b 0x668cac
    v0 = 0x3f80 << 16;                                          // 0x00668a4c: lui $v0, 0x3f80
label_0x668a50:
    func_00611330();  // 611330                                 // 0x00668a50: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x00668a54: lbu $a1, 0xc47($s0)
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00668a58: sh $v0, 0x10($s0)
    v0 = 0x11;                                                  // 0x00668a5c: addiu $v0, $zero, 0x11
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668a60: sb $v0, 0xc54($s0)
label_0x668a64:
    func_00614680();  // 614680                                 // 0x00668a64: jal 0x614680
    a0 = s0;                                                    // 0x00668a68: move $a0, $s0
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668a6c: sw $v0, -0x5f74($gp)
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668a70: lw $v0, -0x5f74($gp)
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x00668a74: sw $v0, 0x11c($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00668a78: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x668a8c;                           // 0x00668a7c: bnez $v0, 0x668a8c
    a0 = s0;                                                    // 0x00668a80: move $a0, $s0
    func_0066afe0();  // 66afe0                                 // 0x00668a84: jal 0x66afe0
    /* nop */                                                   // 0x00668a88: nop 
label_0x668a8c:
    v0 = 1;                                                     // 0x00668a8c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668a90: sb $v0, 0xa($s0)
    goto label_0x668ab0;                                        // 0x00668a94: b 0x668ab0
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00668a98: sh $zero, -0x5f68($gp)
label_0x668a9c:
    v0 = s0 + v0;                                               // 0x00668a9c: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00668aa0: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668aa4: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00668aa8: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668aac: sh $v0, -0x5f68($gp)
label_0x668ab0:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00668ab0: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668ab4: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00668ab8: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00668abc: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x668a9c;                           // 0x00668ac0: bnez $v0, 0x668a9c
    v0 = v1 << 5;                                               // 0x00668ac4: sll $v0, $v1, 5
    v0 = 0x72 << 16;                                            // 0x00668ac8: lui $v0, 0x72
    v0 = 0x007213d0;  // v0 + 0x13d0                            // 0x00668acc: addiu $v0, $v0, 0x13d0
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668ad0: sw $v0, 0xd24($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668ad4: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668ad8: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668adc: sw $v0, 0xd24($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x00668ae0: lhu $a0, 0($v1)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668ae4: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668ae8: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668aec: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668af0: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x668b08;                            // 0x00668af4: bltz $v0, 0x668b08
    v1 = (unsigned)v0 >> 1;                                     // 0x00668af8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668afc: mtc1 $v0, $f0
    goto label_0x668b20;                                        // 0x00668b00: b 0x668b20
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668b04: cvt.s.w $f13, $f0
label_0x668b08:
    v0 = v0 & 1;                                                // 0x00668b08: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668b0c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668b10: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668b14: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668b18: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00668b1c: add.s $f13, $f13, $f13
label_0x668b20:
    a1 = a0 & 0xffff;                                           // 0x00668b20: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x00668b24: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668b28: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00668b2c: jal 0x669b60
    a0 = s0;                                                    // 0x00668b30: move $a0, $s0
    goto label_0x668d50;                                        // 0x00668b34: b 0x668d50
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668b38: ld $ra, 0x10($sp)
label_0x668b3c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668b3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668b40: jal 0x55eb00
    /* nop */                                                   // 0x00668b44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668b48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668b4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668d4c;                           // 0x00668b50: blez $v1, 0x668d4c
    /* nop */                                                   // 0x00668b54: nop 
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668b58: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668b5c: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668b60: sw $v0, 0xd24($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00668b64: lbu $v0, 0xa($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x00668b68: lhu $a0, 0($v1)
    v0 = v0 + 1;                                                // 0x00668b6c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668b70: sb $v0, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668b74: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668b78: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668b7c: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668b80: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x668b98;                            // 0x00668b84: bltz $v0, 0x668b98
    v1 = (unsigned)v0 >> 1;                                     // 0x00668b88: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668b8c: mtc1 $v0, $f0
    goto label_0x668bb0;                                        // 0x00668b90: b 0x668bb0
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668b94: cvt.s.w $f13, $f0
label_0x668b98:
    v0 = v0 & 1;                                                // 0x00668b98: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668b9c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668ba0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668ba4: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668ba8: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00668bac: add.s $f13, $f13, $f13
label_0x668bb0:
    a1 = a0 & 0xffff;                                           // 0x00668bb0: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x00668bb4: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668bb8: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00668bbc: jal 0x669b60
    a0 = s0;                                                    // 0x00668bc0: move $a0, $s0
    goto label_0x668d4c;                                        // 0x00668bc4: b 0x668d4c
    /* nop */                                                   // 0x00668bc8: nop 
label_0x668bcc:
    v0 = 0x3f80 << 16;                                          // 0x00668bcc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668bd0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668bd4: jal 0x55eb00
    /* nop */                                                   // 0x00668bd8: nop 
    g_0024b184 = v0;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x00668bdc: sb $v0, -0x5f6c($gp)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00668be0: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00668be4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00668be8: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00668bec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00668bf0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x668d4c;                            // 0x00668bf4: bgtz $v1, 0x668d4c
    /* nop */                                                   // 0x00668bf8: nop 
    v1 = g_0024b184;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x00668bfc: lb $v1, -0x5f6c($gp)
    if (v1 <= 0) goto label_0x668d4c;                           // 0x00668c00: blez $v1, 0x668d4c
    /* nop */                                                   // 0x00668c04: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00668c08: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00668c0c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668c10: sb $v0, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668c14: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668c18: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668c1c: sw $v0, 0xd24($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00668c20: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x00668c24: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x668c54;                           // 0x00668c28: beqz $v0, 0x668c54
    a0 = *(uint16_t*)(v1);                                      // 0x00668c2c: lhu $a0, 0($v1)
    v0 = 0x32;                                                  // 0x00668c30: addiu $v0, $zero, 0x32
    v1 = 0x14;                                                  // 0x00668c34: addiu $v1, $zero, 0x14
    *(uint32_t*)((s0) + 0xd20) = v0;                            // 0x00668c38: sw $v0, 0xd20($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00668c3c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00668c40: div $zero, $v1, $v0
    /* nop */                                                   // 0x00668c44: nop 
    /* nop */                                                   // 0x00668c48: nop 
    v0 = lo;                                                    // 0x00668c4c: mflo $v0
    *(uint16_t*)((s0) + 0xd2c) = v0;                            // 0x00668c50: sh $v0, 0xd2c($s0)
label_0x668c54:
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668c54: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668c58: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668c5c: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668c60: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x668c78;                            // 0x00668c64: bltz $v0, 0x668c78
    v1 = (unsigned)v0 >> 1;                                     // 0x00668c68: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668c6c: mtc1 $v0, $f0
    goto label_0x668c90;                                        // 0x00668c70: b 0x668c90
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668c74: cvt.s.w $f13, $f0
label_0x668c78:
    v0 = v0 & 1;                                                // 0x00668c78: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668c7c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668c80: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668c84: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668c88: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00668c8c: add.s $f13, $f13, $f13
label_0x668c90:
    a1 = a0 & 0xffff;                                           // 0x00668c90: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x00668c94: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668c98: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00668c9c: jal 0x669b60
    a0 = s0;                                                    // 0x00668ca0: move $a0, $s0
    goto label_0x668d4c;                                        // 0x00668ca4: b 0x668d4c
    /* nop */                                                   // 0x00668ca8: nop 
label_0x668cac:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668cac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668cb0: jal 0x55eb00
    /* nop */                                                   // 0x00668cb4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668cb8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668cbc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668d4c;                           // 0x00668cc0: blez $v1, 0x668d4c
    /* nop */                                                   // 0x00668cc4: nop 
    a0 = *(int32_t*)((s0) + 0xd24);                             // 0x00668cc8: lw $a0, 0xd24($s0)
    v0 = 0x7fff;                                                // 0x00668ccc: addiu $v0, $zero, 0x7fff
    v1 = a0 + 2;                                                // 0x00668cd0: addiu $v1, $a0, 2
    *(uint32_t*)((s0) + 0xd24) = v1;                            // 0x00668cd4: sw $v1, 0xd24($s0)
    a1 = *(uint16_t*)(a0);                                      // 0x00668cd8: lhu $a1, 0($a0)
    if (a1 != v0) goto label_0x668cf4;                          // 0x00668cdc: bne $a1, $v0, 0x668cf4
    a0 = s0;                                                    // 0x00668ce0: move $a0, $s0
    func_00669920();  // 669920                                 // 0x00668ce4: jal 0x669920
    /* nop */                                                   // 0x00668ce8: nop 
    goto label_0x668d4c;                                        // 0x00668cec: b 0x668d4c
    /* nop */                                                   // 0x00668cf0: nop 
label_0x668cf4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00668cf4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00668cf8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668cfc: sb $v0, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668d00: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668d04: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668d08: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668d0c: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x668d24;                            // 0x00668d10: bltz $v0, 0x668d24
    v1 = (unsigned)v0 >> 1;                                     // 0x00668d14: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668d18: mtc1 $v0, $f0
    goto label_0x668d3c;                                        // 0x00668d1c: b 0x668d3c
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668d20: cvt.s.w $f13, $f0
label_0x668d24:
    v0 = v0 & 1;                                                // 0x00668d24: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668d28: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668d2c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668d30: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668d34: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00668d38: add.s $f13, $f13, $f13
label_0x668d3c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668d3c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00668d40: move $a0, $s0
    func_00669b60();  // 669b60                                 // 0x00668d44: jal 0x669b60
    a2 = 0;                                                     // 0x00668d48: move $a2, $zero
label_0x668d4c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668d4c: ld $ra, 0x10($sp)
label_0x668d50:
    s0 = *(vec128_t*)(sp);                                      // 0x00668d50: lq $s0, 0($sp)
    return;                                                     // 0x00668d54: jr $ra
    sp = sp + 0x20;                                             // 0x00668d58: addiu $sp, $sp, 0x20
}