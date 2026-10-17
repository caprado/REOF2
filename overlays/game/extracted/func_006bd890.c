void func_006bd890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006bd890: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bd894: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bd898: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bd89c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bd8a0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006bd8a4: lbu $v0, 2($a0)
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006bd8a8: sb $v0, 1($a1)
    v0 = *(uint16_t*)((a0) + 6);                                // 0x006bd8ac: lhu $v0, 6($a0)
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006bd8b0: sh $v0, 2($a1)
    v0 = *(int16_t*)((a0) + 0x24);                              // 0x006bd8b4: lh $v0, 0x24($a0)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x006bd8b8: sh $v0, 4($a1)
    v0 = *(int16_t*)((a0) + 0x26);                              // 0x006bd8bc: lh $v0, 0x26($a0)
    *(uint16_t*)((a1) + 6) = v0;                                // 0x006bd8c0: sh $v0, 6($a1)
    v0 = *(int8_t*)((a0) + 0x2c);                               // 0x006bd8c4: lb $v0, 0x2c($a0)
    *(uint8_t*)((a1) + 0x50) = v0;                              // 0x006bd8c8: sb $v0, 0x50($a1)
    v0 = *(uint16_t*)((a1) + 2);                                // 0x006bd8cc: lhu $v0, 2($a1)
    v0 = (v0 < 0x2710) ? 1 : 0;                                 // 0x006bd8d0: slti $v0, $v0, 0x2710
    if (v0 != 0) goto label_0x6bd8e8;                           // 0x006bd8d4: bnez $v0, 0x6bd8e8
    s1 = a1;                                                    // 0x006bd8d8: move $s1, $a1
    v0 = 1;                                                     // 0x006bd8dc: addiu $v0, $zero, 1
    goto label_0x6bd8ec;                                        // 0x006bd8e0: b 0x6bd8ec
    *(uint8_t*)((s1) + 0x4d) = v0;                              // 0x006bd8e4: sb $v0, 0x4d($s1)
label_0x6bd8e8:
    *(uint8_t*)((s1) + 0x4d) = 0;                               // 0x006bd8e8: sb $zero, 0x4d($s1)
label_0x6bd8ec:
    v1 = *(uint8_t*)((s1) + 0x4d);                              // 0x006bd8ec: lbu $v1, 0x4d($s1)
    if (v1 == 0) goto label_0x6bd9c4;                           // 0x006bd8f0: beqz $v1, 0x6bd9c4
    at = 0x31 << 16;                                            // 0x006bd8f4: lui $at, 0x31
    func_006c93b0();  // 6c93b0                                 // 0x006bd8f8: jal 0x6c93b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006bd8fc: lbu $a0, 0x37ba($at)
    if (v0 != 0) goto label_0x6bd930;                           // 0x006bd900: bnez $v0, 0x6bd930
    at = 0x77 << 16;                                            // 0x006bd904: lui $at, 0x77
    v1 = *(uint8_t*)((s1) + 0x4d);                              // 0x006bd908: lbu $v1, 0x4d($s1)
    v0 = 0x0024a1b0;  // gp-0x6f40                              // 0x006bd90c: addiu $v0, $gp, -0x6f40
    v1 = v1 << 2;                                               // 0x006bd910: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bd914: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006bd918: lw $a1, 0($v0)
    func_0010ac68();  // 10ac68                                 // 0x006bd91c: jal 0x10ac68
    a0 = s1 + 8;                                                // 0x006bd920: addiu $a0, $s1, 8
    *(uint8_t*)((s1) + 0x54) = 0;                               // 0x006bd924: sb $zero, 0x54($s1)
    goto label_0x6bdb38;                                        // 0x006bd928: b 0x6bdb38
    *(uint32_t*)((s1) + 0x94) = 0;                              // 0x006bd92c: sw $zero, 0x94($s1)
label_0x6bd930:
    a0 = *(uint16_t*)((s1) + 2);                                // 0x006bd930: lhu $a0, 2($s1)
    v1 = g_0076a534;  // Global at 0x0076a534                   // 0x006bd934: lw $v1, -0x5acc($at)
    s0 = v0 + 4;                                                // 0x006bd938: addiu $s0, $v0, 4
    a1 = 0;                                                     // 0x006bd93c: move $a1, $zero
    goto label_0x6bd95c;                                        // 0x006bd940: b 0x6bd95c
    a0 = a0 - v1;                                               // 0x006bd944: subu $a0, $a0, $v1
label_0x6bd948:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006bd948: lbu $v1, 3($s0)
    if (a0 == v1) goto label_0x6bd968;                          // 0x006bd94c: beq $a0, $v1, 0x6bd968
    /* nop */                                                   // 0x006bd950: nop 
    a1 = a1 + 1;                                                // 0x006bd954: addiu $a1, $a1, 1
    s0 = s0 + 4;                                                // 0x006bd958: addiu $s0, $s0, 4
label_0x6bd95c:
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x006bd95c: slti $v1, $a1, 0x20
    if (v1 != 0) goto label_0x6bd948;                           // 0x006bd960: bnez $v1, 0x6bd948
    /* nop */                                                   // 0x006bd964: nop 
label_0x6bd968:
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x006bd968: lbu $v1, 3($v0)
    at = (v1 < a1) ? 1 : 0;                                     // 0x006bd96c: slt $at, $v1, $a1
    if (at == 0) goto label_0x6bd9a0;                           // 0x006bd970: beqz $at, 0x6bd9a0
    v1 = a1 << 6;                                               // 0x006bd974: sll $v1, $a1, 6
    v1 = *(uint8_t*)((s1) + 0x4d);                              // 0x006bd978: lbu $v1, 0x4d($s1)
    v0 = 0x0024a1b0;  // gp-0x6f40                              // 0x006bd97c: addiu $v0, $gp, -0x6f40
    v1 = v1 << 2;                                               // 0x006bd980: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bd984: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006bd988: lw $a1, 0($v0)
    func_0010ac68();  // 10ac68                                 // 0x006bd98c: jal 0x10ac68
    a0 = s1 + 8;                                                // 0x006bd990: addiu $a0, $s1, 8
    *(uint8_t*)((s1) + 0x54) = 0;                               // 0x006bd994: sb $zero, 0x54($s1)
    goto label_0x6bdb38;                                        // 0x006bd998: b 0x6bdb38
    *(uint32_t*)((s1) + 0x94) = 0;                              // 0x006bd99c: sw $zero, 0x94($s1)
label_0x6bd9a0:
    a0 = sp + 0x80;                                             // 0x006bd9a0: addiu $a0, $sp, 0x80
    s2 = v0 + v1;                                               // 0x006bd9a4: addu $s2, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x006bd9a8: jal 0x10ac68
    a1 = s2 + 0x84;                                             // 0x006bd9ac: addiu $a1, $s2, 0x84
    a1 = s2 + 0x884;                                            // 0x006bd9b0: addiu $a1, $s2, 0x884
    func_0010ac68();  // 10ac68                                 // 0x006bd9b4: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x006bd9b8: addiu $a0, $sp, 0x40
    goto label_0x6bdb20;                                        // 0x006bd9bc: b 0x6bdb20
    *(uint32_t*)((s1) + 0x94) = s0;                             // 0x006bd9c0: sw $s0, 0x94($s1)
label_0x6bd9c4:
    v0 = g_0024b230;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006bd9c4: lw $v0, -0x5ec0($gp)
    if (v0 != 0) goto label_0x6bd9f8;                           // 0x006bd9c8: bnez $v0, 0x6bd9f8
    a1 = 0x74 << 16;                                            // 0x006bd9cc: lui $a1, 0x74
    v1 = v1 & 0xff;                                             // 0x006bd9d0: andi $v1, $v1, 0xff
    v0 = 0x0024a1b0;  // gp-0x6f40                              // 0x006bd9d4: addiu $v0, $gp, -0x6f40
    v1 = v1 << 2;                                               // 0x006bd9d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bd9dc: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006bd9e0: lw $a1, 0($v0)
    func_0010ac68();  // 10ac68                                 // 0x006bd9e4: jal 0x10ac68
    a0 = s1 + 8;                                                // 0x006bd9e8: addiu $a0, $s1, 8
    *(uint8_t*)((s1) + 0x54) = 0;                               // 0x006bd9ec: sb $zero, 0x54($s1)
    goto label_0x6bdb38;                                        // 0x006bd9f0: b 0x6bdb38
    *(uint32_t*)((s1) + 0x94) = 0;                              // 0x006bd9f4: sw $zero, 0x94($s1)
label_0x6bd9f8:
    a2 = 0;                                                     // 0x006bd9f8: move $a2, $zero
    goto label_0x6bda28;                                        // 0x006bd9fc: b 0x6bda28
    a1 = 0x0073f2f0;  // a1 + -0xd10                            // 0x006bda00: addiu $a1, $a1, -0xd10
label_0x6bda04:
    a0 = *(uint16_t*)((s1) + 2);                                // 0x006bda04: lhu $a0, 2($s1)
    v0 = a1 + v0;                                               // 0x006bda08: addu $v0, $a1, $v0
    v1 = *(uint16_t*)(v0);                                      // 0x006bda0c: lhu $v1, 0($v0)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x006bda10: lhu $v0, 2($v0)
    v0 = v1 + v0;                                               // 0x006bda14: addu $v0, $v1, $v0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006bda18: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6bda38;                           // 0x006bda1c: bnez $v0, 0x6bda38
    v0 = (a2 < 9) ? 1 : 0;                                      // 0x006bda20: slti $v0, $a2, 9
    a2 = a2 + 1;                                                // 0x006bda24: addiu $a2, $a2, 1
label_0x6bda28:
    v0 = (a2 < 9) ? 1 : 0;                                      // 0x006bda28: slti $v0, $a2, 9
    if (v0 != 0) goto label_0x6bda04;                           // 0x006bda2c: bnez $v0, 0x6bda04
    v0 = a2 << 2;                                               // 0x006bda30: sll $v0, $a2, 2
    v0 = (a2 < 9) ? 1 : 0;                                      // 0x006bda34: slti $v0, $a2, 9
label_0x6bda38:
    if (v0 != 0) goto label_0x6bda44;                           // 0x006bda38: bnez $v0, 0x6bda44
    v0 = 0x74 << 16;                                            // 0x006bda3c: lui $v0, 0x74
    a2 = 8;                                                     // 0x006bda40: addiu $a2, $zero, 8
label_0x6bda44:
    v1 = a2 << 2;                                               // 0x006bda44: sll $v1, $a2, 2
    v0 = 0x0073f2f0;  // v0 + -0xd10                            // 0x006bda48: addiu $v0, $v0, -0xd10
    v1 = v0 + v1;                                               // 0x006bda4c: addu $v1, $v0, $v1
    a0 = *(uint16_t*)(v1);                                      // 0x006bda50: lhu $a0, 0($v1)
    v0 = 0x74 << 16;                                            // 0x006bda54: lui $v0, 0x74
    v0 = 0x0073f318;  // v0 + -0xce8                            // 0x006bda58: addiu $v0, $v0, -0xce8
    *(uint16_t*)((s1) + 0x52) = a0;                             // 0x006bda5c: sh $a0, 0x52($s1)
    v1 = v0 + a2;                                               // 0x006bda60: addu $v1, $v0, $a2
    a1 = *(uint16_t*)((s1) + 2);                                // 0x006bda64: lhu $a1, 2($s1)
    v0 = 0x74 << 16;                                            // 0x006bda68: lui $v0, 0x74
    a0 = *(uint16_t*)((s1) + 0x52);                             // 0x006bda6c: lhu $a0, 0x52($s1)
    v0 = 0x0073f319;  // v0 + -0xce7                            // 0x006bda70: addiu $v0, $v0, -0xce7
    v0 = v0 + a2;                                               // 0x006bda74: addu $v0, $v0, $a2
    a0 = a1 - a0;                                               // 0x006bda78: subu $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x006bda7c: andi $a0, $a0, 0xffff
    *(uint8_t*)((s1) + 0x51) = a0;                              // 0x006bda80: sb $a0, 0x51($s1)
    a1 = g_0024b230;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006bda84: lw $a1, -0x5ec0($gp)
    a2 = *(uint8_t*)(v1);                                       // 0x006bda88: lbu $a2, 0($v1)
    a0 = *(uint8_t*)(v0);                                       // 0x006bda8c: lbu $a0, 0($v0)
    s0 = a1 + 4;                                                // 0x006bda90: addiu $s0, $a1, 4
    v0 = a2 << 2;                                               // 0x006bda94: sll $v0, $a2, 2
    goto label_0x6bdab8;                                        // 0x006bda98: b 0x6bdab8
    s0 = s0 + v0;                                               // 0x006bda9c: addu $s0, $s0, $v0
label_0x6bdaa0:
    v1 = *(uint8_t*)((s1) + 0x51);                              // 0x006bdaa0: lbu $v1, 0x51($s1)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006bdaa4: lbu $v0, 3($s0)
    if (v1 == v0) goto label_0x6bdac8;                          // 0x006bdaa8: beq $v1, $v0, 0x6bdac8
    at = (a0 < a2) ? 1 : 0;                                     // 0x006bdaac: slt $at, $a0, $a2
    a2 = a2 + 1;                                                // 0x006bdab0: addiu $a2, $a2, 1
    s0 = s0 + 4;                                                // 0x006bdab4: addiu $s0, $s0, 4
label_0x6bdab8:
    at = (a0 < a2) ? 1 : 0;                                     // 0x006bdab8: slt $at, $a0, $a2
    if (at == 0) goto label_0x6bdaa0;                           // 0x006bdabc: beqz $at, 0x6bdaa0
    /* nop */                                                   // 0x006bdac0: nop 
    at = (a0 < a2) ? 1 : 0;                                     // 0x006bdac4: slt $at, $a0, $a2
label_0x6bdac8:
    if (at == 0) goto label_0x6bdaf8;                           // 0x006bdac8: beqz $at, 0x6bdaf8
    s2 = a2 << 6;                                               // 0x006bdacc: sll $s2, $a2, 6
    v1 = *(uint8_t*)((s1) + 0x4d);                              // 0x006bdad0: lbu $v1, 0x4d($s1)
    v0 = 0x0024a1b0;  // gp-0x6f40                              // 0x006bdad4: addiu $v0, $gp, -0x6f40
    v1 = v1 << 2;                                               // 0x006bdad8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bdadc: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006bdae0: lw $a1, 0($v0)
    func_0010ac68();  // 10ac68                                 // 0x006bdae4: jal 0x10ac68
    a0 = s1 + 8;                                                // 0x006bdae8: addiu $a0, $s1, 8
    *(uint8_t*)((s1) + 0x54) = 0;                               // 0x006bdaec: sb $zero, 0x54($s1)
    goto label_0x6bdb38;                                        // 0x006bdaf0: b 0x6bdb38
    *(uint32_t*)((s1) + 0x94) = 0;                              // 0x006bdaf4: sw $zero, 0x94($s1)
label_0x6bdaf8:
    a0 = sp + 0x80;                                             // 0x006bdaf8: addiu $a0, $sp, 0x80
    v0 = a1 + s2;                                               // 0x006bdafc: addu $v0, $a1, $s2
    func_0010ac68();  // 10ac68                                 // 0x006bdb00: jal 0x10ac68
    a1 = v0 + 0x204;                                            // 0x006bdb04: addiu $a1, $v0, 0x204
    v0 = g_0024b230;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006bdb08: lw $v0, -0x5ec0($gp)
    a0 = sp + 0x40;                                             // 0x006bdb0c: addiu $a0, $sp, 0x40
    v0 = v0 + s2;                                               // 0x006bdb10: addu $v0, $v0, $s2
    func_0010ac68();  // 10ac68                                 // 0x006bdb14: jal 0x10ac68
    a1 = v0 + 0x2204;                                           // 0x006bdb18: addiu $a1, $v0, 0x2204
    *(uint32_t*)((s1) + 0x94) = s0;                             // 0x006bdb1c: sw $s0, 0x94($s1)
label_0x6bdb20:
    a0 = sp + 0x80;                                             // 0x006bdb20: addiu $a0, $sp, 0x80
    func_001c15a0();  // 1c15a0                                 // 0x006bdb24: jal 0x1c15a0
    a1 = s1 + 8;                                                // 0x006bdb28: addiu $a1, $s1, 8
    a1 = s1 + 0x54;                                             // 0x006bdb2c: addiu $a1, $s1, 0x54
    func_001c15a0();  // 1c15a0                                 // 0x006bdb30: jal 0x1c15a0
    a0 = sp + 0x40;                                             // 0x006bdb34: addiu $a0, $sp, 0x40
label_0x6bdb38:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bdb38: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bdb3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bdb40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bdb44: lq $s0, 0($sp)
    return;                                                     // 0x006bdb48: jr $ra
    sp = sp + 0xc0;                                             // 0x006bdb4c: addiu $sp, $sp, 0xc0
}