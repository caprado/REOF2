/** @category game/entity @status complete @author caprado */
void func_005ad9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x005ad9e0: addiu $sp, $sp, -0x130
    v0 = 0 | 0xffff;                                            // 0x005ad9e4: ori $v0, $zero, 0xffff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005ad9e8: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005ad9ec: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005ad9f0: sq $s7, 0x80($sp)
    fp = 0;                                                     // 0x005ad9f4: move $fp, $zero
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005ad9f8: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005ad9fc: sq $s5, 0x60($sp)
    s6 = t0;                                                    // 0x005ada00: move $s6, $t0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005ada04: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005ada08: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ada0c: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005ada10: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ada14: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ada18: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ada1c: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005ada20: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ada24: swc1 $f20, 0($sp)
    s2 = *(int32_t*)((a2) + 4);                                 // 0x005ada28: lw $s2, 4($a2)
    v1 = *(uint16_t*)((s2) + 0x1c);                             // 0x005ada2c: lhu $v1, 0x1c($s2)
    if (v1 != v0) goto label_0x5ada98;                          // 0x005ada30: bne $v1, $v0, 0x5ada98
    s3 = a3;                                                    // 0x005ada34: move $s3, $a3
    a0 = sp + 0x118;                                            // 0x005ada38: addiu $a0, $sp, 0x118
    a1 = s2;                                                    // 0x005ada3c: move $a1, $s2
    func_00191780();  // 191780                                 // 0x005ada40: jal 0x191780
    a2 = s4 + 0x50;                                             // 0x005ada44: addiu $a2, $s4, 0x50
    FPU_F1 = *(float*)((s4) + 0x38);  // Load float             // 0x005ada48: lwc1 $f1, 0x38($s4)
    s1 = sp + 0x11c;                                            // 0x005ada4c: addiu $s1, $sp, 0x11c
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x005ada50: lwc1 $f0, 0x118($sp)
    s0 = sp + 0x120;                                            // 0x005ada54: addiu $s0, $sp, 0x120
    a0 = sp + 0x108;                                            // 0x005ada58: addiu $a0, $sp, 0x108
    a1 = s2 + 0xc;                                              // 0x005ada5c: addiu $a1, $s2, 0xc
    a2 = s4 + 0x50;                                             // 0x005ada60: addiu $a2, $s4, 0x50
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ada64: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x118) = FPU_F0;  // Store float           // 0x005ada68: swc1 $f0, 0x118($sp)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x005ada6c: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005ada70: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ada74: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005ada78: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005ada7c: lwc1 $f1, 0x40($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005ada80: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ada84: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005ada88: jal 0x191780
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005ada8c: swc1 $f0, 0($s0)
    goto label_0x5adb04;                                        // 0x005ada90: b 0x5adb04
    v0 = *(uint16_t*)((s2) + 0x1a);                             // 0x005ada94: lhu $v0, 0x1a($s2)
label_0x5ada98:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005ada98: lw $v0, 0x34($s4)
    v1 = v1 << 2;                                               // 0x005ada9c: sll $v1, $v1, 2
    a0 = sp + 0x118;                                            // 0x005adaa0: addiu $a0, $sp, 0x118
    a1 = s2;                                                    // 0x005adaa4: move $a1, $s2
    v0 = v0 + v1;                                               // 0x005adaa8: addu $v0, $v0, $v1
    s7 = *(int32_t*)((v0) + 0x820);                             // 0x005adaac: lw $s7, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005adab0: jal 0x191780
    a2 = s7;                                                    // 0x005adab4: move $a2, $s7
    FPU_F1 = *(float*)((s7) + 0x30);  // Load float             // 0x005adab8: lwc1 $f1, 0x30($s7)
    s1 = sp + 0x11c;                                            // 0x005adabc: addiu $s1, $sp, 0x11c
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x005adac0: lwc1 $f0, 0x118($sp)
    s0 = sp + 0x120;                                            // 0x005adac4: addiu $s0, $sp, 0x120
    a0 = sp + 0x108;                                            // 0x005adac8: addiu $a0, $sp, 0x108
    a1 = s2 + 0xc;                                              // 0x005adacc: addiu $a1, $s2, 0xc
    a2 = s7;                                                    // 0x005adad0: move $a2, $s7
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005adad4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x118) = FPU_F0;  // Store float           // 0x005adad8: swc1 $f0, 0x118($sp)
    FPU_F1 = *(float*)((s7) + 0x34);  // Load float             // 0x005adadc: lwc1 $f1, 0x34($s7)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005adae0: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005adae4: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005adae8: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s7) + 0x38);  // Load float             // 0x005adaec: lwc1 $f1, 0x38($s7)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005adaf0: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005adaf4: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005adaf8: jal 0x191780
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005adafc: swc1 $f0, 0($s0)
    v0 = *(uint16_t*)((s2) + 0x1a);                             // 0x005adb00: lhu $v0, 0x1a($s2)
label_0x5adb04:
    if (v0 < 0) goto label_0x5adb18;                            // 0x005adb04: bltz $v0, 0x5adb18
    v1 = (unsigned)v0 >> 1;                                     // 0x005adb08: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005adb0c: mtc1 $v0, $f0
    goto label_0x5adb30;                                        // 0x005adb10: b 0x5adb30
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005adb14: cvt.s.w $f21, $f0
label_0x5adb18:
    v0 = v0 & 1;                                                // 0x005adb18: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005adb1c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005adb20: mtc1 $v1, $f0
    /* nop */                                                   // 0x005adb24: nop 
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005adb28: cvt.s.w $f21, $f0
    FPU_F21 = FPU_F21 + FPU_F21;                                // 0x005adb2c: add.s $f21, $f21, $f21
label_0x5adb30:
    v0 = *(uint16_t*)((s2) + 0x18);                             // 0x005adb30: lhu $v0, 0x18($s2)
    if (v0 < 0) goto label_0x5adb48;                            // 0x005adb34: bltz $v0, 0x5adb48
    v1 = (unsigned)v0 >> 1;                                     // 0x005adb38: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005adb3c: mtc1 $v0, $f0
    goto label_0x5adb60;                                        // 0x005adb40: b 0x5adb60
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005adb44: cvt.s.w $f20, $f0
label_0x5adb48:
    v0 = v0 & 1;                                                // 0x005adb48: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005adb4c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005adb50: mtc1 $v1, $f0
    /* nop */                                                   // 0x005adb54: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005adb58: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005adb5c: add.s $f20, $f20, $f20
label_0x5adb60:
    FPU_F2 = *(float*)((sp) + 0x108);  // Load float            // 0x005adb60: lwc1 $f2, 0x108($sp)
    a1 = sp + 0xf8;                                             // 0x005adb64: addiu $a1, $sp, 0xf8
    FPU_F1 = *(float*)((sp) + 0x10c);  // Load float            // 0x005adb68: lwc1 $f1, 0x10c($sp)
    v1 = sp + 0xe8;                                             // 0x005adb6c: addiu $v1, $sp, 0xe8
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x005adb70: lwc1 $f0, 0x110($sp)
    FPU_F3 = *(float*)((sp) + 0x118);  // Load float            // 0x005adb74: lwc1 $f3, 0x118($sp)
    FPU_F2 = FPU_F2 * FPU_F21;                                  // 0x005adb78: mul.s $f2, $f2, $f21
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005adb7c: add.s $f2, $f3, $f2
    *(float*)((sp) + 0xf8) = FPU_F2;  // Store float            // 0x005adb80: swc1 $f2, 0xf8($sp)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005adb84: lwc1 $f2, 0($s1)
    FPU_F1 = FPU_F1 * FPU_F21;                                  // 0x005adb88: mul.s $f1, $f1, $f21
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005adb8c: add.s $f1, $f2, $f1
    *(float*)((sp) + 0xfc) = FPU_F1;  // Store float            // 0x005adb90: swc1 $f1, 0xfc($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005adb94: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x005adb98: mul.s $f0, $f0, $f21
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005adb9c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x005adba0: swc1 $f0, 0x100($sp)
    v0 = *(int64_t*)(a1);                                       // 0x005adba4: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005adba8: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x005adbac: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005adbb0: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((s5) + 0x19);                              // 0x005adbb4: lbu $v1, 0x19($s5)
    v0 = v1 & 0x50;                                             // 0x005adbb8: andi $v0, $v1, 0x50
    if (v0 == 0) goto label_0x5add30;                           // 0x005adbbc: beqz $v0, 0x5add30
    a2 = v1 & 0x40;                                             // 0x005adbc0: andi $a2, $v1, 0x40
    v0 = 0x4002;                                                // 0x005adbc4: addiu $v0, $zero, 0x4002
    v1 = 0x4000;                                                // 0x005adbc8: addiu $v1, $zero, 0x4000
    a0 = sp + 0x118;                                            // 0x005adbcc: addiu $a0, $sp, 0x118
    if (a2 == 0) v1 = v0;                                       // 0x005adbd0: movz $v1, $v0, $a2
    a3 = sp + 0xd8;                                             // 0x005adbd4: addiu $a3, $sp, 0xd8
    v0 = 2 << 16;                                               // 0x005adbd8: lui $v0, 2
    a2 = s5 + 0x1c;                                             // 0x005adbdc: addiu $a2, $s5, 0x1c
    s0 = v1 & 0xffff;                                           // 0x005adbe0: andi $s0, $v1, 0xffff
    t1 = 0;                                                     // 0x005adbe4: move $t1, $zero
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005adbe8: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x005adbec: jal 0x549660
    t2 = sp + 0x128;                                            // 0x005adbf0: addiu $t2, $sp, 0x128
    v1 = 1;                                                     // 0x005adbf4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5add30;                          // 0x005adbf8: bne $v0, $v1, 0x5add30
    /* nop */                                                   // 0x005adbfc: nop 
    a1 = *(int32_t*)((sp) + 0x128);                             // 0x005adc00: lw $a1, 0x128($sp)
    v0 = s0 & 0xffff;                                           // 0x005adc04: andi $v0, $s0, 0xffff
    a0 = a1 & 0xffff;                                           // 0x005adc08: andi $a0, $a1, 0xffff
    v0 = a0 & v0;                                               // 0x005adc0c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5add08;                           // 0x005adc10: beqz $v0, 0x5add08
    /* nop */                                                   // 0x005adc14: nop 
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x005adc18: lw $v0, 0x14($s5)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x005adc1c: lbu $v0, 0x16($v0)
    v0 = v0 & 8;                                                // 0x005adc20: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5add08;                           // 0x005adc24: bnez $v0, 0x5add08
    v0 = 0xffff << 16;                                          // 0x005adc28: lui $v0, 0xffff
    v0 = a1 & v0;                                               // 0x005adc2c: and $v0, $a1, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005adc30: srl $v0, $v0, 0x10
    v0 = v0 & 0xf00;                                            // 0x005adc34: andi $v0, $v0, 0xf00
    v0 = (unsigned)v0 >> 8;                                     // 0x005adc38: srl $v0, $v0, 8
    *(uint32_t*)(s3) = v0;                                      // 0x005adc3c: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0x128);                             // 0x005adc40: lw $v0, 0x128($sp)
    v0 = v0 & 2;                                                // 0x005adc44: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5adc80;                           // 0x005adc48: beqz $v0, 0x5adc80
    /* nop */                                                   // 0x005adc4c: nop 
    a1 = *(int32_t*)(s3);                                       // 0x005adc50: lw $a1, 0($s3)
    v0 = 0x48 << 16;                                            // 0x005adc54: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x005adc58: addiu $v0, $v0, -0x68df
    a0 = a1 << 1;                                               // 0x005adc5c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005adc60: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005adc64: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005adc68: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005adc6c: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5adc90;                           // 0x005adc70: bnez $v0, 0x5adc90
    /* nop */                                                   // 0x005adc74: nop 
    goto label_0x5adc90;                                        // 0x005adc78: b 0x5adc90
    fp = v1;                                                    // 0x005adc7c: move $fp, $v1
label_0x5adc80:
    v0 = *(int32_t*)(s3);                                       // 0x005adc80: lw $v0, 0($s3)
    fp = 2;                                                     // 0x005adc84: addiu $fp, $zero, 2
    v0 = v0 + 0x10;                                             // 0x005adc88: addiu $v0, $v0, 0x10
    *(uint32_t*)(s3) = v0;                                      // 0x005adc8c: sw $v0, 0($s3)
label_0x5adc90:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005adc90: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0xe8;                                             // 0x005adc94: addiu $v1, $sp, 0xe8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005adc98: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005adc9c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005adca0: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005adca4: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005adca8: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005adcac: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005adcb0: sb $v0, 0x1b($s5)
    if (s4 == 0) goto label_0x5add30;                           // 0x005adcb4: beqz $s4, 0x5add30
    *(uint32_t*)(s6) = v0;                                      // 0x005adcb8: sw $v0, 0($s6)
    v0 = *(int32_t*)((sp) + 0x128);                             // 0x005adcbc: lw $v0, 0x128($sp)
    v0 = v0 & 0x4000;                                           // 0x005adcc0: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x5add30;                           // 0x005adcc4: beqz $v0, 0x5add30
    at = 0x31 << 16;                                            // 0x005adcc8: lui $at, 0x31
    v0 = *(int32_t*)(s3);                                       // 0x005adccc: lw $v0, 0($s3)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005adcd0: lhu $a0, 0x37bc($at)
    v1 = 0x47 << 16;                                            // 0x005adcd4: lui $v1, 0x47
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x005adcd8: addiu $v1, $v1, 0x76e0
    v0 = v0 << 1;                                               // 0x005adcdc: sll $v0, $v0, 1
    a0 = a0 << 6;                                               // 0x005adce0: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x005adce4: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005adce8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005adcec: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x5add30;                           // 0x005adcf0: beqz $v0, 0x5add30
    /* nop */                                                   // 0x005adcf4: nop 
    v0 = *(uint8_t*)((s4) + 0x11b);                             // 0x005adcf8: lbu $v0, 0x11b($s4)
    v0 = v0 | 1;                                                // 0x005adcfc: ori $v0, $v0, 1
    goto label_0x5add30;                                        // 0x005add00: b 0x5add30
    *(uint8_t*)((s4) + 0x11b) = v0;                             // 0x005add04: sb $v0, 0x11b($s4)
label_0x5add08:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005add08: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0xe8;                                             // 0x005add0c: addiu $v1, $sp, 0xe8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005add10: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005add14: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005add18: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005add1c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005add20: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005add24: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005add28: sb $v0, 0x1b($s5)
    *(uint32_t*)(s6) = v0;                                      // 0x005add2c: sw $v0, 0($s6)
label_0x5add30:
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x005add30: lbu $v0, 0x19($s5)
    v0 = v0 & 0x20;                                             // 0x005add34: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5ade08;                           // 0x005add38: beqz $v0, 0x5ade08
    FPU_F12 = FPU_F20;                                          // 0x005add3c: mov.s $f12, $f20
    a0 = sp + 0x118;                                            // 0x005add40: addiu $a0, $sp, 0x118
    a1 = sp + 0xe8;                                             // 0x005add44: addiu $a1, $sp, 0xe8
    a2 = sp + 0xb8;                                             // 0x005add48: addiu $a2, $sp, 0xb8
    a3 = sp + 0xc8;                                             // 0x005add4c: addiu $a3, $sp, 0xc8
    t0 = 0;                                                     // 0x005add50: move $t0, $zero
    t1 = 0;                                                     // 0x005add54: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005add58: jal 0x54bab0
    t2 = sp + 0x12f;                                            // 0x005add5c: addiu $t2, $sp, 0x12f
    a2 = 1;                                                     // 0x005add60: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x5ade04;                          // 0x005add64: bne $v0, $a2, 0x5ade04
    /* nop */                                                   // 0x005add68: nop 
    v0 = sp + 0xb8;                                             // 0x005add6c: addiu $v0, $sp, 0xb8
    a1 = sp + 0xf8;                                             // 0x005add70: addiu $a1, $sp, 0xf8
    a0 = *(int64_t*)(v0);                                       // 0x005add74: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005add78: lwc1 $f0, 8($v0)
    v1 = 2;                                                     // 0x005add7c: addiu $v1, $zero, 2
    *(uint64_t*)(a1) = a0;                                      // 0x005add80: sd $a0, 0($a1)
    v0 = 9;                                                     // 0x005add84: addiu $v0, $zero, 9
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005add88: swc1 $f0, 8($a1)
    *(uint8_t*)((s5) + 0x1b) = v1;                              // 0x005add8c: sb $v1, 0x1b($s5)
    *(uint32_t*)(s6) = a2;                                      // 0x005add90: sw $a2, 0($s6)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005add94: lbu $v1, 2($s4)
    if (v1 != v0) goto label_0x5addb4;                          // 0x005add98: bne $v1, $v0, 0x5addb4
    fp = 0;                                                     // 0x005add9c: move $fp, $zero
    v1 = *(uint8_t*)((sp) + 0x12f);                             // 0x005adda0: lbu $v1, 0x12f($sp)
    v0 = 0x81;                                                  // 0x005adda4: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x5addb8;                          // 0x005adda8: bne $v1, $v0, 0x5addb8
    a0 = sp + 0x118;                                            // 0x005addac: addiu $a0, $sp, 0x118
    *(uint8_t*)((s4) + 0x188) = a2;                             // 0x005addb0: sb $a2, 0x188($s4)
label_0x5addb4:
    a0 = sp + 0x118;                                            // 0x005addb4: addiu $a0, $sp, 0x118
label_0x5addb8:
    func_00191ac0();  // 191ac0                                 // 0x005addb8: jal 0x191ac0
    a1 = sp + 0xf8;                                             // 0x005addbc: addiu $a1, $sp, 0xf8
    v0 = *(uint16_t*)((s2) + 0x1a);                             // 0x005addc0: lhu $v0, 0x1a($s2)
    if (v0 < 0) goto label_0x5addd8;                            // 0x005addc4: bltz $v0, 0x5addd8
    FPU_F21 = FPU_F0;                                           // 0x005addc8: mov.s $f21, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005addcc: mtc1 $v0, $f0
    goto label_0x5addf4;                                        // 0x005addd0: b 0x5addf4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005addd4: cvt.s.w $f0, $f0
label_0x5addd8:
    v1 = (unsigned)v0 >> 1;                                     // 0x005addd8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005adddc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005adde0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005adde4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005adde8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005addec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005addf0: add.s $f0, $f0, $f0
label_0x5addf4:
    /* nop */                                                   // 0x005addf4: nop 
    /* nop */                                                   // 0x005addf8: nop 
    FPU_F0 = FPU_F21 / FPU_F0;                                  // 0x005addfc: div.s $f0, $f21, $f0
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x005ade00: mul.s $f20, $f20, $f0
label_0x5ade04:
    FPU_F12 = FPU_F20;                                          // 0x005ade04: mov.s $f12, $f20
label_0x5ade08:
    a0 = s5;                                                    // 0x005ade08: move $a0, $s5
    FPU_F13 = FPU_F21;                                          // 0x005ade0c: mov.s $f13, $f21
    a1 = sp + 0x118;                                            // 0x005ade10: addiu $a1, $sp, 0x118
    func_0054adf0();  // 54adf0                                 // 0x005ade14: jal 0x54adf0
    a2 = sp + 0x108;                                            // 0x005ade18: addiu $a2, $sp, 0x108
    if (v0 == 0) goto label_0x5ade38;                           // 0x005ade1c: beqz $v0, 0x5ade38
    /* nop */                                                   // 0x005ade20: nop 
    *(uint8_t*)((s5) + 0x1b) = 0;                               // 0x005ade24: sb $zero, 0x1b($s5)
    v0 = 1;                                                     // 0x005ade28: addiu $v0, $zero, 1
    fp = 0;                                                     // 0x005ade2c: move $fp, $zero
    goto label_0x5ade78;                                        // 0x005ade30: b 0x5ade78
    *(uint32_t*)(s6) = v0;                                      // 0x005ade34: sw $v0, 0($s6)
label_0x5ade38:
    a0 = *(uint8_t*)((s5) + 0x1b);                              // 0x005ade38: lbu $a0, 0x1b($s5)
    if (a0 == 0) goto label_0x5ade78;                           // 0x005ade3c: beqz $a0, 0x5ade78
    /* nop */                                                   // 0x005ade40: nop 
    v1 = *(int32_t*)((s5) + 0x14);                              // 0x005ade44: lw $v1, 0x14($s5)
    v0 = 1;                                                     // 0x005ade48: addiu $v0, $zero, 1
    v0 = v0 << a0;                                              // 0x005ade4c: sllv $v0, $v0, $a0
    v1 = *(uint8_t*)((v1) + 0x16);                              // 0x005ade50: lbu $v1, 0x16($v1)
    v0 = v1 & v0;                                               // 0x005ade54: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ade78;                           // 0x005ade58: bnez $v0, 0x5ade78
    /* nop */                                                   // 0x005ade5c: nop 
    t0 = *(uint8_t*)((sp) + 0x12f);                             // 0x005ade60: lbu $t0, 0x12f($sp)
    a0 = s5;                                                    // 0x005ade64: move $a0, $s5
    a1 = sp + 0xb8;                                             // 0x005ade68: addiu $a1, $sp, 0xb8
    a2 = sp + 0xd8;                                             // 0x005ade6c: addiu $a2, $sp, 0xd8
    func_005af510();  // 5af510                                 // 0x005ade70: jal 0x5af510
    a3 = sp + 0xc8;                                             // 0x005ade74: addiu $a3, $sp, 0xc8
label_0x5ade78:
    v0 = *(int32_t*)(s6);                                       // 0x005ade78: lw $v0, 0($s6)
    if (v0 == 0) goto label_0x5ade94;                           // 0x005ade7c: beqz $v0, 0x5ade94
    v0 = fp;                                                    // 0x005ade80: move $v0, $fp
    v0 = *(uint8_t*)((s5) + 0x28);                              // 0x005ade84: lbu $v0, 0x28($s5)
    v0 = v0 + 1;                                                // 0x005ade88: addiu $v0, $v0, 1
    *(uint8_t*)((s5) + 0x28) = v0;                              // 0x005ade8c: sb $v0, 0x28($s5)
    v0 = fp;                                                    // 0x005ade90: move $v0, $fp
label_0x5ade94:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005ade94: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005ade98: lq $fp, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005ade9c: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005adea0: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005adea4: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005adea8: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005adeac: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005adeb0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005adeb4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005adeb8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005adebc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005adec0: lq $s0, 0x10($sp)
    return;                                                     // 0x005adec4: jr $ra
    sp = sp + 0x130;                                            // 0x005adec8: addiu $sp, $sp, 0x130
}