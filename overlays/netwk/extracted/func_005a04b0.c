void func_005a04b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a04b0: addiu $sp, $sp, -0x50
    v1 = 4;                                                     // 0x005a04b4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a04b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a04bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a04c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a04c4: sq $s0, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a04c8: lw $a1, -0x5ddc($gp)
    a0 = *(uint8_t*)((a1) + 0x23);                              // 0x005a04cc: lbu $a0, 0x23($a1)
    if (a0 == v1) goto label_0x5a0a84;                          // 0x005a04d0: beq $a0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a04d4: nop 
    v1 = 5;                                                     // 0x005a04d8: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5a04ec;                          // 0x005a04dc: bne $a0, $v1, 0x5a04ec
    /* nop */                                                   // 0x005a04e0: nop 
    goto label_0x5a0a88;                                        // 0x005a04e4: b 0x5a0a88
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a04e8: ld $ra, 0x30($sp)
label_0x5a04ec:
    v1 = *(uint8_t*)((a1) + 0x33);                              // 0x005a04ec: lbu $v1, 0x33($a1)
    if (v1 == 0) goto label_0x5a0500;                           // 0x005a04f0: beqz $v1, 0x5a0500
    /* nop */                                                   // 0x005a04f4: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005a04f8: jal 0x5a23e0
    /* nop */                                                   // 0x005a04fc: nop 
label_0x5a0500:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0500: lw $a0, -0x5ddc($gp)
    v1 = 0x2b;                                                  // 0x005a0504: addiu $v1, $zero, 0x2b
    s0 = *(uint8_t*)((a0) + 0x668);                             // 0x005a0508: lbu $s0, 0x668($a0)
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a050c: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0510: nop 
    v0 = 0x87;                                                  // 0x005a0514: addiu $v0, $zero, 0x87
    if (s0 != v0) goto label_0x5a0528;                          // 0x005a0518: bne $s0, $v0, 0x5a0528
    v1 = s0 & 0xff;                                             // 0x005a051c: andi $v1, $s0, 0xff
    s0 = 0;                                                     // 0x005a0520: move $s0, $zero
    v1 = s0 & 0xff;                                             // 0x005a0524: andi $v1, $s0, 0xff
label_0x5a0528:
    v0 = 0x89;                                                  // 0x005a0528: addiu $v0, $zero, 0x89
    if (v1 != v0) goto label_0x5a053c;                          // 0x005a052c: bne $v1, $v0, 0x5a053c
    v1 = s0 & 0xff;                                             // 0x005a0530: andi $v1, $s0, 0xff
    s0 = 1;                                                     // 0x005a0534: daddiu $s0, $zero, 1
    v1 = s0 & 0xff;                                             // 0x005a0538: andi $v1, $s0, 0xff
label_0x5a053c:
    v0 = 0x31;                                                  // 0x005a053c: addiu $v0, $zero, 0x31
    if (v1 != v0) goto label_0x5a054c;                          // 0x005a0540: bne $v1, $v0, 0x5a054c
    /* nop */                                                   // 0x005a0544: nop 
    s0 = 0x32;                                                  // 0x005a0548: daddiu $s0, $zero, 0x32
label_0x5a054c:
    func_005a0ab0();  // 5a0ab0                                 // 0x005a054c: jal 0x5a0ab0
    /* nop */                                                   // 0x005a0550: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0554: lw $v1, -0x5ddc($gp)
    s2 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0558: sltu $s2, $zero, $v0
    v0 = 0x5e << 16;                                            // 0x005a055c: lui $v0, 0x5e
    v0 = 0x005e7ee0;  // v0 + 0x7ee0                            // 0x005a0560: addiu $v0, $v0, 0x7ee0
    v1 = *(uint8_t*)((v1) + 0x22);                              // 0x005a0564: lbu $v1, 0x22($v1)
    v0 = v0 + v1;                                               // 0x005a0568: addu $v0, $v0, $v1
    func_005b7d50();  // 5b7d50                                 // 0x005a056c: jal 0x5b7d50
    s1 = *(uint8_t*)(v0);                                       // 0x005a0570: lbu $s1, 0($v0)
    if (v0 != 0) goto label_0x5a059c;                           // 0x005a0574: bnez $v0, 0x5a059c
    /* nop */                                                   // 0x005a0578: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a057c: lw $v1, -0x5ddc($gp)
    v0 = 6;                                                     // 0x005a0580: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((v1) + 0x22);                              // 0x005a0584: lbu $v1, 0x22($v1)
    if (v1 == v0) goto label_0x5a059c;                          // 0x005a0588: beq $v1, $v0, 0x5a059c
    /* nop */                                                   // 0x005a058c: nop 
    v0 = 0xe;                                                   // 0x005a0590: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x5a07f4;                          // 0x005a0594: bne $v1, $v0, 0x5a07f4
    a0 = s2 & 0xff;                                             // 0x005a0598: andi $a0, $s2, 0xff
label_0x5a059c:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a059c: lw $v1, -0x5ddc($gp)
    v0 = 6;                                                     // 0x005a05a0: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((v1) + 0x22);                              // 0x005a05a4: lbu $v1, 0x22($v1)
    if (v1 == v0) goto label_0x5a05bc;                          // 0x005a05a8: beq $v1, $v0, 0x5a05bc
    /* nop */                                                   // 0x005a05ac: nop 
    v0 = 0xe;                                                   // 0x005a05b0: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x5a05e0;                          // 0x005a05b4: bne $v1, $v0, 0x5a05e0
    /* nop */                                                   // 0x005a05b8: nop 
label_0x5a05bc:
    func_005a0ad0();  // 5a0ad0                                 // 0x005a05bc: jal 0x5a0ad0
    /* nop */                                                   // 0x005a05c0: nop 
    if (v0 != 0) goto label_0x5a05d8;                           // 0x005a05c4: bnez $v0, 0x5a05d8
    s1 = 0;                                                     // 0x005a05c8: move $s1, $zero
    goto label_0x5a0624;                                        // 0x005a05cc: b 0x5a0624
    s1 = 4;                                                     // 0x005a05d0: daddiu $s1, $zero, 4
    s1 = 0;                                                     // 0x005a05d4: move $s1, $zero
label_0x5a05d8:
    goto label_0x5a07f0;                                        // 0x005a05d8: b 0x5a07f0
    /* nop */                                                   // 0x005a05dc: nop 
label_0x5a05e0:
    func_005a0ad0();  // 5a0ad0                                 // 0x005a05e0: jal 0x5a0ad0
    /* nop */                                                   // 0x005a05e4: nop 
    if (v0 != 0) goto label_0x5a0628;                           // 0x005a05e8: bnez $v0, 0x5a0628
    v1 = s2 & 0xff;                                             // 0x005a05ec: andi $v1, $s2, 0xff
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a05f0: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x23);                              // 0x005a05f4: lbu $v1, 0x23($a0)
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005a05f8: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5a0620;                           // 0x005a05fc: bnez $at, 0x5a0620
    /* nop */                                                   // 0x005a0600: nop 
    v0 = 4;                                                     // 0x005a0604: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5a0624;                          // 0x005a0608: bne $v1, $v0, 0x5a0624
    /* nop */                                                   // 0x005a060c: nop 
    v0 = *(uint8_t*)((a0) + 0x39);                              // 0x005a0610: lbu $v0, 0x39($a0)
    v0 = v0 & 0xf;                                              // 0x005a0614: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x5a0624;                           // 0x005a0618: beqz $v0, 0x5a0624
    /* nop */                                                   // 0x005a061c: nop 
label_0x5a0620:
    s1 = 4;                                                     // 0x005a0620: daddiu $s1, $zero, 4
label_0x5a0624:
    v1 = s2 & 0xff;                                             // 0x005a0624: andi $v1, $s2, 0xff
label_0x5a0628:
    a0 = 0x5e << 16;                                            // 0x005a0628: lui $a0, 0x5e
    v0 = v1 << 2;                                               // 0x005a062c: sll $v0, $v1, 2
    s0 = s0 & 0xff;                                             // 0x005a0630: andi $s0, $s0, 0xff
    v0 = v0 + v1;                                               // 0x005a0634: addu $v0, $v0, $v1
    s1 = s1 & 0xff;                                             // 0x005a0638: andi $s1, $s1, 0xff
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a063c: lw $v1, -0x5ddc($gp)
    a2 = s1 + v0;                                               // 0x005a0640: addu $a2, $s1, $v0
    a0 = 0x005e7e90;  // a0 + 0x7e90                            // 0x005a0644: addiu $a0, $a0, 0x7e90
    a2 = a2 << 2;                                               // 0x005a0648: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x005a064c: addu $a0, $a0, $a2
    a1 = s0 << 1;                                               // 0x005a0650: sll $a1, $s0, 1
    a0 = *(int32_t*)(a0);                                       // 0x005a0654: lw $a0, 0($a0)
    v0 = 8;                                                     // 0x005a0658: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x21);                              // 0x005a065c: lbu $v1, 0x21($v1)
    if (v1 != v0) goto label_0x5a0678;                          // 0x005a0660: bne $v1, $v0, 0x5a0678
    s2 = a0 + a1;                                               // 0x005a0664: addu $s2, $a0, $a1
    func_005a2320();  // 5a2320                                 // 0x005a0668: jal 0x5a2320
    a0 = s2;                                                    // 0x005a066c: move $a0, $s2
    if (v0 == 0) goto label_0x5a0a84;                           // 0x005a0670: beqz $v0, 0x5a0a84
    /* nop */                                                   // 0x005a0674: nop 
label_0x5a0678:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0678: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x37);                              // 0x005a067c: lbu $v0, 0x37($v0)
    v0 = v0 & 2;                                                // 0x005a0680: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5a06ac;                           // 0x005a0684: beqz $v0, 0x5a06ac
    a1 = s2;                                                    // 0x005a0688: move $a1, $s2
    a0 = 0x60 << 16;                                            // 0x005a068c: lui $a0, 0x60
    a1 = s2;                                                    // 0x005a0690: move $a1, $s2
    a0 = 0x005f8c60;  // a0 + -0x73a0                           // 0x005a0694: addiu $a0, $a0, -0x73a0
    func_0010b0e8();  // 10b0e8                                 // 0x005a0698: jal 0x10b0e8
    a2 = 2;                                                     // 0x005a069c: addiu $a2, $zero, 2
    if (v0 == 0) goto label_0x5a0a84;                           // 0x005a06a0: beqz $v0, 0x5a0a84
    /* nop */                                                   // 0x005a06a4: nop 
    a1 = s2;                                                    // 0x005a06a8: move $a1, $s2
label_0x5a06ac:
    a0 = sp + 0x4c;                                             // 0x005a06ac: addiu $a0, $sp, 0x4c
    func_0010b2a0();  // 10b2a0                                 // 0x005a06b0: jal 0x10b2a0
    a2 = 2;                                                     // 0x005a06b4: addiu $a2, $zero, 2
    v0 = 4;                                                     // 0x005a06b8: addiu $v0, $zero, 4
    if (s1 != v0) goto label_0x5a0728;                          // 0x005a06bc: bne $s1, $v0, 0x5a0728
    /* nop */                                                   // 0x005a06c0: nop 
    v1 = *(int8_t*)((sp) + 0x4c);                               // 0x005a06c4: lb $v1, 0x4c($sp)
    a1 = 1;                                                     // 0x005a06c8: addiu $a1, $zero, 1
    v0 = (v1 < 0x41) ? 1 : 0;                                   // 0x005a06cc: slti $v0, $v1, 0x41
    if (v0 != 0) goto label_0x5a06e8;                           // 0x005a06d0: bnez $v0, 0x5a06e8
    a0 = 0;                                                     // 0x005a06d4: move $a0, $zero
    at = (v1 < 0x5b) ? 1 : 0;                                   // 0x005a06d8: slti $at, $v1, 0x5b
    if (at == 0) goto label_0x5a06e8;                           // 0x005a06dc: beqz $at, 0x5a06e8
    /* nop */                                                   // 0x005a06e0: nop 
    a0 = a1;                                                    // 0x005a06e4: move $a0, $a1
label_0x5a06e8:
    if (a0 != 0) goto label_0x5a0710;                           // 0x005a06e8: bnez $a0, 0x5a0710
    /* nop */                                                   // 0x005a06ec: nop 
    v0 = (v1 < 0x61) ? 1 : 0;                                   // 0x005a06f0: slti $v0, $v1, 0x61
    v0 = v0 ^ 1;                                                // 0x005a06f4: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5a0704;                           // 0x005a06f8: beqz $v0, 0x5a0704
    /* nop */                                                   // 0x005a06fc: nop 
    v0 = (v1 < 0x7b) ? 1 : 0;                                   // 0x005a0700: slti $v0, $v1, 0x7b
label_0x5a0704:
    if (v0 != 0) goto label_0x5a0710;                           // 0x005a0704: bnez $v0, 0x5a0710
    /* nop */                                                   // 0x005a0708: nop 
    a1 = 0;                                                     // 0x005a070c: move $a1, $zero
label_0x5a0710:
    if (a1 == 0) goto label_0x5a0728;                           // 0x005a0710: beqz $a1, 0x5a0728
    /* nop */                                                   // 0x005a0714: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0718: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x23);                              // 0x005a071c: lbu $v0, 0x23($v0)
    v0 = v0 + 1;                                                // 0x005a0720: addiu $v0, $v0, 1
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x005a0724: sb $v0, 0x4d($sp)
label_0x5a0728:
    a1 = 0x60 << 16;                                            // 0x005a0728: lui $a1, 0x60
    a0 = sp + 0x4c;                                             // 0x005a072c: addiu $a0, $sp, 0x4c
    a1 = 0x005f8c68;  // a1 + -0x7398                           // 0x005a0730: addiu $a1, $a1, -0x7398
    a2 = 2;                                                     // 0x005a0734: addiu $a2, $zero, 2
    func_0010b0e8();  // 10b0e8                                 // 0x005a0738: jal 0x10b0e8
    *(uint8_t*)((sp) + 0x4e) = 0;                               // 0x005a073c: sb $zero, 0x4e($sp)
    if (v0 != 0) goto label_0x5a076c;                           // 0x005a0740: bnez $v0, 0x5a076c
    /* nop */                                                   // 0x005a0744: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0748: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x160);                             // 0x005a074c: lbu $v1, 0x160($v1)
    if (v1 != 0) goto label_0x5a0a84;                           // 0x005a0750: bnez $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0754: nop 
    v1 = 0x2c;                                                  // 0x005a0758: addiu $v1, $zero, 0x2c
    if (s0 == v1) goto label_0x5a0a3c;                          // 0x005a075c: beq $s0, $v1, 0x5a0a3c
    /* nop */                                                   // 0x005a0760: nop 
    goto label_0x5a0a84;                                        // 0x005a0764: b 0x5a0a84
    /* nop */                                                   // 0x005a0768: nop 
label_0x5a076c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a076c: lw $v0, -0x5ddc($gp)
    a1 = sp + 0x4c;                                             // 0x005a0770: addiu $a1, $sp, 0x4c
    a3 = 0x48;                                                  // 0x005a0774: addiu $a3, $zero, 0x48
    a2 = *(uint16_t*)((v0) + 0x30);                             // 0x005a0778: lhu $a2, 0x30($v0)
    func_005a24e0();  // 5a24e0                                 // 0x005a077c: jal 0x5a24e0
    a0 = v0 + 0x160;                                            // 0x005a0780: addiu $a0, $v0, 0x160
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0784: lw $a1, -0x5ddc($gp)
    s0 = v0;                                                    // 0x005a0788: move $s0, $v0
    v1 = 4;                                                     // 0x005a078c: addiu $v1, $zero, 4
    a0 = *(uint16_t*)((a1) + 0x30);                             // 0x005a0790: lhu $a0, 0x30($a1)
    v0 = a0 + v0;                                               // 0x005a0794: addu $v0, $a0, $v0
    if (s1 != v1) goto label_0x5a0a68;                          // 0x005a0798: bne $s1, $v1, 0x5a0a68
    *(uint16_t*)((a1) + 0x30) = v0;                             // 0x005a079c: sh $v0, 0x30($a1)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a07a0: lw $a0, -0x5ddc($gp)
    v0 = 6;                                                     // 0x005a07a4: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x005a07a8: lbu $v1, 0x22($a0)
    if (v1 == v0) goto label_0x5a07c0;                          // 0x005a07ac: beq $v1, $v0, 0x5a07c0
    /* nop */                                                   // 0x005a07b0: nop 
    v0 = 0xe;                                                   // 0x005a07b4: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x5a07e0;                          // 0x005a07b8: bne $v1, $v0, 0x5a07e0
    /* nop */                                                   // 0x005a07bc: nop 
label_0x5a07c0:
    func_005a21d0();  // 5a21d0                                 // 0x005a07c0: jal 0x5a21d0
    a0 = 2;                                                     // 0x005a07c4: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x5a0a68;                           // 0x005a07c8: beqz $v0, 0x5a0a68
    /* nop */                                                   // 0x005a07cc: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005a07d0: jal 0x5a23e0
    /* nop */                                                   // 0x005a07d4: nop 
    goto label_0x5a0a68;                                        // 0x005a07d8: b 0x5a0a68
    /* nop */                                                   // 0x005a07dc: nop 
label_0x5a07e0:
    func_005a21d0();  // 5a21d0                                 // 0x005a07e0: jal 0x5a21d0
    a0 = *(uint8_t*)((a0) + 0x23);                              // 0x005a07e4: lbu $a0, 0x23($a0)
    goto label_0x5a0a68;                                        // 0x005a07e8: b 0x5a0a68
    /* nop */                                                   // 0x005a07ec: nop 
label_0x5a07f0:
    a0 = s2 & 0xff;                                             // 0x005a07f0: andi $a0, $s2, 0xff
label_0x5a07f4:
    a1 = s1 & 0xff;                                             // 0x005a07f4: andi $a1, $s1, 0xff
    v0 = a0 << 1;                                               // 0x005a07f8: sll $v0, $a0, 1
    v1 = s0 & 0xff;                                             // 0x005a07fc: andi $v1, $s0, 0xff
    a0 = v0 + a0;                                               // 0x005a0800: addu $a0, $v0, $a0
    a1 = a1 + a0;                                               // 0x005a0804: addu $a1, $a1, $a0
    v0 = 0x5e << 16;                                            // 0x005a0808: lui $v0, 0x5e
    v0 = 0x005e7ec0;  // v0 + 0x7ec0                            // 0x005a080c: addiu $v0, $v0, 0x7ec0
    a1 = a1 << 2;                                               // 0x005a0810: sll $a1, $a1, 2
    v0 = v0 + a1;                                               // 0x005a0814: addu $v0, $v0, $a1
    a0 = g_0024a9f4;  // Global at 0x0024a9f4 (gp-0x66fc)       // 0x005a0818: lw $a0, -0x66fc($gp)
    v0 = *(int32_t*)(v0);                                       // 0x005a081c: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x005a0820: addu $v0, $v0, $v1
    s1 = *(uint8_t*)(v0);                                       // 0x005a0824: lbu $s1, 0($v0)
    func_0010a990();  // 10a990                                 // 0x005a0828: jal 0x10a990
    a1 = s1;                                                    // 0x005a082c: move $a1, $s1
    s0 = s1 & 0xff;                                             // 0x005a0830: andi $s0, $s1, 0xff
    v1 = 0x5b;                                                  // 0x005a0834: addiu $v1, $zero, 0x5b
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0838: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a083c: nop 
    v1 = (s0 < 0x5d) ? 1 : 0;                                   // 0x005a0840: slti $v1, $s0, 0x5d
    if (v1 != 0) goto label_0x5a085c;                           // 0x005a0844: bnez $v1, 0x5a085c
    v1 = 0x3c;                                                  // 0x005a0848: addiu $v1, $zero, 0x3c
    at = (s0 < 0x5f) ? 1 : 0;                                   // 0x005a084c: slti $at, $s0, 0x5f
    if (at != 0) goto label_0x5a0a84;                           // 0x005a0850: bnez $at, 0x5a0a84
    /* nop */                                                   // 0x005a0854: nop 
    v1 = 0x3c;                                                  // 0x005a0858: addiu $v1, $zero, 0x3c
label_0x5a085c:
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a085c: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0860: nop 
    v1 = 0x3e;                                                  // 0x005a0864: addiu $v1, $zero, 0x3e
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0868: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a086c: nop 
    v1 = 0x24;                                                  // 0x005a0870: addiu $v1, $zero, 0x24
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0874: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0878: nop 
    v1 = -0x5e;                                                 // 0x005a087c: addiu $v1, $zero, -0x5e
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0880: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0884: nop 
    v1 = -0x5d;                                                 // 0x005a0888: addiu $v1, $zero, -0x5d
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a088c: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0890: nop 
    v1 = -0x5b;                                                 // 0x005a0894: addiu $v1, $zero, -0x5b
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0898: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a089c: nop 
    func_005a25a0();  // 5a25a0                                 // 0x005a08a0: jal 0x5a25a0
    /* nop */                                                   // 0x005a08a4: nop 
    if (v0 != 0) goto label_0x5a08e0;                           // 0x005a08a8: bnez $v0, 0x5a08e0
    /* nop */                                                   // 0x005a08ac: nop 
    v1 = 0x60;                                                  // 0x005a08b0: addiu $v1, $zero, 0x60
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a08b4: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a08b8: nop 
    v1 = (s0 < 0x7b) ? 1 : 0;                                   // 0x005a08bc: slti $v1, $s0, 0x7b
    if (v1 != 0) goto label_0x5a08d8;                           // 0x005a08c0: bnez $v1, 0x5a08d8
    v1 = 0x5c;                                                  // 0x005a08c4: addiu $v1, $zero, 0x5c
    at = (s0 < 0x7e) ? 1 : 0;                                   // 0x005a08c8: slti $at, $s0, 0x7e
    if (at != 0) goto label_0x5a0a84;                           // 0x005a08cc: bnez $at, 0x5a0a84
    /* nop */                                                   // 0x005a08d0: nop 
    v1 = 0x5c;                                                  // 0x005a08d4: addiu $v1, $zero, 0x5c
label_0x5a08d8:
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a08d8: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a08dc: nop 
label_0x5a08e0:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a08e0: lw $v1, -0x5ddc($gp)
    a0 = *(uint8_t*)((v1) + 0x37);                              // 0x005a08e4: lbu $a0, 0x37($v1)
    v1 = a0 & 0x10;                                             // 0x005a08e8: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x5a0918;                           // 0x005a08ec: beqz $v1, 0x5a0918
    v1 = a0 & 0x20;                                             // 0x005a08f0: andi $v1, $a0, 0x20
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x005a08f4: slti $v1, $s0, 0x30
    if (v1 != 0) goto label_0x5a0a84;                           // 0x005a08f8: bnez $v1, 0x5a0a84
    /* nop */                                                   // 0x005a08fc: nop 
    at = (s0 < 0x3a) ? 1 : 0;                                   // 0x005a0900: slti $at, $s0, 0x3a
    if (at != 0) goto label_0x5a0914;                           // 0x005a0904: bnez $at, 0x5a0914
    /* nop */                                                   // 0x005a0908: nop 
    goto label_0x5a0a84;                                        // 0x005a090c: b 0x5a0a84
    /* nop */                                                   // 0x005a0910: nop 
label_0x5a0914:
    v1 = a0 & 0x20;                                             // 0x005a0914: andi $v1, $a0, 0x20
label_0x5a0918:
    if (v1 == 0) goto label_0x5a0948;                           // 0x005a0918: beqz $v1, 0x5a0948
    v1 = a0 & 0x40;                                             // 0x005a091c: andi $v1, $a0, 0x40
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x005a0920: slti $v1, $s0, 0x30
    if (v1 != 0) goto label_0x5a093c;                           // 0x005a0924: bnez $v1, 0x5a093c
    v1 = 0x2d;                                                  // 0x005a0928: addiu $v1, $zero, 0x2d
    at = (s0 < 0x3a) ? 1 : 0;                                   // 0x005a092c: slti $at, $s0, 0x3a
    if (at != 0) goto label_0x5a0944;                           // 0x005a0930: bnez $at, 0x5a0944
    /* nop */                                                   // 0x005a0934: nop 
    v1 = 0x2d;                                                  // 0x005a0938: addiu $v1, $zero, 0x2d
label_0x5a093c:
    if (s0 != v1) goto label_0x5a0a84;                          // 0x005a093c: bne $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0940: nop 
label_0x5a0944:
    v1 = a0 & 0x40;                                             // 0x005a0944: andi $v1, $a0, 0x40
label_0x5a0948:
    if (v1 == 0) goto label_0x5a098c;                           // 0x005a0948: beqz $v1, 0x5a098c
    v1 = a0 & 0x80;                                             // 0x005a094c: andi $v1, $a0, 0x80
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x005a0950: slti $v1, $s0, 0x30
    if (v1 != 0) goto label_0x5a096c;                           // 0x005a0954: bnez $v1, 0x5a096c
    v1 = (s0 < 0x41) ? 1 : 0;                                   // 0x005a0958: slti $v1, $s0, 0x41
    at = (s0 < 0x3a) ? 1 : 0;                                   // 0x005a095c: slti $at, $s0, 0x3a
    if (at != 0) goto label_0x5a0988;                           // 0x005a0960: bnez $at, 0x5a0988
    /* nop */                                                   // 0x005a0964: nop 
    v1 = (s0 < 0x41) ? 1 : 0;                                   // 0x005a0968: slti $v1, $s0, 0x41
label_0x5a096c:
    if (v1 != 0) goto label_0x5a0a84;                           // 0x005a096c: bnez $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0970: nop 
    at = (s0 < 0x5b) ? 1 : 0;                                   // 0x005a0974: slti $at, $s0, 0x5b
    if (at != 0) goto label_0x5a0988;                           // 0x005a0978: bnez $at, 0x5a0988
    /* nop */                                                   // 0x005a097c: nop 
    goto label_0x5a0a84;                                        // 0x005a0980: b 0x5a0a84
    /* nop */                                                   // 0x005a0984: nop 
label_0x5a0988:
    v1 = a0 & 0x80;                                             // 0x005a0988: andi $v1, $a0, 0x80
label_0x5a098c:
    if (v1 == 0) goto label_0x5a09d4;                           // 0x005a098c: beqz $v1, 0x5a09d4
    v1 = a0 & 2;                                                // 0x005a0990: andi $v1, $a0, 2
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x005a0994: slti $v1, $s0, 0x30
    if (v1 != 0) goto label_0x5a09b0;                           // 0x005a0998: bnez $v1, 0x5a09b0
    v1 = 0x2d;                                                  // 0x005a099c: addiu $v1, $zero, 0x2d
    at = (s0 < 0x3a) ? 1 : 0;                                   // 0x005a09a0: slti $at, $s0, 0x3a
    if (at != 0) goto label_0x5a09d0;                           // 0x005a09a4: bnez $at, 0x5a09d0
    /* nop */                                                   // 0x005a09a8: nop 
    v1 = 0x2d;                                                  // 0x005a09ac: addiu $v1, $zero, 0x2d
label_0x5a09b0:
    if (s0 == v1) goto label_0x5a09d0;                          // 0x005a09b0: beq $s0, $v1, 0x5a09d0
    /* nop */                                                   // 0x005a09b4: nop 
    v1 = 0x2a;                                                  // 0x005a09b8: addiu $v1, $zero, 0x2a
    if (s0 == v1) goto label_0x5a09d0;                          // 0x005a09bc: beq $s0, $v1, 0x5a09d0
    /* nop */                                                   // 0x005a09c0: nop 
    v1 = 0x23;                                                  // 0x005a09c4: addiu $v1, $zero, 0x23
    if (s0 != v1) goto label_0x5a0a84;                          // 0x005a09c8: bne $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a09cc: nop 
label_0x5a09d0:
    v1 = a0 & 2;                                                // 0x005a09d0: andi $v1, $a0, 2
label_0x5a09d4:
    if (v1 == 0) goto label_0x5a09e8;                           // 0x005a09d4: beqz $v1, 0x5a09e8
    /* nop */                                                   // 0x005a09d8: nop 
    v1 = 0x25;                                                  // 0x005a09dc: addiu $v1, $zero, 0x25
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a09e0: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a09e4: nop 
label_0x5a09e8:
    func_005a25a0();  // 5a25a0                                 // 0x005a09e8: jal 0x5a25a0
    /* nop */                                                   // 0x005a09ec: nop 
    v1 = 1;                                                     // 0x005a09f0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a0a2c;                          // 0x005a09f4: bne $v0, $v1, 0x5a0a2c
    a0 = sp + 0x4c;                                             // 0x005a09f8: addiu $a0, $sp, 0x4c
    v1 = 0x2c;                                                  // 0x005a09fc: addiu $v1, $zero, 0x2c
    if (s0 == v1) goto label_0x5a0a84;                          // 0x005a0a00: beq $s0, $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0a04: nop 
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x005a0a08: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x5a0a84;                           // 0x005a0a0c: bnez $v1, 0x5a0a84
    /* nop */                                                   // 0x005a0a10: nop 
    at = (s0 < 0x7f) ? 1 : 0;                                   // 0x005a0a14: slti $at, $s0, 0x7f
    if (at != 0) goto label_0x5a0a28;                           // 0x005a0a18: bnez $at, 0x5a0a28
    /* nop */                                                   // 0x005a0a1c: nop 
    goto label_0x5a0a84;                                        // 0x005a0a20: b 0x5a0a84
    /* nop */                                                   // 0x005a0a24: nop 
label_0x5a0a28:
    a0 = sp + 0x4c;                                             // 0x005a0a28: addiu $a0, $sp, 0x4c
label_0x5a0a2c:
    a1 = sp + 0x48;                                             // 0x005a0a2c: addiu $a1, $sp, 0x48
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x005a0a30: sb $s1, 0x48($sp)
    func_0010ac68();  // 10ac68                                 // 0x005a0a34: jal 0x10ac68
    *(uint8_t*)((sp) + 0x49) = 0;                               // 0x005a0a38: sb $zero, 0x49($sp)
label_0x5a0a3c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0a3c: lw $v0, -0x5ddc($gp)
    a1 = sp + 0x4c;                                             // 0x005a0a40: addiu $a1, $sp, 0x4c
    a2 = *(uint16_t*)((v0) + 0x2e);                             // 0x005a0a44: lhu $a2, 0x2e($v0)
    a3 = *(uint16_t*)((v0) + 0x3e);                             // 0x005a0a48: lhu $a3, 0x3e($v0)
    func_005a24e0();  // 5a24e0                                 // 0x005a0a4c: jal 0x5a24e0
    a0 = v0 + 0x4c;                                             // 0x005a0a50: addiu $a0, $v0, 0x4c
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0a54: lw $a0, -0x5ddc($gp)
    s0 = v0;                                                    // 0x005a0a58: move $s0, $v0
    v1 = *(uint16_t*)((a0) + 0x2e);                             // 0x005a0a5c: lhu $v1, 0x2e($a0)
    v0 = v1 + v0;                                               // 0x005a0a60: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x2e) = v0;                             // 0x005a0a64: sh $v0, 0x2e($a0)
label_0x5a0a68:
    if (s0 == 0) goto label_0x5a0a7c;                           // 0x005a0a68: beqz $s0, 0x5a0a7c
    a0 = 6;                                                     // 0x005a0a6c: addiu $a0, $zero, 6
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0a70: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a0a74: sb $zero, 0x2c($v0)
    a0 = 6;                                                     // 0x005a0a78: addiu $a0, $zero, 6
label_0x5a0a7c:
    func_001b8010();  // 1b8010                                 // 0x005a0a7c: jal 0x1b8010
    /* nop */                                                   // 0x005a0a80: nop 
label_0x5a0a84:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a0a84: ld $ra, 0x30($sp)
label_0x5a0a88:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a0a88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a0a8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a0a90: lq $s0, 0($sp)
    return;                                                     // 0x005a0a94: jr $ra
    sp = sp + 0x50;                                             // 0x005a0a98: addiu $sp, $sp, 0x50
}