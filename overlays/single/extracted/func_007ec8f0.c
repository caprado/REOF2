void func_007ec8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007ec8f0: addiu $sp, $sp, -0x60
    at = 0x48 << 16;                                            // 0x007ec8f4: lui $at, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007ec8f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007ec8fc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007ec900: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x007ec904: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007ec908: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x007ec90c: swc1 $f21, 4($sp)
    s0 = 0x48 << 16;                                            // 0x007ec910: lui $s0, 0x48
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007ec914: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x007ec918: lbu $a1, 3($a0)
    v1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007ec91c: lbu $v1, -0x42cd($at)
    a0 = 0x38 << 16;                                            // 0x007ec920: lui $a0, 0x38
    a1 = a1 << 6;                                               // 0x007ec924: sll $a1, $a1, 6
    a0 = 0x00387890;  // a0 + 0x7890                            // 0x007ec928: addiu $a0, $a0, 0x7890
    at = 0x31 << 16;                                            // 0x007ec92c: lui $at, 0x31
    a0 = a0 + a1;                                               // 0x007ec930: addu $a0, $a0, $a1
    v1 = v1 << 3;                                               // 0x007ec934: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x007ec938: addu $v1, $v1, $a0
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007ec93c: lbu $v0, 0x37ac($at)
    FPU_F21 = *(float*)(v1);  // Load float                     // 0x007ec940: lwc1 $f21, 0($v1)
    if (v0 == 0) goto label_0x7ec988;                           // 0x007ec944: beqz $v0, 0x7ec988
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007ec948: addiu $s0, $s0, -0x42d0
    func_001ae5c0();  // 1ae5c0                                 // 0x007ec94c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ec950: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007ec954: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007ec958: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007ec95c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007ec960: nop 
    /* nop */                                                   // 0x007ec964: nop 
    v0 = hi;                                                    // 0x007ec968: mfhi $v0
    v0 = v0 + 0xe10;                                            // 0x007ec96c: addiu $v0, $v0, 0xe10
    if (v0 >= 0) goto label_0x7ec9ac;                           // 0x007ec970: bgez $v0, 0x7ec9ac
    v1 = v0 >> 1;                                               // 0x007ec974: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007ec978: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007ec97c: sra $v1, $v0, 1
    goto label_0x7ec9b0;                                        // 0x007ec980: b 0x7ec9b0
    *(uint16_t*)((s2) + 0x10d4) = v1;                           // 0x007ec984: sh $v1, 0x10d4($s2)
label_0x7ec988:
    func_001ae5c0();  // 1ae5c0                                 // 0x007ec988: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ec98c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007ec990: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007ec994: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007ec998: div $zero, $v1, $v0
    /* nop */                                                   // 0x007ec99c: nop 
    /* nop */                                                   // 0x007ec9a0: nop 
    v0 = hi;                                                    // 0x007ec9a4: mfhi $v0
    v1 = v0 + 0xe10;                                            // 0x007ec9a8: addiu $v1, $v0, 0xe10
label_0x7ec9ac:
    *(uint16_t*)((s2) + 0x10d4) = v1;                           // 0x007ec9ac: sh $v1, 0x10d4($s2)
label_0x7ec9b0:
    v0 = 3;                                                     // 0x007ec9b0: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s2) + 0x101b);                            // 0x007ec9b4: lbu $v1, 0x101b($s2)
    if (v1 == v0) goto label_0x7eca58;                          // 0x007ec9b8: beq $v1, $v0, 0x7eca58
    s1 = 0;                                                     // 0x007ec9bc: move $s1, $zero
    v0 = 2;                                                     // 0x007ec9c0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7eca34;                          // 0x007ec9c4: beq $v1, $v0, 0x7eca34
    /* nop */                                                   // 0x007ec9c8: nop 
    v0 = 1;                                                     // 0x007ec9cc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7ec9fc;                          // 0x007ec9d0: beq $v1, $v0, 0x7ec9fc
    /* nop */                                                   // 0x007ec9d4: nop 
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007ec9d8: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x007ec9dc: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7ec9f0;                           // 0x007ec9e0: bnez $v0, 0x7ec9f0
    v0 = 0x42a0 << 16;                                          // 0x007ec9e4: lui $v0, 0x42a0
    s1 = 1;                                                     // 0x007ec9e8: addiu $s1, $zero, 1
    v0 = 0x42a0 << 16;                                          // 0x007ec9ec: lui $v0, 0x42a0
label_0x7ec9f0:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007ec9f0: mtc1 $v0, $f20
    goto label_0x7eca9c;                                        // 0x007ec9f4: b 0x7eca9c
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ec9f8: lhu $v1, 0x1e2($s2)
label_0x7ec9fc:
    v1 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007ec9fc: lbu $v1, 0x54b($s0)
    v0 = 0x30;                                                  // 0x007eca00: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x7eca20;                          // 0x007eca04: bne $v1, $v0, 0x7eca20
    /* nop */                                                   // 0x007eca08: nop 
    v1 = g_0047c8ec;  // Global at 0x0047c8ec                   // 0x007eca0c: lw $v1, 0xbbc($s0)
    v0 = 0x100 << 16;                                           // 0x007eca10: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x007eca14: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x7eca28;                           // 0x007eca18: bnez $v0, 0x7eca28
    v0 = 0x42a0 << 16;                                          // 0x007eca1c: lui $v0, 0x42a0
label_0x7eca20:
    s1 = 1;                                                     // 0x007eca20: addiu $s1, $zero, 1
    v0 = 0x42a0 << 16;                                          // 0x007eca24: lui $v0, 0x42a0
label_0x7eca28:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007eca28: mtc1 $v0, $f20
    goto label_0x7eca98;                                        // 0x007eca2c: b 0x7eca98
    /* nop */                                                   // 0x007eca30: nop 
label_0x7eca34:
    v1 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007eca34: lbu $v1, 0x54b($s0)
    v0 = 0x25;                                                  // 0x007eca38: addiu $v0, $zero, 0x25
    if (v1 == v0) goto label_0x7eca4c;                          // 0x007eca3c: beq $v1, $v0, 0x7eca4c
    v0 = 0x42c8 << 16;                                          // 0x007eca40: lui $v0, 0x42c8
    s1 = 1;                                                     // 0x007eca44: addiu $s1, $zero, 1
    v0 = 0x42c8 << 16;                                          // 0x007eca48: lui $v0, 0x42c8
label_0x7eca4c:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007eca4c: mtc1 $v0, $f20
    goto label_0x7eca98;                                        // 0x007eca50: b 0x7eca98
    /* nop */                                                   // 0x007eca54: nop 
label_0x7eca58:
    v1 = g_0047c8e2;  // Global at 0x0047c8e2                   // 0x007eca58: lbu $v1, 0xbb2($s0)
    v0 = 2;                                                     // 0x007eca5c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7eca6c;                          // 0x007eca60: beq $v1, $v0, 0x7eca6c
    /* nop */                                                   // 0x007eca64: nop 
    s1 = 1;                                                     // 0x007eca68: addiu $s1, $zero, 1
label_0x7eca6c:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007eca6c: lbu $v1, 0x54b($s2)
    v0 = 0x16;                                                  // 0x007eca70: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x7eca94;                          // 0x007eca74: bne $v1, $v0, 0x7eca94
    v0 = 0x42a0 << 16;                                          // 0x007eca78: lui $v0, 0x42a0
    a0 = s2;                                                    // 0x007eca7c: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007eca80: jal 0x7ea9e0
    a1 = 2;                                                     // 0x007eca84: addiu $a1, $zero, 2
    goto label_0x7eccb0;                                        // 0x007eca88: b 0x7eccb0
    v0 = 0;                                                     // 0x007eca8c: move $v0, $zero
    v0 = 0x42a0 << 16;                                          // 0x007eca90: lui $v0, 0x42a0
label_0x7eca94:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007eca94: mtc1 $v0, $f20
label_0x7eca98:
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eca98: lhu $v1, 0x1e2($s2)
label_0x7eca9c:
    v0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007eca9c: lhu $v0, 0x1e2($s0)
    if (v1 == v0) goto label_0x7ecaac;                          // 0x007ecaa0: beq $v1, $v0, 0x7ecaac
    /* nop */                                                   // 0x007ecaa4: nop 
    s1 = 1;                                                     // 0x007ecaa8: addiu $s1, $zero, 1
label_0x7ecaac:
    if (s1 == 0) goto label_0x7ecad4;                           // 0x007ecaac: beqz $s1, 0x7ecad4
    /* nop */                                                   // 0x007ecab0: nop 
    a0 = s2;                                                    // 0x007ecab4: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecab8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecabc: move $a1, $zero
    a0 = s2;                                                    // 0x007ecac0: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecac4: jal 0x7da650
    a1 = 0;                                                     // 0x007ecac8: move $a1, $zero
    goto label_0x7eccb0;                                        // 0x007ecacc: b 0x7eccb0
    v0 = 0;                                                     // 0x007ecad0: move $v0, $zero
label_0x7ecad4:
    a0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ecad4: lbu $a0, 0x1018($s2)
    v1 = 2;                                                     // 0x007ecad8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7ecc34;                          // 0x007ecadc: beq $a0, $v1, 0x7ecc34
    /* nop */                                                   // 0x007ecae0: nop 
    v0 = 1;                                                     // 0x007ecae4: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7ecba0;                          // 0x007ecae8: beq $a0, $v0, 0x7ecba0
    /* nop */                                                   // 0x007ecaec: nop 
    if (a0 == 0) goto label_0x7ecb00;                           // 0x007ecaf0: beqz $a0, 0x7ecb00
    /* nop */                                                   // 0x007ecaf4: nop 
    goto label_0x7ecc48;                                        // 0x007ecaf8: b 0x7ecc48
    a0 = s2;                                                    // 0x007ecafc: move $a0, $s2
label_0x7ecb00:
    FPU_cond = (FPU_F21 <= FPU_F20);                            // 0x007ecb00: c.le.s $f21, $f20
    v0 = 0x12c;                                                 // 0x007ecb04: addiu $v0, $zero, 0x12c
    if (!FPU_cond) goto label_0x7ecb38;                         // 0x007ecb08: bc1f 0x7ecb38
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ecb0c: sh $v0, 0x101c($s2)
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ecb10: sb $v1, 0x1018($s2)
    a0 = s2;                                                    // 0x007ecb14: move $a0, $s2
    func_007ea6f0();  // 7ea6f0                                 // 0x007ecb18: jal 0x7ea6f0
    a1 = 0xd;                                                   // 0x007ecb1c: addiu $a1, $zero, 0xd
    a0 = s2;                                                    // 0x007ecb20: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecb24: jal 0x7da650
    a1 = 7;                                                     // 0x007ecb28: addiu $a1, $zero, 7
    v0 = *(uint8_t*)((s2) + 0x101b);                            // 0x007ecb2c: lbu $v0, 0x101b($s2)
    goto label_0x7ecc44;                                        // 0x007ecb30: b 0x7ecc44
    *(uint8_t*)((s2) + 0x1027) = v0;                            // 0x007ecb34: sb $v0, 0x1027($s2)
label_0x7ecb38:
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ecb38: lbu $v0, 0x1018($s2)
    a1 = sp + 0x50;                                             // 0x007ecb3c: addiu $a1, $sp, 0x50
    v0 = v0 + 1;                                                // 0x007ecb40: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ecb44: sb $v0, 0x1018($s2)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x007ecb48: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007ecb4c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x007ecb50: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ecb54: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ecb58: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ecb5c: swc1 $f0, 8($a1)
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ecb60: lhu $a2, 0x1e2($s0)
    func_007d6770();  // 7d6770                                 // 0x007ecb64: jal 0x7d6770
    a0 = s2;                                                    // 0x007ecb68: move $a0, $s2
    v1 = -1;                                                    // 0x007ecb6c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ecb90;                          // 0x007ecb70: bne $v0, $v1, 0x7ecb90
    a0 = s2;                                                    // 0x007ecb74: move $a0, $s2
    a0 = s2;                                                    // 0x007ecb78: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecb7c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecb80: move $a1, $zero
    goto label_0x7eccb0;                                        // 0x007ecb84: b 0x7eccb0
    v0 = 0;                                                     // 0x007ecb88: move $v0, $zero
    a0 = s2;                                                    // 0x007ecb8c: move $a0, $s2
label_0x7ecb90:
    func_007da650();  // 7da650                                 // 0x007ecb90: jal 0x7da650
    a1 = 2;                                                     // 0x007ecb94: addiu $a1, $zero, 2
    goto label_0x7ecc44;                                        // 0x007ecb98: b 0x7ecc44
    /* nop */                                                   // 0x007ecb9c: nop 
label_0x7ecba0:
    func_007d6af0();  // 7d6af0                                 // 0x007ecba0: jal 0x7d6af0
    a0 = s2;                                                    // 0x007ecba4: move $a0, $s2
    *(uint8_t*)((s2) + 0x1076) = v0;                            // 0x007ecba8: sb $v0, 0x1076($s2)
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007ecbac: lb $v1, 0x1076($s2)
    if (v1 >= 0) goto label_0x7ecbd8;                           // 0x007ecbb0: bgez $v1, 0x7ecbd8
    /* nop */                                                   // 0x007ecbb4: nop 
    a0 = s2;                                                    // 0x007ecbb8: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecbbc: jal 0x7da650
    a1 = 0;                                                     // 0x007ecbc0: move $a1, $zero
    a0 = s2;                                                    // 0x007ecbc4: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecbc8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecbcc: move $a1, $zero
    goto label_0x7eccb0;                                        // 0x007ecbd0: b 0x7eccb0
    v0 = 0;                                                     // 0x007ecbd4: move $v0, $zero
label_0x7ecbd8:
    FPU_cond = (FPU_F21 <= FPU_F20);                            // 0x007ecbd8: c.le.s $f21, $f20
    if (!FPU_cond) goto label_0x7ecc18;                         // 0x007ecbdc: bc1f 0x7ecc18
    v0 = 1;                                                     // 0x007ecbe0: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ecbe4: lbu $v0, 0x1018($s2)
    a0 = s2;                                                    // 0x007ecbe8: move $a0, $s2
    a1 = 0xd;                                                   // 0x007ecbec: addiu $a1, $zero, 0xd
    v0 = v0 + 1;                                                // 0x007ecbf0: addiu $v0, $v0, 1
    func_007ea6f0();  // 7ea6f0                                 // 0x007ecbf4: jal 0x7ea6f0
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ecbf8: sb $v0, 0x1018($s2)
    a0 = s2;                                                    // 0x007ecbfc: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecc00: jal 0x7da650
    a1 = 7;                                                     // 0x007ecc04: addiu $a1, $zero, 7
    v0 = *(uint8_t*)((s2) + 0x101b);                            // 0x007ecc08: lbu $v0, 0x101b($s2)
    goto label_0x7ecc44;                                        // 0x007ecc0c: b 0x7ecc44
    *(uint8_t*)((s2) + 0x1027) = v0;                            // 0x007ecc10: sb $v0, 0x1027($s2)
    v0 = 1;                                                     // 0x007ecc14: addiu $v0, $zero, 1
label_0x7ecc18:
    if (v1 != v0) goto label_0x7ecc44;                          // 0x007ecc18: bne $v1, $v0, 0x7ecc44
    /* nop */                                                   // 0x007ecc1c: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ecc20: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7ecc44;                           // 0x007ecc24: bnez $v0, 0x7ecc44
    /* nop */                                                   // 0x007ecc28: nop 
    goto label_0x7ecc44;                                        // 0x007ecc2c: b 0x7ecc44
    *(uint8_t*)((s2) + 0x1018) = 0;                             // 0x007ecc30: sb $zero, 0x1018($s2)
label_0x7ecc34:
    FPU_cond = (FPU_F21 <= FPU_F20);                            // 0x007ecc34: c.le.s $f21, $f20
    if (FPU_cond) goto label_0x7ecc44;                          // 0x007ecc38: bc1t 0x7ecc44
    /* nop */                                                   // 0x007ecc3c: nop 
    *(uint8_t*)((s2) + 0x1018) = 0;                             // 0x007ecc40: sb $zero, 0x1018($s2)
label_0x7ecc44:
    a0 = s2;                                                    // 0x007ecc44: move $a0, $s2
label_0x7ecc48:
    func_007eb530();  // 7eb530                                 // 0x007ecc48: jal 0x7eb530
    a1 = 0xfbe;                                                 // 0x007ecc4c: addiu $a1, $zero, 0xfbe
    if (v0 == 0) goto label_0x7ecc5c;                           // 0x007ecc50: beqz $v0, 0x7ecc5c
    /* nop */                                                   // 0x007ecc54: nop 
    s1 = 1;                                                     // 0x007ecc58: addiu $s1, $zero, 1
label_0x7ecc5c:
    v0 = *(uint16_t*)((s2) + 0x101c);                           // 0x007ecc5c: lhu $v0, 0x101c($s2)
    if (v0 != 0) goto label_0x7ecc70;                           // 0x007ecc60: bnez $v0, 0x7ecc70
    /* nop */                                                   // 0x007ecc64: nop 
    goto label_0x7ecc78;                                        // 0x007ecc68: b 0x7ecc78
    s1 = 1;                                                     // 0x007ecc6c: addiu $s1, $zero, 1
label_0x7ecc70:
    v0 = v0 + -1;                                               // 0x007ecc70: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ecc74: sh $v0, 0x101c($s2)
label_0x7ecc78:
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ecc78: lhu $v1, 0x1e2($s0)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ecc7c: lhu $v0, 0x1e2($s2)
    if (v1 == v0) goto label_0x7ecc8c;                          // 0x007ecc80: beq $v1, $v0, 0x7ecc8c
    /* nop */                                                   // 0x007ecc84: nop 
    s1 = 1;                                                     // 0x007ecc88: addiu $s1, $zero, 1
label_0x7ecc8c:
    if (s1 == 0) goto label_0x7eccb0;                           // 0x007ecc8c: beqz $s1, 0x7eccb0
    v0 = 0;                                                     // 0x007ecc90: move $v0, $zero
    a0 = s2;                                                    // 0x007ecc94: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecc98: jal 0x7da650
    a1 = 0;                                                     // 0x007ecc9c: move $a1, $zero
    a0 = s2;                                                    // 0x007ecca0: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecca4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecca8: move $a1, $zero
    v0 = 0;                                                     // 0x007eccac: move $v0, $zero
label_0x7eccb0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007eccb0: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x007eccb4: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007eccb8: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007eccbc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007eccc0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007eccc4: lq $s0, 0x10($sp)
    return;                                                     // 0x007eccc8: jr $ra
    sp = sp + 0x60;                                             // 0x007ecccc: addiu $sp, $sp, 0x60
}