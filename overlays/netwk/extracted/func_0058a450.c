void func_0058a450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0058a450: addiu $sp, $sp, -0x60
    at = 1 << 16;                                               // 0x0058a454: lui $at, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058a458: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058a45c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058a460: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0058a464: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a468: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058a46c: sq $s0, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a470: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x0058a474: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058a478: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058a47c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058a480: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058a484: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058a488: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058a48c: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0058a490: addu $v0, $a1, $v0
    func_005894c0();  // 5894c0                                 // 0x0058a494: jal 0x5894c0
    s1 = v0 + 0x24e0;                                           // 0x0058a498: addiu $s1, $v0, 0x24e0
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a49c: lw $a1, -0x5d74($gp)
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x0058a4a0: sw $v0, 0x5c($sp)
    a0 = *(uint16_t*)((s1) + 0x3e);                             // 0x0058a4a4: lhu $a0, 0x3e($s1)
    v0 = -0xa;                                                  // 0x0058a4a8: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x0058a4ac: lb $v1, 0x186($a1)
    if (v1 == v0) goto label_0x58a8e8;                          // 0x0058a4b0: beq $v1, $v0, 0x58a8e8
    s0 = 0;                                                     // 0x0058a4b4: move $s0, $zero
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a4b8: lw $v0, 0x5c($sp)
    v0 = *(uint8_t*)(v0);                                       // 0x0058a4bc: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x58a4d0;                           // 0x0058a4c0: bnez $v0, 0x58a4d0
    v0 = -1;                                                    // 0x0058a4c4: addiu $v0, $zero, -1
    goto label_0x58a904;                                        // 0x0058a4c8: b 0x58a904
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058a4cc: ld $ra, 0x40($sp)
label_0x58a4d0:
    *(uint8_t*)((a1) + 0x18d) = 0;                              // 0x0058a4d0: sb $zero, 0x18d($a1)
    goto label_0x58a730;                                        // 0x0058a4d4: b 0x58a730
    s2 = a0 & 0xffff;                                           // 0x0058a4d8: andi $s2, $a0, 0xffff
label_0x58a4dc:
    if (a0 == v0) goto label_0x58a4f4;                          // 0x0058a4dc: beq $a0, $v0, 0x58a4f4
    v0 = s0 & 0xff;                                             // 0x0058a4e0: andi $v0, $s0, 0xff
    v0 = 9;                                                     // 0x0058a4e4: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x58a510;                          // 0x0058a4e8: bne $a0, $v0, 0x58a510
    v0 = 0x20;                                                  // 0x0058a4ec: addiu $v0, $zero, 0x20
    v0 = s0 & 0xff;                                             // 0x0058a4f0: andi $v0, $s0, 0xff
label_0x58a4f4:
    if (v0 == 0) goto label_0x58a50c;                           // 0x0058a4f4: beqz $v0, 0x58a50c
    /* nop */                                                   // 0x0058a4f8: nop 
    v0 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a4fc: lbu $v0, 0x50($s1)
    v0 = v0 & 1;                                                // 0x0058a500: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58a724;                           // 0x0058a504: beqz $v0, 0x58a724
    /* nop */                                                   // 0x0058a508: nop 
label_0x58a50c:
    v0 = 0x20;                                                  // 0x0058a50c: addiu $v0, $zero, 0x20
label_0x58a510:
    if (a0 == v0) goto label_0x58a524;                          // 0x0058a510: beq $a0, $v0, 0x58a524
    s0 = 1;                                                     // 0x0058a514: daddiu $s0, $zero, 1
    v0 = 9;                                                     // 0x0058a518: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x58a52c;                          // 0x0058a51c: bne $a0, $v0, 0x58a52c
    /* nop */                                                   // 0x0058a520: nop 
label_0x58a524:
    goto label_0x58a530;                                        // 0x0058a524: b 0x58a530
    /* nop */                                                   // 0x0058a528: nop 
label_0x58a52c:
    s0 = 0;                                                     // 0x0058a52c: move $s0, $zero
label_0x58a530:
    v0 = 0x5e << 16;                                            // 0x0058a530: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x0058a534: andi $v1, $a0, 0xff
    v0 = 0x005e34f0;  // v0 + 0x34f0                            // 0x0058a538: addiu $v0, $v0, 0x34f0
    v0 = v0 + v1;                                               // 0x0058a53c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0058a540: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x0058a544: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58a5d4;                           // 0x0058a548: beqz $v0, 0x58a5d4
    v0 = 7;                                                     // 0x0058a54c: addiu $v0, $zero, 7
    v0 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a550: lbu $v0, 0x50($s1)
    if (v0 != 0) goto label_0x58a598;                           // 0x0058a554: bnez $v0, 0x58a598
    /* nop */                                                   // 0x0058a558: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a55c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a560: lui $at, 1
    at = v0 + at;                                               // 0x0058a564: addu $at, $v0, $at
    v1 = *(uint8_t*)((v0) + 0x180);                             // 0x0058a568: lbu $v1, 0x180($v0)
    a0 = *(uint16_t*)((at) + -0x2724);                          // 0x0058a56c: lhu $a0, -0x2724($at)
    at = 1 << 16;                                               // 0x0058a570: lui $at, 1
    at = v0 + at;                                               // 0x0058a574: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a578: lhu $v0, -0x272e($at)
    v0 = s2 + v0;                                               // 0x0058a57c: addu $v0, $s2, $v0
    v0 = v1 + v0;                                               // 0x0058a580: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x0058a584: slt $at, $a0, $v0
    if (at == 0) goto label_0x58a598;                           // 0x0058a588: beqz $at, 0x58a598
    a0 = s3;                                                    // 0x0058a58c: move $a0, $s3
    func_0058a350();  // 58a350                                 // 0x0058a590: jal 0x58a350
    /* nop */                                                   // 0x0058a594: nop 
label_0x58a598:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a598: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a59c: ori $at, $zero, 0xd8ce
    a0 = sp + 0x5c;                                             // 0x0058a5a0: addiu $a0, $sp, 0x5c
    func_00585cf0();  // 585cf0                                 // 0x0058a5a4: jal 0x585cf0
    a1 = v0 + at;                                               // 0x0058a5a8: addu $a1, $v0, $at
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a5ac: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a5b0: lui $at, 1
    at = a0 + at;                                               // 0x0058a5b4: addu $at, $a0, $at
    v0 = *(uint8_t*)((a0) + 0x180);                             // 0x0058a5b8: lbu $v0, 0x180($a0)
    v1 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a5bc: lbu $v1, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a5c0: lui $at, 1
    v0 = v1 + v0;                                               // 0x0058a5c4: addu $v0, $v1, $v0
    at = a0 + at;                                               // 0x0058a5c8: addu $at, $a0, $at
    goto label_0x58a6f0;                                        // 0x0058a5cc: b 0x58a6f0
    *(uint8_t*)((at) + -0x2722) = v0;                           // 0x0058a5d0: sb $v0, -0x2722($at)
label_0x58a5d4:
    if (a0 != v0) goto label_0x58a654;                          // 0x0058a5d4: bne $a0, $v0, 0x58a654
    /* nop */                                                   // 0x0058a5d8: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a5dc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a5e0: lui $at, 1
    at = v0 + at;                                               // 0x0058a5e4: addu $at, $v0, $at
    v1 = *(uint8_t*)((v0) + 0x181);                             // 0x0058a5e8: lbu $v1, 0x181($v0)
    a0 = *(uint16_t*)((at) + -0x2724);                          // 0x0058a5ec: lhu $a0, -0x2724($at)
    at = 1 << 16;                                               // 0x0058a5f0: lui $at, 1
    at = v0 + at;                                               // 0x0058a5f4: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a5f8: lhu $v0, -0x272e($at)
    v0 = s2 + v0;                                               // 0x0058a5fc: addu $v0, $s2, $v0
    v0 = v1 + v0;                                               // 0x0058a600: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x0058a604: slt $at, $a0, $v0
    if (at == 0) goto label_0x58a618;                           // 0x0058a608: beqz $at, 0x58a618
    a0 = s3;                                                    // 0x0058a60c: move $a0, $s3
    func_0058a350();  // 58a350                                 // 0x0058a610: jal 0x58a350
    /* nop */                                                   // 0x0058a614: nop 
label_0x58a618:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a618: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a61c: ori $at, $zero, 0xd8ce
    a0 = sp + 0x5c;                                             // 0x0058a620: addiu $a0, $sp, 0x5c
    func_00585d70();  // 585d70                                 // 0x0058a624: jal 0x585d70
    a1 = v0 + at;                                               // 0x0058a628: addu $a1, $v0, $at
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a62c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a630: lui $at, 1
    at = a0 + at;                                               // 0x0058a634: addu $at, $a0, $at
    v0 = *(uint8_t*)((a0) + 0x181);                             // 0x0058a638: lbu $v0, 0x181($a0)
    v1 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a63c: lbu $v1, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a640: lui $at, 1
    v0 = v1 + v0;                                               // 0x0058a644: addu $v0, $v1, $v0
    at = a0 + at;                                               // 0x0058a648: addu $at, $a0, $at
    goto label_0x58a6f0;                                        // 0x0058a64c: b 0x58a6f0
    *(uint8_t*)((at) + -0x2722) = v0;                           // 0x0058a650: sb $v0, -0x2722($at)
label_0x58a654:
    v0 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a654: lbu $v0, 0x50($s1)
    if (v0 != 0) goto label_0x58a6b8;                           // 0x0058a658: bnez $v0, 0x58a6b8
    /* nop */                                                   // 0x0058a65c: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a660: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a664: lui $at, 1
    at = v0 + at;                                               // 0x0058a668: addu $at, $v0, $at
    v1 = *(uint8_t*)((v0) + 0x181);                             // 0x0058a66c: lbu $v1, 0x181($v0)
    a0 = *(uint16_t*)((at) + -0x2724);                          // 0x0058a670: lhu $a0, -0x2724($at)
    at = 1 << 16;                                               // 0x0058a674: lui $at, 1
    at = v0 + at;                                               // 0x0058a678: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a67c: lhu $v0, -0x272e($at)
    v0 = s2 + v0;                                               // 0x0058a680: addu $v0, $s2, $v0
    v0 = v1 + v0;                                               // 0x0058a684: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x0058a688: slt $at, $a0, $v0
    if (at == 0) goto label_0x58a6b8;                           // 0x0058a68c: beqz $at, 0x58a6b8
    a0 = s3;                                                    // 0x0058a690: move $a0, $s3
    func_0058a350();  // 58a350                                 // 0x0058a694: jal 0x58a350
    /* nop */                                                   // 0x0058a698: nop 
    func_005894c0();  // 5894c0                                 // 0x0058a69c: jal 0x5894c0
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a6a0: lw $a0, 0x5c($sp)
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x0058a6a4: sw $v0, 0x5c($sp)
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a6a8: lw $v0, 0x5c($sp)
    v0 = *(uint8_t*)(v0);                                       // 0x0058a6ac: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x58a8dc;                           // 0x0058a6b0: beqz $v0, 0x58a8dc
    /* nop */                                                   // 0x0058a6b4: nop 
label_0x58a6b8:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a6b8: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a6bc: ori $at, $zero, 0xd8ce
    a0 = sp + 0x5c;                                             // 0x0058a6c0: addiu $a0, $sp, 0x5c
    func_00585db0();  // 585db0                                 // 0x0058a6c4: jal 0x585db0
    a1 = v0 + at;                                               // 0x0058a6c8: addu $a1, $v0, $at
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a6cc: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a6d0: lui $at, 1
    at = a0 + at;                                               // 0x0058a6d4: addu $at, $a0, $at
    v0 = *(uint8_t*)((a0) + 0x181);                             // 0x0058a6d8: lbu $v0, 0x181($a0)
    v1 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a6dc: lbu $v1, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a6e0: lui $at, 1
    v0 = v1 + v0;                                               // 0x0058a6e4: addu $v0, $v1, $v0
    at = a0 + at;                                               // 0x0058a6e8: addu $at, $a0, $at
    *(uint8_t*)((at) + -0x2722) = v0;                           // 0x0058a6ec: sb $v0, -0x2722($at)
label_0x58a6f0:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a6f0: lw $a0, -0x5d74($gp)
    v0 = 1;                                                     // 0x0058a6f4: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x0058a6f8: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x58a724;                          // 0x0058a6fc: bne $v1, $v0, 0x58a724
    /* nop */                                                   // 0x0058a700: nop 
    v1 = *(uint8_t*)((a0) + 0x180);                             // 0x0058a704: lbu $v1, 0x180($a0)
    v0 = *(int32_t*)(s3);                                       // 0x0058a708: lw $v0, 0($s3)
    a0 = v0 + 2;                                                // 0x0058a70c: addiu $a0, $v0, 2
    v0 = *(uint16_t*)((v0) + 2);                                // 0x0058a710: lhu $v0, 2($v0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058a714: slt $at, $v0, $v1
    if (at == 0) goto label_0x58a724;                           // 0x0058a718: beqz $at, 0x58a724
    /* nop */                                                   // 0x0058a71c: nop 
    *(uint16_t*)(a0) = v1;                                      // 0x0058a720: sh $v1, 0($a0)
label_0x58a724:
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a724: lw $v0, 0x5c($sp)
    v0 = v0 + 1;                                                // 0x0058a728: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x0058a72c: sw $v0, 0x5c($sp)
label_0x58a730:
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a730: lw $v0, 0x5c($sp)
    a0 = *(uint8_t*)(v0);                                       // 0x0058a734: lbu $a0, 0($v0)
    if (a0 != 0) goto label_0x58a4dc;                           // 0x0058a738: bnez $a0, 0x58a4dc
    v0 = 0x20;                                                  // 0x0058a73c: addiu $v0, $zero, 0x20
    goto label_0x58a8e0;                                        // 0x0058a740: b 0x58a8e0
    v0 = 0;                                                     // 0x0058a744: move $v0, $zero
label_0x58a748:
    if (a3 == a0) goto label_0x58a758;                          // 0x0058a748: beq $a3, $a0, 0x58a758
    a2 = s0 & 0xff;                                             // 0x0058a74c: andi $a2, $s0, 0xff
    if (a3 != v1) goto label_0x58a770;                          // 0x0058a750: bne $a3, $v1, 0x58a770
    /* nop */                                                   // 0x0058a754: nop 
label_0x58a758:
    if (a2 == 0) goto label_0x58a770;                           // 0x0058a758: beqz $a2, 0x58a770
    /* nop */                                                   // 0x0058a75c: nop 
    a2 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a760: lbu $a2, 0x50($s1)
    a2 = a2 & 1;                                                // 0x0058a764: andi $a2, $a2, 1
    if (a2 == 0) goto label_0x58a87c;                           // 0x0058a768: beqz $a2, 0x58a87c
    /* nop */                                                   // 0x0058a76c: nop 
label_0x58a770:
    if (a3 == a0) goto label_0x58a780;                          // 0x0058a770: beq $a3, $a0, 0x58a780
    s0 = 1;                                                     // 0x0058a774: daddiu $s0, $zero, 1
    if (a3 != v1) goto label_0x58a788;                          // 0x0058a778: bne $a3, $v1, 0x58a788
    /* nop */                                                   // 0x0058a77c: nop 
label_0x58a780:
    goto label_0x58a790;                                        // 0x0058a780: b 0x58a790
    a2 = a3 & 0xff;                                             // 0x0058a784: andi $a2, $a3, 0xff
label_0x58a788:
    s0 = 0;                                                     // 0x0058a788: move $s0, $zero
    a2 = a3 & 0xff;                                             // 0x0058a78c: andi $a2, $a3, 0xff
label_0x58a790:
    a2 = v0 + a2;                                               // 0x0058a790: addu $a2, $v0, $a2
    a2 = *(uint8_t*)(a2);                                       // 0x0058a794: lbu $a2, 0($a2)
    a2 = a2 & 1;                                                // 0x0058a798: andi $a2, $a2, 1
    if (a2 == 0) goto label_0x58a818;                           // 0x0058a79c: beqz $a2, 0x58a818
    /* nop */                                                   // 0x0058a7a0: nop 
    a2 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a7a4: lbu $a2, 0x50($s1)
    if (a2 != 0) goto label_0x58a7d0;                           // 0x0058a7a8: bnez $a2, 0x58a7d0
    /* nop */                                                   // 0x0058a7ac: nop 
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a7b0: lw $a3, -0x5d74($gp)
    a2 = *(uint16_t*)((s1) + 0x20);                             // 0x0058a7b4: lhu $a2, 0x20($s1)
    a3 = *(uint8_t*)((a3) + 0x180);                             // 0x0058a7b8: lbu $a3, 0x180($a3)
    a3 = a1 + a3;                                               // 0x0058a7bc: addu $a3, $a1, $a3
    at = (a2 < a3) ? 1 : 0;                                     // 0x0058a7c0: slt $at, $a2, $a3
    if (at == 0) goto label_0x58a7d0;                           // 0x0058a7c4: beqz $at, 0x58a7d0
    /* nop */                                                   // 0x0058a7c8: nop 
    *(uint16_t*)((s1) + 0x20) = a3;                             // 0x0058a7cc: sh $a3, 0x20($s1)
label_0x58a7d0:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a7d0: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a7d4: lui $at, 1
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x0058a7d8: lbu $a3, 0x180($t0)
    a2 = *(uint16_t*)((t0) + 0x16);                             // 0x0058a7dc: lhu $a2, 0x16($t0)
    a2 = a2 + a3;                                               // 0x0058a7e0: addu $a2, $a2, $a3
    *(uint16_t*)((t0) + 0x16) = a2;                             // 0x0058a7e4: sh $a2, 0x16($t0)
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a7e8: lw $t0, -0x5d74($gp)
    at = t0 + at;                                               // 0x0058a7ec: addu $at, $t0, $at
    a2 = *(uint8_t*)((t0) + 0x180);                             // 0x0058a7f0: lbu $a2, 0x180($t0)
    a3 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a7f4: lbu $a3, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a7f8: lui $at, 1
    a2 = a3 + a2;                                               // 0x0058a7fc: addu $a2, $a3, $a2
    at = t0 + at;                                               // 0x0058a800: addu $at, $t0, $at
    *(uint8_t*)((at) + -0x2722) = a2;                           // 0x0058a804: sb $a2, -0x2722($at)
    a2 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a808: lw $a2, 0x5c($sp)
    a2 = a2 + 1;                                                // 0x0058a80c: addiu $a2, $a2, 1
    goto label_0x58a87c;                                        // 0x0058a810: b 0x58a87c
    *(uint32_t*)((sp) + 0x5c) = a2;                             // 0x0058a814: sw $a2, 0x5c($sp)
label_0x58a818:
    a2 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a818: lbu $a2, 0x50($s1)
    if (a2 != 0) goto label_0x58a844;                           // 0x0058a81c: bnez $a2, 0x58a844
    /* nop */                                                   // 0x0058a820: nop 
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a824: lw $a3, -0x5d74($gp)
    a2 = *(uint16_t*)((s1) + 0x20);                             // 0x0058a828: lhu $a2, 0x20($s1)
    a3 = *(uint8_t*)((a3) + 0x181);                             // 0x0058a82c: lbu $a3, 0x181($a3)
    a3 = a1 + a3;                                               // 0x0058a830: addu $a3, $a1, $a3
    at = (a2 < a3) ? 1 : 0;                                     // 0x0058a834: slt $at, $a2, $a3
    if (at == 0) goto label_0x58a844;                           // 0x0058a838: beqz $at, 0x58a844
    /* nop */                                                   // 0x0058a83c: nop 
    *(uint16_t*)((s1) + 0x20) = a3;                             // 0x0058a840: sh $a3, 0x20($s1)
label_0x58a844:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a844: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a848: lui $at, 1
    a3 = *(uint8_t*)((t0) + 0x181);                             // 0x0058a84c: lbu $a3, 0x181($t0)
    a2 = *(uint16_t*)((t0) + 0x16);                             // 0x0058a850: lhu $a2, 0x16($t0)
    a2 = a2 + a3;                                               // 0x0058a854: addu $a2, $a2, $a3
    *(uint16_t*)((t0) + 0x16) = a2;                             // 0x0058a858: sh $a2, 0x16($t0)
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a85c: lw $t0, -0x5d74($gp)
    at = t0 + at;                                               // 0x0058a860: addu $at, $t0, $at
    a2 = *(uint8_t*)((t0) + 0x181);                             // 0x0058a864: lbu $a2, 0x181($t0)
    a3 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a868: lbu $a3, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a86c: lui $at, 1
    a2 = a3 + a2;                                               // 0x0058a870: addu $a2, $a3, $a2
    at = t0 + at;                                               // 0x0058a874: addu $at, $t0, $at
    *(uint8_t*)((at) + -0x2722) = a2;                           // 0x0058a878: sb $a2, -0x2722($at)
label_0x58a87c:
    a2 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a87c: lw $a2, 0x5c($sp)
    a2 = a2 + 1;                                                // 0x0058a880: addiu $a2, $a2, 1
    *(uint32_t*)((sp) + 0x5c) = a2;                             // 0x0058a884: sw $a2, 0x5c($sp)
label_0x58a888:
    a2 = *(int32_t*)((sp) + 0x5c);                              // 0x0058a888: lw $a2, 0x5c($sp)
    a3 = *(uint8_t*)(a2);                                       // 0x0058a88c: lbu $a3, 0($a2)
    if (a3 != 0) goto label_0x58a748;                           // 0x0058a890: bnez $a3, 0x58a748
    /* nop */                                                   // 0x0058a894: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a898: lw $v1, -0x5d74($gp)
    v0 = *(uint16_t*)((s1) + 0x22);                             // 0x0058a89c: lhu $v0, 0x22($s1)
    v1 = *(uint16_t*)((v1) + 0x16);                             // 0x0058a8a0: lhu $v1, 0x16($v1)
    v1 = a1 + v1;                                               // 0x0058a8a4: addu $v1, $a1, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058a8a8: slt $at, $v0, $v1
    if (at == 0) goto label_0x58a8b8;                           // 0x0058a8ac: beqz $at, 0x58a8b8
    /* nop */                                                   // 0x0058a8b0: nop 
    *(uint16_t*)((s1) + 0x22) = v1;                             // 0x0058a8b4: sh $v1, 0x22($s1)
label_0x58a8b8:
    v0 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a8b8: lbu $v0, 0x50($s1)
    if (v0 == 0) goto label_0x58a8dc;                           // 0x0058a8bc: beqz $v0, 0x58a8dc
    /* nop */                                                   // 0x0058a8c0: nop 
    v1 = *(uint16_t*)((s1) + 0x22);                             // 0x0058a8c4: lhu $v1, 0x22($s1)
    v0 = *(uint16_t*)((s1) + 0x20);                             // 0x0058a8c8: lhu $v0, 0x20($s1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058a8cc: slt $at, $v0, $v1
    if (at == 0) goto label_0x58a8dc;                           // 0x0058a8d0: beqz $at, 0x58a8dc
    /* nop */                                                   // 0x0058a8d4: nop 
    *(uint16_t*)((s1) + 0x20) = v1;                             // 0x0058a8d8: sh $v1, 0x20($s1)
label_0x58a8dc:
    v0 = 0;                                                     // 0x0058a8dc: move $v0, $zero
label_0x58a8e0:
    goto label_0x58a900;                                        // 0x0058a8e0: b 0x58a900
    /* nop */                                                   // 0x0058a8e4: nop 
label_0x58a8e8:
    a1 = a0 & 0xffff;                                           // 0x0058a8e8: andi $a1, $a0, 0xffff
    v0 = 0x5e << 16;                                            // 0x0058a8ec: lui $v0, 0x5e
    a0 = 0x20;                                                  // 0x0058a8f0: addiu $a0, $zero, 0x20
    v1 = 9;                                                     // 0x0058a8f4: addiu $v1, $zero, 9
    goto label_0x58a888;                                        // 0x0058a8f8: b 0x58a888
    v0 = 0x005e34f0;  // v0 + 0x34f0                            // 0x0058a8fc: addiu $v0, $v0, 0x34f0
label_0x58a900:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058a900: ld $ra, 0x40($sp)
label_0x58a904:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058a904: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a908: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a90c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a910: lq $s0, 0($sp)
    return;                                                     // 0x0058a914: jr $ra
    sp = sp + 0x60;                                             // 0x0058a918: addiu $sp, $sp, 0x60
}