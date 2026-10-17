void func_006be538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006be538: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006be53c: sd $s3, 0x58($sp)
    s3 = sp + 0x10;                                             // 0x006be540: addiu $s3, $sp, 0x10
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006be544: sw $a0, 0x24($sp)
    a0 = s3;                                                    // 0x006be548: move $a0, $s3
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006be54c: sd $s6, 0x70($sp)
    s6 = a1;                                                    // 0x006be550: move $s6, $a1
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x006be554: sd $s7, 0x78($sp)
    s7 = 0;                                                     // 0x006be558: move $s7, $zero
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006be55c: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x006be560: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006be564: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006be568: sd $s1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006be56c: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006be570: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x006be574: sd $s5, 0x68($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006be578: sd $ra, 0x88($sp)
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x006be57c: sw $a2, 0x28($sp)
    *(uint32_t*)((sp) + 0x2c) = a3;                             // 0x006be580: sw $a3, 0x2c($sp)
    *(uint32_t*)((sp) + 0x30) = t0;                             // 0x006be584: sw $t0, 0x30($sp)
    func_006bed70();  // 6bed70                                 // 0x006be588: jal 0x6bed70
    *(uint32_t*)((sp) + 0x34) = t1;                             // 0x006be58c: sw $t1, 0x34($sp)
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006be590: lw $v0, 0x28($sp)
    a0 = sp;                                                    // 0x006be594: move $a0, $sp
    v0 = v0 + 0xc;                                              // 0x006be598: addiu $v0, $v0, 0xc
    func_006bed70();  // 6bed70                                 // 0x006be59c: jal 0x6bed70
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006be5a0: sw $v0, 0x38($sp)
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006be5a4: lw $v0, 0x2c($sp)
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006be5a8: lw $a0, 0x28($sp)
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006be5ac: lw $a1, 0x38($sp)
    v0 = v0 + 0xc;                                              // 0x006be5b0: addiu $v0, $v0, 0xc
    func_006bd0d8();  // 6bd0d8                                 // 0x006be5b4: jal 0x6bd0d8
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006be5b8: sw $v0, 0x3c($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006be5bc: lw $a0, 0x2c($sp)
    func_006bd0d8();  // 6bd0d8                                 // 0x006be5c0: jal 0x6bd0d8
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x006be5c4: lw $a1, 0x3c($sp)
    goto label_0x6be830;                                        // 0x006be5c8: b 0x6be830
    /* nop */                                                   // 0x006be5cc: nop 
label_0x6be5d0:
    a0 = s7;                                                    // 0x006be5d0: move $a0, $s7
    a1 = 0;                                                     // 0x006be5d4: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006be5d8: jal 0x6c8d20
    s5 = 0;                                                     // 0x006be5dc: move $s5, $zero
    s2 = s7;                                                    // 0x006be5e0: move $s2, $s7
    goto label_0x6be648;                                        // 0x006be5e4: b 0x6be648
    s4 = 0;                                                     // 0x006be5e8: move $s4, $zero
    /* nop */                                                   // 0x006be5ec: nop 
label_0x6be5f0:
    func_006bed70();  // 6bed70                                 // 0x006be5f0: jal 0x6bed70
    /* nop */                                                   // 0x006be5f4: nop 
label_0x6be5f8:
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006be5f8: lw $v0, 0x28($sp)
    a2 = s3;                                                    // 0x006be5fc: move $a2, $s3
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006be600: lw $a0, 0x24($sp)
    s0 = v0 + s4;                                               // 0x006be604: addu $s0, $v0, $s4
    func_006bff40();  // 6bff40                                 // 0x006be608: jal 0x6bff40
    a1 = s0;                                                    // 0x006be60c: move $a1, $s0
    a0 = s3;                                                    // 0x006be610: move $a0, $s3
    s1 = v0;                                                    // 0x006be614: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006be618: lw $v0, 0x2c($sp)
    a2 = s0;                                                    // 0x006be61c: move $a2, $s0
    t0 = fp;                                                    // 0x006be620: move $t0, $fp
    a1 = v0 + s4;                                               // 0x006be624: addu $a1, $v0, $s4
    if (s1 != 0) goto label_0x6be860;                           // 0x006be628: bnez $s1, 0x6be860
    s4 = s4 + 0xc;                                              // 0x006be62c: addiu $s4, $s4, 0xc
    a3 = *(int32_t*)(s2);                                       // 0x006be630: lw $a3, 0($s2)
    func_006bded8();  // 6bded8                                 // 0x006be634: jal 0x6bded8
    s2 = s2 + 4;                                                // 0x006be638: addiu $s2, $s2, 4
    s1 = v0;                                                    // 0x006be63c: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be640: bnez $s1, 0x6be860
    s5 = s5 + 1;                                                // 0x006be644: addiu $s5, $s5, 1
label_0x6be648:
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006be648: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6be680;                           // 0x006be64c: beqz $v0, 0x6be680
    /* nop */                                                   // 0x006be650: nop 
    if (s5 != 0) goto label_0x6be668;                           // 0x006be654: bnez $s5, 0x6be668
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006be658: lw $v0, 0x34($sp)
    goto label_0x6be5f8;                                        // 0x006be65c: b 0x6be5f8
    *(uint32_t*)(s7) = v0;                                      // 0x006be660: sw $v0, 0($s7)
    /* nop */                                                   // 0x006be664: nop 
label_0x6be668:
    func_006c8dc8();  // 6c8dc8                                 // 0x006be668: jal 0x6c8dc8
    a0 = 0xc;                                                   // 0x006be66c: addiu $a0, $zero, 0xc
    a0 = v0;                                                    // 0x006be670: move $a0, $v0
    if (v0 != 0) goto label_0x6be5f0;                           // 0x006be674: bnez $v0, 0x6be5f0
    *(uint32_t*)(s2) = v0;                                      // 0x006be678: sw $v0, 0($s2)
    s1 = 0x100;                                                 // 0x006be67c: addiu $s1, $zero, 0x100
label_0x6be680:
    if (s1 != 0) goto label_0x6be860;                           // 0x006be680: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be684: nop 
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006be688: lw $a0, 0x28($sp)
    func_006bd118();  // 6bd118                                 // 0x006be68c: jal 0x6bd118
    a1 = sp;                                                    // 0x006be690: move $a1, $sp
    s1 = v0;                                                    // 0x006be694: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be698: bnez $s1, 0x6be860
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006be69c: lw $v0, 0x28($sp)
    s5 = 1;                                                     // 0x006be6a0: addiu $s5, $zero, 1
    s4 = *(int32_t*)((sp) + 0x30);                              // 0x006be6a4: lw $s4, 0x30($sp)
    s0 = s7 + 4;                                                // 0x006be6a8: addiu $s0, $s7, 4
    goto label_0x6be7fc;                                        // 0x006be6ac: b 0x6be7fc
    s2 = v0 + 0xc;                                              // 0x006be6b0: addiu $s2, $v0, 0xc
    /* nop */                                                   // 0x006be6b4: nop 
label_0x6be6b8:
    if (v0 >= 0) { a1 = *(int32_t*)(s0); goto label_0x6be748; } // 0x006be6b8: bgezl $v0, 0x6be748
    /* (delay slot executed only when the branch above is taken) */  // 0x006be6bc: lw $a1, 0($s0)
    a0 = s2;                                                    // 0x006be6c0: move $a0, $s2
    func_006bd188();  // 6bd188                                 // 0x006be6c4: jal 0x6bd188
    a1 = s3;                                                    // 0x006be6c8: move $a1, $s3
    if (v0 < 0) goto label_0x6be6f8;                            // 0x006be6cc: bltz $v0, 0x6be6f8
    a0 = s2;                                                    // 0x006be6d0: move $a0, $s2
    a2 = *(int32_t*)(s0);                                       // 0x006be6d4: lw $a2, 0($s0)
    func_006bd490();  // 6bd490                                 // 0x006be6d8: jal 0x6bd490
    a1 = s3;                                                    // 0x006be6dc: move $a1, $s3
    s1 = v0;                                                    // 0x006be6e0: move $s1, $v0
    if (s1 == 0) { a0 = *(int32_t*)(s0); goto label_0x6be754; } // 0x006be6e4: beqzl $s1, 0x6be754
    /* (delay slot executed only when the branch above is taken) */  // 0x006be6e8: lw $a0, 0($s0)
    goto label_0x6be860;                                        // 0x006be6ec: b 0x6be860
    /* nop */                                                   // 0x006be6f0: nop 
    /* nop */                                                   // 0x006be6f4: nop 
label_0x6be6f8:
    a2 = *(int32_t*)(s0);                                       // 0x006be6f8: lw $a2, 0($s0)
    a0 = s3;                                                    // 0x006be6fc: move $a0, $s3
    func_006bff40();  // 6bff40                                 // 0x006be700: jal 0x6bff40
    a1 = s2;                                                    // 0x006be704: move $a1, $s2
    s1 = v0;                                                    // 0x006be708: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be70c: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be710: nop 
    a1 = *(int32_t*)(s0);                                       // 0x006be714: lw $a1, 0($s0)
    a0 = s2;                                                    // 0x006be718: move $a0, $s2
    func_006bd490();  // 6bd490                                 // 0x006be71c: jal 0x6bd490
    a2 = s3;                                                    // 0x006be720: move $a2, $s3
    s1 = v0;                                                    // 0x006be724: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be728: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be72c: nop 
    a1 = *(int32_t*)(s0);                                       // 0x006be730: lw $a1, 0($s0)
    func_006bd0d8();  // 6bd0d8                                 // 0x006be734: jal 0x6bd0d8
    a0 = s3;                                                    // 0x006be738: move $a0, $s3
    goto label_0x6be754;                                        // 0x006be73c: b 0x6be754
    a0 = *(int32_t*)(s0);                                       // 0x006be740: lw $a0, 0($s0)
    /* nop */                                                   // 0x006be744: nop 
label_0x6be748:
    func_006bd0d8();  // 6bd0d8                                 // 0x006be748: jal 0x6bd0d8
    a0 = s3;                                                    // 0x006be74c: move $a0, $s3
    a0 = *(int32_t*)(s0);                                       // 0x006be750: lw $a0, 0($s0)
label_0x6be754:
    a1 = s4;                                                    // 0x006be754: move $a1, $s4
    func_006bfa88();  // 6bfa88                                 // 0x006be758: jal 0x6bfa88
    a2 = s3;                                                    // 0x006be75c: move $a2, $s3
    s1 = v0;                                                    // 0x006be760: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be764: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be768: nop 
    a2 = *(int32_t*)(s0);                                       // 0x006be76c: lw $a2, 0($s0)
    a0 = s3;                                                    // 0x006be770: move $a0, $s3
    func_006bff40();  // 6bff40                                 // 0x006be774: jal 0x6bff40
    a1 = s2;                                                    // 0x006be778: move $a1, $s2
    s1 = v0;                                                    // 0x006be77c: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be780: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be784: nop 
    a1 = *(int32_t*)(s0);                                       // 0x006be788: lw $a1, 0($s0)
    a0 = sp;                                                    // 0x006be78c: move $a0, $sp
    func_006bfa88();  // 6bfa88                                 // 0x006be790: jal 0x6bfa88
    a2 = s3;                                                    // 0x006be794: move $a2, $s3
    if (v0 != 0) goto label_0x6be860;                           // 0x006be798: bnez $v0, 0x6be860
    /* nop */                                                   // 0x006be79c: nop 
    a1 = *(int32_t*)(s7);                                       // 0x006be7a0: lw $a1, 0($s7)
    func_006c13d0();  // 6c13d0                                 // 0x006be7a4: jal 0x6c13d0
    a0 = s3;                                                    // 0x006be7a8: move $a0, $s3
    if (v0 != 0) goto label_0x6be860;                           // 0x006be7ac: bnez $v0, 0x6be860
    v0 = s6 + -1;                                               // 0x006be7b0: addiu $v0, $s6, -1
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006be7b4: slt $v0, $s5, $v0
    if (v0 == 0) goto label_0x6be860;                           // 0x006be7b8: beqz $v0, 0x6be860
    a1 = s2;                                                    // 0x006be7bc: move $a1, $s2
    a0 = sp;                                                    // 0x006be7c0: move $a0, $sp
    func_006bfa88();  // 6bfa88                                 // 0x006be7c4: jal 0x6bfa88
    a2 = s3;                                                    // 0x006be7c8: move $a2, $s3
    s1 = v0;                                                    // 0x006be7cc: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be7d0: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be7d4: nop 
    a0 = sp;                                                    // 0x006be7d8: move $a0, $sp
    func_006bd0d8();  // 6bd0d8                                 // 0x006be7dc: jal 0x6bd0d8
    a1 = s3;                                                    // 0x006be7e0: move $a1, $s3
    s1 = v0;                                                    // 0x006be7e4: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be7e8: bnez $s1, 0x6be860
    s2 = s2 + 0xc;                                              // 0x006be7ec: addiu $s2, $s2, 0xc
    s4 = s4 + 0xc;                                              // 0x006be7f0: addiu $s4, $s4, 0xc
    s0 = s0 + 4;                                                // 0x006be7f4: addiu $s0, $s0, 4
    s5 = s5 + 1;                                                // 0x006be7f8: addiu $s5, $s5, 1
label_0x6be7fc:
    a0 = *(int32_t*)(s0);                                       // 0x006be7fc: lw $a0, 0($s0)
    a1 = 1;                                                     // 0x006be800: addiu $a1, $zero, 1
    a2 = *(int32_t*)(s7);                                       // 0x006be804: lw $a2, 0($s7)
    a3 = 1;                                                     // 0x006be808: addiu $a3, $zero, 1
    t0 = s3;                                                    // 0x006be80c: move $t0, $s3
    func_006c16b8();  // 6c16b8                                 // 0x006be810: jal 0x6c16b8
    t1 = sp + 0x20;                                             // 0x006be814: addiu $t1, $sp, 0x20
    s1 = v0;                                                    // 0x006be818: move $s1, $v0
    if (s1 == 0) goto label_0x6be6b8;                           // 0x006be81c: beqz $s1, 0x6be6b8
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006be820: lw $v0, 0x20($sp)
    goto label_0x6be860;                                        // 0x006be824: b 0x6be860
    /* nop */                                                   // 0x006be828: nop 
    /* nop */                                                   // 0x006be82c: nop 
label_0x6be830:
    func_006c90c8();  // 6c90c8                                 // 0x006be830: jal 0x6c90c8
    a0 = fp;                                                    // 0x006be834: move $a0, $fp
    s1 = v0;                                                    // 0x006be838: move $s1, $v0
    if (s1 != 0) goto label_0x6be860;                           // 0x006be83c: bnez $s1, 0x6be860
    /* nop */                                                   // 0x006be840: nop 
    s0 = s6 << 2;                                               // 0x006be844: sll $s0, $s6, 2
    func_006c8dc8();  // 6c8dc8                                 // 0x006be848: jal 0x6c8dc8
    a0 = s0;                                                    // 0x006be84c: move $a0, $s0
    s7 = v0;                                                    // 0x006be850: move $s7, $v0
    if (s7 != 0) goto label_0x6be5d0;                           // 0x006be854: bnez $s7, 0x6be5d0
    a2 = s0;                                                    // 0x006be858: move $a2, $s0
    s1 = 0x100;                                                 // 0x006be85c: addiu $s1, $zero, 0x100
label_0x6be860:
    if (s7 == 0) goto label_0x6be8b0;                           // 0x006be860: beqz $s7, 0x6be8b0
    /* nop */                                                   // 0x006be864: nop 
    s5 = 1;                                                     // 0x006be868: addiu $s5, $zero, 1
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006be86c: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6be8a8;                           // 0x006be870: beqz $v0, 0x6be8a8
    /* nop */                                                   // 0x006be874: nop 
    s5 = s6 + -1;                                               // 0x006be878: addiu $s5, $s6, -1
    s0 = s7 + 4;                                                // 0x006be87c: addiu $s0, $s7, 4
label_0x6be880:
    v0 = *(int32_t*)(s0);                                       // 0x006be880: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6be89c;                           // 0x006be884: beqz $v0, 0x6be89c
    a0 = v0;                                                    // 0x006be888: move $a0, $v0
    func_006bed80();  // 6bed80                                 // 0x006be88c: jal 0x6bed80
    /* nop */                                                   // 0x006be890: nop 
    func_006c8e58();  // 6c8e58                                 // 0x006be894: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006be898: lw $a0, 0($s0)
label_0x6be89c:
    s5 = s5 + -1;                                               // 0x006be89c: addiu $s5, $s5, -1
    if (s5 != 0) goto label_0x6be880;                           // 0x006be8a0: bnez $s5, 0x6be880
    s0 = s0 + 4;                                                // 0x006be8a4: addiu $s0, $s0, 4
label_0x6be8a8:
    func_006c8e58();  // 6c8e58                                 // 0x006be8a8: jal 0x6c8e58
    a0 = s7;                                                    // 0x006be8ac: move $a0, $s7
label_0x6be8b0:
    func_006bed80();  // 6bed80                                 // 0x006be8b0: jal 0x6bed80
    a0 = s3;                                                    // 0x006be8b4: move $a0, $s3
    func_006bed80();  // 6bed80                                 // 0x006be8b8: jal 0x6bed80
    a0 = sp;                                                    // 0x006be8bc: move $a0, $sp
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006be8c0: lw $a0, 0x28($sp)
    func_006bd0d8();  // 6bd0d8                                 // 0x006be8c4: jal 0x6bd0d8
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006be8c8: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006be8cc: lw $a0, 0x2c($sp)
    func_006bd0d8();  // 6bd0d8                                 // 0x006be8d0: jal 0x6bd0d8
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x006be8d4: lw $a1, 0x3c($sp)
    v0 = s1;                                                    // 0x006be8d8: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006be8dc: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006be8e0: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006be8e4: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006be8e8: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006be8ec: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x006be8f0: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006be8f4: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x006be8f8: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006be8fc: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006be900: ld $ra, 0x88($sp)
    return;                                                     // 0x006be904: jr $ra
    sp = sp + 0x90;                                             // 0x006be908: addiu $sp, $sp, 0x90
}