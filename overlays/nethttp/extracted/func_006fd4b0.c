void func_006fd4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006fd4b0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006fd4b4: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006fd4b8: sd $s7, 0x90($sp)
    fp = 0;                                                     // 0x006fd4bc: move $fp, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006fd4c0: sd $s5, 0x70($sp)
    s7 = 0;                                                     // 0x006fd4c4: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006fd4c8: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006fd4cc: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006fd4d0: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006fd4d4: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006fd4d8: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006fd4dc: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006fd4e0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006fd4e4: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006fd4e8: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x6fd514;                           // 0x006fd4ec: bnez $v0, 0x6fd514
    s5 = 0;                                                     // 0x006fd4f0: move $s5, $zero
    a0 = 0xb;                                                   // 0x006fd4f4: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd4f8: addiu $a1, $zero, 0xec
    a2 = 0x9f;                                                  // 0x006fd4fc: addiu $a2, $zero, 0x9f
    a3 = 0;                                                     // 0x006fd500: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd504: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd508: move $t0, $zero
    goto label_0x6fd944;                                        // 0x006fd50c: b 0x6fd944
    v0 = -1;                                                    // 0x006fd510: addiu $v0, $zero, -1
label_0x6fd514:
    v0 = *(int32_t*)(s1);                                       // 0x006fd514: lw $v0, 0($s1)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006fd518: lw $v0, 0x10($v0)
    if (v0 != 0) goto label_0x6fd530;                           // 0x006fd51c: bnez $v0, 0x6fd530
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fd520: sw $v0, 0x10($sp)
    v0 = 0x70 << 16;                                            // 0x006fd524: lui $v0, 0x70
    v0 = 0x006fd4a8;  // v0 + -0x2b58                           // 0x006fd528: addiu $v0, $v0, -0x2b58
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fd52c: sw $v0, 0x10($sp)
label_0x6fd530:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd530: lw $v0, 0x1c($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6fd588; }  // 0x006fd534: bnezl $v0, 0x6fd588
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd538: lw $a0, 0xc($s1)
    func_006f7f90();  // 6f7f90                                 // 0x006fd53c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006fd540: move $a0, $zero
    if (v0 == 0) goto label_0x6fd5a4;                           // 0x006fd544: beqz $v0, 0x6fd5a4
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006fd548: sw $v0, 0x1c($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006fd54c: lw $a1, 8($s1)
    func_006f83b8();  // 6f83b8                                 // 0x006fd550: jal 0x6f83b8
    a0 = v0;                                                    // 0x006fd554: move $a0, $v0
    if (v0 == 0) goto label_0x6fd5a4;                           // 0x006fd558: beqz $v0, 0x6fd5a4
    a3 = 0x71 << 16;                                            // 0x006fd55c: lui $a3, 0x71
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fd560: lw $a0, 8($s1)
    a3 = 0x0070ea68;  // a3 + -0x1598                           // 0x006fd564: addiu $a3, $a3, -0x1598
    a1 = 1;                                                     // 0x006fd568: addiu $a1, $zero, 1
    a0 = a0 + 0x14;                                             // 0x006fd56c: addiu $a0, $a0, 0x14
    a2 = 3;                                                     // 0x006fd570: addiu $a2, $zero, 3
    func_006dec98();  // 6dec98                                 // 0x006fd574: jal 0x6dec98
    t0 = 0x5c;                                                  // 0x006fd578: addiu $t0, $zero, 0x5c
    v1 = 1;                                                     // 0x006fd57c: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd580: sw $v1, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fd584: lw $a0, 0xc($s1)
label_0x6fd588:
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd5c4; }  // 0x006fd588: beqzl $a0, 0x6fd5c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd58c: lw $a0, 0x1c($s1)
    func_006f7ef8();  // 6f7ef8                                 // 0x006fd590: jal 0x6f7ef8
    /* nop */                                                   // 0x006fd594: nop 
    s7 = v0;                                                    // 0x006fd598: move $s7, $v0
    if (s7 != 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd5c4; }  // 0x006fd59c: bnezl $s7, 0x6fd5c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd5a0: lw $a0, 0x1c($s1)
label_0x6fd5a4:
    a0 = 0xb;                                                   // 0x006fd5a4: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd5a8: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd5ac: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd5b0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd5b4: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd5b8: move $t0, $zero
    goto label_0x6fd918;                                        // 0x006fd5bc: b 0x6fd918
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd5c0: lw $a1, 0x1c($s1)
label_0x6fd5c4:
    s6 = *(int32_t*)((s1) + 0x10);                              // 0x006fd5c4: lw $s6, 0x10($s1)
    s3 = *(int32_t*)(a0);                                       // 0x006fd5c8: lw $s3, 0($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fd5cc: lw $v1, 4($a0)
    v0 = s3 << 2;                                               // 0x006fd5d0: sll $v0, $s3, 2
    v0 = v0 + v1;                                               // 0x006fd5d4: addu $v0, $v0, $v1
    goto label_0x6fd648;                                        // 0x006fd5d8: b 0x6fd648
    s2 = *(int32_t*)((v0) + -4);                                // 0x006fd5dc: lw $s2, -4($v0)
label_0x6fd5e0:
    if (v0 == 0) goto label_0x6fd67c;                           // 0x006fd5e0: beqz $v0, 0x6fd67c
    a1 = s0;                                                    // 0x006fd5e4: move $a1, $s0
    func_006fb2d0();  // 6fb2d0                                 // 0x006fd5e8: jal 0x6fb2d0
    a0 = s7;                                                    // 0x006fd5ec: move $a0, $s7
    s0 = v0;                                                    // 0x006fd5f0: move $s0, $v0
    if (s0 == 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd680; }  // 0x006fd5f4: beqzl $s0, 0x6fd680
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd5f8: lw $v1, 0x1c($s1)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd5fc: lw $a0, 0x1c($s1)
    func_006f83b8();  // 6f83b8                                 // 0x006fd600: jal 0x6f83b8
    a1 = s0;                                                    // 0x006fd604: move $a1, $s0
    if (v0 == 0) goto label_0x6fd8fc;                           // 0x006fd608: beqz $v0, 0x6fd8fc
    v0 = 0x71 << 16;                                            // 0x006fd60c: lui $v0, 0x71
    a0 = s0 + 0x14;                                             // 0x006fd610: addiu $a0, $s0, 0x14
    a1 = 1;                                                     // 0x006fd614: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006fd618: addiu $a2, $zero, 3
    a3 = 0x0070ea68;  // v0 + -0x1598                           // 0x006fd61c: addiu $a3, $v0, -0x1598
    func_006dec98();  // 6dec98                                 // 0x006fd620: jal 0x6dec98
    t0 = 0x81;                                                  // 0x006fd624: addiu $t0, $zero, 0x81
    s2 = s0;                                                    // 0x006fd628: move $s2, $s0
    a0 = s7;                                                    // 0x006fd62c: move $a0, $s7
    func_006f8130();  // 6f8130                                 // 0x006fd630: jal 0x6f8130
    a1 = s0;                                                    // 0x006fd634: move $a1, $s0
    s3 = s3 + 1;                                                // 0x006fd638: addiu $s3, $s3, 1
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006fd63c: lw $v1, 0x18($s1)
    v1 = v1 + 1;                                                // 0x006fd640: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd644: sw $v1, 0x18($s1)
label_0x6fd648:
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd648: slt $s4, $s3, $s6
    if (s4 == 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd680; }  // 0x006fd64c: beqzl $s4, 0x6fd680
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd650: lw $v1, 0x1c($s1)
    func_006fb0a0();  // 6fb0a0                                 // 0x006fd654: jal 0x6fb0a0
    a0 = s2;                                                    // 0x006fd658: move $a0, $s2
    s0 = v0;                                                    // 0x006fd65c: move $s0, $v0
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd660: jal 0x6fb0b0
    a0 = s2;                                                    // 0x006fd664: move $a0, $s2
    a0 = v0;                                                    // 0x006fd668: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd66c: jal 0x6fb0d0
    a1 = s0;                                                    // 0x006fd670: move $a1, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fd5e0; }  // 0x006fd674: bnezl $v0, 0x6fd5e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd678: lw $v0, 0xc($s1)
label_0x6fd67c:
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd67c: lw $v1, 0x1c($s1)
label_0x6fd680:
    s5 = *(int32_t*)(v1);                                       // 0x006fd680: lw $s5, 0($v1)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006fd684: lw $a0, 4($v1)
    v0 = s5 << 2;                                               // 0x006fd688: sll $v0, $s5, 2
    v0 = v0 + a0;                                               // 0x006fd68c: addu $v0, $v0, $a0
    s2 = *(int32_t*)((v0) + -4);                                // 0x006fd690: lw $s2, -4($v0)
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd694: jal 0x6fb0b0
    a0 = s2;                                                    // 0x006fd698: move $a0, $s2
    s0 = v0;                                                    // 0x006fd69c: move $s0, $v0
    func_006fb0a0();  // 6fb0a0                                 // 0x006fd6a0: jal 0x6fb0a0
    a0 = s2;                                                    // 0x006fd6a4: move $a0, $s2
    a0 = s0;                                                    // 0x006fd6a8: move $a0, $s0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd6ac: jal 0x6fb0d0
    a1 = v0;                                                    // 0x006fd6b0: move $a1, $v0
    if (v0 != 0) goto label_0x6fd794;                           // 0x006fd6b4: bnez $v0, 0x6fd794
    v1 = 1;                                                     // 0x006fd6b8: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd6bc: lw $a0, 0x1c($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006fd6c0: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x6fd700;                          // 0x006fd6c4: bne $v0, $v1, 0x6fd700
    v0 = 0x12;                                                  // 0x006fd6c8: addiu $v0, $zero, 0x12
    v1 = s5 + -1;                                               // 0x006fd6cc: addiu $v1, $s5, -1
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fd6d0: sw $s2, 0x28($s1)
    a0 = 0;                                                     // 0x006fd6d4: move $a0, $zero
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fd6d8: sw $v0, 0x24($s1)
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006fd6dc: sw $v1, 0x20($s1)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006fd6e0: lw $v1, 0x10($sp)
    /* call function at address in v1 */                        // 0x006fd6e4: jalr $v1
    a1 = s1;                                                    // 0x006fd6e8: move $a1, $s1
    s5 = v0;                                                    // 0x006fd6ec: move $s5, $v0
    if (s5 == 0) { a1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd918; }  // 0x006fd6f0: beqzl $s5, 0x6fd918
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd6f4: lw $a1, 0x1c($s1)
    goto label_0x6fd794;                                        // 0x006fd6f8: b 0x6fd794
    /* nop */                                                   // 0x006fd6fc: nop 
label_0x6fd700:
    func_006f8428();  // 6f8428                                 // 0x006fd700: jal 0x6f8428
    s3 = s3 + -1;                                               // 0x006fd704: addiu $s3, $s3, -1
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006fd708: lw $v1, 0x18($s1)
    fp = v0;                                                    // 0x006fd70c: move $fp, $v0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd710: lw $a1, 0x1c($s1)
    a0 = s3 << 2;                                               // 0x006fd714: sll $a0, $s3, 2
    v1 = v1 + -1;                                               // 0x006fd718: addiu $v1, $v1, -1
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd71c: slt $s4, $s3, $s6
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006fd720: sw $v1, 0x18($s1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006fd724: lw $v0, 4($a1)
    a0 = a0 + v0;                                               // 0x006fd728: addu $a0, $a0, $v0
    goto label_0x6fd794;                                        // 0x006fd72c: b 0x6fd794
    s2 = *(int32_t*)((a0) + -4);                                // 0x006fd730: lw $s2, -4($a0)
    /* nop */                                                   // 0x006fd734: nop 
label_0x6fd738:
    a0 = s1;                                                    // 0x006fd738: move $a0, $s1
    a1 = 1;                                                     // 0x006fd73c: addiu $a1, $zero, 1
    func_006fbb80();  // 6fbb80                                 // 0x006fd740: jal 0x6fbb80
    a3 = sp;                                                    // 0x006fd744: move $a3, $sp
    s5 = v0;                                                    // 0x006fd748: move $s5, $v0
    v0 = 1;                                                     // 0x006fd74c: addiu $v0, $zero, 1
    if (s5 == v0) goto label_0x6fd778;                          // 0x006fd750: beq $s5, $v0, 0x6fd778
    v1 = -1;                                                    // 0x006fd754: addiu $v1, $zero, -1
    if (s5 == v1) goto label_0x6fd8ac;                          // 0x006fd758: beq $s5, $v1, 0x6fd8ac
    /* nop */                                                   // 0x006fd75c: nop 
    if (s5 == 0) goto label_0x6fd7c4;                           // 0x006fd760: beqz $s5, 0x6fd7c4
    /* nop */                                                   // 0x006fd764: nop 
    func_006fbb60();  // 6fbb60                                 // 0x006fd768: jal 0x6fbb60
    a0 = sp;                                                    // 0x006fd76c: move $a0, $sp
    goto label_0x6fd944;                                        // 0x006fd770: b 0x6fd944
    v0 = s5;                                                    // 0x006fd774: move $v0, $s5
label_0x6fd778:
    s2 = *(int32_t*)((sp) + 4);                                 // 0x006fd778: lw $s2, 4($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd77c: lw $a0, 0x1c($s1)
    func_006f83b8();  // 6f83b8                                 // 0x006fd780: jal 0x6f83b8
    a1 = s2;                                                    // 0x006fd784: move $a1, $s2
    if (v0 == 0) goto label_0x6fd8d4;                           // 0x006fd788: beqz $v0, 0x6fd8d4
    s3 = s3 + 1;                                                // 0x006fd78c: addiu $s3, $s3, 1
    s4 = (s3 < s6) ? 1 : 0;                                     // 0x006fd790: slt $s4, $s3, $s6
label_0x6fd794:
    if (s4 == 0) goto label_0x6fd7c4;                           // 0x006fd794: beqz $s4, 0x6fd7c4
    /* nop */                                                   // 0x006fd798: nop 
    func_006fb0a0();  // 6fb0a0                                 // 0x006fd79c: jal 0x6fb0a0
    a0 = s2;                                                    // 0x006fd7a0: move $a0, $s2
    s0 = v0;                                                    // 0x006fd7a4: move $s0, $v0
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd7a8: jal 0x6fb0b0
    a0 = s2;                                                    // 0x006fd7ac: move $a0, $s2
    a0 = v0;                                                    // 0x006fd7b0: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd7b4: jal 0x6fb0d0
    a1 = s0;                                                    // 0x006fd7b8: move $a1, $s0
    if (v0 != 0) goto label_0x6fd738;                           // 0x006fd7bc: bnez $v0, 0x6fd738
    a2 = s0;                                                    // 0x006fd7c0: move $a2, $s0
label_0x6fd7c4:
    func_006fb0a0();  // 6fb0a0                                 // 0x006fd7c4: jal 0x6fb0a0
    a0 = s2;                                                    // 0x006fd7c8: move $a0, $s2
    s0 = v0;                                                    // 0x006fd7cc: move $s0, $v0
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd7d0: jal 0x6fb0b0
    a0 = s2;                                                    // 0x006fd7d4: move $a0, $s2
    a0 = v0;                                                    // 0x006fd7d8: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd7dc: jal 0x6fb0d0
    a1 = s0;                                                    // 0x006fd7e0: move $a1, $s0
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd874; }  // 0x006fd7e4: beqzl $v0, 0x6fd874
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd7e8: lw $a1, 0x1c($s1)
    if (fp == 0) { v0 = *(int32_t*)((s1) + 0x18); goto label_0x6fd814; }  // 0x006fd7ec: beqzl $fp, 0x6fd814
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd7f0: lw $v0, 0x18($s1)
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd7f4: jal 0x6fb0b0
    a0 = fp;                                                    // 0x006fd7f8: move $a0, $fp
    a0 = v0;                                                    // 0x006fd7fc: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd800: jal 0x6fb0d0
    a1 = s0;                                                    // 0x006fd804: move $a1, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0x1c); goto label_0x6fd830; }  // 0x006fd808: beqzl $v0, 0x6fd830
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd80c: lw $a0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006fd810: lw $v0, 0x18($s1)
label_0x6fd814:
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006fd814: slt $v0, $v0, $s3
    if (v0 != 0) goto label_0x6fd824;                           // 0x006fd818: bnez $v0, 0x6fd824
    v0 = 2;                                                     // 0x006fd81c: addiu $v0, $zero, 2
    v0 = 0x14;                                                  // 0x006fd820: addiu $v0, $zero, 0x14
label_0x6fd824:
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fd824: sw $v0, 0x24($s1)
    goto label_0x6fd850;                                        // 0x006fd828: b 0x6fd850
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fd82c: sw $s2, 0x28($s1)
label_0x6fd830:
    a1 = fp;                                                    // 0x006fd830: move $a1, $fp
    func_006f83b8();  // 6f83b8                                 // 0x006fd834: jal 0x6f83b8
    s3 = s3 + 1;                                                // 0x006fd838: addiu $s3, $s3, 1
    v1 = 0x13;                                                  // 0x006fd83c: addiu $v1, $zero, 0x13
    *(uint32_t*)((s1) + 0x28) = fp;                             // 0x006fd840: sw $fp, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x006fd844: sw $v1, 0x24($s1)
    fp = 0;                                                     // 0x006fd848: move $fp, $zero
    *(uint32_t*)((s1) + 0x18) = s3;                             // 0x006fd84c: sw $s3, 0x18($s1)
label_0x6fd850:
    v0 = s3 + -1;                                               // 0x006fd850: addiu $v0, $s3, -1
    a0 = 0;                                                     // 0x006fd854: move $a0, $zero
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006fd858: sw $v0, 0x20($s1)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006fd85c: lw $v1, 0x10($sp)
    /* call function at address in v1 */                        // 0x006fd860: jalr $v1
    a1 = s1;                                                    // 0x006fd864: move $a1, $s1
    s5 = v0;                                                    // 0x006fd868: move $s5, $v0
    if (s5 == 0) goto label_0x6fd918;                           // 0x006fd86c: beqz $s5, 0x6fd918
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd870: lw $a1, 0x1c($s1)
label_0x6fd874:
    func_006fc790();  // 6fc790                                 // 0x006fd874: jal 0x6fc790
    a0 = 0;                                                     // 0x006fd878: move $a0, $zero
    v1 = *(int32_t*)(s1);                                       // 0x006fd87c: lw $v1, 0($s1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006fd880: lw $v0, 0xc($v1)
    if (v0 == 0) goto label_0x6fd89c;                           // 0x006fd884: beqz $v0, 0x6fd89c
    /* nop */                                                   // 0x006fd888: nop 
    /* call function at address in v0 */                        // 0x006fd88c: jalr $v0
    a0 = s1;                                                    // 0x006fd890: move $a0, $s1
    goto label_0x6fd920;                                        // 0x006fd894: b 0x6fd920
    s5 = v0;                                                    // 0x006fd898: move $s5, $v0
label_0x6fd89c:
    func_006fd978();  // 6fd978                                 // 0x006fd89c: jal 0x6fd978
    a0 = s1;                                                    // 0x006fd8a0: move $a0, $s1
    goto label_0x6fd920;                                        // 0x006fd8a4: b 0x6fd920
    s5 = v0;                                                    // 0x006fd8a8: move $s5, $v0
label_0x6fd8ac:
    func_006fbb60();  // 6fbb60                                 // 0x006fd8ac: jal 0x6fbb60
    a0 = sp;                                                    // 0x006fd8b0: move $a0, $sp
    a0 = 0xb;                                                   // 0x006fd8b4: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd8b8: addiu $a1, $zero, 0xec
    a2 = 0xa0;                                                  // 0x006fd8bc: addiu $a2, $zero, 0xa0
    a3 = 0;                                                     // 0x006fd8c0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd8c4: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd8c8: move $t0, $zero
    goto label_0x6fd944;                                        // 0x006fd8cc: b 0x6fd944
    v0 = -1;                                                    // 0x006fd8d0: addiu $v0, $zero, -1
label_0x6fd8d4:
    func_006fbb60();  // 6fbb60                                 // 0x006fd8d4: jal 0x6fbb60
    a0 = sp;                                                    // 0x006fd8d8: move $a0, $sp
    a0 = 0xb;                                                   // 0x006fd8dc: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd8e0: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd8e4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd8e8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd8ec: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd8f0: move $t0, $zero
    goto label_0x6fd944;                                        // 0x006fd8f4: b 0x6fd944
    v0 = 0;                                                     // 0x006fd8f8: move $v0, $zero
label_0x6fd8fc:
    a0 = 0xb;                                                   // 0x006fd8fc: addiu $a0, $zero, 0xb
    a1 = 0xec;                                                  // 0x006fd900: addiu $a1, $zero, 0xec
    a2 = 0x21;                                                  // 0x006fd904: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd908: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd90c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd910: move $t0, $zero
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd914: lw $a1, 0x1c($s1)
label_0x6fd918:
    func_006fc790();  // 6fc790                                 // 0x006fd918: jal 0x6fc790
    a0 = 0;                                                     // 0x006fd91c: move $a0, $zero
label_0x6fd920:
    if (s7 == 0) goto label_0x6fd930;                           // 0x006fd920: beqz $s7, 0x6fd930
    /* nop */                                                   // 0x006fd924: nop 
    func_006f8558();  // 6f8558                                 // 0x006fd928: jal 0x6f8558
    a0 = s7;                                                    // 0x006fd92c: move $a0, $s7
label_0x6fd930:
    if (fp == 0) goto label_0x6fd944;                           // 0x006fd930: beqz $fp, 0x6fd944
    v0 = s5;                                                    // 0x006fd934: move $v0, $s5
    func_007017a0();  // 7017a0                                 // 0x006fd938: jal 0x7017a0
    a0 = fp;                                                    // 0x006fd93c: move $a0, $fp
    v0 = s5;                                                    // 0x006fd940: move $v0, $s5
label_0x6fd944:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006fd944: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006fd948: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006fd94c: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006fd950: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006fd954: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006fd958: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006fd95c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006fd960: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006fd964: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006fd968: ld $s0, 0x20($sp)
    return;                                                     // 0x006fd96c: jr $ra
    sp = sp + 0xc0;                                             // 0x006fd970: addiu $sp, $sp, 0xc0
}