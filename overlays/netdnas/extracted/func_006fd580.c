void func_006fd580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006fd580: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006fd584: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006fd588: sd $s7, 0x90($sp)
    fp = 0;                                                     // 0x006fd58c: move $fp, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006fd590: sd $s5, 0x70($sp)
    s7 = 0;                                                     // 0x006fd594: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006fd598: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006fd59c: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006fd5a0: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006fd5a4: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006fd5a8: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006fd5ac: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006fd5b0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006fd5b4: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006fd5b8: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x6fd5e4;                           // 0x006fd5bc: bnez $v0, 0x6fd5e4
    s5 = 0;                                                     // 0x006fd5c0: move $s5, $zero
    a0 = 0xb;                                                   // 0x006fd5c4: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd5c8: addiu $a1, $zero, 0xec
    a2 = 0x9f;                                                  // 0x006fd5cc: addiu $a2, $zero, 0x9f
    a3 = 0;                                                     // 0x006fd5d0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd5d4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd5d8: move $t0, $zero
    goto label_0x6fda14;                                        // 0x006fd5dc: b 0x6fda14
    v0 = -1;                                                    // 0x006fd5e0: addiu $v0, $zero, -1
label_0x6fd5e4:
    v0 = *(int32_t*)(s1);                                       // 0x006fd5e4: lw $v0, 0($s1)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006fd5e8: lw $v0, 0x10($v0)
    if (v0 != 0) goto label_0x6fd600;                           // 0x006fd5ec: bnez $v0, 0x6fd600
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fd5f0: sw $v0, 0x10($sp)
    v0 = 0x70 << 16;                                            // 0x006fd5f4: lui $v0, 0x70
    v0 = 0x006fd578;  // v0 + -0x2a88                           // 0x006fd5f8: addiu $v0, $v0, -0x2a88
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fd5fc: sw $v0, 0x10($sp)
label_0x6fd600:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd600: lw $v0, 0x1c($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6fd658; }  // 0x006fd604: bnezl $v0, 0x6fd658
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd608: lw $a0, 0xc($s1)
    func_006f8dc0();  // 6f8dc0                                 // 0x006fd60c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006fd610: move $a0, $zero
    if (v0 == 0) goto label_0x6fd674;                           // 0x006fd614: beqz $v0, 0x6fd674
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006fd618: sw $v0, 0x1c($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006fd61c: lw $a1, 8($s1)
    func_006f91e8();  // 6f91e8                                 // 0x006fd620: jal 0x6f91e8
    a0 = v0;                                                    // 0x006fd624: move $a0, $v0
    if (v0 == 0) goto label_0x6fd674;                           // 0x006fd628: beqz $v0, 0x6fd674
    a3 = 0x75 << 16;                                            // 0x006fd62c: lui $a3, 0x75
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fd630: lw $a0, 8($s1)
    a3 = 0x0074fb38;  // a3 + -0x4c8                            // 0x006fd634: addiu $a3, $a3, -0x4c8
    a1 = 1;                                                     // 0x006fd638: addiu $a1, $zero, 1
    a0 = a0 + 0x14;                                             // 0x006fd63c: addiu $a0, $a0, 0x14
    a2 = 3;                                                     // 0x006fd640: addiu $a2, $zero, 3
    func_006dfe68();  // 6dfe68                                 // 0x006fd644: jal 0x6dfe68
    t0 = 0x5c;                                                  // 0x006fd648: addiu $t0, $zero, 0x5c
    v1 = 1;                                                     // 0x006fd64c: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd650: sw $v1, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fd654: lw $a0, 0xc($s1)
label_0x6fd658:
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd694; }  // 0x006fd658: beqzl $a0, 0x6fd694
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd65c: lw $a0, 0x1c($s1)
    func_006f8d28();  // 6f8d28                                 // 0x006fd660: jal 0x6f8d28
    /* nop */                                                   // 0x006fd664: nop 
    s7 = v0;                                                    // 0x006fd668: move $s7, $v0
    if (s7 != 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd694; }  // 0x006fd66c: bnezl $s7, 0x6fd694
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd670: lw $a0, 0x1c($s1)
label_0x6fd674:
    a0 = 0xb;                                                   // 0x006fd674: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd678: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd67c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd680: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd684: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd688: move $t0, $zero
    goto label_0x6fd9e8;                                        // 0x006fd68c: b 0x6fd9e8
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd690: lw $a1, 0x1c($s1)
label_0x6fd694:
    s6 = *(int32_t*)((s1) + 0x10);                              // 0x006fd694: lw $s6, 0x10($s1)
    s3 = *(int32_t*)(a0);                                       // 0x006fd698: lw $s3, 0($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fd69c: lw $v1, 4($a0)
    v0 = s3 << 2;                                               // 0x006fd6a0: sll $v0, $s3, 2
    v0 = v0 + v1;                                               // 0x006fd6a4: addu $v0, $v0, $v1
    goto label_0x6fd718;                                        // 0x006fd6a8: b 0x6fd718
    s2 = *(int32_t*)((v0) + -4);                                // 0x006fd6ac: lw $s2, -4($v0)
label_0x6fd6b0:
    if (v0 == 0) goto label_0x6fd74c;                           // 0x006fd6b0: beqz $v0, 0x6fd74c
    a1 = s0;                                                    // 0x006fd6b4: move $a1, $s0
    func_006fbea8();  // 6fbea8                                 // 0x006fd6b8: jal 0x6fbea8
    a0 = s7;                                                    // 0x006fd6bc: move $a0, $s7
    s0 = v0;                                                    // 0x006fd6c0: move $s0, $v0
    if (s0 == 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd750; }  // 0x006fd6c4: beqzl $s0, 0x6fd750
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd6c8: lw $v1, 0x1c($s1)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd6cc: lw $a0, 0x1c($s1)
    func_006f91e8();  // 6f91e8                                 // 0x006fd6d0: jal 0x6f91e8
    a1 = s0;                                                    // 0x006fd6d4: move $a1, $s0
    if (v0 == 0) goto label_0x6fd9cc;                           // 0x006fd6d8: beqz $v0, 0x6fd9cc
    v0 = 0x75 << 16;                                            // 0x006fd6dc: lui $v0, 0x75
    a0 = s0 + 0x14;                                             // 0x006fd6e0: addiu $a0, $s0, 0x14
    a1 = 1;                                                     // 0x006fd6e4: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006fd6e8: addiu $a2, $zero, 3
    a3 = 0x0074fb38;  // v0 + -0x4c8                            // 0x006fd6ec: addiu $a3, $v0, -0x4c8
    func_006dfe68();  // 6dfe68                                 // 0x006fd6f0: jal 0x6dfe68
    t0 = 0x81;                                                  // 0x006fd6f4: addiu $t0, $zero, 0x81
    s2 = s0;                                                    // 0x006fd6f8: move $s2, $s0
    a0 = s7;                                                    // 0x006fd6fc: move $a0, $s7
    func_006f8f60();  // 6f8f60                                 // 0x006fd700: jal 0x6f8f60
    a1 = s0;                                                    // 0x006fd704: move $a1, $s0
    s3 = s3 + 1;                                                // 0x006fd708: addiu $s3, $s3, 1
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006fd70c: lw $v1, 0x18($s1)
    v1 = v1 + 1;                                                // 0x006fd710: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd714: sw $v1, 0x18($s1)
label_0x6fd718:
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd718: slt $s4, $s3, $s6
    if (s4 == 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd750; }  // 0x006fd71c: beqzl $s4, 0x6fd750
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd720: lw $v1, 0x1c($s1)
    func_006fbc78();  // 6fbc78                                 // 0x006fd724: jal 0x6fbc78
    a0 = s2;                                                    // 0x006fd728: move $a0, $s2
    s0 = v0;                                                    // 0x006fd72c: move $s0, $v0
    func_006fbc88();  // 6fbc88                                 // 0x006fd730: jal 0x6fbc88
    a0 = s2;                                                    // 0x006fd734: move $a0, $s2
    a0 = v0;                                                    // 0x006fd738: move $a0, $v0
    func_006fbca8();  // 6fbca8                                 // 0x006fd73c: jal 0x6fbca8
    a1 = s0;                                                    // 0x006fd740: move $a1, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fd6b0; }  // 0x006fd744: bnezl $v0, 0x6fd6b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd748: lw $v0, 0xc($s1)
label_0x6fd74c:
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd74c: lw $v1, 0x1c($s1)
label_0x6fd750:
    s5 = *(int32_t*)(v1);                                       // 0x006fd750: lw $s5, 0($v1)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006fd754: lw $a0, 4($v1)
    v0 = s5 << 2;                                               // 0x006fd758: sll $v0, $s5, 2
    v0 = v0 + a0;                                               // 0x006fd75c: addu $v0, $v0, $a0
    s2 = *(int32_t*)((v0) + -4);                                // 0x006fd760: lw $s2, -4($v0)
    func_006fbc88();  // 6fbc88                                 // 0x006fd764: jal 0x6fbc88
    a0 = s2;                                                    // 0x006fd768: move $a0, $s2
    s0 = v0;                                                    // 0x006fd76c: move $s0, $v0
    func_006fbc78();  // 6fbc78                                 // 0x006fd770: jal 0x6fbc78
    a0 = s2;                                                    // 0x006fd774: move $a0, $s2
    a0 = s0;                                                    // 0x006fd778: move $a0, $s0
    func_006fbca8();  // 6fbca8                                 // 0x006fd77c: jal 0x6fbca8
    a1 = v0;                                                    // 0x006fd780: move $a1, $v0
    if (v0 != 0) goto label_0x6fd864;                           // 0x006fd784: bnez $v0, 0x6fd864
    v1 = 1;                                                     // 0x006fd788: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd78c: lw $a0, 0x1c($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006fd790: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x6fd7d0;                          // 0x006fd794: bne $v0, $v1, 0x6fd7d0
    v0 = 0x12;                                                  // 0x006fd798: addiu $v0, $zero, 0x12
    v1 = s5 + -1;                                               // 0x006fd79c: addiu $v1, $s5, -1
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fd7a0: sw $s2, 0x28($s1)
    a0 = 0;                                                     // 0x006fd7a4: move $a0, $zero
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fd7a8: sw $v0, 0x24($s1)
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006fd7ac: sw $v1, 0x20($s1)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006fd7b0: lw $v1, 0x10($sp)
    /* call function at address in v1 */                        // 0x006fd7b4: jalr $v1
    a1 = s1;                                                    // 0x006fd7b8: move $a1, $s1
    s5 = v0;                                                    // 0x006fd7bc: move $s5, $v0
    if (s5 == 0) { a1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd9e8; }  // 0x006fd7c0: beqzl $s5, 0x6fd9e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd7c4: lw $a1, 0x1c($s1)
    goto label_0x6fd864;                                        // 0x006fd7c8: b 0x6fd864
    /* nop */                                                   // 0x006fd7cc: nop 
label_0x6fd7d0:
    func_006f9258();  // 6f9258                                 // 0x006fd7d0: jal 0x6f9258
    s3 = s3 + -1;                                               // 0x006fd7d4: addiu $s3, $s3, -1
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006fd7d8: lw $v1, 0x18($s1)
    fp = v0;                                                    // 0x006fd7dc: move $fp, $v0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd7e0: lw $a1, 0x1c($s1)
    a0 = s3 << 2;                                               // 0x006fd7e4: sll $a0, $s3, 2
    v1 = v1 + -1;                                               // 0x006fd7e8: addiu $v1, $v1, -1
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd7ec: slt $s4, $s3, $s6
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd7f0: sw $v1, 0x18($s1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006fd7f4: lw $v0, 4($a1)
    a0 = a0 + v0;                                               // 0x006fd7f8: addu $a0, $a0, $v0
    goto label_0x6fd864;                                        // 0x006fd7fc: b 0x6fd864
    s2 = *(int32_t*)((a0) + -4);                                // 0x006fd800: lw $s2, -4($a0)
    /* nop */                                                   // 0x006fd804: nop 
label_0x6fd808:
    a0 = s1;                                                    // 0x006fd808: move $a0, $s1
    a1 = 1;                                                     // 0x006fd80c: addiu $a1, $zero, 1
    func_006fc4a8();  // 6fc4a8                                 // 0x006fd810: jal 0x6fc4a8
    a3 = sp;                                                    // 0x006fd814: move $a3, $sp
    s5 = v0;                                                    // 0x006fd818: move $s5, $v0
    v0 = 1;                                                     // 0x006fd81c: addiu $v0, $zero, 1
    if (s5 == v0) goto label_0x6fd848;                          // 0x006fd820: beq $s5, $v0, 0x6fd848
    v1 = -1;                                                    // 0x006fd824: addiu $v1, $zero, -1
    if (s5 == v1) goto label_0x6fd97c;                          // 0x006fd828: beq $s5, $v1, 0x6fd97c
    /* nop */                                                   // 0x006fd82c: nop 
    if (s5 == 0) goto label_0x6fd894;                           // 0x006fd830: beqz $s5, 0x6fd894
    /* nop */                                                   // 0x006fd834: nop 
    func_006fc488();  // 6fc488                                 // 0x006fd838: jal 0x6fc488
    a0 = sp;                                                    // 0x006fd83c: move $a0, $sp
    goto label_0x6fda14;                                        // 0x006fd840: b 0x6fda14
    v0 = s5;                                                    // 0x006fd844: move $v0, $s5
label_0x6fd848:
    s2 = *(int32_t*)((sp) + 4);                                 // 0x006fd848: lw $s2, 4($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd84c: lw $a0, 0x1c($s1)
    func_006f91e8();  // 6f91e8                                 // 0x006fd850: jal 0x6f91e8
    a1 = s2;                                                    // 0x006fd854: move $a1, $s2
    if (v0 == 0) goto label_0x6fd9a4;                           // 0x006fd858: beqz $v0, 0x6fd9a4
    s3 = s3 + 1;                                                // 0x006fd85c: addiu $s3, $s3, 1
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd860: slt $s4, $s3, $s6
label_0x6fd864:
    if (s4 == 0) goto label_0x6fd894;                           // 0x006fd864: beqz $s4, 0x6fd894
    /* nop */                                                   // 0x006fd868: nop 
    func_006fbc78();  // 6fbc78                                 // 0x006fd86c: jal 0x6fbc78
    a0 = s2;                                                    // 0x006fd870: move $a0, $s2
    s0 = v0;                                                    // 0x006fd874: move $s0, $v0
    func_006fbc88();  // 6fbc88                                 // 0x006fd878: jal 0x6fbc88
    a0 = s2;                                                    // 0x006fd87c: move $a0, $s2
    a0 = v0;                                                    // 0x006fd880: move $a0, $v0
    func_006fbca8();  // 6fbca8                                 // 0x006fd884: jal 0x6fbca8
    a1 = s0;                                                    // 0x006fd888: move $a1, $s0
    if (v0 != 0) goto label_0x6fd808;                           // 0x006fd88c: bnez $v0, 0x6fd808
    a2 = s0;                                                    // 0x006fd890: move $a2, $s0
label_0x6fd894:
    func_006fbc78();  // 6fbc78                                 // 0x006fd894: jal 0x6fbc78
    a0 = s2;                                                    // 0x006fd898: move $a0, $s2
    s0 = v0;                                                    // 0x006fd89c: move $s0, $v0
    func_006fbc88();  // 6fbc88                                 // 0x006fd8a0: jal 0x6fbc88
    a0 = s2;                                                    // 0x006fd8a4: move $a0, $s2
    a0 = v0;                                                    // 0x006fd8a8: move $a0, $v0
    func_006fbca8();  // 6fbca8                                 // 0x006fd8ac: jal 0x6fbca8
    a1 = s0;                                                    // 0x006fd8b0: move $a1, $s0
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd944; }  // 0x006fd8b4: beqzl $v0, 0x6fd944
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd8b8: lw $a1, 0x1c($s1)
    if (fp == 0) { v0 = *(int32_t*)((s1) + 0x18); goto label_0x6fd8e4; }  // 0x006fd8bc: beqzl $fp, 0x6fd8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd8c0: lw $v0, 0x18($s1)
    func_006fbc88();  // 6fbc88                                 // 0x006fd8c4: jal 0x6fbc88
    a0 = fp;                                                    // 0x006fd8c8: move $a0, $fp
    a0 = v0;                                                    // 0x006fd8cc: move $a0, $v0
    func_006fbca8();  // 6fbca8                                 // 0x006fd8d0: jal 0x6fbca8
    a1 = s0;                                                    // 0x006fd8d4: move $a1, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd900; }  // 0x006fd8d8: beqzl $v0, 0x6fd900
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd8dc: lw $a0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006fd8e0: lw $v0, 0x18($s1)
label_0x6fd8e4:
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006fd8e4: slt $v0, $v0, $s3
    if (v0 != 0) goto label_0x6fd8f4;                           // 0x006fd8e8: bnez $v0, 0x6fd8f4
    v0 = 2;                                                     // 0x006fd8ec: addiu $v0, $zero, 2
    v0 = 0x14;                                                  // 0x006fd8f0: addiu $v0, $zero, 0x14
label_0x6fd8f4:
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fd8f4: sw $v0, 0x24($s1)
    goto label_0x6fd920;                                        // 0x006fd8f8: b 0x6fd920
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fd8fc: sw $s2, 0x28($s1)
label_0x6fd900:
    a1 = fp;                                                    // 0x006fd900: move $a1, $fp
    func_006f91e8();  // 6f91e8                                 // 0x006fd904: jal 0x6f91e8
    s3 = s3 + 1;                                                // 0x006fd908: addiu $s3, $s3, 1
    v1 = 0x13;                                                  // 0x006fd90c: addiu $v1, $zero, 0x13
    *(uint32_t*)((s1) + 0x28) = fp;                             // 0x006fd910: sw $fp, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x006fd914: sw $v1, 0x24($s1)
    fp = 0;                                                     // 0x006fd918: move $fp, $zero
    *(uint32_t*)((s1) + 0x18) = s3;                             // 0x006fd91c: sw $s3, 0x18($s1)
label_0x6fd920:
    v0 = s3 + -1;                                               // 0x006fd920: addiu $v0, $s3, -1
    a0 = 0;                                                     // 0x006fd924: move $a0, $zero
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006fd928: sw $v0, 0x20($s1)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006fd92c: lw $v1, 0x10($sp)
    /* call function at address in v1 */                        // 0x006fd930: jalr $v1
    a1 = s1;                                                    // 0x006fd934: move $a1, $s1
    s5 = v0;                                                    // 0x006fd938: move $s5, $v0
    if (s5 == 0) goto label_0x6fd9e8;                           // 0x006fd93c: beqz $s5, 0x6fd9e8
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd940: lw $a1, 0x1c($s1)
label_0x6fd944:
    func_006fd088();  // 6fd088                                 // 0x006fd944: jal 0x6fd088
    a0 = 0;                                                     // 0x006fd948: move $a0, $zero
    v1 = *(int32_t*)(s1);                                       // 0x006fd94c: lw $v1, 0($s1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006fd950: lw $v0, 0xc($v1)
    if (v0 == 0) goto label_0x6fd96c;                           // 0x006fd954: beqz $v0, 0x6fd96c
    /* nop */                                                   // 0x006fd958: nop 
    /* call function at address in v0 */                        // 0x006fd95c: jalr $v0
    a0 = s1;                                                    // 0x006fd960: move $a0, $s1
    goto label_0x6fd9f0;                                        // 0x006fd964: b 0x6fd9f0
    s5 = v0;                                                    // 0x006fd968: move $s5, $v0
label_0x6fd96c:
    func_006fda48();  // 6fda48                                 // 0x006fd96c: jal 0x6fda48
    a0 = s1;                                                    // 0x006fd970: move $a0, $s1
    goto label_0x6fd9f0;                                        // 0x006fd974: b 0x6fd9f0
    s5 = v0;                                                    // 0x006fd978: move $s5, $v0
label_0x6fd97c:
    func_006fc488();  // 6fc488                                 // 0x006fd97c: jal 0x6fc488
    a0 = sp;                                                    // 0x006fd980: move $a0, $sp
    a0 = 0xb;                                                   // 0x006fd984: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd988: addiu $a1, $zero, 0xec
    a2 = 0xa0;                                                  // 0x006fd98c: addiu $a2, $zero, 0xa0
    a3 = 0;                                                     // 0x006fd990: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd994: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd998: move $t0, $zero
    goto label_0x6fda14;                                        // 0x006fd99c: b 0x6fda14
    v0 = -1;                                                    // 0x006fd9a0: addiu $v0, $zero, -1
label_0x6fd9a4:
    func_006fc488();  // 6fc488                                 // 0x006fd9a4: jal 0x6fc488
    a0 = sp;                                                    // 0x006fd9a8: move $a0, $sp
    a0 = 0xb;                                                   // 0x006fd9ac: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd9b0: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd9b4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd9b8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd9bc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd9c0: move $t0, $zero
    goto label_0x6fda14;                                        // 0x006fd9c4: b 0x6fda14
    v0 = 0;                                                     // 0x006fd9c8: move $v0, $zero
label_0x6fd9cc:
    a0 = 0xb;                                                   // 0x006fd9cc: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd9d0: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd9d4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd9d8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd9dc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd9e0: move $t0, $zero
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd9e4: lw $a1, 0x1c($s1)
label_0x6fd9e8:
    func_006fd088();  // 6fd088                                 // 0x006fd9e8: jal 0x6fd088
    a0 = 0;                                                     // 0x006fd9ec: move $a0, $zero
label_0x6fd9f0:
    if (s7 == 0) goto label_0x6fda00;                           // 0x006fd9f0: beqz $s7, 0x6fda00
    /* nop */                                                   // 0x006fd9f4: nop 
    func_006f9388();  // 6f9388                                 // 0x006fd9f8: jal 0x6f9388
    a0 = s7;                                                    // 0x006fd9fc: move $a0, $s7
label_0x6fda00:
    if (fp == 0) goto label_0x6fda14;                           // 0x006fda00: beqz $fp, 0x6fda14
    v0 = s5;                                                    // 0x006fda04: move $v0, $s5
    func_00701870();  // 701870                                 // 0x006fda08: jal 0x701870
    a0 = fp;                                                    // 0x006fda0c: move $a0, $fp
    v0 = s5;                                                    // 0x006fda10: move $v0, $s5
label_0x6fda14:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006fda14: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006fda18: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006fda1c: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006fda20: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006fda24: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006fda28: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006fda2c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006fda30: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006fda34: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006fda38: ld $s0, 0x20($sp)
    return;                                                     // 0x006fda3c: jr $ra
    sp = sp + 0xc0;                                             // 0x006fda40: addiu $sp, $sp, 0xc0
}