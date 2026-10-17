void func_00553420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00553420: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00553424: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00553428: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055342c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553430: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553434: sq $s0, 0($sp)
    s0 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x00553438: lw $s0, -0x6070($gp)
    func_005533e0();  // 5533e0                                 // 0x0055343c: jal 0x5533e0
    a0 = s0;                                                    // 0x00553440: move $a0, $s0
    if (v0 == 0) goto label_0x5535d0;                           // 0x00553444: beqz $v0, 0x5535d0
    s1 = v0;                                                    // 0x00553448: move $s1, $v0
    a2 = 1;                                                     // 0x0055344c: addiu $a2, $zero, 1
    if (s1 != a2) goto label_0x5534d4;                          // 0x00553450: bne $s1, $a2, 0x5534d4
    v0 = 2;                                                     // 0x00553454: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0x1c72) = a2;                           // 0x00553458: sh $a2, 0x1c72($s0)
    at = 1 << 16;                                               // 0x0055345c: lui $at, 1
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553460: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00553464: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00553468: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x0055346c: lw $v0, 0xbc($v0)
    v0 = v0 << 1;                                               // 0x00553470: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x00553474: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00553478: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + -0x7ba4);                           // 0x0055347c: lh $v0, -0x7ba4($at)
    *(uint16_t*)((s0) + 0x1cb2) = v0;                           // 0x00553480: sh $v0, 0x1cb2($s0)
    v0 = *(int16_t*)((s0) + 0x1cb2);                            // 0x00553484: lh $v0, 0x1cb2($s0)
    if (v0 == 0) goto label_0x55355c;                           // 0x00553488: beqz $v0, 0x55355c
    a1 = s0 + 0x1c70;                                           // 0x0055348c: addiu $a1, $s0, 0x1c70
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553490: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00553494: lui $at, 1
    at = s0 + at;                                               // 0x00553498: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x7a8c);                           // 0x0055349c: lw $v0, -0x7a8c($at)
    v1 = v1 << 2;                                               // 0x005534a0: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005534a4: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005534a8: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x005534ac: lui $at, 1
    v1 = v1 << 1;                                               // 0x005534b0: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x005534b4: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x005534b8: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7b5e);                           // 0x005534bc: lh $v1, -0x7b5e($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005534c0: mult $v0, $v1, $v0
    v0 = v0 + 0x9a;                                             // 0x005534c4: addiu $v0, $v0, 0x9a
    func_00559a80();  // 559a80                                 // 0x005534c8: jal 0x559a80
    *(uint16_t*)((a1) + 0x3e) = v0;                             // 0x005534cc: sh $v0, 0x3e($a1)
    v0 = 2;                                                     // 0x005534d0: addiu $v0, $zero, 2
label_0x5534d4:
    if (s1 != v0) goto label_0x55355c;                          // 0x005534d4: bne $s1, $v0, 0x55355c
    /* nop */                                                   // 0x005534d8: nop 
    a2 = 1;                                                     // 0x005534dc: addiu $a2, $zero, 1
    at = 1 << 16;                                               // 0x005534e0: lui $at, 1
    *(uint16_t*)((s0) + 0x1c72) = a2;                           // 0x005534e4: sh $a2, 0x1c72($s0)
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005534e8: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x005534ec: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005534f0: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x005534f4: lw $v0, 0xbc($v0)
    v0 = v0 << 1;                                               // 0x005534f8: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x005534fc: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00553500: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + -0x7b18);                           // 0x00553504: lh $v0, -0x7b18($at)
    *(uint16_t*)((s0) + 0x1cb2) = v0;                           // 0x00553508: sh $v0, 0x1cb2($s0)
    v0 = *(int16_t*)((s0) + 0x1cb2);                            // 0x0055350c: lh $v0, 0x1cb2($s0)
    if (v0 == 0) goto label_0x55355c;                           // 0x00553510: beqz $v0, 0x55355c
    a1 = s0 + 0x1c70;                                           // 0x00553514: addiu $a1, $s0, 0x1c70
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553518: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x0055351c: lui $at, 1
    at = s0 + at;                                               // 0x00553520: addu $at, $s0, $at
    a0 = s0;                                                    // 0x00553524: move $a0, $s0
    v0 = *(int32_t*)((at) + -0x5318);                           // 0x00553528: lw $v0, -0x5318($at)
    v1 = v1 << 2;                                               // 0x0055352c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553530: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00553534: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00553538: lui $at, 1
    v1 = v1 << 1;                                               // 0x0055353c: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x00553540: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00553544: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ad2);                           // 0x00553548: lh $v1, -0x7ad2($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0055354c: mult $v0, $v1, $v0
    v0 = v0 + 0x9a;                                             // 0x00553550: addiu $v0, $v0, 0x9a
    func_00559a80();  // 559a80                                 // 0x00553554: jal 0x559a80
    *(uint16_t*)((a1) + 0x3e) = v0;                             // 0x00553558: sh $v0, 0x3e($a1)
label_0x55355c:
    *(uint16_t*)((s0) + 0x1c72) = 0;                            // 0x0055355c: sh $zero, 0x1c72($s0)
    a1 = s0 + 0x22e8;                                           // 0x00553560: addiu $a1, $s0, 0x22e8
    a2 = 0;                                                     // 0x00553564: move $a2, $zero
    v0 = 0xff40 << 16;                                          // 0x00553568: lui $v0, 0xff40
    a0 = -1;                                                    // 0x0055356c: addiu $a0, $zero, -1
    v1 = 0xff404040;  // v0 | 0x4040                            // 0x00553570: ori $v1, $v0, 0x4040
label_0x553574:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553574: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00553578: lui $at, 1
    v0 = v0 << 2;                                               // 0x0055357c: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00553580: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553584: lw $v0, 0xbc($v0)
    v0 = v0 << 3;                                               // 0x00553588: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055358c: addu $v0, $s0, $v0
    v0 = v0 + a2;                                               // 0x00553590: addu $v0, $v0, $a2
    at = v0 + at;                                               // 0x00553594: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x79fc);                           // 0x00553598: lbu $v0, -0x79fc($at)
    if (v0 == 0) goto label_0x5535ac;                           // 0x0055359c: beqz $v0, 0x5535ac
    /* nop */                                                   // 0x005535a0: nop 
    goto label_0x5535b0;                                        // 0x005535a4: b 0x5535b0
    *(uint32_t*)((a1) + 0x44) = a0;                             // 0x005535a8: sw $a0, 0x44($a1)
label_0x5535ac:
    *(uint32_t*)((a1) + 0x44) = v1;                             // 0x005535ac: sw $v1, 0x44($a1)
label_0x5535b0:
    a2 = a2 + 1;                                                // 0x005535b0: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x005535b4: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x553574;                           // 0x005535b8: bnez $v0, 0x553574
    a1 = a1 + 0x48;                                             // 0x005535bc: addiu $a1, $a1, 0x48
    a0 = s0;                                                    // 0x005535c0: move $a0, $s0
    a1 = s0 + 0x2570;                                           // 0x005535c4: addiu $a1, $s0, 0x2570
    func_00559a80();  // 559a80                                 // 0x005535c8: jal 0x559a80
    a2 = 1;                                                     // 0x005535cc: addiu $a2, $zero, 1
label_0x5535d0:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005535d0: lw $v0, 0x264($s0)
    s3 = v0 + -2;                                               // 0x005535d4: addiu $s3, $v0, -2
    if (s3 >= 0) goto label_0x5535e8;                           // 0x005535d8: bgez $s3, 0x5535e8
    s1 = 0;                                                     // 0x005535dc: move $s1, $zero
    s3 = s3 + 0x23;                                             // 0x005535e0: addiu $s3, $s3, 0x23
    s1 = 0;                                                     // 0x005535e4: move $s1, $zero
label_0x5535e8:
    s2 = sp + 0x90;                                             // 0x005535e8: addiu $s2, $sp, 0x90
    v0 = s3 << 3;                                               // 0x005535ec: sll $v0, $s3, 3
label_0x5535f0:
    a0 = s0;                                                    // 0x005535f0: move $a0, $s0
    v0 = v0 + s3;                                               // 0x005535f4: addu $v0, $v0, $s3
    v0 = v0 << 3;                                               // 0x005535f8: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x005535fc: addu $v0, $s0, $v0
    func_005533e0();  // 5533e0                                 // 0x00553600: jal 0x5533e0
    a1 = v0 + 0x998;                                            // 0x00553604: addiu $a1, $v0, 0x998
    if (v0 == 0) goto label_0x553618;                           // 0x00553608: beqz $v0, 0x553618
    /* nop */                                                   // 0x0055360c: nop 
    goto label_0x5536a4;                                        // 0x00553610: b 0x5536a4
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x00553614: sh $zero, 2($a1)
label_0x553618:
    v0 = *(int32_t*)((a1) + 0x30);                              // 0x00553618: lw $v0, 0x30($a1)
    if (v0 != 0) goto label_0x553688;                           // 0x0055361c: bnez $v0, 0x553688
    a2 = 1;                                                     // 0x00553620: addiu $a2, $zero, 1
    v0 = *(int16_t*)((a1) + 0xe);                               // 0x00553624: lh $v0, 0xe($a1)
    a2 = sp + 0x60;                                             // 0x00553628: addiu $a2, $sp, 0x60
    a0 = 9;                                                     // 0x0055362c: addiu $a0, $zero, 9
    a3 = a1;                                                    // 0x00553630: move $a3, $a1
    v0 = v0 + 1;                                                // 0x00553634: addiu $v0, $v0, 1
    v0 = v0 & 7;                                                // 0x00553638: andi $v0, $v0, 7
    *(uint16_t*)((a1) + 0xe) = v0;                              // 0x0055363c: sh $v0, 0xe($a1)
label_0x553640:
    v1 = *(int32_t*)(a3);                                       // 0x00553640: lw $v1, 0($a3)
    a0 = a0 + -1;                                               // 0x00553644: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00553648: lw $v0, 4($a3)
    *(uint32_t*)(a2) = v1;                                      // 0x0055364c: sw $v1, 0($a2)
    a3 = a3 + 8;                                                // 0x00553650: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x00553654: sw $v0, 4($a2)
    if (a0 > 0) goto label_0x553640;                            // 0x00553658: bgtz $a0, 0x553640
    a2 = a2 + 8;                                                // 0x0055365c: addiu $a2, $a2, 8
    v0 = *(int16_t*)((a1) + 0xe);                               // 0x00553660: lh $v0, 0xe($a1)
    a0 = s0;                                                    // 0x00553664: move $a0, $s0
    a2 = 1;                                                     // 0x00553668: addiu $a2, $zero, 1
    v0 = v0 + 0xc;                                              // 0x0055366c: addiu $v0, $v0, 0xc
    a1 = sp + 0x60;                                             // 0x00553670: addiu $a1, $sp, 0x60
    func_00559a80();  // 559a80                                 // 0x00553674: jal 0x559a80
    *(uint32_t*)(s2) = v0;                                      // 0x00553678: sw $v0, 0($s2)
    goto label_0x553694;                                        // 0x0055367c: b 0x553694
    s3 = s3 + 1;                                                // 0x00553680: addiu $s3, $s3, 1
    a2 = 1;                                                     // 0x00553684: addiu $a2, $zero, 1
label_0x553688:
    func_00559a80();  // 559a80                                 // 0x00553688: jal 0x559a80
    /* nop */                                                   // 0x0055368c: nop 
    s3 = s3 + 1;                                                // 0x00553690: addiu $s3, $s3, 1
label_0x553694:
    v0 = 0x23;                                                  // 0x00553694: addiu $v0, $zero, 0x23
    if (s3 != v0) goto label_0x5536a4;                          // 0x00553698: bne $s3, $v0, 0x5536a4
    /* nop */                                                   // 0x0055369c: nop 
    s3 = 0;                                                     // 0x005536a0: move $s3, $zero
label_0x5536a4:
    s1 = s1 + 1;                                                // 0x005536a4: addiu $s1, $s1, 1
    v0 = (s1 < 6) ? 1 : 0;                                      // 0x005536a8: slti $v0, $s1, 6
    if (v0 != 0) goto label_0x5535f0;                           // 0x005536ac: bnez $v0, 0x5535f0
    v0 = s3 << 3;                                               // 0x005536b0: sll $v0, $s3, 3
    func_005533e0();  // 5533e0                                 // 0x005536b4: jal 0x5533e0
    a0 = s0;                                                    // 0x005536b8: move $a0, $s0
    if (v0 != 0) goto label_0x55377c;                           // 0x005536bc: bnez $v0, 0x55377c
    a0 = s0;                                                    // 0x005536c0: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005536c4: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x005536c8: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005536cc: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x005536d0: lw $v0, 0xbc($v0)
    if (v0 != 0) goto label_0x553740;                           // 0x005536d4: bnez $v0, 0x553740
    /* nop */                                                   // 0x005536d8: nop 
    t0 = 0x57 << 16;                                            // 0x005536dc: lui $t0, 0x57
    a1 = 0x57 << 16;                                            // 0x005536e0: lui $a1, 0x57
    t0 = 0x00569fbe;  // t0 + -0x6042                           // 0x005536e4: addiu $t0, $t0, -0x6042
    a0 = s0 + 0x1448;                                           // 0x005536e8: addiu $a0, $s0, 0x1448
    a1 = 0x00568db0;  // a1 + -0x7250                           // 0x005536ec: addiu $a1, $a1, -0x7250
    a3 = 0;                                                     // 0x005536f0: move $a3, $zero
label_0x5536f4:
    func_005518f0();  // 5518f0                                 // 0x005536f4: jal 0x5518f0
    a2 = -1;                                                    // 0x005536f8: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x005536fc: addiu $v1, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x00553700: sh $v1, 0($a0)
    v0 = *(int16_t*)(t0);                                       // 0x00553704: lh $v0, 0($t0)
    if (v0 == 0) goto label_0x55371c;                           // 0x00553708: beqz $v0, 0x55371c
    /* nop */                                                   // 0x0055370c: nop 
    *(uint16_t*)((a0) + 0x3c) = v0;                             // 0x00553710: sh $v0, 0x3c($a0)
    goto label_0x553720;                                        // 0x00553714: b 0x553720
    *(uint16_t*)((a0) + 2) = v1;                                // 0x00553718: sh $v1, 2($a0)
label_0x55371c:
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055371c: sh $zero, 2($a0)
label_0x553720:
    a3 = a3 + 1;                                                // 0x00553720: addiu $a3, $a3, 1
    t0 = t0 + 2;                                                // 0x00553724: addiu $t0, $t0, 2
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x00553728: slti $v0, $a3, 4
    a0 = a0 + 0x48;                                             // 0x0055372c: addiu $a0, $a0, 0x48
    if (v0 != 0) goto label_0x5536f4;                           // 0x00553730: bnez $v0, 0x5536f4
    a1 = a1 + 0x14;                                             // 0x00553734: addiu $a1, $a1, 0x14
    goto label_0x553778;                                        // 0x00553738: b 0x553778
    /* nop */                                                   // 0x0055373c: nop 
label_0x553740:
    a1 = 0x57 << 16;                                            // 0x00553740: lui $a1, 0x57
    a0 = s0 + 0x1448;                                           // 0x00553744: addiu $a0, $s0, 0x1448
    a1 = 0x00568db0;  // a1 + -0x7250                           // 0x00553748: addiu $a1, $a1, -0x7250
    a3 = 0;                                                     // 0x0055374c: move $a3, $zero
label_0x553750:
    func_005518f0();  // 5518f0                                 // 0x00553750: jal 0x5518f0
    a2 = -1;                                                    // 0x00553754: addiu $a2, $zero, -1
    v0 = 1;                                                     // 0x00553758: addiu $v0, $zero, 1
    a3 = a3 + 1;                                                // 0x0055375c: addiu $a3, $a3, 1
    *(uint16_t*)(a0) = v0;                                      // 0x00553760: sh $v0, 0($a0)
    a1 = a1 + 0x14;                                             // 0x00553764: addiu $a1, $a1, 0x14
    *(uint16_t*)((a0) + 2) = v0;                                // 0x00553768: sh $v0, 2($a0)
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x0055376c: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x553750;                           // 0x00553770: bnez $v0, 0x553750
    a0 = a0 + 0x48;                                             // 0x00553774: addiu $a0, $a0, 0x48
label_0x553778:
    a0 = s0;                                                    // 0x00553778: move $a0, $s0
label_0x55377c:
    a1 = s0 + 0x1370;                                           // 0x0055377c: addiu $a1, $s0, 0x1370
    func_00559a80();  // 559a80                                 // 0x00553780: jal 0x559a80
    a2 = 0x41;                                                  // 0x00553784: addiu $a2, $zero, 0x41
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553788: lw $v1, 0x264($s0)
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x0055378c: slti $at, $v1, 0xc
    if (at == 0) goto label_0x553c0c;                           // 0x00553790: beqz $at, 0x553c0c
    /* nop */                                                   // 0x00553794: nop 
    func_001b5010();  // 1b5010                                 // 0x00553798: jal 0x1b5010
    a0 = -2;                                                    // 0x0055379c: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x005537a0: jal 0x1b5040
    a0 = 0;                                                     // 0x005537a4: move $a0, $zero
    func_001b4fd0();  // 1b4fd0                                 // 0x005537a8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005537ac: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x005537b0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005537b4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005537b8: ori $a0, $v0, 0x8080
    func_005533e0();  // 5533e0                                 // 0x005537bc: jal 0x5533e0
    a0 = s0;                                                    // 0x005537c0: move $a0, $s0
    if (v0 == 0) goto label_0x553b14;                           // 0x005537c4: beqz $v0, 0x553b14
    a0 = 0x14;                                                  // 0x005537c8: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x005537cc: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005537d0: jal 0x1b5050
    a0 = 0x80806080;  // v0 | 0x6080                            // 0x005537d4: ori $a0, $v0, 0x6080
    func_001b4fd0();  // 1b4fd0                                 // 0x005537d8: jal 0x1b4fd0
    a0 = 0x20;                                                  // 0x005537dc: addiu $a0, $zero, 0x20
    a0 = 0x38;                                                  // 0x005537e0: addiu $a0, $zero, 0x38
    func_001b4ff0();  // 1b4ff0                                 // 0x005537e4: jal 0x1b4ff0
    a1 = 0x48;                                                  // 0x005537e8: addiu $a1, $zero, 0x48
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005537ec: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x005537f0: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005537f4: addu $v0, $v0, $s0
    s1 = *(int32_t*)((v0) + 0xbc);                              // 0x005537f8: lw $s1, 0xbc($v0)
    func_001c1ec0();  // 1c1ec0                                 // 0x005537fc: jal 0x1c1ec0
    a0 = s1;                                                    // 0x00553800: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x00553804: jal 0x1b5090
    a0 = v0;                                                    // 0x00553808: move $a0, $v0
    a0 = 0x57 << 16;                                            // 0x0055380c: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00553810: jal 0x1b5090
    a0 = 0x0056c360;  // a0 + -0x3ca0                           // 0x00553814: addiu $a0, $a0, -0x3ca0
    func_001b4fd0();  // 1b4fd0                                 // 0x00553818: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055381c: addiu $a0, $zero, 0x14
    func_001c1ec0();  // 1c1ec0                                 // 0x00553820: jal 0x1c1ec0
    a0 = s1;                                                    // 0x00553824: move $a0, $s1
    func_001b6150();  // 1b6150                                 // 0x00553828: jal 0x1b6150
    a0 = v0;                                                    // 0x0055382c: move $a0, $v0
    v0 = v0 << 4;                                               // 0x00553830: sll $v0, $v0, 4
    a1 = 0x50;                                                  // 0x00553834: addiu $a1, $zero, 0x50
    func_001b4ff0();  // 1b4ff0                                 // 0x00553838: jal 0x1b4ff0
    a0 = v0 + 0x42;                                             // 0x0055383c: addiu $a0, $v0, 0x42
    func_001c1ef0();  // 1c1ef0                                 // 0x00553840: jal 0x1c1ef0
    a0 = s1;                                                    // 0x00553844: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x00553848: jal 0x1b5090
    a0 = v0;                                                    // 0x0055384c: move $a0, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x00553850: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00553854: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x00553858: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055385c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00553860: ori $a0, $v0, 0x8080
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00553864: lb $v1, 9($s0)
    v0 = 3;                                                     // 0x00553868: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5539cc;                          // 0x0055386c: bne $v1, $v0, 0x5539cc
    a0 = 0x16;                                                  // 0x00553870: addiu $a0, $zero, 0x16
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553874: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00553878: lui $at, 1
    v0 = v0 << 2;                                               // 0x0055387c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00553880: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553884: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00553888: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0055388c: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00553890: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x00553894: lw $v0, -0x7c30($at)
    if (v0 != 0) goto label_0x5538d0;                           // 0x00553898: bnez $v0, 0x5538d0
    a0 = 0x14;                                                  // 0x0055389c: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x005538a0: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005538a4: addiu $a0, $zero, 0x14
    a0 = 0x90;                                                  // 0x005538a8: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x005538ac: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x005538b0: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x005538b4: jal 0x1c1dc0
    /* nop */                                                   // 0x005538b8: nop 
    func_001b5090();  // 1b5090                                 // 0x005538bc: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x005538c0: lw $a0, 0($v0)
    goto label_0x553b08;                                        // 0x005538c4: b 0x553b08
    /* nop */                                                   // 0x005538c8: nop 
    a0 = 0x14;                                                  // 0x005538cc: addiu $a0, $zero, 0x14
label_0x5538d0:
    func_001b4fd0();  // 1b4fd0                                 // 0x005538d0: jal 0x1b4fd0
    /* nop */                                                   // 0x005538d4: nop 
    at = 1 << 16;                                               // 0x005538d8: lui $at, 1
    at = s0 + at;                                               // 0x005538dc: addu $at, $s0, $at
    s1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005538e0: lw $s1, -0x7a8c($at)
    goto label_0x553948;                                        // 0x005538e4: b 0x553948
    s2 = 0x90;                                                  // 0x005538e8: addiu $s2, $zero, 0x90
    at = 1 << 16;                                               // 0x005538ec: lui $at, 1
label_0x5538f0:
    at = s0 + at;                                               // 0x005538f0: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x7a8c);                           // 0x005538f4: lw $v0, -0x7a8c($at)
    v0 = s1 - v0;                                               // 0x005538f8: subu $v0, $s1, $v0
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x005538fc: slti $at, $v0, 0xc
    if (at == 0) goto label_0x55397c;                           // 0x00553900: beqz $at, 0x55397c
    a0 = 0x1f4;                                                 // 0x00553904: addiu $a0, $zero, 0x1f4
    a0 = 0x90;                                                  // 0x00553908: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x0055390c: jal 0x1b4ff0
    a1 = s2;                                                    // 0x00553910: move $a1, $s2
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553914: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00553918: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x0055391c: addu $v0, $s0, $v0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553920: lw $a0, 0xbc($v0)
    v0 = a0 << 6;                                               // 0x00553924: sll $v0, $a0, 6
    v0 = s0 + v0;                                               // 0x00553928: addu $v0, $s0, $v0
    v0 = v0 + s1;                                               // 0x0055392c: addu $v0, $v0, $s1
    func_001c1ad0();  // 1c1ad0                                 // 0x00553930: jal 0x1c1ad0
    a1 = *(uint8_t*)((v0) + 0x7a84);                            // 0x00553934: lbu $a1, 0x7a84($v0)
    func_001b5090();  // 1b5090                                 // 0x00553938: jal 0x1b5090
    a0 = v0;                                                    // 0x0055393c: move $a0, $v0
    s2 = s2 + 0x14;                                             // 0x00553940: addiu $s2, $s2, 0x14
    s1 = s1 + 1;                                                // 0x00553944: addiu $s1, $s1, 1
label_0x553948:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553948: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x0055394c: lui $at, 1
    v0 = v0 << 2;                                               // 0x00553950: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00553954: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553958: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x0055395c: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00553960: addu $v0, $s0, $v0
    at = v0 + at;                                               // 0x00553964: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x00553968: lw $v0, -0x7c30($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x0055396c: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5538f0;                           // 0x00553970: bnez $v0, 0x5538f0
    at = 1 << 16;                                               // 0x00553974: lui $at, 1
    a0 = 0x1f4;                                                 // 0x00553978: addiu $a0, $zero, 0x1f4
label_0x55397c:
    func_001b4ff0();  // 1b4ff0                                 // 0x0055397c: jal 0x1b4ff0
    a1 = 0x6e;                                                  // 0x00553980: addiu $a1, $zero, 0x6e
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553984: lw $v0, 0x264($s0)
    a1 = 0x57 << 16;                                            // 0x00553988: lui $a1, 0x57
    at = 1 << 16;                                               // 0x0055398c: lui $at, 1
    a0 = sp + 0x50;                                             // 0x00553990: addiu $a0, $sp, 0x50
    v0 = v0 << 2;                                               // 0x00553994: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00553998: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x0055399c: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x005539a0: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005539a4: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x005539a8: addu $at, $v0, $at
    a2 = *(int32_t*)((at) + -0x7a88);                           // 0x005539ac: lw $a2, -0x7a88($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005539b0: jal 0x10a4d8
    a1 = 0x0056c368;  // a1 + -0x3c98                           // 0x005539b4: addiu $a1, $a1, -0x3c98
    func_001b5090();  // 1b5090                                 // 0x005539b8: jal 0x1b5090
    a0 = sp + 0x50;                                             // 0x005539bc: addiu $a0, $sp, 0x50
    goto label_0x553b08;                                        // 0x005539c0: b 0x553b08
    /* nop */                                                   // 0x005539c4: nop 
    a0 = 0x16;                                                  // 0x005539c8: addiu $a0, $zero, 0x16
label_0x5539cc:
    func_001b4fd0();  // 1b4fd0                                 // 0x005539cc: jal 0x1b4fd0
    /* nop */                                                   // 0x005539d0: nop 
    v0 = 0x8080 << 16;                                          // 0x005539d4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005539d8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005539dc: ori $a0, $v0, 0x8080
    a0 = 0x40;                                                  // 0x005539e0: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x005539e4: jal 0x1b4ff0
    a1 = 0x6c;                                                  // 0x005539e8: addiu $a1, $zero, 0x6c
    func_001c1dc0();  // 1c1dc0                                 // 0x005539ec: jal 0x1c1dc0
    /* nop */                                                   // 0x005539f0: nop 
    func_001b5090();  // 1b5090                                 // 0x005539f4: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 4);                                 // 0x005539f8: lw $a0, 4($v0)
    func_001b4fd0();  // 1b4fd0                                 // 0x005539fc: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00553a00: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553a04: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00553a08: lui $at, 1
    v1 = v1 << 2;                                               // 0x00553a0c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553a10: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00553a14: lw $v1, 0xbc($v1)
    v1 = v1 << 2;                                               // 0x00553a18: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553a1c: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00553a20: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00553a24: lw $v1, -0x53a4($at)
    if (v1 != 0) goto label_0x553a58;                           // 0x00553a28: bnez $v1, 0x553a58
    at = 1 << 16;                                               // 0x00553a2c: lui $at, 1
    a0 = 0x90;                                                  // 0x00553a30: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00553a34: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x00553a38: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x00553a3c: jal 0x1c1dc0
    /* nop */                                                   // 0x00553a40: nop 
    func_001b5090();  // 1b5090                                 // 0x00553a44: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 8);                                 // 0x00553a48: lw $a0, 8($v0)
    goto label_0x553b08;                                        // 0x00553a4c: b 0x553b08
    /* nop */                                                   // 0x00553a50: nop 
    at = 1 << 16;                                               // 0x00553a54: lui $at, 1
label_0x553a58:
    at = s0 + at;                                               // 0x00553a58: addu $at, $s0, $at
    s2 = *(int32_t*)((at) + -0x5318);                           // 0x00553a5c: lw $s2, -0x5318($at)
    goto label_0x553ad8;                                        // 0x00553a60: b 0x553ad8
    s1 = 0x90;                                                  // 0x00553a64: addiu $s1, $zero, 0x90
    at = 1 << 16;                                               // 0x00553a68: lui $at, 1
label_0x553a6c:
    at = s0 + at;                                               // 0x00553a6c: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x00553a70: lw $v1, -0x5318($at)
    v1 = s2 - v1;                                               // 0x00553a74: subu $v1, $s2, $v1
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x00553a78: slti $at, $v1, 0xc
    if (at == 0) goto label_0x553c0c;                           // 0x00553a7c: beqz $at, 0x553c0c
    /* nop */                                                   // 0x00553a80: nop 
    v1 = a1 << 4;                                               // 0x00553a84: sll $v1, $a1, 4
    a0 = s2 << 2;                                               // 0x00553a88: sll $a0, $s2, 2
    a1 = v1 - a1;                                               // 0x00553a8c: subu $a1, $v1, $a1
    at = 1 << 16;                                               // 0x00553a90: lui $at, 1
    a1 = a1 << 4;                                               // 0x00553a94: sll $a1, $a1, 4
    v1 = -1;                                                    // 0x00553a98: addiu $v1, $zero, -1
    a1 = s0 + a1;                                               // 0x00553a9c: addu $a1, $s0, $a1
    a0 = a1 + a0;                                               // 0x00553aa0: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x00553aa4: addu $at, $a0, $at
    s3 = *(int32_t*)((at) + -0x7474);                           // 0x00553aa8: lw $s3, -0x7474($at)
    if (s3 == v1) goto label_0x553c0c;                          // 0x00553aac: beq $s3, $v1, 0x553c0c
    /* nop */                                                   // 0x00553ab0: nop 
    a0 = 0x90;                                                  // 0x00553ab4: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00553ab8: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00553abc: move $a1, $s1
    func_001c1b20();  // 1c1b20                                 // 0x00553ac0: jal 0x1c1b20
    a0 = s3;                                                    // 0x00553ac4: move $a0, $s3
    func_001b5090();  // 1b5090                                 // 0x00553ac8: jal 0x1b5090
    a0 = v0;                                                    // 0x00553acc: move $a0, $v0
    s1 = s1 + 0x14;                                             // 0x00553ad0: addiu $s1, $s1, 0x14
    s2 = s2 + 1;                                                // 0x00553ad4: addiu $s2, $s2, 1
label_0x553ad8:
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553ad8: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00553adc: lui $at, 1
    v1 = v1 << 2;                                               // 0x00553ae0: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x00553ae4: addu $v1, $s0, $v1
    a1 = *(int32_t*)((v1) + 0xbc);                              // 0x00553ae8: lw $a1, 0xbc($v1)
    v1 = a1 << 2;                                               // 0x00553aec: sll $v1, $a1, 2
    v1 = s0 + v1;                                               // 0x00553af0: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00553af4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00553af8: lw $v1, -0x53a4($at)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x00553afc: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x553a6c;                           // 0x00553b00: bnez $v1, 0x553a6c
    at = 1 << 16;                                               // 0x00553b04: lui $at, 1
label_0x553b08:
    goto label_0x553c10;                                        // 0x00553b08: b 0x553c10
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00553b0c: ld $ra, 0x40($sp)
    a0 = 0x14;                                                  // 0x00553b10: addiu $a0, $zero, 0x14
label_0x553b14:
    func_001b4fd0();  // 1b4fd0                                 // 0x00553b14: jal 0x1b4fd0
    /* nop */                                                   // 0x00553b18: nop 
    a0 = 0x54;                                                  // 0x00553b1c: addiu $a0, $zero, 0x54
    func_001b4ff0();  // 1b4ff0                                 // 0x00553b20: jal 0x1b4ff0
    a1 = 0x12a;                                                 // 0x00553b24: addiu $a1, $zero, 0x12a
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553b28: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00553b2c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00553b30: addu $v0, $v0, $s0
    func_001c1a40();  // 1c1a40                                 // 0x00553b34: jal 0x1c1a40
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553b38: lw $a0, 0xbc($v0)
    s1 = v0;                                                    // 0x00553b3c: move $s1, $v0
    if (s1 == 0) goto label_0x553bd4;                           // 0x00553b40: beqz $s1, 0x553bd4
    a0 = 0;                                                     // 0x00553b44: move $a0, $zero
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00553b48: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00553b4c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00553b50: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00553b54: lw $v0, 0xbc($v0)
    if (v0 <= 0) goto label_0x553b78;                           // 0x00553b58: blez $v0, 0x553b78
    s2 = 1;                                                     // 0x00553b5c: addiu $s2, $zero, 1
    at = (v0 < 6) ? 1 : 0;                                      // 0x00553b60: slti $at, $v0, 6
    if (at == 0) goto label_0x553b74;                           // 0x00553b64: beqz $at, 0x553b74
    /* nop */                                                   // 0x00553b68: nop 
    goto label_0x553b78;                                        // 0x00553b6c: b 0x553b78
    s2 = 0;                                                     // 0x00553b70: move $s2, $zero
label_0x553b74:
    s2 = 1;                                                     // 0x00553b74: addiu $s2, $zero, 1
label_0x553b78:
    v0 = 0x57 << 16;                                            // 0x00553b78: lui $v0, 0x57
    v1 = s2 << 2;                                               // 0x00553b7c: sll $v1, $s2, 2
    v0 = 0x00569fc8;  // v0 + -0x6038                           // 0x00553b80: addiu $v0, $v0, -0x6038
    v0 = v0 + v1;                                               // 0x00553b84: addu $v0, $v0, $v1
    func_001b5050();  // 1b5050                                 // 0x00553b88: jal 0x1b5050
    a0 = *(int32_t*)(v0);                                       // 0x00553b8c: lw $a0, 0($v0)
    goto label_0x553bbc;                                        // 0x00553b90: b 0x553bbc
    v0 = *(int32_t*)(s1);                                       // 0x00553b94: lw $v0, 0($s1)
label_0x553b98:
    a0 = *(int32_t*)(s1);                                       // 0x00553b98: lw $a0, 0($s1)
    func_001b5090();  // 1b5090                                 // 0x00553b9c: jal 0x1b5090
    s1 = s1 + 4;                                                // 0x00553ba0: addiu $s1, $s1, 4
    if (s2 == 0) goto label_0x553bb8;                           // 0x00553ba4: beqz $s2, 0x553bb8
    /* nop */                                                   // 0x00553ba8: nop 
    at = 0x57 << 16;                                            // 0x00553bac: lui $at, 0x57
    func_001b5050();  // 1b5050                                 // 0x00553bb0: jal 0x1b5050
    a0 = g_00569fc8;  // Global at 0x00569fc8                   // 0x00553bb4: lw $a0, -0x6038($at)
label_0x553bb8:
    v0 = *(int32_t*)(s1);                                       // 0x00553bb8: lw $v0, 0($s1)
label_0x553bbc:
    if (v0 != 0) goto label_0x553b98;                           // 0x00553bbc: bnez $v0, 0x553b98
    /* nop */                                                   // 0x00553bc0: nop 
    v0 = 0x8080 << 16;                                          // 0x00553bc4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00553bc8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00553bcc: ori $a0, $v0, 0x8080
    a0 = 0;                                                     // 0x00553bd0: move $a0, $zero
label_0x553bd4:
    func_001b7a70();  // 1b7a70                                 // 0x00553bd4: jal 0x1b7a70
    /* nop */                                                   // 0x00553bd8: nop 
    if (v0 == 0) goto label_0x553c0c;                           // 0x00553bdc: beqz $v0, 0x553c0c
    /* nop */                                                   // 0x00553be0: nop 
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00553be4: lw $v1, 0x264($s0)
    v0 = 0x57 << 16;                                            // 0x00553be8: lui $v0, 0x57
    v0 = 0x00568c40;  // v0 + -0x73c0                           // 0x00553bec: addiu $v0, $v0, -0x73c0
    v1 = v1 << 2;                                               // 0x00553bf0: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00553bf4: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00553bf8: lw $v1, 0xbc($v1)
    v1 = v1 << 2;                                               // 0x00553bfc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00553c00: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x00553c04: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x00553c08: lw $a0, 0($v0)
label_0x553c0c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00553c0c: ld $ra, 0x40($sp)
label_0x553c10:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553c10: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553c14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553c18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553c1c: lq $s0, 0($sp)
    return;                                                     // 0x00553c20: jr $ra
    sp = sp + 0xb0;                                             // 0x00553c24: addiu $sp, $sp, 0xb0
}