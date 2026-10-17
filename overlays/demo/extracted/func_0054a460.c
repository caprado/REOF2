void func_0054a460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054a460: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054a464: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a468: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a46c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054a470: move $s1, $a0
    func_0054a190();  // 54a190                                 // 0x0054a474: jal 0x54a190
    s0 = a1;                                                    // 0x0054a478: move $s0, $a1
    a0 = s0 & 0xffff;                                           // 0x0054a47c: andi $a0, $s0, 0xffff
    v1 = a0 & 4;                                                // 0x0054a480: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x54a4d4;                           // 0x0054a484: beqz $v1, 0x54a4d4
    v1 = a0 & 8;                                                // 0x0054a488: andi $v1, $a0, 8
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a48c: lw $v1, 0x18($s1)
    v1 = v1 + -1;                                               // 0x0054a490: addiu $v1, $v1, -1
    if (v1 >= 0) goto label_0x54a4a4;                           // 0x0054a494: bgez $v1, 0x54a4a4
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0054a498: sw $v1, 0x18($s1)
    goto label_0x54a4ac;                                        // 0x0054a49c: b 0x54a4ac
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x0054a4a0: sw $zero, 0x18($s1)
label_0x54a4a4:
    func_001b8000();  // 1b8000                                 // 0x0054a4a4: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a4a8: move $a0, $zero
label_0x54a4ac:
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x0054a4ac: lw $a0, 0x28($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a4b0: lw $v1, 0x18($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054a4b4: slt $at, $v1, $a0
    if (at == 0) goto label_0x54a7dc;                           // 0x0054a4b8: beqz $at, 0x54a7dc
    /* nop */                                                   // 0x0054a4bc: nop 
    v1 = a0 + -8;                                               // 0x0054a4c0: addiu $v1, $a0, -8
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x0054a4c4: sw $v1, 0x28($s1)
    goto label_0x54a7e0;                                        // 0x0054a4c8: b 0x54a7e0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054a4cc: ld $ra, 0x20($sp)
    v1 = a0 & 8;                                                // 0x0054a4d0: andi $v1, $a0, 8
label_0x54a4d4:
    if (v1 == 0) goto label_0x54a538;                           // 0x0054a4d4: beqz $v1, 0x54a538
    v1 = a0 & 1;                                                // 0x0054a4d8: andi $v1, $a0, 1
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a4dc: lw $v1, 0x18($s1)
    v1 = v1 + 1;                                                // 0x0054a4e0: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0054a4e4: sw $v1, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xa8);                              // 0x0054a4e8: lw $a0, 0xa8($s1)
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x0054a4ec: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x54a504;                           // 0x0054a4f0: bnez $v1, 0x54a504
    /* nop */                                                   // 0x0054a4f4: nop 
    v1 = a0 + -1;                                               // 0x0054a4f8: addiu $v1, $a0, -1
    goto label_0x54a50c;                                        // 0x0054a4fc: b 0x54a50c
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0054a500: sw $v1, 0x18($s1)
label_0x54a504:
    func_001b8000();  // 1b8000                                 // 0x0054a504: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a508: move $a0, $zero
label_0x54a50c:
    a1 = *(int32_t*)((s1) + 0x28);                              // 0x0054a50c: lw $a1, 0x28($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a510: lw $v1, 0x18($s1)
    a0 = a1 + 0x10;                                             // 0x0054a514: addiu $a0, $a1, 0x10
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054a518: slt $at, $v1, $a0
    if (at != 0) goto label_0x54a7dc;                           // 0x0054a51c: bnez $at, 0x54a7dc
    /* nop */                                                   // 0x0054a520: nop 
    v1 = a1 + 8;                                                // 0x0054a524: addiu $v1, $a1, 8
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x0054a528: sw $v1, 0x28($s1)
    goto label_0x54a7dc;                                        // 0x0054a52c: b 0x54a7dc
    /* nop */                                                   // 0x0054a530: nop 
    v1 = a0 & 1;                                                // 0x0054a534: andi $v1, $a0, 1
label_0x54a538:
    if (v1 == 0) goto label_0x54a5bc;                           // 0x0054a538: beqz $v1, 0x54a5bc
    v1 = a0 & 2;                                                // 0x0054a53c: andi $v1, $a0, 2
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x0054a540: lw $a0, 0x18($s1)
    s0 = a0 + -8;                                               // 0x0054a544: addiu $s0, $a0, -8
    if (s0 >= 0) goto label_0x54a588;                           // 0x0054a548: bgez $s0, 0x54a588
    /* nop */                                                   // 0x0054a54c: nop 
    s0 = 0;                                                     // 0x0054a550: move $s0, $zero
    if (a0 >= 0) goto label_0x54a564;                           // 0x0054a554: bgez $a0, 0x54a564
    v1 = a0 >> 3;                                               // 0x0054a558: sra $v1, $a0, 3
    v1 = a0 + 7;                                                // 0x0054a55c: addiu $v1, $a0, 7
    v1 = v1 >> 3;                                               // 0x0054a560: sra $v1, $v1, 3
label_0x54a564:
    v1 = v1 << 3;                                               // 0x0054a564: sll $v1, $v1, 3
    if (v1 != 0) goto label_0x54a578;                           // 0x0054a568: bnez $v1, 0x54a578
    /* nop */                                                   // 0x0054a56c: nop 
    goto label_0x54a590;                                        // 0x0054a570: b 0x54a590
    s0 = a0;                                                    // 0x0054a574: move $s0, $a0
label_0x54a578:
    func_001b8000();  // 1b8000                                 // 0x0054a578: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a57c: move $a0, $zero
    goto label_0x54a594;                                        // 0x0054a580: b 0x54a594
    *(uint32_t*)((s1) + 0x18) = s0;                             // 0x0054a584: sw $s0, 0x18($s1)
label_0x54a588:
    func_001b8000();  // 1b8000                                 // 0x0054a588: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a58c: move $a0, $zero
label_0x54a590:
    *(uint32_t*)((s1) + 0x18) = s0;                             // 0x0054a590: sw $s0, 0x18($s1)
label_0x54a594:
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x0054a594: lw $a0, 0x28($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a598: lw $v1, 0x18($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054a59c: slt $at, $v1, $a0
    if (at == 0) goto label_0x54a7dc;                           // 0x0054a5a0: beqz $at, 0x54a7dc
    /* nop */                                                   // 0x0054a5a4: nop 
    v1 = a0 + -8;                                               // 0x0054a5a8: addiu $v1, $a0, -8
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x0054a5ac: sw $v1, 0x28($s1)
    goto label_0x54a7dc;                                        // 0x0054a5b0: b 0x54a7dc
    /* nop */                                                   // 0x0054a5b4: nop 
    v1 = a0 & 2;                                                // 0x0054a5b8: andi $v1, $a0, 2
label_0x54a5bc:
    if (v1 == 0) goto label_0x54a660;                           // 0x0054a5bc: beqz $v1, 0x54a660
    v1 = a0 & 0x800;                                            // 0x0054a5c0: andi $v1, $a0, 0x800
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a5c4: lw $a1, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xa8);                              // 0x0054a5c8: lw $a0, 0xa8($s1)
    s0 = a1 + 8;                                                // 0x0054a5cc: addiu $s0, $a1, 8
    v1 = (s0 < a0) ? 1 : 0;                                     // 0x0054a5d0: slt $v1, $s0, $a0
    if (v1 != 0) goto label_0x54a628;                           // 0x0054a5d4: bnez $v1, 0x54a628
    /* nop */                                                   // 0x0054a5d8: nop 
    s0 = a0 + -1;                                               // 0x0054a5dc: addiu $s0, $a0, -1
    if (s0 >= 0) goto label_0x54a5f0;                           // 0x0054a5e0: bgez $s0, 0x54a5f0
    v1 = s0 >> 3;                                               // 0x0054a5e4: sra $v1, $s0, 3
    v1 = s0 + 7;                                                // 0x0054a5e8: addiu $v1, $s0, 7
    v1 = v1 >> 3;                                               // 0x0054a5ec: sra $v1, $v1, 3
label_0x54a5f0:
    a0 = v1 << 3;                                               // 0x0054a5f0: sll $a0, $v1, 3
    if (a1 >= 0) goto label_0x54a604;                           // 0x0054a5f4: bgez $a1, 0x54a604
    v1 = a1 >> 3;                                               // 0x0054a5f8: sra $v1, $a1, 3
    v1 = a1 + 7;                                                // 0x0054a5fc: addiu $v1, $a1, 7
    v1 = v1 >> 3;                                               // 0x0054a600: sra $v1, $v1, 3
label_0x54a604:
    v1 = v1 << 3;                                               // 0x0054a604: sll $v1, $v1, 3
    if (a0 != v1) goto label_0x54a618;                          // 0x0054a608: bne $a0, $v1, 0x54a618
    /* nop */                                                   // 0x0054a60c: nop 
    goto label_0x54a630;                                        // 0x0054a610: b 0x54a630
    s0 = a1;                                                    // 0x0054a614: move $s0, $a1
label_0x54a618:
    func_001b8000();  // 1b8000                                 // 0x0054a618: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a61c: move $a0, $zero
    goto label_0x54a634;                                        // 0x0054a620: b 0x54a634
    *(uint32_t*)((s1) + 0x18) = s0;                             // 0x0054a624: sw $s0, 0x18($s1)
label_0x54a628:
    func_001b8000();  // 1b8000                                 // 0x0054a628: jal 0x1b8000
    a0 = 0;                                                     // 0x0054a62c: move $a0, $zero
label_0x54a630:
    *(uint32_t*)((s1) + 0x18) = s0;                             // 0x0054a630: sw $s0, 0x18($s1)
label_0x54a634:
    a1 = *(int32_t*)((s1) + 0x28);                              // 0x0054a634: lw $a1, 0x28($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a638: lw $v1, 0x18($s1)
    a0 = a1 + 0x10;                                             // 0x0054a63c: addiu $a0, $a1, 0x10
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054a640: slt $at, $v1, $a0
    if (at != 0) goto label_0x54a7dc;                           // 0x0054a644: bnez $at, 0x54a7dc
    /* nop */                                                   // 0x0054a648: nop 
    v1 = a1 + 8;                                                // 0x0054a64c: addiu $v1, $a1, 8
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x0054a650: sw $v1, 0x28($s1)
    goto label_0x54a7dc;                                        // 0x0054a654: b 0x54a7dc
    /* nop */                                                   // 0x0054a658: nop 
    v1 = a0 & 0x800;                                            // 0x0054a65c: andi $v1, $a0, 0x800
label_0x54a660:
    if (v1 == 0) goto label_0x54a680;                           // 0x0054a660: beqz $v1, 0x54a680
    v1 = a0 & 0x400;                                            // 0x0054a664: andi $v1, $a0, 0x400
    a0 = s1;                                                    // 0x0054a668: move $a0, $s1
    func_0054a000();  // 54a000                                 // 0x0054a66c: jal 0x54a000
    a1 = 0;                                                     // 0x0054a670: move $a1, $zero
    goto label_0x54a7dc;                                        // 0x0054a674: b 0x54a7dc
    /* nop */                                                   // 0x0054a678: nop 
    v1 = a0 & 0x400;                                            // 0x0054a67c: andi $v1, $a0, 0x400
label_0x54a680:
    if (v1 == 0) goto label_0x54a6a0;                           // 0x0054a680: beqz $v1, 0x54a6a0
    v1 = a0 & 0x20;                                             // 0x0054a684: andi $v1, $a0, 0x20
    a0 = s1;                                                    // 0x0054a688: move $a0, $s1
    func_0054a000();  // 54a000                                 // 0x0054a68c: jal 0x54a000
    a1 = 1;                                                     // 0x0054a690: addiu $a1, $zero, 1
    goto label_0x54a7dc;                                        // 0x0054a694: b 0x54a7dc
    /* nop */                                                   // 0x0054a698: nop 
    v1 = a0 & 0x20;                                             // 0x0054a69c: andi $v1, $a0, 0x20
label_0x54a6a0:
    if (v1 == 0) goto label_0x54a7b4;                           // 0x0054a6a0: beqz $v1, 0x54a7b4
    /* nop */                                                   // 0x0054a6a4: nop 
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x0054a6a8: lw $v0, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0xa4);                              // 0x0054a6ac: lw $v1, 0xa4($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x0054a6b0: lw $a0, 0x10($s1)
    v0 = v0 << 3;                                               // 0x0054a6b4: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0054a6b8: addu $v0, $v0, $v1
    s0 = *(uint16_t*)((v0) + 2);                                // 0x0054a6bc: lhu $s0, 2($v0)
    func_00549b40();  // 549b40                                 // 0x0054a6c0: jal 0x549b40
    a1 = s0;                                                    // 0x0054a6c4: move $a1, $s0
    if (v0 == 0) goto label_0x54a784;                           // 0x0054a6c8: beqz $v0, 0x54a784
    /* nop */                                                   // 0x0054a6cc: nop 
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x0054a6d0: lw $a1, 0x10($s1)
    v1 = 4;                                                     // 0x0054a6d4: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x54a7dc;                          // 0x0054a6d8: beq $a1, $v1, 0x54a7dc
    /* nop */                                                   // 0x0054a6dc: nop 
    v0 = 2;                                                     // 0x0054a6e0: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x54a768;                          // 0x0054a6e4: beq $a1, $v0, 0x54a768
    a0 = 1;                                                     // 0x0054a6e8: addiu $a0, $zero, 1
    v0 = 3;                                                     // 0x0054a6ec: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x54a748;                          // 0x0054a6f0: beq $a1, $v0, 0x54a748
    a0 = 1;                                                     // 0x0054a6f4: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x0054a6f8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x54a72c;                          // 0x0054a6fc: beq $a1, $a0, 0x54a72c
    /* nop */                                                   // 0x0054a700: nop 
    if (a1 == 0) goto label_0x54a714;                           // 0x0054a704: beqz $a1, 0x54a714
    /* nop */                                                   // 0x0054a708: nop 
    goto label_0x54a788;                                        // 0x0054a70c: b 0x54a788
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x0054a710: lw $a0, 0x10($s1)
label_0x54a714:
    func_001b8000();  // 1b8000                                 // 0x0054a714: jal 0x1b8000
    /* nop */                                                   // 0x0054a718: nop 
    func_005445e0();  // 5445e0                                 // 0x0054a71c: jal 0x5445e0
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x0054a720: lw $a0, 0x18($s1)
    goto label_0x54a7dc;                                        // 0x0054a724: b 0x54a7dc
    /* nop */                                                   // 0x0054a728: nop 
label_0x54a72c:
    func_001b8000();  // 1b8000                                 // 0x0054a72c: jal 0x1b8000
    /* nop */                                                   // 0x0054a730: nop 
    func_00544630();  // 544630                                 // 0x0054a734: jal 0x544630
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x0054a738: lw $a0, 0x18($s1)
    goto label_0x54a7dc;                                        // 0x0054a73c: b 0x54a7dc
    /* nop */                                                   // 0x0054a740: nop 
    a0 = 1;                                                     // 0x0054a744: addiu $a0, $zero, 1
label_0x54a748:
    func_001b8000();  // 1b8000                                 // 0x0054a748: jal 0x1b8000
    /* nop */                                                   // 0x0054a74c: nop 
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a750: lw $a1, 0x18($s1)
    func_00544670();  // 544670                                 // 0x0054a754: jal 0x544670
    a0 = s1;                                                    // 0x0054a758: move $a0, $s1
    goto label_0x54a7dc;                                        // 0x0054a75c: b 0x54a7dc
    /* nop */                                                   // 0x0054a760: nop 
    a0 = 1;                                                     // 0x0054a764: addiu $a0, $zero, 1
label_0x54a768:
    func_001b8000();  // 1b8000                                 // 0x0054a768: jal 0x1b8000
    /* nop */                                                   // 0x0054a76c: nop 
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0054a770: lw $a1, 0x18($s1)
    func_00544650();  // 544650                                 // 0x0054a774: jal 0x544650
    a0 = s1;                                                    // 0x0054a778: move $a0, $s1
    goto label_0x54a7dc;                                        // 0x0054a77c: b 0x54a7dc
    /* nop */                                                   // 0x0054a780: nop 
label_0x54a784:
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x0054a784: lw $a0, 0x10($s1)
label_0x54a788:
    func_00549b10();  // 549b10                                 // 0x0054a788: jal 0x549b10
    a1 = s0;                                                    // 0x0054a78c: move $a1, $s0
    if (v0 == 0) goto label_0x54a7b4;                           // 0x0054a790: beqz $v0, 0x54a7b4
    /* nop */                                                   // 0x0054a794: nop 
    func_001b8000();  // 1b8000                                 // 0x0054a798: jal 0x1b8000
    a0 = 1;                                                     // 0x0054a79c: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x0054a7a0: addiu $v1, $zero, 3
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054a7a4: sw $v1, 4($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0054a7a8: sw $zero, 8($s1)
    goto label_0x54a7dc;                                        // 0x0054a7ac: b 0x54a7dc
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0054a7b0: sw $zero, 0xc($s1)
label_0x54a7b4:
    at = 0x31 << 16;                                            // 0x0054a7b4: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x0054a7b8: lw $v1, 0x35f0($at)
    v1 = v1 & 0x10;                                             // 0x0054a7bc: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x54a7dc;                           // 0x0054a7c0: beqz $v1, 0x54a7dc
    /* nop */                                                   // 0x0054a7c4: nop 
    v0 = 6;                                                     // 0x0054a7c8: addiu $v0, $zero, 6
    a0 = 7;                                                     // 0x0054a7cc: addiu $a0, $zero, 7
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0054a7d0: sw $v0, 4($s1)
    func_001b8000();  // 1b8000                                 // 0x0054a7d4: jal 0x1b8000
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0054a7d8: sw $zero, 8($s1)
label_0x54a7dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054a7dc: ld $ra, 0x20($sp)
label_0x54a7e0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a7e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054a7e4: lq $s0, 0($sp)
    return;                                                     // 0x0054a7e8: jr $ra
    sp = sp + 0x30;                                             // 0x0054a7ec: addiu $sp, $sp, 0x30
}