void func_0057ddd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0057ddd0: addiu $sp, $sp, -0x150
    at = 1 << 16;                                               // 0x0057ddd4: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057ddd8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057dddc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057dde0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057dde4: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dde8: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x0057ddec: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x269c);                           // 0x0057ddf0: lw $v0, -0x269c($at)
    at = 1 << 16;                                               // 0x0057ddf4: lui $at, 1
    v0 = v0 + 0xc;                                              // 0x0057ddf8: addiu $v0, $v0, 0xc
    at = v1 + at;                                               // 0x0057ddfc: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x269c) = v0;                          // 0x0057de00: sw $v0, -0x269c($at)
label_0x57de04:
    a0 = sp + 0x40;                                             // 0x0057de04: addiu $a0, $sp, 0x40
label_0x57de08:
    a1 = 0;                                                     // 0x0057de08: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0057de0c: jal 0x107c70
    a2 = 0x110;                                                 // 0x0057de10: addiu $a2, $zero, 0x110
    a0 = sp + 0x40;                                             // 0x0057de14: addiu $a0, $sp, 0x40
    func_0057db70();  // 57db70                                 // 0x0057de18: jal 0x57db70
    a1 = 0x110;                                                 // 0x0057de1c: addiu $a1, $zero, 0x110
    if (v0 != 0) goto label_0x57e2d0;                           // 0x0057de20: bnez $v0, 0x57e2d0
    a1 = 0x5e << 16;                                            // 0x0057de24: lui $a1, 0x5e
    a0 = sp + 0x40;                                             // 0x0057de28: addiu $a0, $sp, 0x40
    a1 = 0x005e27b0;  // a1 + 0x27b0                            // 0x0057de2c: addiu $a1, $a1, 0x27b0
    func_00583f50();  // 583f50                                 // 0x0057de30: jal 0x583f50
    a2 = 0x60;                                                  // 0x0057de34: addiu $a2, $zero, 0x60
    a1 = 0x5f << 16;                                            // 0x0057de38: lui $a1, 0x5f
    s2 = v0 & 0xff;                                             // 0x0057de3c: andi $s2, $v0, 0xff
    a0 = sp + 0x40;                                             // 0x0057de40: addiu $a0, $sp, 0x40
    func_0010b4b0();  // 10b4b0                                 // 0x0057de44: jal 0x10b4b0
    a1 = 0x005f3070;  // a1 + 0x3070                            // 0x0057de48: addiu $a1, $a1, 0x3070
    s1 = v0;                                                    // 0x0057de4c: move $s1, $v0
    if (s1 == 0) goto label_0x57de08;                           // 0x0057de50: beqz $s1, 0x57de08
    a0 = sp + 0x40;                                             // 0x0057de54: addiu $a0, $sp, 0x40
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x0057de58: lbu $v0, 1($s1)
    v1 = 0x5e << 16;                                            // 0x0057de5c: lui $v1, 0x5e
    v1 = 0x005e2a60;  // v1 + 0x2a60                            // 0x0057de60: addiu $v1, $v1, 0x2a60
    a0 = 0x5f << 16;                                            // 0x0057de64: lui $a0, 0x5f
    a0 = 0x005f3078;  // a0 + 0x3078                            // 0x0057de68: addiu $a0, $a0, 0x3078
    s0 = 0;                                                     // 0x0057de6c: move $s0, $zero
    v0 = v1 + v0;                                               // 0x0057de70: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0057de74: lbu $v0, 0($v0)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x0057de78: sb $v0, 1($s1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0057de7c: lbu $v0, 2($s1)
    v0 = v1 + v0;                                               // 0x0057de80: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0057de84: lbu $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x0057de88: jal 0x10ae00
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x0057de8c: sb $v0, 2($s1)
    a1 = 0x5f << 16;                                            // 0x0057de90: lui $a1, 0x5f
    a0 = s1 + 1;                                                // 0x0057de94: addiu $a0, $s1, 1
    a1 = 0x005f3078;  // a1 + 0x3078                            // 0x0057de98: addiu $a1, $a1, 0x3078
    func_0010b0e8();  // 10b0e8                                 // 0x0057de9c: jal 0x10b0e8
    a2 = v0;                                                    // 0x0057dea0: move $a2, $v0
    if (v0 != 0) goto label_0x57deb0;                           // 0x0057dea4: bnez $v0, 0x57deb0
    /* nop */                                                   // 0x0057dea8: nop 
    s0 = 1;                                                     // 0x0057deac: daddiu $s0, $zero, 1
label_0x57deb0:
    v0 = s2 & 0xff;                                             // 0x0057deb0: andi $v0, $s2, 0xff
    at = ((unsigned)v0 < (unsigned)0xc) ? 1 : 0;                // 0x0057deb4: sltiu $at, $v0, 0xc
    if (at == 0) goto label_0x57de04;                           // 0x0057deb8: beqz $at, 0x57de04
    v1 = 0x5f << 16;                                            // 0x0057debc: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0057dec0: sll $v0, $v0, 2
    v1 = 0x005f3090;  // v1 + 0x3090                            // 0x0057dec4: addiu $v1, $v1, 0x3090
    v0 = v0 + v1;                                               // 0x0057dec8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057decc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0057ded0: jr $v0
    /* nop */                                                   // 0x0057ded4: nop 
label_0x57ded8:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ded8: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057dedc: ori $at, $zero, 0xe97e
    v1 = -2;                                                    // 0x0057dee0: addiu $v1, $zero, -2
    v0 = s0 & 0xff;                                             // 0x0057dee4: andi $v0, $s0, 0xff
    a1 = a0 + at;                                               // 0x0057dee8: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057deec: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057def0: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057def4: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057def8: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057defc: sh $v0, 0($a1)
label_0x57df00:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057df00: lw $a1, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057df04: ori $at, $zero, 0xe97e
    a2 = s0 & 0xff;                                             // 0x0057df08: andi $a2, $s0, 0xff
    a0 = -3;                                                    // 0x0057df0c: addiu $a0, $zero, -3
    v1 = a2 << 1;                                               // 0x0057df10: sll $v1, $a2, 1
    v0 = 1;                                                     // 0x0057df14: addiu $v0, $zero, 1
    a3 = a1 + at;                                               // 0x0057df18: addu $a3, $a1, $at
    a1 = *(uint16_t*)(a3);                                      // 0x0057df1c: lhu $a1, 0($a3)
    at = 1 << 16;                                               // 0x0057df20: lui $at, 1
    a0 = a1 & a0;                                               // 0x0057df24: and $a0, $a1, $a0
    v1 = a0 | v1;                                               // 0x0057df28: or $v1, $a0, $v1
    *(uint16_t*)(a3) = v1;                                      // 0x0057df2c: sh $v1, 0($a3)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057df30: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x0057df34: addu $at, $v1, $at
    if (a2 != v0) goto label_0x57df80;                          // 0x0057df38: bne $a2, $v0, 0x57df80
    *(uint8_t*)((at) + -0x43e) = 0;                             // 0x0057df3c: sb $zero, -0x43e($at)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0057df40: lbu $v1, 3($s1)
    v0 = 0x3a;                                                  // 0x0057df44: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x57df80;                          // 0x0057df48: bne $v1, $v0, 0x57df80
    /* nop */                                                   // 0x0057df4c: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0057df50: lbu $v1, 4($s1)
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x0057df54: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x57de04;                           // 0x0057df58: bnez $v0, 0x57de04
    at = (v1 < 0x3a) ? 1 : 0;                                   // 0x0057df5c: slti $at, $v1, 0x3a
    if (at == 0) goto label_0x57de04;                           // 0x0057df60: beqz $at, 0x57de04
    /* nop */                                                   // 0x0057df64: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057df68: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057df6c: lui $at, 1
    v1 = v1 + -0x30;                                            // 0x0057df70: addiu $v1, $v1, -0x30
    at = v0 + at;                                               // 0x0057df74: addu $at, $v0, $at
    goto label_0x57de04;                                        // 0x0057df78: b 0x57de04
    *(uint8_t*)((at) + -0x43e) = v1;                            // 0x0057df7c: sb $v1, -0x43e($at)
label_0x57df80:
    if (a2 != 0) goto label_0x57de04;                           // 0x0057df80: bnez $a2, 0x57de04
    /* nop */                                                   // 0x0057df84: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0057df88: lbu $v1, 4($s1)
    v0 = 0x3a;                                                  // 0x0057df8c: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x57de04;                          // 0x0057df90: bne $v1, $v0, 0x57de04
    /* nop */                                                   // 0x0057df94: nop 
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x0057df98: lbu $v1, 5($s1)
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x0057df9c: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x57de04;                           // 0x0057dfa0: bnez $v0, 0x57de04
    at = (v1 < 0x3a) ? 1 : 0;                                   // 0x0057dfa4: slti $at, $v1, 0x3a
    if (at == 0) goto label_0x57de04;                           // 0x0057dfa8: beqz $at, 0x57de04
    /* nop */                                                   // 0x0057dfac: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dfb0: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057dfb4: lui $at, 1
    v1 = v1 + -0x30;                                            // 0x0057dfb8: addiu $v1, $v1, -0x30
    at = v0 + at;                                               // 0x0057dfbc: addu $at, $v0, $at
    goto label_0x57de04;                                        // 0x0057dfc0: b 0x57de04
    *(uint8_t*)((at) + -0x43e) = v1;                            // 0x0057dfc4: sb $v1, -0x43e($at)
label_0x57dfc8:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dfc8: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057dfcc: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057dfd0: andi $v0, $s0, 0xff
    v1 = -5;                                                    // 0x0057dfd4: addiu $v1, $zero, -5
    v0 = v0 << 2;                                               // 0x0057dfd8: sll $v0, $v0, 2
    a1 = a0 + at;                                               // 0x0057dfdc: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057dfe0: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057dfe4: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057dfe8: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057dfec: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057dff0: sh $v0, 0($a1)
label_0x57dff4:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dff4: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057dff8: ori $at, $zero, 0xe97e
    s0 = s0 & 0xff;                                             // 0x0057dffc: andi $s0, $s0, 0xff
    v1 = -9;                                                    // 0x0057e000: addiu $v1, $zero, -9
    v0 = s0 << 3;                                               // 0x0057e004: sll $v0, $s0, 3
    a1 = 0;                                                     // 0x0057e008: move $a1, $zero
    a2 = 0x100;                                                 // 0x0057e00c: addiu $a2, $zero, 0x100
    a3 = a0 + at;                                               // 0x0057e010: addu $a3, $a0, $at
    a0 = *(uint16_t*)(a3);                                      // 0x0057e014: lhu $a0, 0($a3)
    at = 0 | 0xe980;                                            // 0x0057e018: ori $at, $zero, 0xe980
    v1 = a0 & v1;                                               // 0x0057e01c: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e020: or $v0, $v1, $v0
    *(uint16_t*)(a3) = v0;                                      // 0x0057e024: sh $v0, 0($a3)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e028: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x0057e02c: jal 0x107c70
    a0 = v0 + at;                                               // 0x0057e030: addu $a0, $v0, $at
    if (s0 == 0) goto label_0x57e0f8;                           // 0x0057e034: beqz $s0, 0x57e0f8
    /* nop */                                                   // 0x0057e038: nop 
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0057e03c: lbu $v1, 3($s1)
    v0 = 0x3a;                                                  // 0x0057e040: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x57e06c;                          // 0x0057e044: bne $v1, $v0, 0x57e06c
    v0 = 0x3b;                                                  // 0x0057e048: addiu $v0, $zero, 0x3b
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e04c: lw $v0, -0x5d74($gp)
    at = 0 | 0xe980;                                            // 0x0057e050: ori $at, $zero, 0xe980
    a1 = s1 + 4;                                                // 0x0057e054: addiu $a1, $s1, 4
    a2 = 0xff;                                                  // 0x0057e058: addiu $a2, $zero, 0xff
    func_00107ab8();  // 107ab8                                 // 0x0057e05c: jal 0x107ab8
    a0 = v0 + at;                                               // 0x0057e060: addu $a0, $v0, $at
    goto label_0x57de04;                                        // 0x0057e064: b 0x57de04
    /* nop */                                                   // 0x0057e068: nop 
label_0x57e06c:
    if (v1 != v0) goto label_0x57de04;                          // 0x0057e06c: bne $v1, $v0, 0x57de04
    a0 = s1 + 4;                                                // 0x0057e070: addiu $a0, $s1, 4
    goto label_0x57e090;                                        // 0x0057e074: b 0x57e090
    s0 = 0;                                                     // 0x0057e078: move $s0, $zero
label_0x57e07c:
    func_0010b4b0();  // 10b4b0                                 // 0x0057e07c: jal 0x10b4b0
    a1 = a1 + 0x3080;                                           // 0x0057e080: addiu $a1, $a1, 0x3080
    if (v0 == 0) goto label_0x57e2d0;                           // 0x0057e084: beqz $v0, 0x57e2d0
    a0 = v0 + 1;                                                // 0x0057e088: addiu $a0, $v0, 1
    s0 = s0 + 1;                                                // 0x0057e08c: addiu $s0, $s0, 1
label_0x57e090:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057e090: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0057e094: lui $at, 5
    at = v0 + at;                                               // 0x0057e098: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x747);                            // 0x0057e09c: lbu $v0, -0x747($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0057e0a0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x57e07c;                           // 0x0057e0a4: bnez $v0, 0x57e07c
    a1 = 0x5f << 16;                                            // 0x0057e0a8: lui $a1, 0x5f
    a2 = 0;                                                     // 0x0057e0ac: move $a2, $zero
    goto label_0x57e0e4;                                        // 0x0057e0b0: b 0x57e0e4
    v1 = 0x3b;                                                  // 0x0057e0b4: addiu $v1, $zero, 0x3b
label_0x57e0b8:
    a1 = *(uint8_t*)(v0);                                       // 0x0057e0b8: lbu $a1, 0($v0)
    if (a1 == v1) goto label_0x57de04;                          // 0x0057e0bc: beq $a1, $v1, 0x57de04
    /* nop */                                                   // 0x0057e0c0: nop 
    if (a1 == 0) goto label_0x57de04;                           // 0x0057e0c4: beqz $a1, 0x57de04
    /* nop */                                                   // 0x0057e0c8: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e0cc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057e0d0: lui $at, 1
    v0 = v0 + a2;                                               // 0x0057e0d4: addu $v0, $v0, $a2
    at = v0 + at;                                               // 0x0057e0d8: addu $at, $v0, $at
    a2 = a2 + 1;                                                // 0x0057e0dc: addiu $a2, $a2, 1
    *(uint8_t*)((at) + -0x1680) = a1;                           // 0x0057e0e0: sb $a1, -0x1680($at)
label_0x57e0e4:
    v0 = (a2 < 0xff) ? 1 : 0;                                   // 0x0057e0e4: slti $v0, $a2, 0xff
    if (v0 != 0) goto label_0x57e0b8;                           // 0x0057e0e8: bnez $v0, 0x57e0b8
    v0 = a0 + a2;                                               // 0x0057e0ec: addu $v0, $a0, $a2
    goto label_0x57de04;                                        // 0x0057e0f0: b 0x57de04
    /* nop */                                                   // 0x0057e0f4: nop 
label_0x57e0f8:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0057e0f8: lbu $v1, 4($s1)
    v0 = 0x3a;                                                  // 0x0057e0fc: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x57de04;                          // 0x0057e100: bne $v1, $v0, 0x57de04
    /* nop */                                                   // 0x0057e104: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e108: lw $v0, -0x5d74($gp)
    at = 0 | 0xe980;                                            // 0x0057e10c: ori $at, $zero, 0xe980
    a1 = s1 + 5;                                                // 0x0057e110: addiu $a1, $s1, 5
    a2 = 0xff;                                                  // 0x0057e114: addiu $a2, $zero, 0xff
    func_00107ab8();  // 107ab8                                 // 0x0057e118: jal 0x107ab8
    a0 = v0 + at;                                               // 0x0057e11c: addu $a0, $v0, $at
    goto label_0x57de04;                                        // 0x0057e120: b 0x57de04
    /* nop */                                                   // 0x0057e124: nop 
label_0x57e128:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e128: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e12c: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e130: andi $v0, $s0, 0xff
    v1 = -0x11;                                                 // 0x0057e134: addiu $v1, $zero, -0x11
    v0 = v0 << 4;                                               // 0x0057e138: sll $v0, $v0, 4
    a1 = a0 + at;                                               // 0x0057e13c: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e140: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e144: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e148: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e14c: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e150: sh $v0, 0($a1)
label_0x57e154:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e154: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e158: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e15c: andi $v0, $s0, 0xff
    v1 = -0x21;                                                 // 0x0057e160: addiu $v1, $zero, -0x21
    v0 = v0 << 5;                                               // 0x0057e164: sll $v0, $v0, 5
    a1 = a0 + at;                                               // 0x0057e168: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e16c: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e170: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e174: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e178: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e17c: sh $v0, 0($a1)
label_0x57e180:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e180: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e184: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e188: andi $v0, $s0, 0xff
    v1 = -0x41;                                                 // 0x0057e18c: addiu $v1, $zero, -0x41
    v0 = v0 << 6;                                               // 0x0057e190: sll $v0, $v0, 6
    a1 = a0 + at;                                               // 0x0057e194: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e198: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e19c: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e1a0: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e1a4: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e1a8: sh $v0, 0($a1)
label_0x57e1ac:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e1ac: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e1b0: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e1b4: andi $v0, $s0, 0xff
    v1 = -0x81;                                                 // 0x0057e1b8: addiu $v1, $zero, -0x81
    v0 = v0 << 7;                                               // 0x0057e1bc: sll $v0, $v0, 7
    a1 = a0 + at;                                               // 0x0057e1c0: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e1c4: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e1c8: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e1cc: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e1d0: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e1d4: sh $v0, 0($a1)
label_0x57e1d8:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e1d8: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e1dc: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e1e0: andi $v0, $s0, 0xff
    v1 = -0x101;                                                // 0x0057e1e4: addiu $v1, $zero, -0x101
    v0 = v0 << 8;                                               // 0x0057e1e8: sll $v0, $v0, 8
    a1 = a0 + at;                                               // 0x0057e1ec: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e1f0: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e1f4: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e1f8: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e1fc: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e200: sh $v0, 0($a1)
label_0x57e204:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e204: lw $a0, -0x5d74($gp)
    at = 0 | 0xe97e;                                            // 0x0057e208: ori $at, $zero, 0xe97e
    v0 = s0 & 0xff;                                             // 0x0057e20c: andi $v0, $s0, 0xff
    v1 = -0x201;                                                // 0x0057e210: addiu $v1, $zero, -0x201
    v0 = v0 << 9;                                               // 0x0057e214: sll $v0, $v0, 9
    a1 = a0 + at;                                               // 0x0057e218: addu $a1, $a0, $at
    a0 = *(uint16_t*)(a1);                                      // 0x0057e21c: lhu $a0, 0($a1)
    v1 = a0 & v1;                                               // 0x0057e220: and $v1, $a0, $v1
    v0 = v1 | v0;                                               // 0x0057e224: or $v0, $v1, $v0
    goto label_0x57de04;                                        // 0x0057e228: b 0x57de04
    *(uint16_t*)(a1) = v0;                                      // 0x0057e22c: sh $v0, 0($a1)
label_0x57e230:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057e230: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0057e234: lui $at, 5
    v0 = 0x3a;                                                  // 0x0057e238: addiu $v0, $zero, 0x3a
    at = v1 + at;                                               // 0x0057e23c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x747) = 0;                             // 0x0057e240: sb $zero, -0x747($at)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0057e244: lbu $v1, 3($s1)
    if (v1 != v0) goto label_0x57de04;                          // 0x0057e248: bne $v1, $v0, 0x57de04
    /* nop */                                                   // 0x0057e24c: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0057e250: lbu $v1, 4($s1)
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x0057e254: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x57de04;                           // 0x0057e258: bnez $v0, 0x57de04
    at = (v1 < 0x3a) ? 1 : 0;                                   // 0x0057e25c: slti $at, $v1, 0x3a
    if (at == 0) goto label_0x57de04;                           // 0x0057e260: beqz $at, 0x57de04
    /* nop */                                                   // 0x0057e264: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057e268: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0057e26c: lui $at, 5
    v1 = v1 + -0x30;                                            // 0x0057e270: addiu $v1, $v1, -0x30
    at = v0 + at;                                               // 0x0057e274: addu $at, $v0, $at
    goto label_0x57de04;                                        // 0x0057e278: b 0x57de04
    *(uint8_t*)((at) + -0x747) = v1;                            // 0x0057e27c: sb $v1, -0x747($at)
label_0x57e280:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e280: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057e284: lui $at, 1
    v0 = 0x3a;                                                  // 0x0057e288: addiu $v0, $zero, 0x3a
    at = v1 + at;                                               // 0x0057e28c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x43f) = 0;                             // 0x0057e290: sb $zero, -0x43f($at)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0057e294: lbu $v1, 3($s1)
    if (v1 != v0) goto label_0x57de04;                          // 0x0057e298: bne $v1, $v0, 0x57de04
    /* nop */                                                   // 0x0057e29c: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0057e2a0: lbu $v1, 4($s1)
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x0057e2a4: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x57de04;                           // 0x0057e2a8: bnez $v0, 0x57de04
    at = (v1 < 0x3a) ? 1 : 0;                                   // 0x0057e2ac: slti $at, $v1, 0x3a
    if (at == 0) goto label_0x57de04;                           // 0x0057e2b0: beqz $at, 0x57de04
    /* nop */                                                   // 0x0057e2b4: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e2b8: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057e2bc: lui $at, 1
    v1 = v1 + -0x30;                                            // 0x0057e2c0: addiu $v1, $v1, -0x30
    at = v0 + at;                                               // 0x0057e2c4: addu $at, $v0, $at
    goto label_0x57de04;                                        // 0x0057e2c8: b 0x57de04
    *(uint8_t*)((at) + -0x43f) = v1;                            // 0x0057e2cc: sb $v1, -0x43f($at)
label_0x57e2d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057e2d0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057e2d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057e2d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057e2dc: lq $s0, 0($sp)
    return;                                                     // 0x0057e2e0: jr $ra
    sp = sp + 0x150;                                            // 0x0057e2e4: addiu $sp, $sp, 0x150
}