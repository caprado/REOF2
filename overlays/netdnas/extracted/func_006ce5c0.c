void func_006ce5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ce5c0: addiu $sp, $sp, -0xb0
    v0 = 4;                                                     // 0x006ce5c4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006ce5c8: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ce5cc: sd $s3, 0x70($sp)
    s5 = 0x82;                                                  // 0x006ce5d0: addiu $s5, $zero, 0x82
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ce5d4: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006ce5d8: move $s3, $a1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006ce5dc: sd $ra, 0xa0($sp)
    s2 = a0;                                                    // 0x006ce5e0: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006ce5e4: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ce5e8: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ce5ec: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006ce5f0: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ce5f4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ce5f8: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ce5fc: sw $zero, 0x38($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006ce600: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6ce618;                           // 0x006ce604: beqz $s2, 0x6ce618
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ce608: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006ce60c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6ce638;                           // 0x006ce610: bnez $v0, 0x6ce638
    s0 = v0;                                                    // 0x006ce614: move $s0, $v0
label_0x6ce618:
    func_006d1be0();  // 6d1be0                                 // 0x006ce618: jal 0x6d1be0
    /* nop */                                                   // 0x006ce61c: nop 
    s0 = v0;                                                    // 0x006ce620: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6ce638; } // 0x006ce624: bnezl $s0, 0x6ce638
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce628: lw $v1, 0($s3)
    v0 = 0x26;                                                  // 0x006ce62c: addiu $v0, $zero, 0x26
    goto label_0x6ce8ec;                                        // 0x006ce630: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce634: sw $v0, 0x2c($sp)
label_0x6ce638:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ce638: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ce654;                           // 0x006ce63c: beqz $v0, 0x6ce654
    *(uint32_t*)(sp) = v1;                                      // 0x006ce640: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ce644: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ce648: dsra32 $v0, $v0, 0
    goto label_0x6ce658;                                        // 0x006ce64c: b 0x6ce658
    v0 = v1 + v0;                                               // 0x006ce650: addu $v0, $v1, $v0
label_0x6ce654:
    v0 = 0;                                                     // 0x006ce654: move $v0, $zero
label_0x6ce658:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ce658: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ce65c: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006ce660: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006ce664: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ce67c;                           // 0x006ce668: bnez $v0, 0x6ce67c
    v0 = *(int32_t*)(sp);                                       // 0x006ce66c: lw $v0, 0($sp)
    v0 = 0x29;                                                  // 0x006ce670: addiu $v0, $zero, 0x29
    goto label_0x6ce8ec;                                        // 0x006ce674: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce678: sw $v0, 0x2c($sp)
label_0x6ce67c:
    s1 = sp + 0x38;                                             // 0x006ce67c: addiu $s1, $sp, 0x38
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce680: ld $a2, 0x18($sp)
    s4 = s1;                                                    // 0x006ce684: move $s4, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce688: sw $v0, 0x24($sp)
    a0 = s1;                                                    // 0x006ce68c: move $a0, $s1
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce690: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006ce694: move $a1, $sp
    if (v0 != 0) goto label_0x6ce6ac;                           // 0x006ce698: bnez $v0, 0x6ce6ac
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce69c: lw $a0, 0x24($sp)
    v0 = 0x2a;                                                  // 0x006ce6a0: addiu $v0, $zero, 0x2a
    goto label_0x6ce8ec;                                        // 0x006ce6a4: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce6a8: sw $v0, 0x2c($sp)
label_0x6ce6ac:
    v1 = *(int32_t*)(sp);                                       // 0x006ce6ac: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce6b0: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce6b4: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce6b8: dsubu $v0, $v0, $v1
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce6bc: lw $a0, 0x38($sp)
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce6c0: sd $v0, 0x18($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006ce6c4: lw $v1, 0($a0)
    if (v1 != 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6ce6d8; }  // 0x006ce6c8: bnezl $v1, 0x6ce6d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce6cc: lw $v0, 8($a0)
    goto label_0x6ce6e0;                                        // 0x006ce6d0: b 0x6ce6e0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ce6d4: sw $zero, 4($s0)
label_0x6ce6d8:
    v1 = *(uint8_t*)(v0);                                       // 0x006ce6d8: lbu $v1, 0($v0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006ce6dc: sw $v1, 4($s0)
label_0x6ce6e0:
    v0 = *(int32_t*)(sp);                                       // 0x006ce6e0: lw $v0, 0($sp)
    a0 = s4;                                                    // 0x006ce6e4: move $a0, $s4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce6e8: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce6ec: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce6f0: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce6f4: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce70c;                           // 0x006ce6f8: bnez $v0, 0x6ce70c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce6fc: lw $a0, 0x24($sp)
    v0 = 0x2e;                                                  // 0x006ce700: addiu $v0, $zero, 0x2e
    goto label_0x6ce8ec;                                        // 0x006ce704: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce708: sw $v0, 0x2c($sp)
label_0x6ce70c:
    v1 = *(int32_t*)(sp);                                       // 0x006ce70c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce710: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce714: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce718: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce71c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce720: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce724: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce728: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce72c: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ce730: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6ce8e8;                           // 0x006ce734: beqz $v0, 0x6ce8e8
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce738: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce73c: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce740: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce744: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce748: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce74c: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce750: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce768;                           // 0x006ce754: bnez $v0, 0x6ce768
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce758: lw $a0, 0x24($sp)
    v0 = 0x30;                                                  // 0x006ce75c: addiu $v0, $zero, 0x30
    goto label_0x6ce8ec;                                        // 0x006ce760: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce764: sw $v0, 0x2c($sp)
label_0x6ce768:
    v1 = *(int32_t*)(sp);                                       // 0x006ce768: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce76c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce770: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce774: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce778: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce77c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce780: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce784: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce788: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006ce78c: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6ce8e8;                           // 0x006ce790: beqz $v0, 0x6ce8e8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ce794: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce798: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce79c: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce7a0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce7a4: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce7a8: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce7ac: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce7c4;                           // 0x006ce7b0: bnez $v0, 0x6ce7c4
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce7b4: lw $a0, 0x24($sp)
    v0 = 0x32;                                                  // 0x006ce7b8: addiu $v0, $zero, 0x32
    goto label_0x6ce8ec;                                        // 0x006ce7bc: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce7c0: sw $v0, 0x2c($sp)
label_0x6ce7c4:
    v1 = *(int32_t*)(sp);                                       // 0x006ce7c4: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce7c8: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce7cc: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce7d0: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce7d4: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce7d8: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce7dc: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce7e0: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce7e4: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006ce7e8: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6ce8e8;                           // 0x006ce7ec: beqz $v0, 0x6ce8e8
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ce7f0: sw $v0, 0x14($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce7f4: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce7f8: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce7fc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce800: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce804: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce808: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce820;                           // 0x006ce80c: bnez $v0, 0x6ce820
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce810: lw $a0, 0x24($sp)
    v0 = 0x34;                                                  // 0x006ce814: addiu $v0, $zero, 0x34
    goto label_0x6ce8ec;                                        // 0x006ce818: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce81c: sw $v0, 0x2c($sp)
label_0x6ce820:
    v1 = *(int32_t*)(sp);                                       // 0x006ce820: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce824: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce828: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce82c: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce830: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce834: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce838: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce83c: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce840: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006ce844: lw $a2, 0x18($s0)
    if (v0 == 0) goto label_0x6ce8e8;                           // 0x006ce848: beqz $v0, 0x6ce8e8
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ce84c: sw $v0, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce850: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce854: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce858: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce85c: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce860: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce864: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce87c;                           // 0x006ce868: bnez $v0, 0x6ce87c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce86c: lw $a0, 0x24($sp)
    v0 = 0x37;                                                  // 0x006ce870: addiu $v0, $zero, 0x37
    goto label_0x6ce8ec;                                        // 0x006ce874: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce878: sw $v0, 0x2c($sp)
label_0x6ce87c:
    v1 = *(int32_t*)(sp);                                       // 0x006ce87c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce880: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce884: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce888: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce88c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce890: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce894: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce898: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce89c: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x1c);                              // 0x006ce8a0: lw $a2, 0x1c($s0)
    if (v0 == 0) goto label_0x6ce8e8;                           // 0x006ce8a4: beqz $v0, 0x6ce8e8
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006ce8a8: sw $v0, 0x1c($s0)
    func_006bf760();  // 6bf760                                 // 0x006ce8ac: jal 0x6bf760
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce8b0: lw $a0, 0x38($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ce8b4: sw $zero, 0x38($sp)
    func_006bf4a0();  // 6bf4a0                                 // 0x006ce8b8: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006ce8bc: move $a0, $sp
    if (v0 != 0) goto label_0x6ce8d4;                           // 0x006ce8c0: bnez $v0, 0x6ce8d4
    v0 = *(int32_t*)(sp);                                       // 0x006ce8c4: lw $v0, 0($sp)
    v0 = 0x3d;                                                  // 0x006ce8c8: addiu $v0, $zero, 0x3d
    goto label_0x6ce8ec;                                        // 0x006ce8cc: b 0x6ce8ec
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce8d0: sw $v0, 0x2c($sp)
label_0x6ce8d4:
    if (s2 == 0) goto label_0x6ce8e0;                           // 0x006ce8d4: beqz $s2, 0x6ce8e0
    *(uint32_t*)(s3) = v0;                                      // 0x006ce8d8: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006ce8dc: sw $s0, 0($s2)
label_0x6ce8e0:
    goto label_0x6ce940;                                        // 0x006ce8e0: b 0x6ce940
    v0 = s0;                                                    // 0x006ce8e4: move $v0, $s0
label_0x6ce8e8:
    s5 = 0x803;                                                 // 0x006ce8e8: addiu $s5, $zero, 0x803
label_0x6ce8ec:
    a2 = s5;                                                    // 0x006ce8ec: move $a2, $s5
    a0 = 0xd;                                                   // 0x006ce8f0: addiu $a0, $zero, 0xd
    a1 = 0x8a;                                                  // 0x006ce8f4: addiu $a1, $zero, 0x8a
    a3 = 0;                                                     // 0x006ce8f8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce8fc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce900: move $t0, $zero
    if (s0 == 0) goto label_0x6ce92c;                           // 0x006ce904: beqz $s0, 0x6ce92c
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce908: lw $a0, 0x38($sp)
    if (s2 == 0) goto label_0x6ce920;                           // 0x006ce90c: beqz $s2, 0x6ce920
    /* nop */                                                   // 0x006ce910: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006ce914: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6ce92c;                          // 0x006ce918: beq $v0, $s0, 0x6ce92c
    /* nop */                                                   // 0x006ce91c: nop 
label_0x6ce920:
    func_006d1e60();  // 6d1e60                                 // 0x006ce920: jal 0x6d1e60
    a0 = s0;                                                    // 0x006ce924: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce928: lw $a0, 0x38($sp)
label_0x6ce92c:
    if (a0 == 0) goto label_0x6ce940;                           // 0x006ce92c: beqz $a0, 0x6ce940
    v0 = 0;                                                     // 0x006ce930: move $v0, $zero
    func_006bf760();  // 6bf760                                 // 0x006ce934: jal 0x6bf760
    /* nop */                                                   // 0x006ce938: nop 
    v0 = 0;                                                     // 0x006ce93c: move $v0, $zero
label_0x6ce940:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006ce940: ld $ra, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006ce944: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006ce948: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006ce94c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ce950: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ce954: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ce958: ld $s0, 0x40($sp)
    return;                                                     // 0x006ce95c: jr $ra
    sp = sp + 0xb0;                                             // 0x006ce960: addiu $sp, $sp, 0xb0
}