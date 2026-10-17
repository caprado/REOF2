void func_005ae350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ae350: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x005ae354: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005ae358: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ae35c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ae360: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ae364: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ae368: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0xf);                                // 0x005ae36c: lb $a2, 0xf($a0)
    if (a2 == v1) goto label_0x5ae498;                          // 0x005ae370: beq $a2, $v1, 0x5ae498
    s3 = a0;                                                    // 0x005ae374: move $s3, $a0
    a1 = 1;                                                     // 0x005ae378: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5ae46c;                          // 0x005ae37c: beq $a2, $a1, 0x5ae46c
    /* nop */                                                   // 0x005ae380: nop 
    if (a2 == 0) goto label_0x5ae394;                           // 0x005ae384: beqz $a2, 0x5ae394
    /* nop */                                                   // 0x005ae388: nop 
    goto label_0x5aeac4;                                        // 0x005ae38c: b 0x5aeac4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ae390: ld $ra, 0x40($sp)
label_0x5ae394:
    v0 = *(int8_t*)((s3) + 0x10);                               // 0x005ae394: lb $v0, 0x10($s3)
    if (v0 != 0) goto label_0x5ae3b0;                           // 0x005ae398: bnez $v0, 0x5ae3b0
    /* nop */                                                   // 0x005ae39c: nop 
    func_005aff70();  // 5aff70                                 // 0x005ae3a0: jal 0x5aff70
    /* nop */                                                   // 0x005ae3a4: nop 
    goto label_0x5ae3bc;                                        // 0x005ae3a8: b 0x5ae3bc
    a3 = *(int8_t*)((s3) + 0xf);                                // 0x005ae3ac: lb $a3, 0xf($s3)
label_0x5ae3b0:
    func_005b00c0();  // 5b00c0                                 // 0x005ae3b0: jal 0x5b00c0
    /* nop */                                                   // 0x005ae3b4: nop 
    a3 = *(int8_t*)((s3) + 0xf);                                // 0x005ae3b8: lb $a3, 0xf($s3)
label_0x5ae3bc:
    v0 = 0xc << 16;                                             // 0x005ae3bc: lui $v0, 0xc
    a0 = 0x000c3048;  // v0 | 0x3048                            // 0x005ae3c0: ori $a0, $v0, 0x3048
    a1 = 0xa;                                                   // 0x005ae3c4: addiu $a1, $zero, 0xa
    v1 = 1;                                                     // 0x005ae3c8: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x005ae3cc: lui $at, 0x31
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005ae3d0: ori $v0, $v0, 0x50c8
    a2 = 0x820;                                                 // 0x005ae3d4: addiu $a2, $zero, 0x820
    a3 = a3 + 1;                                                // 0x005ae3d8: addiu $a3, $a3, 1
    *(uint8_t*)((s3) + 0xf) = a3;                               // 0x005ae3dc: sb $a3, 0xf($s3)
    *(uint16_t*)((s3) + 0x16) = a1;                             // 0x005ae3e0: sh $a1, 0x16($s3)
    *(uint8_t*)((s3) + 0x45a) = v1;                             // 0x005ae3e4: sb $v1, 0x45a($s3)
    *(uint16_t*)((s3) + 0x43a) = v1;                            // 0x005ae3e8: sh $v1, 0x43a($s3)
    g_0024b48c = 0;  // Global at 0x0024b48c (gp-0x5c64)        // 0x005ae3ec: sh $zero, -0x5c64($gp)
    *(uint8_t*)((s3) + 0x9c4) = 0;                              // 0x005ae3f0: sb $zero, 0x9c4($s3)
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae3f4: lw $a3, 0x3814($at)
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae3f8: lb $v1, 0x900($s3)
    a1 = a3 + a0;                                               // 0x005ae3fc: addu $a1, $a3, $a0
    a0 = a3 + v0;                                               // 0x005ae400: addu $a0, $a3, $v0
    v0 = v1 << 6;                                               // 0x005ae404: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005ae408: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005ae40c: sll $v0, $v0, 5
    func_00107ab8();  // 107ab8                                 // 0x005ae410: jal 0x107ab8
    a1 = a1 + v0;                                               // 0x005ae414: addu $a1, $a1, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae418: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005ae41c: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae420: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ae424: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ae428: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ae42c: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ae430: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae434: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ae438: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005ae43c: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae440: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ae444: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae448: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005ae44c: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005ae450: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ae454: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005ae458: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae45c: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ae460: addiu $a1, $v0, 0x2bec
    goto label_0x5aeac0;                                        // 0x005ae464: b 0x5aeac0
    /* nop */                                                   // 0x005ae468: nop 
label_0x5ae46c:
    v1 = *(int16_t*)((s3) + 0x16);                              // 0x005ae46c: lh $v1, 0x16($s3)
    v1 = v1 + -1;                                               // 0x005ae470: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0x16) = v1;                             // 0x005ae474: sh $v1, 0x16($s3)
    v1 = *(int16_t*)((s3) + 0x16);                              // 0x005ae478: lh $v1, 0x16($s3)
    if (v1 >= 0) goto label_0x5aeac0;                           // 0x005ae47c: bgez $v1, 0x5aeac0
    /* nop */                                                   // 0x005ae480: nop 
    v1 = *(int8_t*)((s3) + 0xf);                                // 0x005ae484: lb $v1, 0xf($s3)
    v1 = v1 + 1;                                                // 0x005ae488: addiu $v1, $v1, 1
    *(uint8_t*)((s3) + 0xf) = v1;                               // 0x005ae48c: sb $v1, 0xf($s3)
    goto label_0x5aeac0;                                        // 0x005ae490: b 0x5aeac0
    *(uint8_t*)((s3) + 0x454) = a1;                             // 0x005ae494: sb $a1, 0x454($s3)
label_0x5ae498:
    v0 = 1;                                                     // 0x005ae498: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0x98a) = v0;                             // 0x005ae49c: sb $v0, 0x98a($s3)
    v0 = *(int8_t*)((s3) + 0x10);                               // 0x005ae4a0: lb $v0, 0x10($s3)
    if (v0 != 0) goto label_0x5ae788;                           // 0x005ae4a4: bnez $v0, 0x5ae788
    at = 0x31 << 16;                                            // 0x005ae4a8: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae4ac: lui $v0, 0xc
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005ae4b0: lw $a0, 0x3814($at)
    v1 = 0x000c3048;  // v0 | 0x3048                            // 0x005ae4b4: ori $v1, $v0, 0x3048
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005ae4b8: ori $v0, $v0, 0x50c8
    s0 = a0 + v0;                                               // 0x005ae4bc: addu $s0, $a0, $v0
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005ae4c0: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x5ae524;                           // 0x005ae4c4: bnez $v0, 0x5ae524
    s1 = a0 + v1;                                               // 0x005ae4c8: addu $s1, $a0, $v1
    goto label_0x5ae518;                                        // 0x005ae4cc: b 0x5ae518
    s2 = 0;                                                     // 0x005ae4d0: move $s2, $zero
label_0x5ae4d4:
    v0 = *(int8_t*)((s1) + 4);                                  // 0x005ae4d4: lb $v0, 4($s1)
    if (v0 == 0) goto label_0x5ae510;                           // 0x005ae4d8: beqz $v0, 0x5ae510
    a0 = s0 + 4;                                                // 0x005ae4dc: addiu $a0, $s0, 4
    func_0010ab20();  // 10ab20                                 // 0x005ae4e0: jal 0x10ab20
    a1 = s1 + 4;                                                // 0x005ae4e4: addiu $a1, $s1, 4
    if (v0 != 0) goto label_0x5ae510;                           // 0x005ae4e8: bnez $v0, 0x5ae510
    /* nop */                                                   // 0x005ae4ec: nop 
    v0 = *(int8_t*)((s1) + 3);                                  // 0x005ae4f0: lb $v0, 3($s1)
    if (v0 == 0) goto label_0x5ae510;                           // 0x005ae4f4: beqz $v0, 0x5ae510
    a1 = s1;                                                    // 0x005ae4f8: move $a1, $s1
    a0 = s0;                                                    // 0x005ae4fc: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x005ae500: jal 0x107ab8
    a2 = 0x820;                                                 // 0x005ae504: addiu $a2, $zero, 0x820
    goto label_0x5ae528;                                        // 0x005ae508: b 0x5ae528
    a0 = s0 + 0x20;                                             // 0x005ae50c: addiu $a0, $s0, 0x20
label_0x5ae510:
    s2 = s2 + 1;                                                // 0x005ae510: addiu $s2, $s2, 1
    s1 = s1 + 0x820;                                            // 0x005ae514: addiu $s1, $s1, 0x820
label_0x5ae518:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x005ae518: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x5ae4d4;                           // 0x005ae51c: bnez $v0, 0x5ae4d4
    /* nop */                                                   // 0x005ae520: nop 
label_0x5ae524:
    a0 = s0 + 0x20;                                             // 0x005ae524: addiu $a0, $s0, 0x20
label_0x5ae528:
    func_007d4f80();  // 7d4f80                                 // 0x005ae528: jal 0x7d4f80
    /* nop */                                                   // 0x005ae52c: nop 
    func_005a2cb0();  // 5a2cb0                                 // 0x005ae530: jal 0x5a2cb0
    g_0024b488 = v0;  // Global at 0x0024b488 (gp-0x5c68)       // 0x005ae534: sh $v0, -0x5c68($gp)
    func_005a2d10();  // 5a2d10                                 // 0x005ae538: jal 0x5a2d10
    /* nop */                                                   // 0x005ae53c: nop 
    if (v0 != 0) goto label_0x5aea30;                           // 0x005ae540: bnez $v0, 0x5aea30
    a0 = s3 + 0x8ff;                                            // 0x005ae544: addiu $a0, $s3, 0x8ff
    a1 = 2;                                                     // 0x005ae548: addiu $a1, $zero, 2
    func_005477b0();  // 5477b0                                 // 0x005ae54c: jal 0x5477b0
    a2 = 3;                                                     // 0x005ae550: addiu $a2, $zero, 3
    if (v0 != 0) goto label_0x5aea30;                           // 0x005ae554: bnez $v0, 0x5aea30
    /* nop */                                                   // 0x005ae558: nop 
    v0 = g_0024b488;  // Global at 0x0024b488 (gp-0x5c68)       // 0x005ae55c: lh $v0, -0x5c68($gp)
    at = (v0 < 6) ? 1 : 0;                                      // 0x005ae560: slti $at, $v0, 6
    if (at != 0) goto label_0x5ae584;                           // 0x005ae564: bnez $at, 0x5ae584
    a0 = 0x20;                                                  // 0x005ae568: addiu $a0, $zero, 0x20
    v0 = v0 + -5;                                               // 0x005ae56c: addiu $v0, $v0, -5
    a0 = 0x0024b48c;  // gp-0x5c64                              // 0x005ae570: addiu $a0, $gp, -0x5c64
    a1 = v0 & 0xffff;                                           // 0x005ae574: andi $a1, $v0, 0xffff
    func_00547940();  // 547940                                 // 0x005ae578: jal 0x547940
    a2 = 2;                                                     // 0x005ae57c: addiu $a2, $zero, 2
    a0 = 0x20;                                                  // 0x005ae580: addiu $a0, $zero, 0x20
label_0x5ae584:
    func_00548290();  // 548290                                 // 0x005ae584: jal 0x548290
    /* nop */                                                   // 0x005ae588: nop 
    if (v0 == 0) goto label_0x5ae6b8;                           // 0x005ae58c: beqz $v0, 0x5ae6b8
    a0 = 0x10;                                                  // 0x005ae590: addiu $a0, $zero, 0x10
    a1 = *(int8_t*)((s3) + 0x8ff);                              // 0x005ae594: lb $a1, 0x8ff($s3)
    v1 = 2;                                                     // 0x005ae598: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ae5e4;                          // 0x005ae59c: beq $a1, $v1, 0x5ae5e4
    a0 = 1;                                                     // 0x005ae5a0: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5ae5bc;                          // 0x005ae5a4: beq $a1, $a0, 0x5ae5bc
    /* nop */                                                   // 0x005ae5a8: nop 
    if (a1 == 0) goto label_0x5ae6b0;                           // 0x005ae5ac: beqz $a1, 0x5ae6b0
    v1 = 1;                                                     // 0x005ae5b0: addiu $v1, $zero, 1
    goto label_0x5ae6ac;                                        // 0x005ae5b4: b 0x5ae6ac
    /* nop */                                                   // 0x005ae5b8: nop 
label_0x5ae5bc:
    v0 = *(int8_t*)((s3) + 0xe);                                // 0x005ae5bc: lb $v0, 0xe($s3)
    v0 = v0 + 1;                                                // 0x005ae5c0: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xe) = v0;                               // 0x005ae5c4: sb $v0, 0xe($s3)
    *(uint8_t*)((s3) + 0xf) = v1;                               // 0x005ae5c8: sb $v1, 0xf($s3)
    *(uint8_t*)((s3) + 0x10) = 0;                               // 0x005ae5cc: sb $zero, 0x10($s3)
    *(uint8_t*)((s3) + 0x98a) = 0;                              // 0x005ae5d0: sb $zero, 0x98a($s3)
    func_001b8010();  // 1b8010                                 // 0x005ae5d4: jal 0x1b8010
    *(uint16_t*)((s3) + 0x43a) = 0;                             // 0x005ae5d8: sh $zero, 0x43a($s3)
    goto label_0x5aeac0;                                        // 0x005ae5dc: b 0x5aeac0
    /* nop */                                                   // 0x005ae5e0: nop 
label_0x5ae5e4:
    *(uint8_t*)((s3) + 0xf) = 0;                                // 0x005ae5e4: sb $zero, 0xf($s3)
    v0 = 0x3a8;                                                 // 0x005ae5e8: addiu $v0, $zero, 0x3a8
    v1 = *(int8_t*)((s3) + 0x10);                               // 0x005ae5ec: lb $v1, 0x10($s3)
    v1 = v1 ^ 1;                                                // 0x005ae5f0: xori $v1, $v1, 1
    *(uint8_t*)((s3) + 0x10) = v1;                              // 0x005ae5f4: sb $v1, 0x10($s3)
    v1 = *(int8_t*)((s3) + 0x8ff);                              // 0x005ae5f8: lb $v1, 0x8ff($s3)
    *(uint8_t*)((s3) + 0x901) = v1;                             // 0x005ae5fc: sb $v1, 0x901($s3)
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae600: lb $v1, 0x900($s3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae604: mult $v0, $v1, $v0
    v0 = v0 + s3;                                               // 0x005ae608: addu $v0, $v0, $s3
    v0 = *(int8_t*)((v0) + 0x2e6c);                             // 0x005ae60c: lb $v0, 0x2e6c($v0)
    if (v0 != 0) goto label_0x5ae61c;                           // 0x005ae610: bnez $v0, 0x5ae61c
    at = 0x31 << 16;                                            // 0x005ae614: lui $at, 0x31
    *(uint8_t*)((s3) + 0x900) = 0;                              // 0x005ae618: sb $zero, 0x900($s3)
label_0x5ae61c:
    a2 = 0xc << 16;                                             // 0x005ae61c: lui $a2, 0xc
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae620: lw $a3, 0x3814($at)
    v1 = 0x000c3048;  // a2 | 0x3048                            // 0x005ae624: ori $v1, $a2, 0x3048
    a0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae628: lb $a0, 0x900($s3)
    v0 = *(int8_t*)((s3) + 0x10);                               // 0x005ae62c: lb $v0, 0x10($s3)
    a1 = a3 + v1;                                               // 0x005ae630: addu $a1, $a3, $v1
    v1 = a0 << 6;                                               // 0x005ae634: sll $v1, $a0, 6
    v1 = v1 + a0;                                               // 0x005ae638: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ae63c: sll $v1, $v1, 5
    if (v0 != 0) goto label_0x5ae6a4;                           // 0x005ae640: bnez $v0, 0x5ae6a4
    a1 = a1 + v1;                                               // 0x005ae644: addu $a1, $a1, $v1
    v0 = 0x000c50c8;  // a2 | 0x50c8                            // 0x005ae648: ori $v0, $a2, 0x50c8
    a2 = 0x820;                                                 // 0x005ae64c: addiu $a2, $zero, 0x820
    func_00107ab8();  // 107ab8                                 // 0x005ae650: jal 0x107ab8
    a0 = a3 + v0;                                               // 0x005ae654: addu $a0, $a3, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae658: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005ae65c: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae660: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ae664: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ae668: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ae66c: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ae670: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae674: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ae678: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005ae67c: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae680: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ae684: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae688: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005ae68c: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005ae690: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ae694: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005ae698: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae69c: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ae6a0: addiu $a1, $v0, 0x2bec
label_0x5ae6a4:
    func_001b8010();  // 1b8010                                 // 0x005ae6a4: jal 0x1b8010
    a0 = 1;                                                     // 0x005ae6a8: addiu $a0, $zero, 1
label_0x5ae6ac:
    v1 = 1;                                                     // 0x005ae6ac: addiu $v1, $zero, 1
label_0x5ae6b0:
    goto label_0x5aea30;                                        // 0x005ae6b0: b 0x5aea30
    *(uint16_t*)((s3) + 0x16) = v1;                             // 0x005ae6b4: sh $v1, 0x16($s3)
label_0x5ae6b8:
    func_00548290();  // 548290                                 // 0x005ae6b8: jal 0x548290
    /* nop */                                                   // 0x005ae6bc: nop 
    if (v0 == 0) goto label_0x5ae6ec;                           // 0x005ae6c0: beqz $v0, 0x5ae6ec
    a0 = s3;                                                    // 0x005ae6c4: move $a0, $s3
    a0 = *(int8_t*)((s3) + 0x8ff);                              // 0x005ae6c8: lb $a0, 0x8ff($s3)
    v1 = 1;                                                     // 0x005ae6cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aea30;                          // 0x005ae6d0: beq $a0, $v1, 0x5aea30
    a0 = 2;                                                     // 0x005ae6d4: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005ae6d8: jal 0x1b8010
    /* nop */                                                   // 0x005ae6dc: nop 
    v1 = 1;                                                     // 0x005ae6e0: addiu $v1, $zero, 1
    goto label_0x5aea30;                                        // 0x005ae6e4: b 0x5aea30
    *(uint8_t*)((s3) + 0x8ff) = v1;                             // 0x005ae6e8: sb $v1, 0x8ff($s3)
label_0x5ae6ec:
    func_005aeb90();  // 5aeb90                                 // 0x005ae6ec: jal 0x5aeb90
    /* nop */                                                   // 0x005ae6f0: nop 
    if (v0 == 0) goto label_0x5aea30;                           // 0x005ae6f4: beqz $v0, 0x5aea30
    at = 0x31 << 16;                                            // 0x005ae6f8: lui $at, 0x31
    g_0024b48c = 0;  // Global at 0x0024b48c (gp-0x5c64)        // 0x005ae6fc: sh $zero, -0x5c64($gp)
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae700: lw $a3, 0x3814($at)
    v0 = 0xc << 16;                                             // 0x005ae704: lui $v0, 0xc
    a0 = 0x000c3048;  // v0 | 0x3048                            // 0x005ae708: ori $a0, $v0, 0x3048
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae70c: lb $v1, 0x900($s3)
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005ae710: ori $v0, $v0, 0x50c8
    a2 = 0x820;                                                 // 0x005ae714: addiu $a2, $zero, 0x820
    a1 = a3 + a0;                                               // 0x005ae718: addu $a1, $a3, $a0
    a0 = a3 + v0;                                               // 0x005ae71c: addu $a0, $a3, $v0
    v0 = v1 << 6;                                               // 0x005ae720: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005ae724: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005ae728: sll $v0, $v0, 5
    func_00107ab8();  // 107ab8                                 // 0x005ae72c: jal 0x107ab8
    a1 = a1 + v0;                                               // 0x005ae730: addu $a1, $a1, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae734: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005ae738: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae73c: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ae740: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ae744: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ae748: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ae74c: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae750: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ae754: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005ae758: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae75c: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ae760: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae764: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005ae768: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005ae76c: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ae770: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005ae774: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae778: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ae77c: addiu $a1, $v0, 0x2bec
    goto label_0x5aea34;                                        // 0x005ae780: b 0x5aea34
    v1 = *(int8_t*)((s3) + 0x3d0c);                             // 0x005ae784: lb $v1, 0x3d0c($s3)
label_0x5ae788:
    func_005aeb90();  // 5aeb90                                 // 0x005ae788: jal 0x5aeb90
    /* nop */                                                   // 0x005ae78c: nop 
    if (v0 == 0) goto label_0x5ae824;                           // 0x005ae790: beqz $v0, 0x5ae824
    a0 = 0x80;                                                  // 0x005ae794: addiu $a0, $zero, 0x80
    at = 0x31 << 16;                                            // 0x005ae798: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae79c: lui $v0, 0xc
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae7a0: lw $a3, 0x3814($at)
    a0 = 0x000c3048;  // v0 | 0x3048                            // 0x005ae7a4: ori $a0, $v0, 0x3048
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae7a8: lb $v1, 0x900($s3)
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005ae7ac: ori $v0, $v0, 0x50c8
    a2 = 0x820;                                                 // 0x005ae7b0: addiu $a2, $zero, 0x820
    a1 = a3 + a0;                                               // 0x005ae7b4: addu $a1, $a3, $a0
    a0 = a3 + v0;                                               // 0x005ae7b8: addu $a0, $a3, $v0
    v0 = v1 << 6;                                               // 0x005ae7bc: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005ae7c0: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005ae7c4: sll $v0, $v0, 5
    func_00107ab8();  // 107ab8                                 // 0x005ae7c8: jal 0x107ab8
    a1 = a1 + v0;                                               // 0x005ae7cc: addu $a1, $a1, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae7d0: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005ae7d4: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae7d8: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ae7dc: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ae7e0: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ae7e4: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ae7e8: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae7ec: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ae7f0: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005ae7f4: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae7f8: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ae7fc: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae800: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005ae804: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005ae808: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ae80c: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005ae810: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae814: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ae818: addiu $a1, $v0, 0x2bec
    goto label_0x5aea28;                                        // 0x005ae81c: b 0x5aea28
    a0 = s3;                                                    // 0x005ae820: move $a0, $s3
label_0x5ae824:
    func_00548290();  // 548290                                 // 0x005ae824: jal 0x548290
    /* nop */                                                   // 0x005ae828: nop 
    if (v0 == 0) goto label_0x5ae854;                           // 0x005ae82c: beqz $v0, 0x5ae854
    a0 = 0x40;                                                  // 0x005ae830: addiu $a0, $zero, 0x40
    v0 = *(int8_t*)((s3) + 0x9a3);                              // 0x005ae834: lb $v0, 0x9a3($s3)
    v0 = v0 + 1;                                                // 0x005ae838: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0x9a3) = v0;                             // 0x005ae83c: sb $v0, 0x9a3($s3)
    v0 = *(int8_t*)((s3) + 0x9a3);                              // 0x005ae840: lb $v0, 0x9a3($s3)
    v0 = v0 & 3;                                                // 0x005ae844: andi $v0, $v0, 3
    *(uint8_t*)((s3) + 0x9a3) = v0;                             // 0x005ae848: sb $v0, 0x9a3($s3)
    goto label_0x5aea24;                                        // 0x005ae84c: b 0x5aea24
    *(uint8_t*)((s3) + 0x9c4) = 0;                              // 0x005ae850: sb $zero, 0x9c4($s3)
label_0x5ae854:
    func_00548290();  // 548290                                 // 0x005ae854: jal 0x548290
    /* nop */                                                   // 0x005ae858: nop 
    if (v0 == 0) goto label_0x5ae884;                           // 0x005ae85c: beqz $v0, 0x5ae884
    at = 0x63 << 16;                                            // 0x005ae860: lui $at, 0x63
    v0 = *(int8_t*)((s3) + 0x9a3);                              // 0x005ae864: lb $v0, 0x9a3($s3)
    v0 = v0 + -1;                                               // 0x005ae868: addiu $v0, $v0, -1
    *(uint8_t*)((s3) + 0x9a3) = v0;                             // 0x005ae86c: sb $v0, 0x9a3($s3)
    v0 = *(int8_t*)((s3) + 0x9a3);                              // 0x005ae870: lb $v0, 0x9a3($s3)
    v0 = v0 & 3;                                                // 0x005ae874: andi $v0, $v0, 3
    *(uint8_t*)((s3) + 0x9a3) = v0;                             // 0x005ae878: sb $v0, 0x9a3($s3)
    goto label_0x5aea24;                                        // 0x005ae87c: b 0x5aea24
    *(uint8_t*)((s3) + 0x9c4) = 0;                              // 0x005ae880: sb $zero, 0x9c4($s3)
label_0x5ae884:
    v0 = g_0062e792;  // Global at 0x0062e792                   // 0x005ae884: lb $v0, -0x186e($at)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x005ae888: slti $at, $v0, 0xa
    if (at != 0) goto label_0x5ae8b4;                           // 0x005ae88c: bnez $at, 0x5ae8b4
    a0 = s3 + 0x8ff;                                            // 0x005ae890: addiu $a0, $s3, 0x8ff
    v0 = v0 + -9;                                               // 0x005ae894: addiu $v0, $v0, -9
    a0 = s3 + 0x9c4;                                            // 0x005ae898: addiu $a0, $s3, 0x9c4
    a1 = v0 & 0xff;                                             // 0x005ae89c: andi $a1, $v0, 0xff
    func_005477b0();  // 5477b0                                 // 0x005ae8a0: jal 0x5477b0
    a2 = 2;                                                     // 0x005ae8a4: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x5aea24;                           // 0x005ae8a8: bnez $v0, 0x5aea24
    /* nop */                                                   // 0x005ae8ac: nop 
    a0 = s3 + 0x8ff;                                            // 0x005ae8b0: addiu $a0, $s3, 0x8ff
label_0x5ae8b4:
    a1 = 2;                                                     // 0x005ae8b4: addiu $a1, $zero, 2
    func_005477b0();  // 5477b0                                 // 0x005ae8b8: jal 0x5477b0
    a2 = 3;                                                     // 0x005ae8bc: addiu $a2, $zero, 3
    func_00548290();  // 548290                                 // 0x005ae8c0: jal 0x548290
    a0 = 0x20;                                                  // 0x005ae8c4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5ae9f4;                           // 0x005ae8c8: beqz $v0, 0x5ae9f4
    a0 = 0x10;                                                  // 0x005ae8cc: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s3) + 0x8ff);                              // 0x005ae8d0: lb $v0, 0x8ff($s3)
    v1 = 2;                                                     // 0x005ae8d4: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5ae920;                          // 0x005ae8d8: beq $v0, $v1, 0x5ae920
    a0 = 1;                                                     // 0x005ae8dc: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5ae8f8;                          // 0x005ae8e0: beq $v0, $a0, 0x5ae8f8
    /* nop */                                                   // 0x005ae8e4: nop 
    if (v0 == 0) goto label_0x5ae9e8;                           // 0x005ae8e8: beqz $v0, 0x5ae9e8
    /* nop */                                                   // 0x005ae8ec: nop 
    goto label_0x5ae9ec;                                        // 0x005ae8f0: b 0x5ae9ec
    v0 = 1;                                                     // 0x005ae8f4: addiu $v0, $zero, 1
label_0x5ae8f8:
    v0 = *(int8_t*)((s3) + 0xe);                                // 0x005ae8f8: lb $v0, 0xe($s3)
    v0 = v0 + 1;                                                // 0x005ae8fc: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xe) = v0;                               // 0x005ae900: sb $v0, 0xe($s3)
    *(uint8_t*)((s3) + 0xf) = v1;                               // 0x005ae904: sb $v1, 0xf($s3)
    *(uint8_t*)((s3) + 0x10) = 0;                               // 0x005ae908: sb $zero, 0x10($s3)
    *(uint8_t*)((s3) + 0x98a) = 0;                              // 0x005ae90c: sb $zero, 0x98a($s3)
    func_001b8010();  // 1b8010                                 // 0x005ae910: jal 0x1b8010
    *(uint16_t*)((s3) + 0x43a) = 0;                             // 0x005ae914: sh $zero, 0x43a($s3)
    goto label_0x5aeac0;                                        // 0x005ae918: b 0x5aeac0
    /* nop */                                                   // 0x005ae91c: nop 
label_0x5ae920:
    *(uint8_t*)((s3) + 0xf) = 0;                                // 0x005ae920: sb $zero, 0xf($s3)
    v0 = 0x3a8;                                                 // 0x005ae924: addiu $v0, $zero, 0x3a8
    v1 = *(int8_t*)((s3) + 0x10);                               // 0x005ae928: lb $v1, 0x10($s3)
    v1 = v1 ^ 1;                                                // 0x005ae92c: xori $v1, $v1, 1
    *(uint8_t*)((s3) + 0x10) = v1;                              // 0x005ae930: sb $v1, 0x10($s3)
    v1 = *(int8_t*)((s3) + 0x8ff);                              // 0x005ae934: lb $v1, 0x8ff($s3)
    *(uint8_t*)((s3) + 0x901) = v1;                             // 0x005ae938: sb $v1, 0x901($s3)
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae93c: lb $v1, 0x900($s3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae940: mult $v0, $v1, $v0
    v0 = v0 + s3;                                               // 0x005ae944: addu $v0, $v0, $s3
    v0 = *(int8_t*)((v0) + 0x2e6c);                             // 0x005ae948: lb $v0, 0x2e6c($v0)
    if (v0 != 0) goto label_0x5ae958;                           // 0x005ae94c: bnez $v0, 0x5ae958
    at = 0x31 << 16;                                            // 0x005ae950: lui $at, 0x31
    *(uint8_t*)((s3) + 0x900) = 0;                              // 0x005ae954: sb $zero, 0x900($s3)
label_0x5ae958:
    a2 = 0xc << 16;                                             // 0x005ae958: lui $a2, 0xc
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae95c: lw $a3, 0x3814($at)
    v1 = 0x000c3048;  // a2 | 0x3048                            // 0x005ae960: ori $v1, $a2, 0x3048
    a0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae964: lb $a0, 0x900($s3)
    v0 = *(int8_t*)((s3) + 0x10);                               // 0x005ae968: lb $v0, 0x10($s3)
    a1 = a3 + v1;                                               // 0x005ae96c: addu $a1, $a3, $v1
    v1 = a0 << 6;                                               // 0x005ae970: sll $v1, $a0, 6
    v1 = v1 + a0;                                               // 0x005ae974: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ae978: sll $v1, $v1, 5
    if (v0 == 0) goto label_0x5ae9e0;                           // 0x005ae97c: beqz $v0, 0x5ae9e0
    a1 = a1 + v1;                                               // 0x005ae980: addu $a1, $a1, $v1
    v0 = 0x000c50c8;  // a2 | 0x50c8                            // 0x005ae984: ori $v0, $a2, 0x50c8
    a2 = 0x820;                                                 // 0x005ae988: addiu $a2, $zero, 0x820
    func_00107ab8();  // 107ab8                                 // 0x005ae98c: jal 0x107ab8
    a0 = a3 + v0;                                               // 0x005ae990: addu $a0, $a3, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005ae994: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005ae998: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ae99c: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ae9a0: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ae9a4: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ae9a8: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ae9ac: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ae9b0: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ae9b4: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005ae9b8: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae9bc: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ae9c0: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005ae9c4: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005ae9c8: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005ae9cc: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ae9d0: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005ae9d4: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ae9d8: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ae9dc: addiu $a1, $v0, 0x2bec
label_0x5ae9e0:
    func_001b8010();  // 1b8010                                 // 0x005ae9e0: jal 0x1b8010
    a0 = 1;                                                     // 0x005ae9e4: addiu $a0, $zero, 1
label_0x5ae9e8:
    v0 = 1;                                                     // 0x005ae9e8: addiu $v0, $zero, 1
label_0x5ae9ec:
    goto label_0x5aea24;                                        // 0x005ae9ec: b 0x5aea24
    *(uint16_t*)((s3) + 0x16) = v0;                             // 0x005ae9f0: sh $v0, 0x16($s3)
label_0x5ae9f4:
    func_00548290();  // 548290                                 // 0x005ae9f4: jal 0x548290
    /* nop */                                                   // 0x005ae9f8: nop 
    if (v0 == 0) goto label_0x5aea24;                           // 0x005ae9fc: beqz $v0, 0x5aea24
    /* nop */                                                   // 0x005aea00: nop 
    v1 = *(int8_t*)((s3) + 0x8ff);                              // 0x005aea04: lb $v1, 0x8ff($s3)
    v0 = 1;                                                     // 0x005aea08: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5aea24;                          // 0x005aea0c: beq $v1, $v0, 0x5aea24
    a0 = 2;                                                     // 0x005aea10: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005aea14: jal 0x1b8010
    /* nop */                                                   // 0x005aea18: nop 
    v0 = 1;                                                     // 0x005aea1c: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0x8ff) = v0;                             // 0x005aea20: sb $v0, 0x8ff($s3)
label_0x5aea24:
    a0 = s3;                                                    // 0x005aea24: move $a0, $s3
label_0x5aea28:
    func_005b05d0();  // 5b05d0                                 // 0x005aea28: jal 0x5b05d0
    /* nop */                                                   // 0x005aea2c: nop 
label_0x5aea30:
    v1 = *(int8_t*)((s3) + 0x3d0c);                             // 0x005aea30: lb $v1, 0x3d0c($s3)
label_0x5aea34:
    if (v1 != 0) goto label_0x5aeac0;                           // 0x005aea34: bnez $v1, 0x5aeac0
    at = 0x31 << 16;                                            // 0x005aea38: lui $at, 0x31
    g_0024b48c = 0;  // Global at 0x0024b48c (gp-0x5c64)        // 0x005aea3c: sh $zero, -0x5c64($gp)
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005aea40: lw $a3, 0x3814($at)
    v0 = 0xc << 16;                                             // 0x005aea44: lui $v0, 0xc
    a0 = 0x000c3048;  // v0 | 0x3048                            // 0x005aea48: ori $a0, $v0, 0x3048
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005aea4c: lb $v1, 0x900($s3)
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005aea50: ori $v0, $v0, 0x50c8
    a2 = 0x820;                                                 // 0x005aea54: addiu $a2, $zero, 0x820
    a1 = a3 + a0;                                               // 0x005aea58: addu $a1, $a3, $a0
    a0 = a3 + v0;                                               // 0x005aea5c: addu $a0, $a3, $v0
    v0 = v1 << 6;                                               // 0x005aea60: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005aea64: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005aea68: sll $v0, $v0, 5
    func_00107ab8();  // 107ab8                                 // 0x005aea6c: jal 0x107ab8
    a1 = a1 + v0;                                               // 0x005aea70: addu $a1, $a1, $v0
    v1 = *(int8_t*)((s3) + 0x900);                              // 0x005aea74: lb $v1, 0x900($s3)
    at = 0x31 << 16;                                            // 0x005aea78: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005aea7c: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005aea80: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005aea84: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005aea88: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005aea8c: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005aea90: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005aea94: addu $a0, $a1, $a0
    v0 = s3 + v0;                                               // 0x005aea98: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005aea9c: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005aeaa0: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s3) + 0x900);                              // 0x005aeaa4: lb $v0, 0x900($s3)
    a2 = 0x3a8;                                                 // 0x005aeaa8: addiu $a2, $zero, 0x3a8
    a0 = s3 + 0x3a8c;                                           // 0x005aeaac: addiu $a0, $s3, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005aeab0: mult $v0, $v0, $a2
    v0 = s3 + v0;                                               // 0x005aeab4: addu $v0, $s3, $v0
    func_00107ab8();  // 107ab8                                 // 0x005aeab8: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005aeabc: addiu $a1, $v0, 0x2bec
label_0x5aeac0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005aeac0: ld $ra, 0x40($sp)
label_0x5aeac4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aeac4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aeac8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aeacc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aead0: lq $s0, 0($sp)
    return;                                                     // 0x005aead4: jr $ra
    sp = sp + 0x50;                                             // 0x005aead8: addiu $sp, $sp, 0x50
}