void func_0059a430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059a430: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059a434: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a438: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a43c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a440: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x0059a444: lw $s1, 0x34($a0)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0059a448: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x59a7a0;                           // 0x0059a44c: bnez $v1, 0x59a7a0
    s0 = a0;                                                    // 0x0059a450: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x0059a454: lw $a0, 0x58($s0)
    v1 = 4;                                                     // 0x0059a458: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59a500;                          // 0x0059a45c: beq $a0, $v1, 0x59a500
    v1 = 3;                                                     // 0x0059a460: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59a4d8;                          // 0x0059a464: beq $a0, $v1, 0x59a4d8
    /* nop */                                                   // 0x0059a468: nop 
    v1 = 2;                                                     // 0x0059a46c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59a4b4;                          // 0x0059a470: beq $a0, $v1, 0x59a4b4
    v1 = 1;                                                     // 0x0059a474: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59a490;                          // 0x0059a478: beq $a0, $v1, 0x59a490
    /* nop */                                                   // 0x0059a47c: nop 
    if (a0 == 0) goto label_0x59a510;                           // 0x0059a480: beqz $a0, 0x59a510
    /* nop */                                                   // 0x0059a484: nop 
    goto label_0x59a514;                                        // 0x0059a488: b 0x59a514
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x0059a48c: lw $a0, 0x4c($s0)
label_0x59a490:
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x0059a490: lbu $a1, 3($s1)
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0059a494: lw $a0, 0x5c($s0)
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x0059a498: lw $v1, 0x60($s0)
    a0 = a1 ^ a0;                                               // 0x0059a49c: xor $a0, $a1, $a0
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059a4a0: sltu $a0, $zero, $a0
    if (a0 == v1) goto label_0x59a510;                          // 0x0059a4a4: beq $a0, $v1, 0x59a510
    /* nop */                                                   // 0x0059a4a8: nop 
    goto label_0x59a7a4;                                        // 0x0059a4ac: b 0x59a7a4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a4b0: ld $ra, 0x30($sp)
label_0x59a4b4:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0059a4b4: lbu $a1, 0xbb0($s1)
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0059a4b8: lw $a0, 0x5c($s0)
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x0059a4bc: lw $v1, 0x60($s0)
    a0 = a1 ^ a0;                                               // 0x0059a4c0: xor $a0, $a1, $a0
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059a4c4: sltu $a0, $zero, $a0
    if (a0 == v1) goto label_0x59a510;                          // 0x0059a4c8: beq $a0, $v1, 0x59a510
    /* nop */                                                   // 0x0059a4cc: nop 
    goto label_0x59a7a0;                                        // 0x0059a4d0: b 0x59a7a0
    /* nop */                                                   // 0x0059a4d4: nop 
label_0x59a4d8:
    func_001afb10();  // 1afb10                                 // 0x0059a4d8: jal 0x1afb10
    /* nop */                                                   // 0x0059a4dc: nop 
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a4e0: beqz $v0, 0x59a7a0
    a0 = s1;                                                    // 0x0059a4e4: move $a0, $s1
    func_001afb80();  // 1afb80                                 // 0x0059a4e8: jal 0x1afb80
    /* nop */                                                   // 0x0059a4ec: nop 
    if (v0 == 0) goto label_0x59a510;                           // 0x0059a4f0: beqz $v0, 0x59a510
    /* nop */                                                   // 0x0059a4f4: nop 
    goto label_0x59a7a0;                                        // 0x0059a4f8: b 0x59a7a0
    /* nop */                                                   // 0x0059a4fc: nop 
label_0x59a500:
    func_001afb80();  // 1afb80                                 // 0x0059a500: jal 0x1afb80
    a0 = s1;                                                    // 0x0059a504: move $a0, $s1
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a508: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a50c: nop 
label_0x59a510:
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x0059a510: lw $a0, 0x4c($s0)
label_0x59a514:
    v1 = 3;                                                     // 0x0059a514: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59a6f8;                          // 0x0059a518: beq $a0, $v1, 0x59a6f8
    v1 = 2;                                                     // 0x0059a51c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59a668;                          // 0x0059a520: beq $a0, $v1, 0x59a668
    a1 = 1;                                                     // 0x0059a524: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59a5ec;                          // 0x0059a528: beq $a0, $a1, 0x59a5ec
    /* nop */                                                   // 0x0059a52c: nop 
    if (a0 == 0) goto label_0x59a540;                           // 0x0059a530: beqz $a0, 0x59a540
    /* nop */                                                   // 0x0059a534: nop 
    goto label_0x59a7a0;                                        // 0x0059a538: b 0x59a7a0
    /* nop */                                                   // 0x0059a53c: nop 
label_0x59a540:
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x0059a540: lw $v0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x0059a544: lw $v1, 0x64($s0)
    if (v1 != 0) goto label_0x59a560;                           // 0x0059a548: bnez $v1, 0x59a560
    s2 = v0 & 0x1ff;                                            // 0x0059a54c: andi $s2, $v0, 0x1ff
    func_005433f0();  // 5433f0                                 // 0x0059a550: jal 0x5433f0
    a0 = s2;                                                    // 0x0059a554: move $a0, $s2
    goto label_0x59a59c;                                        // 0x0059a558: b 0x59a59c
    a0 = s1;                                                    // 0x0059a55c: move $a0, $s1
label_0x59a560:
    if (v1 != a1) goto label_0x59a598;                          // 0x0059a560: bne $v1, $a1, 0x59a598
    /* nop */                                                   // 0x0059a564: nop 
    func_001afb10();  // 1afb10                                 // 0x0059a568: jal 0x1afb10
    /* nop */                                                   // 0x0059a56c: nop 
    a1 = 1;                                                     // 0x0059a570: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a590;                          // 0x0059a574: bne $v0, $a1, 0x59a590
    a0 = s2;                                                    // 0x0059a578: move $a0, $s2
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0059a57c: lbu $a2, 3($s1)
    func_00543620();  // 543620                                 // 0x0059a580: jal 0x543620
    a0 = s2;                                                    // 0x0059a584: move $a0, $s2
    goto label_0x59a598;                                        // 0x0059a588: b 0x59a598
    /* nop */                                                   // 0x0059a58c: nop 
label_0x59a590:
    func_00543620();  // 543620                                 // 0x0059a590: jal 0x543620
    a2 = 0;                                                     // 0x0059a594: move $a2, $zero
label_0x59a598:
    a0 = s1;                                                    // 0x0059a598: move $a0, $s1
label_0x59a59c:
    func_001afb80();  // 1afb80                                 // 0x0059a59c: jal 0x1afb80
    /* nop */                                                   // 0x0059a5a0: nop 
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a5a4: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a5a8: nop 
    a1 = *(uint16_t*)((s0) + 0x48);                             // 0x0059a5ac: lhu $a1, 0x48($s0)
    func_00588f20();  // 588f20                                 // 0x0059a5b0: jal 0x588f20
    a0 = s1;                                                    // 0x0059a5b4: move $a0, $s1
    func_005c8a10();  // 5c8a10                                 // 0x0059a5b8: jal 0x5c8a10
    /* nop */                                                   // 0x0059a5bc: nop 
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0059a5c0: lw $a0, 0x68($s0)
    v1 = -1;                                                    // 0x0059a5c4: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x59a7a0;                          // 0x0059a5c8: beq $a0, $v1, 0x59a7a0
    /* nop */                                                   // 0x0059a5cc: nop 
    a0 = a0 & 0xffff;                                           // 0x0059a5d0: andi $a0, $a0, 0xffff
    a1 = 0x14;                                                  // 0x0059a5d4: addiu $a1, $zero, 0x14
    a2 = 0x28;                                                  // 0x0059a5d8: addiu $a2, $zero, 0x28
    func_00543100();  // 543100                                 // 0x0059a5dc: jal 0x543100
    a3 = 3;                                                     // 0x0059a5e0: addiu $a3, $zero, 3
    goto label_0x59a7a0;                                        // 0x0059a5e4: b 0x59a7a0
    /* nop */                                                   // 0x0059a5e8: nop 
label_0x59a5ec:
    a1 = *(uint16_t*)((s0) + 0x48);                             // 0x0059a5ec: lhu $a1, 0x48($s0)
    func_005c5e00();  // 5c5e00                                 // 0x0059a5f0: jal 0x5c5e00
    a0 = s1;                                                    // 0x0059a5f4: move $a0, $s1
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a5f8: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a5fc: nop 
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x0059a600: lw $v1, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x0059a604: lw $a0, 0x64($s0)
    if (a0 != 0) goto label_0x59a624;                           // 0x0059a608: bnez $a0, 0x59a624
    s0 = v1 & 0x1ff;                                            // 0x0059a60c: andi $s0, $v1, 0x1ff
    a0 = s0;                                                    // 0x0059a610: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x0059a614: jal 0x5433f0
    a1 = 1;                                                     // 0x0059a618: addiu $a1, $zero, 1
    goto label_0x59a7a0;                                        // 0x0059a61c: b 0x59a7a0
    /* nop */                                                   // 0x0059a620: nop 
label_0x59a624:
    v1 = 1;                                                     // 0x0059a624: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x59a7a0;                          // 0x0059a628: bne $a0, $v1, 0x59a7a0
    /* nop */                                                   // 0x0059a62c: nop 
    func_001afb10();  // 1afb10                                 // 0x0059a630: jal 0x1afb10
    /* nop */                                                   // 0x0059a634: nop 
    a1 = 1;                                                     // 0x0059a638: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a658;                          // 0x0059a63c: bne $v0, $a1, 0x59a658
    a0 = s0;                                                    // 0x0059a640: move $a0, $s0
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0059a644: lbu $a2, 3($s1)
    func_00543620();  // 543620                                 // 0x0059a648: jal 0x543620
    a0 = s0;                                                    // 0x0059a64c: move $a0, $s0
    goto label_0x59a7a0;                                        // 0x0059a650: b 0x59a7a0
    /* nop */                                                   // 0x0059a654: nop 
label_0x59a658:
    func_00543620();  // 543620                                 // 0x0059a658: jal 0x543620
    a2 = 0;                                                     // 0x0059a65c: move $a2, $zero
    goto label_0x59a7a0;                                        // 0x0059a660: b 0x59a7a0
    /* nop */                                                   // 0x0059a664: nop 
label_0x59a668:
    a1 = *(uint16_t*)((s0) + 0x48);                             // 0x0059a668: lhu $a1, 0x48($s0)
    func_005c5e00();  // 5c5e00                                 // 0x0059a66c: jal 0x5c5e00
    a0 = s1;                                                    // 0x0059a670: move $a0, $s1
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a674: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a678: nop 
    a1 = *(uint16_t*)((s0) + 0x54);                             // 0x0059a67c: lhu $a1, 0x54($s0)
    func_005c5e00();  // 5c5e00                                 // 0x0059a680: jal 0x5c5e00
    a0 = s1;                                                    // 0x0059a684: move $a0, $s1
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a688: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a68c: nop 
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x0059a690: lw $v1, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x0059a694: lw $a0, 0x64($s0)
    if (a0 != 0) goto label_0x59a6b4;                           // 0x0059a698: bnez $a0, 0x59a6b4
    s0 = v1 & 0x1ff;                                            // 0x0059a69c: andi $s0, $v1, 0x1ff
    a0 = s0;                                                    // 0x0059a6a0: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x0059a6a4: jal 0x5433f0
    a1 = 1;                                                     // 0x0059a6a8: addiu $a1, $zero, 1
    goto label_0x59a7a0;                                        // 0x0059a6ac: b 0x59a7a0
    /* nop */                                                   // 0x0059a6b0: nop 
label_0x59a6b4:
    v1 = 1;                                                     // 0x0059a6b4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x59a7a0;                          // 0x0059a6b8: bne $a0, $v1, 0x59a7a0
    /* nop */                                                   // 0x0059a6bc: nop 
    func_001afb10();  // 1afb10                                 // 0x0059a6c0: jal 0x1afb10
    /* nop */                                                   // 0x0059a6c4: nop 
    a1 = 1;                                                     // 0x0059a6c8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a6e8;                          // 0x0059a6cc: bne $v0, $a1, 0x59a6e8
    a0 = s0;                                                    // 0x0059a6d0: move $a0, $s0
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0059a6d4: lbu $a2, 3($s1)
    func_00543620();  // 543620                                 // 0x0059a6d8: jal 0x543620
    a0 = s0;                                                    // 0x0059a6dc: move $a0, $s0
    goto label_0x59a7a0;                                        // 0x0059a6e0: b 0x59a7a0
    /* nop */                                                   // 0x0059a6e4: nop 
label_0x59a6e8:
    func_00543620();  // 543620                                 // 0x0059a6e8: jal 0x543620
    a2 = 0;                                                     // 0x0059a6ec: move $a2, $zero
    goto label_0x59a7a0;                                        // 0x0059a6f0: b 0x59a7a0
    /* nop */                                                   // 0x0059a6f4: nop 
label_0x59a6f8:
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x0059a6f8: lw $v0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x0059a6fc: lw $v1, 0x64($s0)
    if (v1 != 0) goto label_0x59a71c;                           // 0x0059a700: bnez $v1, 0x59a71c
    s2 = v0 & 0x1ff;                                            // 0x0059a704: andi $s2, $v0, 0x1ff
    a0 = s2;                                                    // 0x0059a708: move $a0, $s2
    func_005433f0();  // 5433f0                                 // 0x0059a70c: jal 0x5433f0
    a1 = 1;                                                     // 0x0059a710: addiu $a1, $zero, 1
    goto label_0x59a75c;                                        // 0x0059a714: b 0x59a75c
    a1 = *(uint16_t*)((s0) + 0x48);                             // 0x0059a718: lhu $a1, 0x48($s0)
label_0x59a71c:
    v0 = 1;                                                     // 0x0059a71c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x59a758;                          // 0x0059a720: bne $v1, $v0, 0x59a758
    /* nop */                                                   // 0x0059a724: nop 
    func_001afb10();  // 1afb10                                 // 0x0059a728: jal 0x1afb10
    /* nop */                                                   // 0x0059a72c: nop 
    a1 = 1;                                                     // 0x0059a730: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a750;                          // 0x0059a734: bne $v0, $a1, 0x59a750
    a0 = s2;                                                    // 0x0059a738: move $a0, $s2
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0059a73c: lbu $a2, 3($s1)
    func_00543620();  // 543620                                 // 0x0059a740: jal 0x543620
    a0 = s2;                                                    // 0x0059a744: move $a0, $s2
    goto label_0x59a758;                                        // 0x0059a748: b 0x59a758
    /* nop */                                                   // 0x0059a74c: nop 
label_0x59a750:
    func_00543620();  // 543620                                 // 0x0059a750: jal 0x543620
    a2 = 0;                                                     // 0x0059a754: move $a2, $zero
label_0x59a758:
    a1 = *(uint16_t*)((s0) + 0x48);                             // 0x0059a758: lhu $a1, 0x48($s0)
label_0x59a75c:
    func_005890f0();  // 5890f0                                 // 0x0059a75c: jal 0x5890f0
    a0 = s1;                                                    // 0x0059a760: move $a0, $s1
    func_001afb80();  // 1afb80                                 // 0x0059a764: jal 0x1afb80
    a0 = s1;                                                    // 0x0059a768: move $a0, $s1
    if (v0 == 0) goto label_0x59a7a0;                           // 0x0059a76c: beqz $v0, 0x59a7a0
    /* nop */                                                   // 0x0059a770: nop 
    func_005c8a10();  // 5c8a10                                 // 0x0059a774: jal 0x5c8a10
    /* nop */                                                   // 0x0059a778: nop 
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0059a77c: lw $a0, 0x68($s0)
    v1 = -1;                                                    // 0x0059a780: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x59a7a0;                          // 0x0059a784: beq $a0, $v1, 0x59a7a0
    /* nop */                                                   // 0x0059a788: nop 
    a0 = a0 & 0xffff;                                           // 0x0059a78c: andi $a0, $a0, 0xffff
    a1 = 0x14;                                                  // 0x0059a790: addiu $a1, $zero, 0x14
    a2 = 0x28;                                                  // 0x0059a794: addiu $a2, $zero, 0x28
    func_00543100();  // 543100                                 // 0x0059a798: jal 0x543100
    a3 = 3;                                                     // 0x0059a79c: addiu $a3, $zero, 3
label_0x59a7a0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a7a0: ld $ra, 0x30($sp)
label_0x59a7a4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a7a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a7a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a7ac: lq $s0, 0($sp)
    return;                                                     // 0x0059a7b0: jr $ra
    sp = sp + 0x40;                                             // 0x0059a7b4: addiu $sp, $sp, 0x40
}