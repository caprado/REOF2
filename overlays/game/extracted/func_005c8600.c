void func_005c8600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c8600: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c8604: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8608: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c860c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x005c8610: lbu $a1, 3($a0)
    s0 = a0;                                                    // 0x005c8614: move $s0, $a0
    func_006bde70();  // 6bde70                                 // 0x005c8618: jal 0x6bde70
    a0 = 0;                                                     // 0x005c861c: move $a0, $zero
    func_006bbc50();  // 6bbc50                                 // 0x005c8620: jal 0x6bbc50
    /* nop */                                                   // 0x005c8624: nop 
    if (v0 == 0) goto label_0x5c89c4;                           // 0x005c8628: beqz $v0, 0x5c89c4
    /* nop */                                                   // 0x005c862c: nop 
    a1 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c8630: lbu $a1, 0xc8a($s0)
    func_005ca7d0();  // 5ca7d0                                 // 0x005c8634: jal 0x5ca7d0
    a0 = s0;                                                    // 0x005c8638: move $a0, $s0
    a0 = s0;                                                    // 0x005c863c: move $a0, $s0
    func_005c82e0();  // 5c82e0                                 // 0x005c8640: jal 0x5c82e0
    a1 = 0;                                                     // 0x005c8644: move $a1, $zero
    at = 0x49 << 16;                                            // 0x005c8648: lui $at, 0x49
    v1 = g_00491354;  // Global at 0x00491354                   // 0x005c864c: lbu $v1, 0x1354($at)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005c8650: slti $at, $v1, 2
    if (at == 0) goto label_0x5c867c;                           // 0x005c8654: beqz $at, 0x5c867c
    /* nop */                                                   // 0x005c8658: nop 
    a0 = *(int32_t*)((s0) + 0xf88);                             // 0x005c865c: lw $a0, 0xf88($s0)
    v0 = a0 & 0x20;                                             // 0x005c8660: andi $v0, $a0, 0x20
    if (v0 != 0) goto label_0x5c867c;                           // 0x005c8664: bnez $v0, 0x5c867c
    v0 = a0 & 0x10;                                             // 0x005c8668: andi $v0, $a0, 0x10
    if (v0 != 0) goto label_0x5c89c4;                           // 0x005c866c: bnez $v0, 0x5c89c4
    /* nop */                                                   // 0x005c8670: nop 
    goto label_0x5c89e0;                                        // 0x005c8674: b 0x5c89e0
    v0 = 0;                                                     // 0x005c8678: move $v0, $zero
label_0x5c867c:
    if (v1 == 0) goto label_0x5c879c;                           // 0x005c867c: beqz $v1, 0x5c879c
    /* nop */                                                   // 0x005c8680: nop 
    at = (v1 < 2) ? 1 : 0;                                      // 0x005c8684: slti $at, $v1, 2
    if (at == 0) goto label_0x5c86a8;                           // 0x005c8688: beqz $at, 0x5c86a8
    at = 0x49 << 16;                                            // 0x005c868c: lui $at, 0x49
    v0 = 0;                                                     // 0x005c8690: move $v0, $zero
    v1 = g_00491354;  // Global at 0x00491354                   // 0x005c8694: lbu $v1, 0x1354($at)
    v1 = v1 + 1;                                                // 0x005c8698: addiu $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x005c869c: lui $at, 0x49
    goto label_0x5c89e0;                                        // 0x005c86a0: b 0x5c89e0
    g_00491354 = v1;  // Global at 0x00491354                   // 0x005c86a4: sb $v1, 0x1354($at)
label_0x5c86a8:
    a0 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c86a8: lbu $a0, 0xc8a($s0)
    v0 = 0x39 << 16;                                            // 0x005c86ac: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x005c86b0: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x005c86b4: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c86b8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c86bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c86c0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c86c4: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5c8750;                           // 0x005c86c8: beqz $v0, 0x5c8750
    a0 = v0 & 0xff;                                             // 0x005c86cc: andi $a0, $v0, 0xff
    at = (a0 < 5) ? 1 : 0;                                      // 0x005c86d0: slti $at, $a0, 5
    if (at == 0) goto label_0x5c8720;                           // 0x005c86d4: beqz $at, 0x5c8720
    v0 = a0 << 4;                                               // 0x005c86d8: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x005c86dc: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x005c86e0: addu $a0, $v0, $a0
    v1 = 0x0047ac38;  // v1 + -0x53c8                           // 0x005c86e4: addiu $v1, $v1, -0x53c8
    a0 = a0 << 8;                                               // 0x005c86e8: sll $a0, $a0, 8
    v0 = 1;                                                     // 0x005c86ec: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x005c86f0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005c86f4: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5c89c4;                          // 0x005c86f8: bne $v1, $v0, 0x5c89c4
    v1 = 0x48 << 16;                                            // 0x005c86fc: lui $v1, 0x48
    v0 = 0x24;                                                  // 0x005c8700: addiu $v0, $zero, 0x24
    v1 = 0x0047ac39;  // v1 + -0x53c7                           // 0x005c8704: addiu $v1, $v1, -0x53c7
    v1 = v1 + a0;                                               // 0x005c8708: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005c870c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c8750;                          // 0x005c8710: beq $v1, $v0, 0x5c8750
    /* nop */                                                   // 0x005c8714: nop 
    goto label_0x5c89c8;                                        // 0x005c8718: b 0x5c89c8
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c871c: lbu $a2, 0xc8a($s0)
label_0x5c8720:
    func_00662190();  // 662190                                 // 0x005c8720: jal 0x662190
    a0 = a0 + -5;                                               // 0x005c8724: addiu $a0, $a0, -5
    if (v0 == 0) goto label_0x5c89c4;                           // 0x005c8728: beqz $v0, 0x5c89c4
    /* nop */                                                   // 0x005c872c: nop 
    a0 = *(uint8_t*)((v0) + 8);                                 // 0x005c8730: lbu $a0, 8($v0)
    v1 = 1;                                                     // 0x005c8734: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5c89c4;                          // 0x005c8738: bne $a0, $v1, 0x5c89c4
    /* nop */                                                   // 0x005c873c: nop 
    v1 = *(uint8_t*)((v0) + 9);                                 // 0x005c8740: lbu $v1, 9($v0)
    v0 = 0x24;                                                  // 0x005c8744: addiu $v0, $zero, 0x24
    if (v1 != v0) goto label_0x5c89c4;                          // 0x005c8748: bne $v1, $v0, 0x5c89c4
    /* nop */                                                   // 0x005c874c: nop 
label_0x5c8750:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x005c8750: lw $v1, 0xf88($s0)
    v0 = v1 & 0x10;                                             // 0x005c8754: andi $v0, $v1, 0x10
    if (v0 != 0) goto label_0x5c89c4;                           // 0x005c8758: bnez $v0, 0x5c89c4
    v0 = v1 & 0x20;                                             // 0x005c875c: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x5c8770;                           // 0x005c8760: bnez $v0, 0x5c8770
    at = 0x49 << 16;                                            // 0x005c8764: lui $at, 0x49
    goto label_0x5c89e0;                                        // 0x005c8768: b 0x5c89e0
    v0 = 0;                                                     // 0x005c876c: move $v0, $zero
label_0x5c8770:
    v0 = 1;                                                     // 0x005c8770: addiu $v0, $zero, 1
    v1 = g_00491355;  // Global at 0x00491355                   // 0x005c8774: lbu $v1, 0x1355($at)
    if (v1 != v0) goto label_0x5c8794;                          // 0x005c8778: bne $v1, $v0, 0x5c8794
    a0 = 8;                                                     // 0x005c877c: addiu $a0, $zero, 8
    a0 = 5;                                                     // 0x005c8780: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x005c8784: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c8788: move $a1, $zero
    goto label_0x5c879c;                                        // 0x005c878c: b 0x5c879c
    /* nop */                                                   // 0x005c8790: nop 
label_0x5c8794:
    func_001b7f90();  // 1b7f90                                 // 0x005c8794: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c8798: move $a1, $zero
label_0x5c879c:
    at = 0x39 << 16;                                            // 0x005c879c: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c87a0: lbu $v0, -0x51d0($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c87a4: slti $at, $v0, 4
    if (at == 0) goto label_0x5c87c8;                           // 0x005c87a8: beqz $at, 0x5c87c8
    /* nop */                                                   // 0x005c87ac: nop 
    v0 = v0 + s0;                                               // 0x005c87b0: addu $v0, $v0, $s0
    a1 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c87b4: lbu $a1, 0xc94($v0)
    func_005c6780();  // 5c6780                                 // 0x005c87b8: jal 0x5c6780
    a0 = s0;                                                    // 0x005c87bc: move $a0, $s0
    goto label_0x5c89b0;                                        // 0x005c87c0: b 0x5c89b0
    /* nop */                                                   // 0x005c87c4: nop 
label_0x5c87c8:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005c87c8: lbu $v1, 0xbb0($s0)
    v0 = 6;                                                     // 0x005c87cc: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5c8828;                          // 0x005c87d0: bne $v1, $v0, 0x5c8828
    s1 = 0;                                                     // 0x005c87d4: move $s1, $zero
    goto label_0x5c8804;                                        // 0x005c87d8: b 0x5c8804
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x005c87dc: slti $v0, $s1, 4
label_0x5c87e0:
    a1 = *(uint8_t*)((v0) + 0xc99);                             // 0x005c87e0: lbu $a1, 0xc99($v0)
    if (a1 != 0) goto label_0x5c87fc;                           // 0x005c87e4: bnez $a1, 0x5c87fc
    a0 = s0;                                                    // 0x005c87e8: move $a0, $s0
    func_005c6780();  // 5c6780                                 // 0x005c87ec: jal 0x5c6780
    /* nop */                                                   // 0x005c87f0: nop 
    goto label_0x5c8810;                                        // 0x005c87f4: b 0x5c8810
    v0 = 4;                                                     // 0x005c87f8: addiu $v0, $zero, 4
label_0x5c87fc:
    s1 = s1 + 1;                                                // 0x005c87fc: addiu $s1, $s1, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x005c8800: slti $v0, $s1, 4
label_0x5c8804:
    if (v0 != 0) goto label_0x5c87e0;                           // 0x005c8804: bnez $v0, 0x5c87e0
    v0 = s0 + s1;                                               // 0x005c8808: addu $v0, $s0, $s1
    v0 = 4;                                                     // 0x005c880c: addiu $v0, $zero, 4
label_0x5c8810:
    if (s1 != v0) goto label_0x5c8828;                          // 0x005c8810: bne $s1, $v0, 0x5c8828
    /* nop */                                                   // 0x005c8814: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c8818: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x005c881c: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x005c8820: jal 0x65f360
    a1 = 2;                                                     // 0x005c8824: addiu $a1, $zero, 2
label_0x5c8828:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005c8828: lbu $v1, 0xbb0($s0)
    v0 = 7;                                                     // 0x005c882c: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5c89b0;                          // 0x005c8830: bne $v1, $v0, 0x5c89b0
    /* nop */                                                   // 0x005c8834: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c8838: lbu $a2, 0xc8a($s0)
    v0 = 0x39 << 16;                                            // 0x005c883c: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c8840: addiu $v0, $v0, 0x7b46
    v1 = a2 << 4;                                               // 0x005c8844: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005c8848: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005c884c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c8850: addu $v0, $v0, $v1
    v1 = *(uint16_t*)(v0);                                      // 0x005c8854: lhu $v1, 0($v0)
    v0 = (v1 < 0x12c) ? 1 : 0;                                  // 0x005c8858: slti $v0, $v1, 0x12c
    if (v0 != 0) goto label_0x5c89a4;                           // 0x005c885c: bnez $v0, 0x5c89a4
    a0 = s0;                                                    // 0x005c8860: move $a0, $s0
    at = (v1 < 0x12f) ? 1 : 0;                                  // 0x005c8864: slti $at, $v1, 0x12f
    if (at == 0) goto label_0x5c89a8;                           // 0x005c8868: beqz $at, 0x5c89a8
    a1 = 2;                                                     // 0x005c886c: addiu $a1, $zero, 2
    v0 = 0x12e;                                                 // 0x005c8870: addiu $v0, $zero, 0x12e
    if (v1 == v0) goto label_0x5c894c;                          // 0x005c8874: beq $v1, $v0, 0x5c894c
    s1 = 0;                                                     // 0x005c8878: move $s1, $zero
    v0 = 0x12d;                                                 // 0x005c887c: addiu $v0, $zero, 0x12d
    if (v1 == v0) goto label_0x5c88f4;                          // 0x005c8880: beq $v1, $v0, 0x5c88f4
    s1 = 0;                                                     // 0x005c8884: move $s1, $zero
    v0 = 0x12c;                                                 // 0x005c8888: addiu $v0, $zero, 0x12c
    if (v1 == v0) goto label_0x5c889c;                          // 0x005c888c: beq $v1, $v0, 0x5c889c
    s1 = 0;                                                     // 0x005c8890: move $s1, $zero
    goto label_0x5c89b0;                                        // 0x005c8894: b 0x5c89b0
    /* nop */                                                   // 0x005c8898: nop 
label_0x5c889c:
    goto label_0x5c88c8;                                        // 0x005c889c: b 0x5c88c8
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c88a0: slti $v0, $s1, 3
label_0x5c88a4:
    a1 = *(uint8_t*)((v0) + 0xc99);                             // 0x005c88a4: lbu $a1, 0xc99($v0)
    if (a1 != 0) goto label_0x5c88c0;                           // 0x005c88a8: bnez $a1, 0x5c88c0
    a0 = s0;                                                    // 0x005c88ac: move $a0, $s0
    func_005c6780();  // 5c6780                                 // 0x005c88b0: jal 0x5c6780
    /* nop */                                                   // 0x005c88b4: nop 
    goto label_0x5c88d4;                                        // 0x005c88b8: b 0x5c88d4
    v0 = 3;                                                     // 0x005c88bc: addiu $v0, $zero, 3
label_0x5c88c0:
    s1 = s1 + 1;                                                // 0x005c88c0: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c88c4: slti $v0, $s1, 3
label_0x5c88c8:
    if (v0 != 0) goto label_0x5c88a4;                           // 0x005c88c8: bnez $v0, 0x5c88a4
    v0 = s0 + s1;                                               // 0x005c88cc: addu $v0, $s0, $s1
    v0 = 3;                                                     // 0x005c88d0: addiu $v0, $zero, 3
label_0x5c88d4:
    if (s1 != v0) goto label_0x5c89b0;                          // 0x005c88d4: bne $s1, $v0, 0x5c89b0
    /* nop */                                                   // 0x005c88d8: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c88dc: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x005c88e0: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x005c88e4: jal 0x65f360
    a1 = 2;                                                     // 0x005c88e8: addiu $a1, $zero, 2
    goto label_0x5c89b0;                                        // 0x005c88ec: b 0x5c89b0
    /* nop */                                                   // 0x005c88f0: nop 
label_0x5c88f4:
    goto label_0x5c8920;                                        // 0x005c88f4: b 0x5c8920
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c88f8: slti $v0, $s1, 3
label_0x5c88fc:
    a1 = *(uint8_t*)((v0) + 0xca2);                             // 0x005c88fc: lbu $a1, 0xca2($v0)
    if (a1 != 0) goto label_0x5c8918;                           // 0x005c8900: bnez $a1, 0x5c8918
    a0 = s0;                                                    // 0x005c8904: move $a0, $s0
    func_005c6780();  // 5c6780                                 // 0x005c8908: jal 0x5c6780
    /* nop */                                                   // 0x005c890c: nop 
    goto label_0x5c892c;                                        // 0x005c8910: b 0x5c892c
    v0 = 3;                                                     // 0x005c8914: addiu $v0, $zero, 3
label_0x5c8918:
    s1 = s1 + 1;                                                // 0x005c8918: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c891c: slti $v0, $s1, 3
label_0x5c8920:
    if (v0 != 0) goto label_0x5c88fc;                           // 0x005c8920: bnez $v0, 0x5c88fc
    v0 = s0 + s1;                                               // 0x005c8924: addu $v0, $s0, $s1
    v0 = 3;                                                     // 0x005c8928: addiu $v0, $zero, 3
label_0x5c892c:
    if (s1 != v0) goto label_0x5c89b0;                          // 0x005c892c: bne $s1, $v0, 0x5c89b0
    /* nop */                                                   // 0x005c8930: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c8934: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x005c8938: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x005c893c: jal 0x65f360
    a1 = 2;                                                     // 0x005c8940: addiu $a1, $zero, 2
    goto label_0x5c89b0;                                        // 0x005c8944: b 0x5c89b0
    /* nop */                                                   // 0x005c8948: nop 
label_0x5c894c:
    goto label_0x5c8978;                                        // 0x005c894c: b 0x5c8978
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c8950: slti $v0, $s1, 3
label_0x5c8954:
    a1 = *(uint8_t*)((v0) + 0xcab);                             // 0x005c8954: lbu $a1, 0xcab($v0)
    if (a1 != 0) goto label_0x5c8970;                           // 0x005c8958: bnez $a1, 0x5c8970
    a0 = s0;                                                    // 0x005c895c: move $a0, $s0
    func_005c6780();  // 5c6780                                 // 0x005c8960: jal 0x5c6780
    /* nop */                                                   // 0x005c8964: nop 
    goto label_0x5c8984;                                        // 0x005c8968: b 0x5c8984
    v0 = 3;                                                     // 0x005c896c: addiu $v0, $zero, 3
label_0x5c8970:
    s1 = s1 + 1;                                                // 0x005c8970: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005c8974: slti $v0, $s1, 3
label_0x5c8978:
    if (v0 != 0) goto label_0x5c8954;                           // 0x005c8978: bnez $v0, 0x5c8954
    v0 = s0 + s1;                                               // 0x005c897c: addu $v0, $s0, $s1
    v0 = 3;                                                     // 0x005c8980: addiu $v0, $zero, 3
label_0x5c8984:
    if (s1 != v0) goto label_0x5c89b0;                          // 0x005c8984: bne $s1, $v0, 0x5c89b0
    /* nop */                                                   // 0x005c8988: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c898c: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x005c8990: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x005c8994: jal 0x65f360
    a1 = 2;                                                     // 0x005c8998: addiu $a1, $zero, 2
    goto label_0x5c89b0;                                        // 0x005c899c: b 0x5c89b0
    /* nop */                                                   // 0x005c89a0: nop 
label_0x5c89a4:
    a1 = 2;                                                     // 0x005c89a4: addiu $a1, $zero, 2
label_0x5c89a8:
    func_0065f360();  // 65f360                                 // 0x005c89a8: jal 0x65f360
    /* nop */                                                   // 0x005c89ac: nop 
label_0x5c89b0:
    at = 0x49 << 16;                                            // 0x005c89b0: lui $at, 0x49
    func_006be350();  // 6be350                                 // 0x005c89b4: jal 0x6be350
    g_00491354 = 0;  // Global at 0x00491354                    // 0x005c89b8: sb $zero, 0x1354($at)
    goto label_0x5c89e0;                                        // 0x005c89bc: b 0x5c89e0
    v0 = 1;                                                     // 0x005c89c0: addiu $v0, $zero, 1
label_0x5c89c4:
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x005c89c4: lbu $a2, 0xc8a($s0)
label_0x5c89c8:
    a0 = s0;                                                    // 0x005c89c8: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x005c89cc: jal 0x65f360
    a1 = 2;                                                     // 0x005c89d0: addiu $a1, $zero, 2
    func_006be350();  // 6be350                                 // 0x005c89d4: jal 0x6be350
    /* nop */                                                   // 0x005c89d8: nop 
    v0 = 1;                                                     // 0x005c89dc: addiu $v0, $zero, 1
label_0x5c89e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c89e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c89e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c89e8: lq $s0, 0($sp)
    return;                                                     // 0x005c89ec: jr $ra
    sp = sp + 0x30;                                             // 0x005c89f0: addiu $sp, $sp, 0x30
}