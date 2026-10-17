void func_006fc580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fc580: addiu $sp, $sp, -0x60
    v0 = 0x75 << 16;                                            // 0x006fc584: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fc588: sd $ra, 0x50($sp)
    at = 0x49 << 16;                                            // 0x006fc58c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006fc590: sq $s4, 0x40($sp)
    v0 = 0x0074fd30;  // v0 + -0x2d0                            // 0x006fc594: addiu $v0, $v0, -0x2d0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006fc598: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fc59c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fc5a0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fc5a4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fc5a8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006fc5ac: move $s1, $a1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006fc5b0: lbu $v1, 0x135a($at)
    v1 = v1 << 2;                                               // 0x006fc5b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fc5b8: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006fc5bc: lw $s0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006fc5c0: jal 0x1ae5c0
    a0 = 0;                                                     // 0x006fc5c4: move $a0, $zero
    v0 = v0 & 0xffff;                                           // 0x006fc5c8: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x006fc5cc: andi $v0, $v0, 3
    v0 = v0 << 2;                                               // 0x006fc5d0: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x006fc5d4: addu $v0, $s0, $v0
    s0 = *(int32_t*)(v0);                                       // 0x006fc5d8: lw $s0, 0($v0)
    goto label_0x6fc5ec;                                        // 0x006fc5dc: b 0x6fc5ec
    a0 = 0;                                                     // 0x006fc5e0: move $a0, $zero
label_0x6fc5e4:
    v0 = a0 + 1;                                                // 0x006fc5e4: addiu $v0, $a0, 1
    a0 = v0 & 0xffff;                                           // 0x006fc5e8: andi $a0, $v0, 0xffff
label_0x6fc5ec:
    v0 = a0 & 0xffff;                                           // 0x006fc5ec: andi $v0, $a0, 0xffff
    v1 = v0 << 1;                                               // 0x006fc5f0: sll $v1, $v0, 1
    v1 = v1 + v0;                                               // 0x006fc5f4: addu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x006fc5f8: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x006fc5fc: addu $v1, $s0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x006fc600: lh $v1, 0($v1)
    if (v1 >= 0) goto label_0x6fc5e4;                           // 0x006fc604: bgez $v1, 0x6fc5e4
    /* nop */                                                   // 0x006fc608: nop 
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x006fc60c: lw $a0, 0x60($s2)
    a3 = 0x49 << 16;                                            // 0x006fc610: lui $a3, 0x49
    a1 = *(int32_t*)((s2) + 0x64);                              // 0x006fc614: lw $a1, 0x64($s2)
    t2 = 0;                                                     // 0x006fc618: move $t2, $zero
    t1 = 1;                                                     // 0x006fc61c: addiu $t1, $zero, 1
    goto label_0x6fc654;                                        // 0x006fc620: b 0x6fc654
    a3 = 0x0048fe70;  // a3 + -0x190                            // 0x006fc624: addiu $a3, $a3, -0x190
label_0x6fc628:
    t0 = a0 + a2;                                               // 0x006fc628: addu $t0, $a0, $a2
    t2 = v1 & 0xffff;                                           // 0x006fc62c: andi $t2, $v1, 0xffff
    v1 = t0 & 0x1f;                                             // 0x006fc630: andi $v1, $t0, 0x1f
    a2 = t1 << v1;                                              // 0x006fc634: sllv $a2, $t1, $v1
    v1 = t0 >> 5;                                               // 0x006fc638: sra $v1, $t0, 5
    t0 = ~(a2 | 0);                                             // 0x006fc63c: nor $t0, $a2, $zero
    v1 = v1 << 2;                                               // 0x006fc640: sll $v1, $v1, 2
    a2 = a3 + v1;                                               // 0x006fc644: addu $a2, $a3, $v1
    v1 = *(int32_t*)((a2) + 0x1c0);                             // 0x006fc648: lw $v1, 0x1c0($a2)
    v1 = v1 & t0;                                               // 0x006fc64c: and $v1, $v1, $t0
    *(uint32_t*)((a2) + 0x1c0) = v1;                            // 0x006fc650: sw $v1, 0x1c0($a2)
label_0x6fc654:
    a2 = t2 & 0xffff;                                           // 0x006fc654: andi $a2, $t2, 0xffff
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x006fc658: slt $v1, $a2, $v0
    if (v1 != 0) goto label_0x6fc628;                           // 0x006fc65c: bnez $v1, 0x6fc628
    v1 = t2 + 1;                                                // 0x006fc660: addiu $v1, $t2, 1
    t0 = 0;                                                     // 0x006fc664: move $t0, $zero
    v0 = 0x49 << 16;                                            // 0x006fc668: lui $v0, 0x49
    v1 = 1;                                                     // 0x006fc66c: addiu $v1, $zero, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006fc670: addiu $v0, $v0, -0x190
label_0x6fc674:
    a3 = t0 & 0xffff;                                           // 0x006fc674: andi $a3, $t0, 0xffff
    a2 = t0 + 1;                                                // 0x006fc678: addiu $a2, $t0, 1
    t1 = a1 + a3;                                               // 0x006fc67c: addu $t1, $a1, $a3
    t0 = a2 & 0xffff;                                           // 0x006fc680: andi $t0, $a2, 0xffff
    a3 = t1 & 0x1f;                                             // 0x006fc684: andi $a3, $t1, 0x1f
    a2 = t1 >> 5;                                               // 0x006fc688: sra $a2, $t1, 5
    a3 = v1 << a3;                                              // 0x006fc68c: sllv $a3, $v1, $a3
    a2 = a2 << 2;                                               // 0x006fc690: sll $a2, $a2, 2
    t1 = v0 + a2;                                               // 0x006fc694: addu $t1, $v0, $a2
    t2 = ~(a3 | 0);                                             // 0x006fc698: nor $t2, $a3, $zero
    a3 = *(int32_t*)(t1);                                       // 0x006fc69c: lw $a3, 0($t1)
    a2 = (t0 < 0x1c) ? 1 : 0;                                   // 0x006fc6a0: slti $a2, $t0, 0x1c
    a3 = a3 & t2;                                               // 0x006fc6a4: and $a3, $a3, $t2
    *(uint32_t*)(t1) = a3;                                      // 0x006fc6a8: sw $a3, 0($t1)
    a3 = *(int32_t*)((t1) + 0xc0);                              // 0x006fc6ac: lw $a3, 0xc0($t1)
    a3 = a3 & t2;                                               // 0x006fc6b0: and $a3, $a3, $t2
    if (a2 != 0) goto label_0x6fc674;                           // 0x006fc6b4: bnez $a2, 0x6fc674
    *(uint32_t*)((t1) + 0xc0) = a3;                             // 0x006fc6b8: sw $a3, 0xc0($t1)
    if (s1 < 0) goto label_0x6fc864;                            // 0x006fc6bc: bltz $s1, 0x6fc864
    /* nop */                                                   // 0x006fc6c0: nop 
    t2 = *(int32_t*)((s2) + 0x6c);                              // 0x006fc6c4: lw $t2, 0x6c($s2)
    a0 = a0 + s1;                                               // 0x006fc6c8: addu $a0, $a0, $s1
    a2 = a0 & 0x1f;                                             // 0x006fc6cc: andi $a2, $a0, 0x1f
    t1 = v1 << a2;                                              // 0x006fc6d0: sllv $t1, $v1, $a2
    a0 = a0 >> 5;                                               // 0x006fc6d4: sra $a0, $a0, 5
    a2 = 0x49 << 16;                                            // 0x006fc6d8: lui $a2, 0x49
    a3 = a0 << 2;                                               // 0x006fc6dc: sll $a3, $a0, 2
    a2 = 0x00490030;  // a2 + 0x30                              // 0x006fc6e0: addiu $a2, $a2, 0x30
    a0 = s1 << 1;                                               // 0x006fc6e4: sll $a0, $s1, 1
    a3 = a2 + a3;                                               // 0x006fc6e8: addu $a3, $a2, $a3
    a0 = a0 + s1;                                               // 0x006fc6ec: addu $a0, $a0, $s1
    t0 = t2 & 0x1f;                                             // 0x006fc6f0: andi $t0, $t2, 0x1f
    s2 = a0 << 2;                                               // 0x006fc6f4: sll $s2, $a0, 2
    t3 = v1 << t0;                                              // 0x006fc6f8: sllv $t3, $v1, $t0
    a2 = (unsigned)t2 >> 5;                                     // 0x006fc6fc: srl $a2, $t2, 5
    v1 = a2 << 2;                                               // 0x006fc700: sll $v1, $a2, 2
    a0 = 0;                                                     // 0x006fc704: move $a0, $zero
    t2 = v0 + v1;                                               // 0x006fc708: addu $t2, $v0, $v1
    a2 = 0x49 << 16;                                            // 0x006fc70c: lui $a2, 0x49
    v1 = *(int32_t*)(t2);                                       // 0x006fc710: lw $v1, 0($t2)
    v0 = s2 + s0;                                               // 0x006fc714: addu $v0, $s2, $s0
    t0 = 1;                                                     // 0x006fc718: addiu $t0, $zero, 1
    v1 = v1 | t3;                                               // 0x006fc71c: or $v1, $v1, $t3
    *(uint32_t*)(t2) = v1;                                      // 0x006fc720: sw $v1, 0($t2)
    v1 = *(int32_t*)(a3);                                       // 0x006fc724: lw $v1, 0($a3)
    v1 = v1 | t1;                                               // 0x006fc728: or $v1, $v1, $t1
    *(uint32_t*)(a3) = v1;                                      // 0x006fc72c: sw $v1, 0($a3)
    t1 = *(int32_t*)((v0) + 4);                                 // 0x006fc730: lw $t1, 4($v0)
    goto label_0x6fc764;                                        // 0x006fc734: b 0x6fc764
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006fc738: addiu $a2, $a2, -0x190
label_0x6fc73c:
    v0 = a0 + 1;                                                // 0x006fc73c: addiu $v0, $a0, 1
    a0 = v0 & 0xffff;                                           // 0x006fc740: andi $a0, $v0, 0xffff
    v0 = v1 & 0x1f;                                             // 0x006fc744: andi $v0, $v1, 0x1f
    a3 = t0 << v0;                                              // 0x006fc748: sllv $a3, $t0, $v0
    v0 = v1 >> 5;                                               // 0x006fc74c: sra $v0, $v1, 5
    v0 = v0 << 2;                                               // 0x006fc750: sll $v0, $v0, 2
    v1 = a2 + v0;                                               // 0x006fc754: addu $v1, $a2, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006fc758: lw $v0, 0($v1)
    v0 = v0 | a3;                                               // 0x006fc75c: or $v0, $v0, $a3
    *(uint32_t*)(v1) = v0;                                      // 0x006fc760: sw $v0, 0($v1)
label_0x6fc764:
    v0 = a0 & 0xffff;                                           // 0x006fc764: andi $v0, $a0, 0xffff
    v0 = t1 + v0;                                               // 0x006fc768: addu $v0, $t1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006fc76c: lb $v0, 0($v0)
    if (v0 >= 0) goto label_0x6fc73c;                           // 0x006fc770: bgez $v0, 0x6fc73c
    v1 = a1 + v0;                                               // 0x006fc774: addu $v1, $a1, $v0
    func_001afb10();  // 1afb10                                 // 0x006fc778: jal 0x1afb10
    /* nop */                                                   // 0x006fc77c: nop 
    v1 = 1;                                                     // 0x006fc780: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6fc8d0;                          // 0x006fc784: bne $v0, $v1, 0x6fc8d0
    v1 = s1 << 1;                                               // 0x006fc788: sll $v1, $s1, 1
    v1 = s2 + s0;                                               // 0x006fc78c: addu $v1, $s2, $s0
    s4 = *(int32_t*)((v1) + 8);                                 // 0x006fc790: lw $s4, 8($v1)
    goto label_0x6fc7cc;                                        // 0x006fc794: b 0x6fc7cc
    s2 = 0;                                                     // 0x006fc798: move $s2, $zero
label_0x6fc79c:
    v0 = 0x77 << 16;                                            // 0x006fc79c: lui $v0, 0x77
    v1 = a0 << 1;                                               // 0x006fc7a0: sll $v1, $a0, 1
    v0 = 0x0076ae40;  // v0 + -0x51c0                           // 0x006fc7a4: addiu $v0, $v0, -0x51c0
    v1 = v1 + a0;                                               // 0x006fc7a8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006fc7ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fc7b0: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006fc7b4: lw $a1, 4($v0)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006fc7b8: lw $a2, 8($v0)
    func_007d6340();  // 7d6340                                 // 0x006fc7bc: jal 0x7d6340
    a0 = *(int32_t*)(v0);                                       // 0x006fc7c0: lw $a0, 0($v0)
    v1 = s2 + 1;                                                // 0x006fc7c4: addiu $v1, $s2, 1
    s2 = v1 & 0xffff;                                           // 0x006fc7c8: andi $s2, $v1, 0xffff
label_0x6fc7cc:
    v1 = g_0024b2a8;  // Global at 0x0024b2a8 (gp-0x5e48)       // 0x006fc7cc: lbu $v1, -0x5e48($gp)
    a0 = s2 & 0xffff;                                           // 0x006fc7d0: andi $a0, $s2, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fc7d4: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fc79c;                           // 0x006fc7d8: bnez $v1, 0x6fc79c
    a0 = s2 & 0xffff;                                           // 0x006fc7dc: andi $a0, $s2, 0xffff
    g_0024b2a8 = 0;  // Global at 0x0024b2a8 (gp-0x5e48)        // 0x006fc7e0: sb $zero, -0x5e48($gp)
    goto label_0x6fc850;                                        // 0x006fc7e4: b 0x6fc850
    s2 = 0;                                                     // 0x006fc7e8: move $s2, $zero
label_0x6fc7ec:
    v0 = (int64_t)v1 << 0x38;                                   // 0x006fc7ec: dsll32 $v0, $v1, 0x18
    a0 = a1 << 1;                                               // 0x006fc7f0: sll $a0, $a1, 1
    v1 = 0x77 << 16;                                            // 0x006fc7f4: lui $v1, 0x77
    a0 = a0 + a1;                                               // 0x006fc7f8: addu $a0, $a0, $a1
    v1 = 0x0076ae40;  // v1 + -0x51c0                           // 0x006fc7fc: addiu $v1, $v1, -0x51c0
    a0 = a0 << 2;                                               // 0x006fc800: sll $a0, $a0, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006fc804: dsra32 $v0, $v0, 0x18
    s3 = v1 + a0;                                               // 0x006fc808: addu $s3, $v1, $a0
    *(uint32_t*)(s3) = v0;                                      // 0x006fc80c: sw $v0, 0($s3)
    v0 = *(int8_t*)((s4) + 1);                                  // 0x006fc810: lb $v0, 1($s4)
    *(uint32_t*)((s3) + 4) = v0;                                // 0x006fc814: sw $v0, 4($s3)
    a1 = *(int8_t*)((s4) + 1);                                  // 0x006fc818: lb $a1, 1($s4)
    func_007d63e0();  // 7d63e0                                 // 0x006fc81c: jal 0x7d63e0
    a0 = *(int8_t*)(s4);                                        // 0x006fc820: lb $a0, 0($s4)
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006fc824: sw $v0, 8($s3)
    a1 = *(int8_t*)((s4) + 1);                                  // 0x006fc828: lb $a1, 1($s4)
    a2 = *(int8_t*)((s4) + 2);                                  // 0x006fc82c: lb $a2, 2($s4)
    func_007d6340();  // 7d6340                                 // 0x006fc830: jal 0x7d6340
    a0 = *(int8_t*)(s4);                                        // 0x006fc834: lb $a0, 0($s4)
    a0 = g_0024b2a8;  // Global at 0x0024b2a8 (gp-0x5e48)       // 0x006fc838: lbu $a0, -0x5e48($gp)
    v1 = s2 + 1;                                                // 0x006fc83c: addiu $v1, $s2, 1
    s2 = v1 & 0xffff;                                           // 0x006fc840: andi $s2, $v1, 0xffff
    s4 = s4 + 3;                                                // 0x006fc844: addiu $s4, $s4, 3
    v1 = a0 + 1;                                                // 0x006fc848: addiu $v1, $a0, 1
    g_0024b2a8 = v1;  // Global at 0x0024b2a8 (gp-0x5e48)       // 0x006fc84c: sb $v1, -0x5e48($gp)
label_0x6fc850:
    v1 = *(int8_t*)(s4);                                        // 0x006fc850: lb $v1, 0($s4)
    if (v1 > 0) goto label_0x6fc7ec;                            // 0x006fc854: bgtz $v1, 0x6fc7ec
    a1 = s2 & 0xffff;                                           // 0x006fc858: andi $a1, $s2, 0xffff
    goto label_0x6fc8cc;                                        // 0x006fc85c: b 0x6fc8cc
    /* nop */                                                   // 0x006fc860: nop 
label_0x6fc864:
    func_001afb10();  // 1afb10                                 // 0x006fc864: jal 0x1afb10
    /* nop */                                                   // 0x006fc868: nop 
    v1 = 1;                                                     // 0x006fc86c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6fc8cc;                          // 0x006fc870: bne $v0, $v1, 0x6fc8cc
    s1 = 0;                                                     // 0x006fc874: move $s1, $zero
    goto label_0x6fc8b0;                                        // 0x006fc878: b 0x6fc8b0
    s1 = 0;                                                     // 0x006fc87c: move $s1, $zero
label_0x6fc880:
    v0 = 0x77 << 16;                                            // 0x006fc880: lui $v0, 0x77
    v1 = a0 << 1;                                               // 0x006fc884: sll $v1, $a0, 1
    v0 = 0x0076ae40;  // v0 + -0x51c0                           // 0x006fc888: addiu $v0, $v0, -0x51c0
    v1 = v1 + a0;                                               // 0x006fc88c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006fc890: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fc894: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006fc898: lw $a1, 4($v0)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006fc89c: lw $a2, 8($v0)
    func_007d6340();  // 7d6340                                 // 0x006fc8a0: jal 0x7d6340
    a0 = *(int32_t*)(v0);                                       // 0x006fc8a4: lw $a0, 0($v0)
    v1 = s1 + 1;                                                // 0x006fc8a8: addiu $v1, $s1, 1
    s1 = v1 & 0xffff;                                           // 0x006fc8ac: andi $s1, $v1, 0xffff
label_0x6fc8b0:
    v1 = g_0024b2a8;  // Global at 0x0024b2a8 (gp-0x5e48)       // 0x006fc8b0: lbu $v1, -0x5e48($gp)
    a0 = s1 & 0xffff;                                           // 0x006fc8b4: andi $a0, $s1, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fc8b8: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fc880;                           // 0x006fc8bc: bnez $v1, 0x6fc880
    a0 = s1 & 0xffff;                                           // 0x006fc8c0: andi $a0, $s1, 0xffff
    g_0024b2a8 = 0;  // Global at 0x0024b2a8 (gp-0x5e48)        // 0x006fc8c4: sb $zero, -0x5e48($gp)
    s1 = 0;                                                     // 0x006fc8c8: move $s1, $zero
label_0x6fc8cc:
    v1 = s1 << 1;                                               // 0x006fc8cc: sll $v1, $s1, 1
label_0x6fc8d0:
    at = 0x49 << 16;                                            // 0x006fc8d0: lui $at, 0x49
    v1 = v1 + s1;                                               // 0x006fc8d4: addu $v1, $v1, $s1
    v1 = v1 << 2;                                               // 0x006fc8d8: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x006fc8dc: addu $v1, $s0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x006fc8e0: lh $v1, 0($v1)
    g_00491278 = v1;  // Global at 0x00491278                   // 0x006fc8e4: sw $v1, 0x1278($at)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fc8e8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006fc8ec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006fc8f0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fc8f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fc8f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fc8fc: lq $s0, 0($sp)
    return;                                                     // 0x006fc900: jr $ra
    sp = sp + 0x60;                                             // 0x006fc904: addiu $sp, $sp, 0x60
}