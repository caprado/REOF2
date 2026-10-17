void func_005cc360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cc360: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cc364: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cc368: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc36c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cc370: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x005cc374: lbu $a0, 1($a1)
    at = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x005cc378: sltiu $at, $a0, 7
    if (at == 0) goto label_0x5cc7bc;                           // 0x005cc37c: beqz $at, 0x5cc7bc
    s0 = a1;                                                    // 0x005cc380: move $s0, $a1
    v1 = 0x60 << 16;                                            // 0x005cc384: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005cc388: sll $v0, $a0, 2
    v1 = 0x005fd030;  // v1 + -0x2fd0                           // 0x005cc38c: addiu $v1, $v1, -0x2fd0
    v0 = v0 + v1;                                               // 0x005cc390: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc394: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc398: jr $v0
    /* nop */                                                   // 0x005cc39c: nop 
label_0x5cc3a0:
    v1 = a0 + 1;                                                // 0x005cc3a0: addiu $v1, $a0, 1
    v0 = 1;                                                     // 0x005cc3a4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cc3a8: sb $v1, 1($s0)
    a0 = 0x3c;                                                  // 0x005cc3ac: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s1) + 0x43c) = v0;                             // 0x005cc3b0: sb $v0, 0x43c($s1)
    v1 = 0x10;                                                  // 0x005cc3b4: addiu $v1, $zero, 0x10
    *(uint16_t*)((s0) + 4) = v1;                                // 0x005cc3b8: sh $v1, 4($s0)
    v0 = 0x60 << 16;                                            // 0x005cc3bc: lui $v0, 0x60
    a2 = *(int16_t*)((s0) + 0xc);                               // 0x005cc3c0: lh $a2, 0xc($s0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc3c4: addiu $v0, $v0, -0x2c80
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc3c8: lh $v1, 0xa($s0)
    a1 = s1 + 0x43c;                                            // 0x005cc3cc: addiu $a1, $s1, 0x43c
    a2 = a2 + v1;                                               // 0x005cc3d0: addu $a2, $a2, $v1
    v1 = a2 << 1;                                               // 0x005cc3d4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005cc3d8: addu $v1, $v1, $a2
    v1 = v1 << 4;                                               // 0x005cc3dc: sll $v1, $v1, 4
    func_005502d0();  // 5502d0                                 // 0x005cc3e0: jal 0x5502d0
    a2 = v0 + v1;                                               // 0x005cc3e4: addu $a2, $v0, $v1
    a0 = s1 + 0xeb2;                                            // 0x005cc3e8: addiu $a0, $s1, 0xeb2
    a1 = 0;                                                     // 0x005cc3ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cc3f0: jal 0x107c70
    a2 = 0x9d;                                                  // 0x005cc3f4: addiu $a2, $zero, 0x9d
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005cc3f8: lh $a1, 0xc($s0)
    v0 = 0x60 << 16;                                            // 0x005cc3fc: lui $v0, 0x60
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc400: lh $v1, 0xa($s0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc404: addiu $v0, $v0, -0x2c80
    a0 = s1 + 0xeb3;                                            // 0x005cc408: addiu $a0, $s1, 0xeb3
    a2 = 8;                                                     // 0x005cc40c: addiu $a2, $zero, 8
    a1 = a1 + v1;                                               // 0x005cc410: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005cc414: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005cc418: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005cc41c: sll $v1, $v1, 4
    func_0010b2a0();  // 10b2a0                                 // 0x005cc420: jal 0x10b2a0
    a1 = v0 + v1;                                               // 0x005cc424: addu $a1, $v0, $v1
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005cc428: lh $a1, 0xc($s0)
    v0 = 0x60 << 16;                                            // 0x005cc42c: lui $v0, 0x60
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc430: lh $v1, 0xa($s0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc434: addiu $v0, $v0, -0x2c80
    a0 = s1 + 0xebb;                                            // 0x005cc438: addiu $a0, $s1, 0xebb
    a2 = 0x10;                                                  // 0x005cc43c: addiu $a2, $zero, 0x10
    a1 = a1 + v1;                                               // 0x005cc440: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005cc444: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005cc448: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005cc44c: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005cc450: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005cc454: jal 0x10b2a0
    a1 = v0 + 8;                                                // 0x005cc458: addiu $a1, $v0, 8
    goto label_0x5cc7c0;                                        // 0x005cc45c: b 0x5cc7c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cc460: ld $ra, 0x20($sp)
label_0x5cc464:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc464: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cc468: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc46c: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cc470: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cc474: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cc7bc;                            // 0x005cc478: bgtz $v0, 0x5cc7bc
    /* nop */                                                   // 0x005cc47c: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cc480: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cc484: addiu $v0, $v0, 1
    goto label_0x5cc7bc;                                        // 0x005cc488: b 0x5cc7bc
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cc48c: sb $v0, 1($s0)
label_0x5cc490:
    func_00548240();  // 548240                                 // 0x005cc490: jal 0x548240
    /* nop */                                                   // 0x005cc494: nop 
    if (v0 == 0) goto label_0x5cc4d0;                           // 0x005cc498: beqz $v0, 0x5cc4d0
    a0 = 2;                                                     // 0x005cc49c: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cc4a0: jal 0x1b8010
    /* nop */                                                   // 0x005cc4a4: nop 
    v1 = 1;                                                     // 0x005cc4a8: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x005cc4ac: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 0x45a) = v1;                             // 0x005cc4b0: sb $v1, 0x45a($s1)
    a0 = 0x3c;                                                  // 0x005cc4b4: addiu $a0, $zero, 0x3c
    *(uint8_t*)(s0) = v1;                                       // 0x005cc4b8: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc4bc: sb $zero, 1($s0)
    func_00550570();  // 550570                                 // 0x005cc4c0: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc4c4: sh $v0, 4($s0)
    goto label_0x5cc7bc;                                        // 0x005cc4c8: b 0x5cc7bc
    /* nop */                                                   // 0x005cc4cc: nop 
label_0x5cc4d0:
    func_00548200();  // 548200                                 // 0x005cc4d0: jal 0x548200
    /* nop */                                                   // 0x005cc4d4: nop 
    if (v0 == 0) goto label_0x5cc508;                           // 0x005cc4d8: beqz $v0, 0x5cc508
    a0 = s1 + 0x43c;                                            // 0x005cc4dc: addiu $a0, $s1, 0x43c
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cc4e0: lbu $v1, 1($s0)
    a0 = 1;                                                     // 0x005cc4e4: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005cc4e8: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005cc4ec: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cc4f0: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005cc4f4: sb $a0, 0x43f($s1)
    func_001b8010();  // 1b8010                                 // 0x005cc4f8: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc4fc: sh $v0, 4($s0)
    goto label_0x5cc7bc;                                        // 0x005cc500: b 0x5cc7bc
    /* nop */                                                   // 0x005cc504: nop 
label_0x5cc508:
    a1 = 1;                                                     // 0x005cc508: addiu $a1, $zero, 1
    func_00547ad0();  // 547ad0                                 // 0x005cc50c: jal 0x547ad0
    a2 = 3;                                                     // 0x005cc510: addiu $a2, $zero, 3
    goto label_0x5cc7bc;                                        // 0x005cc514: b 0x5cc7bc
    /* nop */                                                   // 0x005cc518: nop 
label_0x5cc51c:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc51c: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cc520: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc524: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc528: lh $v0, 4($s0)
    if (v0 >= 0) goto label_0x5cc7bc;                           // 0x005cc52c: bgez $v0, 0x5cc7bc
    v0 = 6;                                                     // 0x005cc530: addiu $v0, $zero, 6
    a0 = 0x3c;                                                  // 0x005cc534: addiu $a0, $zero, 0x3c
    func_00550570();  // 550570                                 // 0x005cc538: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc53c: sh $v0, 4($s0)
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cc540: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5cc558;                           // 0x005cc544: bnez $v0, 0x5cc558
    v0 = 6;                                                     // 0x005cc548: addiu $v0, $zero, 6
    v0 = 4;                                                     // 0x005cc54c: addiu $v0, $zero, 4
    goto label_0x5cc7bc;                                        // 0x005cc550: b 0x5cc7bc
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cc554: sb $v0, 1($s0)
label_0x5cc558:
    v1 = 2;                                                     // 0x005cc558: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cc55c: sb $v0, 1($s0)
    v0 = 1;                                                     // 0x005cc560: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005cc564: sb $v1, 2($s0)
    goto label_0x5cc7bc;                                        // 0x005cc568: b 0x5cc7bc
    *(uint8_t*)((s1) + 0x45a) = v0;                             // 0x005cc56c: sb $v0, 0x45a($s1)
label_0x5cc570:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x005cc570: lh $a0, 0xc($s0)
    a2 = 0x60 << 16;                                            // 0x005cc574: lui $a2, 0x60
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc578: lh $v1, 0xa($s0)
    v0 = 0x32;                                                  // 0x005cc57c: addiu $v0, $zero, 0x32
    a2 = 0x005fd380;  // a2 + -0x2c80                           // 0x005cc580: addiu $a2, $a2, -0x2c80
    a0 = a0 + v1;                                               // 0x005cc584: addu $a0, $a0, $v1
    a1 = a0 + 1;                                                // 0x005cc588: addiu $a1, $a0, 1
    v1 = a0 << 1;                                               // 0x005cc58c: sll $v1, $a0, 1
    a0 = v1 + a0;                                               // 0x005cc590: addu $a0, $v1, $a0
    v1 = v0 - a1;                                               // 0x005cc594: subu $v1, $v0, $a1
    a0 = a0 << 4;                                               // 0x005cc598: sll $a0, $a0, 4
    v0 = a1 << 1;                                               // 0x005cc59c: sll $v0, $a1, 1
    a0 = a2 + a0;                                               // 0x005cc5a0: addu $a0, $a2, $a0
    v0 = v0 + a1;                                               // 0x005cc5a4: addu $v0, $v0, $a1
    a1 = v0 << 4;                                               // 0x005cc5a8: sll $a1, $v0, 4
    v0 = v1 << 1;                                               // 0x005cc5ac: sll $v0, $v1, 1
    a1 = a2 + a1;                                               // 0x005cc5b0: addu $a1, $a2, $a1
    v0 = v0 + v1;                                               // 0x005cc5b4: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x005cc5b8: jal 0x107ab8
    a2 = v0 << 4;                                               // 0x005cc5bc: sll $a2, $v0, 4
    a0 = 0x60 << 16;                                            // 0x005cc5c0: lui $a0, 0x60
    a1 = 0;                                                     // 0x005cc5c4: move $a1, $zero
    a0 = 0x005fdcb0;  // a0 + -0x2350                           // 0x005cc5c8: addiu $a0, $a0, -0x2350
    func_00107c70();  // 107c70                                 // 0x005cc5cc: jal 0x107c70
    a2 = 0x30;                                                  // 0x005cc5d0: addiu $a2, $zero, 0x30
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cc5d4: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cc5d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cc5dc: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cc5e0: sb $zero, 2($s0)
    func_00546180();  // 546180                                 // 0x005cc5e4: jal 0x546180
    *(uint8_t*)((s1) + 0x45a) = 0;                              // 0x005cc5e8: sb $zero, 0x45a($s1)
    goto label_0x5cc7bc;                                        // 0x005cc5ec: b 0x5cc7bc
    /* nop */                                                   // 0x005cc5f0: nop 
label_0x5cc5f4:
    func_00591ef0();  // 591ef0                                 // 0x005cc5f4: jal 0x591ef0
    /* nop */                                                   // 0x005cc5f8: nop 
    if (v0 == 0) goto label_0x5cc7bc;                           // 0x005cc5fc: beqz $v0, 0x5cc7bc
    /* nop */                                                   // 0x005cc600: nop 
    if (v0 >= 0) goto label_0x5cc640;                           // 0x005cc604: bgez $v0, 0x5cc640
    /* nop */                                                   // 0x005cc608: nop 
    v0 = 0xa;                                                   // 0x005cc60c: addiu $v0, $zero, 0xa
    func_005461c0();  // 5461c0                                 // 0x005cc610: jal 0x5461c0
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cc614: sb $v0, 2($s0)
    v0 = 1;                                                     // 0x005cc618: addiu $v0, $zero, 1
    a0 = 0x60 << 16;                                            // 0x005cc61c: lui $a0, 0x60
    *(uint8_t*)(s0) = v0;                                       // 0x005cc620: sb $v0, 0($s0)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cc624: addiu $a0, $a0, -0x2c80
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc628: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cc62c: sb $zero, 2($s0)
    func_005cba20();  // 5cba20                                 // 0x005cc630: jal 0x5cba20
    *(uint8_t*)((s1) + 0x45a) = v0;                             // 0x005cc634: sb $v0, 0x45a($s1)
    goto label_0x5cc7bc;                                        // 0x005cc638: b 0x5cc7bc
    /* nop */                                                   // 0x005cc63c: nop 
label_0x5cc640:
    v0 = 3;                                                     // 0x005cc640: addiu $v0, $zero, 3
    func_005461a0();  // 5461a0                                 // 0x005cc644: jal 0x5461a0
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cc648: sb $v0, 2($s0)
    v1 = 6;                                                     // 0x005cc64c: addiu $v1, $zero, 6
    a0 = 0x60 << 16;                                            // 0x005cc650: lui $a0, 0x60
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cc654: sb $v1, 1($s0)
    v0 = 1;                                                     // 0x005cc658: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cc65c: sb $zero, 2($s0)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cc660: addiu $a0, $a0, -0x2c80
    func_005cba20();  // 5cba20                                 // 0x005cc664: jal 0x5cba20
    *(uint8_t*)((s1) + 0x45a) = v0;                             // 0x005cc668: sb $v0, 0x45a($s1)
    goto label_0x5cc7bc;                                        // 0x005cc66c: b 0x5cc7bc
    /* nop */                                                   // 0x005cc670: nop 
label_0x5cc674:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005cc674: lbu $a0, 2($s0)
    v0 = 2;                                                     // 0x005cc678: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5cc798;                          // 0x005cc67c: beq $a0, $v0, 0x5cc798
    v1 = 1;                                                     // 0x005cc680: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5cc758;                          // 0x005cc684: beq $a0, $v1, 0x5cc758
    /* nop */                                                   // 0x005cc688: nop 
    if (a0 == 0) goto label_0x5cc69c;                           // 0x005cc68c: beqz $a0, 0x5cc69c
    v0 = a0 + 1;                                                // 0x005cc690: addiu $v0, $a0, 1
    goto label_0x5cc7bc;                                        // 0x005cc694: b 0x5cc7bc
    /* nop */                                                   // 0x005cc698: nop 
label_0x5cc69c:
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cc69c: sb $v0, 2($s0)
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005cc6a0: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005cc6a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005cc6a8: sh $v0, 8($s0)
    a1 = *(int16_t*)((s0) + 8);                                 // 0x005cc6ac: lh $a1, 8($s0)
    v0 = (int64_t)a1 << 0x38;                                   // 0x005cc6b0: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cc6b4: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x5cc6d4;                            // 0x005cc6b8: bgtz $v0, 0x5cc6d4
    /* nop */                                                   // 0x005cc6bc: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005cc6c0: sh $zero, 8($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005cc6c4: sh $zero, 0xc($s0)
    *(uint16_t*)((s0) + 0xa) = 0;                               // 0x005cc6c8: sh $zero, 0xa($s0)
    goto label_0x5cc740;                                        // 0x005cc6cc: b 0x5cc740
    *(uint8_t*)((s1) + 0x443) = v1;                             // 0x005cc6d0: sb $v1, 0x443($s1)
label_0x5cc6d4:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005cc6d4: lh $v1, 0xc($s0)
    a0 = *(int16_t*)((s0) + 0xa);                               // 0x005cc6d8: lh $a0, 0xa($s0)
    v0 = v1 << 3;                                               // 0x005cc6dc: sll $v0, $v1, 3
    a0 = a0 + v0;                                               // 0x005cc6e0: addu $a0, $a0, $v0
    at = (a0 < 8) ? 1 : 0;                                      // 0x005cc6e4: slti $at, $a0, 8
    if (at == 0) goto label_0x5cc714;                           // 0x005cc6e8: beqz $at, 0x5cc714
    v0 = (int64_t)a1 << 0x30;                                   // 0x005cc6ec: dsll32 $v0, $a1, 0x10
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005cc6f0: sh $zero, 0xc($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005cc6f4: lh $v1, 8($s0)
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005cc6f8: lh $v0, 0xa($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc6fc: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x5cc744;                           // 0x005cc700: bnez $v0, 0x5cc744
    v0 = 0x4c;                                                  // 0x005cc704: addiu $v0, $zero, 0x4c
    v0 = v1 + -1;                                               // 0x005cc708: addiu $v0, $v1, -1
    goto label_0x5cc740;                                        // 0x005cc70c: b 0x5cc740
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x005cc710: sh $v0, 0xa($s0)
label_0x5cc714:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cc714: dsra32 $v0, $v0, 0x10
    v0 = v0 + -8;                                               // 0x005cc718: addiu $v0, $v0, -8
    at = (v0 < a0) ? 1 : 0;                                     // 0x005cc71c: slt $at, $v0, $a0
    if (at == 0) goto label_0x5cc740;                           // 0x005cc720: beqz $at, 0x5cc740
    /* nop */                                                   // 0x005cc724: nop 
    v0 = v1 + -1;                                               // 0x005cc728: addiu $v0, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005cc72c: sh $v0, 0xc($s0)
    v0 = *(int8_t*)((s0) + 0xc);                                // 0x005cc730: lb $v0, 0xc($s0)
    if (v0 >= 0) goto label_0x5cc740;                           // 0x005cc734: bgez $v0, 0x5cc740
    /* nop */                                                   // 0x005cc738: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005cc73c: sh $zero, 0xc($s0)
label_0x5cc740:
    v0 = 0x4c;                                                  // 0x005cc740: addiu $v0, $zero, 0x4c
label_0x5cc744:
    a0 = -0x7d;                                                 // 0x005cc744: addiu $a0, $zero, -0x7d
    func_00550180();  // 550180                                 // 0x005cc748: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc74c: sh $v0, 4($s0)
    goto label_0x5cc7bc;                                        // 0x005cc750: b 0x5cc7bc
    /* nop */                                                   // 0x005cc754: nop 
label_0x5cc758:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc758: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cc75c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc760: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cc764: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cc768: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cc7bc;                            // 0x005cc76c: bgtz $v0, 0x5cc7bc
    /* nop */                                                   // 0x005cc770: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005cc774: lbu $v1, 2($s0)
    v0 = 6;                                                     // 0x005cc778: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005cc77c: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005cc780: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005cc784: sb $v1, 2($s0)
    func_00550570();  // 550570                                 // 0x005cc788: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc78c: sh $v0, 4($s0)
    goto label_0x5cc7bc;                                        // 0x005cc790: b 0x5cc7bc
    /* nop */                                                   // 0x005cc794: nop 
label_0x5cc798:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc798: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cc79c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc7a0: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cc7a4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cc7a8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cc7bc;                            // 0x005cc7ac: bgtz $v0, 0x5cc7bc
    v0 = 1;                                                     // 0x005cc7b0: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cc7b4: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc7b8: sb $zero, 1($s0)
label_0x5cc7bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cc7bc: ld $ra, 0x20($sp)
label_0x5cc7c0:
    v0 = -1;                                                    // 0x005cc7c0: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cc7c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc7c8: lq $s0, 0($sp)
    return;                                                     // 0x005cc7cc: jr $ra
    sp = sp + 0x30;                                             // 0x005cc7d0: addiu $sp, $sp, 0x30
}