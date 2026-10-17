void func_005b09f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005b09f0: addiu $sp, $sp, -0x100
    v0 = 0xc;                                                   // 0x005b09f4: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005b09f8: sd $ra, 0xa0($sp)
    v1 = sp + 0xf0;                                             // 0x005b09fc: addiu $v1, $sp, 0xf0
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005b0a00: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005b0a04: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005b0a08: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005b0a0c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005b0a10: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005b0a14: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b0a18: sq $s3, 0x40($sp)
    s4 = a2;                                                    // 0x005b0a1c: move $s4, $a2
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b0a20: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x005b0a24: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b0a28: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b0a2c: sq $s0, 0x10($sp)
    if (v1 == 0) goto label_0x5b0a54;                           // 0x005b0a30: beqz $v1, 0x5b0a54
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b0a34: swc1 $f20, 0($sp)
label_0x5b0a38:
    *(uint8_t*)(v1) = 0;                                        // 0x005b0a38: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005b0a3c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005b0a40: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005b0a44: nop 
    /* nop */                                                   // 0x005b0a48: nop 
    if (v0 != 0) goto label_0x5b0a38;                           // 0x005b0a4c: bnez $v0, 0x5b0a38
    /* nop */                                                   // 0x005b0a50: nop 
label_0x5b0a54:
    v0 = s4 << 2;                                               // 0x005b0a54: sll $v0, $s4, 2
    at = 0x31 << 16;                                            // 0x005b0a58: lui $at, 0x31
    v1 = v0 + s4;                                               // 0x005b0a5c: addu $v1, $v0, $s4
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x005b0a60: lhu $a1, 0x37ba($at)
    v0 = 0x72 << 16;                                            // 0x005b0a64: lui $v0, 0x72
    v1 = v1 << 1;                                               // 0x005b0a68: sll $v1, $v1, 1
    v0 = 0x00719ca0;  // v0 + -0x6360                           // 0x005b0a6c: addiu $v0, $v0, -0x6360
    s0 = v1 + s4;                                               // 0x005b0a70: addu $s0, $v1, $s4
    s7 = v0 + s0;                                               // 0x005b0a74: addu $s7, $v0, $s0
    a0 = 1;                                                     // 0x005b0a78: addiu $a0, $zero, 1
    s2 = *(uint8_t*)(s7);                                       // 0x005b0a7c: lbu $s2, 0($s7)
    v0 = a1 ^ 1;                                                // 0x005b0a80: xori $v0, $a1, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0a84: jal 0x1ae5c0
    s1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005b0a88: sltu $s1, $zero, $v0
    a1 = v0 & 0xffff;                                           // 0x005b0a8c: andi $a1, $v0, 0xffff
    a0 = sp + 0xb0;                                             // 0x005b0a90: addiu $a0, $sp, 0xb0
    v0 = 0x72 << 16;                                            // 0x005b0a94: lui $v0, 0x72
    v0 = 0x00719ca1;  // v0 + -0x635f                           // 0x005b0a98: addiu $v0, $v0, -0x635f
    v1 = v0 + s0;                                               // 0x005b0a9c: addu $v1, $v0, $s0
    v0 = 0x72 << 16;                                            // 0x005b0aa0: lui $v0, 0x72
    v1 = *(uint8_t*)(v1);                                       // 0x005b0aa4: lbu $v1, 0($v1)
    v0 = 0x00719ca2;  // v0 + -0x635e                           // 0x005b0aa8: addiu $v0, $v0, -0x635e
    v0 = v0 + s0;                                               // 0x005b0aac: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x005b0ab0: lbu $v0, 0($v0)
    v0 = a1 & v0;                                               // 0x005b0ab4: and $v0, $a1, $v0
    func_0018fba0();  // 18fba0                                 // 0x005b0ab8: jal 0x18fba0
    s0 = v1 + v0;                                               // 0x005b0abc: addu $s0, $v1, $v0
    s6 = (int64_t)s3 << 0x30;                                   // 0x005b0ac0: dsll32 $s6, $s3, 0x10
    a0 = 0;                                                     // 0x005b0ac4: move $a0, $zero
    s6 = (int64_t)s6 >> 0x30;                                   // 0x005b0ac8: dsra32 $s6, $s6, 0x10
    a2 = 0;                                                     // 0x005b0acc: move $a2, $zero
    a1 = s6;                                                    // 0x005b0ad0: move $a1, $s6
    func_00343210();  // 343210                                 // 0x005b0ad4: jal 0x343210
    a3 = sp + 0xb0;                                             // 0x005b0ad8: addiu $a3, $sp, 0xb0
    fp = s2 & 0xffff;                                           // 0x005b0adc: andi $fp, $s2, 0xffff
label_0x5b0ae0:
    func_00626f40();  // 626f40                                 // 0x005b0ae0: jal 0x626f40
    a0 = fp;                                                    // 0x005b0ae4: move $a0, $fp
    if (v0 == 0) goto label_0x5b0d4c;                           // 0x005b0ae8: beqz $v0, 0x5b0d4c
    s3 = v0;                                                    // 0x005b0aec: move $s3, $v0
    a0 = s3;                                                    // 0x005b0af0: move $a0, $s3
    a1 = s2;                                                    // 0x005b0af4: move $a1, $s2
    func_006279e0();  // 6279e0                                 // 0x005b0af8: jal 0x6279e0
    a2 = 0;                                                     // 0x005b0afc: move $a2, $zero
    a0 = 1;                                                     // 0x005b0b00: addiu $a0, $zero, 1
    v1 = 0x56 << 16;                                            // 0x005b0b04: lui $v1, 0x56
    *(uint8_t*)(s3) = a0;                                       // 0x005b0b08: sb $a0, 0($s3)
    v0 = 0x34 << 16;                                            // 0x005b0b0c: lui $v0, 0x34
    a2 = 0x19;                                                  // 0x005b0b10: addiu $a2, $zero, 0x19
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x005b0b14: sb $zero, 1($s3)
    v1 = 0x00563430;  // v1 + 0x3430                            // 0x005b0b18: addiu $v1, $v1, 0x3430
    *(uint8_t*)((s3) + 3) = a2;                                 // 0x005b0b1c: sb $a2, 3($s3)
    *(uint32_t*)((s3) + 0x14) = v1;                             // 0x005b0b20: sw $v1, 0x14($s3)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x005b0b24: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x005b0b28: sw $v0, 0x18($s3)
    v1 = 0x36 << 16;                                            // 0x005b0b2c: lui $v1, 0x36
    *(uint8_t*)((s3) + 3) = a2;                                 // 0x005b0b30: sb $a2, 3($s3)
    a1 = 0 | 0x8193;                                            // 0x005b0b34: ori $a1, $zero, 0x8193
    *(uint8_t*)((s3) + 5) = s1;                                 // 0x005b0b38: sb $s1, 5($s3)
    v1 = 0x003650d0;  // v1 + 0x50d0                            // 0x005b0b3c: addiu $v1, $v1, 0x50d0
    *(uint32_t*)((s3) + 0x200) = a1;                            // 0x005b0b40: sw $a1, 0x200($s3)
    v0 = 5;                                                     // 0x005b0b44: addiu $v0, $zero, 5
    *(uint32_t*)((s3) + 0x1f4) = v1;                            // 0x005b0b48: sw $v1, 0x1f4($s3)
    FPU_F2 = *(float*)(s5);  // Load float                      // 0x005b0b4c: lwc1 $f2, 0($s5)
    FPU_F1 = *(float*)((s5) + 4);  // Load float                // 0x005b0b50: lwc1 $f1, 4($s5)
    FPU_F0 = *(float*)((s5) + 8);  // Load float                // 0x005b0b54: lwc1 $f0, 8($s5)
    *(float*)((s3) + 0xd8) = FPU_F2;  // Store float            // 0x005b0b58: swc1 $f2, 0xd8($s3)
    *(float*)((s3) + 0xdc) = FPU_F1;  // Store float            // 0x005b0b5c: swc1 $f1, 0xdc($s3)
    *(float*)((s3) + 0xe0) = FPU_F0;  // Store float            // 0x005b0b60: swc1 $f0, 0xe0($s3)
    *(uint32_t*)((s3) + 0x1f0) = 0;                             // 0x005b0b64: sw $zero, 0x1f0($s3)
    *(uint8_t*)((s3) + 0x32) = s4;                              // 0x005b0b68: sb $s4, 0x32($s3)
    if (s4 != v0) goto label_0x5b0ba8;                          // 0x005b0b6c: bne $s4, $v0, 0x5b0ba8
    *(uint32_t*)((s3) + 0x234) = s6;                            // 0x005b0b70: sw $s6, 0x234($s3)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0b74: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0b78: nop 
    v1 = v0 & 0xffff;                                           // 0x005b0b7c: andi $v1, $v0, 0xffff
    v0 = 0xc9;                                                  // 0x005b0b80: addiu $v0, $zero, 0xc9
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0b84: div $zero, $v1, $v0
    v0 = 0x428c << 16;                                          // 0x005b0b88: lui $v0, 0x428c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0b8c: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0b90: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0b94: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0b98: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0b9c: cvt.s.w $f1, $f1
    goto label_0x5b0bd8;                                        // 0x005b0ba0: b 0x5b0bd8
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005b0ba4: sub.s $f20, $f1, $f0
label_0x5b0ba8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0ba8: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0bac: nop 
    v1 = v0 & 0xffff;                                           // 0x005b0bb0: andi $v1, $v0, 0xffff
    v0 = 0x65;                                                  // 0x005b0bb4: addiu $v0, $zero, 0x65
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0bb8: div $zero, $v1, $v0
    v0 = 0x4248 << 16;                                          // 0x005b0bbc: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0bc0: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0bc4: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0bc8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0bcc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0bd0: cvt.s.w $f1, $f1
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005b0bd4: sub.s $f20, $f1, $f0
label_0x5b0bd8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0bd8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0bdc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b0be0: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b0be4: addiu $a0, $zero, 1
    v0 = 0x65;                                                  // 0x005b0be8: addiu $v0, $zero, 0x65
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0bec: div $zero, $v1, $v0
    FPU_F0 = *(float*)((s3) + 0xdc);  // Load float             // 0x005b0bf0: lwc1 $f0, 0xdc($s3)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005b0bf4: add.s $f0, $f0, $f20
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x005b0bf8: swc1 $f0, 0x3c($s3)
    v0 = 0x4248 << 16;                                          // 0x005b0bfc: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0c00: mtc1 $v0, $f1
    v0 = hi;                                                    // 0x005b0c04: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0c08: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b0c0c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b0c10: cvt.s.w $f0, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0c14: jal 0x1ae5c0
    FPU_F20 = FPU_F0 - FPU_F1;                                  // 0x005b0c18: sub.s $f20, $f0, $f1
    v1 = v0 & 0xffff;                                           // 0x005b0c1c: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x005b0c20: andi $v1, $v1, 7
    v1 = s7 + v1;                                               // 0x005b0c24: addu $v1, $s7, $v1
    if (s1 != 0) goto label_0x5b0c50;                           // 0x005b0c28: bnez $s1, 0x5b0c50
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x005b0c2c: lbu $v1, 3($v1)
    FPU_F0 = *(float*)((s3) + 0xd8);  // Load float             // 0x005b0c30: lwc1 $f0, 0xd8($s3)
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x005b0c34: swc1 $f0, 0x38($s3)
    FPU_F0 = *(float*)((s3) + 0xe0);  // Load float             // 0x005b0c38: lwc1 $f0, 0xe0($s3)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005b0c3c: add.s $f0, $f0, $f20
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x005b0c40: swc1 $f0, 0x40($s3)
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x005b0c44: sb $v1, 4($s3)
    goto label_0x5b0d4c;                                        // 0x005b0c48: b 0x5b0d4c
    *(uint8_t*)((s3) + 0x30) = v1;                              // 0x005b0c4c: sb $v1, 0x30($s3)
label_0x5b0c50:
    FPU_F0 = *(float*)((s3) + 0xd8);  // Load float             // 0x005b0c50: lwc1 $f0, 0xd8($s3)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005b0c54: add.s $f0, $f0, $f20
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x005b0c58: swc1 $f0, 0x38($s3)
    FPU_F0 = *(float*)((s3) + 0xe0);  // Load float             // 0x005b0c5c: lwc1 $f0, 0xe0($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x005b0c60: swc1 $f0, 0x40($s3)
    *(uint8_t*)((s3) + 4) = 0;                                  // 0x005b0c64: sb $zero, 4($s3)
    if (v1 < 0) goto label_0x5b0c7c;                            // 0x005b0c68: bltz $v1, 0x5b0c7c
    *(uint8_t*)((s3) + 0x30) = 0;                               // 0x005b0c6c: sb $zero, 0x30($s3)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b0c70: mtc1 $v1, $f0
    goto label_0x5b0c98;                                        // 0x005b0c74: b 0x5b0c98
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b0c78: cvt.s.w $f1, $f0
label_0x5b0c7c:
    a0 = (unsigned)v1 >> 1;                                     // 0x005b0c7c: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x005b0c80: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005b0c84: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005b0c88: mtc1 $a0, $f0
    /* nop */                                                   // 0x005b0c8c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b0c90: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005b0c94: add.s $f1, $f1, $f1
label_0x5b0c98:
    a0 = 0x4120 << 16;                                          // 0x005b0c98: lui $a0, 0x4120
    v1 = 5;                                                     // 0x005b0c9c: addiu $v1, $zero, 5
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005b0ca0: mtc1 $a0, $f0
    /* nop */                                                   // 0x005b0ca4: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005b0ca8: div.s $f0, $f1, $f0
    *(float*)((s3) + 0xbc) = FPU_F0;  // Store float            // 0x005b0cac: swc1 $f0, 0xbc($s3)
    *(float*)((s3) + 0xb8) = FPU_F0;  // Store float            // 0x005b0cb0: swc1 $f0, 0xb8($s3)
    if (s4 != v1) goto label_0x5b0d4c;                          // 0x005b0cb4: bne $s4, $v1, 0x5b0d4c
    *(float*)((s3) + 0xb4) = FPU_F0;  // Store float            // 0x005b0cb8: swc1 $f0, 0xb4($s3)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0cbc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0cc0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b0cc4: andi $v0, $v0, 0xffff
    v0 = v0 & 7;                                                // 0x005b0cc8: andi $v0, $v0, 7
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0ccc: mtc1 $v0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005b0cd0: mtc1 $zero, $f0
    /* nop */                                                   // 0x005b0cd4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0cd8: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005b0cdc: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5b0cf4;                         // 0x005b0ce0: bc1f 0x5b0cf4
    *(float*)((s3) + 0xc0) = FPU_F1;  // Store float            // 0x005b0ce4: swc1 $f1, 0xc0($s3)
    FPU_F0 = *(float*)((s3) + 0xc0);  // Load float             // 0x005b0ce8: lwc1 $f0, 0xc0($s3)
    FPU_F0 = -FPU_F0;                                           // 0x005b0cec: neg.s $f0, $f0
    *(float*)((s3) + 0xc0) = FPU_F0;  // Store float            // 0x005b0cf0: swc1 $f0, 0xc0($s3)
label_0x5b0cf4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0cf4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0cf8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b0cfc: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b0d00: addiu $a0, $zero, 1
    v0 = v0 & 3;                                                // 0x005b0d04: andi $v0, $v0, 3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0d08: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b0d0c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b0d10: cvt.s.w $f0, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0d14: jal 0x1ae5c0
    *(float*)((s3) + 0xc4) = FPU_F0;  // Store float            // 0x005b0d18: swc1 $f0, 0xc4($s3)
    v1 = v0 & 0xffff;                                           // 0x005b0d1c: andi $v1, $v0, 0xffff
    a0 = s3 + 0xc0;                                             // 0x005b0d20: addiu $a0, $s3, 0xc0
    v1 = v1 & 0xf;                                              // 0x005b0d24: andi $v1, $v1, 0xf
    v0 = 0x3f80 << 16;                                          // 0x005b0d28: lui $v0, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b0d2c: mtc1 $v1, $f1
    a1 = sp + 0xb0;                                             // 0x005b0d30: addiu $a1, $sp, 0xb0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0d34: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b0d38: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0d3c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b0d40: add.s $f0, $f0, $f1
    func_001917f0();  // 1917f0                                 // 0x005b0d44: jal 0x1917f0
    *(float*)((s3) + 0xc8) = FPU_F0;  // Store float            // 0x005b0d48: swc1 $f0, 0xc8($s3)
label_0x5b0d4c:
    s0 = s0 + -1;                                               // 0x005b0d4c: addiu $s0, $s0, -1
    if (s0 != 0) goto label_0x5b0ae0;                           // 0x005b0d50: bnez $s0, 0x5b0ae0
    v1 = 4;                                                     // 0x005b0d54: addiu $v1, $zero, 4
    if (s4 != v1) goto label_0x5b0d80;                          // 0x005b0d58: bne $s4, $v1, 0x5b0d80
    /* nop */                                                   // 0x005b0d5c: nop 
    v0 = 1 << 16;                                               // 0x005b0d60: lui $v0, 1
    a1 = s5;                                                    // 0x005b0d64: move $a1, $s5
    a0 = 0;                                                     // 0x005b0d68: move $a0, $zero
    a2 = 0;                                                     // 0x005b0d6c: move $a2, $zero
    a3 = 0x2d;                                                  // 0x005b0d70: addiu $a3, $zero, 0x2d
    t0 = 0;                                                     // 0x005b0d74: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b0d78: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b0d7c: ori $t1, $v0, 0xa193
label_0x5b0d80:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005b0d80: ld $ra, 0xa0($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b0d84: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005b0d88: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005b0d8c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005b0d90: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005b0d94: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005b0d98: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b0d9c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b0da0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b0da4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b0da8: lq $s0, 0x10($sp)
    return;                                                     // 0x005b0dac: jr $ra
    sp = sp + 0x100;                                            // 0x005b0db0: addiu $sp, $sp, 0x100
}