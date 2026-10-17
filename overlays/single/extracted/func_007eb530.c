void func_007eb530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007eb530: addiu $sp, $sp, -0x40
    v0 = a1 & 0x800;                                            // 0x007eb534: andi $v0, $a1, 0x800
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007eb538: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007eb53c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007eb540: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007eb544: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007eb548: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x007eb54c: move $s1, $a1
    s0 = 0x48 << 16;                                            // 0x007eb550: lui $s0, 0x48
    if (v0 == 0) goto label_0x7eb574;                           // 0x007eb554: beqz $v0, 0x7eb574
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007eb558: addiu $s0, $s0, -0x42d0
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007eb55c: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x400;                                            // 0x007eb560: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x7eb578;                           // 0x007eb564: beqz $v0, 0x7eb578
    a0 = s2;                                                    // 0x007eb568: move $a0, $s2
    goto label_0x7eb73c;                                        // 0x007eb56c: b 0x7eb73c
    v0 = 1;                                                     // 0x007eb570: addiu $v0, $zero, 1
label_0x7eb574:
    a0 = s2;                                                    // 0x007eb574: move $a0, $s2
label_0x7eb578:
    func_007eb760();  // 7eb760                                 // 0x007eb578: jal 0x7eb760
    /* nop */                                                   // 0x007eb57c: nop 
    if (v0 == 0) goto label_0x7eb590;                           // 0x007eb580: beqz $v0, 0x7eb590
    /* nop */                                                   // 0x007eb584: nop 
    goto label_0x7eb73c;                                        // 0x007eb588: b 0x7eb73c
    v0 = 0;                                                     // 0x007eb58c: move $v0, $zero
label_0x7eb590:
    v0 = s1 & 0x80;                                             // 0x007eb590: andi $v0, $s1, 0x80
    if (v0 == 0) goto label_0x7eb5b8;                           // 0x007eb594: beqz $v0, 0x7eb5b8
    v0 = s1 & 0x100;                                            // 0x007eb598: andi $v0, $s1, 0x100
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007eb59c: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007eb5a0: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7eb5b4;                           // 0x007eb5a4: beqz $v0, 0x7eb5b4
    v0 = 1;                                                     // 0x007eb5a8: addiu $v0, $zero, 1
    goto label_0x7eb740;                                        // 0x007eb5ac: b 0x7eb740
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007eb5b0: ld $ra, 0x30($sp)
label_0x7eb5b4:
    v0 = s1 & 0x100;                                            // 0x007eb5b4: andi $v0, $s1, 0x100
label_0x7eb5b8:
    if (v0 == 0) goto label_0x7eb5dc;                           // 0x007eb5b8: beqz $v0, 0x7eb5dc
    v0 = s1 & 0x200;                                            // 0x007eb5bc: andi $v0, $s1, 0x200
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007eb5c0: lbu $v1, 0x54b($s2)
    v0 = 0x3b;                                                  // 0x007eb5c4: addiu $v0, $zero, 0x3b
    if (v1 != v0) goto label_0x7eb5d8;                          // 0x007eb5c8: bne $v1, $v0, 0x7eb5d8
    v0 = 1;                                                     // 0x007eb5cc: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb5d0: b 0x7eb73c
    /* nop */                                                   // 0x007eb5d4: nop 
label_0x7eb5d8:
    v0 = s1 & 0x200;                                            // 0x007eb5d8: andi $v0, $s1, 0x200
label_0x7eb5dc:
    if (v0 == 0) goto label_0x7eb600;                           // 0x007eb5dc: beqz $v0, 0x7eb600
    v0 = s1 & 0x400;                                            // 0x007eb5e0: andi $v0, $s1, 0x400
    v1 = *(uint8_t*)((s2) + 0x10a0);                            // 0x007eb5e4: lbu $v1, 0x10a0($s2)
    v0 = 1;                                                     // 0x007eb5e8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7eb5fc;                          // 0x007eb5ec: bne $v1, $v0, 0x7eb5fc
    /* nop */                                                   // 0x007eb5f0: nop 
    goto label_0x7eb73c;                                        // 0x007eb5f4: b 0x7eb73c
    /* nop */                                                   // 0x007eb5f8: nop 
label_0x7eb5fc:
    v0 = s1 & 0x400;                                            // 0x007eb5fc: andi $v0, $s1, 0x400
label_0x7eb600:
    if (v0 == 0) goto label_0x7eb630;                           // 0x007eb600: beqz $v0, 0x7eb630
    /* nop */                                                   // 0x007eb604: nop 
    v0 = *(uint16_t*)((s2) + 0x10aa);                           // 0x007eb608: lhu $v0, 0x10aa($s2)
    if (v0 == 0) goto label_0x7eb61c;                           // 0x007eb60c: beqz $v0, 0x7eb61c
    v0 = 1;                                                     // 0x007eb610: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb614: b 0x7eb73c
    /* nop */                                                   // 0x007eb618: nop 
label_0x7eb61c:
    v0 = *(uint16_t*)((s2) + 0x10b4);                           // 0x007eb61c: lhu $v0, 0x10b4($s2)
    if (v0 == 0) goto label_0x7eb630;                           // 0x007eb620: beqz $v0, 0x7eb630
    v0 = 1;                                                     // 0x007eb624: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb628: b 0x7eb73c
    /* nop */                                                   // 0x007eb62c: nop 
label_0x7eb630:
    v0 = *(uint16_t*)((s2) + 0x108c);                           // 0x007eb630: lhu $v0, 0x108c($s2)
    if (v0 == 0) goto label_0x7eb644;                           // 0x007eb634: beqz $v0, 0x7eb644
    v0 = 0;                                                     // 0x007eb638: move $v0, $zero
    goto label_0x7eb73c;                                        // 0x007eb63c: b 0x7eb73c
    /* nop */                                                   // 0x007eb640: nop 
label_0x7eb644:
    if (s1 != 0) goto label_0x7eb654;                           // 0x007eb644: bnez $s1, 0x7eb654
    v0 = s1 & 1;                                                // 0x007eb648: andi $v0, $s1, 1
    goto label_0x7eb73c;                                        // 0x007eb64c: b 0x7eb73c
    v0 = 1;                                                     // 0x007eb650: addiu $v0, $zero, 1
label_0x7eb654:
    if (v0 == 0) goto label_0x7eb670;                           // 0x007eb654: beqz $v0, 0x7eb670
    /* nop */                                                   // 0x007eb658: nop 
    v0 = *(uint8_t*)((s2) + 0x10a3);                            // 0x007eb65c: lbu $v0, 0x10a3($s2)
    if (v0 == 0) goto label_0x7eb674;                           // 0x007eb660: beqz $v0, 0x7eb674
    v0 = s1 & 2;                                                // 0x007eb664: andi $v0, $s1, 2
    goto label_0x7eb73c;                                        // 0x007eb668: b 0x7eb73c
    v0 = 1;                                                     // 0x007eb66c: addiu $v0, $zero, 1
label_0x7eb670:
    v0 = s1 & 2;                                                // 0x007eb670: andi $v0, $s1, 2
label_0x7eb674:
    if (v0 == 0) goto label_0x7eb6b0;                           // 0x007eb674: beqz $v0, 0x7eb6b0
    v0 = s1 & 4;                                                // 0x007eb678: andi $v0, $s1, 4
    v1 = g_0047cdc8;  // Global at 0x0047cdc8                   // 0x007eb67c: lbu $v1, 0x1098($s0)
    v0 = g_0047cdc9;  // Global at 0x0047cdc9                   // 0x007eb680: lbu $v0, 0x1099($s0)
    if (v1 == v0) goto label_0x7eb694;                          // 0x007eb684: beq $v1, $v0, 0x7eb694
    v0 = 1;                                                     // 0x007eb688: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb68c: b 0x7eb73c
    /* nop */                                                   // 0x007eb690: nop 
label_0x7eb694:
    v1 = g_0047cdca;  // Global at 0x0047cdca                   // 0x007eb694: lbu $v1, 0x109a($s0)
    v0 = g_0047cdcb;  // Global at 0x0047cdcb                   // 0x007eb698: lbu $v0, 0x109b($s0)
    if (v1 == v0) goto label_0x7eb6ac;                          // 0x007eb69c: beq $v1, $v0, 0x7eb6ac
    v0 = 1;                                                     // 0x007eb6a0: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb6a4: b 0x7eb73c
    /* nop */                                                   // 0x007eb6a8: nop 
label_0x7eb6ac:
    v0 = s1 & 4;                                                // 0x007eb6ac: andi $v0, $s1, 4
label_0x7eb6b0:
    if (v0 == 0) goto label_0x7eb6ec;                           // 0x007eb6b0: beqz $v0, 0x7eb6ec
    v0 = s1 & 8;                                                // 0x007eb6b4: andi $v0, $s1, 8
    v1 = *(uint8_t*)((s2) + 0x1098);                            // 0x007eb6b8: lbu $v1, 0x1098($s2)
    v0 = *(uint8_t*)((s2) + 0x1099);                            // 0x007eb6bc: lbu $v0, 0x1099($s2)
    if (v1 == v0) goto label_0x7eb6d0;                          // 0x007eb6c0: beq $v1, $v0, 0x7eb6d0
    v0 = 1;                                                     // 0x007eb6c4: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb6c8: b 0x7eb73c
    /* nop */                                                   // 0x007eb6cc: nop 
label_0x7eb6d0:
    v1 = *(uint8_t*)((s2) + 0x109a);                            // 0x007eb6d0: lbu $v1, 0x109a($s2)
    v0 = *(uint8_t*)((s2) + 0x109b);                            // 0x007eb6d4: lbu $v0, 0x109b($s2)
    if (v1 == v0) goto label_0x7eb6e8;                          // 0x007eb6d8: beq $v1, $v0, 0x7eb6e8
    v0 = 1;                                                     // 0x007eb6dc: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb6e0: b 0x7eb73c
    /* nop */                                                   // 0x007eb6e4: nop 
label_0x7eb6e8:
    v0 = s1 & 8;                                                // 0x007eb6e8: andi $v0, $s1, 8
label_0x7eb6ec:
    if (v0 == 0) goto label_0x7eb718;                           // 0x007eb6ec: beqz $v0, 0x7eb718
    v0 = s1 & 0x10;                                             // 0x007eb6f0: andi $v0, $s1, 0x10
    v0 = *(uint8_t*)((s2) + 0x109f);                            // 0x007eb6f4: lbu $v0, 0x109f($s2)
    if (v0 != 0) goto label_0x7eb714;                           // 0x007eb6f8: bnez $v0, 0x7eb714
    /* nop */                                                   // 0x007eb6fc: nop 
    v0 = *(uint8_t*)((s2) + 0x109e);                            // 0x007eb700: lbu $v0, 0x109e($s2)
    if (v0 == 0) goto label_0x7eb714;                           // 0x007eb704: beqz $v0, 0x7eb714
    v0 = 1;                                                     // 0x007eb708: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb70c: b 0x7eb73c
    /* nop */                                                   // 0x007eb710: nop 
label_0x7eb714:
    v0 = s1 & 0x10;                                             // 0x007eb714: andi $v0, $s1, 0x10
label_0x7eb718:
    if (v0 == 0) goto label_0x7eb73c;                           // 0x007eb718: beqz $v0, 0x7eb73c
    v0 = 0;                                                     // 0x007eb71c: move $v0, $zero
    v1 = *(uint8_t*)((s2) + 0x1088);                            // 0x007eb720: lbu $v1, 0x1088($s2)
    v0 = *(uint8_t*)((s2) + 0x1089);                            // 0x007eb724: lbu $v0, 0x1089($s2)
    if (v1 == v0) goto label_0x7eb738;                          // 0x007eb728: beq $v1, $v0, 0x7eb738
    v0 = 1;                                                     // 0x007eb72c: addiu $v0, $zero, 1
    goto label_0x7eb73c;                                        // 0x007eb730: b 0x7eb73c
    /* nop */                                                   // 0x007eb734: nop 
label_0x7eb738:
    v0 = 0;                                                     // 0x007eb738: move $v0, $zero
label_0x7eb73c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007eb73c: ld $ra, 0x30($sp)
label_0x7eb740:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007eb740: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007eb744: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007eb748: lq $s0, 0($sp)
    return;                                                     // 0x007eb74c: jr $ra
    sp = sp + 0x40;                                             // 0x007eb750: addiu $sp, $sp, 0x40
}