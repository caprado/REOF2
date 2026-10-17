void func_006bd3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd3c0: addiu $sp, $sp, -0x60
    v0 = 1;                                                     // 0x006bd3c4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd3c8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006bd3cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006bd3d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bd3d4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006bd3d8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bd3dc: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006bd3e0: move $s2, $a1
    if (a2 != v0) goto label_0x6bd400;                          // 0x006bd3e4: bne $a2, $v0, 0x6bd400
    *(vec128_t*)(sp) = s0;                                      // 0x006bd3e8: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x006bd3ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bd3f0: jal 0x107c70
    a2 = 0x3138;                                                // 0x006bd3f4: addiu $a2, $zero, 0x3138
    *(uint8_t*)((s3) + 5) = s2;                                 // 0x006bd3f8: sb $s2, 5($s3)
    s2 = *(uint8_t*)((s3) + 5);                                 // 0x006bd3fc: lbu $s2, 5($s3)
label_0x6bd400:
    v0 = s2 << 4;                                               // 0x006bd400: sll $v0, $s2, 4
    v1 = 0x48 << 16;                                            // 0x006bd404: lui $v1, 0x48
    a0 = v0 + s2;                                               // 0x006bd408: addu $a0, $v0, $s2
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006bd40c: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x006bd410: sll $a0, $a0, 8
    v0 = s2 << 2;                                               // 0x006bd414: sll $v0, $s2, 2
    s1 = v1 + a0;                                               // 0x006bd418: addu $s1, $v1, $a0
    v0 = v0 + s2;                                               // 0x006bd41c: addu $v0, $v0, $s2
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd420: lw $v1, -0x5ec4($gp)
    s0 = v0 << 1;                                               // 0x006bd424: sll $s0, $v0, 1
    v0 = 0x48 << 16;                                            // 0x006bd428: lui $v0, 0x48
    v0 = 0x0047c8f8;  // v0 + -0x3708                           // 0x006bd42c: addiu $v0, $v0, -0x3708
    v0 = v0 + a0;                                               // 0x006bd430: addu $v0, $v0, $a0
    v1 = s0 + v1;                                               // 0x006bd434: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x310e) = 0;                             // 0x006bd438: sb $zero, 0x310e($v1)
    v0 = *(uint16_t*)(v0);                                      // 0x006bd43c: lhu $v0, 0($v0)
    func_006babd0();  // 6babd0                                 // 0x006bd440: jal 0x6babd0
    a0 = v0 + -1;                                               // 0x006bd444: addiu $a0, $v0, -1
    if (v0 < 0) goto label_0x6bd470;                            // 0x006bd448: bltz $v0, 0x6bd470
    a1 = s2 << 3;                                               // 0x006bd44c: sll $a1, $s2, 3
    func_001c1800();  // 1c1800                                 // 0x006bd450: jal 0x1c1800
    a0 = v0;                                                    // 0x006bd454: move $a0, $v0
    a1 = v0;                                                    // 0x006bd458: move $a1, $v0
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd45c: lw $v0, -0x5ec4($gp)
    v0 = v0 + s0;                                               // 0x006bd460: addu $v0, $v0, $s0
    func_0010ac68();  // 10ac68                                 // 0x006bd464: jal 0x10ac68
    a0 = v0 + 0x310e;                                           // 0x006bd468: addiu $a0, $v0, 0x310e
    a1 = s2 << 3;                                               // 0x006bd46c: sll $a1, $s2, 3
label_0x6bd470:
    a2 = s2 << 1;                                               // 0x006bd470: sll $a2, $s2, 1
    v0 = a1 - s2;                                               // 0x006bd474: subu $v0, $a1, $s2
    v1 = -1;                                                    // 0x006bd478: addiu $v1, $zero, -1
    a0 = v0 << 3;                                               // 0x006bd47c: sll $a0, $v0, 3
    at = 0x49 << 16;                                            // 0x006bd480: lui $at, 0x49
    v0 = a2 + s3;                                               // 0x006bd484: addu $v0, $a2, $s3
    *(uint16_t*)((v0) + 0x304c) = v1;                           // 0x006bd488: sh $v1, 0x304c($v0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bd48c: lbu $v1, 0x12bd($at)
    v0 = a0 + s2;                                               // 0x006bd490: addu $v0, $a0, $s2
    v0 = v0 << 5;                                               // 0x006bd494: sll $v0, $v0, 5
    v0 = s3 + v0;                                               // 0x006bd498: addu $v0, $s3, $v0
    if (s2 == v1) goto label_0x6bd5d4;                          // 0x006bd49c: beq $s2, $v1, 0x6bd5d4
    s0 = v0 + 0x20;                                             // 0x006bd4a0: addiu $s0, $v0, 0x20
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006bd4a4: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x70;                                             // 0x006bd4a8: andi $v0, $v0, 0x70
    if (v0 == 0) goto label_0x6bd5d4;                           // 0x006bd4ac: beqz $v0, 0x6bd5d4
    /* nop */                                                   // 0x006bd4b0: nop 
    v0 = 0x76 << 16;                                            // 0x006bd4b4: lui $v0, 0x76
    v1 = 1;                                                     // 0x006bd4b8: addiu $v1, $zero, 1
    v0 = 0x00767245;  // v0 + 0x7245                            // 0x006bd4bc: addiu $v0, $v0, 0x7245
    a0 = 8;                                                     // 0x006bd4c0: addiu $a0, $zero, 8
    v0 = v0 + s2;                                               // 0x006bd4c4: addu $v0, $v0, $s2
    s3 = 0;                                                     // 0x006bd4c8: move $s3, $zero
    *(uint8_t*)(v0) = v1;                                       // 0x006bd4cc: sb $v1, 0($v0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd4d0: lw $v1, -0x5ec4($gp)
    v0 = 0x49 << 16;                                            // 0x006bd4d4: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006bd4d8: addiu $v0, $v0, -0x190
    s4 = v0 + a1;                                               // 0x006bd4dc: addu $s4, $v0, $a1
    v0 = s2 + v1;                                               // 0x006bd4e0: addu $v0, $s2, $v1
    goto label_0x6bd5b4;                                        // 0x006bd4e4: b 0x6bd5b4
    *(uint8_t*)((v0) + 0x3109) = a0;                            // 0x006bd4e8: sb $a0, 0x3109($v0)
label_0x6bd4ec:
    v1 = v0 + 0x12d6;                                           // 0x006bd4ec: addiu $v1, $v0, 0x12d6
    v0 = *(uint8_t*)((v0) + 0x12d6);                            // 0x006bd4f0: lbu $v0, 0x12d6($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006bd4f4: sltu $v0, $zero, $v0
    *(uint8_t*)(s0) = v0;                                       // 0x006bd4f8: sb $v0, 0($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x006bd4fc: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x6bd51c;                           // 0x006bd500: bnez $v0, 0x6bd51c
    a0 = s0;                                                    // 0x006bd504: move $a0, $s0
    a1 = 0;                                                     // 0x006bd508: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bd50c: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bd510: addiu $a2, $zero, 0x98
    goto label_0x6bd5b0;                                        // 0x006bd514: b 0x6bd5b0
    s3 = s3 + 1;                                                // 0x006bd518: addiu $s3, $s3, 1
label_0x6bd51c:
    v1 = *(uint8_t*)(v1);                                       // 0x006bd51c: lbu $v1, 0($v1)
    v0 = 0x39 << 16;                                            // 0x006bd520: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bd524: addiu $v0, $v0, 0x7b40
    a1 = s0;                                                    // 0x006bd528: move $a1, $s0
    *(uint8_t*)((s0) + 0x4c) = v1;                              // 0x006bd52c: sb $v1, 0x4c($s0)
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd530: lbu $a0, 0x4c($s0)
    v1 = a0 << 4;                                               // 0x006bd534: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bd538: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bd53c: sll $v1, $v1, 2
    func_006bd890();  // 6bd890                                 // 0x006bd540: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bd544: addu $a0, $v0, $v1
    func_00588cc0();  // 588cc0                                 // 0x006bd548: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd54c: lbu $a0, 0x4c($s0)
    if (v0 != 0) goto label_0x6bd560;                           // 0x006bd550: bnez $v0, 0x6bd560
    /* nop */                                                   // 0x006bd554: nop 
    goto label_0x6bd5ac;                                        // 0x006bd558: b 0x6bd5ac
    *(uint8_t*)(s0) = 0;                                        // 0x006bd55c: sb $zero, 0($s0)
label_0x6bd560:
    v1 = *(int32_t*)(v0);                                       // 0x006bd560: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006bd564: sw $v1, 0x48($s0)
    v1 = *(int8_t*)((v0) + 0xc);                                // 0x006bd568: lb $v1, 0xc($v0)
    *(uint8_t*)((s0) + 0x4f) = v1;                              // 0x006bd56c: sb $v1, 0x4f($s0)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x006bd570: lb $v0, 0x10($v0)
    *(uint8_t*)((s0) + 0x4e) = v0;                              // 0x006bd574: sb $v0, 0x4e($s0)
    v0 = *(int32_t*)((s0) + 0x94);                              // 0x006bd578: lw $v0, 0x94($s0)
    if (v0 == 0) goto label_0x6bd58c;                           // 0x006bd57c: beqz $v0, 0x6bd58c
    /* nop */                                                   // 0x006bd580: nop 
    goto label_0x6bd590;                                        // 0x006bd584: b 0x6bd590
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006bd588: lbu $v0, 2($v0)
label_0x6bd58c:
    v0 = 0;                                                     // 0x006bd58c: move $v0, $zero
label_0x6bd590:
    v1 = v0 & 0xff;                                             // 0x006bd590: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)(s0);                                       // 0x006bd594: lbu $v0, 0($s0)
    v1 = v1 & 1;                                                // 0x006bd598: andi $v1, $v1, 1
    v1 = v1 << 7;                                               // 0x006bd59c: sll $v1, $v1, 7
    v1 = v1 & 0xff;                                             // 0x006bd5a0: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x006bd5a4: or $v0, $v0, $v1
    *(uint8_t*)(s0) = v0;                                       // 0x006bd5a8: sb $v0, 0($s0)
label_0x6bd5ac:
    s3 = s3 + 1;                                                // 0x006bd5ac: addiu $s3, $s3, 1
label_0x6bd5b0:
    s0 = s0 + 0x98;                                             // 0x006bd5b0: addiu $s0, $s0, 0x98
label_0x6bd5b4:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd5b4: lw $v0, -0x5ec4($gp)
    v0 = s2 + v0;                                               // 0x006bd5b8: addu $v0, $s2, $v0
    v0 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bd5bc: lbu $v0, 0x3109($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006bd5c0: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6bd4ec;                           // 0x006bd5c4: bnez $v0, 0x6bd4ec
    v0 = s4 + s3;                                               // 0x006bd5c8: addu $v0, $s4, $s3
    goto label_0x6bd85c;                                        // 0x006bd5cc: b 0x6bd85c
    a0 = s1;                                                    // 0x006bd5d0: move $a0, $s1
label_0x6bd5d4:
    v0 = 0x76 << 16;                                            // 0x006bd5d4: lui $v0, 0x76
    v0 = 0x00767245;  // v0 + 0x7245                            // 0x006bd5d8: addiu $v0, $v0, 0x7245
    v0 = v0 + s2;                                               // 0x006bd5dc: addu $v0, $v0, $s2
    if (s2 == v1) goto label_0x6bd744;                          // 0x006bd5e0: beq $s2, $v1, 0x6bd744
    *(uint8_t*)(v0) = 0;                                        // 0x006bd5e4: sb $zero, 0($v0)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006bd5e8: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x006bd5ec: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6bd748;                          // 0x006bd5f0: bne $v1, $v0, 0x6bd748
    v0 = s3 + a2;                                               // 0x006bd5f4: addu $v0, $s3, $a2
    v0 = s3 + a2;                                               // 0x006bd5f8: addu $v0, $s3, $a2
    v1 = 8;                                                     // 0x006bd5fc: addiu $v1, $zero, 8
    s4 = v0 + 0x304c;                                           // 0x006bd600: addiu $s4, $v0, 0x304c
    s3 = 0;                                                     // 0x006bd604: move $s3, $zero
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd608: lw $v0, -0x5ec4($gp)
    v0 = s2 + v0;                                               // 0x006bd60c: addu $v0, $s2, $v0
    goto label_0x6bd724;                                        // 0x006bd610: b 0x6bd724
    *(uint8_t*)((v0) + 0x3109) = v1;                            // 0x006bd614: sb $v1, 0x3109($v0)
label_0x6bd618:
    if (at == 0) goto label_0x6bd634;                           // 0x006bd618: beqz $at, 0x6bd634
    v1 = s1 + s3;                                               // 0x006bd61c: addu $v1, $s1, $s3
    v1 = s1 + s3;                                               // 0x006bd620: addu $v1, $s1, $s3
    v0 = *(uint8_t*)((v1) + 0xc94);                             // 0x006bd624: lbu $v0, 0xc94($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006bd628: sltu $v0, $zero, $v0
    goto label_0x6bd640;                                        // 0x006bd62c: b 0x6bd640
    *(uint8_t*)(s0) = v0;                                       // 0x006bd630: sb $v0, 0($s0)
label_0x6bd634:
    v0 = *(uint8_t*)((v1) + 0xc95);                             // 0x006bd634: lbu $v0, 0xc95($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006bd638: sltu $v0, $zero, $v0
    *(uint8_t*)(s0) = v0;                                       // 0x006bd63c: sb $v0, 0($s0)
label_0x6bd640:
    v0 = *(uint8_t*)(s0);                                       // 0x006bd640: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x6bd664;                           // 0x006bd644: bnez $v0, 0x6bd664
    at = (s3 < 4) ? 1 : 0;                                      // 0x006bd648: slti $at, $s3, 4
    a0 = s0;                                                    // 0x006bd64c: move $a0, $s0
    a1 = 0;                                                     // 0x006bd650: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bd654: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bd658: addiu $a2, $zero, 0x98
    goto label_0x6bd720;                                        // 0x006bd65c: b 0x6bd720
    s3 = s3 + 1;                                                // 0x006bd660: addiu $s3, $s3, 1
label_0x6bd664:
    if (at == 0) goto label_0x6bd678;                           // 0x006bd664: beqz $at, 0x6bd678
    /* nop */                                                   // 0x006bd668: nop 
    v0 = *(uint8_t*)((v1) + 0xc94);                             // 0x006bd66c: lbu $v0, 0xc94($v1)
    goto label_0x6bd680;                                        // 0x006bd670: b 0x6bd680
    *(uint8_t*)((s0) + 0x4c) = v0;                              // 0x006bd674: sb $v0, 0x4c($s0)
label_0x6bd678:
    v0 = *(uint8_t*)((v1) + 0xc95);                             // 0x006bd678: lbu $v0, 0xc95($v1)
    *(uint8_t*)((s0) + 0x4c) = v0;                              // 0x006bd67c: sb $v0, 0x4c($s0)
label_0x6bd680:
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd680: lbu $a0, 0x4c($s0)
    v0 = 0x39 << 16;                                            // 0x006bd684: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bd688: addiu $v0, $v0, 0x7b40
    a1 = s0;                                                    // 0x006bd68c: move $a1, $s0
    v1 = a0 << 4;                                               // 0x006bd690: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bd694: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bd698: sll $v1, $v1, 2
    func_006bd890();  // 6bd890                                 // 0x006bd69c: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bd6a0: addu $a0, $v0, $v1
    func_00588cc0();  // 588cc0                                 // 0x006bd6a4: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd6a8: lbu $a0, 0x4c($s0)
    if (v0 != 0) goto label_0x6bd6bc;                           // 0x006bd6ac: bnez $v0, 0x6bd6bc
    /* nop */                                                   // 0x006bd6b0: nop 
    goto label_0x6bd71c;                                        // 0x006bd6b4: b 0x6bd71c
    *(uint8_t*)(s0) = 0;                                        // 0x006bd6b8: sb $zero, 0($s0)
label_0x6bd6bc:
    v1 = *(int32_t*)(v0);                                       // 0x006bd6bc: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006bd6c0: sw $v1, 0x48($s0)
    v1 = *(int8_t*)((v0) + 0xc);                                // 0x006bd6c4: lb $v1, 0xc($v0)
    *(uint8_t*)((s0) + 0x4f) = v1;                              // 0x006bd6c8: sb $v1, 0x4f($s0)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x006bd6cc: lb $v0, 0x10($v0)
    *(uint8_t*)((s0) + 0x4e) = v0;                              // 0x006bd6d0: sb $v0, 0x4e($s0)
    v0 = *(int32_t*)((s0) + 0x94);                              // 0x006bd6d4: lw $v0, 0x94($s0)
    if (v0 == 0) goto label_0x6bd6e8;                           // 0x006bd6d8: beqz $v0, 0x6bd6e8
    /* nop */                                                   // 0x006bd6dc: nop 
    goto label_0x6bd6ec;                                        // 0x006bd6e0: b 0x6bd6ec
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006bd6e4: lbu $v0, 2($v0)
label_0x6bd6e8:
    v0 = 0;                                                     // 0x006bd6e8: move $v0, $zero
label_0x6bd6ec:
    v1 = v0 & 0xff;                                             // 0x006bd6ec: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)(s0);                                       // 0x006bd6f0: lbu $v0, 0($s0)
    v1 = v1 & 1;                                                // 0x006bd6f4: andi $v1, $v1, 1
    v1 = v1 << 7;                                               // 0x006bd6f8: sll $v1, $v1, 7
    v1 = v1 & 0xff;                                             // 0x006bd6fc: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x006bd700: or $v0, $v0, $v1
    *(uint8_t*)(s0) = v0;                                       // 0x006bd704: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x006bd708: lbu $v1, 0xc8c($s1)
    v0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd70c: lbu $v0, 0x4c($s0)
    if (v0 != v1) goto label_0x6bd71c;                          // 0x006bd710: bne $v0, $v1, 0x6bd71c
    /* nop */                                                   // 0x006bd714: nop 
    *(uint16_t*)(s4) = v1;                                      // 0x006bd718: sh $v1, 0($s4)
label_0x6bd71c:
    s3 = s3 + 1;                                                // 0x006bd71c: addiu $s3, $s3, 1
label_0x6bd720:
    s0 = s0 + 0x98;                                             // 0x006bd720: addiu $s0, $s0, 0x98
label_0x6bd724:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd724: lw $v0, -0x5ec4($gp)
    v0 = s2 + v0;                                               // 0x006bd728: addu $v0, $s2, $v0
    v0 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bd72c: lbu $v0, 0x3109($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006bd730: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6bd618;                           // 0x006bd734: bnez $v0, 0x6bd618
    at = (s3 < 4) ? 1 : 0;                                      // 0x006bd738: slti $at, $s3, 4
    goto label_0x6bd858;                                        // 0x006bd73c: b 0x6bd858
    /* nop */                                                   // 0x006bd740: nop 
label_0x6bd744:
    v0 = s3 + a2;                                               // 0x006bd744: addu $v0, $s3, $a2
label_0x6bd748:
    v1 = 4;                                                     // 0x006bd748: addiu $v1, $zero, 4
    s4 = v0 + 0x304c;                                           // 0x006bd74c: addiu $s4, $v0, 0x304c
    s3 = 0;                                                     // 0x006bd750: move $s3, $zero
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd754: lw $v0, -0x5ec4($gp)
    v0 = s2 + v0;                                               // 0x006bd758: addu $v0, $s2, $v0
    goto label_0x6bd840;                                        // 0x006bd75c: b 0x6bd840
    *(uint8_t*)((v0) + 0x3109) = v1;                            // 0x006bd760: sb $v1, 0x3109($v0)
label_0x6bd764:
    v1 = v0 + 0xc94;                                            // 0x006bd764: addiu $v1, $v0, 0xc94
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x006bd768: lbu $v0, 0xc94($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006bd76c: sltu $v0, $zero, $v0
    *(uint8_t*)(s0) = v0;                                       // 0x006bd770: sb $v0, 0($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x006bd774: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x6bd794;                           // 0x006bd778: bnez $v0, 0x6bd794
    a0 = s0;                                                    // 0x006bd77c: move $a0, $s0
    a1 = 0;                                                     // 0x006bd780: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bd784: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bd788: addiu $a2, $zero, 0x98
    goto label_0x6bd83c;                                        // 0x006bd78c: b 0x6bd83c
    s3 = s3 + 1;                                                // 0x006bd790: addiu $s3, $s3, 1
label_0x6bd794:
    v1 = *(uint8_t*)(v1);                                       // 0x006bd794: lbu $v1, 0($v1)
    v0 = 0x39 << 16;                                            // 0x006bd798: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bd79c: addiu $v0, $v0, 0x7b40
    a1 = s0;                                                    // 0x006bd7a0: move $a1, $s0
    *(uint8_t*)((s0) + 0x4c) = v1;                              // 0x006bd7a4: sb $v1, 0x4c($s0)
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd7a8: lbu $a0, 0x4c($s0)
    v1 = a0 << 4;                                               // 0x006bd7ac: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bd7b0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bd7b4: sll $v1, $v1, 2
    func_006bd890();  // 6bd890                                 // 0x006bd7b8: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bd7bc: addu $a0, $v0, $v1
    func_00588cc0();  // 588cc0                                 // 0x006bd7c0: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd7c4: lbu $a0, 0x4c($s0)
    if (v0 != 0) goto label_0x6bd7d8;                           // 0x006bd7c8: bnez $v0, 0x6bd7d8
    /* nop */                                                   // 0x006bd7cc: nop 
    goto label_0x6bd838;                                        // 0x006bd7d0: b 0x6bd838
    *(uint8_t*)(s0) = 0;                                        // 0x006bd7d4: sb $zero, 0($s0)
label_0x6bd7d8:
    v1 = *(int32_t*)(v0);                                       // 0x006bd7d8: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006bd7dc: sw $v1, 0x48($s0)
    v1 = *(int8_t*)((v0) + 0xc);                                // 0x006bd7e0: lb $v1, 0xc($v0)
    *(uint8_t*)((s0) + 0x4f) = v1;                              // 0x006bd7e4: sb $v1, 0x4f($s0)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x006bd7e8: lb $v0, 0x10($v0)
    *(uint8_t*)((s0) + 0x4e) = v0;                              // 0x006bd7ec: sb $v0, 0x4e($s0)
    v0 = *(int32_t*)((s0) + 0x94);                              // 0x006bd7f0: lw $v0, 0x94($s0)
    if (v0 == 0) goto label_0x6bd804;                           // 0x006bd7f4: beqz $v0, 0x6bd804
    /* nop */                                                   // 0x006bd7f8: nop 
    goto label_0x6bd808;                                        // 0x006bd7fc: b 0x6bd808
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006bd800: lbu $v0, 2($v0)
label_0x6bd804:
    v0 = 0;                                                     // 0x006bd804: move $v0, $zero
label_0x6bd808:
    v1 = v0 & 0xff;                                             // 0x006bd808: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)(s0);                                       // 0x006bd80c: lbu $v0, 0($s0)
    v1 = v1 & 1;                                                // 0x006bd810: andi $v1, $v1, 1
    v1 = v1 << 7;                                               // 0x006bd814: sll $v1, $v1, 7
    v1 = v1 & 0xff;                                             // 0x006bd818: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x006bd81c: or $v0, $v0, $v1
    *(uint8_t*)(s0) = v0;                                       // 0x006bd820: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x006bd824: lbu $v1, 0xc8c($s1)
    v0 = *(uint8_t*)((s0) + 0x4c);                              // 0x006bd828: lbu $v0, 0x4c($s0)
    if (v0 != v1) goto label_0x6bd838;                          // 0x006bd82c: bne $v0, $v1, 0x6bd838
    /* nop */                                                   // 0x006bd830: nop 
    *(uint16_t*)(s4) = v1;                                      // 0x006bd834: sh $v1, 0($s4)
label_0x6bd838:
    s3 = s3 + 1;                                                // 0x006bd838: addiu $s3, $s3, 1
label_0x6bd83c:
    s0 = s0 + 0x98;                                             // 0x006bd83c: addiu $s0, $s0, 0x98
label_0x6bd840:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd840: lw $v0, -0x5ec4($gp)
    v0 = s2 + v0;                                               // 0x006bd844: addu $v0, $s2, $v0
    v0 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bd848: lbu $v0, 0x3109($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006bd84c: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6bd764;                           // 0x006bd850: bnez $v0, 0x6bd764
    v0 = s1 + s3;                                               // 0x006bd854: addu $v0, $s1, $s3
label_0x6bd858:
    a0 = s1;                                                    // 0x006bd858: move $a0, $s1
label_0x6bd85c:
    func_006bcfd0();  // 6bcfd0                                 // 0x006bd85c: jal 0x6bcfd0
    /* nop */                                                   // 0x006bd860: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bd864: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006bd868: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006bd86c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bd870: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bd874: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bd878: lq $s0, 0($sp)
    return;                                                     // 0x006bd87c: jr $ra
    sp = sp + 0x60;                                             // 0x006bd880: addiu $sp, $sp, 0x60
}