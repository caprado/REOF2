void func_00345ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x210;                                           // 0x00345ac0: addiu $sp, $sp, -0x210
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x00345ac4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x00345ac8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00345acc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00345ad0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00345ad4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00345ad8: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x00345adc: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00345ae0: sq $s3, 0x40($sp)
    a0 = 1;                                                     // 0x00345ae4: addiu $a0, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00345ae8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00345aec: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00345af0: sq $s0, 0x10($sp)
    func_0068cd80();  // 68cd80                                 // 0x00345af4: jal 0x68cd80
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00345af8: swc1 $f20, 0($sp)
    func_00348370();  // 348370                                 // 0x00345afc: jal 0x348370
    /* nop */                                                   // 0x00345b00: nop 
    s0 = *(int32_t*)((s5) + 0x1f4);                             // 0x00345b04: lw $s0, 0x1f4($s5)
    s4 = *(int32_t*)((s0) + 0x18);                              // 0x00345b08: lw $s4, 0x18($s0)
    func_0018fba0();  // 18fba0                                 // 0x00345b0c: jal 0x18fba0
    a0 = sp + 0x180;                                            // 0x00345b10: addiu $a0, $sp, 0x180
    a0 = 0x5f;                                                  // 0x00345b14: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00345b18: jal 0x1aefd0
    a1 = 5;                                                     // 0x00345b1c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00345b20: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00345b24: jal 0x1aefd0
    a1 = 0;                                                     // 0x00345b28: move $a1, $zero
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x00345b2c: lw $v0, 0x200($s5)
    v0 = v0 & 0x200;                                            // 0x00345b30: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x345b9c;                           // 0x00345b34: beqz $v0, 0x345b9c
    /* nop */                                                   // 0x00345b38: nop 
    FPU_F3 = *(float*)((s5) + 0x218);  // Load float            // 0x00345b3c: lwc1 $f3, 0x218($s5)
    a0 = sp + 0x100;                                            // 0x00345b40: addiu $a0, $sp, 0x100
    FPU_F2 = *(float*)((s5) + 0x228);  // Load float            // 0x00345b44: lwc1 $f2, 0x228($s5)
    FPU_F1 = *(float*)((s5) + 0x21c);  // Load float            // 0x00345b48: lwc1 $f1, 0x21c($s5)
    FPU_F0 = *(float*)((s5) + 0x22c);  // Load float            // 0x00345b4c: lwc1 $f0, 0x22c($s5)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00345b50: mtc1 $zero, $f20
    /* nop */                                                   // 0x00345b54: nop 
    FPU_F14 = FPU_F20;                                          // 0x00345b58: mov.s $f14, $f20
    FPU_F12 = FPU_F3 + FPU_F2;                                  // 0x00345b5c: add.s $f12, $f3, $f2
    func_0018fcc0();  // 18fcc0                                 // 0x00345b60: jal 0x18fcc0
    FPU_F13 = FPU_F1 + FPU_F0;                                  // 0x00345b64: add.s $f13, $f1, $f0
    FPU_F14 = *(float*)((s5) + 0x230);  // Load float           // 0x00345b68: lwc1 $f14, 0x230($s5)
    a0 = sp + 0x100;                                            // 0x00345b6c: addiu $a0, $sp, 0x100
    FPU_F12 = FPU_F20;                                          // 0x00345b70: mov.s $f12, $f20
    func_00190080();  // 190080                                 // 0x00345b74: jal 0x190080
    FPU_F13 = FPU_F12;                                          // 0x00345b78: mov.s $f13, $f12
    FPU_F12 = *(float*)((s5) + 0x220);  // Load float           // 0x00345b7c: lwc1 $f12, 0x220($s5)
    v0 = 0x3f80 << 16;                                          // 0x00345b80: lui $v0, 0x3f80
    FPU_F13 = *(float*)((s5) + 0x224);  // Load float           // 0x00345b84: lwc1 $f13, 0x224($s5)
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00345b88: mtc1 $v0, $f14
    func_0018fd90();  // 18fd90                                 // 0x00345b8c: jal 0x18fd90
    a0 = sp + 0x100;                                            // 0x00345b90: addiu $a0, $sp, 0x100
    goto label_0x345bcc;                                        // 0x00345b94: b 0x345bcc
    a1 = sp + 0x100;                                            // 0x00345b98: addiu $a1, $sp, 0x100
label_0x345b9c:
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00345b9c: mtc1 $zero, $f20
    a0 = sp + 0x100;                                            // 0x00345ba0: addiu $a0, $sp, 0x100
    FPU_F12 = FPU_F20;                                          // 0x00345ba4: mov.s $f12, $f20
    FPU_F13 = FPU_F20;                                          // 0x00345ba8: mov.s $f13, $f20
    func_0018fcc0();  // 18fcc0                                 // 0x00345bac: jal 0x18fcc0
    FPU_F14 = FPU_F20;                                          // 0x00345bb0: mov.s $f14, $f20
    FPU_F12 = FPU_F20;                                          // 0x00345bb4: mov.s $f12, $f20
    a0 = sp + 0x100;                                            // 0x00345bb8: addiu $a0, $sp, 0x100
    FPU_F13 = FPU_F12;                                          // 0x00345bbc: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x00345bc0: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00345bc4: mov.s $f14, $f12
    a1 = sp + 0x100;                                            // 0x00345bc8: addiu $a1, $sp, 0x100
label_0x345bcc:
    func_001aefd0();  // 1aefd0                                 // 0x00345bcc: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x00345bd0: addiu $a0, $zero, 0x19
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x00345bd4: lw $v0, 0x200($s5)
    v0 = v0 & 0x400;                                            // 0x00345bd8: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x345bf8;                           // 0x00345bdc: beqz $v0, 0x345bf8
    a0 = 4;                                                     // 0x00345be0: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x00345be4: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00345be8: jal 0x1aea70
    a1 = 1;                                                     // 0x00345bec: addiu $a1, $zero, 1
    goto label_0x345c04;                                        // 0x00345bf0: b 0x345c04
    v1 = *(int8_t*)(s5);                                        // 0x00345bf4: lb $v1, 0($s5)
label_0x345bf8:
    func_001aea70();  // 1aea70                                 // 0x00345bf8: jal 0x1aea70
    a1 = 5;                                                     // 0x00345bfc: addiu $a1, $zero, 5
    v1 = *(int8_t*)(s5);                                        // 0x00345c00: lb $v1, 0($s5)
label_0x345c04:
    if (v1 == 0) goto label_0x346374;                           // 0x00345c04: beqz $v1, 0x346374
    /* nop */                                                   // 0x00345c08: nop 
    v1 = *(int8_t*)((s5) + 1);                                  // 0x00345c0c: lb $v1, 1($s5)
    if (v1 == 0) goto label_0x346374;                           // 0x00345c10: beqz $v1, 0x346374
    /* nop */                                                   // 0x00345c14: nop 
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x00345c18: lw $v1, 0x200($s5)
    a0 = v1 & 0x8000;                                           // 0x00345c1c: andi $a0, $v1, 0x8000
    if (a0 == 0) goto label_0x346374;                           // 0x00345c20: beqz $a0, 0x346374
    t0 = v1 & 0x4000;                                           // 0x00345c24: andi $t0, $v1, 0x4000
    if (t0 == 0) goto label_0x345c38;                           // 0x00345c28: beqz $t0, 0x345c38
    /* nop */                                                   // 0x00345c2c: nop 
    goto label_0x345c58;                                        // 0x00345c30: b 0x345c58
    a0 = *(uint8_t*)((s5) + 0x30);                              // 0x00345c34: lbu $a0, 0x30($s5)
label_0x345c38:
    a1 = *(int16_t*)((s5) + 0x23a);                             // 0x00345c38: lh $a1, 0x23a($s5)
    a0 = *(uint8_t*)((s5) + 0x30);                              // 0x00345c3c: lbu $a0, 0x30($s5)
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x00345c40: lw $a2, 0x18($s0)
    a1 = a1 << 5;                                               // 0x00345c44: sll $a1, $a1, 5
    a0 = a0 << 1;                                               // 0x00345c48: sll $a0, $a0, 1
    a1 = a1 + a2;                                               // 0x00345c4c: addu $a1, $a1, $a2
    a0 = a0 + a1;                                               // 0x00345c50: addu $a0, $a0, $a1
    a0 = *(int16_t*)((a0) + 0x1024);                            // 0x00345c54: lh $a0, 0x1024($a0)
label_0x345c58:
    a3 = (int64_t)a0 << 0x30;                                   // 0x00345c58: dsll32 $a3, $a0, 0x10
    a1 = *(int32_t*)((s4) + 0x808);                             // 0x00345c5c: lw $a1, 0x808($s4)
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00345c60: dsra32 $a3, $a3, 0x10
    a0 = -1;                                                    // 0x00345c64: addiu $a0, $zero, -1
    a2 = a3 << 3;                                               // 0x00345c68: sll $a2, $a3, 3
    a2 = a2 + a3;                                               // 0x00345c6c: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x00345c70: sll $a2, $a2, 1
    a2 = a2 + a3;                                               // 0x00345c74: addu $a2, $a2, $a3
    s1 = a2 << 3;                                               // 0x00345c78: sll $s1, $a2, 3
    a1 = a1 + s1;                                               // 0x00345c7c: addu $a1, $a1, $s1
    a1 = *(int32_t*)(a1);                                       // 0x00345c80: lw $a1, 0($a1)
    if (a1 == a0) goto label_0x346374;                          // 0x00345c84: beq $a1, $a0, 0x346374
    /* nop */                                                   // 0x00345c88: nop 
    if (a1 == 0) goto label_0x346374;                           // 0x00345c8c: beqz $a1, 0x346374
    /* nop */                                                   // 0x00345c90: nop 
    if (t0 == 0) goto label_0x345e1c;                           // 0x00345c94: beqz $t0, 0x345e1c
    v0 = -1;                                                    // 0x00345c98: addiu $v0, $zero, -1
    v0 = v1 & 0x40;                                             // 0x00345c9c: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x345e18;                           // 0x00345ca0: beqz $v0, 0x345e18
    /* nop */                                                   // 0x00345ca4: nop 
    FPU_F1 = *(float*)((s5) + 0x214);  // Load float            // 0x00345ca8: lwc1 $f1, 0x214($s5)
    v0 = 0x437f << 16;                                          // 0x00345cac: lui $v0, 0x437f
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00345cb0: mtc1 $v0, $f2
    v0 = 0x4f00 << 16;                                          // 0x00345cb4: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00345cb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00345cbc: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00345cc0: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00345cc4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x345ce0;                          // 0x00345cc8: bc1t 0x345ce0
    /* nop */                                                   // 0x00345ccc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345cd0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345cd4: mfc1 $v1, $f1
    goto label_0x345cfc;                                        // 0x00345cd8: b 0x345cfc
    v1 = v1 << 0x18;                                            // 0x00345cdc: sll $v1, $v1, 0x18
label_0x345ce0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00345ce0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00345ce4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345ce8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345cec: mfc1 $v1, $f1
    /* nop */                                                   // 0x00345cf0: nop 
    v1 = v1 | v0;                                               // 0x00345cf4: or $v1, $v1, $v0
    v1 = v1 << 0x18;                                            // 0x00345cf8: sll $v1, $v1, 0x18
label_0x345cfc:
    v0 = 0x437f << 16;                                          // 0x00345cfc: lui $v0, 0x437f
    *(uint32_t*)((sp) + 0x20c) = v1;                            // 0x00345d00: sw $v1, 0x20c($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00345d04: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s5) + 0x208);  // Load float            // 0x00345d08: lwc1 $f1, 0x208($s5)
    v0 = 0x4f00 << 16;                                          // 0x00345d0c: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00345d10: mtc1 $v0, $f0
    /* nop */                                                   // 0x00345d14: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00345d18: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00345d1c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x345d38;                          // 0x00345d20: bc1t 0x345d38
    /* nop */                                                   // 0x00345d24: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345d28: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345d2c: mfc1 $v1, $f1
    goto label_0x345d54;                                        // 0x00345d30: b 0x345d54
    a0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345d34: lw $a0, 0x20c($sp)
label_0x345d38:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00345d38: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00345d3c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345d40: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345d44: mfc1 $v1, $f1
    /* nop */                                                   // 0x00345d48: nop 
    v1 = v1 | v0;                                               // 0x00345d4c: or $v1, $v1, $v0
    a0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345d50: lw $a0, 0x20c($sp)
label_0x345d54:
    v0 = 0x4f00 << 16;                                          // 0x00345d54: lui $v0, 0x4f00
    a1 = v1 << 0x10;                                            // 0x00345d58: sll $a1, $v1, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00345d5c: mtc1 $v0, $f0
    v1 = 0x437f << 16;                                          // 0x00345d60: lui $v1, 0x437f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00345d64: mtc1 $v1, $f2
    v0 = a0 | a1;                                               // 0x00345d68: or $v0, $a0, $a1
    *(uint32_t*)((sp) + 0x20c) = v0;                            // 0x00345d6c: sw $v0, 0x20c($sp)
    FPU_F1 = *(float*)((s5) + 0x20c);  // Load float            // 0x00345d70: lwc1 $f1, 0x20c($s5)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00345d74: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00345d78: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x345d94;                          // 0x00345d7c: bc1t 0x345d94
    /* nop */                                                   // 0x00345d80: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345d84: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345d88: mfc1 $v1, $f1
    goto label_0x345db0;                                        // 0x00345d8c: b 0x345db0
    a0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345d90: lw $a0, 0x20c($sp)
label_0x345d94:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00345d94: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00345d98: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345d9c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345da0: mfc1 $v1, $f1
    /* nop */                                                   // 0x00345da4: nop 
    v1 = v1 | v0;                                               // 0x00345da8: or $v1, $v1, $v0
    a0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345dac: lw $a0, 0x20c($sp)
label_0x345db0:
    v0 = 0x4f00 << 16;                                          // 0x00345db0: lui $v0, 0x4f00
    a1 = v1 << 8;                                               // 0x00345db4: sll $a1, $v1, 8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00345db8: mtc1 $v0, $f0
    v1 = 0x437f << 16;                                          // 0x00345dbc: lui $v1, 0x437f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00345dc0: mtc1 $v1, $f2
    v0 = a0 | a1;                                               // 0x00345dc4: or $v0, $a0, $a1
    *(uint32_t*)((sp) + 0x20c) = v0;                            // 0x00345dc8: sw $v0, 0x20c($sp)
    FPU_F1 = *(float*)((s5) + 0x210);  // Load float            // 0x00345dcc: lwc1 $f1, 0x210($s5)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00345dd0: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00345dd4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x345df0;                          // 0x00345dd8: bc1t 0x345df0
    /* nop */                                                   // 0x00345ddc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345de0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345de4: mfc1 $v1, $f1
    goto label_0x345e0c;                                        // 0x00345de8: b 0x345e0c
    v0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345dec: lw $v0, 0x20c($sp)
label_0x345df0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00345df0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00345df4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00345df8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00345dfc: mfc1 $v1, $f1
    /* nop */                                                   // 0x00345e00: nop 
    v1 = v1 | v0;                                               // 0x00345e04: or $v1, $v1, $v0
    v0 = *(int32_t*)((sp) + 0x20c);                             // 0x00345e08: lw $v0, 0x20c($sp)
label_0x345e0c:
    v0 = v0 | v1;                                               // 0x00345e0c: or $v0, $v0, $v1
    goto label_0x345e20;                                        // 0x00345e10: b 0x345e20
    *(uint32_t*)((sp) + 0x20c) = v0;                            // 0x00345e14: sw $v0, 0x20c($sp)
label_0x345e18:
    v0 = -1;                                                    // 0x00345e18: addiu $v0, $zero, -1
label_0x345e1c:
    *(uint32_t*)((sp) + 0x20c) = v0;                            // 0x00345e1c: sw $v0, 0x20c($sp)
label_0x345e20:
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00345e20: lw $v0, 0x808($s4)
    a0 = s1 + v0;                                               // 0x00345e24: addu $a0, $s1, $v0
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x00345e28: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x345e40;                           // 0x00345e2c: beqz $v0, 0x345e40
    s3 = 0;                                                     // 0x00345e30: move $s3, $zero
    func_00347ce0();  // 347ce0                                 // 0x00345e34: jal 0x347ce0
    a1 = sp + 0x20c;                                            // 0x00345e38: addiu $a1, $sp, 0x20c
    s3 = 0;                                                     // 0x00345e3c: move $s3, $zero
label_0x345e40:
    s2 = sp + 0xc0;                                             // 0x00345e40: addiu $s2, $sp, 0xc0
    s0 = sp + 0xb4;                                             // 0x00345e44: addiu $s0, $sp, 0xb4
    s6 = sp + 0xb8;                                             // 0x00345e48: addiu $s6, $sp, 0xb8
    s7 = sp + 0xbc;                                             // 0x00345e4c: addiu $s7, $sp, 0xbc
    goto label_0x345f0c;                                        // 0x00345e50: b 0x345f0c
    fp = sp + 0xb0;                                             // 0x00345e54: addiu $fp, $sp, 0xb0
label_0x345e58:
    v0 = 0x4c << 16;                                            // 0x00345e58: lui $v0, 0x4c
    v1 = a0 + v1;                                               // 0x00345e5c: addu $v1, $a0, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00345e60: addiu $v0, $v0, 0x4290
    v1 = *(int32_t*)((v1) + 8);                                 // 0x00345e64: lw $v1, 8($v1)
    a0 = sp + 0xb0;                                             // 0x00345e68: addiu $a0, $sp, 0xb0
    a2 = 0x4c;                                                  // 0x00345e6c: addiu $a2, $zero, 0x4c
    v1 = v1 << 1;                                               // 0x00345e70: sll $v1, $v1, 1
    v1 = s4 + v1;                                               // 0x00345e74: addu $v1, $s4, $v1
    a1 = *(uint16_t*)((v1) + 8);                                // 0x00345e78: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00345e7c: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00345e80: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00345e84: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00345e88: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00345e8c: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x00345e90: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x00345e94: addu $a1, $v0, $v1
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x00345e98: lw $v0, 0x200($s5)
    v0 = v0 & 0x80;                                             // 0x00345e9c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x345eb0;                           // 0x00345ea0: beqz $v0, 0x345eb0
    /* nop */                                                   // 0x00345ea4: nop 
    FPU_F0 = *(float*)((s5) + 0x214);  // Load float            // 0x00345ea8: lwc1 $f0, 0x214($s5)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00345eac: swc1 $f0, 0($s2)
label_0x345eb0:
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x00345eb0: lw $v0, 0x200($s5)
    v0 = v0 & 0x40;                                             // 0x00345eb4: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x345ed8;                           // 0x00345eb8: beqz $v0, 0x345ed8
    v0 = s3 + 0x3a;                                             // 0x00345ebc: addiu $v0, $s3, 0x3a
    FPU_F0 = *(float*)((s5) + 0x208);  // Load float            // 0x00345ec0: lwc1 $f0, 0x208($s5)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00345ec4: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x20c);  // Load float            // 0x00345ec8: lwc1 $f0, 0x20c($s5)
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00345ecc: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x210);  // Load float            // 0x00345ed0: lwc1 $f0, 0x210($s5)
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00345ed4: swc1 $f0, 0($s7)
label_0x345ed8:
    a1 = fp;                                                    // 0x00345ed8: move $a1, $fp
    func_001aefd0();  // 1aefd0                                 // 0x00345edc: jal 0x1aefd0
    a0 = v0 & 0xff;                                             // 0x00345ee0: andi $a0, $v0, 0xff
    v0 = sp + 0xf4;                                             // 0x00345ee4: addiu $v0, $sp, 0xf4
    a2 = *(int32_t*)(v0);                                       // 0x00345ee8: lw $a2, 0($v0)
    if (a2 == 0) goto label_0x345f08;                           // 0x00345eec: beqz $a2, 0x345f08
    /* nop */                                                   // 0x00345ef0: nop 
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00345ef4: lw $v0, 0x808($s4)
    v0 = s1 + v0;                                               // 0x00345ef8: addu $v0, $s1, $v0
    a0 = *(int32_t*)(v0);                                       // 0x00345efc: lw $a0, 0($v0)
    func_001b2f80();  // 1b2f80                                 // 0x00345f00: jal 0x1b2f80
    a1 = s3;                                                    // 0x00345f04: move $a1, $s3
label_0x345f08:
    s3 = s3 + 1;                                                // 0x00345f08: addiu $s3, $s3, 1
label_0x345f0c:
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00345f0c: lw $v0, 0x808($s4)
    a0 = s1 + v0;                                               // 0x00345f10: addu $a0, $s1, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00345f14: lw $v0, 4($a0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00345f18: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x345e58;                           // 0x00345f1c: bnez $v0, 0x345e58
    v1 = s3 << 2;                                               // 0x00345f20: sll $v1, $s3, 2
    *(uint32_t*)((sp) + 0x200) = 0;                             // 0x00345f24: sw $zero, 0x200($sp)
    s6 = sp + 0x204;                                            // 0x00345f28: addiu $s6, $sp, 0x204
    *(uint32_t*)(s6) = 0;                                       // 0x00345f2c: sw $zero, 0($s6)
    s0 = sp + 0x208;                                            // 0x00345f30: addiu $s0, $sp, 0x208
    *(uint32_t*)(s0) = 0;                                       // 0x00345f34: sw $zero, 0($s0)
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x00345f38: lw $v1, 0x200($s5)
    v0 = v1 & 0x4000;                                           // 0x00345f3c: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x3461c4;                           // 0x00345f40: beqz $v0, 0x3461c4
    a0 = sp + 0x180;                                            // 0x00345f44: addiu $a0, $sp, 0x180
    v0 = v1 & 0x800;                                            // 0x00345f48: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x346028;                           // 0x00345f4c: beqz $v0, 0x346028
    v0 = v1 & 0x1000;                                           // 0x00345f50: andi $v0, $v1, 0x1000
    if (v0 == 0) goto label_0x345f90;                           // 0x00345f54: beqz $v0, 0x345f90
    /* nop */                                                   // 0x00345f58: nop 
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00345f5c: lw $a1, 0x1f0($s5)
    func_0018fe90();  // 18fe90                                 // 0x00345f60: jal 0x18fe90
    a0 = sp + 0x200;                                            // 0x00345f64: addiu $a0, $sp, 0x200
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00345f68: lw $a1, 0x1f0($s5)
    func_001912b0();  // 1912b0                                 // 0x00345f6c: jal 0x1912b0
    a0 = sp + 0x140;                                            // 0x00345f70: addiu $a0, $sp, 0x140
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00345f74: mtc1 $zero, $f12
    a0 = sp + 0x140;                                            // 0x00345f78: addiu $a0, $sp, 0x140
    FPU_F13 = FPU_F12;                                          // 0x00345f7c: mov.s $f13, $f12
    func_0018fe10();  // 18fe10                                 // 0x00345f80: jal 0x18fe10
    FPU_F14 = FPU_F12;                                          // 0x00345f84: mov.s $f14, $f12
    goto label_0x346070;                                        // 0x00345f88: b 0x346070
    a0 = sp + 0x180;                                            // 0x00345f8c: addiu $a0, $sp, 0x180
label_0x345f90:
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00345f90: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x345fa8;                           // 0x00345f94: beqz $a1, 0x345fa8
    a0 = sp + 0x140;                                            // 0x00345f98: addiu $a0, $sp, 0x140
    func_0018fe90();  // 18fe90                                 // 0x00345f9c: jal 0x18fe90
    a0 = sp + 0x200;                                            // 0x00345fa0: addiu $a0, $sp, 0x200
    a0 = sp + 0x140;                                            // 0x00345fa4: addiu $a0, $sp, 0x140
label_0x345fa8:
    func_0018fba0();  // 18fba0                                 // 0x00345fa8: jal 0x18fba0
    /* nop */                                                   // 0x00345fac: nop 
    at = 0x31 << 16;                                            // 0x00345fb0: lui $at, 0x31
    a0 = sp + 0x200;                                            // 0x00345fb4: addiu $a0, $sp, 0x200
    FPU_F2 = *(float*)((at) + 0x3548);  // Load float           // 0x00345fb8: lwc1 $f2, 0x3548($at)
    a1 = sp + 0x1f0;                                            // 0x00345fbc: addiu $a1, $sp, 0x1f0
    at = 0x31 << 16;                                            // 0x00345fc0: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x354c);  // Load float           // 0x00345fc4: lwc1 $f1, 0x354c($at)
    *(float*)((sp) + 0x1f0) = FPU_F2;  // Store float           // 0x00345fc8: swc1 $f2, 0x1f0($sp)
    at = 0x31 << 16;                                            // 0x00345fcc: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x3550);  // Load float           // 0x00345fd0: lwc1 $f0, 0x3550($at)
    *(float*)((sp) + 0x1f4) = FPU_F1;  // Store float           // 0x00345fd4: swc1 $f1, 0x1f4($sp)
    func_00343190();  // 343190                                 // 0x00345fd8: jal 0x343190
    *(float*)((sp) + 0x1f8) = FPU_F0;  // Store float           // 0x00345fdc: swc1 $f0, 0x1f8($sp)
    v1 = 1 << 16;                                               // 0x00345fe0: lui $v1, 1
    a0 = sp + 0x200;                                            // 0x00345fe4: addiu $a0, $sp, 0x200
    s3 = v1 - v0;                                               // 0x00345fe8: subu $s3, $v1, $v0
    func_00343140();  // 343140                                 // 0x00345fec: jal 0x343140
    a1 = sp + 0x1f0;                                            // 0x00345ff0: addiu $a1, $sp, 0x1f0
    s2 = v0;                                                    // 0x00345ff4: move $s2, $v0
    func_00191d30();  // 191d30                                 // 0x00345ff8: jal 0x191d30
    a0 = s3 & 0xffff;                                           // 0x00345ffc: andi $a0, $s3, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x00346000: mov.s $f12, $f0
    func_0018feb0();  // 18feb0                                 // 0x00346004: jal 0x18feb0
    a0 = sp + 0x140;                                            // 0x00346008: addiu $a0, $sp, 0x140
    func_00191d30();  // 191d30                                 // 0x0034600c: jal 0x191d30
    a0 = s2 & 0xffff;                                           // 0x00346010: andi $a0, $s2, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x00346014: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x00346018: jal 0x18ff50
    a0 = sp + 0x140;                                            // 0x0034601c: addiu $a0, $sp, 0x140
    goto label_0x34606c;                                        // 0x00346020: b 0x34606c
    /* nop */                                                   // 0x00346024: nop 
label_0x346028:
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00346028: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x346064;                           // 0x0034602c: beqz $a1, 0x346064
    a0 = sp + 0x140;                                            // 0x00346030: addiu $a0, $sp, 0x140
    func_001912b0();  // 1912b0                                 // 0x00346034: jal 0x1912b0
    a0 = sp + 0x140;                                            // 0x00346038: addiu $a0, $sp, 0x140
    a0 = sp + 0x200;                                            // 0x0034603c: addiu $a0, $sp, 0x200
    func_0018fe90();  // 18fe90                                 // 0x00346040: jal 0x18fe90
    a1 = sp + 0x140;                                            // 0x00346044: addiu $a1, $sp, 0x140
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00346048: mtc1 $zero, $f12
    a0 = sp + 0x140;                                            // 0x0034604c: addiu $a0, $sp, 0x140
    FPU_F13 = FPU_F12;                                          // 0x00346050: mov.s $f13, $f12
    func_0018fe10();  // 18fe10                                 // 0x00346054: jal 0x18fe10
    FPU_F14 = FPU_F12;                                          // 0x00346058: mov.s $f14, $f12
    goto label_0x34606c;                                        // 0x0034605c: b 0x34606c
    /* nop */                                                   // 0x00346060: nop 
label_0x346064:
    func_0018fba0();  // 18fba0                                 // 0x00346064: jal 0x18fba0
    /* nop */                                                   // 0x00346068: nop 
label_0x34606c:
    a0 = sp + 0x180;                                            // 0x0034606c: addiu $a0, $sp, 0x180
label_0x346070:
    func_0018fba0();  // 18fba0                                 // 0x00346070: jal 0x18fba0
    /* nop */                                                   // 0x00346074: nop 
    a0 = sp + 0x180;                                            // 0x00346078: addiu $a0, $sp, 0x180
    func_0018fdd0();  // 18fdd0                                 // 0x0034607c: jal 0x18fdd0
    a1 = s5 + 0xb4;                                             // 0x00346080: addiu $a1, $s5, 0xb4
    a0 = *(int16_t*)((s5) + 0x90);                              // 0x00346084: lh $a0, 0x90($s5)
    a1 = *(int16_t*)((s5) + 0x92);                              // 0x00346088: lh $a1, 0x92($s5)
    a2 = *(int16_t*)((s5) + 0x94);                              // 0x0034608c: lh $a2, 0x94($s5)
    func_00343210();  // 343210                                 // 0x00346090: jal 0x343210
    a3 = sp + 0x180;                                            // 0x00346094: addiu $a3, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x00346098: addiu $a0, $sp, 0x180
    func_00191190();  // 191190                                 // 0x0034609c: jal 0x191190
    a1 = sp + 0x140;                                            // 0x003460a0: addiu $a1, $sp, 0x140
    FPU_F12 = *(float*)((s5) + 0x38);  // Load float            // 0x003460a4: lwc1 $f12, 0x38($s5)
    FPU_F13 = *(float*)((s5) + 0x3c);  // Load float            // 0x003460a8: lwc1 $f13, 0x3c($s5)
    FPU_F14 = *(float*)((s5) + 0x40);  // Load float            // 0x003460ac: lwc1 $f14, 0x40($s5)
    func_0018fe20();  // 18fe20                                 // 0x003460b0: jal 0x18fe20
    a0 = sp + 0x180;                                            // 0x003460b4: addiu $a0, $sp, 0x180
    FPU_F13 = *(float*)(s6);  // Load float                     // 0x003460b8: lwc1 $f13, 0($s6)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x003460bc: lwc1 $f14, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x200);  // Load float           // 0x003460c0: lwc1 $f12, 0x200($sp)
    func_0018fe20();  // 18fe20                                 // 0x003460c4: jal 0x18fe20
    a0 = sp + 0x180;                                            // 0x003460c8: addiu $a0, $sp, 0x180
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x003460cc: lw $v1, 0x200($s5)
    v0 = v1 & 0x800;                                            // 0x003460d0: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x346288;                           // 0x003460d4: beqz $v0, 0x346288
    v0 = v1 & 0x1000;                                           // 0x003460d8: andi $v0, $v1, 0x1000
    if (v0 == 0) goto label_0x346288;                           // 0x003460dc: beqz $v0, 0x346288
    a0 = sp + 0x100;                                            // 0x003460e0: addiu $a0, $sp, 0x100
    func_001911e0();  // 1911e0                                 // 0x003460e4: jal 0x1911e0
    a1 = sp + 0x180;                                            // 0x003460e8: addiu $a1, $sp, 0x180
    a0 = sp + 0x1c0;                                            // 0x003460ec: addiu $a0, $sp, 0x1c0
    func_0018fe90();  // 18fe90                                 // 0x003460f0: jal 0x18fe90
    a1 = sp + 0x180;                                            // 0x003460f4: addiu $a1, $sp, 0x180
    at = 0x31 << 16;                                            // 0x003460f8: lui $at, 0x31
    a0 = sp + 0x1e0;                                            // 0x003460fc: addiu $a0, $sp, 0x1e0
    FPU_F5 = *(float*)((at) + 0x3548);  // Load float           // 0x00346100: lwc1 $f5, 0x3548($at)
    a1 = sp + 0x1d0;                                            // 0x00346104: addiu $a1, $sp, 0x1d0
    FPU_F4 = *(float*)((sp) + 0x1c0);  // Load float            // 0x00346108: lwc1 $f4, 0x1c0($sp)
    a2 = sp + 0x100;                                            // 0x0034610c: addiu $a2, $sp, 0x100
    FPU_F2 = *(float*)((sp) + 0x1c4);  // Load float            // 0x00346110: lwc1 $f2, 0x1c4($sp)
    FPU_F0 = *(float*)((sp) + 0x1c8);  // Load float            // 0x00346114: lwc1 $f0, 0x1c8($sp)
    at = 0x31 << 16;                                            // 0x00346118: lui $at, 0x31
    FPU_F3 = *(float*)((at) + 0x354c);  // Load float           // 0x0034611c: lwc1 $f3, 0x354c($at)
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x00346120: sub.s $f4, $f5, $f4
    *(float*)((sp) + 0x1d0) = FPU_F4;  // Store float           // 0x00346124: swc1 $f4, 0x1d0($sp)
    at = 0x31 << 16;                                            // 0x00346128: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x3550);  // Load float           // 0x0034612c: lwc1 $f1, 0x3550($at)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00346130: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x1d4) = FPU_F2;  // Store float           // 0x00346134: swc1 $f2, 0x1d4($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00346138: sub.s $f0, $f1, $f0
    func_00191780();  // 191780                                 // 0x0034613c: jal 0x191780
    *(float*)((sp) + 0x1d8) = FPU_F0;  // Store float           // 0x00346140: swc1 $f0, 0x1d8($sp)
    s2 = sp + 0x1d8;                                            // 0x00346144: addiu $s2, $sp, 0x1d8
    s0 = sp + 0x1d4;                                            // 0x00346148: addiu $s0, $sp, 0x1d4
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0034614c: swc1 $f20, 0($s2)
    a0 = sp + 0x1d0;                                            // 0x00346150: addiu $a0, $sp, 0x1d0
    *(float*)(s0) = FPU_F20;  // Store float                    // 0x00346154: swc1 $f20, 0($s0)
    a1 = sp + 0x1e0;                                            // 0x00346158: addiu $a1, $sp, 0x1e0
    func_00343140();  // 343140                                 // 0x0034615c: jal 0x343140
    *(float*)((sp) + 0x1d0) = FPU_F20;  // Store float          // 0x00346160: swc1 $f20, 0x1d0($sp)
    s3 = v0;                                                    // 0x00346164: move $s3, $v0
    func_0018fba0();  // 18fba0                                 // 0x00346168: jal 0x18fba0
    a0 = sp + 0x100;                                            // 0x0034616c: addiu $a0, $sp, 0x100
    func_00191d30();  // 191d30                                 // 0x00346170: jal 0x191d30
    a0 = s3 & 0xffff;                                           // 0x00346174: andi $a0, $s3, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x00346178: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x0034617c: jal 0x18ff50
    a0 = sp + 0x100;                                            // 0x00346180: addiu $a0, $sp, 0x100
    a0 = sp + 0x1d0;                                            // 0x00346184: addiu $a0, $sp, 0x1d0
    func_0018fe90();  // 18fe90                                 // 0x00346188: jal 0x18fe90
    a1 = sp + 0x180;                                            // 0x0034618c: addiu $a1, $sp, 0x180
    a0 = sp + 0x100;                                            // 0x00346190: addiu $a0, $sp, 0x100
    func_00191190();  // 191190                                 // 0x00346194: jal 0x191190
    a1 = sp + 0x180;                                            // 0x00346198: addiu $a1, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x0034619c: addiu $a0, $sp, 0x180
    func_001912b0();  // 1912b0                                 // 0x003461a0: jal 0x1912b0
    a1 = sp + 0x100;                                            // 0x003461a4: addiu $a1, $sp, 0x100
    FPU_F13 = *(float*)(s0);  // Load float                     // 0x003461a8: lwc1 $f13, 0($s0)
    FPU_F14 = *(float*)(s2);  // Load float                     // 0x003461ac: lwc1 $f14, 0($s2)
    FPU_F12 = *(float*)((sp) + 0x1d0);  // Load float           // 0x003461b0: lwc1 $f12, 0x1d0($sp)
    func_0018fe10();  // 18fe10                                 // 0x003461b4: jal 0x18fe10
    a0 = sp + 0x180;                                            // 0x003461b8: addiu $a0, $sp, 0x180
    goto label_0x34628c;                                        // 0x003461bc: b 0x34628c
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x003461c0: lw $v0, 0x200($s5)
label_0x3461c4:
    func_0018fba0();  // 18fba0                                 // 0x003461c4: jal 0x18fba0
    /* nop */                                                   // 0x003461c8: nop 
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x003461cc: lw $v0, 0x200($s5)
    v0 = v0 & 0x800;                                            // 0x003461d0: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x346204;                           // 0x003461d4: beqz $v0, 0x346204
    a1 = 0x31 << 16;                                            // 0x003461d8: lui $a1, 0x31
    a0 = sp + 0x140;                                            // 0x003461dc: addiu $a0, $sp, 0x140
    func_001911e0();  // 1911e0                                 // 0x003461e0: jal 0x1911e0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x003461e4: addiu $a1, $a1, 0x34f0
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x003461e8: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x346238;                           // 0x003461ec: beqz $a1, 0x346238
    a0 = sp + 0x180;                                            // 0x003461f0: addiu $a0, $sp, 0x180
    func_0018fe90();  // 18fe90                                 // 0x003461f4: jal 0x18fe90
    a0 = sp + 0x200;                                            // 0x003461f8: addiu $a0, $sp, 0x200
    goto label_0x346234;                                        // 0x003461fc: b 0x346234
    /* nop */                                                   // 0x00346200: nop 
label_0x346204:
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00346204: lw $a1, 0x1f0($s5)
    if (a1 != 0) goto label_0x346220;                           // 0x00346208: bnez $a1, 0x346220
    a0 = sp + 0x140;                                            // 0x0034620c: addiu $a0, $sp, 0x140
    func_0018fba0();  // 18fba0                                 // 0x00346210: jal 0x18fba0
    a0 = sp + 0x140;                                            // 0x00346214: addiu $a0, $sp, 0x140
    goto label_0x346234;                                        // 0x00346218: b 0x346234
    /* nop */                                                   // 0x0034621c: nop 
label_0x346220:
    func_001912b0();  // 1912b0                                 // 0x00346220: jal 0x1912b0
    /* nop */                                                   // 0x00346224: nop 
    a0 = sp + 0x200;                                            // 0x00346228: addiu $a0, $sp, 0x200
    func_0018fe90();  // 18fe90                                 // 0x0034622c: jal 0x18fe90
    a1 = sp + 0x140;                                            // 0x00346230: addiu $a1, $sp, 0x140
label_0x346234:
    a0 = sp + 0x180;                                            // 0x00346234: addiu $a0, $sp, 0x180
label_0x346238:
    func_0018fdd0();  // 18fdd0                                 // 0x00346238: jal 0x18fdd0
    a1 = s5 + 0xb4;                                             // 0x0034623c: addiu $a1, $s5, 0xb4
    a0 = *(int16_t*)((s5) + 0x90);                              // 0x00346240: lh $a0, 0x90($s5)
    a1 = *(int16_t*)((s5) + 0x92);                              // 0x00346244: lh $a1, 0x92($s5)
    a2 = *(int16_t*)((s5) + 0x94);                              // 0x00346248: lh $a2, 0x94($s5)
    func_00343210();  // 343210                                 // 0x0034624c: jal 0x343210
    a3 = sp + 0x180;                                            // 0x00346250: addiu $a3, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x00346254: addiu $a0, $sp, 0x180
    func_00191190();  // 191190                                 // 0x00346258: jal 0x191190
    a1 = sp + 0x140;                                            // 0x0034625c: addiu $a1, $sp, 0x140
    FPU_F12 = *(float*)((s5) + 0x38);  // Load float            // 0x00346260: lwc1 $f12, 0x38($s5)
    FPU_F13 = *(float*)((s5) + 0x3c);  // Load float            // 0x00346264: lwc1 $f13, 0x3c($s5)
    FPU_F14 = *(float*)((s5) + 0x40);  // Load float            // 0x00346268: lwc1 $f14, 0x40($s5)
    func_0018fe20();  // 18fe20                                 // 0x0034626c: jal 0x18fe20
    a0 = sp + 0x180;                                            // 0x00346270: addiu $a0, $sp, 0x180
    FPU_F13 = *(float*)(s6);  // Load float                     // 0x00346274: lwc1 $f13, 0($s6)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x00346278: lwc1 $f14, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x200);  // Load float           // 0x0034627c: lwc1 $f12, 0x200($sp)
    func_0018fe20();  // 18fe20                                 // 0x00346280: jal 0x18fe20
    a0 = sp + 0x180;                                            // 0x00346284: addiu $a0, $sp, 0x180
label_0x346288:
    v0 = *(int32_t*)((s5) + 0x200);                             // 0x00346288: lw $v0, 0x200($s5)
label_0x34628c:
    v0 = v0 & 0x4000;                                           // 0x0034628c: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x3462ac;                           // 0x00346290: beqz $v0, 0x3462ac
    a1 = sp + 0x180;                                            // 0x00346294: addiu $a1, $sp, 0x180
    a1 = 0x47 << 16;                                            // 0x00346298: lui $a1, 0x47
    a0 = sp + 0x180;                                            // 0x0034629c: addiu $a0, $sp, 0x180
    func_0018fe50();  // 18fe50                                 // 0x003462a0: jal 0x18fe50
    a1 = 0x00475060;  // a1 + 0x5060                            // 0x003462a4: addiu $a1, $a1, 0x5060
    a1 = sp + 0x180;                                            // 0x003462a8: addiu $a1, $sp, 0x180
label_0x3462ac:
    func_001aefd0();  // 1aefd0                                 // 0x003462ac: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x003462b0: addiu $a0, $zero, 0x1a
    v1 = *(int32_t*)((s4) + 0x808);                             // 0x003462b4: lw $v1, 0x808($s4)
    v0 = 2;                                                     // 0x003462b8: addiu $v0, $zero, 2
    v1 = s1 + v1;                                               // 0x003462bc: addu $v1, $s1, $v1
    v1 = *(uint8_t*)((v1) + 0x90);                              // 0x003462c0: lbu $v1, 0x90($v1)
    if (v1 != v0) goto label_0x3462e0;                          // 0x003462c4: bne $v1, $v0, 0x3462e0
    /* nop */                                                   // 0x003462c8: nop 
    a0 = *(uint8_t*)((s5) + 0x238);                             // 0x003462cc: lbu $a0, 0x238($s5)
    func_0068e820();  // 68e820                                 // 0x003462d0: jal 0x68e820
    a1 = 1;                                                     // 0x003462d4: addiu $a1, $zero, 1
    goto label_0x3462f0;                                        // 0x003462d8: b 0x3462f0
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x003462dc: lw $v1, 0x200($s5)
label_0x3462e0:
    a0 = *(uint8_t*)((s5) + 0x238);                             // 0x003462e0: lbu $a0, 0x238($s5)
    func_0068e820();  // 68e820                                 // 0x003462e4: jal 0x68e820
    a1 = 0;                                                     // 0x003462e8: move $a1, $zero
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x003462ec: lw $v1, 0x200($s5)
label_0x3462f0:
    v0 = v1 & 0x4000;                                           // 0x003462f0: andi $v0, $v1, 0x4000
    if (v0 != 0) goto label_0x346360;                           // 0x003462f4: bnez $v0, 0x346360
    v0 = 1 << 16;                                               // 0x003462f8: lui $v0, 1
    v0 = v1 & v0;                                               // 0x003462fc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x34633c;                           // 0x00346300: beqz $v0, 0x34633c
    a0 = 0x6c;                                                  // 0x00346304: addiu $a0, $zero, 0x6c
    a0 = 0x6c;                                                  // 0x00346308: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0034630c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00346310: move $a1, $zero
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00346314: lw $v0, 0x808($s4)
    v0 = v0 + s1;                                               // 0x00346318: addu $v0, $v0, $s1
    a0 = *(int32_t*)(v0);                                       // 0x0034631c: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00346320: jal 0x18c030
    a1 = 0;                                                     // 0x00346324: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00346328: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0034632c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00346330: addiu $a1, $zero, 1
    goto label_0x346378;                                        // 0x00346334: b 0x346378
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00346338: ld $ra, 0xa0($sp)
label_0x34633c:
    func_001aefd0();  // 1aefd0                                 // 0x0034633c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00346340: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00346344: lw $v0, 0x808($s4)
    v0 = v0 + s1;                                               // 0x00346348: addu $v0, $v0, $s1
    a0 = *(int32_t*)(v0);                                       // 0x0034634c: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00346350: jal 0x18c030
    a1 = 0;                                                     // 0x00346354: move $a1, $zero
    goto label_0x346374;                                        // 0x00346358: b 0x346374
    /* nop */                                                   // 0x0034635c: nop 
label_0x346360:
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00346360: lw $v0, 0x808($s4)
    v0 = v0 + s1;                                               // 0x00346364: addu $v0, $v0, $s1
    a0 = *(int32_t*)(v0);                                       // 0x00346368: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x0034636c: jal 0x18c030
    a1 = 0;                                                     // 0x00346370: move $a1, $zero
label_0x346374:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00346374: ld $ra, 0xa0($sp)
label_0x346378:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00346378: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0034637c: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00346380: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00346384: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00346388: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0034638c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00346390: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00346394: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00346398: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0034639c: lq $s0, 0x10($sp)
    return;                                                     // 0x003463a0: jr $ra
    sp = sp + 0x210;                                            // 0x003463a4: addiu $sp, $sp, 0x210
}