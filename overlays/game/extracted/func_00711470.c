void func_00711470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00711470: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00711474: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00711478: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0071147c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00711480: move $s2, $a0
    func_0058eb60();  // 58eb60                                 // 0x00711484: jal 0x58eb60
    *(vec128_t*)(sp) = s0;                                      // 0x00711488: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x7114d8;                           // 0x0071148c: bnez $v0, 0x7114d8
    /* nop */                                                   // 0x00711490: nop 
    v0 = *(int8_t*)((s2) + 4);                                  // 0x00711494: lb $v0, 4($s2)
    at = (v0 < 4) ? 1 : 0;                                      // 0x00711498: slti $at, $v0, 4
    if (at == 0) goto label_0x7114e8;                           // 0x0071149c: beqz $at, 0x7114e8
    v0 = 3;                                                     // 0x007114a0: addiu $v0, $zero, 3
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x007114a4: lw $v1, 0x60($s2)
    a0 = 0x49 << 16;                                            // 0x007114a8: lui $a0, 0x49
    v0 = 1;                                                     // 0x007114ac: addiu $v0, $zero, 1
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x007114b0: addiu $a0, $a0, -0x10
    a1 = (unsigned)v1 >> 5;                                     // 0x007114b4: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x007114b8: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x007114bc: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x007114c0: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x007114c4: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x007114c8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x007114cc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x7114e4;                           // 0x007114d0: beqz $v0, 0x7114e4
    /* nop */                                                   // 0x007114d4: nop 
label_0x7114d8:
    v0 = 4;                                                     // 0x007114d8: addiu $v0, $zero, 4
    goto label_0x7114f0;                                        // 0x007114dc: b 0x7114f0
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x007114e0: sb $v0, 4($s2)
label_0x7114e4:
    v0 = 3;                                                     // 0x007114e4: addiu $v0, $zero, 3
label_0x7114e8:
    at = 0x49 << 16;                                            // 0x007114e8: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x007114ec: sb $v0, 0x1359($at)
label_0x7114f0:
    v1 = *(int8_t*)((s2) + 4);                                  // 0x007114f0: lb $v1, 4($s2)
    a2 = 4;                                                     // 0x007114f4: addiu $a2, $zero, 4
    if (v1 == a2) goto label_0x7118bc;                          // 0x007114f8: beq $v1, $a2, 0x7118bc
    /* nop */                                                   // 0x007114fc: nop 
    v0 = 3;                                                     // 0x00711500: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7117d8;                          // 0x00711504: beq $v1, $v0, 0x7117d8
    a0 = 0;                                                     // 0x00711508: move $a0, $zero
    a1 = 2;                                                     // 0x0071150c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x711644;                          // 0x00711510: beq $v1, $a1, 0x711644
    v0 = 1;                                                     // 0x00711514: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7115e4;                          // 0x00711518: beq $v1, $v0, 0x7115e4
    a0 = s2;                                                    // 0x0071151c: move $a0, $s2
    if (v1 == 0) goto label_0x711530;                           // 0x00711520: beqz $v1, 0x711530
    /* nop */                                                   // 0x00711524: nop 
    goto label_0x7118bc;                                        // 0x00711528: b 0x7118bc
    /* nop */                                                   // 0x0071152c: nop 
label_0x711530:
    v1 = v1 + 1;                                                // 0x00711530: addiu $v1, $v1, 1
    v0 = 0x48 << 16;                                            // 0x00711534: lui $v0, 0x48
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x00711538: sb $v1, 4($s2)
    at = 0x49 << 16;                                            // 0x0071153c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711540: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00711544: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x00711548: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0071154c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00711550: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00711554: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00711558: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0071155c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00711560: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00711564: lui $v0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x00711568: lbu $a2, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x0071156c: addiu $v0, $v0, -0x37fc
    a3 = 2;                                                     // 0x00711570: addiu $a3, $zero, 2
    a0 = s2;                                                    // 0x00711574: move $a0, $s2
    a1 = 1;                                                     // 0x00711578: addiu $a1, $zero, 1
    v1 = a2 << 4;                                               // 0x0071157c: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x00711580: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x00711584: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00711588: addu $v0, $v0, $v1
    func_005792d0();  // 5792d0                                 // 0x0071158c: jal 0x5792d0
    *(uint8_t*)(v0) = a3;                                       // 0x00711590: sb $a3, 0($v0)
    *(uint16_t*)((s2) + 0x12) = 0;                              // 0x00711594: sh $zero, 0x12($s2)
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x00711598: lw $v0, 0x68($s2)
    if (v0 != 0) goto label_0x7115b8;                           // 0x0071159c: bnez $v0, 0x7115b8
    v0 = 0xa;                                                   // 0x007115a0: addiu $v0, $zero, 0xa
    *(uint16_t*)((s2) + 0x1a) = v0;                             // 0x007115a4: sh $v0, 0x1a($s2)
    *(uint16_t*)((s2) + 0x18) = v0;                             // 0x007115a8: sh $v0, 0x18($s2)
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x007115ac: sh $v0, 0x16($s2)
    goto label_0x7115c8;                                        // 0x007115b0: b 0x7115c8
    *(uint16_t*)((s2) + 0x14) = v0;                             // 0x007115b4: sh $v0, 0x14($s2)
label_0x7115b8:
    *(uint16_t*)((s2) + 0x1a) = 0;                              // 0x007115b8: sh $zero, 0x1a($s2)
    *(uint16_t*)((s2) + 0x18) = 0;                              // 0x007115bc: sh $zero, 0x18($s2)
    *(uint16_t*)((s2) + 0x16) = 0;                              // 0x007115c0: sh $zero, 0x16($s2)
    *(uint16_t*)((s2) + 0x14) = 0;                              // 0x007115c4: sh $zero, 0x14($s2)
label_0x7115c8:
    func_00711910();  // 711910                                 // 0x007115c8: jal 0x711910
    a0 = s2;                                                    // 0x007115cc: move $a0, $s2
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x007115d0: lw $a0, 0x6c($s2)
    func_00579010();  // 579010                                 // 0x007115d4: jal 0x579010
    a1 = 1;                                                     // 0x007115d8: addiu $a1, $zero, 1
    goto label_0x7118f0;                                        // 0x007115dc: b 0x7118f0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007115e0: ld $ra, 0x30($sp)
label_0x7115e4:
    func_00579330();  // 579330                                 // 0x007115e4: jal 0x579330
    /* nop */                                                   // 0x007115e8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x007115ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007115f0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x007115f4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x711630;                          // 0x007115f8: bne $v1, $v0, 0x711630
    /* nop */                                                   // 0x007115fc: nop 
    a0 = *(int32_t*)((s2) + 0x70);                              // 0x00711600: lw $a0, 0x70($s2)
    func_00579000();  // 579000                                 // 0x00711604: jal 0x579000
    a1 = 1;                                                     // 0x00711608: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x0071160c: lui $a0, 0x75
    a1 = 1;                                                     // 0x00711610: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x00711614: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x00711618: move $a2, $a1
    a3 = 0x50;                                                  // 0x0071161c: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x00711620: jal 0x579130
    t0 = 0x198;                                                 // 0x00711624: addiu $t0, $zero, 0x198
    goto label_0x7118ec;                                        // 0x00711628: b 0x7118ec
    /* nop */                                                   // 0x0071162c: nop 
label_0x711630:
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x00711630: lw $a0, 0x6c($s2)
    func_00579010();  // 579010                                 // 0x00711634: jal 0x579010
    a1 = 1;                                                     // 0x00711638: addiu $a1, $zero, 1
    goto label_0x7118ec;                                        // 0x0071163c: b 0x7118ec
    /* nop */                                                   // 0x00711640: nop 
label_0x711644:
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x00711644: lw $v0, 0x68($s2)
    if (v0 != 0) goto label_0x71165c;                           // 0x00711648: bnez $v0, 0x71165c
    s0 = 0;                                                     // 0x0071164c: move $s0, $zero
    s0 = 0xa;                                                   // 0x00711650: addiu $s0, $zero, 0xa
    goto label_0x711660;                                        // 0x00711654: b 0x711660
    s1 = 0x23;                                                  // 0x00711658: addiu $s1, $zero, 0x23
label_0x71165c:
    s1 = 9;                                                     // 0x0071165c: addiu $s1, $zero, 9
label_0x711660:
    at = 0x31 << 16;                                            // 0x00711660: lui $at, 0x31
    v0 = g_00313608;  // Global at 0x00313608                   // 0x00711664: lw $v0, 0x3608($at)
    v0 = v0 & 3;                                                // 0x00711668: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x711688;                           // 0x0071166c: bnez $v0, 0x711688
    a0 = 0;                                                     // 0x00711670: move $a0, $zero
    at = 0x31 << 16;                                            // 0x00711674: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x00711678: lw $v0, 0x35f0($at)
    v0 = v0 & 0xc;                                              // 0x0071167c: andi $v0, $v0, 0xc
    if (v0 == 0) goto label_0x711690;                           // 0x00711680: beqz $v0, 0x711690
    /* nop */                                                   // 0x00711684: nop 
label_0x711688:
    func_001b8170();  // 1b8170                                 // 0x00711688: jal 0x1b8170
    a1 = 0x85;                                                  // 0x0071168c: addiu $a1, $zero, 0x85
label_0x711690:
    at = 0x31 << 16;                                            // 0x00711690: lui $at, 0x31
    a0 = g_00313608;  // Global at 0x00313608                   // 0x00711694: lw $a0, 0x3608($at)
    v0 = a0 & 1;                                                // 0x00711698: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x7116d8;                           // 0x0071169c: beqz $v0, 0x7116d8
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x007116a0: lh $v1, 0x12($s2)
    v0 = v1 << 1;                                               // 0x007116a4: sll $v0, $v1, 1
    v0 = v0 + s2;                                               // 0x007116a8: addu $v0, $v0, $s2
    v1 = v0 + 0x14;                                             // 0x007116ac: addiu $v1, $v0, 0x14
    v0 = *(int16_t*)((v0) + 0x14);                              // 0x007116b0: lh $v0, 0x14($v0)
    at = (v0 < s1) ? 1 : 0;                                     // 0x007116b4: slt $at, $v0, $s1
    if (at != 0) goto label_0x7116c8;                           // 0x007116b8: bnez $at, 0x7116c8
    /* nop */                                                   // 0x007116bc: nop 
    goto label_0x7116d0;                                        // 0x007116c0: b 0x7116d0
    *(uint16_t*)(v1) = s0;                                      // 0x007116c4: sh $s0, 0($v1)
label_0x7116c8:
    s0 = v0 + 1;                                                // 0x007116c8: addiu $s0, $v0, 1
    *(uint16_t*)(v1) = s0;                                      // 0x007116cc: sh $s0, 0($v1)
label_0x7116d0:
    goto label_0x7117a0;                                        // 0x007116d0: b 0x7117a0
    a0 = s2;                                                    // 0x007116d4: move $a0, $s2
label_0x7116d8:
    v0 = a0 & 2;                                                // 0x007116d8: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x711718;                           // 0x007116dc: beqz $v0, 0x711718
    at = 0x31 << 16;                                            // 0x007116e0: lui $at, 0x31
    v0 = v1 << 1;                                               // 0x007116e4: sll $v0, $v1, 1
    v0 = v0 + s2;                                               // 0x007116e8: addu $v0, $v0, $s2
    v1 = *(int16_t*)((v0) + 0x14);                              // 0x007116ec: lh $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x007116f0: addiu $a0, $v0, 0x14
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x007116f4: slt $v0, $s0, $v1
    if (v0 != 0) goto label_0x711708;                           // 0x007116f8: bnez $v0, 0x711708
    /* nop */                                                   // 0x007116fc: nop 
    goto label_0x711710;                                        // 0x00711700: b 0x711710
    *(uint16_t*)(a0) = s1;                                      // 0x00711704: sh $s1, 0($a0)
label_0x711708:
    s1 = v1 + -1;                                               // 0x00711708: addiu $s1, $v1, -1
    *(uint16_t*)(a0) = s1;                                      // 0x0071170c: sh $s1, 0($a0)
label_0x711710:
    goto label_0x71179c;                                        // 0x00711710: b 0x71179c
    /* nop */                                                   // 0x00711714: nop 
label_0x711718:
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x00711718: lw $a0, 0x35f0($at)
    v0 = a0 & 4;                                                // 0x0071171c: andi $v0, $a0, 4
    if (v0 == 0) goto label_0x711740;                           // 0x00711720: beqz $v0, 0x711740
    v0 = a0 & 8;                                                // 0x00711724: andi $v0, $a0, 8
    v0 = (0 < v1) ? 1 : 0;                                      // 0x00711728: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x711738;                           // 0x0071172c: bnez $v0, 0x711738
    v0 = v1 + -1;                                               // 0x00711730: addiu $v0, $v1, -1
    v0 = 0;                                                     // 0x00711734: move $v0, $zero
label_0x711738:
    goto label_0x71179c;                                        // 0x00711738: b 0x71179c
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0071173c: sh $v0, 0x12($s2)
label_0x711740:
    if (v0 == 0) goto label_0x711760;                           // 0x00711740: beqz $v0, 0x711760
    at = 0x49 << 16;                                            // 0x00711744: lui $at, 0x49
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x00711748: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x711758;                           // 0x0071174c: bnez $v0, 0x711758
    v0 = v1 + 1;                                                // 0x00711750: addiu $v0, $v1, 1
    v0 = 3;                                                     // 0x00711754: addiu $v0, $zero, 3
label_0x711758:
    goto label_0x71179c;                                        // 0x00711758: b 0x71179c
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0071175c: sh $v0, 0x12($s2)
label_0x711760:
    v1 = g_00491360;  // Global at 0x00491360                   // 0x00711760: lw $v1, 0x1360($at)
    v0 = v1 & 0x20;                                             // 0x00711764: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x71178c;                           // 0x00711768: beqz $v0, 0x71178c
    v0 = v1 & 0x10;                                             // 0x0071176c: andi $v0, $v1, 0x10
    v0 = 3;                                                     // 0x00711770: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x00711774: move $a0, $zero
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x00711778: sb $v0, 4($s2)
    func_001b8170();  // 1b8170                                 // 0x0071177c: jal 0x1b8170
    a1 = 0x84;                                                  // 0x00711780: addiu $a1, $zero, 0x84
    goto label_0x71179c;                                        // 0x00711784: b 0x71179c
    /* nop */                                                   // 0x00711788: nop 
label_0x71178c:
    if (v0 == 0) goto label_0x71179c;                           // 0x0071178c: beqz $v0, 0x71179c
    /* nop */                                                   // 0x00711790: nop 
    v0 = 5;                                                     // 0x00711794: addiu $v0, $zero, 5
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x00711798: sb $v0, 4($s2)
label_0x71179c:
    a0 = s2;                                                    // 0x0071179c: move $a0, $s2
label_0x7117a0:
    func_00711910();  // 711910                                 // 0x007117a0: jal 0x711910
    /* nop */                                                   // 0x007117a4: nop 
    a0 = *(int32_t*)((s2) + 0x70);                              // 0x007117a8: lw $a0, 0x70($s2)
    func_00579000();  // 579000                                 // 0x007117ac: jal 0x579000
    a1 = 1;                                                     // 0x007117b0: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x007117b4: lui $a0, 0x75
    a1 = 1;                                                     // 0x007117b8: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x007117bc: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x007117c0: move $a2, $a1
    a3 = 0x50;                                                  // 0x007117c4: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x007117c8: jal 0x579130
    t0 = 0x198;                                                 // 0x007117cc: addiu $t0, $zero, 0x198
    goto label_0x7118ec;                                        // 0x007117d0: b 0x7118ec
    /* nop */                                                   // 0x007117d4: nop 
label_0x7117d8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007117d8: jal 0x1ae5c0
    /* nop */                                                   // 0x007117dc: nop 
    v1 = v0 & 0xffff;                                           // 0x007117e0: andi $v1, $v0, 0xffff
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x007117e4: lw $v0, 0x68($s2)
    if (v0 != 0) goto label_0x711804;                           // 0x007117e8: bnez $v0, 0x711804
    v1 = v1 & 0xf;                                              // 0x007117ec: andi $v1, $v1, 0xf
    v0 = 0x75 << 16;                                            // 0x007117f0: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x007117f4: sll $v1, $v1, 2
    v0 = 0x00750b70;  // v0 + 0xb70                             // 0x007117f8: addiu $v0, $v0, 0xb70
    goto label_0x711814;                                        // 0x007117fc: b 0x711814
    a0 = v0 + v1;                                               // 0x00711800: addu $a0, $v0, $v1
label_0x711804:
    v0 = 0x75 << 16;                                            // 0x00711804: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x00711808: sll $v1, $v1, 2
    v0 = 0x00750bb0;  // v0 + 0xbb0                             // 0x0071180c: addiu $v0, $v0, 0xbb0
    a0 = v0 + v1;                                               // 0x00711810: addu $a0, $v0, $v1
label_0x711814:
    v1 = *(int16_t*)((s2) + 0x14);                              // 0x00711814: lh $v1, 0x14($s2)
    v0 = *(int8_t*)(a0);                                        // 0x00711818: lb $v0, 0($a0)
    if (v1 != v0) goto label_0x71188c;                          // 0x0071181c: bne $v1, $v0, 0x71188c
    /* nop */                                                   // 0x00711820: nop 
    v1 = *(int16_t*)((s2) + 0x16);                              // 0x00711824: lh $v1, 0x16($s2)
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00711828: lb $v0, 1($a0)
    if (v1 != v0) goto label_0x71188c;                          // 0x0071182c: bne $v1, $v0, 0x71188c
    /* nop */                                                   // 0x00711830: nop 
    v1 = *(int16_t*)((s2) + 0x18);                              // 0x00711834: lh $v1, 0x18($s2)
    v0 = *(int8_t*)((a0) + 2);                                  // 0x00711838: lb $v0, 2($a0)
    if (v1 != v0) goto label_0x71188c;                          // 0x0071183c: bne $v1, $v0, 0x71188c
    /* nop */                                                   // 0x00711840: nop 
    v0 = *(int8_t*)((a0) + 3);                                  // 0x00711844: lb $v0, 3($a0)
    v1 = *(int16_t*)((s2) + 0x1a);                              // 0x00711848: lh $v1, 0x1a($s2)
    if (v1 != v0) goto label_0x71188c;                          // 0x0071184c: bne $v1, $v0, 0x71188c
    /* nop */                                                   // 0x00711850: nop 
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x00711854: lw $a0, 0x60($s2)
    func_005433f0();  // 5433f0                                 // 0x00711858: jal 0x5433f0
    a1 = 1;                                                     // 0x0071185c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x00711860: lw $v0, 0x68($s2)
    if (v0 != 0) goto label_0x71187c;                           // 0x00711864: bnez $v0, 0x71187c
    a0 = 0x27;                                                  // 0x00711868: addiu $a0, $zero, 0x27
    a0 = 0x98;                                                  // 0x0071186c: addiu $a0, $zero, 0x98
    func_006957f0();  // 6957f0                                 // 0x00711870: jal 0x6957f0
    a1 = 1;                                                     // 0x00711874: addiu $a1, $zero, 1
    a0 = 0x27;                                                  // 0x00711878: addiu $a0, $zero, 0x27
label_0x71187c:
    func_00579000();  // 579000                                 // 0x0071187c: jal 0x579000
    a1 = 0x3c;                                                  // 0x00711880: addiu $a1, $zero, 0x3c
    goto label_0x7118bc;                                        // 0x00711884: b 0x7118bc
    /* nop */                                                   // 0x00711888: nop 
label_0x71188c:
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x0071188c: lw $v1, 0x64($s2)
    v0 = 0x49 << 16;                                            // 0x00711890: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00711894: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x00711898: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x0071189c: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x007118a0: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x007118a4: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x007118a8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x007118ac: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x007118b0: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x007118b4: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x007118b8: sw $v0, 0($v1)
label_0x7118bc:
    at = 0x49 << 16;                                            // 0x007118bc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x007118c0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007118c4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007118c8: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x007118cc: move $a1, $zero
    v1 = a0 << 4;                                               // 0x007118d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007118d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x007118d8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x007118dc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x007118e0: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x007118e4: jal 0x58e1a0
    a0 = s2;                                                    // 0x007118e8: move $a0, $s2
label_0x7118ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007118ec: ld $ra, 0x30($sp)
label_0x7118f0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007118f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007118f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007118f8: lq $s0, 0($sp)
    return;                                                     // 0x007118fc: jr $ra
    sp = sp + 0x40;                                             // 0x00711900: addiu $sp, $sp, 0x40
}