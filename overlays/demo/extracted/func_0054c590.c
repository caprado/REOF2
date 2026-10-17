void func_0054c590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054c590: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054c594: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c598: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x0054c59c: lw $a3, 8($a0)
    at = ((unsigned)a3 < (unsigned)0xc) ? 1 : 0;                // 0x0054c5a0: sltiu $at, $a3, 0xc
    if (at == 0) goto label_0x54c91c;                           // 0x0054c5a4: beqz $at, 0x54c91c
    s0 = a0;                                                    // 0x0054c5a8: move $s0, $a0
    a2 = 0x57 << 16;                                            // 0x0054c5ac: lui $a2, 0x57
    v1 = a3 << 2;                                               // 0x0054c5b0: sll $v1, $a3, 2
    a2 = 0x0056bf70;  // a2 + -0x4090                           // 0x0054c5b4: addiu $a2, $a2, -0x4090
    v1 = v1 + a2;                                               // 0x0054c5b8: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0054c5bc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054c5c0: jr $v1
    /* nop */                                                   // 0x0054c5c4: nop 
    v1 = a3 + 1;                                                // 0x0054c5c8: addiu $v1, $a3, 1
    v0 = 5;                                                     // 0x0054c5cc: addiu $v0, $zero, 5
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054c5d0: sw $v1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c5d4: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054c5d8: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x0054c5dc: sw $zero, 0x78($s0)
    func_0054c2f0();  // 54c2f0                                 // 0x0054c5e0: jal 0x54c2f0
    *(uint32_t*)((s0) + 0x7c) = 0;                              // 0x0054c5e4: sw $zero, 0x7c($s0)
    goto label_0x54c920;                                        // 0x0054c5e8: b 0x54c920
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054c5ec: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054c5f0: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054c5f4: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54c91c;                            // 0x0054c5f8: bgtz $v1, 0x54c91c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054c5fc: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054c600: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054c604: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054c608: sw $v1, 8($s0)
    goto label_0x54c91c;                                        // 0x0054c60c: b 0x54c91c
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c610: sw $zero, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054c614: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54c62c;                           // 0x0054c618: bnez $v0, 0x54c62c
    a0 = s0;                                                    // 0x0054c61c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054c620: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054c624: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054c628: sw $zero, 0x6c($s0)
label_0x54c62c:
    func_0054ab90();  // 54ab90                                 // 0x0054c62c: jal 0x54ab90
    a1 = 0;                                                     // 0x0054c630: move $a1, $zero
    if (v0 == 0) goto label_0x54c91c;                           // 0x0054c634: beqz $v0, 0x54c91c
    v1 = 8;                                                     // 0x0054c638: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054c63c: sw $v1, 8($s0)
    goto label_0x54c91c;                                        // 0x0054c640: b 0x54c91c
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c644: sw $zero, 0xc($s0)
    a0 = a1 & 0xffff;                                           // 0x0054c648: andi $a0, $a1, 0xffff
    v1 = a0 & 1;                                                // 0x0054c64c: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x54c6a8;                           // 0x0054c650: beqz $v1, 0x54c6a8
    v1 = a0 & 2;                                                // 0x0054c654: andi $v1, $a0, 2
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c658: lw $v1, 0x4c($s0)
    if (v1 <= 0) goto label_0x54c67c;                           // 0x0054c65c: blez $v1, 0x54c67c
    /* nop */                                                   // 0x0054c660: nop 
    v0 = v1 + -1;                                               // 0x0054c664: addiu $v0, $v1, -1
    a0 = 0;                                                     // 0x0054c668: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054c66c: jal 0x1b8000
    *(uint32_t*)((s0) + 0x4c) = v0;                             // 0x0054c670: sw $v0, 0x4c($s0)
    goto label_0x54c684;                                        // 0x0054c674: b 0x54c684
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x0054c678: lw $a0, 0x54($s0)
label_0x54c67c:
    *(uint32_t*)((s0) + 0x4c) = 0;                              // 0x0054c67c: sw $zero, 0x4c($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x0054c680: lw $a0, 0x54($s0)
label_0x54c684:
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c684: lw $v1, 0x4c($s0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c688: slt $at, $v1, $a0
    if (at == 0) goto label_0x54c704;                           // 0x0054c68c: beqz $at, 0x54c704
    /* nop */                                                   // 0x0054c690: nop 
    v1 = a0 + -1;                                               // 0x0054c694: addiu $v1, $a0, -1
    if (v1 >= 0) goto label_0x54c704;                           // 0x0054c698: bgez $v1, 0x54c704
    *(uint32_t*)((s0) + 0x54) = v1;                             // 0x0054c69c: sw $v1, 0x54($s0)
    goto label_0x54c704;                                        // 0x0054c6a0: b 0x54c704
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x0054c6a4: sw $zero, 0x54($s0)
label_0x54c6a8:
    if (v1 == 0) goto label_0x54c704;                           // 0x0054c6a8: beqz $v1, 0x54c704
    /* nop */                                                   // 0x0054c6ac: nop 
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0054c6b0: lw $a0, 0x5c($s0)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c6b4: lw $v1, 0x4c($s0)
    a0 = a0 + -1;                                               // 0x0054c6b8: addiu $a0, $a0, -1
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c6bc: slt $at, $v1, $a0
    if (at == 0) goto label_0x54c6e0;                           // 0x0054c6c0: beqz $at, 0x54c6e0
    /* nop */                                                   // 0x0054c6c4: nop 
    v0 = v1 + 1;                                                // 0x0054c6c8: addiu $v0, $v1, 1
    a0 = 0;                                                     // 0x0054c6cc: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054c6d0: jal 0x1b8000
    *(uint32_t*)((s0) + 0x4c) = v0;                             // 0x0054c6d4: sw $v0, 0x4c($s0)
    goto label_0x54c6e8;                                        // 0x0054c6d8: b 0x54c6e8
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x0054c6dc: lw $a1, 0x54($s0)
label_0x54c6e0:
    *(uint32_t*)((s0) + 0x4c) = a0;                             // 0x0054c6e0: sw $a0, 0x4c($s0)
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x0054c6e4: lw $a1, 0x54($s0)
label_0x54c6e8:
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c6e8: lw $v1, 0x4c($s0)
    a0 = a1 + 4;                                                // 0x0054c6ec: addiu $a0, $a1, 4
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c6f0: slt $at, $v1, $a0
    if (at != 0) goto label_0x54c704;                           // 0x0054c6f4: bnez $at, 0x54c704
    /* nop */                                                   // 0x0054c6f8: nop 
    v1 = a1 + 1;                                                // 0x0054c6fc: addiu $v1, $a1, 1
    *(uint32_t*)((s0) + 0x54) = v1;                             // 0x0054c700: sw $v1, 0x54($s0)
label_0x54c704:
    at = 0x31 << 16;                                            // 0x0054c704: lui $at, 0x31
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x0054c708: lw $a0, 0x35f0($at)
    v1 = a0 & 0x20;                                             // 0x0054c70c: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x54c738;                           // 0x0054c710: beqz $v1, 0x54c738
    v1 = a0 & 0x10;                                             // 0x0054c714: andi $v1, $a0, 0x10
    v0 = 8;                                                     // 0x0054c718: addiu $v0, $zero, 8
    a0 = 1;                                                     // 0x0054c71c: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054c720: sw $v0, 8($s0)
    *(uint32_t*)((s0) + 0x58) = 0;                              // 0x0054c724: sw $zero, 0x58($s0)
    func_001b8000();  // 1b8000                                 // 0x0054c728: jal 0x1b8000
    *(uint32_t*)((s0) + 0x50) = 0;                              // 0x0054c72c: sw $zero, 0x50($s0)
    goto label_0x54c91c;                                        // 0x0054c730: b 0x54c91c
    /* nop */                                                   // 0x0054c734: nop 
label_0x54c738:
    if (v1 == 0) goto label_0x54c91c;                           // 0x0054c738: beqz $v1, 0x54c91c
    a0 = 7;                                                     // 0x0054c73c: addiu $a0, $zero, 7
    func_001b8000();  // 1b8000                                 // 0x0054c740: jal 0x1b8000
    /* nop */                                                   // 0x0054c744: nop 
    a0 = 0xa;                                                   // 0x0054c748: addiu $a0, $zero, 0xa
    v1 = 5;                                                     // 0x0054c74c: addiu $v1, $zero, 5
    *(uint32_t*)((s0) + 8) = a0;                                // 0x0054c750: sw $a0, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c754: sw $zero, 0xc($s0)
    goto label_0x54c91c;                                        // 0x0054c758: b 0x54c91c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054c75c: sw $v1, 0x1c($s0)
    a0 = a1 & 0xffff;                                           // 0x0054c760: andi $a0, $a1, 0xffff
    v1 = a0 & 1;                                                // 0x0054c764: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x54c7c0;                           // 0x0054c768: beqz $v1, 0x54c7c0
    v1 = a0 & 2;                                                // 0x0054c76c: andi $v1, $a0, 2
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054c770: lw $v1, 0x50($s0)
    if (v1 <= 0) goto label_0x54c794;                           // 0x0054c774: blez $v1, 0x54c794
    /* nop */                                                   // 0x0054c778: nop 
    v0 = v1 + -1;                                               // 0x0054c77c: addiu $v0, $v1, -1
    a0 = 0;                                                     // 0x0054c780: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054c784: jal 0x1b8000
    *(uint32_t*)((s0) + 0x50) = v0;                             // 0x0054c788: sw $v0, 0x50($s0)
    goto label_0x54c79c;                                        // 0x0054c78c: b 0x54c79c
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x0054c790: lw $a0, 0x58($s0)
label_0x54c794:
    *(uint32_t*)((s0) + 0x50) = 0;                              // 0x0054c794: sw $zero, 0x50($s0)
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x0054c798: lw $a0, 0x58($s0)
label_0x54c79c:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054c79c: lw $v1, 0x50($s0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c7a0: slt $at, $v1, $a0
    if (at == 0) goto label_0x54c838;                           // 0x0054c7a4: beqz $at, 0x54c838
    /* nop */                                                   // 0x0054c7a8: nop 
    v1 = a0 + -1;                                               // 0x0054c7ac: addiu $v1, $a0, -1
    if (v1 >= 0) goto label_0x54c838;                           // 0x0054c7b0: bgez $v1, 0x54c838
    *(uint32_t*)((s0) + 0x58) = v1;                             // 0x0054c7b4: sw $v1, 0x58($s0)
    goto label_0x54c838;                                        // 0x0054c7b8: b 0x54c838
    *(uint32_t*)((s0) + 0x58) = 0;                              // 0x0054c7bc: sw $zero, 0x58($s0)
label_0x54c7c0:
    if (v1 == 0) goto label_0x54c838;                           // 0x0054c7c0: beqz $v1, 0x54c838
    /* nop */                                                   // 0x0054c7c4: nop 
    a1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c7c8: lw $a1, 0x4c($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054c7cc: lw $v1, 0x50($s0)
    a0 = a1 << 3;                                               // 0x0054c7d0: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0054c7d4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0054c7d8: sll $a0, $a0, 2
    a0 = a0 + a1;                                               // 0x0054c7dc: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0054c7e0: sll $a0, $a0, 3
    a0 = a0 + s0;                                               // 0x0054c7e4: addu $a0, $a0, $s0
    a0 = *(int16_t*)((a0) + 0x2c2);                             // 0x0054c7e8: lh $a0, 0x2c2($a0)
    a0 = a0 + -1;                                               // 0x0054c7ec: addiu $a0, $a0, -1
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c7f0: slt $at, $v1, $a0
    if (at == 0) goto label_0x54c814;                           // 0x0054c7f4: beqz $at, 0x54c814
    /* nop */                                                   // 0x0054c7f8: nop 
    v0 = v1 + 1;                                                // 0x0054c7fc: addiu $v0, $v1, 1
    a0 = 0;                                                     // 0x0054c800: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054c804: jal 0x1b8000
    *(uint32_t*)((s0) + 0x50) = v0;                             // 0x0054c808: sw $v0, 0x50($s0)
    goto label_0x54c81c;                                        // 0x0054c80c: b 0x54c81c
    a1 = *(int32_t*)((s0) + 0x58);                              // 0x0054c810: lw $a1, 0x58($s0)
label_0x54c814:
    *(uint32_t*)((s0) + 0x50) = a0;                             // 0x0054c814: sw $a0, 0x50($s0)
    a1 = *(int32_t*)((s0) + 0x58);                              // 0x0054c818: lw $a1, 0x58($s0)
label_0x54c81c:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054c81c: lw $v1, 0x50($s0)
    a0 = a1 + 4;                                                // 0x0054c820: addiu $a0, $a1, 4
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054c824: slt $at, $v1, $a0
    if (at != 0) goto label_0x54c838;                           // 0x0054c828: bnez $at, 0x54c838
    /* nop */                                                   // 0x0054c82c: nop 
    v1 = a1 + 1;                                                // 0x0054c830: addiu $v1, $a1, 1
    *(uint32_t*)((s0) + 0x58) = v1;                             // 0x0054c834: sw $v1, 0x58($s0)
label_0x54c838:
    at = 0x31 << 16;                                            // 0x0054c838: lui $at, 0x31
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x0054c83c: lw $a0, 0x35f0($at)
    v1 = a0 & 0x20;                                             // 0x0054c840: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x54c888;                           // 0x0054c844: beqz $v1, 0x54c888
    v1 = a0 & 0x10;                                             // 0x0054c848: andi $v1, $a0, 0x10
    a0 = 0x54 << 16;                                            // 0x0054c84c: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x0054c850: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0054c854: addiu $a0, $a0, 0x42b0
    a0 = 0x55 << 16;                                            // 0x0054c858: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0054c85c: jal 0x1af2f0
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x0054c860: addiu $a0, $a0, -0x6260
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0054c864: lw $v0, 8($s0)
    a0 = 1;                                                     // 0x0054c868: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054c86c: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054c870: sw $v0, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c874: sw $zero, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x0054c878: jal 0x1b8000
    *(uint32_t*)((s0) + 0x7c) = a0;                             // 0x0054c87c: sw $a0, 0x7c($s0)
    goto label_0x54c91c;                                        // 0x0054c880: b 0x54c91c
    /* nop */                                                   // 0x0054c884: nop 
label_0x54c888:
    if (v1 == 0) goto label_0x54c91c;                           // 0x0054c888: beqz $v1, 0x54c91c
    /* nop */                                                   // 0x0054c88c: nop 
    v0 = 3;                                                     // 0x0054c890: addiu $v0, $zero, 3
    a0 = 7;                                                     // 0x0054c894: addiu $a0, $zero, 7
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054c898: sw $v0, 8($s0)
    func_001b8000();  // 1b8000                                 // 0x0054c89c: jal 0x1b8000
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c8a0: sw $zero, 0xc($s0)
    goto label_0x54c91c;                                        // 0x0054c8a4: b 0x54c91c
    /* nop */                                                   // 0x0054c8a8: nop 
    func_0054c930();  // 54c930                                 // 0x0054c8ac: jal 0x54c930
    /* nop */                                                   // 0x0054c8b0: nop 
    goto label_0x54c91c;                                        // 0x0054c8b4: b 0x54c91c
    /* nop */                                                   // 0x0054c8b8: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054c8bc: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054c8c0: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54c91c;                            // 0x0054c8c4: bgtz $v1, 0x54c91c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054c8c8: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054c8cc: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054c8d0: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054c8d4: sw $v1, 8($s0)
    goto label_0x54c91c;                                        // 0x0054c8d8: b 0x54c91c
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054c8dc: sw $zero, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054c8e0: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54c8f8;                           // 0x0054c8e4: bnez $v0, 0x54c8f8
    /* nop */                                                   // 0x0054c8e8: nop 
    v0 = v0 + 1;                                                // 0x0054c8ec: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054c8f0: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054c8f4: sw $zero, 0x6c($s0)
label_0x54c8f8:
    *(uint8_t*)((s0) + 0xb0) = 0;                               // 0x0054c8f8: sb $zero, 0xb0($s0)
    a0 = s0;                                                    // 0x0054c8fc: move $a0, $s0
    a1 = 1;                                                     // 0x0054c900: addiu $a1, $zero, 1
    func_0054ab90();  // 54ab90                                 // 0x0054c904: jal 0x54ab90
    *(uint8_t*)((s0) + 0x1b0) = 0;                              // 0x0054c908: sb $zero, 0x1b0($s0)
    if (v0 == 0) goto label_0x54c91c;                           // 0x0054c90c: beqz $v0, 0x54c91c
    a0 = s0;                                                    // 0x0054c910: move $a0, $s0
    func_005447c0();  // 5447c0                                 // 0x0054c914: jal 0x5447c0
    /* nop */                                                   // 0x0054c918: nop 
label_0x54c91c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054c91c: ld $ra, 0x10($sp)
label_0x54c920:
    s0 = *(vec128_t*)(sp);                                      // 0x0054c920: lq $s0, 0($sp)
    return;                                                     // 0x0054c924: jr $ra
    sp = sp + 0x20;                                             // 0x0054c928: addiu $sp, $sp, 0x20
}