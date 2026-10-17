void func_006bf640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bf640: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bf644: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006bf648: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006bf64c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006bf650: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006bf654: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bf658: sq $s2, 0x20($sp)
    a0 = 0x12;                                                  // 0x006bf65c: addiu $a0, $zero, 0x12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bf660: sq $s1, 0x10($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x006bf664: jal 0x1b4fd0
    *(vec128_t*)(sp) = s0;                                      // 0x006bf668: sq $s0, 0($sp)
    func_001b5040();  // 1b5040                                 // 0x006bf66c: jal 0x1b5040
    a0 = 0;                                                     // 0x006bf670: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x006bf674: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006bf678: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006bf67c: ori $a0, $v0, 0x8080
    a0 = 0x9a;                                                  // 0x006bf680: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006bf684: jal 0x1b4ff0
    a1 = 0x14a;                                                 // 0x006bf688: addiu $a1, $zero, 0x14a
    a3 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf68c: lw $a3, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bf690: lui $at, 0x39
    a0 = 0x48 << 16;                                            // 0x006bf694: lui $a0, 0x48
    s3 = 0x76 << 16;                                            // 0x006bf698: lui $s3, 0x76
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf69c: lbu $v1, -0x51cc($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006bf6a0: addiu $a0, $a0, -0x42d0
    v0 = 2;                                                     // 0x006bf6a4: addiu $v0, $zero, 2
    s3 = 0x00767250;  // s3 + 0x7250                            // 0x006bf6a8: addiu $s3, $s3, 0x7250
    s0 = 0;                                                     // 0x006bf6ac: move $s0, $zero
    a2 = *(uint8_t*)((a3) + 5);                                 // 0x006bf6b0: lbu $a2, 5($a3)
    a1 = a2 << 4;                                               // 0x006bf6b4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006bf6b8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006bf6bc: sll $a1, $a1, 8
    if (v1 == v0) goto label_0x6bf898;                          // 0x006bf6c0: beq $v1, $v0, 0x6bf898
    s2 = a0 + a1;                                               // 0x006bf6c4: addu $s2, $a0, $a1
    a1 = 1;                                                     // 0x006bf6c8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6bf6f0;                          // 0x006bf6cc: beq $v1, $a1, 0x6bf6f0
    /* nop */                                                   // 0x006bf6d0: nop 
    if (v1 == 0) goto label_0x6bf6e8;                           // 0x006bf6d4: beqz $v1, 0x6bf6e8
    v0 = 0;                                                     // 0x006bf6d8: move $v0, $zero
    goto label_0x6bfa70;                                        // 0x006bf6dc: b 0x6bfa70
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf6e0: lw $a2, -0x5ec4($gp)
    v0 = 0;                                                     // 0x006bf6e4: move $v0, $zero
label_0x6bf6e8:
    goto label_0x6c044c;                                        // 0x006bf6e8: b 0x6c044c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006bf6ec: ld $ra, 0x60($sp)
label_0x6bf6f0:
    at = 0x76 << 16;                                            // 0x006bf6f0: lui $at, 0x76
    v0 = 0xf;                                                   // 0x006bf6f4: addiu $v0, $zero, 0xf
    v1 = g_00767255;  // Global at 0x00767255                   // 0x006bf6f8: lbu $v1, 0x7255($at)
    if (v1 != v0) goto label_0x6bf7ac;                          // 0x006bf6fc: bne $v1, $v0, 0x6bf7ac
    v0 = 0x11;                                                  // 0x006bf700: addiu $v0, $zero, 0x11
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf704: lhu $v1, 0x32c0($s3)
    v0 = v1 & 1;                                                // 0x006bf708: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6bf740;                           // 0x006bf70c: beqz $v0, 0x6bf740
    v0 = v1 & 2;                                                // 0x006bf710: andi $v0, $v1, 2
    at = 0x76 << 16;                                            // 0x006bf714: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf718: lbu $v0, 0x71f2($at)
    if (v0 == 0) goto label_0x6bf73c;                           // 0x006bf71c: beqz $v0, 0x6bf73c
    /* nop */                                                   // 0x006bf720: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf724: jal 0x1b7fd0
    /* nop */                                                   // 0x006bf728: nop 
    at = 0x76 << 16;                                            // 0x006bf72c: lui $at, 0x76
    v0 = 1;                                                     // 0x006bf730: addiu $v0, $zero, 1
    goto label_0x6c0448;                                        // 0x006bf734: b 0x6c0448
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006bf738: sb $zero, 0x71f2($at)
label_0x6bf73c:
    v0 = v1 & 2;                                                // 0x006bf73c: andi $v0, $v1, 2
label_0x6bf740:
    if (v0 == 0) goto label_0x6bf770;                           // 0x006bf740: beqz $v0, 0x6bf770
    /* nop */                                                   // 0x006bf744: nop 
    at = 0x76 << 16;                                            // 0x006bf748: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf74c: lbu $v0, 0x71f2($at)
    if (v0 != 0) goto label_0x6bf770;                           // 0x006bf750: bnez $v0, 0x6bf770
    /* nop */                                                   // 0x006bf754: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf758: jal 0x1b7fd0
    /* nop */                                                   // 0x006bf75c: nop 
    v0 = 1;                                                     // 0x006bf760: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006bf764: lui $at, 0x76
    goto label_0x6c0448;                                        // 0x006bf768: b 0x6c0448
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006bf76c: sb $v0, 0x71f2($at)
label_0x6bf770:
    at = 0x76 << 16;                                            // 0x006bf770: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf774: lbu $v0, 0x71f2($at)
    if (v0 != 0) goto label_0x6bf798;                           // 0x006bf778: bnez $v0, 0x6bf798
    a0 = s3;                                                    // 0x006bf77c: move $a0, $s3
    a0 = s3;                                                    // 0x006bf780: move $a0, $s3
    func_006bef50();  // 6bef50                                 // 0x006bf784: jal 0x6bef50
    a1 = s4;                                                    // 0x006bf788: move $a1, $s4
    goto label_0x6c0448;                                        // 0x006bf78c: b 0x6c0448
    /* nop */                                                   // 0x006bf790: nop 
    a0 = s3;                                                    // 0x006bf794: move $a0, $s3
label_0x6bf798:
    func_006bf0c0();  // 6bf0c0                                 // 0x006bf798: jal 0x6bf0c0
    a1 = s4;                                                    // 0x006bf79c: move $a1, $s4
    goto label_0x6c0448;                                        // 0x006bf7a0: b 0x6c0448
    /* nop */                                                   // 0x006bf7a4: nop 
    v0 = 0x11;                                                  // 0x006bf7a8: addiu $v0, $zero, 0x11
label_0x6bf7ac:
    if (v1 != v0) goto label_0x6bf85c;                          // 0x006bf7ac: bne $v1, $v0, 0x6bf85c
    v0 = 0x10;                                                  // 0x006bf7b0: addiu $v0, $zero, 0x10
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf7b4: lhu $v1, 0x32c0($s3)
    v0 = v1 & 1;                                                // 0x006bf7b8: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6bf7f0;                           // 0x006bf7bc: beqz $v0, 0x6bf7f0
    v0 = v1 & 2;                                                // 0x006bf7c0: andi $v0, $v1, 2
    at = 0x76 << 16;                                            // 0x006bf7c4: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf7c8: lbu $v0, 0x71f2($at)
    if (v0 == 0) goto label_0x6bf7ec;                           // 0x006bf7cc: beqz $v0, 0x6bf7ec
    /* nop */                                                   // 0x006bf7d0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf7d4: jal 0x1b7fd0
    /* nop */                                                   // 0x006bf7d8: nop 
    at = 0x76 << 16;                                            // 0x006bf7dc: lui $at, 0x76
    v0 = 1;                                                     // 0x006bf7e0: addiu $v0, $zero, 1
    goto label_0x6c0448;                                        // 0x006bf7e4: b 0x6c0448
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006bf7e8: sb $zero, 0x71f2($at)
label_0x6bf7ec:
    v0 = v1 & 2;                                                // 0x006bf7ec: andi $v0, $v1, 2
label_0x6bf7f0:
    if (v0 == 0) goto label_0x6bf820;                           // 0x006bf7f0: beqz $v0, 0x6bf820
    /* nop */                                                   // 0x006bf7f4: nop 
    at = 0x76 << 16;                                            // 0x006bf7f8: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf7fc: lbu $v0, 0x71f2($at)
    if (v0 != 0) goto label_0x6bf820;                           // 0x006bf800: bnez $v0, 0x6bf820
    /* nop */                                                   // 0x006bf804: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf808: jal 0x1b7fd0
    /* nop */                                                   // 0x006bf80c: nop 
    v0 = 1;                                                     // 0x006bf810: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006bf814: lui $at, 0x76
    goto label_0x6c0448;                                        // 0x006bf818: b 0x6c0448
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006bf81c: sb $v0, 0x71f2($at)
label_0x6bf820:
    at = 0x76 << 16;                                            // 0x006bf820: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006bf824: lbu $v0, 0x71f2($at)
    if (v0 != 0) goto label_0x6bf848;                           // 0x006bf828: bnez $v0, 0x6bf848
    a0 = s3;                                                    // 0x006bf82c: move $a0, $s3
    a0 = s3;                                                    // 0x006bf830: move $a0, $s3
    func_006bef50();  // 6bef50                                 // 0x006bf834: jal 0x6bef50
    a1 = s4;                                                    // 0x006bf838: move $a1, $s4
    goto label_0x6c0448;                                        // 0x006bf83c: b 0x6c0448
    /* nop */                                                   // 0x006bf840: nop 
    a0 = s3;                                                    // 0x006bf844: move $a0, $s3
label_0x6bf848:
    func_006bf0c0();  // 6bf0c0                                 // 0x006bf848: jal 0x6bf0c0
    a1 = s4;                                                    // 0x006bf84c: move $a1, $s4
    goto label_0x6c0448;                                        // 0x006bf850: b 0x6c0448
    /* nop */                                                   // 0x006bf854: nop 
    v0 = 0x10;                                                  // 0x006bf858: addiu $v0, $zero, 0x10
label_0x6bf85c:
    if (v1 != v0) goto label_0x6bf87c;                          // 0x006bf85c: bne $v1, $v0, 0x6bf87c
    a0 = s2;                                                    // 0x006bf860: move $a0, $s2
    a0 = s3;                                                    // 0x006bf864: move $a0, $s3
    func_006bf200();  // 6bf200                                 // 0x006bf868: jal 0x6bf200
    a1 = s4;                                                    // 0x006bf86c: move $a1, $s4
    goto label_0x6c0448;                                        // 0x006bf870: b 0x6c0448
    /* nop */                                                   // 0x006bf874: nop 
    a0 = s2;                                                    // 0x006bf878: move $a0, $s2
label_0x6bf87c:
    func_005c82f0();  // 5c82f0                                 // 0x006bf87c: jal 0x5c82f0
    /* nop */                                                   // 0x006bf880: nop 
    at = 0x39 << 16;                                            // 0x006bf884: lui $at, 0x39
    v0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bf888: lbu $v0, -0x51cf($at)
    at = 0x76 << 16;                                            // 0x006bf88c: lui $at, 0x76
    goto label_0x6bfa6c;                                        // 0x006bf890: b 0x6bfa6c
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006bf894: sb $v0, 0x71f2($at)
label_0x6bf898:
    at = 0x39 << 16;                                            // 0x006bf898: lui $at, 0x39
    v1 = 0x39 << 16;                                            // 0x006bf89c: lui $v1, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bf8a0: lbu $a0, -0x51cf($at)
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x006bf8a4: addiu $v1, $v1, -0x51c8
    v0 = 4;                                                     // 0x006bf8a8: addiu $v0, $zero, 4
    v1 = v1 + a0;                                               // 0x006bf8ac: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006bf8b0: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6bf978;                          // 0x006bf8b4: bne $v1, $v0, 0x6bf978
    /* nop */                                                   // 0x006bf8b8: nop 
    at = 0x39 << 16;                                            // 0x006bf8bc: lui $at, 0x39
    s5 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bf8c0: lbu $s5, -0x51ce($at)
    if (s5 == v0) goto label_0x6bf950;                          // 0x006bf8c4: beq $s5, $v0, 0x6bf950
    /* nop */                                                   // 0x006bf8c8: nop 
    v0 = a2 + a3;                                               // 0x006bf8cc: addu $v0, $a2, $a3
    a0 = s3;                                                    // 0x006bf8d0: move $a0, $s3
    a1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bf8d4: lbu $a1, 0x3109($v0)
    a2 = 0x39 << 16;                                            // 0x006bf8d8: lui $a2, 0x39
    a2 = 0x0038ae32;  // a2 + -0x51ce                           // 0x006bf8dc: addiu $a2, $a2, -0x51ce
    func_006bec00();  // 6bec00                                 // 0x006bf8e0: jal 0x6bec00
    s1 = s5;                                                    // 0x006bf8e4: move $s1, $s5
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf8e8: lhu $v0, 0x32c0($s3)
    v0 = v0 & 2;                                                // 0x006bf8ec: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6bf988;                           // 0x006bf8f0: beqz $v0, 0x6bf988
    /* nop */                                                   // 0x006bf8f4: nop 
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006bf8f8: lbu $v1, 0xbb0($s2)
    v0 = 2;                                                     // 0x006bf8fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6bf988;                          // 0x006bf900: beq $v1, $v0, 0x6bf988
    /* nop */                                                   // 0x006bf904: nop 
    a0 = 4;                                                     // 0x006bf908: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x6bf988;                          // 0x006bf90c: beq $v1, $a0, 0x6bf988
    /* nop */                                                   // 0x006bf910: nop 
    v0 = 5;                                                     // 0x006bf914: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6bf988;                          // 0x006bf918: beq $v1, $v0, 0x6bf988
    /* nop */                                                   // 0x006bf91c: nop 
    at = 0x39 << 16;                                            // 0x006bf920: lui $at, 0x39
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bf924: lbu $v1, -0x51ce($at)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006bf928: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6bf988;                           // 0x006bf92c: bnez $v0, 0x6bf988
    /* nop */                                                   // 0x006bf930: nop 
    if (s5 != v1) goto label_0x6bf988;                          // 0x006bf934: bne $s5, $v1, 0x6bf988
    /* nop */                                                   // 0x006bf938: nop 
    at = 0x39 << 16;                                            // 0x006bf93c: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf940: jal 0x1b7fd0
    g_0038ae32 = a0;  // Global at 0x0038ae32                   // 0x006bf944: sb $a0, -0x51ce($at)
    goto label_0x6bf988;                                        // 0x006bf948: b 0x6bf988
    /* nop */                                                   // 0x006bf94c: nop 
label_0x6bf950:
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf950: lhu $v0, 0x32c0($s3)
    v0 = v0 & 1;                                                // 0x006bf954: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6bf988;                           // 0x006bf958: beqz $v0, 0x6bf988
    /* nop */                                                   // 0x006bf95c: nop 
    v0 = s5 + -1;                                               // 0x006bf960: addiu $v0, $s5, -1
    at = 0x39 << 16;                                            // 0x006bf964: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf968: jal 0x1b7fd0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006bf96c: sb $v0, -0x51ce($at)
    goto label_0x6bf988;                                        // 0x006bf970: b 0x6bf988
    /* nop */                                                   // 0x006bf974: nop 
label_0x6bf978:
    v0 = v1 + 2;                                                // 0x006bf978: addiu $v0, $v1, 2
    a0 = s2;                                                    // 0x006bf97c: move $a0, $s2
    func_005c82f0();  // 5c82f0                                 // 0x006bf980: jal 0x5c82f0
    a1 = v0 & 0xff;                                             // 0x006bf984: andi $a1, $v0, 0xff
label_0x6bf988:
    at = 0x39 << 16;                                            // 0x006bf988: lui $at, 0x39
    v1 = 0x39 << 16;                                            // 0x006bf98c: lui $v1, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bf990: lbu $a0, -0x51cf($at)
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x006bf994: addiu $v1, $v1, -0x51c8
    v0 = 6;                                                     // 0x006bf998: addiu $v0, $zero, 6
    v1 = v1 + a0;                                               // 0x006bf99c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006bf9a0: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6bf9e4;                          // 0x006bf9a4: bne $v1, $v0, 0x6bf9e4
    /* nop */                                                   // 0x006bf9a8: nop 
    func_005c6c30();  // 5c6c30                                 // 0x006bf9ac: jal 0x5c6c30
    a0 = s2;                                                    // 0x006bf9b0: move $a0, $s2
    s0 = v0 & 0xff;                                             // 0x006bf9b4: andi $s0, $v0, 0xff
    v0 = 1;                                                     // 0x006bf9b8: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x6bfa5c;                          // 0x006bf9bc: bne $s0, $v0, 0x6bfa5c
    /* nop */                                                   // 0x006bf9c0: nop 
    at = 0x39 << 16;                                            // 0x006bf9c4: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf9c8: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bf9cc: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bf9d0: lui $at, 0x39
    func_001b7fc0();  // 1b7fc0                                 // 0x006bf9d4: jal 0x1b7fc0
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bf9d8: sb $v0, -0x51cc($at)
    goto label_0x6bfa5c;                                        // 0x006bf9dc: b 0x6bfa5c
    /* nop */                                                   // 0x006bf9e0: nop 
label_0x6bf9e4:
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf9e4: lhu $v0, 0x32c0($s3)
    v0 = v0 & 0x10;                                             // 0x006bf9e8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bfa1c;                           // 0x006bf9ec: beqz $v0, 0x6bfa1c
    /* nop */                                                   // 0x006bf9f0: nop 
    at = 0x39 << 16;                                            // 0x006bf9f4: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf9f8: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bf9fc: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bfa00: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006bfa04: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bfa08: sb $v0, -0x51cc($at)
    func_001b7fc0();  // 1b7fc0                                 // 0x006bfa0c: jal 0x1b7fc0
    /* nop */                                                   // 0x006bfa10: nop 
    goto label_0x6bfa5c;                                        // 0x006bfa14: b 0x6bfa5c
    /* nop */                                                   // 0x006bfa18: nop 
label_0x6bfa1c:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfa1c: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 0x3038);                            // 0x006bfa20: lbu $v0, 0x3038($v0)
    at = (v0 < 5) ? 1 : 0;                                      // 0x006bfa24: slti $at, $v0, 5
    if (at == 0) goto label_0x6bfa5c;                           // 0x006bfa28: beqz $at, 0x6bfa5c
    /* nop */                                                   // 0x006bfa2c: nop 
    func_005c6c30();  // 5c6c30                                 // 0x006bfa30: jal 0x5c6c30
    a0 = s2;                                                    // 0x006bfa34: move $a0, $s2
    s0 = v0 & 0xff;                                             // 0x006bfa38: andi $s0, $v0, 0xff
    v0 = 1;                                                     // 0x006bfa3c: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x6bfa5c;                          // 0x006bfa40: bne $s0, $v0, 0x6bfa5c
    /* nop */                                                   // 0x006bfa44: nop 
    at = 0x39 << 16;                                            // 0x006bfa48: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bfa4c: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bfa50: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bfa54: lui $at, 0x39
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bfa58: sb $v0, -0x51cc($at)
label_0x6bfa5c:
    at = 0x39 << 16;                                            // 0x006bfa5c: lui $at, 0x39
    v0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bfa60: lbu $v0, -0x51cf($at)
    at = 0x76 << 16;                                            // 0x006bfa64: lui $at, 0x76
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006bfa68: sb $v0, 0x71f2($at)
label_0x6bfa6c:
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfa6c: lw $a2, -0x5ec4($gp)
label_0x6bfa70:
    at = 0x76 << 16;                                            // 0x006bfa70: lui $at, 0x76
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006bfa74: sb $zero, 0x7213($at)
    a1 = *(uint8_t*)((a2) + 0x3038);                            // 0x006bfa78: lbu $a1, 0x3038($a2)
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x006bfa7c: sltiu $at, $a1, 9
    if (at == 0) goto label_0x6c041c;                           // 0x006bfa80: beqz $at, 0x6c041c
    v0 = a2 + 0x3038;                                           // 0x006bfa84: addiu $v0, $a2, 0x3038
    a0 = 0x75 << 16;                                            // 0x006bfa88: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006bfa8c: sll $v1, $a1, 2
    a0 = 0x00755120;  // a0 + 0x5120                            // 0x006bfa90: addiu $a0, $a0, 0x5120
    v1 = v1 + a0;                                               // 0x006bfa94: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006bfa98: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bfa9c: jr $v1
    /* nop */                                                   // 0x006bfaa0: nop 
label_0x6bfaa4:
    func_006c9460();  // 6c9460                                 // 0x006bfaa4: jal 0x6c9460
    /* nop */                                                   // 0x006bfaa8: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfaac: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3046) = 0;                            // 0x006bfab0: sh $zero, 0x3046($v0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfab4: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 0x3038);                            // 0x006bfab8: lbu $v0, 0x3038($v1)
    v0 = v0 + 1;                                                // 0x006bfabc: addiu $v0, $v0, 1
    goto label_0x6c041c;                                        // 0x006bfac0: b 0x6c041c
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006bfac4: sb $v0, 0x3038($v1)
label_0x6bfac8:
    at = 0x39 << 16;                                            // 0x006bfac8: lui $at, 0x39
    v0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bfacc: lbu $v0, -0x51cf($at)
    *(uint8_t*)((a2) + 0x303c) = v0;                            // 0x006bfad0: sb $v0, 0x303c($a2)
    at = 0x76 << 16;                                            // 0x006bfad4: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfad8: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 0x303c);                            // 0x006bfadc: lbu $v0, 0x303c($v0)
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006bfae0: sb $v0, 0x71f2($at)
    v0 = *(uint8_t*)(s4);                                       // 0x006bfae4: lbu $v0, 0($s4)
    if (v0 == 0) goto label_0x6bfd1c;                           // 0x006bfae8: beqz $v0, 0x6bfd1c
    /* nop */                                                   // 0x006bfaec: nop 
    v0 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006bfaf0: lhu $v0, 0x32c0($s3)
    v0 = v0 & 0x20;                                             // 0x006bfaf4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6bfd1c;                           // 0x006bfaf8: beqz $v0, 0x6bfd1c
    /* nop */                                                   // 0x006bfafc: nop 
    at = 0x39 << 16;                                            // 0x006bfb00: lui $at, 0x39
    v0 = 0x39 << 16;                                            // 0x006bfb04: lui $v0, 0x39
    v1 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bfb08: lbu $v1, -0x51cf($at)
    v0 = 0x0038ae38;  // v0 + -0x51c8                           // 0x006bfb0c: addiu $v0, $v0, -0x51c8
    a1 = 6;                                                     // 0x006bfb10: addiu $a1, $zero, 6
    v0 = v0 + v1;                                               // 0x006bfb14: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006bfb18: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x6bfb44;                          // 0x006bfb1c: bne $v0, $a1, 0x6bfb44
    /* nop */                                                   // 0x006bfb20: nop 
    func_005c57a0();  // 5c57a0                                 // 0x006bfb24: jal 0x5c57a0
    a0 = s2;                                                    // 0x006bfb28: move $a0, $s2
    if (v0 == 0) goto label_0x6bfb44;                           // 0x006bfb2c: beqz $v0, 0x6bfb44
    /* nop */                                                   // 0x006bfb30: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006bfb34: jal 0x1b7fe0
    /* nop */                                                   // 0x006bfb38: nop 
    goto label_0x6c0448;                                        // 0x006bfb3c: b 0x6c0448
    v0 = 1;                                                     // 0x006bfb40: addiu $v0, $zero, 1
label_0x6bfb44:
    at = 0x39 << 16;                                            // 0x006bfb44: lui $at, 0x39
    v1 = 0x39 << 16;                                            // 0x006bfb48: lui $v1, 0x39
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006bfb4c: sb $zero, -0x51cb($at)
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x006bfb50: addiu $v1, $v1, -0x51c8
    at = 0x39 << 16;                                            // 0x006bfb54: lui $at, 0x39
    v0 = 4;                                                     // 0x006bfb58: addiu $v0, $zero, 4
    a1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bfb5c: lbu $a1, -0x51cc($at)
    at = 0x39 << 16;                                            // 0x006bfb60: lui $at, 0x39
    a1 = a1 + 1;                                                // 0x006bfb64: addiu $a1, $a1, 1
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bfb68: lbu $a0, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006bfb6c: lui $at, 0x39
    v1 = v1 + a0;                                               // 0x006bfb70: addu $v1, $v1, $a0
    g_0038ae34 = a1;  // Global at 0x0038ae34                   // 0x006bfb74: sb $a1, -0x51cc($at)
    v1 = *(uint8_t*)(v1);                                       // 0x006bfb78: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x6bfbd0;                          // 0x006bfb7c: beq $v1, $v0, 0x6bfbd0
    /* nop */                                                   // 0x006bfb80: nop 
    v0 = 2;                                                     // 0x006bfb84: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6bfba4;                          // 0x006bfb88: bne $v1, $v0, 0x6bfba4
    a0 = s2;                                                    // 0x006bfb8c: move $a0, $s2
    v0 = *(int32_t*)((s4) + 0x48);                              // 0x006bfb90: lw $v0, 0x48($s4)
    v0 = v0 & 4;                                                // 0x006bfb94: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6bfbd0;                           // 0x006bfb98: bnez $v0, 0x6bfbd0
    /* nop */                                                   // 0x006bfb9c: nop 
    a0 = s2;                                                    // 0x006bfba0: move $a0, $s2
label_0x6bfba4:
    func_005c6c30();  // 5c6c30                                 // 0x006bfba4: jal 0x5c6c30
    /* nop */                                                   // 0x006bfba8: nop 
    v1 = v0 & 0xff;                                             // 0x006bfbac: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x006bfbb0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bfbd0;                          // 0x006bfbb4: bne $v1, $v0, 0x6bfbd0
    /* nop */                                                   // 0x006bfbb8: nop 
    at = 0x39 << 16;                                            // 0x006bfbbc: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bfbc0: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bfbc4: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bfbc8: lui $at, 0x39
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bfbcc: sb $v0, -0x51cc($at)
label_0x6bfbd0:
    func_001b7fb0();  // 1b7fb0                                 // 0x006bfbd0: jal 0x1b7fb0
    /* nop */                                                   // 0x006bfbd4: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfbd8: lw $v1, -0x5ec4($gp)
    a0 = 2;                                                     // 0x006bfbdc: addiu $a0, $zero, 2
    v0 = 0x39 << 16;                                            // 0x006bfbe0: lui $v0, 0x39
    at = 0x39 << 16;                                            // 0x006bfbe4: lui $at, 0x39
    v0 = 0x0038ae38;  // v0 + -0x51c8                           // 0x006bfbe8: addiu $v0, $v0, -0x51c8
    *(uint16_t*)((v1) + 0x3044) = a0;                           // 0x006bfbec: sh $a0, 0x3044($v1)
    v1 = g_0038ae31;  // Global at 0x0038ae31                   // 0x006bfbf0: lbu $v1, -0x51cf($at)
    v0 = v0 + v1;                                               // 0x006bfbf4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006bfbf8: lbu $v0, 0($v0)
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x006bfbfc: sltiu $at, $v0, 9
    if (at == 0) goto label_0x6bfd10;                           // 0x006bfc00: beqz $at, 0x6bfd10
    /* nop */                                                   // 0x006bfc04: nop 
    v1 = 0x75 << 16;                                            // 0x006bfc08: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006bfc0c: sll $v0, $v0, 2
    v1 = 0x007550f0;  // v1 + 0x50f0                            // 0x006bfc10: addiu $v1, $v1, 0x50f0
    v0 = v0 + v1;                                               // 0x006bfc14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006bfc18: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006bfc1c: jr $v0
    /* nop */                                                   // 0x006bfc20: nop 
label_0x6bfc24:
    func_006c9460();  // 6c9460                                 // 0x006bfc24: jal 0x6c9460
    /* nop */                                                   // 0x006bfc28: nop 
    goto label_0x6bfd14;                                        // 0x006bfc2c: b 0x6bfd14
    v0 = 1;                                                     // 0x006bfc30: addiu $v0, $zero, 1
label_0x6bfc34:
    func_006c9460();  // 6c9460                                 // 0x006bfc34: jal 0x6c9460
    /* nop */                                                   // 0x006bfc38: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfc3c: lw $v0, -0x5ec4($gp)
    v1 = 4;                                                     // 0x006bfc40: addiu $v1, $zero, 4
    goto label_0x6bfd10;                                        // 0x006bfc44: b 0x6bfd10
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006bfc48: sb $v1, 0x3038($v0)
label_0x6bfc4c:
    func_006c9460();  // 6c9460                                 // 0x006bfc4c: jal 0x6c9460
    /* nop */                                                   // 0x006bfc50: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfc54: lw $v0, -0x5ec4($gp)
    v1 = 2;                                                     // 0x006bfc58: addiu $v1, $zero, 2
    at = 0x39 << 16;                                            // 0x006bfc5c: lui $at, 0x39
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006bfc60: sb $v1, 0x3038($v0)
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bfc64: lbu $v1, -0x51cc($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfc68: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bfc6c: lui $at, 0x39
    *(uint8_t*)((v0) + 0x303a) = v1;                            // 0x006bfc70: sb $v1, 0x303a($v0)
    goto label_0x6bfd10;                                        // 0x006bfc74: b 0x6bfd10
    g_0038ae32 = 0;  // Global at 0x0038ae32                    // 0x006bfc78: sb $zero, -0x51ce($at)
label_0x6bfc7c:
    func_006c9460();  // 6c9460                                 // 0x006bfc7c: jal 0x6c9460
    /* nop */                                                   // 0x006bfc80: nop 
    v0 = *(int32_t*)((s4) + 0x48);                              // 0x006bfc84: lw $v0, 0x48($s4)
    v0 = v0 & 4;                                                // 0x006bfc88: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6bfd10;                           // 0x006bfc8c: beqz $v0, 0x6bfd10
    /* nop */                                                   // 0x006bfc90: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfc94: lw $v1, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bfc98: lui $at, 0x39
    g_0038ae32 = 0;  // Global at 0x0038ae32                    // 0x006bfc9c: sb $zero, -0x51ce($at)
    v0 = 1;                                                     // 0x006bfca0: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x006bfca4: lui $at, 0x39
    a0 = 2;                                                     // 0x006bfca8: addiu $a0, $zero, 2
    a1 = s2;                                                    // 0x006bfcac: move $a1, $s2
    *(uint8_t*)((v1) + 0x303d) = 0;                             // 0x006bfcb0: sb $zero, 0x303d($v1)
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bfcb4: sb $v0, -0x51cc($at)
    at = 0x39 << 16;                                            // 0x006bfcb8: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bfcbc: lbu $v0, -0x51d0($at)
    v0 = s2 + v0;                                               // 0x006bfcc0: addu $v0, $s2, $v0
    func_006c9490();  // 6c9490                                 // 0x006bfcc4: jal 0x6c9490
    a2 = v0 + 0xc94;                                            // 0x006bfcc8: addiu $a2, $v0, 0xc94
    goto label_0x6c0428;                                        // 0x006bfccc: b 0x6c0428
    /* nop */                                                   // 0x006bfcd0: nop 
label_0x6bfcd4:
    v0 = 1;                                                     // 0x006bfcd4: addiu $v0, $zero, 1
    at = 0x77 << 16;                                            // 0x006bfcd8: lui $at, 0x77
    g_0076a604 = v0;  // Global at 0x0076a604                   // 0x006bfcdc: sb $v0, -0x59fc($at)
    v1 = 0x78;                                                  // 0x006bfce0: addiu $v1, $zero, 0x78
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfce4: lw $v0, -0x5ec4($gp)
    goto label_0x6bfd10;                                        // 0x006bfce8: b 0x6bfd10
    *(uint16_t*)((v0) + 0x3046) = v1;                           // 0x006bfcec: sh $v1, 0x3046($v0)
label_0x6bfcf0:
    func_006c9460();  // 6c9460                                 // 0x006bfcf0: jal 0x6c9460
    /* nop */                                                   // 0x006bfcf4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfcf8: lw $v0, -0x5ec4($gp)
    v1 = 3;                                                     // 0x006bfcfc: addiu $v1, $zero, 3
    goto label_0x6bfd10;                                        // 0x006bfd00: b 0x6bfd10
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006bfd04: sb $v1, 0x3038($v0)
label_0x6bfd08:
    func_001b7fb0();  // 1b7fb0                                 // 0x006bfd08: jal 0x1b7fb0
    /* nop */                                                   // 0x006bfd0c: nop 
label_0x6bfd10:
    v0 = 1;                                                     // 0x006bfd10: addiu $v0, $zero, 1
label_0x6bfd14:
    goto label_0x6c0448;                                        // 0x006bfd14: b 0x6c0448
    /* nop */                                                   // 0x006bfd18: nop 
label_0x6bfd1c:
    v0 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006bfd1c: lhu $v0, 0x32c0($s3)
    v0 = v0 & 0x10;                                             // 0x006bfd20: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bfd58;                           // 0x006bfd24: beqz $v0, 0x6bfd58
    v0 = 1;                                                     // 0x006bfd28: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006bfd2c: lui $at, 0x76
    func_006c9460();  // 6c9460                                 // 0x006bfd30: jal 0x6c9460
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006bfd34: sb $zero, 0x7213($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfd38: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x006bfd3c: sb $zero, 1($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfd40: lw $v0, -0x5ec4($gp)
    func_001b7fc0();  // 1b7fc0                                 // 0x006bfd44: jal 0x1b7fc0
    *(uint16_t*)((v0) + 0x3046) = 0;                            // 0x006bfd48: sh $zero, 0x3046($v0)
    goto label_0x6c0448;                                        // 0x006bfd4c: b 0x6c0448
    v0 = 0;                                                     // 0x006bfd50: move $v0, $zero
    v0 = 1;                                                     // 0x006bfd54: addiu $v0, $zero, 1
label_0x6bfd58:
    if (s0 != v0) goto label_0x6c0420;                          // 0x006bfd58: bne $s0, $v0, 0x6c0420
    v0 = 1;                                                     // 0x006bfd5c: addiu $v0, $zero, 1
    goto label_0x6c0428;                                        // 0x006bfd60: b 0x6c0428
    /* nop */                                                   // 0x006bfd64: nop 
label_0x6bfd68:
    at = 0x39 << 16;                                            // 0x006bfd68: lui $at, 0x39
    v0 = 4;                                                     // 0x006bfd6c: addiu $v0, $zero, 4
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bfd70: lbu $v1, -0x51ce($at)
    if (v1 == v0) goto label_0x6bfe24;                          // 0x006bfd74: beq $v1, $v0, 0x6bfe24
    /* nop */                                                   // 0x006bfd78: nop 
    v0 = *(uint8_t*)((a2) + 5);                                 // 0x006bfd7c: lbu $v0, 5($a2)
    a1 = a2 + 0x12;                                             // 0x006bfd80: addiu $a1, $a2, 0x12
    v0 = v0 + a2;                                               // 0x006bfd84: addu $v0, $v0, $a2
    a2 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bfd88: lbu $a2, 0x3109($v0)
    func_006beb40();  // 6beb40                                 // 0x006bfd8c: jal 0x6beb40
    a0 = s3;                                                    // 0x006bfd90: move $a0, $s3
    v1 = 1;                                                     // 0x006bfd94: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bfdbc;                          // 0x006bfd98: bne $v0, $v1, 0x6bfdbc
    /* nop */                                                   // 0x006bfd9c: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bfda0: jal 0x1b7fd0
    /* nop */                                                   // 0x006bfda4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfda8: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bfdac: lui $at, 0x39
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x006bfdb0: lbu $v0, 0x12($v0)
    goto label_0x6bfe44;                                        // 0x006bfdb4: b 0x6bfe44
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006bfdb8: sb $v0, -0x51ce($at)
label_0x6bfdbc:
    v0 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006bfdbc: lhu $v0, 0x32c0($s3)
    v0 = v0 & 2;                                                // 0x006bfdc0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6bfe44;                           // 0x006bfdc4: beqz $v0, 0x6bfe44
    /* nop */                                                   // 0x006bfdc8: nop 
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006bfdcc: lbu $v1, 0xbb0($s2)
    v0 = 2;                                                     // 0x006bfdd0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6bfe44;                          // 0x006bfdd4: beq $v1, $v0, 0x6bfe44
    /* nop */                                                   // 0x006bfdd8: nop 
    a0 = 4;                                                     // 0x006bfddc: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x6bfe44;                          // 0x006bfde0: beq $v1, $a0, 0x6bfe44
    /* nop */                                                   // 0x006bfde4: nop 
    v0 = 5;                                                     // 0x006bfde8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6bfe44;                          // 0x006bfdec: beq $v1, $v0, 0x6bfe44
    /* nop */                                                   // 0x006bfdf0: nop 
    at = 0x39 << 16;                                            // 0x006bfdf4: lui $at, 0x39
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bfdf8: lbu $v1, -0x51ce($at)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006bfdfc: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6bfe44;                           // 0x006bfe00: bnez $v0, 0x6bfe44
    /* nop */                                                   // 0x006bfe04: nop 
    if (s1 != v1) goto label_0x6bfe44;                          // 0x006bfe08: bne $s1, $v1, 0x6bfe44
    /* nop */                                                   // 0x006bfe0c: nop 
    at = 0x39 << 16;                                            // 0x006bfe10: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006bfe14: jal 0x1b7fd0
    g_0038ae32 = a0;  // Global at 0x0038ae32                   // 0x006bfe18: sb $a0, -0x51ce($at)
    goto label_0x6bfe48;                                        // 0x006bfe1c: b 0x6bfe48
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfe20: lw $v0, -0x5ec4($gp)
label_0x6bfe24:
    v0 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006bfe24: lhu $v0, 0x32c0($s3)
    v0 = v0 & 1;                                                // 0x006bfe28: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6bfe44;                           // 0x006bfe2c: beqz $v0, 0x6bfe44
    /* nop */                                                   // 0x006bfe30: nop 
    v0 = v1 + -1;                                               // 0x006bfe34: addiu $v0, $v1, -1
    at = 0x39 << 16;                                            // 0x006bfe38: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006bfe3c: jal 0x1b7fd0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006bfe40: sb $v0, -0x51ce($at)
label_0x6bfe44:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfe44: lw $v0, -0x5ec4($gp)
label_0x6bfe48:
    at = 0x39 << 16;                                            // 0x006bfe48: lui $at, 0x39
    a0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bfe4c: lbu $a0, -0x51ce($at)
    a3 = 0;                                                     // 0x006bfe50: move $a3, $zero
    t0 = 1;                                                     // 0x006bfe54: addiu $t0, $zero, 1
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006bfe58: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006bfe5c: jal 0x6be460
    a1 = v0 + 0x12;                                             // 0x006bfe60: addiu $a1, $v0, 0x12
    at = 0x39 << 16;                                            // 0x006bfe64: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006bfe68: lbu $v0, -0x51ce($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x006bfe6c: slti $at, $v0, 4
    if (at == 0) goto label_0x6bfec4;                           // 0x006bfe70: beqz $at, 0x6bfec4
    /* nop */                                                   // 0x006bfe74: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfe78: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006bfe7c: lui $at, 0x76
    a3 = *(uint8_t*)((v1) + 5);                                 // 0x006bfe80: lbu $a3, 5($v1)
    a1 = *(uint8_t*)((v1) + 0x12);                              // 0x006bfe84: lbu $a1, 0x12($v1)
    a0 = a3 << 3;                                               // 0x006bfe88: sll $a0, $a3, 3
    a2 = a0 - a3;                                               // 0x006bfe8c: subu $a2, $a0, $a3
    a0 = a1 << 3;                                               // 0x006bfe90: sll $a0, $a1, 3
    a2 = a2 << 3;                                               // 0x006bfe94: sll $a2, $a2, 3
    a0 = a0 + a1;                                               // 0x006bfe98: addu $a0, $a0, $a1
    a2 = a2 + a3;                                               // 0x006bfe9c: addu $a2, $a2, $a3
    a0 = a0 << 1;                                               // 0x006bfea0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006bfea4: addu $a0, $a0, $a1
    a1 = a2 << 5;                                               // 0x006bfea8: sll $a1, $a2, 5
    a0 = a0 << 3;                                               // 0x006bfeac: sll $a0, $a0, 3
    a1 = v1 + a1;                                               // 0x006bfeb0: addu $a1, $v1, $a1
    a0 = a1 + a0;                                               // 0x006bfeb4: addu $a0, $a1, $a0
    a0 = a0 + 0x20;                                             // 0x006bfeb8: addiu $a0, $a0, 0x20
    goto label_0x6bfef4;                                        // 0x006bfebc: b 0x6bfef4
    g_007671f8 = a0;  // Global at 0x007671f8                   // 0x006bfec0: sw $a0, 0x71f8($at)
label_0x6bfec4:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bfec4: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006bfec8: lui $at, 0x76
    a0 = *(uint8_t*)((v1) + 0x12);                              // 0x006bfecc: lbu $a0, 0x12($v1)
    a1 = a0 + -4;                                               // 0x006bfed0: addiu $a1, $a0, -4
    a0 = a1 << 3;                                               // 0x006bfed4: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006bfed8: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006bfedc: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006bfee0: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006bfee4: sll $a0, $a0, 3
    a0 = v1 + a0;                                               // 0x006bfee8: addu $a0, $v1, $a0
    a0 = a0 + 0x1d38;                                           // 0x006bfeec: addiu $a0, $a0, 0x1d38
    g_007671f8 = a0;  // Global at 0x007671f8                   // 0x006bfef0: sw $a0, 0x71f8($at)
label_0x6bfef4:
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006bfef4: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6c01d4;                           // 0x006bfef8: bnez $v0, 0x6c01d4
    /* nop */                                                   // 0x006bfefc: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006bff00: lbu $a0, 0xbb0($s2)
    v0 = (a0 < 6) ? 1 : 0;                                      // 0x006bff04: slti $v0, $a0, 6
    if (v0 != 0) goto label_0x6c01d4;                           // 0x006bff08: bnez $v0, 0x6c01d4
    /* nop */                                                   // 0x006bff0c: nop 
    a1 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006bff10: lhu $a1, 0x32c0($s3)
    v0 = a1 & 0x20;                                             // 0x006bff14: andi $v0, $a1, 0x20
    if (v0 == 0) goto label_0x6c0210;                           // 0x006bff18: beqz $v0, 0x6c0210
    v0 = a1 & 0x10;                                             // 0x006bff1c: andi $v0, $a1, 0x10
    v0 = 6;                                                     // 0x006bff20: addiu $v0, $zero, 6
    if (a0 != v0) goto label_0x6c0020;                          // 0x006bff24: bne $a0, $v0, 0x6c0020
    /* nop */                                                   // 0x006bff28: nop 
    at = 0x39 << 16;                                            // 0x006bff2c: lui $at, 0x39
    v0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x006bff30: lbu $v0, 0xc8c($s2)
    a0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bff34: lbu $a0, -0x51d0($at)
    a0 = a0 + s2;                                               // 0x006bff38: addu $a0, $a0, $s2
    a1 = *(uint8_t*)((a0) + 0xc94);                             // 0x006bff3c: lbu $a1, 0xc94($a0)
    if (a1 != v0) goto label_0x6bff68;                          // 0x006bff40: bne $a1, $v0, 0x6bff68
    a2 = 0;                                                     // 0x006bff44: move $a2, $zero
    v0 = 1;                                                     // 0x006bff48: addiu $v0, $zero, 1
    func_006c9460();  // 6c9460                                 // 0x006bff4c: jal 0x6c9460
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006bff50: sb $v0, 0x3038($v1)
    func_001b7fe0();  // 1b7fe0                                 // 0x006bff54: jal 0x1b7fe0
    /* nop */                                                   // 0x006bff58: nop 
    goto label_0x6c0448;                                        // 0x006bff5c: b 0x6c0448
    v0 = 1;                                                     // 0x006bff60: addiu $v0, $zero, 1
    a2 = 0;                                                     // 0x006bff64: move $a2, $zero
label_0x6bff68:
    goto label_0x6bff8c;                                        // 0x006bff68: b 0x6bff8c
    a0 = 0;                                                     // 0x006bff6c: move $a0, $zero
    v0 = s2 + a2;                                               // 0x006bff70: addu $v0, $s2, $a2
label_0x6bff74:
    v0 = *(uint8_t*)((v0) + 0xc99);                             // 0x006bff74: lbu $v0, 0xc99($v0)
    if (v0 != 0) goto label_0x6bff88;                           // 0x006bff78: bnez $v0, 0x6bff88
    /* nop */                                                   // 0x006bff7c: nop 
    goto label_0x6bff98;                                        // 0x006bff80: b 0x6bff98
    a0 = a0 + 1;                                                // 0x006bff84: addiu $a0, $a0, 1
label_0x6bff88:
    a2 = a2 + 1;                                                // 0x006bff88: addiu $a2, $a2, 1
label_0x6bff8c:
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006bff8c: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6bff74;                           // 0x006bff90: bnez $v0, 0x6bff74
    v0 = s2 + a2;                                               // 0x006bff94: addu $v0, $s2, $a2
label_0x6bff98:
    if (a0 != 0) goto label_0x6bffc0;                           // 0x006bff98: bnez $a0, 0x6bffc0
    v0 = a2 + s2;                                               // 0x006bff9c: addu $v0, $a2, $s2
    v0 = 1;                                                     // 0x006bffa0: addiu $v0, $zero, 1
    func_006c9460();  // 6c9460                                 // 0x006bffa4: jal 0x6c9460
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006bffa8: sb $v0, 0x3038($v1)
    func_001b7fe0();  // 1b7fe0                                 // 0x006bffac: jal 0x1b7fe0
    /* nop */                                                   // 0x006bffb0: nop 
    goto label_0x6c0448;                                        // 0x006bffb4: b 0x6c0448
    v0 = 1;                                                     // 0x006bffb8: addiu $v0, $zero, 1
    v0 = a2 + s2;                                               // 0x006bffbc: addu $v0, $a2, $s2
label_0x6bffc0:
    at = 0x39 << 16;                                            // 0x006bffc0: lui $at, 0x39
    *(uint8_t*)((v0) + 0xc99) = a1;                             // 0x006bffc4: sb $a1, 0xc99($v0)
    a0 = s2;                                                    // 0x006bffc8: move $a0, $s2
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bffcc: lbu $v0, -0x51d0($at)
    v0 = v0 + s2;                                               // 0x006bffd0: addu $v0, $v0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x006bffd4: jal 0x5c5f40
    *(uint8_t*)((v0) + 0xc94) = 0;                              // 0x006bffd8: sb $zero, 0xc94($v0)
    func_006c9500();  // 6c9500                                 // 0x006bffdc: jal 0x6c9500
    a0 = s2;                                                    // 0x006bffe0: move $a0, $s2
    v0 = *(uint16_t*)((s2) + 0xd96);                            // 0x006bffe4: lhu $v0, 0xd96($s2)
    if (v0 == 0) goto label_0x6c0000;                           // 0x006bffe8: beqz $v0, 0x6c0000
    /* nop */                                                   // 0x006bffec: nop 
    a0 = s2;                                                    // 0x006bfff0: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x006bfff4: jal 0x65d140
    a1 = 7;                                                     // 0x006bfff8: addiu $a1, $zero, 7
    *(uint16_t*)((s2) + 0xd96) = 0;                             // 0x006bfffc: sh $zero, 0xd96($s2)
label_0x6c0000:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0000: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c0004: addiu $v1, $zero, 1
    func_006c9460();  // 6c9460                                 // 0x006c0008: jal 0x6c9460
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c000c: sb $v1, 0x3038($v0)
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0010: jal 0x1b7fb0
    /* nop */                                                   // 0x006c0014: nop 
    goto label_0x6c0428;                                        // 0x006c0018: b 0x6c0428
    /* nop */                                                   // 0x006c001c: nop 
label_0x6c0020:
    t0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0020: lw $t0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c0024: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c0028: lbu $v0, -0x51d0($at)
    a0 = 0x12e;                                                 // 0x006c002c: addiu $a0, $zero, 0x12e
    a3 = *(uint8_t*)((t0) + 5);                                 // 0x006c0030: lbu $a3, 5($t0)
    a1 = v0 << 3;                                               // 0x006c0034: sll $a1, $v0, 3
    a1 = a1 + v0;                                               // 0x006c0038: addu $a1, $a1, $v0
    a1 = a1 << 1;                                               // 0x006c003c: sll $a1, $a1, 1
    a1 = a1 + v0;                                               // 0x006c0040: addu $a1, $a1, $v0
    a1 = a1 << 3;                                               // 0x006c0044: sll $a1, $a1, 3
    a2 = a3 << 3;                                               // 0x006c0048: sll $a2, $a3, 3
    a2 = a2 - a3;                                               // 0x006c004c: subu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x006c0050: sll $a2, $a2, 3
    a2 = a2 + a3;                                               // 0x006c0054: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x006c0058: sll $a2, $a2, 5
    a2 = a2 + t0;                                               // 0x006c005c: addu $a2, $a2, $t0
    a1 = a1 + a2;                                               // 0x006c0060: addu $a1, $a1, $a2
    a1 = *(uint16_t*)((a1) + 0x22);                             // 0x006c0064: lhu $a1, 0x22($a1)
    if (a1 == a0) goto label_0x6c0180;                          // 0x006c0068: beq $a1, $a0, 0x6c0180
label_0x6c006c:
    a2 = 0x12;                                                  // 0x006c006c: addiu $a2, $zero, 0x12
    a0 = 0x12d;                                                 // 0x006c0070: addiu $a0, $zero, 0x12d
    if (a1 == a0) goto label_0x6c013c;                          // 0x006c0074: beq $a1, $a0, 0x6c013c
    a2 = 9;                                                     // 0x006c0078: addiu $a2, $zero, 9
    a0 = 0x12c;                                                 // 0x006c007c: addiu $a0, $zero, 0x12c
    if (a1 == a0) goto label_0x6c0094;                          // 0x006c0080: beq $a1, $a0, 0x6c0094
    a2 = 0;                                                     // 0x006c0084: move $a2, $zero
    goto label_0x6c01bc;                                        // 0x006c0088: b 0x6c01bc
    v0 = 1;                                                     // 0x006c008c: addiu $v0, $zero, 1
    a2 = 0;                                                     // 0x006c0090: move $a2, $zero
label_0x6c0094:
    goto label_0x6c00b8;                                        // 0x006c0094: b 0x6c00b8
    a1 = 0;                                                     // 0x006c0098: move $a1, $zero
    a0 = s2 + a2;                                               // 0x006c009c: addu $a0, $s2, $a2
label_0x6c00a0:
    a0 = *(uint8_t*)((a0) + 0xc99);                             // 0x006c00a0: lbu $a0, 0xc99($a0)
    if (a0 != 0) goto label_0x6c00b4;                           // 0x006c00a4: bnez $a0, 0x6c00b4
    /* nop */                                                   // 0x006c00a8: nop 
    goto label_0x6c00c4;                                        // 0x006c00ac: b 0x6c00c4
    a1 = a1 + 1;                                                // 0x006c00b0: addiu $a1, $a1, 1
label_0x6c00b4:
    a2 = a2 + 1;                                                // 0x006c00b4: addiu $a2, $a2, 1
label_0x6c00b8:
    a0 = (a2 < 3) ? 1 : 0;                                      // 0x006c00b8: slti $a0, $a2, 3
    if (a0 != 0) goto label_0x6c00a0;                           // 0x006c00bc: bnez $a0, 0x6c00a0
    a0 = s2 + a2;                                               // 0x006c00c0: addu $a0, $s2, $a2
label_0x6c00c4:
    if (a1 == 0) goto label_0x6c01b8;                           // 0x006c00c4: beqz $a1, 0x6c01b8
    /* nop */                                                   // 0x006c00c8: nop 
label_0x6c00cc:
    v1 = v0 + s2;                                               // 0x006c00cc: addu $v1, $v0, $s2
    at = 0x39 << 16;                                            // 0x006c00d0: lui $at, 0x39
    v1 = *(uint8_t*)((v1) + 0xc94);                             // 0x006c00d4: lbu $v1, 0xc94($v1)
    v0 = a2 + s2;                                               // 0x006c00d8: addu $v0, $a2, $s2
    a0 = s2;                                                    // 0x006c00dc: move $a0, $s2
    *(uint8_t*)((v0) + 0xc99) = v1;                             // 0x006c00e0: sb $v1, 0xc99($v0)
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c00e4: lbu $v0, -0x51d0($at)
    v0 = v0 + s2;                                               // 0x006c00e8: addu $v0, $v0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x006c00ec: jal 0x5c5f40
    *(uint8_t*)((v0) + 0xc94) = 0;                              // 0x006c00f0: sb $zero, 0xc94($v0)
    func_006c9500();  // 6c9500                                 // 0x006c00f4: jal 0x6c9500
    a0 = s2;                                                    // 0x006c00f8: move $a0, $s2
    v0 = *(uint16_t*)((s2) + 0xd96);                            // 0x006c00fc: lhu $v0, 0xd96($s2)
    if (v0 == 0) goto label_0x6c0118;                           // 0x006c0100: beqz $v0, 0x6c0118
    /* nop */                                                   // 0x006c0104: nop 
    a0 = s2;                                                    // 0x006c0108: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x006c010c: jal 0x65d140
    a1 = 7;                                                     // 0x006c0110: addiu $a1, $zero, 7
    *(uint16_t*)((s2) + 0xd96) = 0;                             // 0x006c0114: sh $zero, 0xd96($s2)
label_0x6c0118:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0118: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c011c: addiu $v1, $zero, 1
    func_006c9460();  // 6c9460                                 // 0x006c0120: jal 0x6c9460
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0124: sb $v1, 0x3038($v0)
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0128: jal 0x1b7fb0
    /* nop */                                                   // 0x006c012c: nop 
    goto label_0x6c0428;                                        // 0x006c0130: b 0x6c0428
    /* nop */                                                   // 0x006c0134: nop 
    a2 = 9;                                                     // 0x006c0138: addiu $a2, $zero, 9
label_0x6c013c:
    goto label_0x6c0160;                                        // 0x006c013c: b 0x6c0160
    a1 = 0;                                                     // 0x006c0140: move $a1, $zero
    a0 = s2 + a2;                                               // 0x006c0144: addu $a0, $s2, $a2
label_0x6c0148:
    a0 = *(uint8_t*)((a0) + 0xc99);                             // 0x006c0148: lbu $a0, 0xc99($a0)
    if (a0 != 0) goto label_0x6c015c;                           // 0x006c014c: bnez $a0, 0x6c015c
    /* nop */                                                   // 0x006c0150: nop 
    goto label_0x6c016c;                                        // 0x006c0154: b 0x6c016c
    a1 = a1 + 1;                                                // 0x006c0158: addiu $a1, $a1, 1
label_0x6c015c:
    a2 = a2 + 1;                                                // 0x006c015c: addiu $a2, $a2, 1
label_0x6c0160:
    a0 = (a2 < 0xc) ? 1 : 0;                                    // 0x006c0160: slti $a0, $a2, 0xc
    if (a0 != 0) goto label_0x6c0148;                           // 0x006c0164: bnez $a0, 0x6c0148
    a0 = s2 + a2;                                               // 0x006c0168: addu $a0, $s2, $a2
label_0x6c016c:
    if (a1 != 0) goto label_0x6c00cc;                           // 0x006c016c: bnez $a1, 0x6c00cc
    /* nop */                                                   // 0x006c0170: nop 
    goto label_0x6c01b8;                                        // 0x006c0174: b 0x6c01b8
    /* nop */                                                   // 0x006c0178: nop 
    a2 = 0x12;                                                  // 0x006c017c: addiu $a2, $zero, 0x12
label_0x6c0180:
    goto label_0x6c01a4;                                        // 0x006c0180: b 0x6c01a4
    a1 = 0;                                                     // 0x006c0184: move $a1, $zero
    a0 = s2 + a2;                                               // 0x006c0188: addu $a0, $s2, $a2
label_0x6c018c:
    a0 = *(uint8_t*)((a0) + 0xc99);                             // 0x006c018c: lbu $a0, 0xc99($a0)
    if (a0 != 0) goto label_0x6c01a0;                           // 0x006c0190: bnez $a0, 0x6c01a0
    /* nop */                                                   // 0x006c0194: nop 
    goto label_0x6c01b0;                                        // 0x006c0198: b 0x6c01b0
    a1 = a1 + 1;                                                // 0x006c019c: addiu $a1, $a1, 1
label_0x6c01a0:
    a2 = a2 + 1;                                                // 0x006c01a0: addiu $a2, $a2, 1
label_0x6c01a4:
    a0 = (a2 < 0x15) ? 1 : 0;                                   // 0x006c01a4: slti $a0, $a2, 0x15
    if (a0 != 0) goto label_0x6c018c;                           // 0x006c01a8: bnez $a0, 0x6c018c
    a0 = s2 + a2;                                               // 0x006c01ac: addu $a0, $s2, $a2
label_0x6c01b0:
    if (a1 != 0) goto label_0x6c00cc;                           // 0x006c01b0: bnez $a1, 0x6c00cc
    /* nop */                                                   // 0x006c01b4: nop 
label_0x6c01b8:
    v0 = 1;                                                     // 0x006c01b8: addiu $v0, $zero, 1
label_0x6c01bc:
    func_006c9460();  // 6c9460                                 // 0x006c01bc: jal 0x6c9460
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c01c0: sb $v0, 0x3038($v1)
    func_001b7fe0();  // 1b7fe0                                 // 0x006c01c4: jal 0x1b7fe0
    /* nop */                                                   // 0x006c01c8: nop 
    goto label_0x6c0428;                                        // 0x006c01cc: b 0x6c0428
    /* nop */                                                   // 0x006c01d0: nop 
label_0x6c01d4:
    a1 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006c01d4: lhu $a1, 0x32c0($s3)
    v0 = a1 & 0x20;                                             // 0x006c01d8: andi $v0, $a1, 0x20
    if (v0 == 0) goto label_0x6c020c;                           // 0x006c01dc: beqz $v0, 0x6c020c
    /* nop */                                                   // 0x006c01e0: nop 
    a0 = *(uint8_t*)((s2) + 0x54b);                             // 0x006c01e4: lbu $a0, 0x54b($s2)
    v0 = 0x1c;                                                  // 0x006c01e8: addiu $v0, $zero, 0x1c
    if (a0 != v0) goto label_0x6c0204;                          // 0x006c01ec: bne $a0, $v0, 0x6c0204
    v0 = 8;                                                     // 0x006c01f0: addiu $v0, $zero, 8
    v0 = 4;                                                     // 0x006c01f4: addiu $v0, $zero, 4
    goto label_0x6c0428;                                        // 0x006c01f8: b 0x6c0428
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c01fc: sb $v0, 0x3038($v1)
    v0 = 8;                                                     // 0x006c0200: addiu $v0, $zero, 8
label_0x6c0204:
    goto label_0x6c0428;                                        // 0x006c0204: b 0x6c0428
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c0208: sb $v0, 0x3038($v1)
label_0x6c020c:
    v0 = a1 & 0x10;                                             // 0x006c020c: andi $v0, $a1, 0x10
label_0x6c0210:
    if (v0 == 0) goto label_0x6c0220;                           // 0x006c0210: beqz $v0, 0x6c0220
    /* nop */                                                   // 0x006c0214: nop 
    v0 = 1;                                                     // 0x006c0218: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c021c: sb $v0, 0x3038($v1)
label_0x6c0220:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0220: lw $a0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c0224: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006c0228: lbu $v0, -0x51cc($at)
    v1 = *(uint8_t*)((a0) + 0x303a);                            // 0x006c022c: lbu $v1, 0x303a($a0)
    if (v1 == v0) goto label_0x6c041c;                          // 0x006c0230: beq $v1, $v0, 0x6c041c
    /* nop */                                                   // 0x006c0234: nop 
    v0 = 1;                                                     // 0x006c0238: addiu $v0, $zero, 1
    goto label_0x6c041c;                                        // 0x006c023c: b 0x6c041c
    *(uint8_t*)((a0) + 0x3038) = v0;                            // 0x006c0240: sb $v0, 0x3038($a0)
label_0x6c0244:
    a0 = 1;                                                     // 0x006c0244: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x6c0270;                          // 0x006c0248: beq $s0, $a0, 0x6c0270
    v1 = 1;                                                     // 0x006c024c: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x006c0250: lbu $v1, 8($s2)
    if (v1 != a0) goto label_0x6c026c;                          // 0x006c0254: bne $v1, $a0, 0x6c026c
    /* nop */                                                   // 0x006c0258: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x006c025c: lbu $a0, 9($s2)
    v1 = 0x24;                                                  // 0x006c0260: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x6c027c;                          // 0x006c0264: beq $a0, $v1, 0x6c027c
    a0 = 0xe;                                                   // 0x006c0268: addiu $a0, $zero, 0xe
label_0x6c026c:
    v1 = 1;                                                     // 0x006c026c: addiu $v1, $zero, 1
label_0x6c0270:
    goto label_0x6c0428;                                        // 0x006c0270: b 0x6c0428
    *(uint8_t*)(v0) = v1;                                       // 0x006c0274: sb $v1, 0($v0)
    a0 = 0xe;                                                   // 0x006c0278: addiu $a0, $zero, 0xe
label_0x6c027c:
    func_001c1710();  // 1c1710                                 // 0x006c027c: jal 0x1c1710
    /* nop */                                                   // 0x006c0280: nop 
    func_001b5090();  // 1b5090                                 // 0x006c0284: jal 0x1b5090
    a0 = v0;                                                    // 0x006c0288: move $a0, $v0
    goto label_0x6c041c;                                        // 0x006c028c: b 0x6c041c
    /* nop */                                                   // 0x006c0290: nop 
label_0x6c0294:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x006c0294: lbu $v1, 8($s2)
    a1 = 1;                                                     // 0x006c0298: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x6c0428;                          // 0x006c029c: bne $v1, $a1, 0x6c0428
    /* nop */                                                   // 0x006c02a0: nop 
    at = 0x39 << 16;                                            // 0x006c02a4: lui $at, 0x39
    v1 = 0xff;                                                  // 0x006c02a8: addiu $v1, $zero, 0xff
    a0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x006c02ac: lbu $a0, -0x51cb($at)
    if (a0 == v1) goto label_0x6c0428;                          // 0x006c02b0: beq $a0, $v1, 0x6c0428
    /* nop */                                                   // 0x006c02b4: nop 
    a0 = *(uint8_t*)((s2) + 0x54b);                             // 0x006c02b8: lbu $a0, 0x54b($s2)
    v1 = 0x17;                                                  // 0x006c02bc: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x6c02dc;                          // 0x006c02c0: beq $a0, $v1, 0x6c02dc
    /* nop */                                                   // 0x006c02c4: nop 
    v1 = 0x1c;                                                  // 0x006c02c8: addiu $v1, $zero, 0x1c
    if (a0 == v1) goto label_0x6c02dc;                          // 0x006c02cc: beq $a0, $v1, 0x6c02dc
    /* nop */                                                   // 0x006c02d0: nop 
    goto label_0x6c0428;                                        // 0x006c02d4: b 0x6c0428
    *(uint8_t*)(v0) = a1;                                       // 0x006c02d8: sb $a1, 0($v0)
label_0x6c02dc:
    func_001c1710();  // 1c1710                                 // 0x006c02dc: jal 0x1c1710
    a0 = 0xf;                                                   // 0x006c02e0: addiu $a0, $zero, 0xf
    func_001b5090();  // 1b5090                                 // 0x006c02e4: jal 0x1b5090
    a0 = v0;                                                    // 0x006c02e8: move $a0, $v0
    goto label_0x6c041c;                                        // 0x006c02ec: b 0x6c041c
    /* nop */                                                   // 0x006c02f0: nop 
label_0x6c02f4:
    v1 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006c02f4: lhu $v1, 0x32c0($s3)
    v1 = v1 & 0x10;                                             // 0x006c02f8: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x6c041c;                           // 0x006c02fc: beqz $v1, 0x6c041c
    /* nop */                                                   // 0x006c0300: nop 
    v1 = 1;                                                     // 0x006c0304: addiu $v1, $zero, 1
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0308: jal 0x1b7fc0
    *(uint8_t*)(v0) = v1;                                       // 0x006c030c: sb $v1, 0($v0)
    goto label_0x6c041c;                                        // 0x006c0310: b 0x6c041c
    /* nop */                                                   // 0x006c0314: nop 
label_0x6c0318:
    v1 = *(uint16_t*)((s3) + 0x32c0);                           // 0x006c0318: lhu $v1, 0x32c0($s3)
    v0 = v1 & 0x20;                                             // 0x006c031c: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6c0388;                           // 0x006c0320: beqz $v0, 0x6c0388
    v0 = v1 & 0x10;                                             // 0x006c0324: andi $v0, $v1, 0x10
    at = 0x39 << 16;                                            // 0x006c0328: lui $at, 0x39
    a0 = 2;                                                     // 0x006c032c: addiu $a0, $zero, 2
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c0330: lbu $v0, -0x51d0($at)
    a1 = s2;                                                    // 0x006c0334: move $a1, $s2
    v0 = s2 + v0;                                               // 0x006c0338: addu $v0, $s2, $v0
    func_006c9490();  // 6c9490                                 // 0x006c033c: jal 0x6c9490
    a2 = v0 + 0xc94;                                            // 0x006c0340: addiu $a2, $v0, 0xc94
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0344: jal 0x1b7fb0
    /* nop */                                                   // 0x006c0348: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c034c: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c0350: addiu $v1, $zero, 1
    *(uint16_t*)((v0) + 0x3048) = v1;                           // 0x006c0354: sh $v1, 0x3048($v0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0358: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 0x303d);                            // 0x006c035c: lbu $v0, 0x303d($v1)
    if (v0 != 0) goto label_0x6c0378;                           // 0x006c0360: bnez $v0, 0x6c0378
    v0 = 1;                                                     // 0x006c0364: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((v1) + 0x3038);                            // 0x006c0368: lbu $v0, 0x3038($v1)
    v0 = v0 + 1;                                                // 0x006c036c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c0370: sb $v0, 0x3038($v1)
    v0 = 1;                                                     // 0x006c0374: addiu $v0, $zero, 1
label_0x6c0378:
    at = 0x39 << 16;                                            // 0x006c0378: lui $at, 0x39
    goto label_0x6c041c;                                        // 0x006c037c: b 0x6c041c
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c0380: sb $v0, -0x51cc($at)
    v0 = v1 & 0x10;                                             // 0x006c0384: andi $v0, $v1, 0x10
label_0x6c0388:
    if (v0 == 0) goto label_0x6c041c;                           // 0x006c0388: beqz $v0, 0x6c041c
    /* nop */                                                   // 0x006c038c: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0390: jal 0x1b7fc0
    /* nop */                                                   // 0x006c0394: nop 
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0398: lw $a0, -0x5ec4($gp)
    v0 = 1;                                                     // 0x006c039c: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x006c03a0: lui $at, 0x39
    v1 = *(uint8_t*)((a0) + 0x3038);                            // 0x006c03a4: lbu $v1, 0x3038($a0)
    v1 = v1 + 1;                                                // 0x006c03a8: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x3038) = v1;                            // 0x006c03ac: sb $v1, 0x3038($a0)
    goto label_0x6c041c;                                        // 0x006c03b0: b 0x6c041c
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c03b4: sb $v0, -0x51cc($at)
label_0x6c03b8:
    v1 = 1;                                                     // 0x006c03b8: addiu $v1, $zero, 1
    goto label_0x6c041c;                                        // 0x006c03bc: b 0x6c041c
    *(uint8_t*)(v0) = v1;                                       // 0x006c03c0: sb $v1, 0($v0)
label_0x6c03c4:
    at = (a1 < 5) ? 1 : 0;                                      // 0x006c03c4: slti $at, $a1, 5
    if (at == 0) goto label_0x6c03fc;                           // 0x006c03c8: beqz $at, 0x6c03fc
    /* nop */                                                   // 0x006c03cc: nop 
    func_005c6c30();  // 5c6c30                                 // 0x006c03d0: jal 0x5c6c30
    a0 = s2;                                                    // 0x006c03d4: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x006c03d8: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x006c03dc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c0448;                          // 0x006c03e0: bne $v1, $v0, 0x6c0448
    /* nop */                                                   // 0x006c03e4: nop 
    at = 0x39 << 16;                                            // 0x006c03e8: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006c03ec: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006c03f0: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006c03f4: lui $at, 0x39
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c03f8: sb $v0, -0x51cc($at)
label_0x6c03fc:
    at = 0x39 << 16;                                            // 0x006c03fc: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006c0400: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006c0404: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006c0408: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006c040c: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c0410: sb $v0, -0x51cc($at)
    goto label_0x6c0448;                                        // 0x006c0414: b 0x6c0448
    v0 = 0;                                                     // 0x006c0418: move $v0, $zero
label_0x6c041c:
    v0 = 1;                                                     // 0x006c041c: addiu $v0, $zero, 1
label_0x6c0420:
    goto label_0x6c0448;                                        // 0x006c0420: b 0x6c0448
    /* nop */                                                   // 0x006c0424: nop 
label_0x6c0428:
    at = 0x76 << 16;                                            // 0x006c0428: lui $at, 0x76
    func_006c9460();  // 6c9460                                 // 0x006c042c: jal 0x6c9460
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c0430: sb $zero, 0x7213($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0434: lw $v1, -0x5ec4($gp)
    v0 = 0;                                                     // 0x006c0438: move $v0, $zero
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006c043c: sb $zero, 1($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0440: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c0444: sh $zero, 0x3046($v1)
label_0x6c0448:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c0448: ld $ra, 0x60($sp)
label_0x6c044c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c044c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c0450: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c0454: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c0458: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c045c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c0460: lq $s0, 0($sp)
    return;                                                     // 0x006c0464: jr $ra
    sp = sp + 0x70;                                             // 0x006c0468: addiu $sp, $sp, 0x70
}