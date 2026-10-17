void func_0057e460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x340;                                           // 0x0057e460: addiu $sp, $sp, -0x340
    at = 1 << 16;                                               // 0x0057e464: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057e468: sd $ra, 0x20($sp)
    a2 = a0 & 0xff;                                             // 0x0057e46c: andi $a2, $a0, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057e470: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057e474: sq $s0, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e478: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x0057e47c: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057e480: lw $v1, -0x269c($at)
    at = 1 << 16;                                               // 0x0057e484: lui $at, 1
    v1 = v1 + 5;                                                // 0x0057e488: addiu $v1, $v1, 5
    at = a1 + at;                                               // 0x0057e48c: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x269c) = v1;                          // 0x0057e490: sw $v1, -0x269c($at)
    at = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x0057e494: sltiu $at, $a2, 8
    if (at == 0) goto label_0x57e970;                           // 0x0057e498: beqz $at, 0x57e970
    s0 = a0;                                                    // 0x0057e49c: move $s0, $a0
    a1 = 0x5f << 16;                                            // 0x0057e4a0: lui $a1, 0x5f
    v1 = a2 << 2;                                               // 0x0057e4a4: sll $v1, $a2, 2
    a1 = 0x005f30d0;  // a1 + 0x30d0                            // 0x0057e4a8: addiu $a1, $a1, 0x30d0
    v1 = v1 + a1;                                               // 0x0057e4ac: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0057e4b0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0057e4b4: jr $v1
    /* nop */                                                   // 0x0057e4b8: nop 
label_0x57e4bc:
    func_00571990();  // 571990                                 // 0x0057e4bc: jal 0x571990
    /* nop */                                                   // 0x0057e4c0: nop 
    a0 = sp + 0x30;                                             // 0x0057e4c4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e4c8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e4cc: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e4d0: bnez $v0, 0x57e970
    a0 = 6;                                                     // 0x0057e4d4: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x0057e4d8: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e4dc: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e4e0: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e4e4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e4e8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e4ec: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e4f0: bnez $v0, 0x57e970
    a0 = 2;                                                     // 0x0057e4f4: addiu $a0, $zero, 2
    a1 = 0;                                                     // 0x0057e4f8: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e4fc: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e500: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e504: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e508: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e50c: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e510: bnez $v0, 0x57e970
    a0 = 4;                                                     // 0x0057e514: addiu $a0, $zero, 4
    a1 = 0;                                                     // 0x0057e518: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e51c: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e520: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e524: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e528: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e52c: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e530: bnez $v0, 0x57e970
    a0 = 5;                                                     // 0x0057e534: addiu $a0, $zero, 5
    a1 = 0;                                                     // 0x0057e538: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e53c: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e540: addiu $a2, $sp, 0x30
    goto label_0x57e974;                                        // 0x0057e544: b 0x57e974
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e548: lw $v1, -0x5d74($gp)
label_0x57e54c:
    func_00571990();  // 571990                                 // 0x0057e54c: jal 0x571990
    /* nop */                                                   // 0x0057e550: nop 
    a0 = sp + 0x30;                                             // 0x0057e554: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e558: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e55c: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e560: bnez $v0, 0x57e970
    a0 = 6;                                                     // 0x0057e564: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x0057e568: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e56c: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e570: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e574: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e578: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e57c: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e580: bnez $v0, 0x57e970
    a0 = 1;                                                     // 0x0057e584: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0057e588: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e58c: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e590: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e594: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e598: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e59c: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e5a0: bnez $v0, 0x57e970
    a0 = 2;                                                     // 0x0057e5a4: addiu $a0, $zero, 2
    a1 = 0;                                                     // 0x0057e5a8: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e5ac: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e5b0: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e5b4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e5b8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e5bc: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e5c0: bnez $v0, 0x57e970
    a0 = 4;                                                     // 0x0057e5c4: addiu $a0, $zero, 4
    a1 = 0;                                                     // 0x0057e5c8: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e5cc: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e5d0: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e5d4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e5d8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e5dc: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e5e0: bnez $v0, 0x57e970
    a0 = 5;                                                     // 0x0057e5e4: addiu $a0, $zero, 5
    a1 = 0;                                                     // 0x0057e5e8: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e5ec: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e5f0: addiu $a2, $sp, 0x30
    goto label_0x57e970;                                        // 0x0057e5f4: b 0x57e970
    /* nop */                                                   // 0x0057e5f8: nop 
label_0x57e5fc:
    a0 = 0x87 << 16;                                            // 0x0057e5fc: lui $a0, 0x87
    a1 = 0;                                                     // 0x0057e600: move $a1, $zero
    a0 = 0x0086b160;  // a0 + -0x4ea0                           // 0x0057e604: addiu $a0, $a0, -0x4ea0
    func_00107c70();  // 107c70                                 // 0x0057e608: jal 0x107c70
    a2 = 0xa28;                                                 // 0x0057e60c: addiu $a2, $zero, 0xa28
    func_00571990();  // 571990                                 // 0x0057e610: jal 0x571990
    a0 = s0;                                                    // 0x0057e614: move $a0, $s0
    a0 = sp + 0x30;                                             // 0x0057e618: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e61c: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e620: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e624: bnez $v0, 0x57e970
    a0 = 6;                                                     // 0x0057e628: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x0057e62c: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e630: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e634: addiu $a2, $sp, 0x30
    a1 = 0x5f << 16;                                            // 0x0057e638: lui $a1, 0x5f
    a0 = sp + 0x30;                                             // 0x0057e63c: addiu $a0, $sp, 0x30
    a1 = 0x005f30c0;  // a1 + 0x30c0                            // 0x0057e640: addiu $a1, $a1, 0x30c0
    func_0010b0e8();  // 10b0e8                                 // 0x0057e644: jal 0x10b0e8
    a2 = 2;                                                     // 0x0057e648: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x57e764;                           // 0x0057e64c: bnez $v0, 0x57e764
    a0 = sp + 0x30;                                             // 0x0057e650: addiu $a0, $sp, 0x30
    goto label_0x57e73c;                                        // 0x0057e654: b 0x57e73c
    s1 = 0;                                                     // 0x0057e658: move $s1, $zero
label_0x57e65c:
    v0 = s1 + 1;                                                // 0x0057e65c: addiu $v0, $s1, 1
    a0 = 7;                                                     // 0x0057e660: addiu $a0, $zero, 7
    s1 = v0 & 0xff;                                             // 0x0057e664: andi $s1, $v0, 0xff
    a2 = sp + 0x30;                                             // 0x0057e668: addiu $a2, $sp, 0x30
    s0 = s1 + -1;                                               // 0x0057e66c: addiu $s0, $s1, -1
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e670: dsll32 $a1, $s0, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e674: jal 0x5719f0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e678: dsra32 $a1, $a1, 0x18
    a0 = sp + 0x30;                                             // 0x0057e67c: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e680: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e684: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e688: bnez $v0, 0x57e75c
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e68c: dsll32 $a1, $s0, 0x18
    a0 = 0xc;                                                   // 0x0057e690: addiu $a0, $zero, 0xc
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e694: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e698: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e69c: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e6a0: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e6a4: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e6a8: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e6ac: bnez $v0, 0x57e75c
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e6b0: dsll32 $a1, $s0, 0x18
    a0 = 0xd;                                                   // 0x0057e6b4: addiu $a0, $zero, 0xd
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e6b8: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e6bc: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e6c0: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e6c4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e6c8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e6cc: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e6d0: bnez $v0, 0x57e75c
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e6d4: dsll32 $a1, $s0, 0x18
    a0 = 8;                                                     // 0x0057e6d8: addiu $a0, $zero, 8
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e6dc: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e6e0: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e6e4: addiu $a2, $sp, 0x30
    a0 = s0 & 0xff;                                             // 0x0057e6e8: andi $a0, $s0, 0xff
    func_0057e2f0();  // 57e2f0                                 // 0x0057e6ec: jal 0x57e2f0
    a1 = sp + 0x30;                                             // 0x0057e6f0: addiu $a1, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e6f4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e6f8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e6fc: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e700: bnez $v0, 0x57e75c
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e704: dsll32 $a1, $s0, 0x18
    a0 = 9;                                                     // 0x0057e708: addiu $a0, $zero, 9
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e70c: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e710: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e714: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e718: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e71c: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e720: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e724: bnez $v0, 0x57e75c
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057e728: dsll32 $a1, $s0, 0x18
    a0 = 0xa;                                                   // 0x0057e72c: addiu $a0, $zero, 0xa
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e730: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e734: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e738: addiu $a2, $sp, 0x30
label_0x57e73c:
    a0 = sp + 0x30;                                             // 0x0057e73c: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e740: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e744: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e75c;                           // 0x0057e748: bnez $v0, 0x57e75c
    v1 = s1 & 0xff;                                             // 0x0057e74c: andi $v1, $s1, 0xff
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x0057e750: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x57e65c;                           // 0x0057e754: bnez $v1, 0x57e65c
    /* nop */                                                   // 0x0057e758: nop 
label_0x57e75c:
    goto label_0x57e970;                                        // 0x0057e75c: b 0x57e970
    g_0024b54c = s1;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x0057e760: sb $s1, -0x5ba4($gp)
label_0x57e764:
    func_0057db70();  // 57db70                                 // 0x0057e764: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e768: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e76c: bnez $v0, 0x57e970
    a0 = 0xb;                                                   // 0x0057e770: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x0057e774: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e778: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e77c: addiu $a2, $sp, 0x30
    goto label_0x57e970;                                        // 0x0057e780: b 0x57e970
    /* nop */                                                   // 0x0057e784: nop 
label_0x57e788:
    func_00571990();  // 571990                                 // 0x0057e788: jal 0x571990
    /* nop */                                                   // 0x0057e78c: nop 
    a0 = sp + 0x30;                                             // 0x0057e790: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e794: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e798: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e79c: bnez $v0, 0x57e970
    a0 = 6;                                                     // 0x0057e7a0: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x0057e7a4: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e7a8: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e7ac: addiu $a2, $sp, 0x30
    a1 = 0x5f << 16;                                            // 0x0057e7b0: lui $a1, 0x5f
    a0 = sp + 0x30;                                             // 0x0057e7b4: addiu $a0, $sp, 0x30
    a1 = 0x005f30c0;  // a1 + 0x30c0                            // 0x0057e7b8: addiu $a1, $a1, 0x30c0
    func_0010b0e8();  // 10b0e8                                 // 0x0057e7bc: jal 0x10b0e8
    a2 = 2;                                                     // 0x0057e7c0: addiu $a2, $zero, 2
    if (v0 == 0) goto label_0x57e970;                           // 0x0057e7c4: beqz $v0, 0x57e970
    a0 = sp + 0x30;                                             // 0x0057e7c8: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e7cc: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e7d0: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e7d4: bnez $v0, 0x57e970
    a0 = 0xb;                                                   // 0x0057e7d8: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x0057e7dc: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e7e0: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e7e4: addiu $a2, $sp, 0x30
    goto label_0x57e970;                                        // 0x0057e7e8: b 0x57e970
    /* nop */                                                   // 0x0057e7ec: nop 
label_0x57e7f0:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e7f0: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x192;                                            // 0x0057e7f4: addiu $v1, $v0, 0x192
    v0 = *(uint8_t*)((v0) + 0x192);                             // 0x0057e7f8: lbu $v0, 0x192($v0)
    if (v0 == 0) goto label_0x57e854;                           // 0x0057e7fc: beqz $v0, 0x57e854
    v0 = a2 + 1;                                                // 0x0057e800: addiu $v0, $a2, 1
    func_00571990();  // 571990                                 // 0x0057e804: jal 0x571990
    *(uint8_t*)(v1) = 0;                                        // 0x0057e808: sb $zero, 0($v1)
    a0 = sp + 0x30;                                             // 0x0057e80c: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e810: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e814: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e818: bnez $v0, 0x57e970
    a0 = 0xe;                                                   // 0x0057e81c: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x0057e820: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e824: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e828: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e82c: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e830: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e834: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e838: bnez $v0, 0x57e970
    a0 = 0xf;                                                   // 0x0057e83c: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x0057e840: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e844: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e848: addiu $a2, $sp, 0x30
    goto label_0x57e97c;                                        // 0x0057e84c: b 0x57e97c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057e850: ld $ra, 0x20($sp)
label_0x57e854:
    func_00571990();  // 571990                                 // 0x0057e854: jal 0x571990
    a0 = v0 & 0xff;                                             // 0x0057e858: andi $a0, $v0, 0xff
    a0 = sp + 0x30;                                             // 0x0057e85c: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e860: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e864: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e868: bnez $v0, 0x57e970
    a0 = 0x10;                                                  // 0x0057e86c: addiu $a0, $zero, 0x10
    a1 = 0;                                                     // 0x0057e870: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e874: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e878: addiu $a2, $sp, 0x30
    a1 = 0x5f << 16;                                            // 0x0057e87c: lui $a1, 0x5f
    a0 = sp + 0x30;                                             // 0x0057e880: addiu $a0, $sp, 0x30
    a1 = 0x005f30c8;  // a1 + 0x30c8                            // 0x0057e884: addiu $a1, $a1, 0x30c8
    func_0010b0e8();  // 10b0e8                                 // 0x0057e888: jal 0x10b0e8
    a2 = 2;                                                     // 0x0057e88c: addiu $a2, $zero, 2
    if (v0 == 0) goto label_0x57e970;                           // 0x0057e890: beqz $v0, 0x57e970
    s0 = 0;                                                     // 0x0057e894: move $s0, $zero
    goto label_0x57e90c;                                        // 0x0057e898: b 0x57e90c
    a0 = sp + 0x30;                                             // 0x0057e89c: addiu $a0, $sp, 0x30
label_0x57e8a0:
    v0 = s0 + 1;                                                // 0x0057e8a0: addiu $v0, $s0, 1
    a0 = 0x11;                                                  // 0x0057e8a4: addiu $a0, $zero, 0x11
    s0 = v0 & 0xff;                                             // 0x0057e8a8: andi $s0, $v0, 0xff
    a2 = sp + 0x30;                                             // 0x0057e8ac: addiu $a2, $sp, 0x30
    s1 = s0 + -1;                                               // 0x0057e8b0: addiu $s1, $s0, -1
    a1 = (int64_t)s1 << 0x38;                                   // 0x0057e8b4: dsll32 $a1, $s1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e8b8: jal 0x5719f0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e8bc: dsra32 $a1, $a1, 0x18
    a0 = sp + 0x30;                                             // 0x0057e8c0: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e8c4: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e8c8: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e8cc: bnez $v0, 0x57e970
    a1 = (int64_t)s1 << 0x38;                                   // 0x0057e8d0: dsll32 $a1, $s1, 0x18
    a0 = 0x12;                                                  // 0x0057e8d4: addiu $a0, $zero, 0x12
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e8d8: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e8dc: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e8e0: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e8e4: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e8e8: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e8ec: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e8f0: bnez $v0, 0x57e970
    a1 = (int64_t)s1 << 0x38;                                   // 0x0057e8f4: dsll32 $a1, $s1, 0x18
    a0 = 0x13;                                                  // 0x0057e8f8: addiu $a0, $zero, 0x13
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e8fc: dsra32 $a1, $a1, 0x18
    func_005719f0();  // 5719f0                                 // 0x0057e900: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e904: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e908: addiu $a0, $sp, 0x30
label_0x57e90c:
    func_0057db70();  // 57db70                                 // 0x0057e90c: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e910: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e914: bnez $v0, 0x57e970
    v1 = s0 & 0xff;                                             // 0x0057e918: andi $v1, $s0, 0xff
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x0057e91c: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x57e8a0;                           // 0x0057e920: bnez $v1, 0x57e8a0
    /* nop */                                                   // 0x0057e924: nop 
    goto label_0x57e970;                                        // 0x0057e928: b 0x57e970
    /* nop */                                                   // 0x0057e92c: nop 
label_0x57e930:
    a0 = sp + 0x30;                                             // 0x0057e930: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e934: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e938: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e93c: bnez $v0, 0x57e970
    a0 = 6;                                                     // 0x0057e940: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x0057e944: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e948: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e94c: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0057e950: addiu $a0, $sp, 0x30
    func_0057db70();  // 57db70                                 // 0x0057e954: jal 0x57db70
    a1 = 0x100;                                                 // 0x0057e958: addiu $a1, $zero, 0x100
    if (v0 != 0) goto label_0x57e970;                           // 0x0057e95c: bnez $v0, 0x57e970
    a0 = 0xb;                                                   // 0x0057e960: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x0057e964: move $a1, $zero
    func_005719f0();  // 5719f0                                 // 0x0057e968: jal 0x5719f0
    a2 = sp + 0x30;                                             // 0x0057e96c: addiu $a2, $sp, 0x30
label_0x57e970:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e970: lw $v1, -0x5d74($gp)
label_0x57e974:
    *(uint8_t*)((v1) + 0x191) = 0;                              // 0x0057e974: sb $zero, 0x191($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057e978: ld $ra, 0x20($sp)
label_0x57e97c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057e97c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057e980: lq $s0, 0($sp)
    return;                                                     // 0x0057e984: jr $ra
    sp = sp + 0x340;                                            // 0x0057e988: addiu $sp, $sp, 0x340
}