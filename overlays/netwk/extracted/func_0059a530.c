void func_0059a530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0059a530: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0059a534: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0059a538: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059a53c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059a540: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059a544: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x0059a548: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059a54c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059a550: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0059a554: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a558: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0059a55c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a560: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a564: sq $s0, 0($sp)
    func_0059aa30();  // 59aa30                                 // 0x0059a568: jal 0x59aa30
    g_0024b418 = a2;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059a56c: sw $a2, -0x5cd8($gp)
    a0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059a570: lw $a0, -0x5cd8($gp)
    v1 = 3;                                                     // 0x0059a574: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x59a590;                          // 0x0059a578: bne $a0, $v1, 0x59a590
    v1 = s4 << 3;                                               // 0x0059a57c: sll $v1, $s4, 3
    v1 = g_0024b41c;  // Global at 0x0024b41c (gp-0x5cd4)       // 0x0059a580: lw $v1, -0x5cd4($gp)
    if (v1 != 0) goto label_0x59a8d4;                           // 0x0059a584: bnez $v1, 0x59a8d4
    /* nop */                                                   // 0x0059a588: nop 
    v1 = s4 << 3;                                               // 0x0059a58c: sll $v1, $s4, 3
label_0x59a590:
    a0 = 0x68 << 16;                                            // 0x0059a590: lui $a0, 0x68
    v1 = v1 - s4;                                               // 0x0059a594: subu $v1, $v1, $s4
    a0 = 0x006827c0;  // a0 + 0x27c0                            // 0x0059a598: addiu $a0, $a0, 0x27c0
    a1 = v1 << 2;                                               // 0x0059a59c: sll $a1, $v1, 2
    s2 = s4;                                                    // 0x0059a5a0: move $s2, $s4
    v1 = s4 + s6;                                               // 0x0059a5a4: addu $v1, $s4, $s6
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x0059a5a8: sw $v1, 0xa0($sp)
    v1 = a0 + a1;                                               // 0x0059a5ac: addu $v1, $a0, $a1
    goto label_0x59a77c;                                        // 0x0059a5b0: b 0x59a77c
    fp = v1 + 0x14;                                             // 0x0059a5b4: addiu $fp, $v1, 0x14
    a0 = s2 << 3;                                               // 0x0059a5b8: sll $a0, $s2, 3
label_0x59a5bc:
    v1 = 0x68 << 16;                                            // 0x0059a5bc: lui $v1, 0x68
    a0 = a0 - s2;                                               // 0x0059a5c0: subu $a0, $a0, $s2
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059a5c4: addiu $v1, $v1, 0x27c0
    a0 = a0 << 2;                                               // 0x0059a5c8: sll $a0, $a0, 2
    s5 = v1 + a0;                                               // 0x0059a5cc: addu $s5, $v1, $a0
    v1 = *(int8_t*)((s5) + 0x15);                               // 0x0059a5d0: lb $v1, 0x15($s5)
    if (v1 <= 0) goto label_0x59a5e4;                           // 0x0059a5d4: blez $v1, 0x59a5e4
    /* nop */                                                   // 0x0059a5d8: nop 
    goto label_0x59a77c;                                        // 0x0059a5dc: b 0x59a77c
    s2 = s2 + v1;                                               // 0x0059a5e0: addu $s2, $s2, $v1
label_0x59a5e4:
    v0 = *(int32_t*)((s5) + 4);                                 // 0x0059a5e4: lw $v0, 4($s5)
    if (v0 != 0) goto label_0x59a604;                           // 0x0059a5e8: bnez $v0, 0x59a604
    /* nop */                                                   // 0x0059a5ec: nop 
    a0 = s2;                                                    // 0x0059a5f0: move $a0, $s2
    func_0059aad0();  // 59aad0                                 // 0x0059a5f4: jal 0x59aad0
    a1 = s3;                                                    // 0x0059a5f8: move $a1, $s3
    if (v0 == 0) goto label_0x59a8cc;                           // 0x0059a5fc: beqz $v0, 0x59a8cc
    v1 = (s4 < s3) ? 1 : 0;                                     // 0x0059a600: slt $v1, $s4, $s3
label_0x59a604:
    v0 = *(int32_t*)((s5) + 8);                                 // 0x0059a604: lw $v0, 8($s5)
    if (v0 != 0) goto label_0x59a624;                           // 0x0059a608: bnez $v0, 0x59a624
    /* nop */                                                   // 0x0059a60c: nop 
    a0 = s2;                                                    // 0x0059a610: move $a0, $s2
    func_0059b1a0();  // 59b1a0                                 // 0x0059a614: jal 0x59b1a0
    a1 = s3;                                                    // 0x0059a618: move $a1, $s3
    if (v0 == 0) goto label_0x59a8c8;                           // 0x0059a61c: beqz $v0, 0x59a8c8
    /* nop */                                                   // 0x0059a620: nop 
label_0x59a624:
    goto label_0x59a6c4;                                        // 0x0059a624: b 0x59a6c4
    s0 = *(int32_t*)((s5) + 8);                                 // 0x0059a628: lw $s0, 8($s5)
label_0x59a62c:
    v0 = *(int16_t*)(s0);                                       // 0x0059a62c: lh $v0, 0($s0)
    s1 = s2 + v0;                                               // 0x0059a630: addu $s1, $s2, $v0
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x0059a634: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x59a66c;                           // 0x0059a638: bnez $v0, 0x59a66c
    v1 = s1 << 3;                                               // 0x0059a63c: sll $v1, $s1, 3
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059a640: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059a644: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59a6c0;                           // 0x0059a648: bnez $v0, 0x59a6c0
    /* nop */                                                   // 0x0059a64c: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0059a650: lbu $v1, 2($s0)
    v0 = 0xff;                                                  // 0x0059a654: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x59a6cc;                          // 0x0059a658: bne $v1, $v0, 0x59a6cc
    /* nop */                                                   // 0x0059a65c: nop 
    goto label_0x59a6c0;                                        // 0x0059a660: b 0x59a6c0
    g_0024b418 = 0;  // Global at 0x0024b418 (gp-0x5cd8)        // 0x0059a664: sw $zero, -0x5cd8($gp)
    v1 = s1 << 3;                                               // 0x0059a668: sll $v1, $s1, 3
label_0x59a66c:
    v0 = 0x68 << 16;                                            // 0x0059a66c: lui $v0, 0x68
    v1 = v1 - s1;                                               // 0x0059a670: subu $v1, $v1, $s1
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059a674: addiu $v0, $v0, 0x27c0
    v1 = v1 << 2;                                               // 0x0059a678: sll $v1, $v1, 2
    s7 = v0 + v1;                                               // 0x0059a67c: addu $s7, $v0, $v1
    v0 = *(int32_t*)((s7) + 4);                                 // 0x0059a680: lw $v0, 4($s7)
    if (v0 != 0) goto label_0x59a6a0;                           // 0x0059a684: bnez $v0, 0x59a6a0
    /* nop */                                                   // 0x0059a688: nop 
    a0 = s1;                                                    // 0x0059a68c: move $a0, $s1
    func_0059aad0();  // 59aad0                                 // 0x0059a690: jal 0x59aad0
    a1 = s3;                                                    // 0x0059a694: move $a1, $s3
    if (v0 == 0) goto label_0x59a6cc;                           // 0x0059a698: beqz $v0, 0x59a6cc
    /* nop */                                                   // 0x0059a69c: nop 
label_0x59a6a0:
    v0 = *(int32_t*)((s7) + 8);                                 // 0x0059a6a0: lw $v0, 8($s7)
    if (v0 != 0) goto label_0x59a6c0;                           // 0x0059a6a4: bnez $v0, 0x59a6c0
    /* nop */                                                   // 0x0059a6a8: nop 
    a0 = s1;                                                    // 0x0059a6ac: move $a0, $s1
    func_0059b1a0();  // 59b1a0                                 // 0x0059a6b0: jal 0x59b1a0
    a1 = s3;                                                    // 0x0059a6b4: move $a1, $s3
    if (v0 == 0) goto label_0x59a6cc;                           // 0x0059a6b8: beqz $v0, 0x59a6cc
    /* nop */                                                   // 0x0059a6bc: nop 
label_0x59a6c0:
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x0059a6c0: lw $s0, 0xc($s0)
label_0x59a6c4:
    if (s0 != 0) goto label_0x59a62c;                           // 0x0059a6c4: bnez $s0, 0x59a62c
    /* nop */                                                   // 0x0059a6c8: nop 
label_0x59a6cc:
    if (s2 != s4) goto label_0x59a71c;                          // 0x0059a6cc: bne $s2, $s4, 0x59a71c
    /* nop */                                                   // 0x0059a6d0: nop 
    a0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059a6d4: lw $a0, -0x5cd8($gp)
    v1 = 1;                                                     // 0x0059a6d8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x59a708;                          // 0x0059a6dc: bne $a0, $v1, 0x59a708
    v0 = 2;                                                     // 0x0059a6e0: addiu $v0, $zero, 2
    a0 = s2;                                                    // 0x0059a6e4: move $a0, $s2
    a1 = s3;                                                    // 0x0059a6e8: move $a1, $s3
    func_0059da60();  // 59da60                                 // 0x0059a6ec: jal 0x59da60
    a2 = s6;                                                    // 0x0059a6f0: move $a2, $s6
    v0 = 1;                                                     // 0x0059a6f4: addiu $v0, $zero, 1
    s0 = s6;                                                    // 0x0059a6f8: move $s0, $s6
    goto label_0x59a75c;                                        // 0x0059a6fc: b 0x59a75c
    *(uint8_t*)(fp) = v0;                                       // 0x0059a700: sb $v0, 0($fp)
    v0 = 2;                                                     // 0x0059a704: addiu $v0, $zero, 2
label_0x59a708:
    if (a0 != v0) goto label_0x59a740;                          // 0x0059a708: bne $a0, $v0, 0x59a740
    /* nop */                                                   // 0x0059a70c: nop 
    *(uint8_t*)(fp) = v1;                                       // 0x0059a710: sb $v1, 0($fp)
    goto label_0x59a75c;                                        // 0x0059a714: b 0x59a75c
    s0 = s6;                                                    // 0x0059a718: move $s0, $s6
label_0x59a71c:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x0059a71c: lw $v0, 0xa0($sp)
    if (s2 != v0) goto label_0x59a744;                          // 0x0059a720: bne $s2, $v0, 0x59a744
    a0 = s2;                                                    // 0x0059a724: move $a0, $s2
    v1 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059a728: lw $v1, -0x5cd8($gp)
    v0 = 2;                                                     // 0x0059a72c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x59a740;                          // 0x0059a730: bne $v1, $v0, 0x59a740
    /* nop */                                                   // 0x0059a734: nop 
    func_0059dd00();  // 59dd00                                 // 0x0059a738: jal 0x59dd00
    a0 = s2;                                                    // 0x0059a73c: move $a0, $s2
label_0x59a740:
    a0 = s2;                                                    // 0x0059a740: move $a0, $s2
label_0x59a744:
    a1 = s3;                                                    // 0x0059a744: move $a1, $s3
    func_0059da60();  // 59da60                                 // 0x0059a748: jal 0x59da60
    a2 = -1;                                                    // 0x0059a74c: addiu $a2, $zero, -1
    v1 = -1;                                                    // 0x0059a750: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x59a8c8;                          // 0x0059a754: beq $v0, $v1, 0x59a8c8
    s0 = v0;                                                    // 0x0059a758: move $s0, $v0
label_0x59a75c:
    a0 = s2;                                                    // 0x0059a75c: move $a0, $s2
    func_0059b570();  // 59b570                                 // 0x0059a760: jal 0x59b570
    a1 = s0;                                                    // 0x0059a764: move $a1, $s0
    a0 = s2;                                                    // 0x0059a768: move $a0, $s2
    func_0059bc20();  // 59bc20                                 // 0x0059a76c: jal 0x59bc20
    a1 = s0;                                                    // 0x0059a770: move $a1, $s0
    *(uint8_t*)((s5) + 0x15) = s0;                              // 0x0059a774: sb $s0, 0x15($s5)
    s2 = s2 + s0;                                               // 0x0059a778: addu $s2, $s2, $s0
label_0x59a77c:
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x0059a77c: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x59a5bc;                           // 0x0059a780: bnez $v1, 0x59a5bc
    a0 = s2 << 3;                                               // 0x0059a784: sll $a0, $s2, 3
    goto label_0x59a8c8;                                        // 0x0059a788: b 0x59a8c8
    /* nop */                                                   // 0x0059a78c: nop 
    a0 = s4 << 3;                                               // 0x0059a790: sll $a0, $s4, 3
label_0x59a794:
    v1 = 0x68 << 16;                                            // 0x0059a794: lui $v1, 0x68
    a0 = a0 - s4;                                               // 0x0059a798: subu $a0, $a0, $s4
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059a79c: addiu $v1, $v1, 0x27c0
    a0 = a0 << 2;                                               // 0x0059a7a0: sll $a0, $a0, 2
    s2 = v1 + a0;                                               // 0x0059a7a4: addu $s2, $v1, $a0
    v1 = *(int8_t*)((s2) + 0x14);                               // 0x0059a7a8: lb $v1, 0x14($s2)
    s5 = *(int8_t*)((s2) + 0x15);                               // 0x0059a7ac: lb $s5, 0x15($s2)
    if (v1 == 0) goto label_0x59a7c0;                           // 0x0059a7b0: beqz $v1, 0x59a7c0
    s1 = s2;                                                    // 0x0059a7b4: move $s1, $s2
    goto label_0x59a8c4;                                        // 0x0059a7b8: b 0x59a8c4
    s0 = s5;                                                    // 0x0059a7bc: move $s0, $s5
label_0x59a7c0:
    a0 = s4;                                                    // 0x0059a7c0: move $a0, $s4
    func_0059a910();  // 59a910                                 // 0x0059a7c4: jal 0x59a910
    a1 = s3;                                                    // 0x0059a7c8: move $a1, $s3
    if (v0 < 0) goto label_0x59a8d4;                            // 0x0059a7cc: bltz $v0, 0x59a8d4
    s0 = v0;                                                    // 0x0059a7d0: move $s0, $v0
    if (s0 != 0) goto label_0x59a7e0;                           // 0x0059a7d4: bnez $s0, 0x59a7e0
    /* nop */                                                   // 0x0059a7d8: nop 
    s0 = s5;                                                    // 0x0059a7dc: move $s0, $s5
label_0x59a7e0:
    if (s0 != s5) goto label_0x59a844;                          // 0x0059a7e0: bne $s0, $s5, 0x59a844
    /* nop */                                                   // 0x0059a7e4: nop 
    v1 = 1;                                                     // 0x0059a7e8: addiu $v1, $zero, 1
    goto label_0x59a8c4;                                        // 0x0059a7ec: b 0x59a8c4
    *(uint8_t*)((s2) + 0x14) = v1;                              // 0x0059a7f0: sb $v1, 0x14($s2)
label_0x59a7f4:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0059a7f4: lw $a0, 8($s1)
    v0 = -1;                                                    // 0x0059a7f8: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x59a80c;                          // 0x0059a7fc: beq $a0, $v0, 0x59a80c
    /* nop */                                                   // 0x0059a800: nop 
    func_0059d9a0();  // 59d9a0                                 // 0x0059a804: jal 0x59d9a0
    /* nop */                                                   // 0x0059a808: nop 
label_0x59a80c:
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0059a80c: sw $zero, 8($s1)
    *(uint8_t*)((s1) + 0x15) = 0;                               // 0x0059a810: sb $zero, 0x15($s1)
    func_0059d9e0();  // 59d9e0                                 // 0x0059a814: jal 0x59d9e0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x0059a818: lw $a0, 0xc($s1)
    a0 = s4 + s5;                                               // 0x0059a81c: addu $a0, $s4, $s5
    v0 = 0x68 << 16;                                            // 0x0059a820: lui $v0, 0x68
    v1 = a0 << 3;                                               // 0x0059a824: sll $v1, $a0, 3
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0059a828: sw $zero, 0xc($s1)
    v1 = v1 - a0;                                               // 0x0059a82c: subu $v1, $v1, $a0
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059a830: addiu $v0, $v0, 0x27c0
    v1 = v1 << 2;                                               // 0x0059a834: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x0059a838: addu $s1, $v0, $v1
    v0 = *(int8_t*)((s1) + 0x15);                               // 0x0059a83c: lb $v0, 0x15($s1)
    s5 = s5 + v0;                                               // 0x0059a840: addu $s5, $s5, $v0
label_0x59a844:
    v0 = (s5 < s0) ? 1 : 0;                                     // 0x0059a844: slt $v0, $s5, $s0
    if (v0 != 0) goto label_0x59a7f4;                           // 0x0059a848: bnez $v0, 0x59a7f4
    /* nop */                                                   // 0x0059a84c: nop 
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0059a850: lw $a0, 8($s1)
    v0 = -1;                                                    // 0x0059a854: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x59a868;                          // 0x0059a858: beq $a0, $v0, 0x59a868
    /* nop */                                                   // 0x0059a85c: nop 
    func_0059d9a0();  // 59d9a0                                 // 0x0059a860: jal 0x59d9a0
    /* nop */                                                   // 0x0059a864: nop 
label_0x59a868:
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0059a868: sw $zero, 8($s1)
    *(uint8_t*)((s1) + 0x15) = 0;                               // 0x0059a86c: sb $zero, 0x15($s1)
    func_0059d9e0();  // 59d9e0                                 // 0x0059a870: jal 0x59d9e0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x0059a874: lw $a0, 0xc($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0059a878: sw $zero, 0xc($s1)
    func_0059d810();  // 59d810                                 // 0x0059a87c: jal 0x59d810
    *(uint8_t*)((s2) + 0x15) = s0;                              // 0x0059a880: sb $s0, 0x15($s2)
    if (v0 == 0) goto label_0x59a8c4;                           // 0x0059a884: beqz $v0, 0x59a8c4
    /* nop */                                                   // 0x0059a888: nop 
    *(uint16_t*)(v0) = s0;                                      // 0x0059a88c: sh $s0, 0($v0)
    v1 = 0x28;                                                  // 0x0059a890: addiu $v1, $zero, 0x28
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059a894: sb $v1, 2($v0)
    a0 = s4;                                                    // 0x0059a898: move $a0, $s4
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0059a89c: sb $zero, 3($v0)
    v1 = 1;                                                     // 0x0059a8a0: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x0059a8a4: sw $zero, 4($v0)
    a1 = s0;                                                    // 0x0059a8a8: move $a1, $s0
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x0059a8ac: sh $zero, 8($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x0059a8b0: sh $zero, 0xa($v0)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x0059a8b4: sw $zero, 0xc($v0)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x0059a8b8: sw $v0, 8($s2)
    func_0059bc20();  // 59bc20                                 // 0x0059a8bc: jal 0x59bc20
    *(uint8_t*)((s2) + 0x14) = v1;                              // 0x0059a8c0: sb $v1, 0x14($s2)
label_0x59a8c4:
    s4 = s4 + s0;                                               // 0x0059a8c4: addu $s4, $s4, $s0
label_0x59a8c8:
    v1 = (s4 < s3) ? 1 : 0;                                     // 0x0059a8c8: slt $v1, $s4, $s3
label_0x59a8cc:
    if (v1 != 0) goto label_0x59a794;                           // 0x0059a8cc: bnez $v1, 0x59a794
    a0 = s4 << 3;                                               // 0x0059a8d0: sll $a0, $s4, 3
label_0x59a8d4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0059a8d4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0059a8d8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0059a8dc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059a8e0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059a8e4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059a8e8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059a8ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a8f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a8f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a8f8: lq $s0, 0($sp)
    return;                                                     // 0x0059a8fc: jr $ra
    sp = sp + 0xb0;                                             // 0x0059a900: addiu $sp, $sp, 0xb0
}