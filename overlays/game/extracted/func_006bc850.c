void func_006bc850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x200;                                           // 0x006bc850: addiu $sp, $sp, -0x200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bc854: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bc858: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bc85c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006bc860: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006bc864: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006bc868: move $s1, $a2
    func_001afb40();  // 1afb40                                 // 0x006bc86c: jal 0x1afb40
    s0 = a1;                                                    // 0x006bc870: move $s0, $a1
    v1 = 1;                                                     // 0x006bc874: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bcd24;                          // 0x006bc878: bne $v0, $v1, 0x6bcd24
    /* nop */                                                   // 0x006bc87c: nop 
    a0 = 0x76 << 16;                                            // 0x006bc880: lui $a0, 0x76
    func_0010ae00();  // 10ae00                                 // 0x006bc884: jal 0x10ae00
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bc888: addiu $a0, $a0, 0x6f00
    if (v0 == 0) goto label_0x6bc8a0;                           // 0x006bc88c: beqz $v0, 0x6bc8a0
    /* nop */                                                   // 0x006bc890: nop 
    a0 = 0x76 << 16;                                            // 0x006bc894: lui $a0, 0x76
    func_001b4450();  // 1b4450                                 // 0x006bc898: jal 0x1b4450
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bc89c: addiu $a0, $a0, 0x6f00
label_0x6bc8a0:
    a0 = 0x76 << 16;                                            // 0x006bc8a0: lui $a0, 0x76
    func_0010ae00();  // 10ae00                                 // 0x006bc8a4: jal 0x10ae00
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bc8a8: addiu $a0, $a0, 0x6f80
    if (v0 == 0) goto label_0x6bc8c0;                           // 0x006bc8ac: beqz $v0, 0x6bc8c0
    /* nop */                                                   // 0x006bc8b0: nop 
    a0 = 0x76 << 16;                                            // 0x006bc8b4: lui $a0, 0x76
    func_001b4450();  // 1b4450                                 // 0x006bc8b8: jal 0x1b4450
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bc8bc: addiu $a0, $a0, 0x6f80
label_0x6bc8c0:
    at = 0x76 << 16;                                            // 0x006bc8c0: lui $at, 0x76
    a0 = s2 & 0xffff;                                           // 0x006bc8c4: andi $a0, $s2, 0xffff
    g_00766f00 = 0;  // Global at 0x00766f00                    // 0x006bc8c8: sb $zero, 0x6f00($at)
    v1 = (a0 < 0x2710) ? 1 : 0;                                 // 0x006bc8cc: slti $v1, $a0, 0x2710
    at = 0x76 << 16;                                            // 0x006bc8d0: lui $at, 0x76
    if (v1 != 0) goto label_0x6bc94c;                           // 0x006bc8d4: bnez $v1, 0x6bc94c
    g_00766f80 = 0;  // Global at 0x00766f80                    // 0x006bc8d8: sb $zero, 0x6f80($at)
    at = 0x31 << 16;                                            // 0x006bc8dc: lui $at, 0x31
    func_006c93b0();  // 6c93b0                                 // 0x006bc8e0: jal 0x6c93b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006bc8e4: lbu $a0, 0x37ba($at)
    if (v0 == 0) goto label_0x6bcd24;                           // 0x006bc8e8: beqz $v0, 0x6bcd24
    /* nop */                                                   // 0x006bc8ec: nop 
    at = 0x77 << 16;                                            // 0x006bc8f0: lui $at, 0x77
    a0 = s2 & 0xffff;                                           // 0x006bc8f4: andi $a0, $s2, 0xffff
    v1 = g_0076a534;  // Global at 0x0076a534                   // 0x006bc8f8: lw $v1, -0x5acc($at)
    a1 = v0 + 4;                                                // 0x006bc8fc: addiu $a1, $v0, 4
    a2 = 0;                                                     // 0x006bc900: move $a2, $zero
    goto label_0x6bc920;                                        // 0x006bc904: b 0x6bc920
    a0 = a0 - v1;                                               // 0x006bc908: subu $a0, $a0, $v1
label_0x6bc90c:
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x006bc90c: lbu $v1, 3($a1)
    if (a0 == v1) goto label_0x6bc92c;                          // 0x006bc910: beq $a0, $v1, 0x6bc92c
    /* nop */                                                   // 0x006bc914: nop 
    a2 = a2 + 1;                                                // 0x006bc918: addiu $a2, $a2, 1
    a1 = a1 + 4;                                                // 0x006bc91c: addiu $a1, $a1, 4
label_0x6bc920:
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x006bc920: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x6bc90c;                           // 0x006bc924: bnez $v1, 0x6bc90c
    /* nop */                                                   // 0x006bc928: nop 
label_0x6bc92c:
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x006bc92c: lbu $v1, 3($v0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x006bc930: slt $at, $v1, $a2
    if (at != 0) goto label_0x6bcd24;                           // 0x006bc934: bnez $at, 0x6bcd24
    /* nop */                                                   // 0x006bc938: nop 
    v1 = a2 << 6;                                               // 0x006bc93c: sll $v1, $a2, 6
    v0 = v0 + v1;                                               // 0x006bc940: addu $v0, $v0, $v1
    goto label_0x6bca28;                                        // 0x006bc944: b 0x6bca28
    a0 = v0 + 0x84;                                             // 0x006bc948: addiu $a0, $v0, 0x84
label_0x6bc94c:
    v1 = g_0024b230;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006bc94c: lw $v1, -0x5ec0($gp)
    if (v1 == 0) goto label_0x6bcd24;                           // 0x006bc950: beqz $v1, 0x6bcd24
    /* nop */                                                   // 0x006bc954: nop 
    a3 = 0x74 << 16;                                            // 0x006bc958: lui $a3, 0x74
    t0 = 0;                                                     // 0x006bc95c: move $t0, $zero
    goto label_0x6bc98c;                                        // 0x006bc960: b 0x6bc98c
    a3 = 0x0073f2f0;  // a3 + -0xd10                            // 0x006bc964: addiu $a3, $a3, -0xd10
    a1 = t0 << 2;                                               // 0x006bc968: sll $a1, $t0, 2
label_0x6bc96c:
    a1 = a3 + a1;                                               // 0x006bc96c: addu $a1, $a3, $a1
    a2 = *(uint16_t*)(a1);                                      // 0x006bc970: lhu $a2, 0($a1)
    a1 = *(uint16_t*)((a1) + 2);                                // 0x006bc974: lhu $a1, 2($a1)
    a1 = a2 + a1;                                               // 0x006bc978: addu $a1, $a2, $a1
    a1 = (a0 < a1) ? 1 : 0;                                     // 0x006bc97c: slt $a1, $a0, $a1
    if (a1 != 0) goto label_0x6bc99c;                           // 0x006bc980: bnez $a1, 0x6bc99c
    a1 = (t0 < 9) ? 1 : 0;                                      // 0x006bc984: slti $a1, $t0, 9
    t0 = t0 + 1;                                                // 0x006bc988: addiu $t0, $t0, 1
label_0x6bc98c:
    a1 = (t0 < 9) ? 1 : 0;                                      // 0x006bc98c: slti $a1, $t0, 9
    if (a1 != 0) goto label_0x6bc96c;                           // 0x006bc990: bnez $a1, 0x6bc96c
    a1 = t0 << 2;                                               // 0x006bc994: sll $a1, $t0, 2
    a1 = (t0 < 9) ? 1 : 0;                                      // 0x006bc998: slti $a1, $t0, 9
label_0x6bc99c:
    if (a1 != 0) goto label_0x6bc9a8;                           // 0x006bc99c: bnez $a1, 0x6bc9a8
    /* nop */                                                   // 0x006bc9a0: nop 
    t0 = 8;                                                     // 0x006bc9a4: addiu $t0, $zero, 8
label_0x6bc9a8:
    a1 = 0x74 << 16;                                            // 0x006bc9a8: lui $a1, 0x74
    a2 = t0 << 2;                                               // 0x006bc9ac: sll $a2, $t0, 2
    a1 = 0x0073f2f0;  // a1 + -0xd10                            // 0x006bc9b0: addiu $a1, $a1, -0xd10
    a3 = v1 + 4;                                                // 0x006bc9b4: addiu $a3, $v1, 4
    a2 = a1 + a2;                                               // 0x006bc9b8: addu $a2, $a1, $a2
    a1 = 0x74 << 16;                                            // 0x006bc9bc: lui $a1, 0x74
    a2 = *(uint16_t*)(a2);                                      // 0x006bc9c0: lhu $a2, 0($a2)
    a1 = 0x0073f318;  // a1 + -0xce8                            // 0x006bc9c4: addiu $a1, $a1, -0xce8
    a1 = a1 + t0;                                               // 0x006bc9c8: addu $a1, $a1, $t0
    t1 = *(uint8_t*)(a1);                                       // 0x006bc9cc: lbu $t1, 0($a1)
    a1 = 0x74 << 16;                                            // 0x006bc9d0: lui $a1, 0x74
    a1 = 0x0073f319;  // a1 + -0xce7                            // 0x006bc9d4: addiu $a1, $a1, -0xce7
    a1 = a1 + t0;                                               // 0x006bc9d8: addu $a1, $a1, $t0
    t0 = *(uint8_t*)(a1);                                       // 0x006bc9dc: lbu $t0, 0($a1)
    a1 = a0 - a2;                                               // 0x006bc9e0: subu $a1, $a0, $a2
    a0 = t1 << 2;                                               // 0x006bc9e4: sll $a0, $t1, 2
    goto label_0x6bca04;                                        // 0x006bc9e8: b 0x6bca04
    a3 = a3 + a0;                                               // 0x006bc9ec: addu $a3, $a3, $a0
label_0x6bc9f0:
    a0 = *(uint8_t*)((a3) + 3);                                 // 0x006bc9f0: lbu $a0, 3($a3)
    if (a1 == a0) goto label_0x6bca14;                          // 0x006bc9f4: beq $a1, $a0, 0x6bca14
    at = (t0 < t1) ? 1 : 0;                                     // 0x006bc9f8: slt $at, $t0, $t1
    t1 = t1 + 1;                                                // 0x006bc9fc: addiu $t1, $t1, 1
    a3 = a3 + 4;                                                // 0x006bca00: addiu $a3, $a3, 4
label_0x6bca04:
    at = (t0 < t1) ? 1 : 0;                                     // 0x006bca04: slt $at, $t0, $t1
    if (at == 0) goto label_0x6bc9f0;                           // 0x006bca08: beqz $at, 0x6bc9f0
    /* nop */                                                   // 0x006bca0c: nop 
    at = (t0 < t1) ? 1 : 0;                                     // 0x006bca10: slt $at, $t0, $t1
label_0x6bca14:
    if (at != 0) goto label_0x6bcd24;                           // 0x006bca14: bnez $at, 0x6bcd24
    /* nop */                                                   // 0x006bca18: nop 
    v0 = t1 << 6;                                               // 0x006bca1c: sll $v0, $t1, 6
    v0 = v1 + v0;                                               // 0x006bca20: addu $v0, $v1, $v0
    a0 = v0 + 0x204;                                            // 0x006bca24: addiu $a0, $v0, 0x204
label_0x6bca28:
    func_001c15a0();  // 1c15a0                                 // 0x006bca28: jal 0x1c15a0
    a1 = sp + 0x100;                                            // 0x006bca2c: addiu $a1, $sp, 0x100
    a0 = s0 & 0xff;                                             // 0x006bca30: andi $a0, $s0, 0xff
    v0 = 0x48 << 16;                                            // 0x006bca34: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x006bca38: sll $v1, $a0, 4
    v0 = 0x0047c8f8;  // v0 + -0x3708                           // 0x006bca3c: addiu $v0, $v0, -0x3708
    v1 = v1 + a0;                                               // 0x006bca40: addu $v1, $v1, $a0
    s0 = v1 << 8;                                               // 0x006bca44: sll $s0, $v1, 8
    v0 = v0 + s0;                                               // 0x006bca48: addu $v0, $v0, $s0
    v0 = *(uint16_t*)(v0);                                      // 0x006bca4c: lhu $v0, 0($v0)
    if (v0 != 0) goto label_0x6bca84;                           // 0x006bca50: bnez $v0, 0x6bca84
    a0 = v0 + -1;                                               // 0x006bca54: addiu $a0, $v0, -1
    v0 = 0x48 << 16;                                            // 0x006bca58: lui $v0, 0x48
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x006bca5c: addiu $v0, $v0, -0x3720
    v0 = v0 + s0;                                               // 0x006bca60: addu $v0, $v0, $s0
    func_001c17d0();  // 1c17d0                                 // 0x006bca64: jal 0x1c17d0
    a0 = *(uint8_t*)(v0);                                       // 0x006bca68: lbu $a0, 0($v0)
    a1 = v0;                                                    // 0x006bca6c: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bca70: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x006bca74: addiu $a0, $sp, 0x40
    goto label_0x6bcab8;                                        // 0x006bca78: b 0x6bcab8
    v0 = s1 & 0xff;                                             // 0x006bca7c: andi $v0, $s1, 0xff
    a0 = v0 + -1;                                               // 0x006bca80: addiu $a0, $v0, -1
label_0x6bca84:
    func_006babd0();  // 6babd0                                 // 0x006bca84: jal 0x6babd0
    /* nop */                                                   // 0x006bca88: nop 
    if (v0 < 0) goto label_0x6bcab0;                            // 0x006bca8c: bltz $v0, 0x6bcab0
    /* nop */                                                   // 0x006bca90: nop 
    func_001c1800();  // 1c1800                                 // 0x006bca94: jal 0x1c1800
    a0 = v0;                                                    // 0x006bca98: move $a0, $v0
    a1 = v0;                                                    // 0x006bca9c: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcaa0: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x006bcaa4: addiu $a0, $sp, 0x40
    goto label_0x6bcab4;                                        // 0x006bcaa8: b 0x6bcab4
    /* nop */                                                   // 0x006bcaac: nop 
label_0x6bcab0:
    *(uint8_t*)((sp) + 0x40) = 0;                               // 0x006bcab0: sb $zero, 0x40($sp)
label_0x6bcab4:
    v0 = s1 & 0xff;                                             // 0x006bcab4: andi $v0, $s1, 0xff
label_0x6bcab8:
    if (v0 != 0) goto label_0x6bcbf4;                           // 0x006bcab8: bnez $v0, 0x6bcbf4
    /* nop */                                                   // 0x006bcabc: nop 
    func_006bcf00();  // 6bcf00                                 // 0x006bcac0: jal 0x6bcf00
    /* nop */                                                   // 0x006bcac4: nop 
    v0 = v0 + -5;                                               // 0x006bcac8: addiu $v0, $v0, -5
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006bcacc: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6bcbdc;                           // 0x006bcad0: bnez $at, 0x6bcbdc
    /* nop */                                                   // 0x006bcad4: nop 
    func_001c1710();  // 1c1710                                 // 0x006bcad8: jal 0x1c1710
    a0 = 0x19;                                                  // 0x006bcadc: addiu $a0, $zero, 0x19
    a1 = v0;                                                    // 0x006bcae0: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcae4: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x006bcae8: addiu $a0, $sp, 0x180
    a2 = 0x75 << 16;                                            // 0x006bcaec: lui $a2, 0x75
    a0 = sp + 0x180;                                            // 0x006bcaf0: addiu $a0, $sp, 0x180
    a1 = sp + 0x80;                                             // 0x006bcaf4: addiu $a1, $sp, 0x80
    func_006bc7b0();  // 6bc7b0                                 // 0x006bcaf8: jal 0x6bc7b0
    a2 = 0x00755098;  // a2 + 0x5098                            // 0x006bcafc: addiu $a2, $a2, 0x5098
    a0 = 0x76 << 16;                                            // 0x006bcb00: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bcb04: lui $a1, 0x75
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bcb08: addiu $a0, $a0, 0x6f00
    a1 = 0x00755090;  // a1 + 0x5090                            // 0x006bcb0c: addiu $a1, $a1, 0x5090
    a2 = sp + 0x180;                                            // 0x006bcb10: addiu $a2, $sp, 0x180
    a3 = sp + 0x40;                                             // 0x006bcb14: addiu $a3, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x006bcb18: jal 0x10a4d8
    t0 = sp + 0x80;                                             // 0x006bcb1c: addiu $t0, $sp, 0x80
    func_001c1710();  // 1c1710                                 // 0x006bcb20: jal 0x1c1710
    a0 = 0x17;                                                  // 0x006bcb24: addiu $a0, $zero, 0x17
    a1 = v0;                                                    // 0x006bcb28: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcb2c: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x006bcb30: addiu $a0, $sp, 0x180
    a2 = 0x75 << 16;                                            // 0x006bcb34: lui $a2, 0x75
    a0 = sp + 0x180;                                            // 0x006bcb38: addiu $a0, $sp, 0x180
    a1 = sp + 0x80;                                             // 0x006bcb3c: addiu $a1, $sp, 0x80
    func_006bc7b0();  // 6bc7b0                                 // 0x006bcb40: jal 0x6bc7b0
    a2 = 0x00755088;  // a2 + 0x5088                            // 0x006bcb44: addiu $a2, $a2, 0x5088
    a0 = 0x76 << 16;                                            // 0x006bcb48: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bcb4c: lui $a1, 0x75
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bcb50: addiu $a0, $a0, 0x6f80
    a1 = 0x00755090;  // a1 + 0x5090                            // 0x006bcb54: addiu $a1, $a1, 0x5090
    a2 = sp + 0x180;                                            // 0x006bcb58: addiu $a2, $sp, 0x180
    a3 = sp + 0x100;                                            // 0x006bcb5c: addiu $a3, $sp, 0x100
    func_0010a4d8();  // 10a4d8                                 // 0x006bcb60: jal 0x10a4d8
    t0 = sp + 0x80;                                             // 0x006bcb64: addiu $t0, $sp, 0x80
    a0 = 0x76 << 16;                                            // 0x006bcb68: lui $a0, 0x76
    func_001b6350();  // 1b6350                                 // 0x006bcb6c: jal 0x1b6350
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bcb70: addiu $a0, $a0, 0x6f80
    a0 = v0 + -8;                                               // 0x006bcb74: addiu $a0, $v0, -8
    v1 = 0x280;                                                 // 0x006bcb78: addiu $v1, $zero, 0x280
    v0 = a0 << 2;                                               // 0x006bcb7c: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006bcb80: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006bcb84: sll $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x006bcb88: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x6bcb9c;                           // 0x006bcb8c: bgez $v0, 0x6bcb9c
    s1 = v0 >> 1;                                               // 0x006bcb90: sra $s1, $v0, 1
    v0 = v0 + 1;                                                // 0x006bcb94: addiu $v0, $v0, 1
    s1 = v0 >> 1;                                               // 0x006bcb98: sra $s1, $v0, 1
label_0x6bcb9c:
    t1 = 0x76 << 16;                                            // 0x006bcb9c: lui $t1, 0x76
    a0 = 6;                                                     // 0x006bcba0: addiu $a0, $zero, 6
    a1 = s1;                                                    // 0x006bcba4: move $a1, $s1
    a2 = 0x17c;                                                 // 0x006bcba8: addiu $a2, $zero, 0x17c
    a3 = 0x5a;                                                  // 0x006bcbac: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bcbb0: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bcbb4: jal 0x1b42c0
    t1 = 0x00766f00;  // t1 + 0x6f00                            // 0x006bcbb8: addiu $t1, $t1, 0x6f00
    t1 = 0x76 << 16;                                            // 0x006bcbbc: lui $t1, 0x76
    a1 = s1;                                                    // 0x006bcbc0: move $a1, $s1
    a0 = 6;                                                     // 0x006bcbc4: addiu $a0, $zero, 6
    a2 = 0x192;                                                 // 0x006bcbc8: addiu $a2, $zero, 0x192
    a3 = 0x5a;                                                  // 0x006bcbcc: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bcbd0: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bcbd4: jal 0x1b42c0
    t1 = 0x00766f80;  // t1 + 0x6f80                            // 0x006bcbd8: addiu $t1, $t1, 0x6f80
label_0x6bcbdc:
    v0 = 0x48 << 16;                                            // 0x006bcbdc: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bcbe0: addiu $v0, $v0, -0x42d0
    func_006bc750();  // 6bc750                                 // 0x006bcbe4: jal 0x6bc750
    a0 = v0 + s0;                                               // 0x006bcbe8: addu $a0, $v0, $s0
    goto label_0x6bcd28;                                        // 0x006bcbec: b 0x6bcd28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bcbf0: ld $ra, 0x30($sp)
label_0x6bcbf4:
    func_006bcf00();  // 6bcf00                                 // 0x006bcbf4: jal 0x6bcf00
    /* nop */                                                   // 0x006bcbf8: nop 
    v1 = 5;                                                     // 0x006bcbfc: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x6bcd24;                          // 0x006bcc00: beq $v0, $v1, 0x6bcd24
    /* nop */                                                   // 0x006bcc04: nop 
    v1 = 6;                                                     // 0x006bcc08: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x6bcc20;                          // 0x006bcc0c: bne $v0, $v1, 0x6bcc20
    a0 = 0x1a;                                                  // 0x006bcc10: addiu $a0, $zero, 0x1a
    goto label_0x6bcd24;                                        // 0x006bcc14: b 0x6bcd24
    /* nop */                                                   // 0x006bcc18: nop 
    a0 = 0x1a;                                                  // 0x006bcc1c: addiu $a0, $zero, 0x1a
label_0x6bcc20:
    func_001c1710();  // 1c1710                                 // 0x006bcc20: jal 0x1c1710
    /* nop */                                                   // 0x006bcc24: nop 
    a1 = v0;                                                    // 0x006bcc28: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcc2c: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x006bcc30: addiu $a0, $sp, 0x180
    a2 = 0x75 << 16;                                            // 0x006bcc34: lui $a2, 0x75
    a0 = sp + 0x180;                                            // 0x006bcc38: addiu $a0, $sp, 0x180
    a1 = sp + 0x80;                                             // 0x006bcc3c: addiu $a1, $sp, 0x80
    func_006bc7b0();  // 6bc7b0                                 // 0x006bcc40: jal 0x6bc7b0
    a2 = 0x00755098;  // a2 + 0x5098                            // 0x006bcc44: addiu $a2, $a2, 0x5098
    a0 = 0x76 << 16;                                            // 0x006bcc48: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bcc4c: lui $a1, 0x75
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bcc50: addiu $a0, $a0, 0x6f00
    a1 = 0x00755090;  // a1 + 0x5090                            // 0x006bcc54: addiu $a1, $a1, 0x5090
    a2 = sp + 0x180;                                            // 0x006bcc58: addiu $a2, $sp, 0x180
    a3 = sp + 0x40;                                             // 0x006bcc5c: addiu $a3, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x006bcc60: jal 0x10a4d8
    t0 = sp + 0x80;                                             // 0x006bcc64: addiu $t0, $sp, 0x80
    func_001c1710();  // 1c1710                                 // 0x006bcc68: jal 0x1c1710
    a0 = 0x18;                                                  // 0x006bcc6c: addiu $a0, $zero, 0x18
    a1 = v0;                                                    // 0x006bcc70: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcc74: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x006bcc78: addiu $a0, $sp, 0x180
    a2 = 0x75 << 16;                                            // 0x006bcc7c: lui $a2, 0x75
    a0 = sp + 0x180;                                            // 0x006bcc80: addiu $a0, $sp, 0x180
    a1 = sp + 0x80;                                             // 0x006bcc84: addiu $a1, $sp, 0x80
    func_006bc7b0();  // 6bc7b0                                 // 0x006bcc88: jal 0x6bc7b0
    a2 = 0x00755088;  // a2 + 0x5088                            // 0x006bcc8c: addiu $a2, $a2, 0x5088
    a0 = 0x76 << 16;                                            // 0x006bcc90: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bcc94: lui $a1, 0x75
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bcc98: addiu $a0, $a0, 0x6f80
    a1 = 0x00755090;  // a1 + 0x5090                            // 0x006bcc9c: addiu $a1, $a1, 0x5090
    a2 = sp + 0x180;                                            // 0x006bcca0: addiu $a2, $sp, 0x180
    a3 = sp + 0x100;                                            // 0x006bcca4: addiu $a3, $sp, 0x100
    func_0010a4d8();  // 10a4d8                                 // 0x006bcca8: jal 0x10a4d8
    t0 = sp + 0x80;                                             // 0x006bccac: addiu $t0, $sp, 0x80
    a0 = 0x76 << 16;                                            // 0x006bccb0: lui $a0, 0x76
    func_001b6350();  // 1b6350                                 // 0x006bccb4: jal 0x1b6350
    a0 = 0x00766f80;  // a0 + 0x6f80                            // 0x006bccb8: addiu $a0, $a0, 0x6f80
    a0 = v0 + -8;                                               // 0x006bccbc: addiu $a0, $v0, -8
    v1 = 0x280;                                                 // 0x006bccc0: addiu $v1, $zero, 0x280
    v0 = a0 << 2;                                               // 0x006bccc4: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006bccc8: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006bcccc: sll $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x006bccd0: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x6bcce4;                           // 0x006bccd4: bgez $v0, 0x6bcce4
    s0 = v0 >> 1;                                               // 0x006bccd8: sra $s0, $v0, 1
    v0 = v0 + 1;                                                // 0x006bccdc: addiu $v0, $v0, 1
    s0 = v0 >> 1;                                               // 0x006bcce0: sra $s0, $v0, 1
label_0x6bcce4:
    t1 = 0x76 << 16;                                            // 0x006bcce4: lui $t1, 0x76
    a0 = 6;                                                     // 0x006bcce8: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x006bccec: move $a1, $s0
    a2 = 0x17c;                                                 // 0x006bccf0: addiu $a2, $zero, 0x17c
    a3 = 0x5a;                                                  // 0x006bccf4: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bccf8: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bccfc: jal 0x1b42c0
    t1 = 0x00766f00;  // t1 + 0x6f00                            // 0x006bcd00: addiu $t1, $t1, 0x6f00
    t1 = 0x76 << 16;                                            // 0x006bcd04: lui $t1, 0x76
    a1 = s0;                                                    // 0x006bcd08: move $a1, $s0
    a0 = 6;                                                     // 0x006bcd0c: addiu $a0, $zero, 6
    a2 = 0x192;                                                 // 0x006bcd10: addiu $a2, $zero, 0x192
    a3 = 0x5a;                                                  // 0x006bcd14: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bcd18: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bcd1c: jal 0x1b42c0
    t1 = 0x00766f80;  // t1 + 0x6f80                            // 0x006bcd20: addiu $t1, $t1, 0x6f80
label_0x6bcd24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bcd24: ld $ra, 0x30($sp)
label_0x6bcd28:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bcd28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bcd2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bcd30: lq $s0, 0($sp)
    return;                                                     // 0x006bcd34: jr $ra
    sp = sp + 0x200;                                            // 0x006bcd38: addiu $sp, $sp, 0x200
}