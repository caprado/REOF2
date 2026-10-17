void func_0055d520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d520: addiu $sp, $sp, -0x20
    a0 = 4;                                                     // 0x0055d524: addiu $a0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d528: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d52c: sq $s0, 0($sp)
    t0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d530: lw $t0, -0x6064($gp)
    a3 = *(uint8_t*)((t0) + 2);                                 // 0x0055d534: lbu $a3, 2($t0)
    if (a3 == a0) goto label_0x55d710;                          // 0x0055d538: beq $a3, $a0, 0x55d710
    /* nop */                                                   // 0x0055d53c: nop 
    v1 = 3;                                                     // 0x0055d540: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x55d6ec;                          // 0x0055d544: beq $a3, $v1, 0x55d6ec
    /* nop */                                                   // 0x0055d548: nop 
    v1 = 2;                                                     // 0x0055d54c: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x55d5c8;                          // 0x0055d550: beq $a3, $v1, 0x55d5c8
    /* nop */                                                   // 0x0055d554: nop 
    v1 = 1;                                                     // 0x0055d558: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x55d5a4;                          // 0x0055d55c: beq $a3, $v1, 0x55d5a4
    /* nop */                                                   // 0x0055d560: nop 
    if (a3 == 0) goto label_0x55d578;                           // 0x0055d564: beqz $a3, 0x55d578
    a0 = 0xa;                                                   // 0x0055d568: addiu $a0, $zero, 0xa
    goto label_0x55d794;                                        // 0x0055d56c: b 0x55d794
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d570: ld $ra, 0x10($sp)
    a0 = 0xa;                                                   // 0x0055d574: addiu $a0, $zero, 0xa
label_0x55d578:
    func_001bb9e0();  // 1bb9e0                                 // 0x0055d578: jal 0x1bb9e0
    *(uint32_t*)((t0) + 0x168) = a0;                            // 0x0055d57c: sw $a0, 0x168($t0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d580: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055d584: lui $a0, 0x56
    a0 = 0x0055d7a0;  // a0 + -0x2860                           // 0x0055d588: addiu $a0, $a0, -0x2860
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055d58c: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055d590: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055d594: jal 0x1af280
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055d598: sb $v0, 2($v1)
    goto label_0x55d790;                                        // 0x0055d59c: b 0x55d790
    /* nop */                                                   // 0x0055d5a0: nop 
label_0x55d5a4:
    v1 = *(int32_t*)((t0) + 0x168);                             // 0x0055d5a4: lw $v1, 0x168($t0)
    v1 = v1 + -1;                                               // 0x0055d5a8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d5ac: bnez $v1, 0x55d790
    *(uint32_t*)((t0) + 0x168) = v1;                            // 0x0055d5b0: sw $v1, 0x168($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d5b4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055d5b8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055d5bc: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d5c0: b 0x55d790
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055d5c4: sb $v1, 2($a0)
label_0x55d5c8:
    a3 = a1 & 0xffff;                                           // 0x0055d5c8: andi $a3, $a1, 0xffff
    v0 = a3 & 0x10;                                             // 0x0055d5cc: andi $v0, $a3, 0x10
    if (v0 == 0) goto label_0x55d5f8;                           // 0x0055d5d0: beqz $v0, 0x55d5f8
    v0 = a3 & 0x4000;                                           // 0x0055d5d4: andi $v0, $a3, 0x4000
    func_001b8000();  // 1b8000                                 // 0x0055d5d8: jal 0x1b8000
    a0 = 1;                                                     // 0x0055d5dc: addiu $a0, $zero, 1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d5e0: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055d5e4: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055d5e8: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d5ec: b 0x55d790
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055d5f0: sb $v1, 2($a0)
    v0 = a3 & 0x4000;                                           // 0x0055d5f4: andi $v0, $a3, 0x4000
label_0x55d5f8:
    if (v0 == 0) goto label_0x55d620;                           // 0x0055d5f8: beqz $v0, 0x55d620
    /* nop */                                                   // 0x0055d5fc: nop 
    func_001b8000();  // 1b8000                                 // 0x0055d600: jal 0x1b8000
    /* nop */                                                   // 0x0055d604: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d608: lw $v1, -0x6064($gp)
    a0 = 1;                                                     // 0x0055d60c: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x17) = 0;                               // 0x0055d610: sb $zero, 0x17($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d614: lw $v1, -0x6064($gp)
    goto label_0x55d790;                                        // 0x0055d618: b 0x55d790
    *(uint8_t*)((v1) + 0x18) = a0;                              // 0x0055d61c: sb $a0, 0x18($v1)
label_0x55d620:
    a1 = *(uint16_t*)((t0) + 6);                                // 0x0055d620: lhu $a1, 6($t0)
    v0 = a2 & 0xffff;                                           // 0x0055d624: andi $v0, $a2, 0xffff
    s0 = v0 | a3;                                               // 0x0055d628: or $s0, $v0, $a3
    a2 = v1;                                                    // 0x0055d62c: move $a2, $v1
    a0 = s0 & 0xffff;                                           // 0x0055d630: andi $a0, $s0, 0xffff
    func_0055d3c0();  // 55d3c0                                 // 0x0055d634: jal 0x55d3c0
    a3 = 1;                                                     // 0x0055d638: addiu $a3, $zero, 1
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d63c: lw $a1, -0x6064($gp)
    v1 = *(uint16_t*)((a1) + 6);                                // 0x0055d640: lhu $v1, 6($a1)
    if (v0 == v1) goto label_0x55d654;                          // 0x0055d644: beq $v0, $v1, 0x55d654
    a0 = a1 + 6;                                                // 0x0055d648: addiu $a0, $a1, 6
    goto label_0x55d790;                                        // 0x0055d64c: b 0x55d790
    *(uint16_t*)(a0) = v0;                                      // 0x0055d650: sh $v0, 0($a0)
label_0x55d654:
    a3 = 1;                                                     // 0x0055d654: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x55d69c;                          // 0x0055d658: beq $v1, $a3, 0x55d69c
    /* nop */                                                   // 0x0055d65c: nop 
    if (v1 == 0) goto label_0x55d670;                           // 0x0055d660: beqz $v1, 0x55d670
    /* nop */                                                   // 0x0055d664: nop 
    goto label_0x55d790;                                        // 0x0055d668: b 0x55d790
    /* nop */                                                   // 0x0055d66c: nop 
label_0x55d670:
    a1 = *(uint8_t*)((a1) + 0x17);                              // 0x0055d670: lbu $a1, 0x17($a1)
    a0 = s0 & 0xffff;                                           // 0x0055d674: andi $a0, $s0, 0xffff
    func_0055d430();  // 55d430                                 // 0x0055d678: jal 0x55d430
    a2 = 6;                                                     // 0x0055d67c: addiu $a2, $zero, 6
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d680: lw $v1, -0x6064($gp)
    a0 = v1 + 0x17;                                             // 0x0055d684: addiu $a0, $v1, 0x17
    v1 = *(uint8_t*)((v1) + 0x17);                              // 0x0055d688: lbu $v1, 0x17($v1)
    if (v0 == v1) goto label_0x55d790;                          // 0x0055d68c: beq $v0, $v1, 0x55d790
    /* nop */                                                   // 0x0055d690: nop 
    goto label_0x55d790;                                        // 0x0055d694: b 0x55d790
    *(uint8_t*)(a0) = v0;                                       // 0x0055d698: sb $v0, 0($a0)
label_0x55d69c:
    a1 = *(uint8_t*)((a1) + 0x18);                              // 0x0055d69c: lbu $a1, 0x18($a1)
    a0 = s0 & 0xffff;                                           // 0x0055d6a0: andi $a0, $s0, 0xffff
    func_0055d4b0();  // 55d4b0                                 // 0x0055d6a4: jal 0x55d4b0
    a2 = 2;                                                     // 0x0055d6a8: addiu $a2, $zero, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d6ac: lw $v1, -0x6064($gp)
    a0 = v1 + 0x18;                                             // 0x0055d6b0: addiu $a0, $v1, 0x18
    v1 = *(uint8_t*)((v1) + 0x18);                              // 0x0055d6b4: lbu $v1, 0x18($v1)
    if (v0 == v1) goto label_0x55d790;                          // 0x0055d6b8: beq $v0, $v1, 0x55d790
    /* nop */                                                   // 0x0055d6bc: nop 
    *(uint8_t*)(a0) = v0;                                       // 0x0055d6c0: sb $v0, 0($a0)
    v1 = 1;                                                     // 0x0055d6c4: addiu $v1, $zero, 1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d6c8: lw $a0, -0x6064($gp)
    a0 = *(uint8_t*)((a0) + 0x18);                              // 0x0055d6cc: lbu $a0, 0x18($a0)
    if (a0 != v1) goto label_0x55d790;                          // 0x0055d6d0: bne $a0, $v1, 0x55d790
    /* nop */                                                   // 0x0055d6d4: nop 
    a0 = 0;                                                     // 0x0055d6d8: move $a0, $zero
    func_001b9fc0();  // 1b9fc0                                 // 0x0055d6dc: jal 0x1b9fc0
    a1 = 2;                                                     // 0x0055d6e0: addiu $a1, $zero, 2
    goto label_0x55d790;                                        // 0x0055d6e4: b 0x55d790
    /* nop */                                                   // 0x0055d6e8: nop 
label_0x55d6ec:
    v0 = 0xa;                                                   // 0x0055d6ec: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055d6f0: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055d6f4: jal 0x1bb9e0
    *(uint32_t*)((t0) + 0x168) = v0;                            // 0x0055d6f8: sw $v0, 0x168($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d6fc: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055d700: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055d704: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d708: b 0x55d790
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055d70c: sb $v1, 2($a0)
label_0x55d710:
    v1 = *(int32_t*)((t0) + 0x168);                             // 0x0055d710: lw $v1, 0x168($t0)
    v1 = v1 + -1;                                               // 0x0055d714: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d718: bnez $v1, 0x55d790
    *(uint32_t*)((t0) + 0x168) = v1;                            // 0x0055d71c: sw $v1, 0x168($t0)
    a0 = 0x56 << 16;                                            // 0x0055d720: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055d724: jal 0x1af2f0
    a0 = 0x0055d7a0;  // a0 + -0x2860                           // 0x0055d728: addiu $a0, $a0, -0x2860
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d72c: lw $a1, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055d730: lui $at, 0x31
    v1 = g_003137cc;  // Global at 0x003137cc                   // 0x0055d734: lbu $v1, 0x37cc($at)
    a2 = *(uint8_t*)((a1) + 0x17);                              // 0x0055d738: lbu $a2, 0x17($a1)
    if (v1 != a2) goto label_0x55d758;                          // 0x0055d73c: bne $v1, $a2, 0x55d758
    /* nop */                                                   // 0x0055d740: nop 
    at = 0x31 << 16;                                            // 0x0055d744: lui $at, 0x31
    v1 = *(uint8_t*)((a1) + 0x18);                              // 0x0055d748: lbu $v1, 0x18($a1)
    a0 = g_003137cf;  // Global at 0x003137cf                   // 0x0055d74c: lbu $a0, 0x37cf($at)
    if (a0 == v1) goto label_0x55d788;                          // 0x0055d750: beq $a0, $v1, 0x55d788
    /* nop */                                                   // 0x0055d754: nop 
label_0x55d758:
    at = 0x31 << 16;                                            // 0x0055d758: lui $at, 0x31
    g_003137cc = a2;  // Global at 0x003137cc                   // 0x0055d75c: sb $a2, 0x37cc($at)
    v0 = *(uint8_t*)((a1) + 0x18);                              // 0x0055d760: lbu $v0, 0x18($a1)
    at = 0x31 << 16;                                            // 0x0055d764: lui $at, 0x31
    func_0055cdd0();  // 55cdd0                                 // 0x0055d768: jal 0x55cdd0
    g_003137cf = v0;  // Global at 0x003137cf                   // 0x0055d76c: sb $v0, 0x37cf($at)
    v1 = 1;                                                     // 0x0055d770: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055d774: lui $at, 0x31
    func_0055c790();  // 55c790                                 // 0x0055d778: jal 0x55c790
    g_0031387c = v1;  // Global at 0x0031387c                   // 0x0055d77c: sb $v1, 0x387c($at)
    goto label_0x55d790;                                        // 0x0055d780: b 0x55d790
    /* nop */                                                   // 0x0055d784: nop 
label_0x55d788:
    func_0055c790();  // 55c790                                 // 0x0055d788: jal 0x55c790
    /* nop */                                                   // 0x0055d78c: nop 
label_0x55d790:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d790: ld $ra, 0x10($sp)
label_0x55d794:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d794: lq $s0, 0($sp)
    return;                                                     // 0x0055d798: jr $ra
    sp = sp + 0x20;                                             // 0x0055d79c: addiu $sp, $sp, 0x20
}