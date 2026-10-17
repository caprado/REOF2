void func_0054d5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d5a0: addiu $sp, $sp, -0x20
    v1 = -1;                                                    // 0x0054d5a4: addiu $v1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x0054d5a8: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x0054d5ac: sd $a0, 0x10($sp)
    a0 = *(int8_t*)((sp) + 0x10);                               // 0x0054d5b0: lb $a0, 0x10($sp)
    if (a0 == v1) goto label_0x54d794;                          // 0x0054d5b4: beq $a0, $v1, 0x54d794
    a1 = *(int8_t*)((sp) + 0x11);                               // 0x0054d5b8: lb $a1, 0x11($sp)
    a2 = (int64_t)a1 << 0x38;                                   // 0x0054d5bc: dsll32 $a2, $a1, 0x18
    v1 = 0xc;                                                   // 0x0054d5c0: addiu $v1, $zero, 0xc
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0054d5c4: dsra32 $a2, $a2, 0x18
    if (a2 == v1) goto label_0x54d71c;                          // 0x0054d5c8: beq $a2, $v1, 0x54d71c
    a0 = sp + 0x1c;                                             // 0x0054d5cc: addiu $a0, $sp, 0x1c
    if (a2 == 0) goto label_0x54d704;                           // 0x0054d5d0: beqz $a2, 0x54d704
    a0 = 5;                                                     // 0x0054d5d4: addiu $a0, $zero, 5
    a1 = 3;                                                     // 0x0054d5d8: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x54d6f0;                          // 0x0054d5dc: beq $a2, $a1, 0x54d6f0
    at = 0x63 << 16;                                            // 0x0054d5e0: lui $at, 0x63
    v1 = 5;                                                     // 0x0054d5e4: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x54d6dc;                          // 0x0054d5e8: beq $a2, $v1, 0x54d6dc
    at = 0x63 << 16;                                            // 0x0054d5ec: lui $at, 0x63
    a0 = 2;                                                     // 0x0054d5f0: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x54d680;                          // 0x0054d5f4: beq $a2, $a0, 0x54d680
    v1 = 1;                                                     // 0x0054d5f8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x54d638;                          // 0x0054d5fc: beq $a2, $v1, 0x54d638
    at = 0x87 << 16;                                            // 0x0054d600: lui $at, 0x87
    v1 = 4;                                                     // 0x0054d604: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x54d618;                          // 0x0054d608: beq $a2, $v1, 0x54d618
    at = 0x63 << 16;                                            // 0x0054d60c: lui $at, 0x63
    goto label_0x54d830;                                        // 0x0054d610: b 0x54d830
    ra = *(int64_t*)(sp);                                       // 0x0054d614: ld $ra, 0($sp)
label_0x54d618:
    g_0062ddfe = a0;  // Global at 0x0062ddfe                   // 0x0054d618: sb $a0, -0x2202($at)
    a0 = 0x63 << 16;                                            // 0x0054d61c: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x0054d620: lui $at, 0x63
    a0 = 0x0063449c;  // a0 + 0x449c                            // 0x0054d624: addiu $a0, $a0, 0x449c
    func_005561b0();  // 5561b0                                 // 0x0054d628: jal 0x5561b0
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d62c: sb $zero, -0x2201($at)
    goto label_0x54d82c;                                        // 0x0054d630: b 0x54d82c
    /* nop */                                                   // 0x0054d634: nop 
label_0x54d638:
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054d638: lbu $v1, -0x42ab($at)
    if (v1 != 0) goto label_0x54d660;                           // 0x0054d63c: bnez $v1, 0x54d660
    /* nop */                                                   // 0x0054d640: nop 
    at = 0x63 << 16;                                            // 0x0054d644: lui $at, 0x63
    g_0062ddfe = a1;  // Global at 0x0062ddfe                   // 0x0054d648: sb $a1, -0x2202($at)
    at = 0x63 << 16;                                            // 0x0054d64c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d650: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x0054d654: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d658: b 0x54d82c
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054d65c: sb $zero, -0x2200($at)
label_0x54d660:
    at = 0x63 << 16;                                            // 0x0054d660: lui $at, 0x63
    v1 = 7;                                                     // 0x0054d664: addiu $v1, $zero, 7
    g_0062ddfe = a1;  // Global at 0x0062ddfe                   // 0x0054d668: sb $a1, -0x2202($at)
    at = 0x63 << 16;                                            // 0x0054d66c: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d670: sb $v1, -0x2201($at)
    at = 0x63 << 16;                                            // 0x0054d674: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d678: b 0x54d82c
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054d67c: sb $zero, -0x2200($at)
label_0x54d680:
    a0 = 0x63 << 16;                                            // 0x0054d680: lui $a0, 0x63
    func_00555d10();  // 555d10                                 // 0x0054d684: jal 0x555d10
    a0 = 0x0062fa14;  // a0 + -0x5ec                            // 0x0054d688: addiu $a0, $a0, -0x5ec
    a0 = 0x63 << 16;                                            // 0x0054d68c: lui $a0, 0x63
    func_00555d40();  // 555d40                                 // 0x0054d690: jal 0x555d40
    a0 = 0x0062fa1c;  // a0 + -0x5e4                            // 0x0054d694: addiu $a0, $a0, -0x5e4
    a0 = 0x63 << 16;                                            // 0x0054d698: lui $a0, 0x63
    func_00555d70();  // 555d70                                 // 0x0054d69c: jal 0x555d70
    a0 = 0x0062fa30;  // a0 + -0x5d0                            // 0x0054d6a0: addiu $a0, $a0, -0x5d0
    a0 = 0x87 << 16;                                            // 0x0054d6a4: lui $a0, 0x87
    a1 = 0x63 << 16;                                            // 0x0054d6a8: lui $a1, 0x63
    a0 = 0x0086bdd0;  // a0 + -0x4230                           // 0x0054d6ac: addiu $a0, $a0, -0x4230
    a1 = 0x0062fa14;  // a1 + -0x5ec                            // 0x0054d6b0: addiu $a1, $a1, -0x5ec
    func_00107ab8();  // 107ab8                                 // 0x0054d6b4: jal 0x107ab8
    a2 = 8;                                                     // 0x0054d6b8: addiu $a2, $zero, 8
    a0 = 0x87 << 16;                                            // 0x0054d6bc: lui $a0, 0x87
    a1 = 0x63 << 16;                                            // 0x0054d6c0: lui $a1, 0x63
    a0 = 0x0086bdd8;  // a0 + -0x4228                           // 0x0054d6c4: addiu $a0, $a0, -0x4228
    a1 = 0x0062fa1c;  // a1 + -0x5e4                            // 0x0054d6c8: addiu $a1, $a1, -0x5e4
    func_00107ab8();  // 107ab8                                 // 0x0054d6cc: jal 0x107ab8
    a2 = 0x11;                                                  // 0x0054d6d0: addiu $a2, $zero, 0x11
    goto label_0x54d82c;                                        // 0x0054d6d4: b 0x54d82c
    /* nop */                                                   // 0x0054d6d8: nop 
label_0x54d6dc:
    v1 = 1;                                                     // 0x0054d6dc: addiu $v1, $zero, 1
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d6e0: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x0054d6e4: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d6e8: b 0x54d82c
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x0054d6ec: sb $v1, -0x2202($at)
label_0x54d6f0:
    v1 = 8;                                                     // 0x0054d6f0: addiu $v1, $zero, 8
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d6f4: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x0054d6f8: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d6fc: b 0x54d82c
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x0054d700: sb $v1, -0x2202($at)
label_0x54d704:
    at = 0x63 << 16;                                            // 0x0054d704: lui $at, 0x63
    g_0062ddfe = a0;  // Global at 0x0062ddfe                   // 0x0054d708: sb $a0, -0x2202($at)
    v1 = 1;                                                     // 0x0054d70c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054d710: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d714: b 0x54d82c
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d718: sb $v1, -0x2201($at)
label_0x54d71c:
    func_00557750();  // 557750                                 // 0x0054d71c: jal 0x557750
    /* nop */                                                   // 0x0054d720: nop 
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x0054d724: lw $v1, 0x1c($sp)
    at = 0x63 << 16;                                            // 0x0054d728: lui $at, 0x63
    v0 = v1 << 4;                                               // 0x0054d72c: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x0054d730: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0054d734: sll $v0, $v0, 1
    g_0062e348 = v0;  // Global at 0x0062e348                   // 0x0054d738: sw $v0, -0x1cb8($at)
    at = 0x63 << 16;                                            // 0x0054d73c: lui $at, 0x63
    v0 = g_0062e348;  // Global at 0x0062e348                   // 0x0054d740: lw $v0, -0x1cb8($at)
    if (v0 >= 0) goto label_0x54d754;                           // 0x0054d744: bgez $v0, 0x54d754
    a0 = 0x63 << 16;                                            // 0x0054d748: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x0054d74c: lui $at, 0x63
    g_0062e348 = 0;  // Global at 0x0062e348                    // 0x0054d750: sw $zero, -0x1cb8($at)
label_0x54d754:
    func_005b6400();  // 5b6400                                 // 0x0054d754: jal 0x5b6400
    a0 = 0x0062e344;  // a0 + -0x1cbc                           // 0x0054d758: addiu $a0, $a0, -0x1cbc
    func_00557760();  // 557760                                 // 0x0054d75c: jal 0x557760
    a0 = sp + 0x1c;                                             // 0x0054d760: addiu $a0, $sp, 0x1c
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x0054d764: lw $a0, 0x1c($sp)
    at = 0x63 << 16;                                            // 0x0054d768: lui $at, 0x63
    v1 = a0 << 4;                                               // 0x0054d76c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0054d770: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0054d774: sll $v1, $v1, 1
    g_0062e34c = v1;  // Global at 0x0062e34c                   // 0x0054d778: sw $v1, -0x1cb4($at)
    at = 0x63 << 16;                                            // 0x0054d77c: lui $at, 0x63
    v1 = g_0062e34c;  // Global at 0x0062e34c                   // 0x0054d780: lw $v1, -0x1cb4($at)
    if (v1 >= 0) goto label_0x54d82c;                           // 0x0054d784: bgez $v1, 0x54d82c
    at = 0x63 << 16;                                            // 0x0054d788: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d78c: b 0x54d82c
    g_0062e34c = 0;  // Global at 0x0062e34c                    // 0x0054d790: sw $zero, -0x1cb4($at)
label_0x54d794:
    a0 = (int64_t)a1 << 0x38;                                   // 0x0054d794: dsll32 $a0, $a1, 0x18
    v1 = 9;                                                     // 0x0054d798: addiu $v1, $zero, 9
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054d79c: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x54d824;                          // 0x0054d7a0: beq $a0, $v1, 0x54d824
    v1 = 8;                                                     // 0x0054d7a4: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x54d7f4;                          // 0x0054d7a8: beq $a0, $v1, 0x54d7f4
    at = 0x63 << 16;                                            // 0x0054d7ac: lui $at, 0x63
    v1 = 7;                                                     // 0x0054d7b0: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x54d7c4;                          // 0x0054d7b4: beq $a0, $v1, 0x54d7c4
    at = 0x63 << 16;                                            // 0x0054d7b8: lui $at, 0x63
    goto label_0x54d82c;                                        // 0x0054d7bc: b 0x54d82c
    /* nop */                                                   // 0x0054d7c0: nop 
label_0x54d7c4:
    a0 = 0x63 << 16;                                            // 0x0054d7c4: lui $a0, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d7c8: sb $zero, -0x2201($at)
    v0 = 4;                                                     // 0x0054d7cc: addiu $v0, $zero, 4
    at = 0x63 << 16;                                            // 0x0054d7d0: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054d7d4: addiu $a0, $a0, -0x1c2c
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x0054d7d8: sb $v0, -0x2202($at)
    v0 = 1;                                                     // 0x0054d7dc: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054d7e0: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x0054d7e4: jal 0x5581a0
    g_0062e762 = v0;  // Global at 0x0062e762                   // 0x0054d7e8: sb $v0, -0x189e($at)
    goto label_0x54d82c;                                        // 0x0054d7ec: b 0x54d82c
    /* nop */                                                   // 0x0054d7f0: nop 
label_0x54d7f4:
    a0 = 0x63 << 16;                                            // 0x0054d7f4: lui $a0, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x0054d7f8: sb $zero, -0x2201($at)
    v0 = 4;                                                     // 0x0054d7fc: addiu $v0, $zero, 4
    at = 0x63 << 16;                                            // 0x0054d800: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054d804: addiu $a0, $a0, -0x1c2c
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x0054d808: sb $v0, -0x2202($at)
    v0 = 2;                                                     // 0x0054d80c: addiu $v0, $zero, 2
    at = 0x63 << 16;                                            // 0x0054d810: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x0054d814: jal 0x5581a0
    g_0062e762 = v0;  // Global at 0x0062e762                   // 0x0054d818: sb $v0, -0x189e($at)
    goto label_0x54d82c;                                        // 0x0054d81c: b 0x54d82c
    /* nop */                                                   // 0x0054d820: nop 
label_0x54d824:
    func_005a4c80();  // 5a4c80                                 // 0x0054d824: jal 0x5a4c80
    a0 = 4;                                                     // 0x0054d828: addiu $a0, $zero, 4
label_0x54d82c:
    ra = *(int64_t*)(sp);                                       // 0x0054d82c: ld $ra, 0($sp)
label_0x54d830:
    return;                                                     // 0x0054d830: jr $ra
    sp = sp + 0x20;                                             // 0x0054d834: addiu $sp, $sp, 0x20
}