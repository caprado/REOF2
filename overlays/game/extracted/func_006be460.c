void func_006be460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006be460: addiu $sp, $sp, -0x80
    at = 0x49 << 16;                                            // 0x006be464: lui $at, 0x49
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006be468: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006be46c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006be470: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x006be474: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006be478: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006be47c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006be480: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006be484: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006be488: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006be48c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006be490: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006be494: sq $s0, 0($sp)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006be498: lbu $v1, 0x12bd($at)
    if (s3 != v1) goto label_0x6be4ac;                          // 0x006be49c: bne $s3, $v1, 0x6be4ac
    s2 = a3;                                                    // 0x006be4a0: move $s2, $a3
    goto label_0x6be528;                                        // 0x006be4a4: b 0x6be528
    v1 = 0;                                                     // 0x006be4a8: move $v1, $zero
label_0x6be4ac:
    s0 = 0;                                                     // 0x006be4ac: move $s0, $zero
    goto label_0x6be510;                                        // 0x006be4b0: b 0x6be510
    s1 = 0;                                                     // 0x006be4b4: move $s1, $zero
label_0x6be4b8:
    v1 = *(uint8_t*)((at) + 0x12bd);                            // 0x006be4b8: lbu $v1, 0x12bd($at)
    if (s1 == v1) goto label_0x6be50c;                          // 0x006be4bc: beq $s1, $v1, 0x6be50c
    a0 = s1;                                                    // 0x006be4c0: move $a0, $s1
    func_001afa00();  // 1afa00                                 // 0x006be4c4: jal 0x1afa00
    /* nop */                                                   // 0x006be4c8: nop 
    v1 = 1;                                                     // 0x006be4cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6be504;                          // 0x006be4d0: bne $v0, $v1, 0x6be504
    v1 = s1 << 4;                                               // 0x006be4d4: sll $v1, $s1, 4
    at = 0x31 << 16;                                            // 0x006be4d8: lui $at, 0x31
    a0 = v1 + s1;                                               // 0x006be4dc: addu $a0, $v1, $s1
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x006be4e0: lhu $a1, 0x37bc($at)
    v1 = 0x48 << 16;                                            // 0x006be4e4: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x006be4e8: sll $a0, $a0, 8
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006be4ec: addiu $v1, $v1, -0x42d0
    v1 = v1 + a0;                                               // 0x006be4f0: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x006be4f4: lhu $v1, 0x1e2($v1)
    if (a1 != v1) goto label_0x6be504;                          // 0x006be4f8: bne $a1, $v1, 0x6be504
    /* nop */                                                   // 0x006be4fc: nop 
    s0 = s0 + 1;                                                // 0x006be500: addiu $s0, $s0, 1
label_0x6be504:
    if (s1 == s3) goto label_0x6be524;                          // 0x006be504: beq $s1, $s3, 0x6be524
    v1 = (int64_t)s0 << 0x30;                                   // 0x006be508: dsll32 $v1, $s0, 0x10
label_0x6be50c:
    s1 = s1 + 1;                                                // 0x006be50c: addiu $s1, $s1, 1
label_0x6be510:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006be510: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006be514: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6be4b8;                           // 0x006be518: bnez $v1, 0x6be4b8
    at = 0x49 << 16;                                            // 0x006be51c: lui $at, 0x49
    v1 = (int64_t)s0 << 0x30;                                   // 0x006be520: dsll32 $v1, $s0, 0x10
label_0x6be524:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006be524: dsra32 $v1, $v1, 0x10
label_0x6be528:
    t0 = 0x76 << 16;                                            // 0x006be528: lui $t0, 0x76
    if (s2 != 0) goto label_0x6be6b0;                           // 0x006be52c: bnez $s2, 0x6be6b0
    t0 = 0x007671f0;  // t0 + 0x71f0                            // 0x006be530: addiu $t0, $t0, 0x71f0
    v1 = (int64_t)v1 << 0x30;                                   // 0x006be534: dsll32 $v1, $v1, 0x10
    a0 = 0x74 << 16;                                            // 0x006be538: lui $a0, 0x74
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006be53c: dsra32 $v1, $v1, 0x10
    a0 = 0x00740a90;  // a0 + 0xa90                             // 0x006be540: addiu $a0, $a0, 0xa90
    a2 = v1 << 2;                                               // 0x006be544: sll $a2, $v1, 2
    t3 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be548: lw $t3, -0x5ec4($gp)
    a1 = a0 + a2;                                               // 0x006be54c: addu $a1, $a0, $a2
    v1 = 0;                                                     // 0x006be550: move $v1, $zero
    a0 = 0x74 << 16;                                            // 0x006be554: lui $a0, 0x74
    t1 = *(int16_t*)(a1);                                       // 0x006be558: lh $t1, 0($a1)
    a0 = 0x00740a92;  // a0 + 0xa92                             // 0x006be55c: addiu $a0, $a0, 0xa92
    a0 = a0 + a2;                                               // 0x006be560: addu $a0, $a0, $a2
    a2 = *(int16_t*)(a0);                                       // 0x006be564: lh $a2, 0($a0)
    a0 = s3 << 3;                                               // 0x006be568: sll $a0, $s3, 3
    a2 = a2 + 0x30;                                             // 0x006be56c: addiu $a2, $a2, 0x30
    a0 = a0 - s3;                                               // 0x006be570: subu $a0, $a0, $s3
    a2 = (int64_t)a2 << 0x30;                                   // 0x006be574: dsll32 $a2, $a2, 0x10
    a1 = a0 << 3;                                               // 0x006be578: sll $a1, $a0, 3
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be57c: dsra32 $a2, $a2, 0x10
    a1 = a1 + s3;                                               // 0x006be580: addu $a1, $a1, $s3
    a0 = s5 & 0xff;                                             // 0x006be584: andi $a0, $s5, 0xff
    a3 = a1 << 5;                                               // 0x006be588: sll $a3, $a1, 5
    t2 = (a0 < 4) ? 1 : 0;                                      // 0x006be58c: slti $t2, $a0, 4
    a1 = t1 + -2;                                               // 0x006be590: addiu $a1, $t1, -2
    a3 = t3 + a3;                                               // 0x006be594: addu $a3, $t3, $a3
    a1 = (int64_t)a1 << 0x30;                                   // 0x006be598: dsll32 $a1, $a1, 0x10
    t1 = a3 + 0x20;                                             // 0x006be59c: addiu $t1, $a3, 0x20
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006be5a0: dsra32 $a1, $a1, 0x10
    if (t2 != 0) goto label_0x6be61c;                           // 0x006be5a4: bnez $t2, 0x6be61c
    a3 = a1;                                                    // 0x006be5a8: move $a3, $a1
    at = 0x74 << 16;                                            // 0x006be5ac: lui $at, 0x74
    v1 = s3 + t3;                                               // 0x006be5b0: addu $v1, $s3, $t3
    a0 = g_00740a90;  // Global at 0x00740a90                   // 0x006be5b4: lh $a0, 0xa90($at)
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006be5b8: lbu $v1, 0x3109($v1)
    a0 = a0 + -2;                                               // 0x006be5bc: addiu $a0, $a0, -2
    at = 0x74 << 16;                                            // 0x006be5c0: lui $at, 0x74
    a2 = (int64_t)a0 << 0x30;                                   // 0x006be5c4: dsll32 $a2, $a0, 0x10
    a1 = g_00740a92;  // Global at 0x00740a92                   // 0x006be5c8: lh $a1, 0xa92($at)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be5cc: dsra32 $a2, $a2, 0x10
    a0 = (unsigned)v1 >> 1;                                     // 0x006be5d0: srl $a0, $v1, 1
    v1 = a2 + 0x34;                                             // 0x006be5d4: addiu $v1, $a2, 0x34
    a3 = (int64_t)v1 << 0x30;                                   // 0x006be5d8: dsll32 $a3, $v1, 0x10
    v1 = a0 << 1;                                               // 0x006be5dc: sll $v1, $a0, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be5e0: dsra32 $a3, $a3, 0x10
    v1 = v1 + a0;                                               // 0x006be5e4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006be5e8: sll $v1, $v1, 2
    a1 = a1 + 0x30;                                             // 0x006be5ec: addiu $a1, $a1, 0x30
    v1 = v1 + a0;                                               // 0x006be5f0: addu $v1, $v1, $a0
    a1 = (int64_t)a1 << 0x30;                                   // 0x006be5f4: dsll32 $a1, $a1, 0x10
    v1 = v1 << 2;                                               // 0x006be5f8: sll $v1, $v1, 2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006be5fc: dsra32 $a1, $a1, 0x10
    v1 = v1 + 4;                                                // 0x006be600: addiu $v1, $v1, 4
    v1 = (int64_t)v1 << 0x30;                                   // 0x006be604: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006be608: dsra32 $v1, $v1, 0x10
    v1 = a1 + v1;                                               // 0x006be60c: addu $v1, $a1, $v1
    a2 = (int64_t)v1 << 0x30;                                   // 0x006be610: dsll32 $a2, $v1, 0x10
    goto label_0x6be7f8;                                        // 0x006be614: b 0x6be7f8
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be618: dsra32 $a2, $a2, 0x10
label_0x6be61c:
    goto label_0x6be69c;                                        // 0x006be61c: b 0x6be69c
    t3 = 0;                                                     // 0x006be620: move $t3, $zero
label_0x6be624:
    t2 = *(uint8_t*)(t1);                                       // 0x006be624: lbu $t2, 0($t1)
    t2 = t2 & 0x80;                                             // 0x006be628: andi $t2, $t2, 0x80
    if (t2 == 0) goto label_0x6be650;                           // 0x006be62c: beqz $t2, 0x6be650
    t2 = v1 & 1;                                                // 0x006be630: andi $t2, $v1, 1
    a2 = a2 + 0x34;                                             // 0x006be634: addiu $a2, $a2, 0x34
    a3 = (int64_t)a1 << 0x30;                                   // 0x006be638: dsll32 $a3, $a1, 0x10
    a2 = (int64_t)a2 << 0x30;                                   // 0x006be63c: dsll32 $a2, $a2, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be640: dsra32 $a3, $a3, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be644: dsra32 $a2, $a2, 0x10
    goto label_0x6be694;                                        // 0x006be648: b 0x6be694
    v1 = v1 + 2;                                                // 0x006be64c: addiu $v1, $v1, 2
label_0x6be650:
    if (v1 >= 0) goto label_0x6be664;                           // 0x006be650: bgez $v1, 0x6be664
    /* nop */                                                   // 0x006be654: nop 
    if (t2 == 0) goto label_0x6be664;                           // 0x006be658: beqz $t2, 0x6be664
    /* nop */                                                   // 0x006be65c: nop 
    t2 = t2 + -2;                                               // 0x006be660: addiu $t2, $t2, -2
label_0x6be664:
    if (t2 != 0) goto label_0x6be67c;                           // 0x006be664: bnez $t2, 0x6be67c
    /* nop */                                                   // 0x006be668: nop 
    a3 = a3 + 0x34;                                             // 0x006be66c: addiu $a3, $a3, 0x34
    a3 = (int64_t)a3 << 0x30;                                   // 0x006be670: dsll32 $a3, $a3, 0x10
    goto label_0x6be690;                                        // 0x006be674: b 0x6be690
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be678: dsra32 $a3, $a3, 0x10
label_0x6be67c:
    a2 = a2 + 0x34;                                             // 0x006be67c: addiu $a2, $a2, 0x34
    a3 = (int64_t)a1 << 0x30;                                   // 0x006be680: dsll32 $a3, $a1, 0x10
    a2 = (int64_t)a2 << 0x30;                                   // 0x006be684: dsll32 $a2, $a2, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be688: dsra32 $a3, $a3, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be68c: dsra32 $a2, $a2, 0x10
label_0x6be690:
    v1 = v1 + 1;                                                // 0x006be690: addiu $v1, $v1, 1
label_0x6be694:
    t1 = t1 + 0x98;                                             // 0x006be694: addiu $t1, $t1, 0x98
    t3 = t3 + 1;                                                // 0x006be698: addiu $t3, $t3, 1
label_0x6be69c:
    t2 = (t3 < a0) ? 1 : 0;                                     // 0x006be69c: slt $t2, $t3, $a0
    if (t2 != 0) goto label_0x6be624;                           // 0x006be6a0: bnez $t2, 0x6be624
    /* nop */                                                   // 0x006be6a4: nop 
    goto label_0x6be7f8;                                        // 0x006be6a8: b 0x6be7f8
    /* nop */                                                   // 0x006be6ac: nop 
label_0x6be6b0:
    v1 = 1;                                                     // 0x006be6b0: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x6be734;                          // 0x006be6b4: bne $s2, $v1, 0x6be734
    at = 0x74 << 16;                                            // 0x006be6b8: lui $at, 0x74
    at = 0x74 << 16;                                            // 0x006be6bc: lui $at, 0x74
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be6c0: lw $a2, -0x5ec4($gp)
    a1 = g_00740a90;  // Global at 0x00740a90                   // 0x006be6c4: lh $a1, 0xa90($at)
    v1 = s3 + a2;                                               // 0x006be6c8: addu $v1, $s3, $a2
    t1 = a2 + 0x1d38;                                           // 0x006be6cc: addiu $t1, $a2, 0x1d38
    at = 0x74 << 16;                                            // 0x006be6d0: lui $at, 0x74
    a1 = a1 + -2;                                               // 0x006be6d4: addiu $a1, $a1, -2
    a0 = g_00740a92;  // Global at 0x00740a92                   // 0x006be6d8: lh $a0, 0xa92($at)
    a2 = (int64_t)a1 << 0x30;                                   // 0x006be6dc: dsll32 $a2, $a1, 0x10
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006be6e0: lbu $v1, 0x3109($v1)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be6e4: dsra32 $a2, $a2, 0x10
    a0 = a0 + 0x30;                                             // 0x006be6e8: addiu $a0, $a0, 0x30
    a1 = (int64_t)a0 << 0x30;                                   // 0x006be6ec: dsll32 $a1, $a0, 0x10
    a0 = a2 + 0x34;                                             // 0x006be6f0: addiu $a0, $a2, 0x34
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006be6f4: dsra32 $a1, $a1, 0x10
    a3 = (int64_t)a0 << 0x30;                                   // 0x006be6f8: dsll32 $a3, $a0, 0x10
    a0 = (unsigned)v1 >> 1;                                     // 0x006be6fc: srl $a0, $v1, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be700: dsra32 $a3, $a3, 0x10
    v1 = a0 << 1;                                               // 0x006be704: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006be708: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006be70c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006be710: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006be714: sll $v1, $v1, 2
    v1 = v1 + 4;                                                // 0x006be718: addiu $v1, $v1, 4
    v1 = (int64_t)v1 << 0x30;                                   // 0x006be71c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006be720: dsra32 $v1, $v1, 0x10
    v1 = a1 + v1;                                               // 0x006be724: addu $v1, $a1, $v1
    a2 = (int64_t)v1 << 0x30;                                   // 0x006be728: dsll32 $a2, $v1, 0x10
    goto label_0x6be7f8;                                        // 0x006be72c: b 0x6be7f8
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be730: dsra32 $a2, $a2, 0x10
label_0x6be734:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be734: lw $v1, -0x5ec4($gp)
    a1 = g_00740a90;  // Global at 0x00740a90                   // 0x006be738: lh $a1, 0xa90($at)
    t3 = 0;                                                     // 0x006be73c: move $t3, $zero
    t2 = 0;                                                     // 0x006be740: move $t2, $zero
    t4 = s5 & 0xff;                                             // 0x006be744: andi $t4, $s5, 0xff
    t1 = v1 + 0x1dd0;                                           // 0x006be748: addiu $t1, $v1, 0x1dd0
    at = 0x74 << 16;                                            // 0x006be74c: lui $at, 0x74
    a1 = a1 + -2;                                               // 0x006be750: addiu $a1, $a1, -2
    a0 = g_00740a92;  // Global at 0x00740a92                   // 0x006be754: lh $a0, 0xa92($at)
    a1 = (int64_t)a1 << 0x30;                                   // 0x006be758: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006be75c: dsra32 $a1, $a1, 0x10
    a3 = a1;                                                    // 0x006be760: move $a3, $a1
    a0 = a0 + 0x30;                                             // 0x006be764: addiu $a0, $a0, 0x30
    a2 = (int64_t)a0 << 0x30;                                   // 0x006be768: dsll32 $a2, $a0, 0x10
    goto label_0x6be7ec;                                        // 0x006be76c: b 0x6be7ec
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be770: dsra32 $a2, $a2, 0x10
label_0x6be774:
    v1 = *(uint8_t*)(t1);                                       // 0x006be774: lbu $v1, 0($t1)
    v1 = v1 & 0x80;                                             // 0x006be778: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6be7a0;                           // 0x006be77c: beqz $v1, 0x6be7a0
    v1 = t3 & 1;                                                // 0x006be780: andi $v1, $t3, 1
    v1 = a2 + 0x34;                                             // 0x006be784: addiu $v1, $a2, 0x34
    a3 = (int64_t)a1 << 0x30;                                   // 0x006be788: dsll32 $a3, $a1, 0x10
    a2 = (int64_t)v1 << 0x30;                                   // 0x006be78c: dsll32 $a2, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be790: dsra32 $a3, $a3, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be794: dsra32 $a2, $a2, 0x10
    goto label_0x6be7e4;                                        // 0x006be798: b 0x6be7e4
    t3 = t3 + 2;                                                // 0x006be79c: addiu $t3, $t3, 2
label_0x6be7a0:
    if (t3 >= 0) goto label_0x6be7b4;                           // 0x006be7a0: bgez $t3, 0x6be7b4
    /* nop */                                                   // 0x006be7a4: nop 
    if (v1 == 0) goto label_0x6be7b4;                           // 0x006be7a8: beqz $v1, 0x6be7b4
    /* nop */                                                   // 0x006be7ac: nop 
    v1 = v1 + -2;                                               // 0x006be7b0: addiu $v1, $v1, -2
label_0x6be7b4:
    if (v1 != 0) goto label_0x6be7cc;                           // 0x006be7b4: bnez $v1, 0x6be7cc
    /* nop */                                                   // 0x006be7b8: nop 
    v1 = a3 + 0x34;                                             // 0x006be7bc: addiu $v1, $a3, 0x34
    a3 = (int64_t)v1 << 0x30;                                   // 0x006be7c0: dsll32 $a3, $v1, 0x10
    goto label_0x6be7e0;                                        // 0x006be7c4: b 0x6be7e0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be7c8: dsra32 $a3, $a3, 0x10
label_0x6be7cc:
    v1 = a2 + 0x34;                                             // 0x006be7cc: addiu $v1, $a2, 0x34
    a3 = (int64_t)a1 << 0x30;                                   // 0x006be7d0: dsll32 $a3, $a1, 0x10
    a2 = (int64_t)v1 << 0x30;                                   // 0x006be7d4: dsll32 $a2, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006be7d8: dsra32 $a3, $a3, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006be7dc: dsra32 $a2, $a2, 0x10
label_0x6be7e0:
    t3 = t3 + 1;                                                // 0x006be7e0: addiu $t3, $t3, 1
label_0x6be7e4:
    t1 = t1 + 0x98;                                             // 0x006be7e4: addiu $t1, $t1, 0x98
    t2 = t2 + 1;                                                // 0x006be7e8: addiu $t2, $t2, 1
label_0x6be7ec:
    v1 = (t2 < t4) ? 1 : 0;                                     // 0x006be7ec: slt $v1, $t2, $t4
    if (v1 != 0) goto label_0x6be774;                           // 0x006be7f0: bnez $v1, 0x6be774
    /* nop */                                                   // 0x006be7f4: nop 
label_0x6be7f8:
    if (s6 != 0) goto label_0x6be82c;                           // 0x006be7f8: bnez $s6, 0x6be82c
    /* nop */                                                   // 0x006be7fc: nop 
    *(uint8_t*)((t0) + 0xc) = s5;                               // 0x006be800: sb $s5, 0xc($t0)
    v1 = *(uint8_t*)(t1);                                       // 0x006be804: lbu $v1, 0($t1)
    v1 = v1 & 0x80;                                             // 0x006be808: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6be81c;                           // 0x006be80c: beqz $v1, 0x6be81c
    v1 = 1;                                                     // 0x006be810: addiu $v1, $zero, 1
    goto label_0x6be820;                                        // 0x006be814: b 0x6be820
    *(uint8_t*)((t0) + 0xd) = v1;                               // 0x006be818: sb $v1, 0xd($t0)
label_0x6be81c:
    *(uint8_t*)((t0) + 0xd) = 0;                                // 0x006be81c: sb $zero, 0xd($t0)
label_0x6be820:
    *(uint16_t*)((t0) + 0xe) = a3;                              // 0x006be820: sh $a3, 0xe($t0)
    goto label_0x6be85c;                                        // 0x006be824: b 0x6be85c
    *(uint16_t*)((t0) + 0x10) = a2;                             // 0x006be828: sh $a2, 0x10($t0)
label_0x6be82c:
    *(uint8_t*)((t0) + 0x12) = s5;                              // 0x006be82c: sb $s5, 0x12($t0)
    v1 = *(uint8_t*)(t1);                                       // 0x006be830: lbu $v1, 0($t1)
    v1 = v1 & 0x80;                                             // 0x006be834: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6be848;                           // 0x006be838: beqz $v1, 0x6be848
    v1 = 1;                                                     // 0x006be83c: addiu $v1, $zero, 1
    goto label_0x6be84c;                                        // 0x006be840: b 0x6be84c
    *(uint8_t*)((t0) + 0x13) = v1;                              // 0x006be844: sb $v1, 0x13($t0)
label_0x6be848:
    *(uint8_t*)((t0) + 0x13) = 0;                               // 0x006be848: sb $zero, 0x13($t0)
label_0x6be84c:
    *(uint16_t*)((t0) + 0x14) = a3;                             // 0x006be84c: sh $a3, 0x14($t0)
    v1 = 1;                                                     // 0x006be850: addiu $v1, $zero, 1
    *(uint16_t*)((t0) + 0x16) = a2;                             // 0x006be854: sh $a2, 0x16($t0)
    *(uint8_t*)((t0) + 0x23) = v1;                              // 0x006be858: sb $v1, 0x23($t0)
label_0x6be85c:
    *(uint8_t*)(s4) = s5;                                       // 0x006be85c: sb $s5, 0($s4)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006be860: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006be864: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006be868: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006be86c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006be870: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006be874: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006be878: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006be87c: lq $s0, 0($sp)
    return;                                                     // 0x006be880: jr $ra
    sp = sp + 0x80;                                             // 0x006be884: addiu $sp, $sp, 0x80
}