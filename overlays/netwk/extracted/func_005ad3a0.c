void func_005ad3a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ad3a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005ad3a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ad3a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ad3ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ad3b0: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x976);                              // 0x005ad3b4: lb $v0, 0x976($a0)
    if (v0 == 0) goto label_0x5ad3cc;                           // 0x005ad3b8: beqz $v0, 0x5ad3cc
    s2 = a0;                                                    // 0x005ad3bc: move $s2, $a0
    s1 = 5;                                                     // 0x005ad3c0: addiu $s1, $zero, 5
    goto label_0x5ad3d4;                                        // 0x005ad3c4: b 0x5ad3d4
    s0 = 3;                                                     // 0x005ad3c8: addiu $s0, $zero, 3
label_0x5ad3cc:
    s1 = 4;                                                     // 0x005ad3cc: addiu $s1, $zero, 4
    s0 = 2;                                                     // 0x005ad3d0: addiu $s0, $zero, 2
label_0x5ad3d4:
    v0 = *(int8_t*)((s2) + 0x11);                               // 0x005ad3d4: lb $v0, 0x11($s2)
    if (v0 == 0) goto label_0x5ad3f4;                           // 0x005ad3d8: beqz $v0, 0x5ad3f4
    a1 = s0 & 0xff;                                             // 0x005ad3dc: andi $a1, $s0, 0xff
    a0 = s2 + 0x8ff;                                            // 0x005ad3e0: addiu $a0, $s2, 0x8ff
    func_005477b0();  // 5477b0                                 // 0x005ad3e4: jal 0x5477b0
    a2 = 3;                                                     // 0x005ad3e8: addiu $a2, $zero, 3
    goto label_0x5ad598;                                        // 0x005ad3ec: b 0x5ad598
    v0 = *(int8_t*)((s2) + 0x976);                              // 0x005ad3f0: lb $v0, 0x976($s2)
label_0x5ad3f4:
    v1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad3f4: lb $v1, 0x8ff($s2)
    if (v1 < 0) goto label_0x5ad47c;                            // 0x005ad3f8: bltz $v1, 0x5ad47c
    v0 = s0 + 1;                                                // 0x005ad3fc: addiu $v0, $s0, 1
    at = (v1 < s0) ? 1 : 0;                                     // 0x005ad400: slt $at, $v1, $s0
    if (at == 0) goto label_0x5ad47c;                           // 0x005ad404: beqz $at, 0x5ad47c
    /* nop */                                                   // 0x005ad408: nop 
    v0 = 4 << 16;                                               // 0x005ad40c: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005ad410: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005ad414: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5ad44c;                           // 0x005ad418: beqz $v0, 0x5ad44c
    /* nop */                                                   // 0x005ad41c: nop 
    v0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad420: lb $v0, 0x8ff($s2)
    if (v0 > 0) goto label_0x5ad434;                            // 0x005ad424: bgtz $v0, 0x5ad434
    /* nop */                                                   // 0x005ad428: nop 
    goto label_0x5ad594;                                        // 0x005ad42c: b 0x5ad594
    *(uint8_t*)((s2) + 0x8ff) = 0;                              // 0x005ad430: sb $zero, 0x8ff($s2)
label_0x5ad434:
    v0 = v0 + -1;                                               // 0x005ad434: addiu $v0, $v0, -1
    a0 = 0;                                                     // 0x005ad438: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005ad43c: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad440: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad444: b 0x5ad594
    /* nop */                                                   // 0x005ad448: nop 
label_0x5ad44c:
    v0 = 8 << 16;                                               // 0x005ad44c: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005ad450: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005ad454: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5ad594;                           // 0x005ad458: beqz $v0, 0x5ad594
    /* nop */                                                   // 0x005ad45c: nop 
    v0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad460: lb $v0, 0x8ff($s2)
    a0 = 0;                                                     // 0x005ad464: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005ad468: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005ad46c: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad470: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad474: b 0x5ad594
    /* nop */                                                   // 0x005ad478: nop 
label_0x5ad47c:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005ad47c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ad500;                           // 0x005ad480: bnez $v0, 0x5ad500
    at = (s1 < v1) ? 1 : 0;                                     // 0x005ad484: slt $at, $s1, $v1
    if (at != 0) goto label_0x5ad504;                           // 0x005ad488: bnez $at, 0x5ad504
    v0 = 4 << 16;                                               // 0x005ad48c: lui $v0, 4
    v0 = 1 << 16;                                               // 0x005ad490: lui $v0, 1
    func_00548290();  // 548290                                 // 0x005ad494: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x005ad498: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x5ad4d0;                           // 0x005ad49c: beqz $v0, 0x5ad4d0
    /* nop */                                                   // 0x005ad4a0: nop 
    v1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad4a4: lb $v1, 0x8ff($s2)
    v0 = (v1 < s1) ? 1 : 0;                                     // 0x005ad4a8: slt $v0, $v1, $s1
    if (v0 != 0) goto label_0x5ad4bc;                           // 0x005ad4ac: bnez $v0, 0x5ad4bc
    v0 = v1 + 1;                                                // 0x005ad4b0: addiu $v0, $v1, 1
    goto label_0x5ad594;                                        // 0x005ad4b4: b 0x5ad594
    *(uint8_t*)((s2) + 0x8ff) = s1;                             // 0x005ad4b8: sb $s1, 0x8ff($s2)
label_0x5ad4bc:
    a0 = 0;                                                     // 0x005ad4bc: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005ad4c0: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad4c4: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad4c8: b 0x5ad594
    /* nop */                                                   // 0x005ad4cc: nop 
label_0x5ad4d0:
    v0 = 2 << 16;                                               // 0x005ad4d0: lui $v0, 2
    func_00548290();  // 548290                                 // 0x005ad4d4: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x005ad4d8: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x5ad594;                           // 0x005ad4dc: beqz $v0, 0x5ad594
    /* nop */                                                   // 0x005ad4e0: nop 
    v0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad4e4: lb $v0, 0x8ff($s2)
    a0 = 0;                                                     // 0x005ad4e8: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005ad4ec: addiu $v0, $v0, -1
    func_001b8010();  // 1b8010                                 // 0x005ad4f0: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad4f4: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad4f8: b 0x5ad594
    /* nop */                                                   // 0x005ad4fc: nop 
label_0x5ad500:
    v0 = 4 << 16;                                               // 0x005ad500: lui $v0, 4
label_0x5ad504:
    func_00548290();  // 548290                                 // 0x005ad504: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005ad508: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5ad530;                           // 0x005ad50c: beqz $v0, 0x5ad530
    /* nop */                                                   // 0x005ad510: nop 
    v0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad514: lb $v0, 0x8ff($s2)
    a0 = 0;                                                     // 0x005ad518: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005ad51c: addiu $v0, $v0, -1
    func_001b8010();  // 1b8010                                 // 0x005ad520: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad524: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad528: b 0x5ad594
    /* nop */                                                   // 0x005ad52c: nop 
label_0x5ad530:
    v0 = 8 << 16;                                               // 0x005ad530: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005ad534: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005ad538: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5ad54c;                           // 0x005ad53c: beqz $v0, 0x5ad54c
    /* nop */                                                   // 0x005ad540: nop 
    goto label_0x5ad594;                                        // 0x005ad544: b 0x5ad594
    *(uint8_t*)((s2) + 0x8ff) = s0;                             // 0x005ad548: sb $s0, 0x8ff($s2)
label_0x5ad54c:
    v0 = 1 << 16;                                               // 0x005ad54c: lui $v0, 1
    func_00548290();  // 548290                                 // 0x005ad550: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x005ad554: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x5ad57c;                           // 0x005ad558: beqz $v0, 0x5ad57c
    /* nop */                                                   // 0x005ad55c: nop 
    v0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad560: lb $v0, 0x8ff($s2)
    a0 = 0;                                                     // 0x005ad564: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005ad568: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005ad56c: jal 0x1b8010
    *(uint8_t*)((s2) + 0x8ff) = v0;                             // 0x005ad570: sb $v0, 0x8ff($s2)
    goto label_0x5ad594;                                        // 0x005ad574: b 0x5ad594
    /* nop */                                                   // 0x005ad578: nop 
label_0x5ad57c:
    v0 = 2 << 16;                                               // 0x005ad57c: lui $v0, 2
    func_00548290();  // 548290                                 // 0x005ad580: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x005ad584: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x5ad594;                           // 0x005ad588: beqz $v0, 0x5ad594
    /* nop */                                                   // 0x005ad58c: nop 
    *(uint8_t*)((s2) + 0x8ff) = s0;                             // 0x005ad590: sb $s0, 0x8ff($s2)
label_0x5ad594:
    v0 = *(int8_t*)((s2) + 0x976);                              // 0x005ad594: lb $v0, 0x976($s2)
label_0x5ad598:
    if (v0 == 0) goto label_0x5ad70c;                           // 0x005ad598: beqz $v0, 0x5ad70c
    a0 = 0x20;                                                  // 0x005ad59c: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005ad5a0: jal 0x548290
    a0 = 0x20;                                                  // 0x005ad5a4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5ad6d4;                           // 0x005ad5a8: beqz $v0, 0x5ad6d4
    a0 = 0x10;                                                  // 0x005ad5ac: addiu $a0, $zero, 0x10
    a1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad5b0: lb $a1, 0x8ff($s2)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005ad5b4: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5ad6c0;                           // 0x005ad5b8: beqz $at, 0x5ad6c0
    a0 = 1;                                                     // 0x005ad5bc: addiu $a0, $zero, 1
    a0 = 0x60 << 16;                                            // 0x005ad5c0: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005ad5c4: sll $v1, $a1, 2
    a0 = 0x005f9010;  // a0 + -0x6ff0                           // 0x005ad5c8: addiu $a0, $a0, -0x6ff0
    v1 = v1 + a0;                                               // 0x005ad5cc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ad5d0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ad5d4: jr $v1
    /* nop */                                                   // 0x005ad5d8: nop 
label_0x5ad5dc:
    func_00544be0();  // 544be0                                 // 0x005ad5dc: jal 0x544be0
    a0 = 2;                                                     // 0x005ad5e0: addiu $a0, $zero, 2
    a1 = v0 + -1;                                               // 0x005ad5e4: addiu $a1, $v0, -1
    v1 = 0x15c;                                                 // 0x005ad5e8: addiu $v1, $zero, 0x15c
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005ad5ec: mult $v1, $a1, $v1
    v0 = 0x63 << 16;                                            // 0x005ad5f0: lui $v0, 0x63
    v0 = 0x00628daa;  // v0 + -0x7256                           // 0x005ad5f4: addiu $v0, $v0, -0x7256
    a0 = *(uint16_t*)((s2) + 0x456);                            // 0x005ad5f8: lhu $a0, 0x456($s2)
    v0 = v0 + v1;                                               // 0x005ad5fc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x005ad600: lhu $v0, 0($v0)
    at = (a0 < v0) ? 1 : 0;                                     // 0x005ad604: slt $at, $a0, $v0
    if (at == 0) goto label_0x5ad620;                           // 0x005ad608: beqz $at, 0x5ad620
    v1 = 4;                                                     // 0x005ad60c: addiu $v1, $zero, 4
    func_001b8010();  // 1b8010                                 // 0x005ad610: jal 0x1b8010
    a0 = 5;                                                     // 0x005ad614: addiu $a0, $zero, 5
    goto label_0x5ad844;                                        // 0x005ad618: b 0x5ad844
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ad61c: ld $ra, 0x30($sp)
label_0x5ad620:
    v0 = 1;                                                     // 0x005ad620: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x10) = v1;                              // 0x005ad624: sb $v1, 0x10($s2)
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad628: sb $zero, 0x98a($s2)
    *(uint8_t*)((s2) + 0x454) = 0;                              // 0x005ad62c: sb $zero, 0x454($s2)
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad630: sb $zero, 0x98a($s2)
    goto label_0x5ad6bc;                                        // 0x005ad634: b 0x5ad6bc
    *(uint8_t*)((s2) + 0x443) = v0;                             // 0x005ad638: sb $v0, 0x443($s2)
label_0x5ad63c:
    v0 = *(int8_t*)((s2) + 0x10);                               // 0x005ad63c: lb $v0, 0x10($s2)
    v0 = v0 + 1;                                                // 0x005ad640: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x10) = v0;                              // 0x005ad644: sb $v0, 0x10($s2)
    *(uint8_t*)((s2) + 0x454) = 0;                              // 0x005ad648: sb $zero, 0x454($s2)
    goto label_0x5ad6bc;                                        // 0x005ad64c: b 0x5ad6bc
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad650: sb $zero, 0x98a($s2)
label_0x5ad654:
    goto label_0x5ad840;                                        // 0x005ad654: b 0x5ad840
    /* nop */                                                   // 0x005ad658: nop 
label_0x5ad65c:
    *(uint8_t*)((s2) + 0x10) = 0;                               // 0x005ad65c: sb $zero, 0x10($s2)
    v0 = 0x3a8;                                                 // 0x005ad660: addiu $v0, $zero, 0x3a8
    v1 = *(int8_t*)((s2) + 0x11);                               // 0x005ad664: lb $v1, 0x11($s2)
    v1 = v1 ^ 1;                                                // 0x005ad668: xori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x11) = v1;                              // 0x005ad66c: sb $v1, 0x11($s2)
    v1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad670: lb $v1, 0x8ff($s2)
    *(uint8_t*)((s2) + 0x901) = v1;                             // 0x005ad674: sb $v1, 0x901($s2)
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad678: sb $zero, 0x98a($s2)
    v1 = *(int8_t*)((s2) + 0x900);                              // 0x005ad67c: lb $v1, 0x900($s2)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ad680: mult $v0, $v1, $v0
    v0 = v0 + s2;                                               // 0x005ad684: addu $v0, $v0, $s2
    v0 = *(int8_t*)((v0) + 0x2e6c);                             // 0x005ad688: lb $v0, 0x2e6c($v0)
    if (v0 != 0) goto label_0x5ad6bc;                           // 0x005ad68c: bnez $v0, 0x5ad6bc
    /* nop */                                                   // 0x005ad690: nop 
    goto label_0x5ad6bc;                                        // 0x005ad694: b 0x5ad6bc
    *(uint8_t*)((s2) + 0x44c) = 0;                              // 0x005ad698: sb $zero, 0x44c($s2)
label_0x5ad69c:
    *(uint8_t*)((s2) + 0x901) = a1;                             // 0x005ad69c: sb $a1, 0x901($s2)
    func_005ccf30();  // 5ccf30                                 // 0x005ad6a0: jal 0x5ccf30
    a0 = s2;                                                    // 0x005ad6a4: move $a0, $s2
    goto label_0x5ad6bc;                                        // 0x005ad6a8: b 0x5ad6bc
    /* nop */                                                   // 0x005ad6ac: nop 
label_0x5ad6b0:
    *(uint8_t*)((s2) + 0x901) = a1;                             // 0x005ad6b0: sb $a1, 0x901($s2)
    func_005a4160();  // 5a4160                                 // 0x005ad6b4: jal 0x5a4160
    a0 = s2;                                                    // 0x005ad6b8: move $a0, $s2
label_0x5ad6bc:
    a0 = 1;                                                     // 0x005ad6bc: addiu $a0, $zero, 1
label_0x5ad6c0:
    func_001b8010();  // 1b8010                                 // 0x005ad6c0: jal 0x1b8010
    /* nop */                                                   // 0x005ad6c4: nop 
    v1 = 1;                                                     // 0x005ad6c8: addiu $v1, $zero, 1
    goto label_0x5ad840;                                        // 0x005ad6cc: b 0x5ad840
    *(uint16_t*)((s2) + 0x16) = v1;                             // 0x005ad6d0: sh $v1, 0x16($s2)
label_0x5ad6d4:
    func_00548290();  // 548290                                 // 0x005ad6d4: jal 0x548290
    /* nop */                                                   // 0x005ad6d8: nop 
    if (v0 == 0) goto label_0x5ad840;                           // 0x005ad6dc: beqz $v0, 0x5ad840
    /* nop */                                                   // 0x005ad6e0: nop 
    v1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad6e4: lb $v1, 0x8ff($s2)
    a0 = 2;                                                     // 0x005ad6e8: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x5ad840;                          // 0x005ad6ec: beq $v1, $a0, 0x5ad840
    /* nop */                                                   // 0x005ad6f0: nop 
    func_001b8010();  // 1b8010                                 // 0x005ad6f4: jal 0x1b8010
    /* nop */                                                   // 0x005ad6f8: nop 
    v1 = 2;                                                     // 0x005ad6fc: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x8ff) = v1;                             // 0x005ad700: sb $v1, 0x8ff($s2)
    goto label_0x5ad840;                                        // 0x005ad704: b 0x5ad840
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad708: sb $zero, 0x98a($s2)
label_0x5ad70c:
    func_00548290();  // 548290                                 // 0x005ad70c: jal 0x548290
    /* nop */                                                   // 0x005ad710: nop 
    if (v0 == 0) goto label_0x5ad80c;                           // 0x005ad714: beqz $v0, 0x5ad80c
    a0 = 0x10;                                                  // 0x005ad718: addiu $a0, $zero, 0x10
    a1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad71c: lb $a1, 0x8ff($s2)
    v1 = 4;                                                     // 0x005ad720: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5ad7f0;                          // 0x005ad724: beq $a1, $v1, 0x5ad7f0
    v1 = 3;                                                     // 0x005ad728: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5ad7d4;                          // 0x005ad72c: beq $a1, $v1, 0x5ad7d4
    /* nop */                                                   // 0x005ad730: nop 
    v1 = 2;                                                     // 0x005ad734: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ad78c;                          // 0x005ad738: beq $a1, $v1, 0x5ad78c
    a0 = 1;                                                     // 0x005ad73c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5ad768;                          // 0x005ad740: beq $a1, $a0, 0x5ad768
    /* nop */                                                   // 0x005ad744: nop 
    if (a1 == 0) goto label_0x5ad758;                           // 0x005ad748: beqz $a1, 0x5ad758
    a0 = 5;                                                     // 0x005ad74c: addiu $a0, $zero, 5
    goto label_0x5ad840;                                        // 0x005ad750: b 0x5ad840
    /* nop */                                                   // 0x005ad754: nop 
label_0x5ad758:
    func_001b8010();  // 1b8010                                 // 0x005ad758: jal 0x1b8010
    /* nop */                                                   // 0x005ad75c: nop 
    goto label_0x5ad840;                                        // 0x005ad760: b 0x5ad840
    /* nop */                                                   // 0x005ad764: nop 
label_0x5ad768:
    v0 = *(int8_t*)((s2) + 0x10);                               // 0x005ad768: lb $v0, 0x10($s2)
    v0 = v0 + 1;                                                // 0x005ad76c: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x10) = v0;                              // 0x005ad770: sb $v0, 0x10($s2)
    func_001b8010();  // 1b8010                                 // 0x005ad774: jal 0x1b8010
    *(uint8_t*)((s2) + 0x454) = 0;                              // 0x005ad778: sb $zero, 0x454($s2)
    v1 = 1;                                                     // 0x005ad77c: addiu $v1, $zero, 1
    *(uint16_t*)((s2) + 0x16) = v1;                             // 0x005ad780: sh $v1, 0x16($s2)
    goto label_0x5ad840;                                        // 0x005ad784: b 0x5ad840
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad788: sb $zero, 0x98a($s2)
label_0x5ad78c:
    *(uint8_t*)((s2) + 0x10) = 0;                               // 0x005ad78c: sb $zero, 0x10($s2)
    v0 = 0x3a8;                                                 // 0x005ad790: addiu $v0, $zero, 0x3a8
    v1 = *(int8_t*)((s2) + 0x11);                               // 0x005ad794: lb $v1, 0x11($s2)
    v1 = v1 ^ 1;                                                // 0x005ad798: xori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x11) = v1;                              // 0x005ad79c: sb $v1, 0x11($s2)
    v1 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad7a0: lb $v1, 0x8ff($s2)
    *(uint8_t*)((s2) + 0x901) = v1;                             // 0x005ad7a4: sb $v1, 0x901($s2)
    v1 = *(int8_t*)((s2) + 0x900);                              // 0x005ad7a8: lb $v1, 0x900($s2)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ad7ac: mult $v0, $v1, $v0
    v0 = v0 + s2;                                               // 0x005ad7b0: addu $v0, $v0, $s2
    v0 = *(int8_t*)((v0) + 0x2e6c);                             // 0x005ad7b4: lb $v0, 0x2e6c($v0)
    if (v0 != 0) goto label_0x5ad7c4;                           // 0x005ad7b8: bnez $v0, 0x5ad7c4
    a0 = 1;                                                     // 0x005ad7bc: addiu $a0, $zero, 1
    *(uint8_t*)((s2) + 0x44c) = 0;                              // 0x005ad7c0: sb $zero, 0x44c($s2)
label_0x5ad7c4:
    func_001b8010();  // 1b8010                                 // 0x005ad7c4: jal 0x1b8010
    /* nop */                                                   // 0x005ad7c8: nop 
    goto label_0x5ad840;                                        // 0x005ad7cc: b 0x5ad840
    /* nop */                                                   // 0x005ad7d0: nop 
label_0x5ad7d4:
    *(uint8_t*)((s2) + 0x901) = a1;                             // 0x005ad7d4: sb $a1, 0x901($s2)
    func_005ccf30();  // 5ccf30                                 // 0x005ad7d8: jal 0x5ccf30
    a0 = s2;                                                    // 0x005ad7dc: move $a0, $s2
    func_001b8010();  // 1b8010                                 // 0x005ad7e0: jal 0x1b8010
    a0 = 1;                                                     // 0x005ad7e4: addiu $a0, $zero, 1
    goto label_0x5ad840;                                        // 0x005ad7e8: b 0x5ad840
    /* nop */                                                   // 0x005ad7ec: nop 
label_0x5ad7f0:
    *(uint8_t*)((s2) + 0x901) = a1;                             // 0x005ad7f0: sb $a1, 0x901($s2)
    func_005a4160();  // 5a4160                                 // 0x005ad7f4: jal 0x5a4160
    a0 = s2;                                                    // 0x005ad7f8: move $a0, $s2
    func_001b8010();  // 1b8010                                 // 0x005ad7fc: jal 0x1b8010
    a0 = 1;                                                     // 0x005ad800: addiu $a0, $zero, 1
    goto label_0x5ad840;                                        // 0x005ad804: b 0x5ad840
    /* nop */                                                   // 0x005ad808: nop 
label_0x5ad80c:
    func_00548290();  // 548290                                 // 0x005ad80c: jal 0x548290
    /* nop */                                                   // 0x005ad810: nop 
    if (v0 == 0) goto label_0x5ad840;                           // 0x005ad814: beqz $v0, 0x5ad840
    /* nop */                                                   // 0x005ad818: nop 
    a0 = *(int8_t*)((s2) + 0x8ff);                              // 0x005ad81c: lb $a0, 0x8ff($s2)
    v1 = 1;                                                     // 0x005ad820: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ad840;                          // 0x005ad824: beq $a0, $v1, 0x5ad840
    a0 = 2;                                                     // 0x005ad828: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005ad82c: jal 0x1b8010
    /* nop */                                                   // 0x005ad830: nop 
    v1 = 1;                                                     // 0x005ad834: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x8ff) = v1;                             // 0x005ad838: sb $v1, 0x8ff($s2)
    *(uint8_t*)((s2) + 0x98a) = 0;                              // 0x005ad83c: sb $zero, 0x98a($s2)
label_0x5ad840:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ad840: ld $ra, 0x30($sp)
label_0x5ad844:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ad844: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ad848: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ad84c: lq $s0, 0($sp)
    return;                                                     // 0x005ad850: jr $ra
    sp = sp + 0x40;                                             // 0x005ad854: addiu $sp, $sp, 0x40
}