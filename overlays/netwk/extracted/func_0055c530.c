void func_0055c530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055c530: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055c534: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055c538: sq $s1, 0x10($sp)
    s1 = 0x64 << 16;                                            // 0x0055c53c: lui $s1, 0x64
    *(vec128_t*)(sp) = s0;                                      // 0x0055c540: sq $s0, 0($sp)
    s1 = 0x00638b20;  // s1 + -0x74e0                           // 0x0055c544: addiu $s1, $s1, -0x74e0
    v1 = g_00638b40;  // Global at 0x00638b40                   // 0x0055c548: lbu $v1, 0x20($s1)
    if (v1 == 0) goto label_0x55c85c;                           // 0x0055c54c: beqz $v1, 0x55c85c
    /* nop */                                                   // 0x0055c550: nop 
    a1 = g_00638b41;  // Global at 0x00638b41                   // 0x0055c554: lbu $a1, 0x21($s1)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0055c558: sltiu $at, $a1, 7
    if (at == 0) goto label_0x55c85c;                           // 0x0055c55c: beqz $at, 0x55c85c
    a0 = 0x5f << 16;                                            // 0x0055c560: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0055c564: sll $v1, $a1, 2
    a0 = 0x005f1750;  // a0 + 0x1750                            // 0x0055c568: addiu $a0, $a0, 0x1750
    v1 = v1 + a0;                                               // 0x0055c56c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055c570: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055c574: jr $v1
    /* nop */                                                   // 0x0055c578: nop 
label_0x55c57c:
    v1 = a1 + 1;                                                // 0x0055c57c: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x0055c580: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c584: sb $v1, 0x21($s1)
    a0 = 0;                                                     // 0x0055c588: move $a0, $zero
    *(uint32_t*)((s1) + 8) = v0;                                // 0x0055c58c: sw $v0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0055c590: sw $v0, 0xc($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055c594: sb $zero, 0x22($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c598: lw $v1, 0x18($s1)
    *(uint8_t*)((s1) + 0x23) = 0;                               // 0x0055c59c: sb $zero, 0x23($s1)
label_0x55c5a0:
    v0 = v1 & 1;                                                // 0x0055c5a0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55c5b8;                           // 0x0055c5a4: beqz $v0, 0x55c5b8
    /* nop */                                                   // 0x0055c5a8: nop 
    v0 = *(uint8_t*)((s1) + 0x23);                              // 0x0055c5ac: lbu $v0, 0x23($s1)
    v0 = v0 + 1;                                                // 0x0055c5b0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x23) = v0;                              // 0x0055c5b4: sb $v0, 0x23($s1)
label_0x55c5b8:
    a0 = a0 + 1;                                                // 0x0055c5b8: addiu $a0, $a0, 1
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x0055c5bc: slti $v0, $a0, 0x20
    if (v0 != 0) goto label_0x55c5a0;                           // 0x0055c5c0: bnez $v0, 0x55c5a0
    v1 = v1 >> 1;                                               // 0x0055c5c4: sra $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x0055c5c8: lui $at, 0x64
    a0 = 0x64 << 16;                                            // 0x0055c5cc: lui $a0, 0x64
    g_00638cf2 = 0;  // Global at 0x00638cf2                    // 0x0055c5d0: sh $zero, -0x730e($at)
    a0 = 0x0063c560;  // a0 + -0x3aa0                           // 0x0055c5d4: addiu $a0, $a0, -0x3aa0
    at = 0x64 << 16;                                            // 0x0055c5d8: lui $at, 0x64
    a1 = 0;                                                     // 0x0055c5dc: move $a1, $zero
    a2 = 0xde8;                                                 // 0x0055c5e0: addiu $a2, $zero, 0xde8
    func_00107c70();  // 107c70                                 // 0x0055c5e4: jal 0x107c70
    g_0063c54c = 0;  // Global at 0x0063c54c                    // 0x0055c5e8: sh $zero, -0x3ab4($at)
    a0 = 0x56 << 16;                                            // 0x0055c5ec: lui $a0, 0x56
    func_00559270();  // 559270                                 // 0x0055c5f0: jal 0x559270
    a0 = 0x0055c490;  // a0 + -0x3b70                           // 0x0055c5f4: addiu $a0, $a0, -0x3b70
    goto label_0x55c860;                                        // 0x0055c5f8: b 0x55c860
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055c5fc: ld $ra, 0x20($sp)
label_0x55c600:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055c600: lbu $a0, 0x22($s1)
    v1 = 1;                                                     // 0x0055c604: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55c65c;                          // 0x0055c608: bne $a0, $v1, 0x55c65c
    v1 = 2;                                                     // 0x0055c60c: addiu $v1, $zero, 2
    v0 = a1 + 1;                                                // 0x0055c610: addiu $v0, $a1, 1
    at = 0x64 << 16;                                            // 0x0055c614: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055c618: sb $v0, 0x21($s1)
    v1 = 2;                                                     // 0x0055c61c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055c620: sb $zero, 0x22($s1)
    v0 = 0xa;                                                   // 0x0055c624: addiu $v0, $zero, 0xa
    a2 = *(uint8_t*)((s1) + 0x23);                              // 0x0055c628: lbu $a2, 0x23($s1)
    a0 = g_0063c54c;  // Global at 0x0063c54c                   // 0x0055c62c: lhu $a0, -0x3ab4($at)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x0055c630: sb $v1, 0x38($sp)
    v1 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0055c634: mult $v1, $a0, $a2
    at = 0x64 << 16;                                            // 0x0055c638: lui $at, 0x64
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055c63c: sb $v0, 0x39($sp)
    g_00638cf2 = v1;  // Global at 0x00638cf2                   // 0x0055c640: sh $v1, -0x730e($at)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055c644: ld $a0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055c648: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x0055c64c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055c650: addiu $a1, $sp, 0x38
    goto label_0x55c85c;                                        // 0x0055c654: b 0x55c85c
    /* nop */                                                   // 0x0055c658: nop 
label_0x55c65c:
    if (a0 != v1) goto label_0x55c85c;                          // 0x0055c65c: bne $a0, $v1, 0x55c85c
    /* nop */                                                   // 0x0055c660: nop 
    v1 = 6;                                                     // 0x0055c664: addiu $v1, $zero, 6
    goto label_0x55c85c;                                        // 0x0055c668: b 0x55c85c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c66c: sb $v1, 0x21($s1)
label_0x55c670:
    v1 = a1 + 1;                                                // 0x0055c670: addiu $v1, $a1, 1
    at = 0x64 << 16;                                            // 0x0055c674: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c678: sb $v1, 0x21($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055c67c: sb $zero, 0x22($s1)
    v1 = g_0063c54c;  // Global at 0x0063c54c                   // 0x0055c680: lhu $v1, -0x3ab4($at)
    if (v1 != 0) goto label_0x55c85c;                           // 0x0055c684: bnez $v1, 0x55c85c
    v1 = 5;                                                     // 0x0055c688: addiu $v1, $zero, 5
    goto label_0x55c85c;                                        // 0x0055c68c: b 0x55c85c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c690: sb $v1, 0x21($s1)
label_0x55c694:
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x0055c694: lbu $v1, 0x22($s1)
    v0 = 2;                                                     // 0x0055c698: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55c6b4;                          // 0x0055c69c: bne $v1, $v0, 0x55c6b4
    v0 = 6;                                                     // 0x0055c6a0: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055c6a4: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055c6a8: sb $v0, 0x21($s1)
    goto label_0x55c85c;                                        // 0x0055c6ac: b 0x55c85c
    /* nop */                                                   // 0x0055c6b0: nop 
label_0x55c6b4:
    func_00557c30();  // 557c30                                 // 0x0055c6b4: jal 0x557c30
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055c6b8: lw $s0, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0x23);                              // 0x0055c6bc: lbu $v1, 0x23($s1)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x0055c6c0: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x55c85c;                           // 0x0055c6c4: bnez $v1, 0x55c85c
    /* nop */                                                   // 0x0055c6c8: nop 
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c6cc: lw $v1, 0x18($s1)
    v1 = v1 & 1;                                                // 0x0055c6d0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x55c6e8;                           // 0x0055c6d4: beqz $v1, 0x55c6e8
    a1 = 0x56 << 16;                                            // 0x0055c6d8: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055c6dc: andi $a0, $s0, 0xffff
    func_005594b0();  // 5594b0                                 // 0x0055c6e0: jal 0x5594b0
    a1 = 0x0055c4d0;  // a1 + -0x3b30                           // 0x0055c6e4: addiu $a1, $a1, -0x3b30
label_0x55c6e8:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c6e8: lw $v1, 0x18($s1)
    v1 = v1 & 2;                                                // 0x0055c6ec: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x55c704;                           // 0x0055c6f0: beqz $v1, 0x55c704
    a1 = 0x56 << 16;                                            // 0x0055c6f4: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055c6f8: andi $a0, $s0, 0xffff
    func_00559660();  // 559660                                 // 0x0055c6fc: jal 0x559660
    a1 = 0x0055c4d0;  // a1 + -0x3b30                           // 0x0055c700: addiu $a1, $a1, -0x3b30
label_0x55c704:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c704: lw $v1, 0x18($s1)
    v1 = v1 & 4;                                                // 0x0055c708: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x55c720;                           // 0x0055c70c: beqz $v1, 0x55c720
    a1 = 0x56 << 16;                                            // 0x0055c710: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055c714: andi $a0, $s0, 0xffff
    func_00559340();  // 559340                                 // 0x0055c718: jal 0x559340
    a1 = 0x0055c4d0;  // a1 + -0x3b30                           // 0x0055c71c: addiu $a1, $a1, -0x3b30
label_0x55c720:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c720: lw $v1, 0x18($s1)
    v1 = v1 & 8;                                                // 0x0055c724: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x55c73c;                           // 0x0055c728: beqz $v1, 0x55c73c
    a1 = 0x56 << 16;                                            // 0x0055c72c: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055c730: andi $a0, $s0, 0xffff
    func_005597a0();  // 5597a0                                 // 0x0055c734: jal 0x5597a0
    a1 = 0x0055c4d0;  // a1 + -0x3b30                           // 0x0055c738: addiu $a1, $a1, -0x3b30
label_0x55c73c:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0055c73c: lw $v1, 0xc($s1)
    at = 0x64 << 16;                                            // 0x0055c740: lui $at, 0x64
    a0 = s0 + 1;                                                // 0x0055c744: addiu $a0, $s0, 1
    v1 = v1 + 1;                                                // 0x0055c748: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0055c74c: sw $v1, 0xc($s1)
    v1 = g_0063c54c;  // Global at 0x0063c54c                   // 0x0055c750: lhu $v1, -0x3ab4($at)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0055c754: slt $at, $v1, $a0
    if (at != 0) goto label_0x55c768;                           // 0x0055c758: bnez $at, 0x55c768
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x0055c75c: slti $at, $a0, 0xb
    if (at != 0) goto label_0x55c85c;                           // 0x0055c760: bnez $at, 0x55c85c
    /* nop */                                                   // 0x0055c764: nop 
label_0x55c768:
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055c768: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055c76c: addiu $v1, $v1, 1
    goto label_0x55c85c;                                        // 0x0055c770: b 0x55c85c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c774: sb $v1, 0x21($s1)
label_0x55c778:
    at = 0x64 << 16;                                            // 0x0055c778: lui $at, 0x64
    a0 = 0x63 << 16;                                            // 0x0055c77c: lui $a0, 0x63
    t1 = g_0063c54c;  // Global at 0x0063c54c                   // 0x0055c780: lhu $t1, -0x3ab4($at)
    a2 = 1;                                                     // 0x0055c784: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0055c788: move $a3, $zero
    t2 = 0;                                                     // 0x0055c78c: move $t2, $zero
    a1 = 0x164;                                                 // 0x0055c790: addiu $a1, $zero, 0x164
    goto label_0x55c7d0;                                        // 0x0055c794: b 0x55c7d0
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x0055c798: addiu $a0, $a0, 0x7cc0
label_0x55c79c:
    a3 = a3 + 1;                                                // 0x0055c79c: addiu $a3, $a3, 1
    at = (t1 < a3) ? 1 : 0;                                     // 0x0055c7a0: slt $at, $t1, $a3
    if (at != 0) goto label_0x55c7dc;                           // 0x0055c7a4: bnez $at, 0x55c7dc
    v1 = lo = (uint64_t)a3 * a1; hi = high32;                   // 0x0055c7a8: mult $v1, $a3, $a1
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x0055c7ac: lw $t0, 0x18($s1)
    v1 = a0 + v1;                                               // 0x0055c7b0: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x473c);                            // 0x0055c7b4: lw $v1, 0x473c($v1)
    v1 = t0 & v1;                                               // 0x0055c7b8: and $v1, $t0, $v1
    if (t0 == v1) goto label_0x55c7cc;                          // 0x0055c7bc: beq $t0, $v1, 0x55c7cc
    /* nop */                                                   // 0x0055c7c0: nop 
    goto label_0x55c7dc;                                        // 0x0055c7c4: b 0x55c7dc
    a2 = 0;                                                     // 0x0055c7c8: move $a2, $zero
label_0x55c7cc:
    t2 = t2 + 1;                                                // 0x0055c7cc: addiu $t2, $t2, 1
label_0x55c7d0:
    v1 = (t2 < 0xa) ? 1 : 0;                                    // 0x0055c7d0: slti $v1, $t2, 0xa
    if (v1 != 0) goto label_0x55c79c;                           // 0x0055c7d4: bnez $v1, 0x55c79c
    /* nop */                                                   // 0x0055c7d8: nop 
label_0x55c7dc:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055c7dc: lbu $a0, 0x22($s1)
    v1 = 2;                                                     // 0x0055c7e0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55c800;                          // 0x0055c7e4: bne $a0, $v1, 0x55c800
    /* nop */                                                   // 0x0055c7e8: nop 
    v0 = 6;                                                     // 0x0055c7ec: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055c7f0: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055c7f4: sb $v0, 0x21($s1)
    goto label_0x55c85c;                                        // 0x0055c7f8: b 0x55c85c
    /* nop */                                                   // 0x0055c7fc: nop 
label_0x55c800:
    if (a2 == 0) goto label_0x55c85c;                           // 0x0055c800: beqz $a2, 0x55c85c
    /* nop */                                                   // 0x0055c804: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055c808: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055c80c: addiu $v1, $v1, 1
    goto label_0x55c85c;                                        // 0x0055c810: b 0x55c85c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c814: sb $v1, 0x21($s1)
label_0x55c818:
    *(uint8_t*)((sp) + 0x38) = 0;                               // 0x0055c818: sb $zero, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055c81c: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055c820: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055c824: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055c828: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055c82c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055c830: addiu $a1, $sp, 0x38
    goto label_0x55c85c;                                        // 0x0055c834: b 0x55c85c
    /* nop */                                                   // 0x0055c838: nop 
label_0x55c83c:
    v0 = -1;                                                    // 0x0055c83c: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x38) = v0;                              // 0x0055c840: sb $v0, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055c844: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055c848: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055c84c: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055c850: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055c854: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055c858: addiu $a1, $sp, 0x38
label_0x55c85c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055c85c: ld $ra, 0x20($sp)
label_0x55c860:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055c860: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055c864: lq $s0, 0($sp)
    return;                                                     // 0x0055c868: jr $ra
    sp = sp + 0x40;                                             // 0x0055c86c: addiu $sp, $sp, 0x40
}