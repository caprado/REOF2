void func_0054e500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054e500: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054e504: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e508: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054e50c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054e510: move $s1, $a0
    goto label_0x54e548;                                        // 0x0054e514: b 0x54e548
    s0 = 0;                                                     // 0x0054e518: move $s0, $zero
label_0x54e51c:
    v0 = 0x5e << 16;                                            // 0x0054e51c: lui $v0, 0x5e
    a0 = 0x63 << 16;                                            // 0x0054e520: lui $a0, 0x63
    v1 = s0 << 2;                                               // 0x0054e524: sll $v1, $s0, 2
    v0 = 0x005dd240;  // v0 + -0x2dc0                           // 0x0054e528: addiu $v0, $v0, -0x2dc0
    v0 = v0 + v1;                                               // 0x0054e52c: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x0054e530: lw $a1, 0($v0)
    func_0010b4b0();  // 10b4b0                                 // 0x0054e534: jal 0x10b4b0
    a0 = 0x00636ff0;  // a0 + 0x6ff0                            // 0x0054e538: addiu $a0, $a0, 0x6ff0
    if (v0 != 0) goto label_0x54e558;                           // 0x0054e53c: bnez $v0, 0x54e558
    at = ((unsigned)s0 < (unsigned)0xb) ? 1 : 0;                // 0x0054e540: sltiu $at, $s0, 0xb
    s0 = s0 + 1;                                                // 0x0054e544: addiu $s0, $s0, 1
label_0x54e548:
    v1 = (s0 < 0xb) ? 1 : 0;                                    // 0x0054e548: slti $v1, $s0, 0xb
    if (v1 != 0) goto label_0x54e51c;                           // 0x0054e54c: bnez $v1, 0x54e51c
    /* nop */                                                   // 0x0054e550: nop 
    at = ((unsigned)s0 < (unsigned)0xb) ? 1 : 0;                // 0x0054e554: sltiu $at, $s0, 0xb
label_0x54e558:
    if (at == 0) goto label_0x54e7bc;                           // 0x0054e558: beqz $at, 0x54e7bc
    /* nop */                                                   // 0x0054e55c: nop 
    a0 = 0x5f << 16;                                            // 0x0054e560: lui $a0, 0x5f
    v1 = s0 << 2;                                               // 0x0054e564: sll $v1, $s0, 2
    a0 = 0x005f12d0;  // a0 + 0x12d0                            // 0x0054e568: addiu $a0, $a0, 0x12d0
    v1 = v1 + a0;                                               // 0x0054e56c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054e570: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054e574: jr $v1
    /* nop */                                                   // 0x0054e578: nop 
label_0x54e57c:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0054e57c: lw $a0, 4($s1)
    v1 = 1;                                                     // 0x0054e580: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054e584: lui $at, 0x63
    a0 = a0 | 1;                                                // 0x0054e588: ori $a0, $a0, 1
    *(uint32_t*)((s1) + 4) = a0;                                // 0x0054e58c: sw $a0, 4($s1)
    goto label_0x54e7bc;                                        // 0x0054e590: b 0x54e7bc
    g_00637590 = v1;  // Global at 0x00637590                   // 0x0054e594: sb $v1, 0x7590($at)
label_0x54e598:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0054e598: lw $a0, 4($s1)
    v1 = 2;                                                     // 0x0054e59c: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x0054e5a0: lui $at, 0x63
    a0 = a0 | 8;                                                // 0x0054e5a4: ori $a0, $a0, 8
    *(uint32_t*)((s1) + 4) = a0;                                // 0x0054e5a8: sw $a0, 4($s1)
    goto label_0x54e7bc;                                        // 0x0054e5ac: b 0x54e7bc
    g_00637590 = v1;  // Global at 0x00637590                   // 0x0054e5b0: sb $v1, 0x7590($at)
label_0x54e5b4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e5b4: lw $v1, 4($s1)
    v1 = v1 | 0x10;                                             // 0x0054e5b8: ori $v1, $v1, 0x10
    goto label_0x54e7bc;                                        // 0x0054e5bc: b 0x54e7bc
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e5c0: sw $v1, 4($s1)
label_0x54e5c4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e5c4: lw $v1, 4($s1)
    v1 = v1 | 0x20;                                             // 0x0054e5c8: ori $v1, $v1, 0x20
    goto label_0x54e7bc;                                        // 0x0054e5cc: b 0x54e7bc
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e5d0: sw $v1, 4($s1)
label_0x54e5d4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e5d4: lw $v1, 4($s1)
    v1 = v1 | 0x40;                                             // 0x0054e5d8: ori $v1, $v1, 0x40
    goto label_0x54e7bc;                                        // 0x0054e5dc: b 0x54e7bc
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e5e0: sw $v1, 4($s1)
label_0x54e5e4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e5e4: lw $v1, 4($s1)
    v1 = v1 | 0x80;                                             // 0x0054e5e8: ori $v1, $v1, 0x80
    goto label_0x54e7bc;                                        // 0x0054e5ec: b 0x54e7bc
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e5f0: sw $v1, 4($s1)
label_0x54e5f4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e5f4: lw $v1, 4($s1)
    at = 0x63 << 16;                                            // 0x0054e5f8: lui $at, 0x63
    v1 = v1 | 2;                                                // 0x0054e5fc: ori $v1, $v1, 2
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e600: sw $v1, 4($s1)
    a0 = g_00636ff5;  // Global at 0x00636ff5                   // 0x0054e604: lb $a0, 0x6ff5($at)
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x0054e608: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x54e62c;                           // 0x0054e60c: bnez $v1, 0x54e62c
    v1 = (a0 < 0x61) ? 1 : 0;                                   // 0x0054e610: slti $v1, $a0, 0x61
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x0054e614: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x54e62c;                           // 0x0054e618: beqz $at, 0x54e62c
    /* nop */                                                   // 0x0054e61c: nop 
    v1 = a0 + -0x30;                                            // 0x0054e620: addiu $v1, $a0, -0x30
    goto label_0x54e650;                                        // 0x0054e624: b 0x54e650
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0054e628: sb $v1, 9($s1)
label_0x54e62c:
    if (v1 != 0) goto label_0x54e648;                           // 0x0054e62c: bnez $v1, 0x54e648
    at = (a0 < 0x67) ? 1 : 0;                                   // 0x0054e630: slti $at, $a0, 0x67
    if (at == 0) goto label_0x54e64c;                           // 0x0054e634: beqz $at, 0x54e64c
    v1 = a0 + -0x37;                                            // 0x0054e638: addiu $v1, $a0, -0x37
    v1 = a0 + -0x57;                                            // 0x0054e63c: addiu $v1, $a0, -0x57
    goto label_0x54e650;                                        // 0x0054e640: b 0x54e650
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0054e644: sb $v1, 9($s1)
label_0x54e648:
    v1 = a0 + -0x37;                                            // 0x0054e648: addiu $v1, $a0, -0x37
label_0x54e64c:
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0054e64c: sb $v1, 9($s1)
label_0x54e650:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0054e650: lbu $v1, 9($s1)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x0054e654: slti $at, $v1, 0x10
    if (at != 0) goto label_0x54e7bc;                           // 0x0054e658: bnez $at, 0x54e7bc
    /* nop */                                                   // 0x0054e65c: nop 
    v1 = 5;                                                     // 0x0054e660: addiu $v1, $zero, 5
    goto label_0x54e7bc;                                        // 0x0054e664: b 0x54e7bc
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0054e668: sb $v1, 9($s1)
label_0x54e66c:
    a0 = sp + 0x38;                                             // 0x0054e66c: addiu $a0, $sp, 0x38
    a1 = 0;                                                     // 0x0054e670: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054e674: jal 0x107c70
    a2 = 8;                                                     // 0x0054e678: addiu $a2, $zero, 8
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e67c: lw $v1, 4($s1)
    at = 0x63 << 16;                                            // 0x0054e680: lui $at, 0x63
    v1 = v1 | 4;                                                // 0x0054e684: ori $v1, $v1, 4
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e688: sw $v1, 4($s1)
    a0 = g_00636ff6;  // Global at 0x00636ff6                   // 0x0054e68c: lb $a0, 0x6ff6($at)
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x0054e690: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x54e6b4;                           // 0x0054e694: bnez $v1, 0x54e6b4
    v1 = (a0 < 0x61) ? 1 : 0;                                   // 0x0054e698: slti $v1, $a0, 0x61
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x0054e69c: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x54e6b4;                           // 0x0054e6a0: beqz $at, 0x54e6b4
    /* nop */                                                   // 0x0054e6a4: nop 
    v1 = a0 + -0x30;                                            // 0x0054e6a8: addiu $v1, $a0, -0x30
    goto label_0x54e6d8;                                        // 0x0054e6ac: b 0x54e6d8
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e6b0: sb $v1, 8($s1)
label_0x54e6b4:
    if (v1 != 0) goto label_0x54e6d0;                           // 0x0054e6b4: bnez $v1, 0x54e6d0
    at = (a0 < 0x67) ? 1 : 0;                                   // 0x0054e6b8: slti $at, $a0, 0x67
    if (at == 0) goto label_0x54e6d4;                           // 0x0054e6bc: beqz $at, 0x54e6d4
    v1 = a0 + -0x37;                                            // 0x0054e6c0: addiu $v1, $a0, -0x37
    v1 = a0 + -0x57;                                            // 0x0054e6c4: addiu $v1, $a0, -0x57
    goto label_0x54e6d8;                                        // 0x0054e6c8: b 0x54e6d8
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e6cc: sb $v1, 8($s1)
label_0x54e6d0:
    v1 = a0 + -0x37;                                            // 0x0054e6d0: addiu $v1, $a0, -0x37
label_0x54e6d4:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e6d4: sb $v1, 8($s1)
label_0x54e6d8:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0054e6d8: lbu $v1, 8($s1)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x0054e6dc: slti $at, $v1, 0x10
    if (at != 0) goto label_0x54e7bc;                           // 0x0054e6e0: bnez $at, 0x54e7bc
    /* nop */                                                   // 0x0054e6e4: nop 
    v1 = 7;                                                     // 0x0054e6e8: addiu $v1, $zero, 7
    goto label_0x54e7bc;                                        // 0x0054e6ec: b 0x54e7bc
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e6f0: sb $v1, 8($s1)
label_0x54e6f4:
    a0 = sp + 0x38;                                             // 0x0054e6f4: addiu $a0, $sp, 0x38
    a1 = 0;                                                     // 0x0054e6f8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054e6fc: jal 0x107c70
    a2 = 8;                                                     // 0x0054e700: addiu $a2, $zero, 8
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e704: lw $v1, 4($s1)
    at = 0x63 << 16;                                            // 0x0054e708: lui $at, 0x63
    v1 = v1 | 4;                                                // 0x0054e70c: ori $v1, $v1, 4
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e710: sw $v1, 4($s1)
    a0 = g_00636ff2;  // Global at 0x00636ff2                   // 0x0054e714: lb $a0, 0x6ff2($at)
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x0054e718: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x54e73c;                           // 0x0054e71c: bnez $v1, 0x54e73c
    v1 = (a0 < 0x61) ? 1 : 0;                                   // 0x0054e720: slti $v1, $a0, 0x61
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x0054e724: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x54e73c;                           // 0x0054e728: beqz $at, 0x54e73c
    /* nop */                                                   // 0x0054e72c: nop 
    v1 = a0 + -0x30;                                            // 0x0054e730: addiu $v1, $a0, -0x30
    goto label_0x54e760;                                        // 0x0054e734: b 0x54e760
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e738: sb $v1, 8($s1)
label_0x54e73c:
    if (v1 != 0) goto label_0x54e758;                           // 0x0054e73c: bnez $v1, 0x54e758
    at = (a0 < 0x67) ? 1 : 0;                                   // 0x0054e740: slti $at, $a0, 0x67
    if (at == 0) goto label_0x54e75c;                           // 0x0054e744: beqz $at, 0x54e75c
    v1 = a0 + -0x37;                                            // 0x0054e748: addiu $v1, $a0, -0x37
    v1 = a0 + -0x57;                                            // 0x0054e74c: addiu $v1, $a0, -0x57
    goto label_0x54e760;                                        // 0x0054e750: b 0x54e760
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e754: sb $v1, 8($s1)
label_0x54e758:
    v1 = a0 + -0x37;                                            // 0x0054e758: addiu $v1, $a0, -0x37
label_0x54e75c:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e75c: sb $v1, 8($s1)
label_0x54e760:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0054e760: lbu $v1, 8($s1)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x0054e764: slti $at, $v1, 0x10
    if (at != 0) goto label_0x54e7bc;                           // 0x0054e768: bnez $at, 0x54e7bc
    /* nop */                                                   // 0x0054e76c: nop 
    v1 = 7;                                                     // 0x0054e770: addiu $v1, $zero, 7
    goto label_0x54e7bc;                                        // 0x0054e774: b 0x54e7bc
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054e778: sb $v1, 8($s1)
label_0x54e77c:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0054e77c: lw $v1, 4($s1)
    at = 0x63 << 16;                                            // 0x0054e780: lui $at, 0x63
    v1 = v1 | 0x100;                                            // 0x0054e784: ori $v1, $v1, 0x100
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0054e788: sw $v1, 4($s1)
    v1 = g_00636ff3;  // Global at 0x00636ff3                   // 0x0054e78c: lb $v1, 0x6ff3($at)
    v1 = v1 + -0x30;                                            // 0x0054e790: addiu $v1, $v1, -0x30
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0054e794: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0054e798: lbu $v1, 0xa($s1)
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0054e79c: slti $at, $v1, 0xa
    if (at != 0) goto label_0x54e7b4;                           // 0x0054e7a0: bnez $at, 0x54e7b4
    v1 = 2;                                                     // 0x0054e7a4: addiu $v1, $zero, 2
    v1 = 9;                                                     // 0x0054e7a8: addiu $v1, $zero, 9
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0054e7ac: sb $v1, 0xa($s1)
    v1 = 2;                                                     // 0x0054e7b0: addiu $v1, $zero, 2
label_0x54e7b4:
    at = 0x63 << 16;                                            // 0x0054e7b4: lui $at, 0x63
    g_00637590 = v1;  // Global at 0x00637590                   // 0x0054e7b8: sb $v1, 0x7590($at)
label_0x54e7bc:
    at = 0x63 << 16;                                            // 0x0054e7bc: lui $at, 0x63
    g_00637592 = s0;  // Global at 0x00637592                   // 0x0054e7c0: sb $s0, 0x7592($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054e7c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e7c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e7cc: lq $s0, 0($sp)
    return;                                                     // 0x0054e7d0: jr $ra
    sp = sp + 0x40;                                             // 0x0054e7d4: addiu $sp, $sp, 0x40
}