void func_006fb410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fb410: addiu $sp, $sp, -0x60
    v0 = 0x75 << 16;                                            // 0x006fb414: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fb418: sd $ra, 0x40($sp)
    at = 0x49 << 16;                                            // 0x006fb41c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006fb420: sq $s3, 0x30($sp)
    v0 = 0x0074ef00;  // v0 + -0x1100                           // 0x006fb424: addiu $v0, $v0, -0x1100
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fb428: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fb42c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fb430: sq $s1, 0x10($sp)
    a0 = 0x48 << 16;                                            // 0x006fb434: lui $a0, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x006fb438: sq $s0, 0($sp)
    v1 = sp + 0x50;                                             // 0x006fb43c: addiu $v1, $sp, 0x50
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb440: lbu $a2, 0x12bd($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006fb444: addiu $a0, $a0, -0x42d0
    v0 = *(vec128_t*)(v0);                                      // 0x006fb448: lq $v0, 0($v0)
    a1 = a2 << 4;                                               // 0x006fb44c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fb450: addu $a1, $a1, $a2
    *(vec128_t*)(v1) = v0;                                      // 0x006fb454: sq $v0, 0($v1)
    v0 = a1 << 8;                                               // 0x006fb458: sll $v0, $a1, 8
    func_0058eb60();  // 58eb60                                 // 0x006fb45c: jal 0x58eb60
    s2 = a0 + v0;                                               // 0x006fb460: addu $s2, $a0, $v0
    if (v0 == 0) goto label_0x6fb480;                           // 0x006fb464: beqz $v0, 0x6fb480
    v1 = 3;                                                     // 0x006fb468: addiu $v1, $zero, 3
    a0 = 5;                                                     // 0x006fb46c: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x006fb470: addiu $v1, $zero, 1
    *(uint8_t*)((s3) + 4) = a0;                                 // 0x006fb474: sb $a0, 4($s3)
    goto label_0x6fb488;                                        // 0x006fb478: b 0x6fb488
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006fb47c: sh $v1, 0xc($s3)
label_0x6fb480:
    at = 0x49 << 16;                                            // 0x006fb480: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fb484: sb $v1, 0x1359($at)
label_0x6fb488:
    a1 = *(int8_t*)((s3) + 4);                                  // 0x006fb488: lb $a1, 4($s3)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006fb48c: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6fb794;                           // 0x006fb490: beqz $at, 0x6fb794
    a0 = 0x75 << 16;                                            // 0x006fb494: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006fb498: sll $v1, $a1, 2
    a0 = 0x007556d0;  // a0 + 0x56d0                            // 0x006fb49c: addiu $a0, $a0, 0x56d0
    v1 = v1 + a0;                                               // 0x006fb4a0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006fb4a4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006fb4a8: jr $v1
    /* nop */                                                   // 0x006fb4ac: nop 
label_0x6fb4b0:
    goto label_0x6fb51c;                                        // 0x006fb4b0: b 0x6fb51c
    s1 = 0;                                                     // 0x006fb4b4: move $s1, $zero
label_0x6fb4b8:
    v1 = *(int32_t*)((s3) + 0x64);                              // 0x006fb4b8: lw $v1, 0x64($s3)
    a0 = 0x49 << 16;                                            // 0x006fb4bc: lui $a0, 0x49
    v0 = 1;                                                     // 0x006fb4c0: addiu $v0, $zero, 1
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x006fb4c4: addiu $a0, $a0, -0x190
    v1 = v1 + s0;                                               // 0x006fb4c8: addu $v1, $v1, $s0
    a1 = (unsigned)v1 >> 5;                                     // 0x006fb4cc: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006fb4d0: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x006fb4d4: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x006fb4d8: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x006fb4dc: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + 0x180);                             // 0x006fb4e0: lw $v0, 0x180($v0)
    v0 = v0 & v1;                                               // 0x006fb4e4: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6fb518;                           // 0x006fb4e8: bnez $v0, 0x6fb518
    v0 = s1 + 1;                                                // 0x006fb4ec: addiu $v0, $s1, 1
    v0 = s1 & 0xffff;                                           // 0x006fb4f0: andi $v0, $s1, 0xffff
    v0 = v0 << 2;                                               // 0x006fb4f4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006fb4f8: addu $v0, $v0, $sp
    a1 = *(uint16_t*)((v0) + 0x50);                             // 0x006fb4fc: lhu $a1, 0x50($v0)
    func_006fd230();  // 6fd230                                 // 0x006fb500: jal 0x6fd230
    a0 = s2;                                                    // 0x006fb504: move $a0, $s2
    v1 = 1;                                                     // 0x006fb508: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6fb530;                          // 0x006fb50c: beq $v0, $v1, 0x6fb530
    at = (s0 < 4) ? 1 : 0;                                      // 0x006fb510: slti $at, $s0, 4
    v0 = s1 + 1;                                                // 0x006fb514: addiu $v0, $s1, 1
label_0x6fb518:
    s1 = v0 & 0xffff;                                           // 0x006fb518: andi $s1, $v0, 0xffff
label_0x6fb51c:
    s0 = s1 & 0xffff;                                           // 0x006fb51c: andi $s0, $s1, 0xffff
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006fb520: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6fb4b8;                           // 0x006fb524: bnez $v0, 0x6fb4b8
    /* nop */                                                   // 0x006fb528: nop 
    at = (s0 < 4) ? 1 : 0;                                      // 0x006fb52c: slti $at, $s0, 4
label_0x6fb530:
    if (at == 0) goto label_0x6fb5ac;                           // 0x006fb530: beqz $at, 0x6fb5ac
    v1 = 5;                                                     // 0x006fb534: addiu $v1, $zero, 5
    a0 = *(int8_t*)((s3) + 4);                                  // 0x006fb538: lb $a0, 4($s3)
    v0 = 0x48 << 16;                                            // 0x006fb53c: lui $v0, 0x48
    v1 = 0x3c;                                                  // 0x006fb540: addiu $v1, $zero, 0x3c
    at = 0x49 << 16;                                            // 0x006fb544: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb548: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fb54c: addiu $a1, $zero, 5
    a0 = a0 + 1;                                                // 0x006fb550: addiu $a0, $a0, 1
    *(uint8_t*)((s3) + 4) = a0;                                 // 0x006fb554: sb $a0, 4($s3)
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006fb558: sh $v1, 0xc($s3)
    *(uint16_t*)((s3) + 0xe) = s1;                              // 0x006fb55c: sh $s1, 0xe($s3)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb560: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006fb564: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb568: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb56c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb570: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb574: addu $a0, $v0, $v1
    v1 = 2;                                                     // 0x006fb578: addiu $v1, $zero, 2
    v0 = 0xff;                                                  // 0x006fb57c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xad4) = v1;                             // 0x006fb580: sb $v1, 0xad4($s2)
    v1 = *(int32_t*)((s3) + 0x68);                              // 0x006fb584: lw $v1, 0x68($s3)
    if (v1 == v0) goto label_0x6fb598;                          // 0x006fb588: beq $v1, $v0, 0x6fb598
    a0 = v1 & 0xff;                                             // 0x006fb58c: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006fb590: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006fb594: ori $a1, $zero, 0xffff
label_0x6fb598:
    a0 = *(uint16_t*)((s3) + 0x6c);                             // 0x006fb598: lhu $a0, 0x6c($s3)
    func_005430e0();  // 5430e0                                 // 0x006fb59c: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb5a0: addiu $a1, $zero, 0x3c
    goto label_0x6fb798;                                        // 0x006fb5a4: b 0x6fb798
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb5a8: ld $ra, 0x40($sp)
label_0x6fb5ac:
    v0 = 1;                                                     // 0x006fb5ac: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x006fb5b0: sb $v1, 4($s3)
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x006fb5b4: sh $v0, 0xc($s3)
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006fb5b8: lbu $v0, 0xbb0($s2)
    if (v0 != v1) goto label_0x6fb5d8;                          // 0x006fb5bc: bne $v0, $v1, 0x6fb5d8
    a0 = 0x18;                                                  // 0x006fb5c0: addiu $a0, $zero, 0x18
    a0 = 0x1a;                                                  // 0x006fb5c4: addiu $a0, $zero, 0x1a
    func_005430e0();  // 5430e0                                 // 0x006fb5c8: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb5cc: addiu $a1, $zero, 0x3c
    goto label_0x6fb794;                                        // 0x006fb5d0: b 0x6fb794
    /* nop */                                                   // 0x006fb5d4: nop 
label_0x6fb5d8:
    func_005430e0();  // 5430e0                                 // 0x006fb5d8: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb5dc: addiu $a1, $zero, 0x3c
    goto label_0x6fb794;                                        // 0x006fb5e0: b 0x6fb794
    /* nop */                                                   // 0x006fb5e4: nop 
label_0x6fb5e8:
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x006fb5e8: lh $v1, 0xc($s3)
    v1 = v1 + -1;                                               // 0x006fb5ec: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006fb5f0: sh $v1, 0xc($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fb5f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fb5f8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fb794;                            // 0x006fb5fc: bgtz $v1, 0x6fb794
    /* nop */                                                   // 0x006fb600: nop 
    v0 = *(int8_t*)((s3) + 4);                                  // 0x006fb604: lb $v0, 4($s3)
    a1 = 1;                                                     // 0x006fb608: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x006fb60c: move $a0, $s3
    v0 = v0 + 1;                                                // 0x006fb610: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006fb614: sb $v0, 4($s3)
    func_005792d0();  // 5792d0                                 // 0x006fb618: jal 0x5792d0
    *(uint16_t*)((s3) + 0xc) = a1;                              // 0x006fb61c: sh $a1, 0xc($s3)
    v0 = *(int32_t*)((s3) + 0x6c);                              // 0x006fb620: lw $v0, 0x6c($s3)
    a1 = 1;                                                     // 0x006fb624: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fb628: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fb62c: addiu $a0, $v0, 1
    goto label_0x6fb794;                                        // 0x006fb630: b 0x6fb794
    /* nop */                                                   // 0x006fb634: nop 
label_0x6fb638:
    a0 = s3;                                                    // 0x006fb638: move $a0, $s3
    a1 = 3;                                                     // 0x006fb63c: addiu $a1, $zero, 3
    func_00579330();  // 579330                                 // 0x006fb640: jal 0x579330
    a2 = 5;                                                     // 0x006fb644: addiu $a2, $zero, 5
    v0 = *(int32_t*)((s3) + 0x6c);                              // 0x006fb648: lw $v0, 0x6c($s3)
    a1 = 1;                                                     // 0x006fb64c: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fb650: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fb654: addiu $a0, $v0, 1
    goto label_0x6fb794;                                        // 0x006fb658: b 0x6fb794
    /* nop */                                                   // 0x006fb65c: nop 
label_0x6fb660:
    v0 = a1 + 1;                                                // 0x006fb660: addiu $v0, $a1, 1
    a1 = 0x3c;                                                  // 0x006fb664: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006fb668: sb $v0, 4($s3)
    *(uint16_t*)((s3) + 0xc) = a1;                              // 0x006fb66c: sh $a1, 0xc($s3)
    v0 = *(int32_t*)((s3) + 0x6c);                              // 0x006fb670: lw $v0, 0x6c($s3)
    v0 = v0 + 2;                                                // 0x006fb674: addiu $v0, $v0, 2
    func_005430e0();  // 5430e0                                 // 0x006fb678: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fb67c: andi $a0, $v0, 0xffff
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x006fb680: lh $v1, 0xe($s3)
    a1 = 1;                                                     // 0x006fb684: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x64);                              // 0x006fb688: lw $v0, 0x64($s3)
    func_005433f0();  // 5433f0                                 // 0x006fb68c: jal 0x5433f0
    a0 = v0 + v1;                                               // 0x006fb690: addu $a0, $v0, $v1
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x006fb694: lh $v1, 0xe($s3)
    a1 = 1;                                                     // 0x006fb698: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x70);                              // 0x006fb69c: lw $v0, 0x70($s3)
    a2 = *(uint8_t*)((s3) + 0x100);                             // 0x006fb6a0: lbu $a2, 0x100($s3)
    func_00543620();  // 543620                                 // 0x006fb6a4: jal 0x543620
    a0 = v0 + v1;                                               // 0x006fb6a8: addu $a0, $v0, $v1
    v0 = *(int32_t*)((s3) + 0x70);                              // 0x006fb6ac: lw $v0, 0x70($s3)
    a1 = 1;                                                     // 0x006fb6b0: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s3) + 0x100);                             // 0x006fb6b4: lbu $a2, 0x100($s3)
    func_00543620();  // 543620                                 // 0x006fb6b8: jal 0x543620
    a0 = v0 + 4;                                                // 0x006fb6bc: addiu $a0, $v0, 4
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x006fb6c0: lh $v0, 0xe($s3)
    v0 = v0 << 2;                                               // 0x006fb6c4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006fb6c8: addu $v0, $v0, $sp
    a1 = *(uint16_t*)((v0) + 0x50);                             // 0x006fb6cc: lhu $a1, 0x50($v0)
    func_005890f0();  // 5890f0                                 // 0x006fb6d0: jal 0x5890f0
    a0 = s2;                                                    // 0x006fb6d4: move $a0, $s2
label_0x6fb6d8:
    a0 = *(int8_t*)((s3) + 4);                                  // 0x006fb6d8: lb $a0, 4($s3)
    v1 = 1;                                                     // 0x006fb6dc: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x006fb6e0: addiu $a0, $a0, 1
    *(uint8_t*)((s3) + 4) = a0;                                 // 0x006fb6e4: sb $a0, 4($s3)
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006fb6e8: sh $v1, 0xc($s3)
label_0x6fb6ec:
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x006fb6ec: lh $v1, 0xc($s3)
    v1 = v1 + -1;                                               // 0x006fb6f0: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006fb6f4: sh $v1, 0xc($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fb6f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fb6fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fb794;                            // 0x006fb700: bgtz $v1, 0x6fb794
    /* nop */                                                   // 0x006fb704: nop 
    a0 = *(int32_t*)((s3) + 0x60);                              // 0x006fb708: lw $a0, 0x60($s3)
    a2 = *(uint8_t*)((s3) + 0x100);                             // 0x006fb70c: lbu $a2, 0x100($s3)
    func_00543620();  // 543620                                 // 0x006fb710: jal 0x543620
    a1 = 0;                                                     // 0x006fb714: move $a1, $zero
    a0 = *(int32_t*)((s3) + 0x68);                              // 0x006fb718: lw $a0, 0x68($s3)
    v0 = 0xff;                                                  // 0x006fb71c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6fb764;                          // 0x006fb720: beq $a0, $v0, 0x6fb764
    /* nop */                                                   // 0x006fb724: nop 
    at = 0x3b << 16;                                            // 0x006fb728: lui $at, 0x3b
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fb72c: lbu $v1, 0x31d5($at)
    if (v1 != a0) goto label_0x6fb764;                          // 0x006fb730: bne $v1, $a0, 0x6fb764
    /* nop */                                                   // 0x006fb734: nop 
    v0 = v1 << 4;                                               // 0x006fb738: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fb73c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fb740: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fb744: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fb748: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fb74c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fb750: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fb754: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fb758: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fb75c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fb760: sb $zero, 0($v0)
label_0x6fb764:
    at = 0x49 << 16;                                            // 0x006fb764: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fb768: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb76c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb770: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fb774: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fb778: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb77c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb780: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb784: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb788: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fb78c: jal 0x58e1a0
    a0 = s3;                                                    // 0x006fb790: move $a0, $s3
label_0x6fb794:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb794: ld $ra, 0x40($sp)
label_0x6fb798:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006fb798: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fb79c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fb7a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fb7a4: lq $s0, 0($sp)
    return;                                                     // 0x006fb7a8: jr $ra
    sp = sp + 0x60;                                             // 0x006fb7ac: addiu $sp, $sp, 0x60
}