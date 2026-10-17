void func_0069e4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0069e4e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0069e4e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069e4e8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0069e4ec: move $s1, $a0
    func_0069f620();  // 69f620                                 // 0x0069e4f0: jal 0x69f620
    *(vec128_t*)(sp) = s0;                                      // 0x0069e4f4: sq $s0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x0069e4f8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69e554;                           // 0x0069e4fc: bnez $v0, 0x69e554
    a0 = s1;                                                    // 0x0069e500: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0069e504: lbu $a0, 8($s1)
    v0 = 1;                                                     // 0x0069e508: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x69e530;                          // 0x0069e50c: bne $a0, $v0, 0x69e530
    v0 = 1;                                                     // 0x0069e510: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0069e514: lbu $v1, 9($s1)
    v0 = 6;                                                     // 0x0069e518: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x69e52c;                          // 0x0069e51c: bne $v1, $v0, 0x69e52c
    v0 = 0;                                                     // 0x0069e520: move $v0, $zero
    goto label_0x69e794;                                        // 0x0069e524: b 0x69e794
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069e528: ld $ra, 0x20($sp)
label_0x69e52c:
    v0 = 1;                                                     // 0x0069e52c: addiu $v0, $zero, 1
label_0x69e530:
    if (a0 != v0) goto label_0x69e550;                          // 0x0069e530: bne $a0, $v0, 0x69e550
    /* nop */                                                   // 0x0069e534: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0069e538: lbu $v1, 9($s1)
    v0 = 4;                                                     // 0x0069e53c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x69e550;                          // 0x0069e540: bne $v1, $v0, 0x69e550
    v0 = 0;                                                     // 0x0069e544: move $v0, $zero
    goto label_0x69e790;                                        // 0x0069e548: b 0x69e790
    /* nop */                                                   // 0x0069e54c: nop 
label_0x69e550:
    a0 = s1;                                                    // 0x0069e550: move $a0, $s1
label_0x69e554:
    func_00614680();  // 614680                                 // 0x0069e554: jal 0x614680
    /* nop */                                                   // 0x0069e558: nop 
    g_0024b1f0 = v0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e55c: sw $v0, -0x5f00($gp)
    a0 = s1;                                                    // 0x0069e560: move $a0, $s1
    v0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e564: lw $v0, -0x5f00($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x0069e568: sw $v0, 0x11c($s1)
    a1 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e56c: lw $a1, -0x5f00($gp)
    func_0034a060();  // 34a060                                 // 0x0069e570: jal 0x34a060
    a2 = sp + 0x38;                                             // 0x0069e574: addiu $a2, $sp, 0x38
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069e578: lh $v1, 0x92($s1)
    a0 = s1;                                                    // 0x0069e57c: move $a0, $s1
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x0069e580: lh $v0, 0x3a($sp)
    v0 = v1 - v0;                                               // 0x0069e584: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0069e588: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xd;                                   // 0x0069e58c: srl $v0, $v0, 0xd
    v0 = v0 & 0xffff;                                           // 0x0069e590: andi $v0, $v0, 0xffff
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x0069e594: sb $v0, 0xb37($s1)
    a1 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e598: lw $a1, -0x5f00($gp)
    func_00615a40();  // 615a40                                 // 0x0069e59c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0069e5a0: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x0069e5a4: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x0069e5a8: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x0069e5ac: lui $v0, 0x73
    a0 = s1;                                                    // 0x0069e5b0: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0069e5b4: addiu $v0, $v0, 0x74f0
    a1 = 0x21;                                                  // 0x0069e5b8: addiu $a1, $zero, 0x21
    v1 = v1 << 2;                                               // 0x0069e5bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069e5c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0069e5c4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0069e5c8: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0069e5cc: dsra32 $s0, $s0, 0x18
    *(uint8_t*)((s1) + 0xd82) = 0;                              // 0x0069e5d0: sb $zero, 0xd82($s1)
    func_0063aa90();  // 63aa90                                 // 0x0069e5d4: jal 0x63aa90
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e5d8: lw $a0, -0x5f00($gp)
    v0 = (int64_t)s0 << 0x38;                                   // 0x0069e5dc: dsll32 $v0, $s0, 0x18
    a0 = 2;                                                     // 0x0069e5e0: addiu $a0, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0069e5e4: dsra32 $v0, $v0, 0x18
    if (v0 == a0) goto label_0x69e664;                          // 0x0069e5e8: beq $v0, $a0, 0x69e664
    at = 0x74 << 16;                                            // 0x0069e5ec: lui $at, 0x74
    v1 = 1;                                                     // 0x0069e5f0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x69e604;                          // 0x0069e5f4: beq $v0, $v1, 0x69e604
    at = 0x74 << 16;                                            // 0x0069e5f8: lui $at, 0x74
    goto label_0x69e6c4;                                        // 0x0069e5fc: b 0x69e6c4
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x0069e600: lbu $v0, 0x140($s1)
label_0x69e604:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069e604: lhu $v1, 0x1f2($s1)
    v0 = g_0073c57e;  // Global at 0x0073c57e                   // 0x0069e608: lh $v0, -0x3a82($at)
    if (v0 == v1) goto label_0x69e624;                          // 0x0069e60c: beq $v0, $v1, 0x69e624
    /* nop */                                                   // 0x0069e610: nop 
    at = 0x74 << 16;                                            // 0x0069e614: lui $at, 0x74
    v0 = g_0073c58a;  // Global at 0x0073c58a                   // 0x0069e618: lh $v0, -0x3a76($at)
    if (v0 != v1) goto label_0x69e634;                          // 0x0069e61c: bne $v0, $v1, 0x69e634
    /* nop */                                                   // 0x0069e620: nop 
label_0x69e624:
    v1 = 1;                                                     // 0x0069e624: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x0069e628: move $v0, $zero
    goto label_0x69e790;                                        // 0x0069e62c: b 0x69e790
    *(uint8_t*)((s1) + 0xd82) = v1;                             // 0x0069e630: sb $v1, 0xd82($s1)
label_0x69e634:
    v1 = 0xff;                                                  // 0x0069e634: addiu $v1, $zero, 0xff
    v0 = 4;                                                     // 0x0069e638: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0069e63c: sb $v1, 0x32($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069e640: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0069e644: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069e648: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069e64c: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x0069e650: sh $zero, 0xc4c($s1)
    func_0063aa50();  // 63aa50                                 // 0x0069e654: jal 0x63aa50
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e658: lw $a0, -0x5f00($gp)
    goto label_0x69e790;                                        // 0x0069e65c: b 0x69e790
    v0 = 1;                                                     // 0x0069e660: addiu $v0, $zero, 1
label_0x69e664:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069e664: lhu $v1, 0x1f2($s1)
    v0 = g_0073c57e;  // Global at 0x0073c57e                   // 0x0069e668: lh $v0, -0x3a82($at)
    if (v0 == v1) goto label_0x69e684;                          // 0x0069e66c: beq $v0, $v1, 0x69e684
    /* nop */                                                   // 0x0069e670: nop 
    at = 0x74 << 16;                                            // 0x0069e674: lui $at, 0x74
    v0 = g_0073c58a;  // Global at 0x0073c58a                   // 0x0069e678: lh $v0, -0x3a76($at)
    if (v0 != v1) goto label_0x69e694;                          // 0x0069e67c: bne $v0, $v1, 0x69e694
    v0 = 3;                                                     // 0x0069e680: addiu $v0, $zero, 3
label_0x69e684:
    v1 = 2;                                                     // 0x0069e684: addiu $v1, $zero, 2
    v0 = 0;                                                     // 0x0069e688: move $v0, $zero
    goto label_0x69e790;                                        // 0x0069e68c: b 0x69e790
    *(uint8_t*)((s1) + 0xd82) = v1;                             // 0x0069e690: sb $v1, 0xd82($s1)
label_0x69e694:
    v1 = 4;                                                     // 0x0069e694: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069e698: sb $v0, 8($s1)
    v0 = 0xff;                                                  // 0x0069e69c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069e6a0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069e6a4: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069e6a8: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0069e6ac: sb $v0, 0x32($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x0069e6b0: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x0069e6b4: jal 0x6140b0
    a0 = s1;                                                    // 0x0069e6b8: move $a0, $s1
    goto label_0x69e790;                                        // 0x0069e6bc: b 0x69e790
    v0 = 1;                                                     // 0x0069e6c0: addiu $v0, $zero, 1
label_0x69e6c4:
    if (v0 == a0) goto label_0x69e704;                          // 0x0069e6c4: beq $v0, $a0, 0x69e704
    at = 0x74 << 16;                                            // 0x0069e6c8: lui $at, 0x74
    if (v0 == v1) goto label_0x69e704;                          // 0x0069e6cc: beq $v0, $v1, 0x69e704
    /* nop */                                                   // 0x0069e6d0: nop 
    if (v0 == 0) goto label_0x69e6e4;                           // 0x0069e6d4: beqz $v0, 0x69e6e4
    at = 0x74 << 16;                                            // 0x0069e6d8: lui $at, 0x74
    goto label_0x69e790;                                        // 0x0069e6dc: b 0x69e790
    v0 = 1;                                                     // 0x0069e6e0: addiu $v0, $zero, 1
label_0x69e6e4:
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069e6e4: lhu $v0, 0x1f2($s1)
    v1 = g_0073c58a;  // Global at 0x0073c58a                   // 0x0069e6e8: lh $v1, -0x3a76($at)
    if (v1 == v0) goto label_0x69e78c;                          // 0x0069e6ec: beq $v1, $v0, 0x69e78c
    a1 = s1 + 0xcf0;                                            // 0x0069e6f0: addiu $a1, $s1, 0xcf0
    func_0069fa90();  // 69fa90                                 // 0x0069e6f4: jal 0x69fa90
    a0 = 0x00249fc0;  // gp-0x7130                              // 0x0069e6f8: addiu $a0, $gp, -0x7130
    goto label_0x69e78c;                                        // 0x0069e6fc: b 0x69e78c
    /* nop */                                                   // 0x0069e700: nop 
label_0x69e704:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069e704: lhu $v1, 0x1f2($s1)
    v0 = g_0073c59c;  // Global at 0x0073c59c                   // 0x0069e708: lh $v0, -0x3a64($at)
    if (v1 == v0) goto label_0x69e78c;                          // 0x0069e70c: beq $v1, $v0, 0x69e78c
    /* nop */                                                   // 0x0069e710: nop 
    at = 0x74 << 16;                                            // 0x0069e714: lui $at, 0x74
    v0 = g_0073c5a2;  // Global at 0x0073c5a2                   // 0x0069e718: lh $v0, -0x3a5e($at)
    if (v1 == v0) goto label_0x69e78c;                          // 0x0069e71c: beq $v1, $v0, 0x69e78c
    at = 0x74 << 16;                                            // 0x0069e720: lui $at, 0x74
    v0 = g_0073c57e;  // Global at 0x0073c57e                   // 0x0069e724: lh $v0, -0x3a82($at)
    if (v0 == v1) goto label_0x69e744;                          // 0x0069e728: beq $v0, $v1, 0x69e744
    v0 = 3;                                                     // 0x0069e72c: addiu $v0, $zero, 3
    at = 0x74 << 16;                                            // 0x0069e730: lui $at, 0x74
    v0 = g_0073c58a;  // Global at 0x0073c58a                   // 0x0069e734: lh $v0, -0x3a76($at)
    if (v0 != v1) goto label_0x69e74c;                          // 0x0069e738: bne $v0, $v1, 0x69e74c
    v0 = 3;                                                     // 0x0069e73c: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x0069e740: addiu $v0, $zero, 3
label_0x69e744:
    goto label_0x69e78c;                                        // 0x0069e744: b 0x69e78c
    *(uint8_t*)((s1) + 0xd82) = v0;                             // 0x0069e748: sb $v0, 0xd82($s1)
label_0x69e74c:
    v1 = 2;                                                     // 0x0069e74c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069e750: sb $v0, 8($s1)
    v0 = 0xff;                                                  // 0x0069e754: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069e758: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069e75c: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069e760: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x0069e764: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x0069e768: jal 0x6140b0
    a0 = s1;                                                    // 0x0069e76c: move $a0, $s1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069e770: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x0069e774: addiu $v1, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069e778: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069e77c: nop 
    /* nop */                                                   // 0x0069e780: nop 
    v0 = lo;                                                    // 0x0069e784: mflo $v0
    *(uint16_t*)((s1) + 0xd7c) = v0;                            // 0x0069e788: sh $v0, 0xd7c($s1)
label_0x69e78c:
    v0 = 1;                                                     // 0x0069e78c: addiu $v0, $zero, 1
label_0x69e790:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069e790: ld $ra, 0x20($sp)
label_0x69e794:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069e794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069e798: lq $s0, 0($sp)
    return;                                                     // 0x0069e79c: jr $ra
    sp = sp + 0x40;                                             // 0x0069e7a0: addiu $sp, $sp, 0x40
}