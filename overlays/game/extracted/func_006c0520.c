void func_006c0520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c0520: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c0524: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c0528: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c052c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c0530: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c0534: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c0538: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c053c: sq $s1, 0x10($sp)
    a0 = 0x12;                                                  // 0x006c0540: addiu $a0, $zero, 0x12
    func_001b4fd0();  // 1b4fd0                                 // 0x006c0544: jal 0x1b4fd0
    *(vec128_t*)(sp) = s0;                                      // 0x006c0548: sq $s0, 0($sp)
    func_001b5040();  // 1b5040                                 // 0x006c054c: jal 0x1b5040
    a0 = 0;                                                     // 0x006c0550: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x006c0554: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c0558: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c055c: ori $a0, $v0, 0x8080
    a0 = 0x9a;                                                  // 0x006c0560: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c0564: jal 0x1b4ff0
    a1 = 0x14a;                                                 // 0x006c0568: addiu $a1, $zero, 0x14a
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c056c: lw $v0, -0x5ec4($gp)
    a0 = 0x48 << 16;                                            // 0x006c0570: lui $a0, 0x48
    s1 = 0x76 << 16;                                            // 0x006c0574: lui $s1, 0x76
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006c0578: addiu $a0, $a0, -0x42d0
    s1 = 0x00767250;  // s1 + 0x7250                            // 0x006c057c: addiu $s1, $s1, 0x7250
    a3 = *(uint8_t*)((v0) + 5);                                 // 0x006c0580: lbu $a3, 5($v0)
    v1 = v0 + 0x3038;                                           // 0x006c0584: addiu $v1, $v0, 0x3038
    a2 = *(uint8_t*)((v0) + 0x3038);                            // 0x006c0588: lbu $a2, 0x3038($v0)
    a1 = a3 << 4;                                               // 0x006c058c: sll $a1, $a3, 4
    a1 = a1 + a3;                                               // 0x006c0590: addu $a1, $a1, $a3
    at = ((unsigned)a2 < (unsigned)0xb) ? 1 : 0;                // 0x006c0594: sltiu $at, $a2, 0xb
    a1 = a1 << 8;                                               // 0x006c0598: sll $a1, $a1, 8
    if (at == 0) goto label_0x6c16dc;                           // 0x006c059c: beqz $at, 0x6c16dc
    s0 = a0 + a1;                                               // 0x006c05a0: addu $s0, $a0, $a1
    a1 = 0x75 << 16;                                            // 0x006c05a4: lui $a1, 0x75
    a0 = a2 << 2;                                               // 0x006c05a8: sll $a0, $a2, 2
    a1 = 0x00755180;  // a1 + 0x5180                            // 0x006c05ac: addiu $a1, $a1, 0x5180
    a0 = a0 + a1;                                               // 0x006c05b0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006c05b4: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c05b8: jr $a0
    /* nop */                                                   // 0x006c05bc: nop 
label_0x6c05c0:
    a0 = a2 + 1;                                                // 0x006c05c0: addiu $a0, $a2, 1
    v0 = 7;                                                     // 0x006c05c4: addiu $v0, $zero, 7
    *(uint8_t*)(v1) = a0;                                       // 0x006c05c8: sb $a0, 0($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c05cc: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x303c) = 0;                             // 0x006c05d0: sb $zero, 0x303c($v1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c05d4: lbu $v1, 0xbb0($s0)
    if (v1 != v0) goto label_0x6c0608;                          // 0x006c05d8: bne $v1, $v0, 0x6c0608
    /* nop */                                                   // 0x006c05dc: nop 
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006c05e0: lbu $v0, 2($s1)
    v1 = 3;                                                     // 0x006c05e4: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x6c0608;                          // 0x006c05e8: bne $v0, $v1, 0x6c0608
    at = 0x76 << 16;                                            // 0x006c05ec: lui $at, 0x76
    v0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c05f0: lw $v0, 0x71f4($at)
    v0 = *(uint8_t*)(v0);                                       // 0x006c05f4: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x6c0608;                           // 0x006c05f8: bnez $v0, 0x6c0608
    /* nop */                                                   // 0x006c05fc: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0600: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x303c) = v1;                            // 0x006c0604: sb $v1, 0x303c($v0)
label_0x6c0608:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0608: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c060c: lui $at, 0x76
    v0 = *(uint8_t*)((v0) + 0x303c);                            // 0x006c0610: lbu $v0, 0x303c($v0)
    goto label_0x6c16dc;                                        // 0x006c0614: b 0x6c16dc
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006c0618: sb $v0, 0x71f2($at)
label_0x6c061c:
    at = 0x76 << 16;                                            // 0x006c061c: lui $at, 0x76
    a1 = 0x74 << 16;                                            // 0x006c0620: lui $a1, 0x74
    a2 = g_00767211;  // Global at 0x00767211                   // 0x006c0624: lbu $a2, 0x7211($at)
    a1 = 0x0073f330;  // a1 + -0xcd0                            // 0x006c0628: addiu $a1, $a1, -0xcd0
    v1 = 0;                                                     // 0x006c062c: move $v1, $zero
    a0 = 0xff;                                                  // 0x006c0630: addiu $a0, $zero, 0xff
    a2 = a2 << 2;                                               // 0x006c0634: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006c0638: addu $a1, $a1, $a2
    t0 = *(int32_t*)(a1);                                       // 0x006c063c: lw $t0, 0($a1)
    goto label_0x6c0650;                                        // 0x006c0640: b 0x6c0650
    a2 = t0;                                                    // 0x006c0644: move $a2, $t0
label_0x6c0648:
    v1 = v1 + 1;                                                // 0x006c0648: addiu $v1, $v1, 1
    a2 = a2 + 1;                                                // 0x006c064c: addiu $a2, $a2, 1
label_0x6c0650:
    a1 = *(uint8_t*)(a2);                                       // 0x006c0650: lbu $a1, 0($a2)
    /* nop */                                                   // 0x006c0654: nop 
    /* nop */                                                   // 0x006c0658: nop 
    if (a1 != a0) goto label_0x6c0648;                          // 0x006c065c: bne $a1, $a0, 0x6c0648
    /* nop */                                                   // 0x006c0660: nop 
    a2 = *(uint8_t*)((v0) + 0x303c);                            // 0x006c0664: lbu $a2, 0x303c($v0)
    a3 = v0 + 0x303c;                                           // 0x006c0668: addiu $a3, $v0, 0x303c
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c066c: lbu $a0, 0xbb0($s0)
    a1 = t0 + a2;                                               // 0x006c0670: addu $a1, $t0, $a2
    v0 = 7;                                                     // 0x006c0674: addiu $v0, $zero, 7
    if (a0 != v0) goto label_0x6c06a8;                          // 0x006c0678: bne $a0, $v0, 0x6c06a8
    s2 = *(uint8_t*)(a1);                                       // 0x006c067c: lbu $s2, 0($a1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006c0680: lbu $v0, 2($s1)
    a0 = 3;                                                     // 0x006c0684: addiu $a0, $zero, 3
    if (v0 != a0) goto label_0x6c06a8;                          // 0x006c0688: bne $v0, $a0, 0x6c06a8
    at = 0x76 << 16;                                            // 0x006c068c: lui $at, 0x76
    v0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c0690: lw $v0, 0x71f4($at)
    v0 = *(uint8_t*)(v0);                                       // 0x006c0694: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x6c06a8;                           // 0x006c0698: bnez $v0, 0x6c06a8
    /* nop */                                                   // 0x006c069c: nop 
    goto label_0x6c070c;                                        // 0x006c06a0: b 0x6c070c
    *(uint8_t*)(a3) = a0;                                       // 0x006c06a4: sb $a0, 0($a3)
label_0x6c06a8:
    a0 = *(uint16_t*)((s1) + 0x32c4);                           // 0x006c06a8: lhu $a0, 0x32c4($s1)
    v0 = a0 & 2;                                                // 0x006c06ac: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x6c06e4;                           // 0x006c06b0: beqz $v0, 0x6c06e4
    v0 = a0 & 1;                                                // 0x006c06b4: andi $v0, $a0, 1
    v0 = v1 + -1;                                               // 0x006c06b8: addiu $v0, $v1, -1
    at = (a2 < v0) ? 1 : 0;                                     // 0x006c06bc: slt $at, $a2, $v0
    if (at == 0) goto label_0x6c06e0;                           // 0x006c06c0: beqz $at, 0x6c06e0
    /* nop */                                                   // 0x006c06c4: nop 
    v0 = *(uint8_t*)(a3);                                       // 0x006c06c8: lbu $v0, 0($a3)
    v0 = v0 + 1;                                                // 0x006c06cc: addiu $v0, $v0, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c06d0: jal 0x1b7fd0
    *(uint8_t*)(a3) = v0;                                       // 0x006c06d4: sb $v0, 0($a3)
    goto label_0x6c1708;                                        // 0x006c06d8: b 0x6c1708
    v0 = 1;                                                     // 0x006c06dc: addiu $v0, $zero, 1
label_0x6c06e0:
    v0 = a0 & 1;                                                // 0x006c06e0: andi $v0, $a0, 1
label_0x6c06e4:
    if (v0 == 0) goto label_0x6c070c;                           // 0x006c06e4: beqz $v0, 0x6c070c
    /* nop */                                                   // 0x006c06e8: nop 
    if (a2 <= 0) goto label_0x6c070c;                           // 0x006c06ec: blez $a2, 0x6c070c
    /* nop */                                                   // 0x006c06f0: nop 
    v0 = *(uint8_t*)(a3);                                       // 0x006c06f4: lbu $v0, 0($a3)
    v0 = v0 + -1;                                               // 0x006c06f8: addiu $v0, $v0, -1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c06fc: jal 0x1b7fd0
    *(uint8_t*)(a3) = v0;                                       // 0x006c0700: sb $v0, 0($a3)
    goto label_0x6c1708;                                        // 0x006c0704: b 0x6c1708
    v0 = 1;                                                     // 0x006c0708: addiu $v0, $zero, 1
label_0x6c070c:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c070c: lw $a0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c0710: lui $at, 0x76
    v0 = *(uint8_t*)((a0) + 0x303c);                            // 0x006c0714: lbu $v0, 0x303c($a0)
    g_007671f2 = v0;  // Global at 0x007671f2                   // 0x006c0718: sb $v0, 0x71f2($at)
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c071c: lhu $v0, 0x32c0($s1)
    v0 = v0 & 0x20;                                             // 0x006c0720: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6c0ad4;                           // 0x006c0724: beqz $v0, 0x6c0ad4
    s5 = 0;                                                     // 0x006c0728: move $s5, $zero
    at = 0x39 << 16;                                            // 0x006c072c: lui $at, 0x39
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c0730: sb $zero, -0x51cb($at)
    v0 = *(uint8_t*)(s3);                                       // 0x006c0734: lbu $v0, 0($s3)
    if (v0 != 0) goto label_0x6c0764;                           // 0x006c0738: bnez $v0, 0x6c0764
    v1 = s2 & 0xff;                                             // 0x006c073c: andi $v1, $s2, 0xff
    v0 = 8;                                                     // 0x006c0740: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6c0764;                          // 0x006c0744: beq $v1, $v0, 0x6c0764
    v0 = 0xa;                                                   // 0x006c0748: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6c0764;                          // 0x006c074c: beq $v1, $v0, 0x6c0764
    /* nop */                                                   // 0x006c0750: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006c0754: jal 0x1b7fe0
    /* nop */                                                   // 0x006c0758: nop 
    goto label_0x6c1708;                                        // 0x006c075c: b 0x6c1708
    v0 = 1;                                                     // 0x006c0760: addiu $v0, $zero, 1
label_0x6c0764:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c0764: lbu $a1, 0xbb0($s0)
    v1 = 4;                                                     // 0x006c0768: addiu $v1, $zero, 4
    if (a1 != v1) goto label_0x6c0808;                          // 0x006c076c: bne $a1, $v1, 0x6c0808
    v0 = 7;                                                     // 0x006c0770: addiu $v0, $zero, 7
    v0 = s2 & 0xff;                                             // 0x006c0774: andi $v0, $s2, 0xff
    if (v0 != v1) goto label_0x6c0804;                          // 0x006c0778: bne $v0, $v1, 0x6c0804
    /* nop */                                                   // 0x006c077c: nop 
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0780: jal 0x1b7fb0
    /* nop */                                                   // 0x006c0784: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0788: lw $v1, -0x5ec4($gp)
    a0 = 0xa;                                                   // 0x006c078c: addiu $a0, $zero, 0xa
    at = 0x77 << 16;                                            // 0x006c0790: lui $at, 0x77
    v0 = 1;                                                     // 0x006c0794: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x3038) = a0;                            // 0x006c0798: sb $a0, 0x3038($v1)
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c079c: lbu $a0, -0x59f4($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c07a0: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c07a4: lui $at, 0x76
    *(uint8_t*)((v1) + 0x3071) = a0;                            // 0x006c07a8: sb $a0, 0x3071($v1)
    *(uint8_t*)((s1) + 0x33bd) = 0;                             // 0x006c07ac: sb $zero, 0x33bd($s1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c07b0: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x12) = 0;                               // 0x006c07b4: sb $zero, 0x12($v1)
    g_00767202 = 0;  // Global at 0x00767202                    // 0x006c07b8: sb $zero, 0x7202($at)
    at = 0x76 << 16;                                            // 0x006c07bc: lui $at, 0x76
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c07c0: lw $v1, -0x5ec4($gp)
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c07c4: sb $zero, 0x7210($at)
    at = 0x76 << 16;                                            // 0x006c07c8: lui $at, 0x76
    g_00767212 = 0;  // Global at 0x00767212                    // 0x006c07cc: sb $zero, 0x7212($at)
    at = 0x76 << 16;                                            // 0x006c07d0: lui $at, 0x76
    a0 = g_007671fc;  // Global at 0x007671fc                   // 0x006c07d4: lbu $a0, 0x71fc($at)
    a1 = a0 + 1;                                                // 0x006c07d8: addiu $a1, $a0, 1
    at = 0x76 << 16;                                            // 0x006c07dc: lui $at, 0x76
    a0 = a1 << 3;                                               // 0x006c07e0: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c07e4: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c07e8: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c07ec: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c07f0: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006c07f4: addu $v1, $v1, $a0
    v1 = v1 + 0x1d38;                                           // 0x006c07f8: addiu $v1, $v1, 0x1d38
    goto label_0x6c1708;                                        // 0x006c07fc: b 0x6c1708
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c0800: sw $v1, 0x71f4($at)
label_0x6c0804:
    v0 = 7;                                                     // 0x006c0804: addiu $v0, $zero, 7
label_0x6c0808:
    if (a1 != v0) goto label_0x6c0824;                          // 0x006c0808: bne $a1, $v0, 0x6c0824
    v0 = 7;                                                     // 0x006c080c: addiu $v0, $zero, 7
    s4 = s2 & 0xff;                                             // 0x006c0810: andi $s4, $s2, 0xff
    v0 = 2;                                                     // 0x006c0814: addiu $v0, $zero, 2
    if (s4 == v0) goto label_0x6c0894;                          // 0x006c0818: beq $s4, $v0, 0x6c0894
    v0 = 8;                                                     // 0x006c081c: addiu $v0, $zero, 8
    v0 = 7;                                                     // 0x006c0820: addiu $v0, $zero, 7
label_0x6c0824:
    if (a1 != v0) goto label_0x6c0848;                          // 0x006c0824: bne $a1, $v0, 0x6c0848
    s4 = s2 & 0xff;                                             // 0x006c0828: andi $s4, $s2, 0xff
    v1 = s2 & 0xff;                                             // 0x006c082c: andi $v1, $s2, 0xff
    v0 = 4;                                                     // 0x006c0830: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6c0844;                          // 0x006c0834: bne $v1, $v0, 0x6c0844
    at = 0x39 << 16;                                            // 0x006c0838: lui $at, 0x39
    g_0038ae32 = 0;  // Global at 0x0038ae32                    // 0x006c083c: sb $zero, -0x51ce($at)
    *(uint8_t*)((a0) + 0x12) = 0;                               // 0x006c0840: sb $zero, 0x12($a0)
label_0x6c0844:
    s4 = s2 & 0xff;                                             // 0x006c0844: andi $s4, $s2, 0xff
label_0x6c0848:
    v0 = 4;                                                     // 0x006c0848: addiu $v0, $zero, 4
    if (s4 == v0) goto label_0x6c0890;                          // 0x006c084c: beq $s4, $v0, 0x6c0890
    v0 = 8;                                                     // 0x006c0850: addiu $v0, $zero, 8
    if (s4 == v0) goto label_0x6c0890;                          // 0x006c0854: beq $s4, $v0, 0x6c0890
    /* nop */                                                   // 0x006c0858: nop 
    v0 = 0xa;                                                   // 0x006c085c: addiu $v0, $zero, 0xa
    if (s4 == v0) goto label_0x6c0890;                          // 0x006c0860: beq $s4, $v0, 0x6c0890
    v0 = 9;                                                     // 0x006c0864: addiu $v0, $zero, 9
    if (s4 == v0) goto label_0x6c0890;                          // 0x006c0868: beq $s4, $v0, 0x6c0890
    /* nop */                                                   // 0x006c086c: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0870: lw $v0, -0x5ec4($gp)
    a0 = s4;                                                    // 0x006c0874: move $a0, $s4
    a1 = s0;                                                    // 0x006c0878: move $a1, $s0
    v0 = *(uint8_t*)((v0) + 0x306b);                            // 0x006c087c: lbu $v0, 0x306b($v0)
    v0 = s0 + v0;                                               // 0x006c0880: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0884: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c0888: addiu $a2, $v0, 0xc98
    s5 = v0 & 0xff;                                             // 0x006c088c: andi $s5, $v0, 0xff
label_0x6c0890:
    v0 = 8;                                                     // 0x006c0890: addiu $v0, $zero, 8
label_0x6c0894:
    if (s4 == v0) goto label_0x6c08b8;                          // 0x006c0894: beq $s4, $v0, 0x6c08b8
    at = 0x76 << 16;                                            // 0x006c0898: lui $at, 0x76
    v0 = 0xa;                                                   // 0x006c089c: addiu $v0, $zero, 0xa
    if (s4 == v0) goto label_0x6c08b8;                          // 0x006c08a0: beq $s4, $v0, 0x6c08b8
    /* nop */                                                   // 0x006c08a4: nop 
    func_001b7fb0();  // 1b7fb0                                 // 0x006c08a8: jal 0x1b7fb0
    /* nop */                                                   // 0x006c08ac: nop 
    goto label_0x6c08c4;                                        // 0x006c08b0: b 0x6c08c4
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c08b4: lw $v0, -0x5ec4($gp)
label_0x6c08b8:
    func_001b7ff0();  // 1b7ff0                                 // 0x006c08b8: jal 0x1b7ff0
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c08bc: sb $zero, 0x7210($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c08c0: lw $v0, -0x5ec4($gp)
label_0x6c08c4:
    v1 = 2;                                                     // 0x006c08c4: addiu $v1, $zero, 2
    at = ((unsigned)s4 < (unsigned)0xb) ? 1 : 0;                // 0x006c08c8: sltiu $at, $s4, 0xb
    if (at == 0) goto label_0x6c0ad4;                           // 0x006c08cc: beqz $at, 0x6c0ad4
    *(uint16_t*)((v0) + 0x3044) = v1;                           // 0x006c08d0: sh $v1, 0x3044($v0)
    v1 = 0x75 << 16;                                            // 0x006c08d4: lui $v1, 0x75
    v0 = s4 << 2;                                               // 0x006c08d8: sll $v0, $s4, 2
    v1 = 0x00755150;  // v1 + 0x5150                            // 0x006c08dc: addiu $v1, $v1, 0x5150
    v0 = v0 + v1;                                               // 0x006c08e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006c08e4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006c08e8: jr $v0
    /* nop */                                                   // 0x006c08ec: nop 
label_0x6c08f0:
    func_006c9460();  // 6c9460                                 // 0x006c08f0: jal 0x6c9460
    /* nop */                                                   // 0x006c08f4: nop 
    goto label_0x6c0ad8;                                        // 0x006c08f8: b 0x6c0ad8
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c08fc: lhu $v0, 0x32c0($s1)
label_0x6c0900:
    func_006c9460();  // 6c9460                                 // 0x006c0900: jal 0x6c9460
    /* nop */                                                   // 0x006c0904: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0908: lw $v0, -0x5ec4($gp)
    v1 = 4;                                                     // 0x006c090c: addiu $v1, $zero, 4
    goto label_0x6c0ad4;                                        // 0x006c0910: b 0x6c0ad4
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0914: sb $v1, 0x3038($v0)
label_0x6c0918:
    func_006c9460();  // 6c9460                                 // 0x006c0918: jal 0x6c9460
    /* nop */                                                   // 0x006c091c: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0920: lw $v0, -0x5ec4($gp)
    v1 = 2;                                                     // 0x006c0924: addiu $v1, $zero, 2
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0928: sb $v1, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c092c: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x303a) = 0;                             // 0x006c0930: sb $zero, 0x303a($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0934: lw $v0, -0x5ec4($gp)
    goto label_0x6c0ad4;                                        // 0x006c0938: b 0x6c0ad4
    *(uint8_t*)((v0) + 0x12) = 0;                               // 0x006c093c: sb $zero, 0x12($v0)
label_0x6c0940:
    func_006c9460();  // 6c9460                                 // 0x006c0940: jal 0x6c9460
    /* nop */                                                   // 0x006c0944: nop 
    v0 = *(int32_t*)((s3) + 0x48);                              // 0x006c0948: lw $v0, 0x48($s3)
    v0 = v0 & 4;                                                // 0x006c094c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6c0964;                           // 0x006c0950: beqz $v0, 0x6c0964
    at = 0x39 << 16;                                            // 0x006c0954: lui $at, 0x39
    g_0038ae32 = 0;  // Global at 0x0038ae32                    // 0x006c0958: sb $zero, -0x51ce($at)
    at = 0x39 << 16;                                            // 0x006c095c: lui $at, 0x39
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c0960: sb $zero, -0x51cb($at)
label_0x6c0964:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c0964: lbu $v1, 0xbb0($s0)
    v0 = 5;                                                     // 0x006c0968: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6c0998;                          // 0x006c096c: bne $v1, $v0, 0x6c0998
    v0 = 7;                                                     // 0x006c0970: addiu $v0, $zero, 7
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0974: lw $v0, -0x5ec4($gp)
    a0 = s2 & 0xff;                                             // 0x006c0978: andi $a0, $s2, 0xff
    a1 = s0;                                                    // 0x006c097c: move $a1, $s0
    v0 = *(uint8_t*)((v0) + 0x306b);                            // 0x006c0980: lbu $v0, 0x306b($v0)
    v0 = s0 + v0;                                               // 0x006c0984: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0988: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c098c: addiu $a2, $v0, 0xc98
    goto label_0x6c0ad4;                                        // 0x006c0990: b 0x6c0ad4
    s5 = v0 & 0xff;                                             // 0x006c0994: andi $s5, $v0, 0xff
label_0x6c0998:
    if (v1 == v0) goto label_0x6c09c4;                          // 0x006c0998: beq $v1, $v0, 0x6c09c4
    /* nop */                                                   // 0x006c099c: nop 
    v0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c09a0: lbu $v0, 0x33bc($s1)
    a0 = 2;                                                     // 0x006c09a4: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006c09a8: move $a1, $s0
    v0 = v0 + 1;                                                // 0x006c09ac: addiu $v0, $v0, 1
    v0 = s0 + v0;                                               // 0x006c09b0: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c09b4: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c09b8: addiu $a2, $v0, 0xc98
    goto label_0x6c0ad4;                                        // 0x006c09bc: b 0x6c0ad4
    s5 = v0 & 0xff;                                             // 0x006c09c0: andi $s5, $v0, 0xff
label_0x6c09c4:
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c09c4: lbu $v1, 0x33bc($s1)
    a0 = 2;                                                     // 0x006c09c8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006c09cc: move $a1, $s0
    v0 = v1 << 3;                                               // 0x006c09d0: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c09d4: addu $v0, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c09d8: addiu $v0, $v0, 1
    v0 = s0 + v0;                                               // 0x006c09dc: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c09e0: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c09e4: addiu $a2, $v0, 0xc98
    goto label_0x6c0ad4;                                        // 0x006c09e8: b 0x6c0ad4
    s5 = v0 & 0xff;                                             // 0x006c09ec: andi $s5, $v0, 0xff
label_0x6c09f0:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c09f0: lw $v1, -0x5ec4($gp)
    a0 = 0x78;                                                  // 0x006c09f4: addiu $a0, $zero, 0x78
    v0 = 1;                                                     // 0x006c09f8: addiu $v0, $zero, 1
    at = 0x77 << 16;                                            // 0x006c09fc: lui $at, 0x77
    *(uint16_t*)((v1) + 0x3046) = a0;                           // 0x006c0a00: sh $a0, 0x3046($v1)
    goto label_0x6c0ad4;                                        // 0x006c0a04: b 0x6c0ad4
    g_0076a604 = v0;  // Global at 0x0076a604                   // 0x006c0a08: sb $v0, -0x59fc($at)
label_0x6c0a0c:
    func_006c9460();  // 6c9460                                 // 0x006c0a0c: jal 0x6c9460
    /* nop */                                                   // 0x006c0a10: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0a14: lw $v0, -0x5ec4($gp)
    v1 = 3;                                                     // 0x006c0a18: addiu $v1, $zero, 3
    goto label_0x6c0ad4;                                        // 0x006c0a1c: b 0x6c0ad4
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0a20: sb $v1, 0x3038($v0)
label_0x6c0a24:
    func_006c9460();  // 6c9460                                 // 0x006c0a24: jal 0x6c9460
    /* nop */                                                   // 0x006c0a28: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0a2c: lw $v0, -0x5ec4($gp)
    v1 = 8;                                                     // 0x006c0a30: addiu $v1, $zero, 8
    at = 0x77 << 16;                                            // 0x006c0a34: lui $at, 0x77
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0a38: sb $v1, 0x3038($v0)
    v1 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c0a3c: lbu $v1, -0x59f4($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0a40: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3071) = v1;                            // 0x006c0a44: sb $v1, 0x3071($v0)
    goto label_0x6c0ad4;                                        // 0x006c0a48: b 0x6c0ad4
    *(uint8_t*)((s1) + 0x33bd) = 0;                             // 0x006c0a4c: sb $zero, 0x33bd($s1)
label_0x6c0a50:
    func_006c9460();  // 6c9460                                 // 0x006c0a50: jal 0x6c9460
    /* nop */                                                   // 0x006c0a54: nop 
    at = 0x39 << 16;                                            // 0x006c0a58: lui $at, 0x39
    v0 = 1;                                                     // 0x006c0a5c: addiu $v0, $zero, 1
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c0a60: sb $zero, -0x51cb($at)
    a0 = 2;                                                     // 0x006c0a64: addiu $a0, $zero, 2
    at = 0x39 << 16;                                            // 0x006c0a68: lui $at, 0x39
    a1 = s0;                                                    // 0x006c0a6c: move $a1, $s0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006c0a70: sb $v0, -0x51ce($at)
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c0a74: lbu $v1, 0x33bc($s1)
    v0 = v1 << 3;                                               // 0x006c0a78: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c0a7c: addu $v0, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c0a80: addiu $v0, $v0, 1
    v0 = s0 + v0;                                               // 0x006c0a84: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0a88: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c0a8c: addiu $a2, $v0, 0xc98
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0a90: jal 0x1b7fb0
    /* nop */                                                   // 0x006c0a94: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0a98: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3044) = 0;                            // 0x006c0a9c: sh $zero, 0x3044($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0aa0: lw $v0, -0x5ec4($gp)
    goto label_0x6c16e8;                                        // 0x006c0aa4: b 0x6c16e8
    *(uint8_t*)((v0) + 0x3038) = 0;                             // 0x006c0aa8: sb $zero, 0x3038($v0)
label_0x6c0aac:
    func_006c9460();  // 6c9460                                 // 0x006c0aac: jal 0x6c9460
    /* nop */                                                   // 0x006c0ab0: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0ab4: lw $v0, -0x5ec4($gp)
    v1 = 9;                                                     // 0x006c0ab8: addiu $v1, $zero, 9
    at = 0x77 << 16;                                            // 0x006c0abc: lui $at, 0x77
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0ac0: sb $v1, 0x3038($v0)
    v1 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c0ac4: lbu $v1, -0x59f4($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0ac8: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3071) = v1;                            // 0x006c0acc: sb $v1, 0x3071($v0)
    *(uint8_t*)((s1) + 0x33bd) = 0;                             // 0x006c0ad0: sb $zero, 0x33bd($s1)
label_0x6c0ad4:
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c0ad4: lhu $v0, 0x32c0($s1)
label_0x6c0ad8:
    v0 = v0 & 0x10;                                             // 0x006c0ad8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6c0b28;                           // 0x006c0adc: beqz $v0, 0x6c0b28
    v0 = 1;                                                     // 0x006c0ae0: addiu $v0, $zero, 1
    func_006c9460();  // 6c9460                                 // 0x006c0ae4: jal 0x6c9460
    /* nop */                                                   // 0x006c0ae8: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0aec: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c0af0: lui $at, 0x76
    v0 = 0xe;                                                   // 0x006c0af4: addiu $v0, $zero, 0xe
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c0af8: sh $zero, 0x3046($v1)
    v1 = g_00767255;  // Global at 0x00767255                   // 0x006c0afc: lbu $v1, 0x7255($at)
    if (v1 != v0) goto label_0x6c0b10;                          // 0x006c0b00: bne $v1, $v0, 0x6c0b10
    v0 = 1;                                                     // 0x006c0b04: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006c0b08: lui $at, 0x76
    g_00767212 = v0;  // Global at 0x00767212                   // 0x006c0b0c: sb $v0, 0x7212($at)
label_0x6c0b10:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006c0b10: lbu $v0, 2($s1)
    v0 = v0 + -1;                                               // 0x006c0b14: addiu $v0, $v0, -1
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0b18: jal 0x1b7fc0
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x006c0b1c: sb $v0, 2($s1)
    goto label_0x6c1708;                                        // 0x006c0b20: b 0x6c1708
    v0 = 0;                                                     // 0x006c0b24: move $v0, $zero
label_0x6c0b28:
    if (s5 != v0) goto label_0x6c16dc;                          // 0x006c0b28: bne $s5, $v0, 0x6c16dc
    /* nop */                                                   // 0x006c0b2c: nop 
    goto label_0x6c16e8;                                        // 0x006c0b30: b 0x6c16e8
    /* nop */                                                   // 0x006c0b34: nop 
label_0x6c0b38:
    v1 = a3 + v0;                                               // 0x006c0b38: addu $v1, $a3, $v0
    a1 = v0 + 0x12;                                             // 0x006c0b3c: addiu $a1, $v0, 0x12
    a2 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c0b40: lbu $a2, 0x3109($v1)
    func_006beb40();  // 6beb40                                 // 0x006c0b44: jal 0x6beb40
    a0 = s1;                                                    // 0x006c0b48: move $a0, $s1
    v1 = 1;                                                     // 0x006c0b4c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c0b60;                          // 0x006c0b50: bne $v0, $v1, 0x6c0b60
    /* nop */                                                   // 0x006c0b54: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006c0b58: jal 0x1b7fd0
    /* nop */                                                   // 0x006c0b5c: nop 
label_0x6c0b60:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0b60: lw $v0, -0x5ec4($gp)
    a3 = 0;                                                     // 0x006c0b64: move $a3, $zero
    t0 = 1;                                                     // 0x006c0b68: addiu $t0, $zero, 1
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c0b6c: lbu $a2, 5($v0)
    a0 = *(uint8_t*)((v0) + 0x12);                              // 0x006c0b70: lbu $a0, 0x12($v0)
    func_006be460();  // 6be460                                 // 0x006c0b74: jal 0x6be460
    a1 = v0 + 0x12;                                             // 0x006c0b78: addiu $a1, $v0, 0x12
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c0b7c: lbu $v1, 0xbb0($s0)
    v0 = 7;                                                     // 0x006c0b80: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6c0bcc;                          // 0x006c0b84: bne $v1, $v0, 0x6c0bcc
    /* nop */                                                   // 0x006c0b88: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0b8c: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c0b90: lui $at, 0x76
    a1 = *(uint8_t*)((v1) + 0x12);                              // 0x006c0b94: lbu $a1, 0x12($v1)
    v0 = v1 + 0x12;                                             // 0x006c0b98: addiu $v0, $v1, 0x12
    a0 = a1 << 3;                                               // 0x006c0b9c: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c0ba0: addu $a0, $a0, $a1
    a1 = a0 + 1;                                                // 0x006c0ba4: addiu $a1, $a0, 1
    a0 = a1 << 3;                                               // 0x006c0ba8: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c0bac: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c0bb0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c0bb4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c0bb8: sll $a0, $a0, 3
    a0 = v1 + a0;                                               // 0x006c0bbc: addu $a0, $v1, $a0
    a0 = a0 + 0x1d38;                                           // 0x006c0bc0: addiu $a0, $a0, 0x1d38
    goto label_0x6c0c18;                                        // 0x006c0bc4: b 0x6c0c18
    g_007671f8 = a0;  // Global at 0x007671f8                   // 0x006c0bc8: sw $a0, 0x71f8($at)
label_0x6c0bcc:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0bcc: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c0bd0: lui $at, 0x76
    a3 = *(uint8_t*)((v1) + 5);                                 // 0x006c0bd4: lbu $a3, 5($v1)
    v0 = v1 + 0x12;                                             // 0x006c0bd8: addiu $v0, $v1, 0x12
    a1 = *(uint8_t*)((v1) + 0x12);                              // 0x006c0bdc: lbu $a1, 0x12($v1)
    a0 = a3 << 3;                                               // 0x006c0be0: sll $a0, $a3, 3
    a2 = a0 - a3;                                               // 0x006c0be4: subu $a2, $a0, $a3
    a0 = a1 << 3;                                               // 0x006c0be8: sll $a0, $a1, 3
    a2 = a2 << 3;                                               // 0x006c0bec: sll $a2, $a2, 3
    a0 = a0 + a1;                                               // 0x006c0bf0: addu $a0, $a0, $a1
    a2 = a2 + a3;                                               // 0x006c0bf4: addu $a2, $a2, $a3
    a0 = a0 << 1;                                               // 0x006c0bf8: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c0bfc: addu $a0, $a0, $a1
    a1 = a2 << 5;                                               // 0x006c0c00: sll $a1, $a2, 5
    a0 = a0 << 3;                                               // 0x006c0c04: sll $a0, $a0, 3
    a1 = v1 + a1;                                               // 0x006c0c08: addu $a1, $v1, $a1
    a0 = a1 + a0;                                               // 0x006c0c0c: addu $a0, $a1, $a0
    a0 = a0 + 0x20;                                             // 0x006c0c10: addiu $a0, $a0, 0x20
    g_007671f8 = a0;  // Global at 0x007671f8                   // 0x006c0c14: sw $a0, 0x71f8($at)
label_0x6c0c18:
    a1 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c0c18: lhu $a1, 0x32c0($s1)
    a0 = a1 & 0x10;                                             // 0x006c0c1c: andi $a0, $a1, 0x10
    if (a0 == 0) goto label_0x6c0c44;                           // 0x006c0c20: beqz $a0, 0x6c0c44
    /* nop */                                                   // 0x006c0c24: nop 
    v0 = 1;                                                     // 0x006c0c28: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006c0c2c: lui $at, 0x76
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c0c30: sb $v0, 0x3038($v1)
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0c34: jal 0x1b7fc0
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c0c38: sb $zero, 0x7213($at)
    goto label_0x6c16e0;                                        // 0x006c0c3c: b 0x6c16e0
    v0 = 1;                                                     // 0x006c0c40: addiu $v0, $zero, 1
label_0x6c0c44:
    a0 = *(uint8_t*)(s3);                                       // 0x006c0c44: lbu $a0, 0($s3)
    if (a0 == 0) goto label_0x6c0da0;                           // 0x006c0c48: beqz $a0, 0x6c0da0
    a0 = a1 & 0x20;                                             // 0x006c0c4c: andi $a0, $a1, 0x20
    if (a0 == 0) goto label_0x6c0da0;                           // 0x006c0c50: beqz $a0, 0x6c0da0
    at = 0x39 << 16;                                            // 0x006c0c54: lui $at, 0x39
    a0 = 7;                                                     // 0x006c0c58: addiu $a0, $zero, 7
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c0c5c: sb $zero, -0x51cb($at)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c0c60: lbu $a1, 0xbb0($s0)
    if (a1 != a0) goto label_0x6c0d70;                          // 0x006c0c64: bne $a1, $a0, 0x6c0d70
    /* nop */                                                   // 0x006c0c68: nop 
    v1 = *(uint8_t*)(v0);                                       // 0x006c0c6c: lbu $v1, 0($v0)
    at = 0x39 << 16;                                            // 0x006c0c70: lui $at, 0x39
    v0 = v1 << 3;                                               // 0x006c0c74: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c0c78: addu $v0, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c0c7c: addiu $v0, $v0, 1
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006c0c80: sb $v0, -0x51ce($at)
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c0c84: lbu $v1, 0x33bc($s1)
    at = 0x39 << 16;                                            // 0x006c0c88: lui $at, 0x39
    a0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c0c8c: lbu $a0, -0x51ce($at)
    v0 = v1 << 3;                                               // 0x006c0c90: sll $v0, $v1, 3
    a1 = v0 + v1;                                               // 0x006c0c94: addu $a1, $v0, $v1
    v1 = a1 + 1;                                                // 0x006c0c98: addiu $v1, $a1, 1
    if (a0 != v1) goto label_0x6c0cf4;                          // 0x006c0c9c: bne $a0, $v1, 0x6c0cf4
    /* nop */                                                   // 0x006c0ca0: nop 
    v1 = 0x1c;                                                  // 0x006c0ca4: addiu $v1, $zero, 0x1c
    if (a0 == v1) goto label_0x6c0cdc;                          // 0x006c0ca8: beq $a0, $v1, 0x6c0cdc
    v0 = a1 + 2;                                                // 0x006c0cac: addiu $v0, $a1, 2
    v0 = a1 + 2;                                                // 0x006c0cb0: addiu $v0, $a1, 2
    if (v0 == v1) goto label_0x6c0cd8;                          // 0x006c0cb4: beq $v0, $v1, 0x6c0cd8
    /* nop */                                                   // 0x006c0cb8: nop 
    v0 = *(uint8_t*)((s0) + 0xcb4);                             // 0x006c0cbc: lbu $v0, 0xcb4($s0)
    if (v0 == 0) goto label_0x6c0cd8;                           // 0x006c0cc0: beqz $v0, 0x6c0cd8
    /* nop */                                                   // 0x006c0cc4: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006c0cc8: jal 0x1b7fe0
    /* nop */                                                   // 0x006c0ccc: nop 
    goto label_0x6c0d38;                                        // 0x006c0cd0: b 0x6c0d38
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0cd4: lw $v0, -0x5ec4($gp)
label_0x6c0cd8:
    v0 = a1 + 2;                                                // 0x006c0cd8: addiu $v0, $a1, 2
label_0x6c0cdc:
    a0 = s0;                                                    // 0x006c0cdc: move $a0, $s0
    v0 = s0 + v0;                                               // 0x006c0ce0: addu $v0, $s0, $v0
    func_006c2ac0();  // 6c2ac0                                 // 0x006c0ce4: jal 0x6c2ac0
    a1 = v0 + 0xc98;                                            // 0x006c0ce8: addiu $a1, $v0, 0xc98
    goto label_0x6c0d34;                                        // 0x006c0cec: b 0x6c0d34
    /* nop */                                                   // 0x006c0cf0: nop 
label_0x6c0cf4:
    v0 = 0x1c;                                                  // 0x006c0cf4: addiu $v0, $zero, 0x1c
    if (a0 == v0) goto label_0x6c0d24;                          // 0x006c0cf8: beq $a0, $v0, 0x6c0d24
    /* nop */                                                   // 0x006c0cfc: nop 
    if (v1 == v0) goto label_0x6c0d24;                          // 0x006c0d00: beq $v1, $v0, 0x6c0d24
    /* nop */                                                   // 0x006c0d04: nop 
    v0 = *(uint8_t*)((s0) + 0xcb4);                             // 0x006c0d08: lbu $v0, 0xcb4($s0)
    if (v0 == 0) goto label_0x6c0d28;                           // 0x006c0d0c: beqz $v0, 0x6c0d28
    v0 = s0 + v1;                                               // 0x006c0d10: addu $v0, $s0, $v1
    func_001b7fe0();  // 1b7fe0                                 // 0x006c0d14: jal 0x1b7fe0
    /* nop */                                                   // 0x006c0d18: nop 
    goto label_0x6c0d34;                                        // 0x006c0d1c: b 0x6c0d34
    /* nop */                                                   // 0x006c0d20: nop 
label_0x6c0d24:
    v0 = s0 + v1;                                               // 0x006c0d24: addu $v0, $s0, $v1
label_0x6c0d28:
    a0 = s0;                                                    // 0x006c0d28: move $a0, $s0
    func_006c2ac0();  // 6c2ac0                                 // 0x006c0d2c: jal 0x6c2ac0
    a1 = v0 + 0xc98;                                            // 0x006c0d30: addiu $a1, $v0, 0xc98
label_0x6c0d34:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0d34: lw $v0, -0x5ec4($gp)
label_0x6c0d38:
    at = 0x76 << 16;                                            // 0x006c0d38: lui $at, 0x76
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c0d3c: sb $zero, 0x7213($at)
    a0 = 1;                                                     // 0x006c0d40: addiu $a0, $zero, 1
    at = 0x49 << 16;                                            // 0x006c0d44: lui $at, 0x49
    v1 = 2;                                                     // 0x006c0d48: addiu $v1, $zero, 2
    g_00491340 = a0;  // Global at 0x00491340                   // 0x006c0d4c: sb $a0, 0x1340($at)
    *(uint16_t*)((v0) + 0x3044) = v1;                           // 0x006c0d50: sh $v1, 0x3044($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0d54: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3038) = a0;                            // 0x006c0d58: sb $a0, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0d5c: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3044) = 0;                            // 0x006c0d60: sh $zero, 0x3044($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0d64: lw $v0, -0x5ec4($gp)
    goto label_0x6c16e8;                                        // 0x006c0d68: b 0x6c16e8
    *(uint8_t*)((v0) + 0x3038) = 0;                             // 0x006c0d6c: sb $zero, 0x3038($v0)
label_0x6c0d70:
    a1 = *(uint8_t*)(v0);                                       // 0x006c0d70: lbu $a1, 0($v0)
    at = 0x39 << 16;                                            // 0x006c0d74: lui $at, 0x39
    a0 = 1;                                                     // 0x006c0d78: addiu $a0, $zero, 1
    g_0038ae32 = a1;  // Global at 0x0038ae32                   // 0x006c0d7c: sb $a1, -0x51ce($at)
    v0 = 2;                                                     // 0x006c0d80: addiu $v0, $zero, 2
    at = 0x76 << 16;                                            // 0x006c0d84: lui $at, 0x76
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c0d88: sb $zero, 0x7213($at)
    at = 0x49 << 16;                                            // 0x006c0d8c: lui $at, 0x49
    g_00491340 = a0;  // Global at 0x00491340                   // 0x006c0d90: sb $a0, 0x1340($at)
    *(uint16_t*)((v1) + 0x3044) = v0;                           // 0x006c0d94: sh $v0, 0x3044($v1)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0d98: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3038) = a0;                            // 0x006c0d9c: sb $a0, 0x3038($v0)
label_0x6c0da0:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006c0da0: lbu $v1, 0xbb0($s0)
    v0 = 7;                                                     // 0x006c0da4: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6c16dc;                          // 0x006c0da8: beq $v1, $v0, 0x6c16dc
    a0 = 4;                                                     // 0x006c0dac: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x6c16dc;                          // 0x006c0db0: beq $v1, $a0, 0x6c16dc
    a1 = s0;                                                    // 0x006c0db4: move $a1, $s0
    func_006c9490();  // 6c9490                                 // 0x006c0db8: jal 0x6c9490
    a2 = s0 + 0xc98;                                            // 0x006c0dbc: addiu $a2, $s0, 0xc98
    v1 = v0 & 0xff;                                             // 0x006c0dc0: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x006c0dc4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c16dc;                          // 0x006c0dc8: bne $v1, $v0, 0x6c16dc
    /* nop */                                                   // 0x006c0dcc: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0dd0: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3044) = 0;                            // 0x006c0dd4: sh $zero, 0x3044($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0dd8: lw $v0, -0x5ec4($gp)
    goto label_0x6c16e8;                                        // 0x006c0ddc: b 0x6c16e8
    *(uint8_t*)((v0) + 0x3038) = 0;                             // 0x006c0de0: sb $zero, 0x3038($v0)
label_0x6c0de4:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006c0de4: lbu $a0, 8($s0)
    v0 = 1;                                                     // 0x006c0de8: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x6c0e08;                          // 0x006c0dec: bne $a0, $v0, 0x6c0e08
    v0 = 1;                                                     // 0x006c0df0: addiu $v0, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006c0df4: lbu $a0, 9($s0)
    v0 = 0x25;                                                  // 0x006c0df8: addiu $v0, $zero, 0x25
    if (a0 != v0) goto label_0x6c0e20;                          // 0x006c0dfc: bne $a0, $v0, 0x6c0e20
    a0 = 0xe;                                                   // 0x006c0e00: addiu $a0, $zero, 0xe
    v0 = 1;                                                     // 0x006c0e04: addiu $v0, $zero, 1
label_0x6c0e08:
    *(uint8_t*)(v1) = v0;                                       // 0x006c0e08: sb $v0, 0($v1)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0e0c: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3044) = 0;                            // 0x006c0e10: sh $zero, 0x3044($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0e14: lw $v0, -0x5ec4($gp)
    goto label_0x6c16e8;                                        // 0x006c0e18: b 0x6c16e8
    *(uint8_t*)((v0) + 0x3038) = 0;                             // 0x006c0e1c: sb $zero, 0x3038($v0)
label_0x6c0e20:
    func_001c1710();  // 1c1710                                 // 0x006c0e20: jal 0x1c1710
    /* nop */                                                   // 0x006c0e24: nop 
    func_001b5090();  // 1b5090                                 // 0x006c0e28: jal 0x1b5090
    a0 = v0;                                                    // 0x006c0e2c: move $a0, $v0
    goto label_0x6c16dc;                                        // 0x006c0e30: b 0x6c16dc
    /* nop */                                                   // 0x006c0e34: nop 
label_0x6c0e38:
    v0 = *(uint8_t*)((v0) + 0x306b);                            // 0x006c0e38: lbu $v0, 0x306b($v0)
    a0 = 3;                                                     // 0x006c0e3c: addiu $a0, $zero, 3
    a1 = s0;                                                    // 0x006c0e40: move $a1, $s0
    v0 = s0 + v0;                                               // 0x006c0e44: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0e48: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c0e4c: addiu $a2, $v0, 0xc98
    if (v0 == 0) goto label_0x6c0e68;                           // 0x006c0e50: beqz $v0, 0x6c0e68
    a0 = 0xf;                                                   // 0x006c0e54: addiu $a0, $zero, 0xf
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0e58: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c0e5c: addiu $v1, $zero, 1
    goto label_0x6c16e8;                                        // 0x006c0e60: b 0x6c16e8
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c0e64: sb $v1, 0x3038($v0)
label_0x6c0e68:
    func_001c1710();  // 1c1710                                 // 0x006c0e68: jal 0x1c1710
    /* nop */                                                   // 0x006c0e6c: nop 
    func_001b5090();  // 1b5090                                 // 0x006c0e70: jal 0x1b5090
    a0 = v0;                                                    // 0x006c0e74: move $a0, $v0
    goto label_0x6c16dc;                                        // 0x006c0e78: b 0x6c16dc
    /* nop */                                                   // 0x006c0e7c: nop 
label_0x6c0e80:
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c0e80: lhu $v0, 0x32c0($s1)
    v0 = v0 & 0x10;                                             // 0x006c0e84: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6c16dc;                           // 0x006c0e88: beqz $v0, 0x6c16dc
    v0 = 1;                                                     // 0x006c0e8c: addiu $v0, $zero, 1
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0e90: jal 0x1b7fc0
    *(uint8_t*)(v1) = v0;                                       // 0x006c0e94: sb $v0, 0($v1)
    goto label_0x6c16dc;                                        // 0x006c0e98: b 0x6c16dc
    /* nop */                                                   // 0x006c0e9c: nop 
label_0x6c0ea0:
    a1 = *(uint8_t*)((v0) + 0x303f);                            // 0x006c0ea0: lbu $a1, 0x303f($v0)
    v1 = 0xb;                                                   // 0x006c0ea4: addiu $v1, $zero, 0xb
    if (a1 != v1) goto label_0x6c0f0c;                          // 0x006c0ea8: bne $a1, $v1, 0x6c0f0c
    /* nop */                                                   // 0x006c0eac: nop 
    a2 = *(uint16_t*)((s1) + 0x32c4);                           // 0x006c0eb0: lhu $a2, 0x32c4($s1)
    v1 = a2 & 1;                                                // 0x006c0eb4: andi $v1, $a2, 1
    if (v1 == 0) goto label_0x6c0ee4;                           // 0x006c0eb8: beqz $v1, 0x6c0ee4
    v1 = a2 & 2;                                                // 0x006c0ebc: andi $v1, $a2, 2
    a0 = *(uint8_t*)((v0) + 0x303d);                            // 0x006c0ec0: lbu $a0, 0x303d($v0)
    v1 = 1;                                                     // 0x006c0ec4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6c0ee0;                          // 0x006c0ec8: bne $a0, $v1, 0x6c0ee0
    a3 = v0 + 0x303d;                                           // 0x006c0ecc: addiu $a3, $v0, 0x303d
    func_001b7fd0();  // 1b7fd0                                 // 0x006c0ed0: jal 0x1b7fd0
    *(uint8_t*)(a3) = 0;                                        // 0x006c0ed4: sb $zero, 0($a3)
    goto label_0x6c1708;                                        // 0x006c0ed8: b 0x6c1708
    v0 = 1;                                                     // 0x006c0edc: addiu $v0, $zero, 1
label_0x6c0ee0:
    v1 = a2 & 2;                                                // 0x006c0ee0: andi $v1, $a2, 2
label_0x6c0ee4:
    if (v1 == 0) goto label_0x6c0f0c;                           // 0x006c0ee4: beqz $v1, 0x6c0f0c
    v1 = v0 + 0x303d;                                           // 0x006c0ee8: addiu $v1, $v0, 0x303d
    v0 = *(uint8_t*)((v0) + 0x303d);                            // 0x006c0eec: lbu $v0, 0x303d($v0)
    if (v0 != 0) goto label_0x6c0f0c;                           // 0x006c0ef0: bnez $v0, 0x6c0f0c
    /* nop */                                                   // 0x006c0ef4: nop 
    v0 = 1;                                                     // 0x006c0ef8: addiu $v0, $zero, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c0efc: jal 0x1b7fd0
    *(uint8_t*)(v1) = v0;                                       // 0x006c0f00: sb $v0, 0($v1)
    goto label_0x6c1708;                                        // 0x006c0f04: b 0x6c1708
    v0 = 1;                                                     // 0x006c0f08: addiu $v0, $zero, 1
label_0x6c0f0c:
    v1 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c0f0c: lhu $v1, 0x32c0($s1)
    v0 = v1 & 0x20;                                             // 0x006c0f10: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6c0fbc;                           // 0x006c0f14: beqz $v0, 0x6c0fbc
    v0 = v1 & 0x10;                                             // 0x006c0f18: andi $v0, $v1, 0x10
    v0 = 0xb;                                                   // 0x006c0f1c: addiu $v0, $zero, 0xb
    if (a1 != v0) goto label_0x6c0f64;                          // 0x006c0f20: bne $a1, $v0, 0x6c0f64
    at = 0x39 << 16;                                            // 0x006c0f24: lui $at, 0x39
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0f28: lw $v1, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c0f2c: lui $at, 0x39
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c0f30: sb $zero, -0x51cb($at)
    a0 = 2;                                                     // 0x006c0f34: addiu $a0, $zero, 2
    at = 0x39 << 16;                                            // 0x006c0f38: lui $at, 0x39
    a1 = s0;                                                    // 0x006c0f3c: move $a1, $s0
    v0 = *(uint8_t*)((v1) + 0x303d);                            // 0x006c0f40: lbu $v0, 0x303d($v1)
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006c0f44: sb $v0, -0x51ce($at)
    v0 = *(uint8_t*)((v1) + 0x3071);                            // 0x006c0f48: lbu $v0, 0x3071($v1)
    v0 = v0 + 1;                                                // 0x006c0f4c: addiu $v0, $v0, 1
    v0 = s0 + v0;                                               // 0x006c0f50: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0f54: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c0f58: addiu $a2, $v0, 0xc98
    goto label_0x6c0f7c;                                        // 0x006c0f5c: b 0x6c0f7c
    /* nop */                                                   // 0x006c0f60: nop 
label_0x6c0f64:
    a0 = 2;                                                     // 0x006c0f64: addiu $a0, $zero, 2
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c0f68: lbu $v0, -0x51d0($at)
    a1 = s0;                                                    // 0x006c0f6c: move $a1, $s0
    v0 = s0 + v0;                                               // 0x006c0f70: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c0f74: jal 0x6c9490
    a2 = v0 + 0xc94;                                            // 0x006c0f78: addiu $a2, $v0, 0xc94
label_0x6c0f7c:
    func_001b7fb0();  // 1b7fb0                                 // 0x006c0f7c: jal 0x1b7fb0
    /* nop */                                                   // 0x006c0f80: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0f84: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c0f88: addiu $v1, $zero, 1
    *(uint16_t*)((v0) + 0x3048) = v1;                           // 0x006c0f8c: sh $v1, 0x3048($v0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0f90: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 0x303d);                            // 0x006c0f94: lbu $v0, 0x303d($v1)
    if (v0 != 0) goto label_0x6c0fb0;                           // 0x006c0f98: bnez $v0, 0x6c0fb0
    v0 = 1;                                                     // 0x006c0f9c: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((v1) + 0x3038);                            // 0x006c0fa0: lbu $v0, 0x3038($v1)
    v0 = v0 + 1;                                                // 0x006c0fa4: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3038) = v0;                            // 0x006c0fa8: sb $v0, 0x3038($v1)
    v0 = 1;                                                     // 0x006c0fac: addiu $v0, $zero, 1
label_0x6c0fb0:
    at = 0x39 << 16;                                            // 0x006c0fb0: lui $at, 0x39
    goto label_0x6c16dc;                                        // 0x006c0fb4: b 0x6c16dc
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c0fb8: sb $v0, -0x51cc($at)
label_0x6c0fbc:
    if (v0 == 0) goto label_0x6c16dc;                           // 0x006c0fbc: beqz $v0, 0x6c16dc
    /* nop */                                                   // 0x006c0fc0: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006c0fc4: jal 0x1b7fc0
    /* nop */                                                   // 0x006c0fc8: nop 
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c0fcc: lw $a0, -0x5ec4($gp)
    v0 = 1;                                                     // 0x006c0fd0: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x006c0fd4: lui $at, 0x39
    v1 = *(uint8_t*)((a0) + 0x3038);                            // 0x006c0fd8: lbu $v1, 0x3038($a0)
    v1 = v1 + 1;                                                // 0x006c0fdc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x3038) = v1;                            // 0x006c0fe0: sb $v1, 0x3038($a0)
    goto label_0x6c16dc;                                        // 0x006c0fe4: b 0x6c16dc
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c0fe8: sb $v0, -0x51cc($at)
label_0x6c0fec:
    v0 = 1;                                                     // 0x006c0fec: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006c0ff0: lui $at, 0x76
    g_00767210 = v0;  // Global at 0x00767210                   // 0x006c0ff4: sb $v0, 0x7210($at)
    goto label_0x6c16dc;                                        // 0x006c0ff8: b 0x6c16dc
    *(uint8_t*)(v1) = v0;                                       // 0x006c0ffc: sb $v0, 0($v1)
label_0x6c1000:
    func_006bef40();  // 6bef40                                 // 0x006c1000: jal 0x6bef40
    /* nop */                                                   // 0x006c1004: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1008: lw $v1, -0x5ec4($gp)
    a0 = s1;                                                    // 0x006c100c: move $a0, $s1
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c1010: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006c1014: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c1018: lbu $a1, 0x3109($v0)
    func_006bec00();  // 6bec00                                 // 0x006c101c: jal 0x6bec00
    a2 = s1 + 0x33bd;                                           // 0x006c1020: addiu $a2, $s1, 0x33bd
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1024: lw $v0, -0x5ec4($gp)
    a1 = s1 + 0x33bd;                                           // 0x006c1028: addiu $a1, $s1, 0x33bd
    a0 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c102c: lbu $a0, 0x33bd($s1)
    a3 = 0;                                                     // 0x006c1030: move $a3, $zero
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c1034: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1038: jal 0x6be460
    t0 = 0;                                                     // 0x006c103c: move $t0, $zero
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1040: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1044: lui $at, 0x76
    a0 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c1048: lbu $a0, 0x33bd($s1)
    a1 = *(uint8_t*)((v0) + 5);                                 // 0x006c104c: lbu $a1, 5($v0)
    v1 = a0 << 3;                                               // 0x006c1050: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006c1054: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c1058: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c105c: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c1060: sll $v1, $v1, 3
    a0 = a1 << 3;                                               // 0x006c1064: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x006c1068: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c106c: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x006c1070: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006c1074: sll $a0, $a0, 5
    a0 = v0 + a0;                                               // 0x006c1078: addu $a0, $v0, $a0
    v1 = a0 + v1;                                               // 0x006c107c: addu $v1, $a0, $v1
    v1 = v1 + 0x20;                                             // 0x006c1080: addiu $v1, $v1, 0x20
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c1084: sw $v1, 0x71f4($at)
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c1088: lbu $v1, 0x33bc($s1)
    at = 0x76 << 16;                                            // 0x006c108c: lui $at, 0x76
    a0 = v1 + 1;                                                // 0x006c1090: addiu $a0, $v1, 1
    v1 = a0 << 3;                                               // 0x006c1094: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006c1098: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c109c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c10a0: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c10a4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006c10a8: addu $v0, $v0, $v1
    v0 = v0 + 0x1d38;                                           // 0x006c10ac: addiu $v0, $v0, 0x1d38
    g_007671f8 = v0;  // Global at 0x007671f8                   // 0x006c10b0: sw $v0, 0x71f8($at)
    v1 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c10b4: lhu $v1, 0x32c0($s1)
    v0 = v1 & 0x20;                                             // 0x006c10b8: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6c1188;                           // 0x006c10bc: beqz $v0, 0x6c1188
    v0 = v1 & 0x10;                                             // 0x006c10c0: andi $v0, $v1, 0x10
    v1 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c10c4: lbu $v1, 0x33bd($s1)
    v0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c10c8: lbu $v0, 0x33bc($s1)
    v1 = v1 + s0;                                               // 0x006c10cc: addu $v1, $v1, $s0
    a0 = v1 + 0xc94;                                            // 0x006c10d0: addiu $a0, $v1, 0xc94
    v0 = v0 + s0;                                               // 0x006c10d4: addu $v0, $v0, $s0
    v1 = *(uint8_t*)((v1) + 0xc94);                             // 0x006c10d8: lbu $v1, 0xc94($v1)
    v0 = *(uint8_t*)((v0) + 0xc99);                             // 0x006c10dc: lbu $v0, 0xc99($v0)
    a1 = (int64_t)v1 << 0x30;                                   // 0x006c10e0: dsll32 $a1, $v1, 0x10
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c10e4: dsll32 $v1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006c10e8: dsra32 $a1, $a1, 0x10
    if (a1 == 0) goto label_0x6c1110;                           // 0x006c10ec: beqz $a1, 0x6c1110
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c10f0: dsra32 $v1, $v1, 0x10
    v0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x006c10f4: lbu $v0, 0xc8c($s0)
    if (a1 != v0) goto label_0x6c1110;                          // 0x006c10f8: bne $a1, $v0, 0x6c1110
    /* nop */                                                   // 0x006c10fc: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1100: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1104: nop 
    goto label_0x6c1708;                                        // 0x006c1108: b 0x6c1708
    v0 = 1;                                                     // 0x006c110c: addiu $v0, $zero, 1
label_0x6c1110:
    if (a1 != 0) goto label_0x6c113c;                           // 0x006c1110: bnez $a1, 0x6c113c
    v0 = (int64_t)v1 << 0x30;                                   // 0x006c1114: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c1118: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6c113c;                           // 0x006c111c: bnez $v0, 0x6c113c
    /* nop */                                                   // 0x006c1120: nop 
    func_006bef20();  // 6bef20                                 // 0x006c1124: jal 0x6bef20
    /* nop */                                                   // 0x006c1128: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006c112c: jal 0x1b7fc0
    /* nop */                                                   // 0x006c1130: nop 
    goto label_0x6c115c;                                        // 0x006c1134: b 0x6c115c
    /* nop */                                                   // 0x006c1138: nop 
label_0x6c113c:
    *(uint8_t*)(a0) = v1;                                       // 0x006c113c: sb $v1, 0($a0)
    v0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c1140: lbu $v0, 0x33bc($s1)
    a0 = s0;                                                    // 0x006c1144: move $a0, $s0
    v0 = v0 + s0;                                               // 0x006c1148: addu $v0, $v0, $s0
    func_005c5f40();  // 5c5f40                                 // 0x006c114c: jal 0x5c5f40
    *(uint8_t*)((v0) + 0xc99) = a1;                             // 0x006c1150: sb $a1, 0xc99($v0)
    func_001b7fb0();  // 1b7fb0                                 // 0x006c1154: jal 0x1b7fb0
    /* nop */                                                   // 0x006c1158: nop 
label_0x6c115c:
    func_006c9460();  // 6c9460                                 // 0x006c115c: jal 0x6c9460
    /* nop */                                                   // 0x006c1160: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1164: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x3046) = 0;                            // 0x006c1168: sh $zero, 0x3046($v0)
    *(uint8_t*)((s1) + 2) = 0;                                  // 0x006c116c: sb $zero, 2($s1)
    func_006bef40();  // 6bef40                                 // 0x006c1170: jal 0x6bef40
    *(uint8_t*)((s1) + 0x33bc) = 0;                             // 0x006c1174: sb $zero, 0x33bc($s1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1178: lw $v1, -0x5ec4($gp)
    v0 = 1;                                                     // 0x006c117c: addiu $v0, $zero, 1
    goto label_0x6c1708;                                        // 0x006c1180: b 0x6c1708
    *(uint8_t*)((v1) + 0x306e) = 0;                             // 0x006c1184: sb $zero, 0x306e($v1)
label_0x6c1188:
    if (v0 == 0) goto label_0x6c16dc;                           // 0x006c1188: beqz $v0, 0x6c16dc
    /* nop */                                                   // 0x006c118c: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006c1190: jal 0x1b7fc0
    /* nop */                                                   // 0x006c1194: nop 
label_0x6c1198:
    func_006bef20();  // 6bef20                                 // 0x006c1198: jal 0x6bef20
    /* nop */                                                   // 0x006c119c: nop 
    func_006c9460();  // 6c9460                                 // 0x006c11a0: jal 0x6c9460
    /* nop */                                                   // 0x006c11a4: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c11a8: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c11ac: lui $at, 0x76
    v0 = 0;                                                     // 0x006c11b0: move $v0, $zero
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c11b4: sh $zero, 0x3046($v1)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x006c11b8: lbu $v1, 2($s1)
    v1 = v1 + -1;                                               // 0x006c11bc: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x006c11c0: sb $v1, 2($s1)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c11c4: lbu $a0, 0x33bc($s1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c11c8: lw $v1, -0x5ec4($gp)
    a1 = a0 + 1;                                                // 0x006c11cc: addiu $a1, $a0, 1
    g_007671f8 = 0;  // Global at 0x007671f8                    // 0x006c11d0: sw $zero, 0x71f8($at)
    a0 = a1 << 3;                                               // 0x006c11d4: sll $a0, $a1, 3
    at = 0x76 << 16;                                            // 0x006c11d8: lui $at, 0x76
    a0 = a0 + a1;                                               // 0x006c11dc: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c11e0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c11e4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c11e8: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006c11ec: addu $v1, $v1, $a0
    v1 = v1 + 0x1d38;                                           // 0x006c11f0: addiu $v1, $v1, 0x1d38
    goto label_0x6c1708;                                        // 0x006c11f4: b 0x6c1708
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c11f8: sw $v1, 0x71f4($at)
label_0x6c11fc:
    func_006bef40();  // 6bef40                                 // 0x006c11fc: jal 0x6bef40
    /* nop */                                                   // 0x006c1200: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1204: lw $v1, -0x5ec4($gp)
    a0 = s1;                                                    // 0x006c1208: move $a0, $s1
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c120c: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006c1210: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c1214: lbu $a1, 0x3109($v0)
    func_006bec00();  // 6bec00                                 // 0x006c1218: jal 0x6bec00
    a2 = s1 + 0x33bd;                                           // 0x006c121c: addiu $a2, $s1, 0x33bd
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1220: lw $v0, -0x5ec4($gp)
    a1 = s1 + 0x33bd;                                           // 0x006c1224: addiu $a1, $s1, 0x33bd
    a0 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c1228: lbu $a0, 0x33bd($s1)
    a3 = 0;                                                     // 0x006c122c: move $a3, $zero
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c1230: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1234: jal 0x6be460
    t0 = 0;                                                     // 0x006c1238: move $t0, $zero
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c123c: lhu $v0, 0x32c0($s1)
    v0 = v0 & 0x20;                                             // 0x006c1240: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6c1518;                           // 0x006c1244: beqz $v0, 0x6c1518
    /* nop */                                                   // 0x006c1248: nop 
    v1 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c124c: lbu $v1, 0x33bd($s1)
    v0 = v1 + s0;                                               // 0x006c1250: addu $v0, $v1, $s0
    a0 = v0 + 0xc94;                                            // 0x006c1254: addiu $a0, $v0, 0xc94
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x006c1258: lbu $v0, 0xc94($v0)
    a2 = (int64_t)v0 << 0x30;                                   // 0x006c125c: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006c1260: dsra32 $a2, $a2, 0x10
    if (a2 != 0) goto label_0x6c12d0;                           // 0x006c1264: bnez $a2, 0x6c12d0
    /* nop */                                                   // 0x006c1268: nop 
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c126c: lbu $v1, 0x33bc($s1)
    v0 = v1 << 3;                                               // 0x006c1270: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c1274: addu $v0, $v0, $v1
    v0 = v0 + s0;                                               // 0x006c1278: addu $v0, $v0, $s0
    v0 = *(uint8_t*)((v0) + 0xc99);                             // 0x006c127c: lbu $v0, 0xc99($v0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c1280: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c1284: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6c12a0;                           // 0x006c1288: bnez $v0, 0x6c12a0
    /* nop */                                                   // 0x006c128c: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1290: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1294: nop 
    goto label_0x6c115c;                                        // 0x006c1298: b 0x6c115c
    /* nop */                                                   // 0x006c129c: nop 
label_0x6c12a0:
    *(uint8_t*)(a0) = v0;                                       // 0x006c12a0: sb $v0, 0($a0)
    v1 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c12a4: lbu $v1, 0x33bc($s1)
    a0 = s0;                                                    // 0x006c12a8: move $a0, $s0
    v0 = v1 << 3;                                               // 0x006c12ac: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c12b0: addu $v0, $v0, $v1
    v0 = v0 + s0;                                               // 0x006c12b4: addu $v0, $v0, $s0
    func_005c5f40();  // 5c5f40                                 // 0x006c12b8: jal 0x5c5f40
    *(uint8_t*)((v0) + 0xc99) = 0;                              // 0x006c12bc: sb $zero, 0xc99($v0)
    func_001b7fb0();  // 1b7fb0                                 // 0x006c12c0: jal 0x1b7fb0
    /* nop */                                                   // 0x006c12c4: nop 
    goto label_0x6c115c;                                        // 0x006c12c8: b 0x6c115c
    /* nop */                                                   // 0x006c12cc: nop 
label_0x6c12d0:
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c12d0: lw $a1, -0x5ec4($gp)
    v0 = v1 << 3;                                               // 0x006c12d4: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x006c12d8: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006c12dc: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x006c12e0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x006c12e4: sll $v0, $v0, 3
    a0 = *(uint8_t*)((a1) + 5);                                 // 0x006c12e8: lbu $a0, 5($a1)
    v1 = a0 << 3;                                               // 0x006c12ec: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x006c12f0: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c12f4: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x006c12f8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006c12fc: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x006c1300: addu $v1, $a1, $v1
    v0 = v1 + v0;                                               // 0x006c1304: addu $v0, $v1, $v0
    v1 = *(uint16_t*)((v0) + 0x22);                             // 0x006c1308: lhu $v1, 0x22($v0)
    a3 = v0 + 0x20;                                             // 0x006c130c: addiu $a3, $v0, 0x20
    v0 = (v1 < 0x12c) ? 1 : 0;                                  // 0x006c1310: slti $v0, $v1, 0x12c
    if (v0 != 0) goto label_0x6c1324;                           // 0x006c1314: bnez $v0, 0x6c1324
    at = (v1 < 0x12f) ? 1 : 0;                                  // 0x006c1318: slti $at, $v1, 0x12f
    if (at != 0) goto label_0x6c1334;                           // 0x006c131c: bnez $at, 0x6c1334
    v0 = 0x12e;                                                 // 0x006c1320: addiu $v0, $zero, 0x12e
label_0x6c1324:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1324: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1328: nop 
    goto label_0x6c1708;                                        // 0x006c132c: b 0x6c1708
    v0 = 1;                                                     // 0x006c1330: addiu $v0, $zero, 1
label_0x6c1334:
    if (v1 == v0) goto label_0x6c136c;                          // 0x006c1334: beq $v1, $v0, 0x6c136c
    a1 = 2;                                                     // 0x006c1338: addiu $a1, $zero, 2
    v0 = 0x12d;                                                 // 0x006c133c: addiu $v0, $zero, 0x12d
    if (v1 == v0) goto label_0x6c1364;                          // 0x006c1340: beq $v1, $v0, 0x6c1364
    a1 = 1;                                                     // 0x006c1344: addiu $a1, $zero, 1
    v0 = 0x12c;                                                 // 0x006c1348: addiu $v0, $zero, 0x12c
    if (v1 == v0) goto label_0x6c135c;                          // 0x006c134c: beq $v1, $v0, 0x6c135c
    a1 = 0;                                                     // 0x006c1350: move $a1, $zero
    goto label_0x6c1374;                                        // 0x006c1354: b 0x6c1374
    /* nop */                                                   // 0x006c1358: nop 
label_0x6c135c:
    goto label_0x6c1388;                                        // 0x006c135c: b 0x6c1388
    a0 = s0;                                                    // 0x006c1360: move $a0, $s0
label_0x6c1364:
    goto label_0x6c1384;                                        // 0x006c1364: b 0x6c1384
    /* nop */                                                   // 0x006c1368: nop 
label_0x6c136c:
    goto label_0x6c1384;                                        // 0x006c136c: b 0x6c1384
    /* nop */                                                   // 0x006c1370: nop 
label_0x6c1374:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1374: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1378: nop 
    goto label_0x6c1708;                                        // 0x006c137c: b 0x6c1708
    v0 = 1;                                                     // 0x006c1380: addiu $v0, $zero, 1
label_0x6c1384:
    a0 = s0;                                                    // 0x006c1384: move $a0, $s0
label_0x6c1388:
    func_006c0470();  // 6c0470                                 // 0x006c1388: jal 0x6c0470
    /* nop */                                                   // 0x006c138c: nop 
    v1 = -1;                                                    // 0x006c1390: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x6c13ac;                          // 0x006c1394: bne $v0, $v1, 0x6c13ac
    /* nop */                                                   // 0x006c1398: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x006c139c: jal 0x1b7fe0
    /* nop */                                                   // 0x006c13a0: nop 
    goto label_0x6c1708;                                        // 0x006c13a4: b 0x6c1708
    v0 = 1;                                                     // 0x006c13a8: addiu $v0, $zero, 1
label_0x6c13ac:
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c13ac: lbu $a0, 0x33bc($s1)
    v1 = a0 << 3;                                               // 0x006c13b0: sll $v1, $a0, 3
    a1 = v1 + a0;                                               // 0x006c13b4: addu $a1, $v1, $a0
    v1 = a1 + s0;                                               // 0x006c13b8: addu $v1, $a1, $s0
    v1 = *(uint8_t*)((v1) + 0xc99);                             // 0x006c13bc: lbu $v1, 0xc99($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x006c13c0: dsll32 $a0, $v1, 0x10
    if (a2 != 0) goto label_0x6c141c;                           // 0x006c13c4: bnez $a2, 0x6c141c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006c13c8: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)a0 << 0x30;                                   // 0x006c13cc: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c13d0: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6c1420;                           // 0x006c13d4: bnez $v1, 0x6c1420
    v1 = (int64_t)a0 << 0x30;                                   // 0x006c13d8: dsll32 $v1, $a0, 0x10
    func_006bef20();  // 6bef20                                 // 0x006c13dc: jal 0x6bef20
    /* nop */                                                   // 0x006c13e0: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c13e4: lw $v0, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c13e8: addiu $v1, $zero, 7
    a1 = s1 + 0x33bc;                                           // 0x006c13ec: addiu $a1, $s1, 0x33bc
    a3 = 0;                                                     // 0x006c13f0: move $a3, $zero
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c13f4: sb $v1, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c13f8: lw $v0, -0x5ec4($gp)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c13fc: lbu $a0, 0x33bc($s1)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c1400: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1404: jal 0x6be460
    t0 = 0;                                                     // 0x006c1408: move $t0, $zero
    func_001b7fc0();  // 1b7fc0                                 // 0x006c140c: jal 0x1b7fc0
    /* nop */                                                   // 0x006c1410: nop 
    goto label_0x6c1708;                                        // 0x006c1414: b 0x6c1708
    v0 = 1;                                                     // 0x006c1418: addiu $v0, $zero, 1
label_0x6c141c:
    v1 = (int64_t)a0 << 0x30;                                   // 0x006c141c: dsll32 $v1, $a0, 0x10
label_0x6c1420:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c1420: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6c1484;                           // 0x006c1424: bnez $v1, 0x6c1484
    t0 = a1 + 1;                                                // 0x006c1428: addiu $t0, $a1, 1
    v1 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c142c: lbu $v1, 0x33bd($s1)
    v0 = v0 + s0;                                               // 0x006c1430: addu $v0, $v0, $s0
    v1 = v1 + s0;                                               // 0x006c1434: addu $v1, $v1, $s0
    *(uint8_t*)((v1) + 0xc94) = a0;                             // 0x006c1438: sb $a0, 0xc94($v1)
    func_006bef20();  // 6bef20                                 // 0x006c143c: jal 0x6bef20
    *(uint8_t*)((v0) + 0xc98) = a2;                             // 0x006c1440: sb $a2, 0xc98($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1444: lw $v0, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c1448: addiu $v1, $zero, 7
    a1 = s1 + 0x33bc;                                           // 0x006c144c: addiu $a1, $s1, 0x33bc
    a3 = 0;                                                     // 0x006c1450: move $a3, $zero
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c1454: sb $v1, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1458: lw $v0, -0x5ec4($gp)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c145c: lbu $a0, 0x33bc($s1)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c1460: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1464: jal 0x6be460
    t0 = 0;                                                     // 0x006c1468: move $t0, $zero
    func_005c5f40();  // 5c5f40                                 // 0x006c146c: jal 0x5c5f40
    a0 = s0;                                                    // 0x006c1470: move $a0, $s0
    func_001b7fb0();  // 1b7fb0                                 // 0x006c1474: jal 0x1b7fb0
    /* nop */                                                   // 0x006c1478: nop 
    goto label_0x6c1708;                                        // 0x006c147c: b 0x6c1708
    v0 = 1;                                                     // 0x006c1480: addiu $v0, $zero, 1
label_0x6c1484:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1484: lw $a0, -0x5ec4($gp)
    a1 = t0 << 3;                                               // 0x006c1488: sll $a1, $t0, 3
    v1 = *(uint16_t*)((a3) + 2);                                // 0x006c148c: lhu $v1, 2($a3)
    a1 = a1 + t0;                                               // 0x006c1490: addu $a1, $a1, $t0
    a1 = a1 << 1;                                               // 0x006c1494: sll $a1, $a1, 1
    a1 = a1 + t0;                                               // 0x006c1498: addu $a1, $a1, $t0
    a1 = a1 << 3;                                               // 0x006c149c: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x006c14a0: addu $a0, $a0, $a1
    a0 = *(uint16_t*)((a0) + 0x1d3a);                           // 0x006c14a4: lhu $a0, 0x1d3a($a0)
    if (a0 != v1) goto label_0x6c1508;                          // 0x006c14a8: bne $a0, $v1, 0x6c1508
    /* nop */                                                   // 0x006c14ac: nop 
    v1 = *(uint8_t*)((s1) + 0x33bd);                            // 0x006c14b0: lbu $v1, 0x33bd($s1)
    v0 = v0 + s0;                                               // 0x006c14b4: addu $v0, $v0, $s0
    v1 = v1 + s0;                                               // 0x006c14b8: addu $v1, $v1, $s0
    *(uint8_t*)((v1) + 0xc94) = 0;                              // 0x006c14bc: sb $zero, 0xc94($v1)
    func_006bef20();  // 6bef20                                 // 0x006c14c0: jal 0x6bef20
    *(uint8_t*)((v0) + 0xc98) = a2;                             // 0x006c14c4: sb $a2, 0xc98($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c14c8: lw $v0, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c14cc: addiu $v1, $zero, 7
    a1 = s1 + 0x33bc;                                           // 0x006c14d0: addiu $a1, $s1, 0x33bc
    a3 = 0;                                                     // 0x006c14d4: move $a3, $zero
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c14d8: sb $v1, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c14dc: lw $v0, -0x5ec4($gp)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c14e0: lbu $a0, 0x33bc($s1)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c14e4: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c14e8: jal 0x6be460
    t0 = 0;                                                     // 0x006c14ec: move $t0, $zero
    func_005c5f40();  // 5c5f40                                 // 0x006c14f0: jal 0x5c5f40
    a0 = s0;                                                    // 0x006c14f4: move $a0, $s0
    func_001b7fb0();  // 1b7fb0                                 // 0x006c14f8: jal 0x1b7fb0
    /* nop */                                                   // 0x006c14fc: nop 
    goto label_0x6c151c;                                        // 0x006c1500: b 0x6c151c
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c1504: lhu $v0, 0x32c0($s1)
label_0x6c1508:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1508: jal 0x1b7fe0
    /* nop */                                                   // 0x006c150c: nop 
    goto label_0x6c1708;                                        // 0x006c1510: b 0x6c1708
    v0 = 1;                                                     // 0x006c1514: addiu $v0, $zero, 1
label_0x6c1518:
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c1518: lhu $v0, 0x32c0($s1)
label_0x6c151c:
    v0 = v0 & 0x10;                                             // 0x006c151c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6c16dc;                           // 0x006c1520: beqz $v0, 0x6c16dc
    /* nop */                                                   // 0x006c1524: nop 
    func_006bef20();  // 6bef20                                 // 0x006c1528: jal 0x6bef20
    /* nop */                                                   // 0x006c152c: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1530: lw $v0, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c1534: addiu $v1, $zero, 7
    a1 = s1 + 0x33bc;                                           // 0x006c1538: addiu $a1, $s1, 0x33bc
    a3 = 0;                                                     // 0x006c153c: move $a3, $zero
    *(uint8_t*)((v0) + 0x3038) = v1;                            // 0x006c1540: sb $v1, 0x3038($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1544: lw $v0, -0x5ec4($gp)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c1548: lbu $a0, 0x33bc($s1)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c154c: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1550: jal 0x6be460
    t0 = 0;                                                     // 0x006c1554: move $t0, $zero
    func_001b7fc0();  // 1b7fc0                                 // 0x006c1558: jal 0x1b7fc0
    /* nop */                                                   // 0x006c155c: nop 
    goto label_0x6c16dc;                                        // 0x006c1560: b 0x6c16dc
    /* nop */                                                   // 0x006c1564: nop 
label_0x6c1568:
    func_006bef40();  // 6bef40                                 // 0x006c1568: jal 0x6bef40
    /* nop */                                                   // 0x006c156c: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1570: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1574: lui $at, 0x76
    g_00767212 = 0;  // Global at 0x00767212                    // 0x006c1578: sb $zero, 0x7212($at)
    a0 = s1;                                                    // 0x006c157c: move $a0, $s1
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c1580: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006c1584: addu $v0, $v0, $v1
    a2 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c1588: lbu $a2, 0x3109($v0)
    func_006beb40();  // 6beb40                                 // 0x006c158c: jal 0x6beb40
    a1 = v1 + 0x12;                                             // 0x006c1590: addiu $a1, $v1, 0x12
    v1 = 1;                                                     // 0x006c1594: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c15a8;                          // 0x006c1598: bne $v0, $v1, 0x6c15a8
    /* nop */                                                   // 0x006c159c: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006c15a0: jal 0x1b7fd0
    /* nop */                                                   // 0x006c15a4: nop 
label_0x6c15a8:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c15a8: lw $v0, -0x5ec4($gp)
    a3 = 0;                                                     // 0x006c15ac: move $a3, $zero
    t0 = 1;                                                     // 0x006c15b0: addiu $t0, $zero, 1
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c15b4: lbu $a2, 5($v0)
    a0 = *(uint8_t*)((v0) + 0x12);                              // 0x006c15b8: lbu $a0, 0x12($v0)
    func_006be460();  // 6be460                                 // 0x006c15bc: jal 0x6be460
    a1 = v0 + 0x12;                                             // 0x006c15c0: addiu $a1, $v0, 0x12
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c15c4: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c15c8: lui $at, 0x76
    a3 = *(uint8_t*)((v0) + 5);                                 // 0x006c15cc: lbu $a3, 5($v0)
    v1 = v0 + 0x12;                                             // 0x006c15d0: addiu $v1, $v0, 0x12
    a1 = *(uint8_t*)((v0) + 0x12);                              // 0x006c15d4: lbu $a1, 0x12($v0)
    a0 = a3 << 3;                                               // 0x006c15d8: sll $a0, $a3, 3
    a2 = a0 - a3;                                               // 0x006c15dc: subu $a2, $a0, $a3
    a0 = a1 << 3;                                               // 0x006c15e0: sll $a0, $a1, 3
    a2 = a2 << 3;                                               // 0x006c15e4: sll $a2, $a2, 3
    a0 = a0 + a1;                                               // 0x006c15e8: addu $a0, $a0, $a1
    a2 = a2 + a3;                                               // 0x006c15ec: addu $a2, $a2, $a3
    a0 = a0 << 1;                                               // 0x006c15f0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c15f4: addu $a0, $a0, $a1
    a1 = a2 << 5;                                               // 0x006c15f8: sll $a1, $a2, 5
    a0 = a0 << 3;                                               // 0x006c15fc: sll $a0, $a0, 3
    a1 = v0 + a1;                                               // 0x006c1600: addu $a1, $v0, $a1
    a0 = a1 + a0;                                               // 0x006c1604: addu $a0, $a1, $a0
    a0 = a0 + 0x20;                                             // 0x006c1608: addiu $a0, $a0, 0x20
    g_007671f4 = a0;  // Global at 0x007671f4                   // 0x006c160c: sw $a0, 0x71f4($at)
    a0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c1610: lbu $a0, 0x33bc($s1)
    at = 0x76 << 16;                                            // 0x006c1614: lui $at, 0x76
    a1 = a0 + 1;                                                // 0x006c1618: addiu $a1, $a0, 1
    a0 = a1 << 3;                                               // 0x006c161c: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c1620: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c1624: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c1628: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c162c: sll $a0, $a0, 3
    v0 = v0 + a0;                                               // 0x006c1630: addu $v0, $v0, $a0
    v0 = v0 + 0x1d38;                                           // 0x006c1634: addiu $v0, $v0, 0x1d38
    g_007671f8 = v0;  // Global at 0x007671f8                   // 0x006c1638: sw $v0, 0x71f8($at)
    a0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006c163c: lhu $a0, 0x32c0($s1)
    v0 = a0 & 0x20;                                             // 0x006c1640: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x6c16a0;                           // 0x006c1644: beqz $v0, 0x6c16a0
    v0 = a0 & 0x10;                                             // 0x006c1648: andi $v0, $a0, 0x10
    v0 = *(uint8_t*)(v1);                                       // 0x006c164c: lbu $v0, 0($v1)
    at = 0x39 << 16;                                            // 0x006c1650: lui $at, 0x39
    a0 = 4;                                                     // 0x006c1654: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006c1658: move $a1, $s0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x006c165c: sb $v0, -0x51ce($at)
    v0 = *(uint8_t*)((s1) + 0x33bc);                            // 0x006c1660: lbu $v0, 0x33bc($s1)
    v0 = v0 + 1;                                                // 0x006c1664: addiu $v0, $v0, 1
    v0 = s0 + v0;                                               // 0x006c1668: addu $v0, $s0, $v0
    func_006c9490();  // 6c9490                                 // 0x006c166c: jal 0x6c9490
    a2 = v0 + 0xc98;                                            // 0x006c1670: addiu $a2, $v0, 0xc98
    at = 0x76 << 16;                                            // 0x006c1674: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1678: lw $v0, -0x5ec4($gp)
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c167c: sb $zero, 0x7213($at)
    at = 0x76 << 16;                                            // 0x006c1680: lui $at, 0x76
    g_00767202 = 0;  // Global at 0x00767202                    // 0x006c1684: sb $zero, 0x7202($at)
    at = 0x76 << 16;                                            // 0x006c1688: lui $at, 0x76
    g_007671f8 = 0;  // Global at 0x007671f8                    // 0x006c168c: sw $zero, 0x71f8($at)
    v0 = v0 + 0x1d38;                                           // 0x006c1690: addiu $v0, $v0, 0x1d38
    at = 0x76 << 16;                                            // 0x006c1694: lui $at, 0x76
    goto label_0x6c115c;                                        // 0x006c1698: b 0x6c115c
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c169c: sw $v0, 0x71f4($at)
label_0x6c16a0:
    if (v0 == 0) goto label_0x6c16dc;                           // 0x006c16a0: beqz $v0, 0x6c16dc
    /* nop */                                                   // 0x006c16a4: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006c16a8: jal 0x1b7fc0
    /* nop */                                                   // 0x006c16ac: nop 
    at = 0x76 << 16;                                            // 0x006c16b0: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c16b4: lw $v0, -0x5ec4($gp)
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c16b8: sb $zero, 0x7213($at)
    at = 0x76 << 16;                                            // 0x006c16bc: lui $at, 0x76
    g_00767202 = 0;  // Global at 0x00767202                    // 0x006c16c0: sb $zero, 0x7202($at)
    at = 0x76 << 16;                                            // 0x006c16c4: lui $at, 0x76
    g_007671f8 = 0;  // Global at 0x007671f8                    // 0x006c16c8: sw $zero, 0x71f8($at)
    v0 = v0 + 0x1d38;                                           // 0x006c16cc: addiu $v0, $v0, 0x1d38
    at = 0x76 << 16;                                            // 0x006c16d0: lui $at, 0x76
    goto label_0x6c1198;                                        // 0x006c16d4: b 0x6c1198
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c16d8: sw $v0, 0x71f4($at)
label_0x6c16dc:
    v0 = 1;                                                     // 0x006c16dc: addiu $v0, $zero, 1
label_0x6c16e0:
    goto label_0x6c170c;                                        // 0x006c16e0: b 0x6c170c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c16e4: ld $ra, 0x60($sp)
label_0x6c16e8:
    at = 0x76 << 16;                                            // 0x006c16e8: lui $at, 0x76
    func_006c9460();  // 6c9460                                 // 0x006c16ec: jal 0x6c9460
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c16f0: sb $zero, 0x7213($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c16f4: lw $v1, -0x5ec4($gp)
    v0 = 0;                                                     // 0x006c16f8: move $v0, $zero
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006c16fc: sb $zero, 1($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1700: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c1704: sh $zero, 0x3046($v1)
label_0x6c1708:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c1708: ld $ra, 0x60($sp)
label_0x6c170c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c170c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c1710: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c1714: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c1718: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c171c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c1720: lq $s0, 0($sp)
    return;                                                     // 0x006c1724: jr $ra
    sp = sp + 0x70;                                             // 0x006c1728: addiu $sp, $sp, 0x70
}