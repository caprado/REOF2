void func_006bb550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bb550: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x006bb554: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bb558: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006bb55c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bb560: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006bb564: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bb568: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb56c: sq $s0, 0($sp)
    s0 = a3;                                                    // 0x006bb570: move $s0, $a3
    if (s0 == v1) goto label_0x6bb584;                          // 0x006bb574: beq $s0, $v1, 0x6bb584
    s2 = a1;                                                    // 0x006bb578: move $s2, $a1
    g_0024b23c = 0;  // Global at 0x0024b23c (gp-0x5eb4)        // 0x006bb57c: sw $zero, -0x5eb4($gp)
    g_0024b238 = 0;  // Global at 0x0024b238 (gp-0x5eb8)        // 0x006bb580: sw $zero, -0x5eb8($gp)
label_0x6bb584:
    v1 = 1;                                                     // 0x006bb584: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x6bb5a4;                          // 0x006bb588: bne $s0, $v1, 0x6bb5a4
    a0 = s0;                                                    // 0x006bb58c: move $a0, $s0
    at = 0x49 << 16;                                            // 0x006bb590: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x006bb594: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6bb7c0;                           // 0x006bb598: bnez $v1, 0x6bb7c0
    /* nop */                                                   // 0x006bb59c: nop 
    a0 = s0;                                                    // 0x006bb5a0: move $a0, $s0
label_0x6bb5a4:
    func_006bb200();  // 6bb200                                 // 0x006bb5a4: jal 0x6bb200
    /* nop */                                                   // 0x006bb5a8: nop 
    v1 = g_0024b23c;  // Global at 0x0024b23c (gp-0x5eb4)       // 0x006bb5ac: lw $v1, -0x5eb4($gp)
    if (v1 == 0) goto label_0x6bb7c0;                           // 0x006bb5b0: beqz $v1, 0x6bb7c0
    /* nop */                                                   // 0x006bb5b4: nop 
    v1 = g_0024b238;  // Global at 0x0024b238 (gp-0x5eb8)       // 0x006bb5b8: lw $v1, -0x5eb8($gp)
    if (v1 != 0) goto label_0x6bb5cc;                           // 0x006bb5bc: bnez $v1, 0x6bb5cc
    /* nop */                                                   // 0x006bb5c0: nop 
    goto label_0x6bb7c4;                                        // 0x006bb5c4: b 0x6bb7c4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bb5c8: ld $ra, 0x40($sp)
label_0x6bb5cc:
    v0 = 1;                                                     // 0x006bb5cc: addiu $v0, $zero, 1
    at = 0x76 << 16;                                            // 0x006bb5d0: lui $at, 0x76
    g_00767020 = v0;  // Global at 0x00767020                   // 0x006bb5d4: sw $v0, 0x7020($at)
    s1 = 0x76 << 16;                                            // 0x006bb5d8: lui $s1, 0x76
    v0 = 0x17;                                                  // 0x006bb5dc: addiu $v0, $zero, 0x17
    at = 0x76 << 16;                                            // 0x006bb5e0: lui $at, 0x76
    g_00767028 = v0;  // Global at 0x00767028                   // 0x006bb5e4: sw $v0, 0x7028($at)
    a0 = 6;                                                     // 0x006bb5e8: addiu $a0, $zero, 6
    at = 0x31 << 16;                                            // 0x006bb5ec: lui $at, 0x31
    s1 = 0x00767020;  // s1 + 0x7020                            // 0x006bb5f0: addiu $s1, $s1, 0x7020
    v0 = g_0031388c;  // Global at 0x0031388c                   // 0x006bb5f4: lw $v0, 0x388c($at)
    func_001b4f60();  // 1b4f60                                 // 0x006bb5f8: jal 0x1b4f60
    a1 = v0 + 0x2000;                                           // 0x006bb5fc: addiu $a1, $v0, 0x2000
    at = 0x76 << 16;                                            // 0x006bb600: lui $at, 0x76
    if (s0 != 0) goto label_0x6bb6f8;                           // 0x006bb604: bnez $s0, 0x6bb6f8
    g_00767040 = v0;  // Global at 0x00767040                   // 0x006bb608: sw $v0, 0x7040($at)
    a0 = g_0024b238;  // Global at 0x0024b238 (gp-0x5eb8)       // 0x006bb60c: lw $a0, -0x5eb8($gp)
    a2 = s3 & 0xff;                                             // 0x006bb610: andi $a2, $s3, 0xff
    a1 = s2 & 0xff;                                             // 0x006bb614: andi $a1, $s2, 0xff
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006bb618: lw $v1, 4($a0)
    a0 = a0 + 8;                                                // 0x006bb61c: addiu $a0, $a0, 8
    g_00767024 = v1;  // Global at 0x00767024                   // 0x006bb620: sw $v1, 4($s1)
    g_00767030 = a0;  // Global at 0x00767030                   // 0x006bb624: sw $a0, 0x10($s1)
    v1 = g_00767024;  // Global at 0x00767024                   // 0x006bb628: lw $v1, 4($s1)
    a0 = a0 + v1;                                               // 0x006bb62c: addu $a0, $a0, $v1
    g_00767034 = a0;  // Global at 0x00767034                   // 0x006bb630: sw $a0, 0x14($s1)
    v1 = g_00767024;  // Global at 0x00767024                   // 0x006bb634: lw $v1, 4($s1)
    a0 = a0 + v1;                                               // 0x006bb638: addu $a0, $a0, $v1
    g_00767038 = a0;  // Global at 0x00767038                   // 0x006bb63c: sw $a0, 0x18($s1)
    v1 = g_00767024;  // Global at 0x00767024                   // 0x006bb640: lw $v1, 4($s1)
    v1 = v1 << 6;                                               // 0x006bb644: sll $v1, $v1, 6
    a0 = a0 + v1;                                               // 0x006bb648: addu $a0, $a0, $v1
    g_0076703c = a0;  // Global at 0x0076703c                   // 0x006bb64c: sw $a0, 0x1c($s1)
    t0 = g_00767030;  // Global at 0x00767030                   // 0x006bb650: lw $t0, 0x10($s1)
    a3 = g_00767034;  // Global at 0x00767034                   // 0x006bb654: lw $a3, 0x14($s1)
    a0 = g_00767024;  // Global at 0x00767024                   // 0x006bb658: lw $a0, 4($s1)
    goto label_0x6bb688;                                        // 0x006bb65c: b 0x6bb688
    t1 = 0;                                                     // 0x006bb660: move $t1, $zero
label_0x6bb664:
    v1 = *(uint8_t*)(t0);                                       // 0x006bb664: lbu $v1, 0($t0)
    if (v1 != a2) goto label_0x6bb67c;                          // 0x006bb668: bne $v1, $a2, 0x6bb67c
    /* nop */                                                   // 0x006bb66c: nop 
    v1 = *(uint8_t*)(a3);                                       // 0x006bb670: lbu $v1, 0($a3)
    if (v1 == a1) goto label_0x6bb698;                          // 0x006bb674: beq $v1, $a1, 0x6bb698
    at = (t1 < a0) ? 1 : 0;                                     // 0x006bb678: slt $at, $t1, $a0
label_0x6bb67c:
    t0 = t0 + 1;                                                // 0x006bb67c: addiu $t0, $t0, 1
    a3 = a3 + 1;                                                // 0x006bb680: addiu $a3, $a3, 1
    t1 = t1 + 1;                                                // 0x006bb684: addiu $t1, $t1, 1
label_0x6bb688:
    v1 = (t1 < a0) ? 1 : 0;                                     // 0x006bb688: slt $v1, $t1, $a0
    if (v1 != 0) goto label_0x6bb664;                           // 0x006bb68c: bnez $v1, 0x6bb664
    /* nop */                                                   // 0x006bb690: nop 
    at = (t1 < a0) ? 1 : 0;                                     // 0x006bb694: slt $at, $t1, $a0
label_0x6bb698:
    if (at == 0) goto label_0x6bb7c0;                           // 0x006bb698: beqz $at, 0x6bb7c0
    /* nop */                                                   // 0x006bb69c: nop 
    *(uint32_t*)((s1) + 0xc) = t1;                              // 0x006bb6a0: sw $t1, 0xc($s1)
    a0 = s1;                                                    // 0x006bb6a4: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006bb6a8: lw $v1, 0xc($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006bb6ac: lw $v0, 0x18($s1)
    v1 = v1 << 6;                                               // 0x006bb6b0: sll $v1, $v1, 6
    func_006bb320();  // 6bb320                                 // 0x006bb6b4: jal 0x6bb320
    a1 = v0 + v1;                                               // 0x006bb6b8: addu $a1, $v0, $v1
    a1 = *(int32_t*)((s1) + 0x20);                              // 0x006bb6bc: lw $a1, 0x20($s1)
    func_001b52d0();  // 1b52d0                                 // 0x006bb6c0: jal 0x1b52d0
    a0 = s1 + 0x28;                                             // 0x006bb6c4: addiu $a0, $s1, 0x28
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006bb6c8: sw $v0, 0x24($s1)
    a0 = s1;                                                    // 0x006bb6cc: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006bb6d0: lw $v1, 0xc($s1)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006bb6d4: lw $v0, 0x1c($s1)
    v1 = v1 << 7;                                               // 0x006bb6d8: sll $v1, $v1, 7
    func_006bb400();  // 6bb400                                 // 0x006bb6dc: jal 0x6bb400
    a1 = v0 + v1;                                               // 0x006bb6e0: addu $a1, $v0, $v1
    a1 = *(int32_t*)((s1) + 0x24);                              // 0x006bb6e4: lw $a1, 0x24($s1)
    func_001b52d0();  // 1b52d0                                 // 0x006bb6e8: jal 0x1b52d0
    a0 = s1 + 0x68;                                             // 0x006bb6ec: addiu $a0, $s1, 0x68
    goto label_0x6bb7ac;                                        // 0x006bb6f0: b 0x6bb7ac
    a0 = 1;                                                     // 0x006bb6f4: addiu $a0, $zero, 1
label_0x6bb6f8:
    a0 = g_0024b238;  // Global at 0x0024b238 (gp-0x5eb8)       // 0x006bb6f8: lw $a0, -0x5eb8($gp)
    a1 = s3 & 0xff;                                             // 0x006bb6fc: andi $a1, $s3, 0xff
    a2 = 0;                                                     // 0x006bb700: move $a2, $zero
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006bb704: lw $v1, 8($a0)
    goto label_0x6bb720;                                        // 0x006bb708: b 0x6bb720
    s0 = a0 + v1;                                               // 0x006bb70c: addu $s0, $a0, $v1
label_0x6bb710:
    a2 = a2 + 1;                                                // 0x006bb710: addiu $a2, $a2, 1
    at = (a2 < 0x7f) ? 1 : 0;                                   // 0x006bb714: slti $at, $a2, 0x7f
    if (at == 0) goto label_0x6bb7c0;                           // 0x006bb718: beqz $at, 0x6bb7c0
    s0 = s0 + 0x58;                                             // 0x006bb71c: addiu $s0, $s0, 0x58
label_0x6bb720:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006bb720: lbu $v1, 1($s0)
    if (v1 != a1) goto label_0x6bb710;                          // 0x006bb724: bne $v1, $a1, 0x6bb710
    /* nop */                                                   // 0x006bb728: nop 
    v1 = 0;                                                     // 0x006bb72c: move $v1, $zero
label_0x6bb730:
    v0 = s1 + v1;                                               // 0x006bb730: addu $v0, $s1, $v1
    *(uint8_t*)((v0) + 0x28) = 0;                               // 0x006bb734: sb $zero, 0x28($v0)
    v1 = v1 + 1;                                                // 0x006bb738: addiu $v1, $v1, 1
    v0 = (v1 < 0x40) ? 1 : 0;                                   // 0x006bb73c: slti $v0, $v1, 0x40
    /* nop */                                                   // 0x006bb740: nop 
    if (v0 != 0) goto label_0x6bb730;                           // 0x006bb744: bnez $v0, 0x6bb730
    /* nop */                                                   // 0x006bb748: nop 
    v1 = 0;                                                     // 0x006bb74c: move $v1, $zero
label_0x6bb750:
    v0 = s1 + v1;                                               // 0x006bb750: addu $v0, $s1, $v1
    *(uint8_t*)((v0) + 0x68) = 0;                               // 0x006bb754: sb $zero, 0x68($v0)
    v1 = v1 + 1;                                                // 0x006bb758: addiu $v1, $v1, 1
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x006bb75c: slti $v0, $v1, 0x80
    /* nop */                                                   // 0x006bb760: nop 
    if (v0 != 0) goto label_0x6bb750;                           // 0x006bb764: bnez $v0, 0x6bb750
    /* nop */                                                   // 0x006bb768: nop 
    a0 = s0 + 0x28;                                             // 0x006bb76c: addiu $a0, $s0, 0x28
    func_001c15a0();  // 1c15a0                                 // 0x006bb770: jal 0x1c15a0
    a1 = s1 + 0x28;                                             // 0x006bb774: addiu $a1, $s1, 0x28
    a1 = *(int32_t*)((s1) + 0x20);                              // 0x006bb778: lw $a1, 0x20($s1)
    func_001b52d0();  // 1b52d0                                 // 0x006bb77c: jal 0x1b52d0
    a0 = s1 + 0x28;                                             // 0x006bb780: addiu $a0, $s1, 0x28
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006bb784: sw $v0, 0x24($s1)
    a0 = s0 + 8;                                                // 0x006bb788: addiu $a0, $s0, 8
    func_001c15a0();  // 1c15a0                                 // 0x006bb78c: jal 0x1c15a0
    a1 = s1 + 0x68;                                             // 0x006bb790: addiu $a1, $s1, 0x68
    a1 = *(int32_t*)((s1) + 0x24);                              // 0x006bb794: lw $a1, 0x24($s1)
    func_001b52d0();  // 1b52d0                                 // 0x006bb798: jal 0x1b52d0
    a0 = s1 + 0x68;                                             // 0x006bb79c: addiu $a0, $s1, 0x68
    v0 = 0x80;                                                  // 0x006bb7a0: addiu $v0, $zero, 0x80
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006bb7a4: sw $v0, 8($s1)
    a0 = 1;                                                     // 0x006bb7a8: addiu $a0, $zero, 1
label_0x6bb7ac:
    func_001ba2a0();  // 1ba2a0                                 // 0x006bb7ac: jal 0x1ba2a0
    /* nop */                                                   // 0x006bb7b0: nop 
    v1 = 1;                                                     // 0x006bb7b4: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x006bb7b8: lui $at, 0x31
    g_003137de = v1;  // Global at 0x003137de                   // 0x006bb7bc: sb $v1, 0x37de($at)
label_0x6bb7c0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bb7c0: ld $ra, 0x40($sp)
label_0x6bb7c4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006bb7c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bb7c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bb7cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bb7d0: lq $s0, 0($sp)
    return;                                                     // 0x006bb7d4: jr $ra
    sp = sp + 0x50;                                             // 0x006bb7d8: addiu $sp, $sp, 0x50
}