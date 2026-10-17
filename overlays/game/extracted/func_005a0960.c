void func_005a0960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a0960: addiu $sp, $sp, -0x50
    a2 = 0x72 << 16;                                            // 0x005a0964: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a0968: sd $ra, 0x30($sp)
    a2 = 0x00719140;  // a2 + -0x6ec0                           // 0x005a096c: addiu $a2, $a2, -0x6ec0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a0970: sq $s1, 0x20($sp)
    a1 = sp + 0x40;                                             // 0x005a0974: addiu $a1, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a0978: sq $s0, 0x10($sp)
    v0 = 0xff;                                                  // 0x005a097c: addiu $v0, $zero, 0xff
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a0980: swc1 $f20, 0($sp)
    s1 = a0;                                                    // 0x005a0984: move $s1, $a0
    v1 = g_00719140;  // Global at 0x00719140                   // 0x005a0988: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005a098c: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x005a0990: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005a0994: swc1 $f0, 8($a1)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a0998: lhu $v1, 0x546($a0)
    v1 = v1 | 8;                                                // 0x005a099c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a09a0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a09a4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a09a8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a09b8;                           // 0x005a09ac: beqz $v0, 0x5a09b8
    /* nop */                                                   // 0x005a09b0: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a09b4: sb $zero, 0xa($s1)
label_0x5a09b8:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005a09b8: lbu $a1, 0xa($s1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005a09bc: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5a1194;                           // 0x005a09c0: beqz $at, 0x5a1194
    /* nop */                                                   // 0x005a09c4: nop 
    a0 = 0x75 << 16;                                            // 0x005a09c8: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x005a09cc: sll $v1, $a1, 2
    a0 = 0x00751c30;  // a0 + 0x1c30                            // 0x005a09d0: addiu $a0, $a0, 0x1c30
    v1 = v1 + a0;                                               // 0x005a09d4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a09d8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a09dc: jr $v1
    /* nop */                                                   // 0x005a09e0: nop 
    v0 = a1 + 1;                                                // 0x005a09e4: addiu $v0, $a1, 1
    v1 = 0x90;                                                  // 0x005a09e8: addiu $v1, $zero, 0x90
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a09ec: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005a09f0: move $a0, $s1
    v0 = 1;                                                     // 0x005a09f4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x005a09f8: sb $v1, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x005a09fc: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x005a0a00: sb $v0, 0xd14($s1)
    v0 = 2;                                                     // 0x005a0a04: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x005a0a08: move $a0, $s1
    func_001b8430();  // 1b8430                                 // 0x005a0a0c: jal 0x1b8430
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x005a0a10: sb $v0, 0x140($s1)
    func_00637370();  // 637370                                 // 0x005a0a14: jal 0x637370
    a0 = s1;                                                    // 0x005a0a18: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x005a0a1c: lbu $a0, 0x148($s1)
    v0 = 9;                                                     // 0x005a0a20: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x5a0a34;                          // 0x005a0a24: beq $a0, $v0, 0x5a0a34
    /* nop */                                                   // 0x005a0a28: nop 
    goto label_0x5a0a74;                                        // 0x005a0a2c: b 0x5a0a74
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x005a0a30: lbu $a1, 0x149($s1)
label_0x5a0a34:
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x005a0a34: lbu $a0, 0x14a($s1)
    v0 = 1;                                                     // 0x005a0a38: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5a0a54;                          // 0x005a0a3c: beq $a0, $v0, 0x5a0a54
    /* nop */                                                   // 0x005a0a40: nop 
    if (a0 == 0) goto label_0x5a0a54;                           // 0x005a0a44: beqz $a0, 0x5a0a54
    /* nop */                                                   // 0x005a0a48: nop 
    goto label_0x5a0a68;                                        // 0x005a0a4c: b 0x5a0a68
    v0 = *(int32_t*)((s1) + 0x11c);                             // 0x005a0a50: lw $v0, 0x11c($s1)
label_0x5a0a54:
    func_006372c0();  // 6372c0                                 // 0x005a0a54: jal 0x6372c0
    a1 = *(uint8_t*)((s1) + 0x14b);                             // 0x005a0a58: lbu $a1, 0x14b($s1)
    goto label_0x5a0a7c;                                        // 0x005a0a5c: b 0x5a0a7c
    /* nop */                                                   // 0x005a0a60: nop 
    v0 = *(int32_t*)((s1) + 0x11c);                             // 0x005a0a64: lw $v0, 0x11c($s1)
label_0x5a0a68:
    goto label_0x5a0a7c;                                        // 0x005a0a68: b 0x5a0a7c
    /* nop */                                                   // 0x005a0a6c: nop 
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x005a0a70: lbu $a1, 0x149($s1)
label_0x5a0a74:
    func_006372c0();  // 6372c0                                 // 0x005a0a74: jal 0x6372c0
    /* nop */                                                   // 0x005a0a78: nop 
label_0x5a0a7c:
    if (v0 != 0) goto label_0x5a0ae0;                           // 0x005a0a7c: bnez $v0, 0x5a0ae0
    /* nop */                                                   // 0x005a0a80: nop 
    FPU_F2 = *(float*)((s1) + 0x12c);  // Load float            // 0x005a0a84: lwc1 $f2, 0x12c($s1)
    v0 = sp + 0x40;                                             // 0x005a0a88: addiu $v0, $sp, 0x40
    FPU_F1 = *(float*)((s1) + 0x130);  // Load float            // 0x005a0a8c: lwc1 $f1, 0x130($s1)
    FPU_F0 = *(float*)((s1) + 0x134);  // Load float            // 0x005a0a90: lwc1 $f0, 0x134($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005a0a94: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005a0a98: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005a0a9c: swc1 $f0, 8($v0)
    func_00191e50();  // 191e50                                 // 0x005a0aa0: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x44);  // Load float            // 0x005a0aa4: lwc1 $f12, 0x44($sp)
    v0 = 0x3f80 << 16;                                          // 0x005a0aa8: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a0aac: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a0ab0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a0ab4: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5a0b34;                          // 0x005a0ab8: bc1t 0x5a0b34
    a0 = s1 + 0xa8;                                             // 0x005a0abc: addiu $a0, $s1, 0xa8
    FPU_F2 = *(float*)((s1) + 0xa8);  // Load float             // 0x005a0ac0: lwc1 $f2, 0xa8($s1)
    v0 = sp + 0x40;                                             // 0x005a0ac4: addiu $v0, $sp, 0x40
    FPU_F1 = *(float*)((s1) + 0xac);  // Load float             // 0x005a0ac8: lwc1 $f1, 0xac($s1)
    FPU_F0 = *(float*)((s1) + 0xb0);  // Load float             // 0x005a0acc: lwc1 $f0, 0xb0($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005a0ad0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005a0ad4: swc1 $f1, 4($v0)
    goto label_0x5a0b30;                                        // 0x005a0ad8: b 0x5a0b30
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005a0adc: swc1 $f0, 8($v0)
label_0x5a0ae0:
    v1 = *(int16_t*)((v0) + 0x92);                              // 0x005a0ae0: lh $v1, 0x92($v0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005a0ae4: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x40;                                             // 0x005a0ae8: addiu $a0, $sp, 0x40
    v0 = 0x4780 << 16;                                          // 0x005a0aec: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0af0: mtc1 $v0, $f0
    v0 = *(uint8_t*)((s1) + 0x14c);                             // 0x005a0af4: lbu $v0, 0x14c($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0af8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a0afc: dsra32 $v0, $v0, 0x10
    v0 = v0 << 8;                                               // 0x005a0b00: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x005a0b04: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x005a0b08: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a0b0c: mtc1 $v0, $f2
    /* nop */                                                   // 0x005a0b10: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005a0b14: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a0b18: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005a0b1c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005a0b20: nop 
    /* nop */                                                   // 0x005a0b24: nop 
    func_00191970();  // 191970                                 // 0x005a0b28: jal 0x191970
    /* nop */                                                   // 0x005a0b2c: nop 
label_0x5a0b30:
    a0 = s1 + 0xa8;                                             // 0x005a0b30: addiu $a0, $s1, 0xa8
label_0x5a0b34:
    func_00191ba0();  // 191ba0                                 // 0x005a0b34: jal 0x191ba0
    a1 = sp + 0x40;                                             // 0x005a0b38: addiu $a1, $sp, 0x40
    FPU_F20 = FPU_F0;                                           // 0x005a0b3c: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0b40: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0b44: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005a0b48: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5a0b68;                         // 0x005a0b4c: bc1f 0x5a0b68
    v0 = 0x4270 << 16;                                          // 0x005a0b50: lui $v0, 0x4270
    v0 = 0xc270 << 16;                                          // 0x005a0b54: lui $v0, 0xc270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0b58: mtc1 $v0, $f12
    goto label_0x5a0b70;                                        // 0x005a0b5c: b 0x5a0b70
    v0 = 1 << 16;                                               // 0x005a0b60: lui $v0, 1
    v0 = 0x4270 << 16;                                          // 0x005a0b64: lui $v0, 0x4270
label_0x5a0b68:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0b68: mtc1 $v0, $f12
    v0 = 1 << 16;                                               // 0x005a0b6c: lui $v0, 1
label_0x5a0b70:
    a0 = s1;                                                    // 0x005a0b70: move $a0, $s1
    a1 = 0x0001ffff;  // v0 | 0xffff                            // 0x005a0b74: ori $a1, $v0, 0xffff
    func_00632cc0();  // 632cc0                                 // 0x005a0b78: jal 0x632cc0
    a2 = 0;                                                     // 0x005a0b7c: move $a2, $zero
    s0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0b80: sltu $s0, $zero, $v0
    if (s0 == 0) goto label_0x5a0b9c;                           // 0x005a0b84: beqz $s0, 0x5a0b9c
    /* nop */                                                   // 0x005a0b88: nop 
    a0 = s1;                                                    // 0x005a0b8c: move $a0, $s1
    func_0055fb40();  // 55fb40                                 // 0x005a0b90: jal 0x55fb40
    a1 = 0x1ff;                                                 // 0x005a0b94: addiu $a1, $zero, 0x1ff
    s0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0b98: sltu $s0, $zero, $v0
label_0x5a0b9c:
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005a0b9c: lwc1 $f0, 0x40($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005a0ba0: mtc1 $zero, $f1
    /* nop */                                                   // 0x005a0ba4: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005a0ba8: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5a0bbc;                         // 0x005a0bac: bc1f 0x5a0bbc
    /* nop */                                                   // 0x005a0bb0: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x005a0bb4: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x005a0bb8: swc1 $f0, 0x40($sp)
label_0x5a0bbc:
    FPU_F13 = *(float*)((sp) + 0x48);  // Load float            // 0x005a0bbc: lwc1 $f13, 0x48($sp)
    func_00191f30();  // 191f30                                 // 0x005a0bc0: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x40);  // Load float            // 0x005a0bc4: lwc1 $f12, 0x40($sp)
    func_00191ca0();  // 191ca0                                 // 0x005a0bc8: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x005a0bcc: mov.s $f12, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0bd0: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0bd4: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005a0bd8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5a0bf0;                         // 0x005a0bdc: bc1f 0x5a0bf0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005a0be0: sh $v0, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005a0be4: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x005a0be8: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005a0bec: sh $v0, 0x92($s1)
label_0x5a0bf0:
    if (s0 == 0) goto label_0x5a0c34;                           // 0x005a0bf0: beqz $s0, 0x5a0c34
    /* nop */                                                   // 0x005a0bf4: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0bf8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0bfc: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005a0c00: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5a0c18;                         // 0x005a0c04: bc1f 0x5a0c18
    a1 = 0x1022;                                                // 0x005a0c08: addiu $a1, $zero, 0x1022
    goto label_0x5a0c18;                                        // 0x005a0c0c: b 0x5a0c18
    a1 = 0x1021;                                                // 0x005a0c10: addiu $a1, $zero, 0x1021
    a1 = 0x1022;                                                // 0x005a0c14: addiu $a1, $zero, 0x1022
label_0x5a0c18:
    v0 = 0x4120 << 16;                                          // 0x005a0c18: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0c1c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0c20: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0c24: jal 0x5a4bf0
    a0 = s1;                                                    // 0x005a0c28: move $a0, $s1
    goto label_0x5a1198;                                        // 0x005a0c2c: b 0x5a1198
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a0c30: ld $ra, 0x30($sp)
label_0x5a0c34:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0c34: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0c38: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005a0c3c: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x5a0c4c;                          // 0x005a0c40: bc1t 0x5a0c4c
    v0 = 1;                                                     // 0x005a0c44: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005a0c48: move $v0, $zero
label_0x5a0c4c:
    v0 = v0 ^ 1;                                                // 0x005a0c4c: xori $v0, $v0, 1
    a0 = s1;                                                    // 0x005a0c50: move $a0, $s1
    func_005a6ee0();  // 5a6ee0                                 // 0x005a0c54: jal 0x5a6ee0
    a1 = v0 & 0xff;                                             // 0x005a0c58: andi $a1, $v0, 0xff
    *(uint16_t*)((s1) + 0xc42) = v0;                            // 0x005a0c5c: sh $v0, 0xc42($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0c60: mtc1 $zero, $f12
    a1 = *(int16_t*)((s1) + 0xc42);                             // 0x005a0c64: lh $a1, 0xc42($s1)
    v0 = 0x4120 << 16;                                          // 0x005a0c68: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0c6c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0c70: jal 0x5a4bf0
    a0 = s1;                                                    // 0x005a0c74: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x005a0c78: jal 0x55efb0
    a0 = s1;                                                    // 0x005a0c7c: move $a0, $s1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0c80: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0c84: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005a0c88: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x5a0c98;                          // 0x005a0c8c: bc1t 0x5a0c98
    v1 = 1;                                                     // 0x005a0c90: addiu $v1, $zero, 1
    v1 = 0;                                                     // 0x005a0c94: move $v1, $zero
label_0x5a0c98:
    v1 = v1 ^ 1;                                                // 0x005a0c98: xori $v1, $v1, 1
    goto label_0x5a1194;                                        // 0x005a0c9c: b 0x5a1194
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005a0ca0: sb $v1, 0xb($s1)
    v1 = a1 + 1;                                                // 0x005a0ca4: addiu $v1, $a1, 1
    v0 = 0x72 << 16;                                            // 0x005a0ca8: lui $v0, 0x72
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a0cac: sb $v1, 0xa($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0cb0: mtc1 $zero, $f0
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0cb4: lbu $v1, 0xb($s1)
    FPU_F3 = *(float*)((s1) + 0x1ec);  // Load float            // 0x005a0cb8: lwc1 $f3, 0x1ec($s1)
    v0 = 0x00718e80;  // v0 + -0x7180                           // 0x005a0cbc: addiu $v0, $v0, -0x7180
    a0 = v1 + 2;                                                // 0x005a0cc0: addiu $a0, $v1, 2
    v1 = a0 << 2;                                               // 0x005a0cc4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005a0cc8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005a0ccc: sll $v1, $v1, 2
    FPU_cond = (FPU_F0 == FPU_F3);                              // 0x005a0cd0: c.eq.s $f0, $f3
    if (!FPU_cond) goto label_0x5a0ce0;                         // 0x005a0cd4: bc1f 0x5a0ce0
    a0 = v0 + v1;                                               // 0x005a0cd8: addu $a0, $v0, $v1
    FPU_F3 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005a0cdc: lwc1 $f3, 0x1e8($s1)
label_0x5a0ce0:
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005a0ce0: lwc1 $f0, 0($a0)
    at = 0x31 << 16;                                            // 0x005a0ce4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a0ce8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5a0d10;                           // 0x005a0cec: beqz $v0, 0x5a0d10
    FPU_F3 = FPU_F3 - FPU_F0;                                   // 0x005a0cf0: sub.s $f3, $f3, $f0
    v0 = 0x4000 << 16;                                          // 0x005a0cf4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0cf8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a0cfc: nop 
    FPU_F3 = FPU_F3 / FPU_F0;                                   // 0x005a0d00: div.s $f3, $f3, $f0
    /* nop */                                                   // 0x005a0d04: nop 
    /* nop */                                                   // 0x005a0d08: nop 
    /* nop */                                                   // 0x005a0d0c: nop 
label_0x5a0d10:
    v0 = 0x4000 << 16;                                          // 0x005a0d10: lui $v0, 0x4000
    *(uint32_t*)((s1) + 0xc0) = 0;                              // 0x005a0d14: sw $zero, 0xc0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0d18: mtc1 $v0, $f0
    at = 0x31 << 16;                                            // 0x005a0d1c: lui $at, 0x31
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x005a0d20: lwc1 $f2, 4($a0)
    v1 = 1;                                                     // 0x005a0d24: addiu $v1, $zero, 1
    FPU_F1 = FPU_F3 / FPU_F0;                                   // 0x005a0d28: div.s $f1, $f3, $f0
    v0 = 2;                                                     // 0x005a0d2c: addiu $v0, $zero, 2
    FPU_F0 = FPU_F2 / FPU_F3;                                   // 0x005a0d30: div.s $f0, $f2, $f3
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x005a0d34: swc1 $f0, 0xc8($s1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005a0d38: lwc1 $f0, 8($a0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a0d3c: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0xc4) = FPU_F0;  // Store float            // 0x005a0d40: swc1 $f0, 0xc4($s1)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x005a0d44: lwc1 $f0, 0xc($a0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a0d48: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x005a0d4c: movz $v1, $v0, $a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a0d50: mtc1 $v1, $f1
    /* nop */                                                   // 0x005a0d54: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a0d58: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a0d5c: div.s $f0, $f0, $f1
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x005a0d60: swc1 $f0, 0xd4($s1)
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0d64: lbu $a2, 0xb($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a0d68: lui $v0, 0x3f80
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005a0d6c: lhu $v1, 0x546($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0d70: mtc1 $v0, $f12
    a1 = 0x72 << 16;                                            // 0x005a0d74: lui $a1, 0x72
    a0 = s1;                                                    // 0x005a0d78: move $a0, $s1
    a1 = 0x00718e80;  // a1 + -0x7180                           // 0x005a0d7c: addiu $a1, $a1, -0x7180
    a2 = a2 + 2;                                                // 0x005a0d80: addiu $a2, $a2, 2
    v0 = v1 | 0xa;                                              // 0x005a0d84: ori $v0, $v1, 0xa
    v1 = a2 << 2;                                               // 0x005a0d88: sll $v1, $a2, 2
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x005a0d8c: sh $v0, 0x546($s1)
    v1 = v1 + a2;                                               // 0x005a0d90: addu $v1, $v1, $a2
    v0 = v1 << 2;                                               // 0x005a0d94: sll $v0, $v1, 2
    func_0055eb00();  // 55eb00                                 // 0x005a0d98: jal 0x55eb00
    s0 = a1 + v0;                                               // 0x005a0d9c: addu $s0, $a1, $v0
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005a0da0: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4080 << 16;                                          // 0x005a0da4: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0da8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a0dac: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a0db0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5a0e64;                          // 0x005a0db4: bc1t 0x5a0e64
    a0 = s1 + 0x38;                                             // 0x005a0db8: addiu $a0, $s1, 0x38
    FPU_F2 = *(float*)((s1) + 0xc0);  // Load float             // 0x005a0dbc: lwc1 $f2, 0xc0($s1)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x005a0dc0: lwc1 $f1, 0xc4($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a0dc4: lwc1 $f0, 0xc8($s1)
    *(float*)((s1) + 0xd8) = FPU_F2;  // Store float            // 0x005a0dc8: swc1 $f2, 0xd8($s1)
    *(float*)((s1) + 0xdc) = FPU_F1;  // Store float            // 0x005a0dcc: swc1 $f1, 0xdc($s1)
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x005a0dd0: swc1 $f0, 0xe0($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0dd4: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x5a0df4;                           // 0x005a0dd8: beqz $v0, 0x5a0df4
    v0 = 0xbf80 << 16;                                          // 0x005a0ddc: lui $v0, 0xbf80
    v0 = 0x3f80 << 16;                                          // 0x005a0de0: lui $v0, 0x3f80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a0de4: mtc1 $v0, $f2
    goto label_0x5a0dfc;                                        // 0x005a0de8: b 0x5a0dfc
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x005a0dec: lwc1 $f1, 0xe0($s1)
    v0 = 0xbf80 << 16;                                          // 0x005a0df0: lui $v0, 0xbf80
label_0x5a0df4:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a0df4: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x005a0df8: lwc1 $f1, 0xe0($s1)
label_0x5a0dfc:
    at = 0x31 << 16;                                            // 0x005a0dfc: lui $at, 0x31
    v1 = 1;                                                     // 0x005a0e00: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x005a0e04: addiu $v0, $zero, 2
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a0e08: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a0e0c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a0e10: mul.s $f1, $f1, $f2
    *(float*)((s1) + 0xe0) = FPU_F1;  // Store float            // 0x005a0e14: swc1 $f1, 0xe0($s1)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a0e18: lbu $a0, 0x37ac($at)
    FPU_F2 = *(float*)((s0) + 8);  // Load float                // 0x005a0e1c: lwc1 $f2, 8($s0)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x005a0e20: lwc1 $f1, 0xc4($s1)
    if (a0 == 0) v1 = v0;                                       // 0x005a0e24: movz $v1, $v0, $a0
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005a0e28: mtc1 $v1, $f3
    /* nop */                                                   // 0x005a0e2c: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005a0e30: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x005a0e34: div.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005a0e38: sub.s $f1, $f1, $f2
    *(float*)((s1) + 0xc4) = FPU_F1;  // Store float            // 0x005a0e3c: swc1 $f1, 0xc4($s1)
    FPU_F2 = *(float*)((s1) + 0xd4);  // Load float             // 0x005a0e40: lwc1 $f2, 0xd4($s1)
    FPU_F1 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a0e44: lwc1 $f1, 0xc8($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005a0e48: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a0e4c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5a0e60;                         // 0x005a0e50: bc1f 0x5a0e60
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x005a0e54: swc1 $f1, 0xc8($s1)
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x005a0e58: swc1 $f0, 0xc8($s1)
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x005a0e5c: swc1 $f0, 0xd4($s1)
label_0x5a0e60:
    a0 = s1 + 0x38;                                             // 0x005a0e60: addiu $a0, $s1, 0x38
label_0x5a0e64:
    a1 = sp + 0x4f;                                             // 0x005a0e64: addiu $a1, $sp, 0x4f
    func_005f2b60();  // 5f2b60                                 // 0x005a0e68: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005a0e6c: addiu $a2, $zero, 0xff
    FPU_F3 = *(float*)((gp) + -0x7fac);  // Load float          // 0x005a0e70: lwc1 $f3, -0x7fac($gp)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005a0e74: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x005a0e78: lwc1 $f1, 0xc4($s1)
    FPU_F3 = FPU_F0 - FPU_F3;                                   // 0x005a0e7c: sub.s $f3, $f0, $f3
    FPU_F0 = FPU_F2 + FPU_F1;                                   // 0x005a0e80: add.s $f0, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x005a0e84: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x5a0ec0;                         // 0x005a0e88: bc1f 0x5a0ec0
    /* nop */                                                   // 0x005a0e8c: nop 
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005a0e90: lhu $v1, 0x546($s1)
    v1 = v1 & 0xfffd;                                           // 0x005a0e94: andi $v1, $v1, 0xfffd
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005a0e98: sh $v1, 0x546($s1)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005a0e9c: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s1) + 0x1ec);  // Load float            // 0x005a0ea0: lwc1 $f0, 0x1ec($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a0ea4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5a0ec0;                          // 0x005a0ea8: bc1t 0x5a0ec0
    /* nop */                                                   // 0x005a0eac: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005a0eb0: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005a0eb4: addiu $v1, $v1, 1
    goto label_0x5a1194;                                        // 0x005a0eb8: b 0x5a1194
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a0ebc: sb $v1, 0xa($s1)
label_0x5a0ec0:
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0ec0: lbu $v1, 0xb($s1)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005a0ec4: sltu $v1, $zero, $v1
    a0 = v1 ^ 1;                                                // 0x005a0ec8: xori $a0, $v1, 1
    if (a0 == 0) goto label_0x5a0ee4;                           // 0x005a0ecc: beqz $a0, 0x5a0ee4
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005a0ed0: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4180 << 16;                                          // 0x005a0ed4: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a0ed8: mtc1 $v1, $f0
    goto label_0x5a0eec;                                        // 0x005a0edc: b 0x5a0eec
    /* nop */                                                   // 0x005a0ee0: nop 
label_0x5a0ee4:
    v1 = 0x4160 << 16;                                          // 0x005a0ee4: lui $v1, 0x4160
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a0ee8: mtc1 $v1, $f0
label_0x5a0eec:
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005a0eec: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5a1194;                         // 0x005a0ef0: bc1f 0x5a1194
    /* nop */                                                   // 0x005a0ef4: nop 
    if (a0 == 0) goto label_0x5a0f14;                           // 0x005a0ef8: beqz $a0, 0x5a0f14
    v0 = 0x4270 << 16;                                          // 0x005a0efc: lui $v0, 0x4270
    v0 = 0xc270 << 16;                                          // 0x005a0f00: lui $v0, 0xc270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0f04: mtc1 $v0, $f12
    goto label_0x5a0f1c;                                        // 0x005a0f08: b 0x5a0f1c
    v0 = 1 << 16;                                               // 0x005a0f0c: lui $v0, 1
    v0 = 0x4270 << 16;                                          // 0x005a0f10: lui $v0, 0x4270
label_0x5a0f14:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0f14: mtc1 $v0, $f12
    v0 = 1 << 16;                                               // 0x005a0f18: lui $v0, 1
label_0x5a0f1c:
    a0 = s1;                                                    // 0x005a0f1c: move $a0, $s1
    a1 = 0x0001ffff;  // v0 | 0xffff                            // 0x005a0f20: ori $a1, $v0, 0xffff
    func_00632cc0();  // 632cc0                                 // 0x005a0f24: jal 0x632cc0
    a2 = 0;                                                     // 0x005a0f28: move $a2, $zero
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0f2c: sltu $v1, $zero, $v0
    if (v1 == 0) goto label_0x5a0f48;                           // 0x005a0f30: beqz $v1, 0x5a0f48
    /* nop */                                                   // 0x005a0f34: nop 
    a0 = s1;                                                    // 0x005a0f38: move $a0, $s1
    func_0055fb40();  // 55fb40                                 // 0x005a0f3c: jal 0x55fb40
    a1 = 0x1ff;                                                 // 0x005a0f40: addiu $a1, $zero, 0x1ff
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0f44: sltu $v1, $zero, $v0
label_0x5a0f48:
    if (v1 == 0) goto label_0x5a1194;                           // 0x005a0f48: beqz $v1, 0x5a1194
    /* nop */                                                   // 0x005a0f4c: nop 
    v0 = 1;                                                     // 0x005a0f50: addiu $v0, $zero, 1
    a1 = 0x1022;                                                // 0x005a0f54: addiu $a1, $zero, 0x1022
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a0f58: sb $v0, 0xa($s1)
    v1 = 0x1021;                                                // 0x005a0f5c: addiu $v1, $zero, 0x1021
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0f60: lbu $a2, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x005a0f64: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0f68: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005a0f6c: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0f70: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0f74: jal 0x5a4bf0
    if (a2 == 0) a1 = v1;                                       // 0x005a0f78: movz $a1, $v1, $a2
    goto label_0x5a1194;                                        // 0x005a0f7c: b 0x5a1194
    /* nop */                                                   // 0x005a0f80: nop 
    v0 = a1 + 1;                                                // 0x005a0f84: addiu $v0, $a1, 1
    a2 = 0x72 << 16;                                            // 0x005a0f88: lui $a2, 0x72
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a0f8c: sb $v0, 0xa($s1)
    a1 = 0x1040;                                                // 0x005a0f90: addiu $a1, $zero, 0x1040
    a3 = *(uint8_t*)((s1) + 0xb);                               // 0x005a0f94: lbu $a3, 0xb($s1)
    v1 = 0x1042;                                                // 0x005a0f98: addiu $v1, $zero, 0x1042
    v0 = 0x4120 << 16;                                          // 0x005a0f9c: lui $v0, 0x4120
    a2 = 0x00718e80;  // a2 + -0x7180                           // 0x005a0fa0: addiu $a2, $a2, -0x7180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0fa4: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x005a0fa8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0fac: mtc1 $zero, $f12
    if (a3 == 0) a1 = v1;                                       // 0x005a0fb0: movz $a1, $v1, $a3
    v1 = a3 + 2;                                                // 0x005a0fb4: addiu $v1, $a3, 2
    a1 = (int64_t)a1 << 0x30;                                   // 0x005a0fb8: dsll32 $a1, $a1, 0x10
    v0 = v1 << 2;                                               // 0x005a0fbc: sll $v0, $v1, 2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a0fc0: dsra32 $a1, $a1, 0x10
    v0 = v0 + v1;                                               // 0x005a0fc4: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005a0fc8: sll $v0, $v0, 2
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0fcc: jal 0x5a4bf0
    s0 = a2 + v0;                                               // 0x005a0fd0: addu $s0, $a2, $v0
    at = 0x31 << 16;                                            // 0x005a0fd4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a0fd8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5a1008;                           // 0x005a0fdc: beqz $v0, 0x5a1008
    /* nop */                                                   // 0x005a0fe0: nop 
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x005a0fe4: lwc1 $f0, 0x10($s0)
    v0 = 0x4000 << 16;                                          // 0x005a0fe8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a0fec: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a0ff0: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a0ff4: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a0ff8: nop 
    /* nop */                                                   // 0x005a0ffc: nop 
    goto label_0x5a100c;                                        // 0x005a1000: b 0x5a100c
    /* nop */                                                   // 0x005a1004: nop 
label_0x5a1008:
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x005a1008: lwc1 $f0, 0x10($s0)
label_0x5a100c:
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a100c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a1010: mfc1 $v0, $f0
    /* nop */                                                   // 0x005a1014: nop 
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005a1018: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005a101c: lh $v0, 0xc($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1020: lwc1 $f0, 0xc8($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1024: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a1028: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a102c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x005a1030: div.s $f1, $f0, $f1
    *(float*)((s1) + 0xd4) = FPU_F1;  // Store float            // 0x005a1034: swc1 $f1, 0xd4($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1038: lwc1 $f0, 0xc8($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a103c: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x005a1040: swc1 $f0, 0xc8($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005a1044: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x5a1064;                           // 0x005a1048: beqz $v0, 0x5a1064
    v0 = 0xbf80 << 16;                                          // 0x005a104c: lui $v0, 0xbf80
    v0 = 0x3f80 << 16;                                          // 0x005a1050: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1054: mtc1 $v0, $f1
    goto label_0x5a106c;                                        // 0x005a1058: b 0x5a106c
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a105c: lwc1 $f0, 0xc8($s1)
    v0 = 0xbf80 << 16;                                          // 0x005a1060: lui $v0, 0xbf80
label_0x5a1064:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1064: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1068: lwc1 $f0, 0xc8($s1)
label_0x5a106c:
    at = 0x31 << 16;                                            // 0x005a106c: lui $at, 0x31
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a1070: mul.s $f0, $f0, $f1
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x005a1074: swc1 $f0, 0xe0($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005a1078: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x005a107c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005a1080: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x005a1084: lh $v0, 0x544($s1)
    v0 = v0 | 1;                                                // 0x005a1088: ori $v0, $v0, 1
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x005a108c: sh $v0, 0x544($s1)
    *(uint32_t*)((s1) + 0xba8) = 0;                             // 0x005a1090: sw $zero, 0xba8($s1)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a1094: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5a10c4;                           // 0x005a1098: beqz $v0, 0x5a10c4
    /* nop */                                                   // 0x005a109c: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005a10a0: lwc1 $f0, 0x1e8($s1)
    v0 = 0x4000 << 16;                                          // 0x005a10a4: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a10a8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a10ac: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x005a10b0: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x005a10b4: nop 
    /* nop */                                                   // 0x005a10b8: nop 
    goto label_0x5a10c8;                                        // 0x005a10bc: b 0x5a10c8
    /* nop */                                                   // 0x005a10c0: nop 
label_0x5a10c4:
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005a10c4: lwc1 $f1, 0x1e8($s1)
label_0x5a10c8:
    v0 = 0x3f80 << 16;                                          // 0x005a10c8: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x005a10cc: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a10d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a10d4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a10d8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a10dc: nop 
    /* nop */                                                   // 0x005a10e0: nop 
    func_005b0620();  // 5b0620                                 // 0x005a10e4: jal 0x5b0620
    *(float*)((s1) + 0xbac) = FPU_F0;  // Store float           // 0x005a10e8: swc1 $f0, 0xbac($s1)
    goto label_0x5a1194;                                        // 0x005a10ec: b 0x5a1194
    /* nop */                                                   // 0x005a10f0: nop 
    v0 = 0x3f80 << 16;                                          // 0x005a10f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a10f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a10fc: jal 0x55eb00
    a0 = s1;                                                    // 0x005a1100: move $a0, $s1
    if (v0 == 0) goto label_0x5a1118;                           // 0x005a1104: beqz $v0, 0x5a1118
    /* nop */                                                   // 0x005a1108: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005a110c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005a1110: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a1114: sb $v1, 0xa($s1)
label_0x5a1118:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005a1118: lh $v1, 0xc($s1)
    if (v1 == 0) goto label_0x5a1194;                           // 0x005a111c: beqz $v1, 0x5a1194
    /* nop */                                                   // 0x005a1120: nop 
    v1 = v1 + -1;                                               // 0x005a1124: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005a1128: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a112c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a1130: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x5a1144;                           // 0x005a1134: beqz $v1, 0x5a1144
    /* nop */                                                   // 0x005a1138: nop 
    goto label_0x5a1148;                                        // 0x005a113c: b 0x5a1148
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x005a1140: lwc1 $f1, 0xd4($s1)
label_0x5a1144:
    FPU_F1 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1144: lwc1 $f1, 0xc8($s1)
label_0x5a1148:
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1148: lwc1 $f0, 0xc8($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a114c: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x005a1150: swc1 $f0, 0xc8($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005a1154: lbu $v1, 0xb($s1)
    if (v1 == 0) goto label_0x5a1174;                           // 0x005a1158: beqz $v1, 0x5a1174
    v1 = 0xbf80 << 16;                                          // 0x005a115c: lui $v1, 0xbf80
    v1 = 0x3f80 << 16;                                          // 0x005a1160: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a1164: mtc1 $v1, $f1
    goto label_0x5a117c;                                        // 0x005a1168: b 0x5a117c
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a116c: lwc1 $f0, 0xc8($s1)
    v1 = 0xbf80 << 16;                                          // 0x005a1170: lui $v1, 0xbf80
label_0x5a1174:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a1174: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005a1178: lwc1 $f0, 0xc8($s1)
label_0x5a117c:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a117c: mul.s $f0, $f0, $f1
    goto label_0x5a1194;                                        // 0x005a1180: b 0x5a1194
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x005a1184: swc1 $f0, 0xe0($s1)
    a0 = s1;                                                    // 0x005a1188: move $a0, $s1
    func_0063c500();  // 63c500                                 // 0x005a118c: jal 0x63c500
    a1 = 0;                                                     // 0x005a1190: move $a1, $zero
label_0x5a1194:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1194: ld $ra, 0x30($sp)
label_0x5a1198:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a1198: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a119c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a11a0: lq $s0, 0x10($sp)
    return;                                                     // 0x005a11a4: jr $ra
    sp = sp + 0x50;                                             // 0x005a11a8: addiu $sp, $sp, 0x50
}