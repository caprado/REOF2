void func_0056dd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x0056dd90: addiu $sp, $sp, -0x110
    *(uint64_t*)(sp) = ra;                                      // 0x0056dd94: sd $ra, 0($sp)
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056dd98: lw $v0, -0x5d8c($gp)
    func_0010ae00();  // 10ae00                                 // 0x0056dd9c: jal 0x10ae00
    a0 = v0 + 0x21e;                                            // 0x0056dda0: addiu $a0, $v0, 0x21e
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x0056dda4: sltiu $at, $v0, 8
    if (at == 0) goto label_0x56ddb8;                           // 0x0056dda8: beqz $at, 0x56ddb8
    /* nop */                                                   // 0x0056ddac: nop 
    goto label_0x56e05c;                                        // 0x0056ddb0: b 0x56e05c
    v0 = -1;                                                    // 0x0056ddb4: addiu $v0, $zero, -1
label_0x56ddb8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ddb8: lw $v1, -0x5d94($gp)
    v0 = 5;                                                     // 0x0056ddbc: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x0056ddc0: lbu $v1, 0x30($v1)
    if (v1 == v0) goto label_0x56de00;                          // 0x0056ddc4: beq $v1, $v0, 0x56de00
    v0 = 4;                                                     // 0x0056ddc8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x56de00;                          // 0x0056ddcc: beq $v1, $v0, 0x56de00
    /* nop */                                                   // 0x0056ddd0: nop 
    v0 = 2;                                                     // 0x0056ddd4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56ddf8;                          // 0x0056ddd8: beq $v1, $v0, 0x56ddf8
    v0 = 0;                                                     // 0x0056dddc: move $v0, $zero
    v0 = 1;                                                     // 0x0056dde0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x56ddf4;                          // 0x0056dde4: beq $v1, $v0, 0x56ddf4
    /* nop */                                                   // 0x0056dde8: nop 
    goto label_0x56e05c;                                        // 0x0056ddec: b 0x56e05c
    v0 = -1;                                                    // 0x0056ddf0: addiu $v0, $zero, -1
label_0x56ddf4:
    v0 = 0;                                                     // 0x0056ddf4: move $v0, $zero
label_0x56ddf8:
    goto label_0x56e060;                                        // 0x0056ddf8: b 0x56e060
    ra = *(int64_t*)(sp);                                       // 0x0056ddfc: ld $ra, 0($sp)
label_0x56de00:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de00: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056de04: lui $a1, 0x5f
    a1 = 0x005f1ba0;  // a1 + 0x1ba0                            // 0x0056de08: addiu $a1, $a1, 0x1ba0
    func_0010ab20();  // 10ab20                                 // 0x0056de0c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056de10: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56de38;                           // 0x0056de14: beqz $v0, 0x56de38
    /* nop */                                                   // 0x0056de18: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de1c: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056de20: lui $a1, 0x5f
    a1 = 0x005f1bb0;  // a1 + 0x1bb0                            // 0x0056de24: addiu $a1, $a1, 0x1bb0
    func_0010ab20();  // 10ab20                                 // 0x0056de28: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056de2c: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56de40;                           // 0x0056de30: bnez $v0, 0x56de40
    /* nop */                                                   // 0x0056de34: nop 
label_0x56de38:
    goto label_0x56dff0;                                        // 0x0056de38: b 0x56dff0
    v0 = 0;                                                     // 0x0056de3c: move $v0, $zero
label_0x56de40:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de40: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056de44: lui $a1, 0x5f
    a1 = 0x005f1bc0;  // a1 + 0x1bc0                            // 0x0056de48: addiu $a1, $a1, 0x1bc0
    func_0010ab20();  // 10ab20                                 // 0x0056de4c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056de50: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56de78;                           // 0x0056de54: beqz $v0, 0x56de78
    /* nop */                                                   // 0x0056de58: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de5c: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056de60: lui $a1, 0x5f
    a1 = 0x005f1bd0;  // a1 + 0x1bd0                            // 0x0056de64: addiu $a1, $a1, 0x1bd0
    func_0010ab20();  // 10ab20                                 // 0x0056de68: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056de6c: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56de80;                           // 0x0056de70: bnez $v0, 0x56de80
    /* nop */                                                   // 0x0056de74: nop 
label_0x56de78:
    goto label_0x56dff0;                                        // 0x0056de78: b 0x56dff0
    v0 = 0;                                                     // 0x0056de7c: move $v0, $zero
label_0x56de80:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de80: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056de84: lui $a1, 0x5f
    a1 = 0x005f1be0;  // a1 + 0x1be0                            // 0x0056de88: addiu $a1, $a1, 0x1be0
    func_0010ab20();  // 10ab20                                 // 0x0056de8c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056de90: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56deb8;                           // 0x0056de94: beqz $v0, 0x56deb8
    /* nop */                                                   // 0x0056de98: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056de9c: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056dea0: lui $a1, 0x5f
    a1 = 0x005f1bf0;  // a1 + 0x1bf0                            // 0x0056dea4: addiu $a1, $a1, 0x1bf0
    func_0010ab20();  // 10ab20                                 // 0x0056dea8: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056deac: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56dec0;                           // 0x0056deb0: bnez $v0, 0x56dec0
    /* nop */                                                   // 0x0056deb4: nop 
label_0x56deb8:
    goto label_0x56dff0;                                        // 0x0056deb8: b 0x56dff0
    v0 = 0;                                                     // 0x0056debc: move $v0, $zero
label_0x56dec0:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056dec0: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056dec4: lui $a1, 0x5f
    a1 = 0x005f1c00;  // a1 + 0x1c00                            // 0x0056dec8: addiu $a1, $a1, 0x1c00
    func_0010ab20();  // 10ab20                                 // 0x0056decc: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056ded0: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56def8;                           // 0x0056ded4: beqz $v0, 0x56def8
    /* nop */                                                   // 0x0056ded8: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056dedc: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056dee0: lui $a1, 0x5f
    a1 = 0x005f1c10;  // a1 + 0x1c10                            // 0x0056dee4: addiu $a1, $a1, 0x1c10
    func_0010ab20();  // 10ab20                                 // 0x0056dee8: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056deec: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56df00;                           // 0x0056def0: bnez $v0, 0x56df00
    /* nop */                                                   // 0x0056def4: nop 
label_0x56def8:
    goto label_0x56dff0;                                        // 0x0056def8: b 0x56dff0
    v0 = 1;                                                     // 0x0056defc: addiu $v0, $zero, 1
label_0x56df00:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056df00: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056df04: lui $a1, 0x5f
    a1 = 0x005f1c20;  // a1 + 0x1c20                            // 0x0056df08: addiu $a1, $a1, 0x1c20
    func_0010ab20();  // 10ab20                                 // 0x0056df0c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056df10: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56df38;                           // 0x0056df14: beqz $v0, 0x56df38
    /* nop */                                                   // 0x0056df18: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056df1c: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056df20: lui $a1, 0x5f
    a1 = 0x005f1c30;  // a1 + 0x1c30                            // 0x0056df24: addiu $a1, $a1, 0x1c30
    func_0010ab20();  // 10ab20                                 // 0x0056df28: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056df2c: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56df40;                           // 0x0056df30: bnez $v0, 0x56df40
    /* nop */                                                   // 0x0056df34: nop 
label_0x56df38:
    goto label_0x56dff0;                                        // 0x0056df38: b 0x56dff0
    v0 = 0;                                                     // 0x0056df3c: move $v0, $zero
label_0x56df40:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056df40: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056df44: lui $a1, 0x5f
    a1 = 0x005f1c40;  // a1 + 0x1c40                            // 0x0056df48: addiu $a1, $a1, 0x1c40
    func_0010ab20();  // 10ab20                                 // 0x0056df4c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056df50: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56df78;                           // 0x0056df54: beqz $v0, 0x56df78
    /* nop */                                                   // 0x0056df58: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056df5c: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056df60: lui $a1, 0x5f
    a1 = 0x005f1c50;  // a1 + 0x1c50                            // 0x0056df64: addiu $a1, $a1, 0x1c50
    func_0010ab20();  // 10ab20                                 // 0x0056df68: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056df6c: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56df80;                           // 0x0056df70: bnez $v0, 0x56df80
    /* nop */                                                   // 0x0056df74: nop 
label_0x56df78:
    goto label_0x56dff0;                                        // 0x0056df78: b 0x56dff0
    v0 = 2;                                                     // 0x0056df7c: addiu $v0, $zero, 2
label_0x56df80:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056df80: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056df84: lui $a1, 0x5f
    a1 = 0x005f1c60;  // a1 + 0x1c60                            // 0x0056df88: addiu $a1, $a1, 0x1c60
    func_0010ab20();  // 10ab20                                 // 0x0056df8c: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056df90: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56dfa4;                           // 0x0056df94: bnez $v0, 0x56dfa4
    /* nop */                                                   // 0x0056df98: nop 
    goto label_0x56dff0;                                        // 0x0056df9c: b 0x56dff0
    v0 = 3;                                                     // 0x0056dfa0: addiu $v0, $zero, 3
label_0x56dfa4:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056dfa4: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056dfa8: lui $a1, 0x5f
    a1 = 0x005f1c70;  // a1 + 0x1c70                            // 0x0056dfac: addiu $a1, $a1, 0x1c70
    func_0010ab20();  // 10ab20                                 // 0x0056dfb0: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056dfb4: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56dfc8;                           // 0x0056dfb8: bnez $v0, 0x56dfc8
    /* nop */                                                   // 0x0056dfbc: nop 
    goto label_0x56dff0;                                        // 0x0056dfc0: b 0x56dff0
    v0 = 4;                                                     // 0x0056dfc4: addiu $v0, $zero, 4
label_0x56dfc8:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056dfc8: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056dfcc: lui $a1, 0x5f
    a1 = 0x005f1c80;  // a1 + 0x1c80                            // 0x0056dfd0: addiu $a1, $a1, 0x1c80
    func_0010ab20();  // 10ab20                                 // 0x0056dfd4: jal 0x10ab20
    a0 = v0 + 0x21e;                                            // 0x0056dfd8: addiu $a0, $v0, 0x21e
    if (v0 != 0) goto label_0x56dfec;                           // 0x0056dfdc: bnez $v0, 0x56dfec
    /* nop */                                                   // 0x0056dfe0: nop 
    goto label_0x56dff0;                                        // 0x0056dfe4: b 0x56dff0
    v0 = 5;                                                     // 0x0056dfe8: addiu $v0, $zero, 5
label_0x56dfec:
    v0 = 6;                                                     // 0x0056dfec: addiu $v0, $zero, 6
label_0x56dff0:
    a1 = (int64_t)v0 << 0x38;                                   // 0x0056dff0: dsll32 $a1, $v0, 0x18
    a0 = 6;                                                     // 0x0056dff4: addiu $a0, $zero, 6
    func_00575cb0();  // 575cb0                                 // 0x0056dff8: jal 0x575cb0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0056dffc: dsra32 $a1, $a1, 0x18
    a1 = v0;                                                    // 0x0056e000: move $a1, $v0
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056e004: lw $v0, -0x5d8c($gp)
    func_0010ac68();  // 10ac68                                 // 0x0056e008: jal 0x10ac68
    a0 = v0 + 0x2421;                                           // 0x0056e00c: addiu $a0, $v0, 0x2421
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e010: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056e014: lui $at, 5
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056e018: lw $v1, -0x5d8c($gp)
    a3 = 1;                                                     // 0x0056e01c: addiu $a3, $zero, 1
    at = v0 + at;                                               // 0x0056e020: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x24a4);                           // 0x0056e024: lw $a0, -0x24a4($at)
    a1 = v1 + 0x2421;                                           // 0x0056e028: addiu $a1, $v1, 0x2421
    func_0056e220();  // 56e220                                 // 0x0056e02c: jal 0x56e220
    a2 = v1 + 0x21e;                                            // 0x0056e030: addiu $a2, $v1, 0x21e
    a1 = 0x5f << 16;                                            // 0x0056e034: lui $a1, 0x5f
    a0 = sp + 0x10;                                             // 0x0056e038: addiu $a0, $sp, 0x10
    a1 = 0x005f1c90;  // a1 + 0x1c90                            // 0x0056e03c: addiu $a1, $a1, 0x1c90
    func_0010a4d8();  // 10a4d8                                 // 0x0056e040: jal 0x10a4d8
    a2 = 0;                                                     // 0x0056e044: move $a2, $zero
    func_0056da90();  // 56da90                                 // 0x0056e048: jal 0x56da90
    a0 = sp + 0x10;                                             // 0x0056e04c: addiu $a0, $sp, 0x10
    func_0056d840();  // 56d840                                 // 0x0056e050: jal 0x56d840
    /* nop */                                                   // 0x0056e054: nop 
    v0 = 1;                                                     // 0x0056e058: addiu $v0, $zero, 1
label_0x56e05c:
    ra = *(int64_t*)(sp);                                       // 0x0056e05c: ld $ra, 0($sp)
label_0x56e060:
    return;                                                     // 0x0056e060: jr $ra
    sp = sp + 0x110;                                            // 0x0056e064: addiu $sp, $sp, 0x110
}