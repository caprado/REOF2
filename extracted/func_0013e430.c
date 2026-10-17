void func_0013e430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0013e430: addiu $sp, $sp, -0x60
    v0 = 0x21 << 16;                                            // 0x0013e434: lui $v0, 0x21
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0013e438: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x0013e43c: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0013e440: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x0013e444: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0013e448: sd $s3, 0x38($sp)
    s3 = 0x00209e80;  // v0 + -0x6180                           // 0x0013e44c: addiu $s3, $v0, -0x6180
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0013e450: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0013e454: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0013e458: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0013e45c: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0013e460: sd $ra, 0x58($sp)
    v0 = g_00209e80;  // Global at 0x00209e80                   // 0x0013e464: lb $v0, 0($s3)
    if (v0 == 0) goto label_0x13e49c;                           // 0x0013e468: beqz $v0, 0x13e49c
    s5 = a0;                                                    // 0x0013e46c: move $s5, $a0
    a0 = s3;                                                    // 0x0013e470: move $a0, $s3
    v1 = s3;                                                    // 0x0013e474: move $v1, $s3
label_0x13e478:
    s1 = s1 + 1;                                                // 0x0013e478: addiu $s1, $s1, 1
    a0 = a0 + 0x60;                                             // 0x0013e47c: addiu $a0, $a0, 0x60
    v0 = (s1 < 0x10) ? 1 : 0;                                   // 0x0013e480: slti $v0, $s1, 0x10
    if (v0 == 0) goto label_0x13e49c;                           // 0x0013e484: beqz $v0, 0x13e49c
    v1 = v1 + 0x60;                                             // 0x0013e488: addiu $v1, $v1, 0x60
    v0 = *(int8_t*)(a0);                                        // 0x0013e48c: lb $v0, 0($a0)
    /* nop */                                                   // 0x0013e490: nop 
    if (v0 != 0) goto label_0x13e478;                           // 0x0013e494: bnez $v0, 0x13e478
    s3 = v1;                                                    // 0x0013e498: move $s3, $v1
label_0x13e49c:
    v1 = 0x10;                                                  // 0x0013e49c: addiu $v1, $zero, 0x10
    if (s1 == v1) goto label_0x13e758;                          // 0x0013e4a0: beq $s1, $v1, 0x13e758
    v0 = 0;                                                     // 0x0013e4a4: move $v0, $zero
    a0 = s3;                                                    // 0x0013e4a8: move $a0, $s3
    a1 = 0;                                                     // 0x0013e4ac: move $a1, $zero
    a2 = 0x60;                                                  // 0x0013e4b0: addiu $a2, $zero, 0x60
    func_00107c70();  // 107c70                                 // 0x0013e4b4: jal 0x107c70
    s1 = 0;                                                     // 0x0013e4b8: move $s1, $zero
    if (s2 <= 0) goto label_0x13e538;                           // 0x0013e4bc: blez $s2, 0x13e538
    *(uint32_t*)((s3) + 4) = s2;                                // 0x0013e4c0: sw $s2, 4($s3)
    s4 = s3 + 8;                                                // 0x0013e4c4: addiu $s4, $s3, 8
    s6 = 0x22 << 16;                                            // 0x0013e4c8: lui $s6, 0x22
    s0 = s4;                                                    // 0x0013e4cc: move $s0, $s4
label_0x13e4d0:
    func_0013dbe0();  // 13dbe0                                 // 0x0013e4d0: jal 0x13dbe0
    /* nop */                                                   // 0x0013e4d4: nop 
    *(uint32_t*)(s0) = v0;                                      // 0x0013e4d8: sw $v0, 0($s0)
    if (v0 != 0) goto label_0x13e528;                           // 0x0013e4dc: bnez $v0, 0x13e528
    s0 = s0 + 4;                                                // 0x0013e4e0: addiu $s0, $s0, 4
    func_00116508();  // 116508                                 // 0x0013e4e4: jal 0x116508
    a0 = s6 + 0x6030;                                           // 0x0013e4e8: addiu $a0, $s6, 0x6030
    if (s2 <= 0) goto label_0x13e758;                           // 0x0013e4ec: blez $s2, 0x13e758
    v0 = 0;                                                     // 0x0013e4f0: move $v0, $zero
    s1 = s4;                                                    // 0x0013e4f4: move $s1, $s4
    s0 = s2;                                                    // 0x0013e4f8: move $s0, $s2
    v0 = *(int32_t*)(s1);                                       // 0x0013e4fc: lw $v0, 0($s1)
label_0x13e500:
    s1 = s1 + 4;                                                // 0x0013e500: addiu $s1, $s1, 4
    if (v0 == 0) goto label_0x13e514;                           // 0x0013e504: beqz $v0, 0x13e514
    a0 = v0;                                                    // 0x0013e508: move $a0, $v0
    func_0013dc58();  // 13dc58                                 // 0x0013e50c: jal 0x13dc58
    /* nop */                                                   // 0x0013e510: nop 
label_0x13e514:
    s0 = s0 + -1;                                               // 0x0013e514: addiu $s0, $s0, -1
    if (s0 != 0) { v0 = *(int32_t*)(s1); goto label_0x13e500; } // 0x0013e518: bnezl $s0, 0x13e500
    /* (delay slot executed only when the branch above is taken) */  // 0x0013e51c: lw $v0, 0($s1)
    goto label_0x13e758;                                        // 0x0013e520: b 0x13e758
    v0 = 0;                                                     // 0x0013e524: move $v0, $zero
label_0x13e528:
    s1 = s1 + 1;                                                // 0x0013e528: addiu $s1, $s1, 1
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x0013e52c: slt $v0, $s1, $s2
    if (v0 != 0) goto label_0x13e4d0;                           // 0x0013e530: bnez $v0, 0x13e4d0
    /* nop */                                                   // 0x0013e534: nop 
label_0x13e538:
    *(uint32_t*)(sp) = s2;                                      // 0x0013e538: sw $s2, 0($sp)
    s1 = 0;                                                     // 0x0013e53c: move $s1, $zero
    if (s2 <= 0) goto label_0x13e570;                           // 0x0013e540: blez $s2, 0x13e570
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x0013e544: sw $zero, 4($sp)
    a2 = sp + 8;                                                // 0x0013e548: addiu $a2, $sp, 8
    a1 = s3 + 8;                                                // 0x0013e54c: addiu $a1, $s3, 8
label_0x13e550:
    v0 = *(int32_t*)(a1);                                       // 0x0013e550: lw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x0013e554: addiu $a1, $a1, 4
    s1 = s1 + 1;                                                // 0x0013e558: addiu $s1, $s1, 1
    v1 = *(int32_t*)((v0) + 4);                                 // 0x0013e55c: lw $v1, 4($v0)
    a0 = (s1 < s2) ? 1 : 0;                                     // 0x0013e560: slt $a0, $s1, $s2
    *(uint32_t*)(a2) = v1;                                      // 0x0013e564: sw $v1, 0($a2)
    if (a0 != 0) goto label_0x13e550;                           // 0x0013e568: bnez $a0, 0x13e550
    a2 = a2 + 4;                                                // 0x0013e56c: addiu $a2, $a2, 4
label_0x13e570:
    a0 = 8;                                                     // 0x0013e570: addiu $a0, $zero, 8
    a1 = sp;                                                    // 0x0013e574: move $a1, $sp
    a2 = 4;                                                     // 0x0013e578: addiu $a2, $zero, 4
    a3 = sp + 0x10;                                             // 0x0013e57c: addiu $a3, $sp, 0x10
    func_00139120();  // 139120                                 // 0x0013e580: jal 0x139120
    t0 = 1;                                                     // 0x0013e584: addiu $t0, $zero, 1
    if (v0 != 0) goto label_0x13e5a8;                           // 0x0013e588: bnez $v0, 0x13e5a8
    *(uint32_t*)((s3) + 0x20) = v0;                             // 0x0013e58c: sw $v0, 0x20($s3)
    a0 = 0x22 << 16;                                            // 0x0013e590: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x0013e594: jal 0x116508
    a0 = 0x00226058;  // a0 + 0x6058                            // 0x0013e598: addiu $a0, $a0, 0x6058
    goto label_0x13e758;                                        // 0x0013e59c: b 0x13e758
    v0 = 0;                                                     // 0x0013e5a0: move $v0, $zero
    /* nop */                                                   // 0x0013e5a4: nop 
label_0x13e5a8:
    if (s2 <= 0) goto label_0x13e680;                           // 0x0013e5a8: blez $s2, 0x13e680
    s1 = 0;                                                     // 0x0013e5ac: move $s1, $zero
    s4 = s3 + 8;                                                // 0x0013e5b0: addiu $s4, $s3, 8
    s6 = 0x22 << 16;                                            // 0x0013e5b4: lui $s6, 0x22
    s0 = s3 + 0x10;                                             // 0x0013e5b8: addiu $s0, $s3, 0x10
    v0 = s1 << 2;                                               // 0x0013e5bc: sll $v0, $s1, 2
label_0x13e5c0:
    s1 = s1 + 1;                                                // 0x0013e5c0: addiu $s1, $s1, 1
    v1 = s4 + v0;                                               // 0x0013e5c4: addu $v1, $s4, $v0
    v0 = v0 + s5;                                               // 0x0013e5c8: addu $v0, $v0, $s5
    a2 = *(int32_t*)(v1);                                       // 0x0013e5cc: lw $a2, 0($v1)
    a0 = *(int32_t*)(v0);                                       // 0x0013e5d0: lw $a0, 0($v0)
    func_00138778();  // 138778                                 // 0x0013e5d4: jal 0x138778
    a1 = *(int32_t*)((a2) + 8);                                 // 0x0013e5d8: lw $a1, 8($a2)
    v1 = (s1 < s2) ? 1 : 0;                                     // 0x0013e5dc: slt $v1, $s1, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x0013e5e0: sw $v0, 0($s0)
    if (v0 != 0) goto label_0x13e678;                           // 0x0013e5e4: bnez $v0, 0x13e678
    s0 = s0 + 4;                                                // 0x0013e5e8: addiu $s0, $s0, 4
    a0 = s6 + 0x6080;                                           // 0x0013e5ec: addiu $a0, $s6, 0x6080
    func_00116508();  // 116508                                 // 0x0013e5f0: jal 0x116508
    s5 = 0;                                                     // 0x0013e5f4: move $s5, $zero
    if (s2 <= 0) goto label_0x13e758;                           // 0x0013e5f8: blez $s2, 0x13e758
    v0 = 0;                                                     // 0x0013e5fc: move $v0, $zero
    s1 = s4;                                                    // 0x0013e600: move $s1, $s4
    s0 = s3 + 0x10;                                             // 0x0013e604: addiu $s0, $s3, 0x10
    v0 = *(int32_t*)(s0);                                       // 0x0013e608: lw $v0, 0($s0)
    /* nop */                                                   // 0x0013e60c: nop 
label_0x13e610:
    s0 = s0 + 4;                                                // 0x0013e610: addiu $s0, $s0, 4
    if (v0 == 0) goto label_0x13e624;                           // 0x0013e614: beqz $v0, 0x13e624
    a0 = v0;                                                    // 0x0013e618: move $a0, $v0
    func_00138868();  // 138868                                 // 0x0013e61c: jal 0x138868
    /* nop */                                                   // 0x0013e620: nop 
label_0x13e624:
    v0 = *(int32_t*)((s3) + 0x20);                              // 0x0013e624: lw $v0, 0x20($s3)
    if (v0 == 0) goto label_0x13e648;                           // 0x0013e628: beqz $v0, 0x13e648
    a0 = 9;                                                     // 0x0013e62c: addiu $a0, $zero, 9
    a1 = sp;                                                    // 0x0013e630: move $a1, $sp
    a2 = 1;                                                     // 0x0013e634: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0013e638: move $a3, $zero
    t0 = 0;                                                     // 0x0013e63c: move $t0, $zero
    func_00139120();  // 139120                                 // 0x0013e640: jal 0x139120
    *(uint32_t*)(sp) = v0;                                      // 0x0013e644: sw $v0, 0($sp)
label_0x13e648:
    a0 = *(int32_t*)(s1);                                       // 0x0013e648: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x13e65c;                           // 0x0013e64c: beqz $a0, 0x13e65c
    s1 = s1 + 4;                                                // 0x0013e650: addiu $s1, $s1, 4
    func_0013dc58();  // 13dc58                                 // 0x0013e654: jal 0x13dc58
    /* nop */                                                   // 0x0013e658: nop 
label_0x13e65c:
    s5 = s5 + 1;                                                // 0x0013e65c: addiu $s5, $s5, 1
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x0013e660: slt $v0, $s5, $s2
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x13e610; } // 0x0013e664: bnezl $v0, 0x13e610
    /* (delay slot executed only when the branch above is taken) */  // 0x0013e668: lw $v0, 0($s0)
    goto label_0x13e758;                                        // 0x0013e66c: b 0x13e758
    v0 = 0;                                                     // 0x0013e670: move $v0, $zero
    /* nop */                                                   // 0x0013e674: nop 
label_0x13e678:
    if (v1 != 0) goto label_0x13e5c0;                           // 0x0013e678: bnez $v1, 0x13e5c0
    v0 = s1 << 2;                                               // 0x0013e67c: sll $v0, $s1, 2
label_0x13e680:
    if (s2 <= 0) goto label_0x13e6ac;                           // 0x0013e680: blez $s2, 0x13e6ac
    s1 = 0;                                                     // 0x0013e684: move $s1, $zero
    a1 = s3 + 0x18;                                             // 0x0013e688: addiu $a1, $s3, 0x18
    a0 = s5;                                                    // 0x0013e68c: move $a0, $s5
label_0x13e690:
    v1 = *(int32_t*)(a0);                                       // 0x0013e690: lw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x0013e694: addiu $a0, $a0, 4
    s1 = s1 + 1;                                                // 0x0013e698: addiu $s1, $s1, 1
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x0013e69c: slt $v0, $s1, $s2
    *(uint32_t*)(a1) = v1;                                      // 0x0013e6a0: sw $v1, 0($a1)
    if (v0 != 0) goto label_0x13e690;                           // 0x0013e6a4: bnez $v0, 0x13e690
    a1 = a1 + 4;                                                // 0x0013e6a8: addiu $a1, $a1, 4
label_0x13e6ac:
    *(uint8_t*)((s3) + 0x24) = 0;                               // 0x0013e6ac: sb $zero, 0x24($s3)
    *(uint8_t*)((s3) + 0x25) = 0;                               // 0x0013e6b0: sb $zero, 0x25($s3)
    *(uint8_t*)((s3) + 0x26) = s2;                              // 0x0013e6b4: sb $s2, 0x26($s3)
    *(uint8_t*)((s3) + 0x27) = s2;                              // 0x0013e6b8: sb $s2, 0x27($s3)
    *(uint32_t*)((s3) + 0x30) = 0;                              // 0x0013e6bc: sw $zero, 0x30($s3)
    *(uint32_t*)((s3) + 0x34) = 0;                              // 0x0013e6c0: sw $zero, 0x34($s3)
    *(uint32_t*)((s3) + 0x48) = 0;                              // 0x0013e6c4: sw $zero, 0x48($s3)
    *(uint32_t*)((s3) + 0x4c) = 0;                              // 0x0013e6c8: sw $zero, 0x4c($s3)
    *(uint8_t*)((s3) + 0x53) = 0;                               // 0x0013e6cc: sb $zero, 0x53($s3)
    if (s2 <= 0) goto label_0x13e704;                           // 0x0013e6d0: blez $s2, 0x13e704
    *(uint8_t*)((s3) + 0x52) = 0;                               // 0x0013e6d4: sb $zero, 0x52($s3)
    s1 = s2;                                                    // 0x0013e6d8: move $s1, $s2
    v1 = s3 + 0x40;                                             // 0x0013e6dc: addiu $v1, $s3, 0x40
    v0 = s3 + 0x38;                                             // 0x0013e6e0: addiu $v0, $s3, 0x38
    /* nop */                                                   // 0x0013e6e4: nop 
label_0x13e6e8:
    s1 = s1 + -1;                                               // 0x0013e6e8: addiu $s1, $s1, -1
    *(uint32_t*)(v0) = 0;                                       // 0x0013e6ec: sw $zero, 0($v0)
    *(uint32_t*)(v1) = 0;                                       // 0x0013e6f0: sw $zero, 0($v1)
    v1 = v1 + 4;                                                // 0x0013e6f4: addiu $v1, $v1, 4
    /* nop */                                                   // 0x0013e6f8: nop 
    if (s1 != 0) goto label_0x13e6e8;                           // 0x0013e6fc: bnez $s1, 0x13e6e8
    v0 = v0 + 4;                                                // 0x0013e700: addiu $v0, $v0, 4
label_0x13e704:
    s1 = 1;                                                     // 0x0013e704: addiu $s1, $zero, 1
    *(uint8_t*)((s3) + 0x50) = 0;                               // 0x0013e708: sb $zero, 0x50($s3)
    *(uint8_t*)((s3) + 0x51) = s1;                              // 0x0013e70c: sb $s1, 0x51($s3)
    *(uint32_t*)((s3) + 0x54) = 0;                              // 0x0013e710: sw $zero, 0x54($s3)
    a0 = *(int32_t*)(s5);                                       // 0x0013e714: lw $a0, 0($s5)
    v1 = *(int32_t*)(a0);                                       // 0x0013e718: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0013e71c: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0013e720: jalr $v0
    a1 = 1;                                                     // 0x0013e724: addiu $a1, $zero, 1
    a0 = *(int32_t*)(s5);                                       // 0x0013e728: lw $a0, 0($s5)
    s0 = v0;                                                    // 0x0013e72c: move $s0, $v0
    v1 = *(int32_t*)(a0);                                       // 0x0013e730: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0013e734: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0013e738: jalr $v0
    a1 = 0;                                                     // 0x0013e73c: move $a1, $zero
    v1 = 0x4000;                                                // 0x0013e740: addiu $v1, $zero, 0x4000
    s0 = s0 + v0;                                               // 0x0013e744: addu $s0, $s0, $v0
    v0 = s3;                                                    // 0x0013e748: move $v0, $s3
    *(uint32_t*)((s3) + 0x58) = s0;                             // 0x0013e74c: sw $s0, 0x58($s3)
    *(uint32_t*)((s3) + 0x5c) = v1;                             // 0x0013e750: sw $v1, 0x5c($s3)
    *(uint8_t*)(s3) = s1;                                       // 0x0013e754: sb $s1, 0($s3)
label_0x13e758:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0013e758: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0013e75c: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0013e760: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0013e764: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0013e768: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0013e76c: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0013e770: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0013e774: ld $ra, 0x58($sp)
    return;                                                     // 0x0013e778: jr $ra
    sp = sp + 0x60;                                             // 0x0013e77c: addiu $sp, $sp, 0x60
}