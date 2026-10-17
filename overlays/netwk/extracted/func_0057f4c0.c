void func_0057f4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057f4c0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x0057f4c4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057f4c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057f4cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057f4d0: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f4d4: lw $v0, -0x5d74($gp)
    s0 = a0 & 0xffff;                                           // 0x0057f4d8: andi $s0, $a0, 0xffff
    at = v0 + at;                                               // 0x0057f4dc: addu $at, $v0, $at
    goto label_0x57f820;                                        // 0x0057f4e0: b 0x57f820
    *(uint16_t*)((at) + -0x2698) = 0;                           // 0x0057f4e4: sh $zero, -0x2698($at)
label_0x57f4e8:
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x0057f4e8: lw $v0, 0xc($v1)
    if (v0 == 0) goto label_0x57f598;                           // 0x0057f4ec: beqz $v0, 0x57f598
    /* nop */                                                   // 0x0057f4f0: nop 
    func_0057ecb0();  // 57ecb0                                 // 0x0057f4f4: jal 0x57ecb0
    /* nop */                                                   // 0x0057f4f8: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f4fc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f500: lui $at, 1
    a1 = 0x5f << 16;                                            // 0x0057f504: lui $a1, 0x5f
    at = v0 + at;                                               // 0x0057f508: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057f50c: lw $a0, -0x269c($at)
    func_0010b4b0();  // 10b4b0                                 // 0x0057f510: jal 0x10b4b0
    a1 = 0x005f3118;  // a1 + 0x3118                            // 0x0057f514: addiu $a1, $a1, 0x3118
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f518: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f51c: lui $at, 1
    at = v1 + at;                                               // 0x0057f520: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x2720) = v0;                          // 0x0057f524: sw $v0, -0x2720($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f528: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f52c: lui $at, 1
    at = v1 + at;                                               // 0x0057f530: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x2720);                           // 0x0057f534: lw $v0, -0x2720($at)
    if (v0 == 0) goto label_0x57f568;                           // 0x0057f538: beqz $v0, 0x57f568
    at = 1 << 16;                                               // 0x0057f53c: lui $at, 1
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x0057f540: sw $zero, 0xc($v1)
    at = 1 << 16;                                               // 0x0057f544: lui $at, 1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f548: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x0057f54c: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x2720);                           // 0x0057f550: lw $v0, -0x2720($at)
    at = 1 << 16;                                               // 0x0057f554: lui $at, 1
    v0 = v0 + 3;                                                // 0x0057f558: addiu $v0, $v0, 3
    at = v1 + at;                                               // 0x0057f55c: addu $at, $v1, $at
    goto label_0x57f7fc;                                        // 0x0057f560: b 0x57f7fc
    *(uint32_t*)((at) + -0x269c) = v0;                          // 0x0057f564: sw $v0, -0x269c($at)
label_0x57f568:
    at = v1 + at;                                               // 0x0057f568: addu $at, $v1, $at
    func_0010ae00();  // 10ae00                                 // 0x0057f56c: jal 0x10ae00
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057f570: lw $a0, -0x269c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f574: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f578: lui $at, 1
    at = a0 + at;                                               // 0x0057f57c: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057f580: lw $v1, -0x269c($at)
    at = 1 << 16;                                               // 0x0057f584: lui $at, 1
    v0 = v1 + v0;                                               // 0x0057f588: addu $v0, $v1, $v0
    at = a0 + at;                                               // 0x0057f58c: addu $at, $a0, $at
    goto label_0x57f7fc;                                        // 0x0057f590: b 0x57f7fc
    *(uint32_t*)((at) + -0x269c) = v0;                          // 0x0057f594: sw $v0, -0x269c($at)
label_0x57f598:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f598: lw $v1, -0x5d74($gp)
    at = 0 | 0xd8e4;                                            // 0x0057f59c: ori $at, $zero, 0xd8e4
    v0 = 0x5e << 16;                                            // 0x0057f5a0: lui $v0, 0x5e
    v0 = 0x005e2680;  // v0 + 0x2680                            // 0x0057f5a4: addiu $v0, $v0, 0x2680
    a1 = *(int32_t*)((v1) + 8);                                 // 0x0057f5a8: lw $a1, 8($v1)
    a2 = v1 + at;                                               // 0x0057f5ac: addu $a2, $v1, $at
    v1 = a1 << 1;                                               // 0x0057f5b0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0057f5b4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0057f5b8: sll $v1, $v1, 2
    a1 = v0 + v1;                                               // 0x0057f5bc: addu $a1, $v0, $v1
    func_0057e990();  // 57e990                                 // 0x0057f5c0: jal 0x57e990
    s1 = *(int32_t*)((a1) + 8);                                 // 0x0057f5c4: lw $s1, 8($a1)
    if (v0 == 0) goto label_0x57f7fc;                           // 0x0057f5c8: beqz $v0, 0x57f7fc
    /* nop */                                                   // 0x0057f5cc: nop 
    if (v0 >= 0) goto label_0x57f5f8;                           // 0x0057f5d0: bgez $v0, 0x57f5f8
    /* nop */                                                   // 0x0057f5d4: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f5d8: lw $v0, -0x5d74($gp)
    at = 0 | 0xd964;                                            // 0x0057f5dc: ori $at, $zero, 0xd964
    a0 = v0 + at;                                               // 0x0057f5e0: addu $a0, $v0, $at
    at = 0 | 0xd8e4;                                            // 0x0057f5e4: ori $at, $zero, 0xd8e4
    func_00588690();  // 588690                                 // 0x0057f5e8: jal 0x588690
    a1 = v0 + at;                                               // 0x0057f5ec: addu $a1, $v0, $at
    goto label_0x57f848;                                        // 0x0057f5f0: b 0x57f848
    v0 = -1;                                                    // 0x0057f5f4: addiu $v0, $zero, -1
label_0x57f5f8:
    v0 = 1;                                                     // 0x0057f5f8: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x57f7dc;                          // 0x0057f5fc: bne $s1, $v0, 0x57f7dc
    /* nop */                                                   // 0x0057f600: nop 
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f604: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f608: lui $at, 1
    v0 = 0xd;                                                   // 0x0057f60c: addiu $v0, $zero, 0xd
    at = a0 + at;                                               // 0x0057f610: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057f614: lw $v1, -0x269c($at)
    v1 = *(uint8_t*)(v1);                                       // 0x0057f618: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x57f7dc;                          // 0x0057f61c: beq $v1, $v0, 0x57f7dc
    /* nop */                                                   // 0x0057f620: nop 
    v0 = *(uint8_t*)((a0) + 0x18c);                             // 0x0057f624: lbu $v0, 0x18c($a0)
    if (v0 == 0) goto label_0x57f774;                           // 0x0057f628: beqz $v0, 0x57f774
    v0 = 0xa;                                                   // 0x0057f62c: addiu $v0, $zero, 0xa
    v0 = 0xa;                                                   // 0x0057f630: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x57f650;                          // 0x0057f634: bne $v1, $v0, 0x57f650
    v0 = 9;                                                     // 0x0057f638: addiu $v0, $zero, 9
    at = 0 | 0xd8e4;                                            // 0x0057f63c: ori $at, $zero, 0xd8e4
    func_00586340();  // 586340                                 // 0x0057f640: jal 0x586340
    a0 = a0 + at;                                               // 0x0057f644: addu $a0, $a0, $at
    goto label_0x57f7e0;                                        // 0x0057f648: b 0x57f7e0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f64c: lw $v1, -0x5d74($gp)
label_0x57f650:
    if (v1 != v0) goto label_0x57f710;                          // 0x0057f650: bne $v1, $v0, 0x57f710
    /* nop */                                                   // 0x0057f654: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0057f658: lw $v0, 4($a0)
    at = (v0 < 0x7b) ? 1 : 0;                                   // 0x0057f65c: slti $at, $v0, 0x7b
    if (at != 0) goto label_0x57f670;                           // 0x0057f660: bnez $at, 0x57f670
    at = 0 | 0xd8e4;                                            // 0x0057f664: ori $at, $zero, 0xd8e4
    func_00586190();  // 586190                                 // 0x0057f668: jal 0x586190
    a0 = a0 + at;                                               // 0x0057f66c: addu $a0, $a0, $at
label_0x57f670:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f670: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f674: lui $at, 1
    a0 = 7;                                                     // 0x0057f678: addiu $a0, $zero, 7
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f67c: lw $v0, 4($a1)
    v1 = v0 + 1;                                                // 0x0057f680: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f684: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f688: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f68c: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f690: sb $a0, -0x271c($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f694: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f698: lui $at, 1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f69c: lw $v0, 4($a1)
    v1 = v0 + 1;                                                // 0x0057f6a0: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f6a4: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f6a8: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f6ac: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f6b0: sb $a0, -0x271c($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f6b4: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f6b8: lui $at, 1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f6bc: lw $v0, 4($a1)
    v1 = v0 + 1;                                                // 0x0057f6c0: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f6c4: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f6c8: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f6cc: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f6d0: sb $a0, -0x271c($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f6d4: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f6d8: lui $at, 1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f6dc: lw $v0, 4($a1)
    v1 = v0 + 1;                                                // 0x0057f6e0: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f6e4: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f6e8: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f6ec: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f6f0: sb $a0, -0x271c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f6f4: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f6f8: lui $at, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0057f6fc: lw $v0, 4($v1)
    v0 = v1 + v0;                                               // 0x0057f700: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0057f704: addu $at, $v0, $at
    goto label_0x57f7dc;                                        // 0x0057f708: b 0x57f7dc
    *(uint8_t*)((at) + -0x271c) = 0;                            // 0x0057f70c: sb $zero, -0x271c($at)
label_0x57f710:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0057f710: lw $v0, 4($a0)
    at = (v0 < 0x7e) ? 1 : 0;                                   // 0x0057f714: slti $at, $v0, 0x7e
    if (at != 0) goto label_0x57f728;                           // 0x0057f718: bnez $at, 0x57f728
    at = 0 | 0xd8e4;                                            // 0x0057f71c: ori $at, $zero, 0xd8e4
    func_00586190();  // 586190                                 // 0x0057f720: jal 0x586190
    a0 = a0 + at;                                               // 0x0057f724: addu $a0, $a0, $at
label_0x57f728:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f728: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f72c: lui $at, 1
    at = a1 + at;                                               // 0x0057f730: addu $at, $a1, $at
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f734: lw $v0, 4($a1)
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057f738: lw $v1, -0x269c($at)
    a0 = *(uint8_t*)(v1);                                       // 0x0057f73c: lbu $a0, 0($v1)
    at = 1 << 16;                                               // 0x0057f740: lui $at, 1
    v1 = v0 + 1;                                                // 0x0057f744: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f748: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f74c: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f750: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f754: sb $a0, -0x271c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f758: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f75c: lui $at, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0057f760: lw $v0, 4($v1)
    v0 = v1 + v0;                                               // 0x0057f764: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0057f768: addu $at, $v0, $at
    goto label_0x57f7dc;                                        // 0x0057f76c: b 0x57f7dc
    *(uint8_t*)((at) + -0x271c) = 0;                            // 0x0057f770: sb $zero, -0x271c($at)
label_0x57f774:
    if (v1 == v0) goto label_0x57f7dc;                          // 0x0057f774: beq $v1, $v0, 0x57f7dc
    /* nop */                                                   // 0x0057f778: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0057f77c: lw $v0, 4($a0)
    at = (v0 < 0x7e) ? 1 : 0;                                   // 0x0057f780: slti $at, $v0, 0x7e
    if (at != 0) goto label_0x57f794;                           // 0x0057f784: bnez $at, 0x57f794
    at = 0 | 0xd8e4;                                            // 0x0057f788: ori $at, $zero, 0xd8e4
    func_00586190();  // 586190                                 // 0x0057f78c: jal 0x586190
    a0 = a0 + at;                                               // 0x0057f790: addu $a0, $a0, $at
label_0x57f794:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f794: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f798: lui $at, 1
    at = a1 + at;                                               // 0x0057f79c: addu $at, $a1, $at
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0057f7a0: lw $v0, 4($a1)
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057f7a4: lw $v1, -0x269c($at)
    a0 = *(uint8_t*)(v1);                                       // 0x0057f7a8: lbu $a0, 0($v1)
    at = 1 << 16;                                               // 0x0057f7ac: lui $at, 1
    v1 = v0 + 1;                                                // 0x0057f7b0: addiu $v1, $v0, 1
    v0 = a1 + v0;                                               // 0x0057f7b4: addu $v0, $a1, $v0
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0057f7b8: sw $v1, 4($a1)
    at = v0 + at;                                               // 0x0057f7bc: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = a0;                           // 0x0057f7c0: sb $a0, -0x271c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f7c4: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f7c8: lui $at, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0057f7cc: lw $v0, 4($v1)
    v0 = v1 + v0;                                               // 0x0057f7d0: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0057f7d4: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = 0;                            // 0x0057f7d8: sb $zero, -0x271c($at)
label_0x57f7dc:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f7dc: lw $v1, -0x5d74($gp)
label_0x57f7e0:
    at = 1 << 16;                                               // 0x0057f7e0: lui $at, 1
    at = v1 + at;                                               // 0x0057f7e4: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x269c);                           // 0x0057f7e8: lw $v0, -0x269c($at)
    at = 1 << 16;                                               // 0x0057f7ec: lui $at, 1
    v0 = v0 + 1;                                                // 0x0057f7f0: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x0057f7f4: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x269c) = v0;                          // 0x0057f7f8: sw $v0, -0x269c($at)
label_0x57f7fc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f7fc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f800: lui $at, 1
    at = v0 + at;                                               // 0x0057f804: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2698);                          // 0x0057f808: lhu $v0, -0x2698($at)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0057f80c: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x57f820;                           // 0x0057f810: bnez $v0, 0x57f820
    v0 = 1;                                                     // 0x0057f814: addiu $v0, $zero, 1
    goto label_0x57f84c;                                        // 0x0057f818: b 0x57f84c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057f81c: ld $ra, 0x20($sp)
label_0x57f820:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f820: lw $v1, -0x5d74($gp)
    at = 0 | 0xd964;                                            // 0x0057f824: ori $at, $zero, 0xd964
    a0 = v1 + at;                                               // 0x0057f828: addu $a0, $v1, $at
    v0 = *(int32_t*)(a0);                                       // 0x0057f82c: lw $v0, 0($a0)
    v0 = *(uint8_t*)(v0);                                       // 0x0057f830: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x57f4e8;                           // 0x0057f834: bnez $v0, 0x57f4e8
    at = 0 | 0xd8e4;                                            // 0x0057f838: ori $at, $zero, 0xd8e4
    func_00588690();  // 588690                                 // 0x0057f83c: jal 0x588690
    a1 = v1 + at;                                               // 0x0057f840: addu $a1, $v1, $at
    v0 = 0;                                                     // 0x0057f844: move $v0, $zero
label_0x57f848:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057f848: ld $ra, 0x20($sp)
label_0x57f84c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057f84c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057f850: lq $s0, 0($sp)
    return;                                                     // 0x0057f854: jr $ra
    sp = sp + 0x30;                                             // 0x0057f858: addiu $sp, $sp, 0x30
}