void func_005a9440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a9440: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a9444: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a9448: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a944c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a9450: move $s1, $a0
    func_005a9840();  // 5a9840                                 // 0x005a9454: jal 0x5a9840
    s0 = a1;                                                    // 0x005a9458: move $s0, $a1
    if (v0 == 0) goto label_0x5a94a0;                           // 0x005a945c: beqz $v0, 0x5a94a0
    /* nop */                                                   // 0x005a9460: nop 
    a0 = 4;                                                     // 0x005a9464: addiu $a0, $zero, 4
    v1 = 1;                                                     // 0x005a9468: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xf) = a0;                               // 0x005a946c: sb $a0, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a9470: sb $zero, 0x10($s1)
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a9474: sb $zero, 0x11($s1)
    *(uint8_t*)((s1) + 0x45a) = v1;                             // 0x005a9478: sb $v1, 0x45a($s1)
    v1 = *(int8_t*)((s1) + 0x98e);                              // 0x005a947c: lb $v1, 0x98e($s1)
    if (v1 != 0) goto label_0x5a9820;                           // 0x005a9480: bnez $v1, 0x5a9820
    /* nop */                                                   // 0x005a9484: nop 
    func_0034e2f0();  // 34e2f0                                 // 0x005a9488: jal 0x34e2f0
    /* nop */                                                   // 0x005a948c: nop 
    func_00549b30();  // 549b30                                 // 0x005a9490: jal 0x549b30
    a0 = 3;                                                     // 0x005a9494: addiu $a0, $zero, 3
    goto label_0x5a9824;                                        // 0x005a9498: b 0x5a9824
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a949c: ld $ra, 0x20($sp)
label_0x5a94a0:
    v1 = *(int8_t*)((s1) + 0x11);                               // 0x005a94a0: lb $v1, 0x11($s1)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005a94a4: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5a9820;                           // 0x005a94a8: beqz $at, 0x5a9820
    /* nop */                                                   // 0x005a94ac: nop 
    a0 = 0x60 << 16;                                            // 0x005a94b0: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005a94b4: sll $v1, $v1, 2
    a0 = 0x005f8f20;  // a0 + -0x70e0                           // 0x005a94b8: addiu $a0, $a0, -0x70e0
    v1 = v1 + a0;                                               // 0x005a94bc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a94c0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a94c4: jr $v1
    /* nop */                                                   // 0x005a94c8: nop 
label_0x5a94cc:
    v0 = 1;                                                     // 0x005a94cc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x43c) = v0;                             // 0x005a94d0: sb $v0, 0x43c($s1)
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005a94d4: sb $zero, 0x43f($s1)
    v0 = *(int8_t*)((s1) + 0x11);                               // 0x005a94d8: lb $v0, 0x11($s1)
    v0 = v0 + 1;                                                // 0x005a94dc: addiu $v0, $v0, 1
    if (s0 == 0) goto label_0x5a94fc;                           // 0x005a94e0: beqz $s0, 0x5a94fc
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x005a94e4: sb $v0, 0x11($s1)
    a1 = s1 + 0x43c;                                            // 0x005a94e8: addiu $a1, $s1, 0x43c
    func_00550230();  // 550230                                 // 0x005a94ec: jal 0x550230
    a0 = -0x55;                                                 // 0x005a94f0: addiu $a0, $zero, -0x55
    goto label_0x5a9820;                                        // 0x005a94f4: b 0x5a9820
    /* nop */                                                   // 0x005a94f8: nop 
label_0x5a94fc:
    a1 = s1 + 0x43c;                                            // 0x005a94fc: addiu $a1, $s1, 0x43c
    func_00550230();  // 550230                                 // 0x005a9500: jal 0x550230
    a0 = -0x54;                                                 // 0x005a9504: addiu $a0, $zero, -0x54
    goto label_0x5a9820;                                        // 0x005a9508: b 0x5a9820
    /* nop */                                                   // 0x005a950c: nop 
label_0x5a9510:
    v0 = 4 << 16;                                               // 0x005a9510: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005a9514: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a9518: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x5a9558;                           // 0x005a951c: bnez $v0, 0x5a9558
    /* nop */                                                   // 0x005a9520: nop 
    at = 0x63 << 16;                                            // 0x005a9524: lui $at, 0x63
    v1 = 0x50;                                                  // 0x005a9528: addiu $v1, $zero, 0x50
    a0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005a952c: lbu $a0, -0x2756($at)
    if (a0 == v1) goto label_0x5a9558;                          // 0x005a9530: beq $a0, $v1, 0x5a9558
    /* nop */                                                   // 0x005a9534: nop 
    v1 = 0x2b;                                                  // 0x005a9538: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x5a9574;                          // 0x005a953c: bne $a0, $v1, 0x5a9574
    /* nop */                                                   // 0x005a9540: nop 
    at = 0x63 << 16;                                            // 0x005a9544: lui $at, 0x63
    v1 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x005a9548: lbu $v1, -0x2755($at)
    v1 = v1 & 0x22;                                             // 0x005a954c: andi $v1, $v1, 0x22
    if (v1 == 0) goto label_0x5a9574;                           // 0x005a9550: beqz $v1, 0x5a9574
    /* nop */                                                   // 0x005a9554: nop 
label_0x5a9558:
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x005a9558: lb $v1, 0x43c($s1)
    if (v1 == 0) goto label_0x5a956c;                           // 0x005a955c: beqz $v1, 0x5a956c
    /* nop */                                                   // 0x005a9560: nop 
    func_001b8010();  // 1b8010                                 // 0x005a9564: jal 0x1b8010
    a0 = 0;                                                     // 0x005a9568: move $a0, $zero
label_0x5a956c:
    goto label_0x5a9820;                                        // 0x005a956c: b 0x5a9820
    *(uint8_t*)((s1) + 0x43c) = 0;                              // 0x005a9570: sb $zero, 0x43c($s1)
label_0x5a9574:
    v0 = 8 << 16;                                               // 0x005a9574: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a9578: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a957c: ori $a0, $v0, 8
    if (v0 != 0) goto label_0x5a95a8;                           // 0x005a9580: bnez $v0, 0x5a95a8
    /* nop */                                                   // 0x005a9584: nop 
    at = 0x63 << 16;                                            // 0x005a9588: lui $at, 0x63
    v1 = 0x4f;                                                  // 0x005a958c: addiu $v1, $zero, 0x4f
    a0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005a9590: lbu $a0, -0x2756($at)
    if (a0 == v1) goto label_0x5a95a8;                          // 0x005a9594: beq $a0, $v1, 0x5a95a8
    /* nop */                                                   // 0x005a9598: nop 
    v1 = 0x2b;                                                  // 0x005a959c: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x5a95c8;                          // 0x005a95a0: bne $a0, $v1, 0x5a95c8
    /* nop */                                                   // 0x005a95a4: nop 
label_0x5a95a8:
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x005a95a8: lb $v1, 0x43c($s1)
    if (v1 != 0) goto label_0x5a95c0;                           // 0x005a95ac: bnez $v1, 0x5a95c0
    v1 = 1;                                                     // 0x005a95b0: addiu $v1, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005a95b4: jal 0x1b8010
    a0 = 0;                                                     // 0x005a95b8: move $a0, $zero
    v1 = 1;                                                     // 0x005a95bc: addiu $v1, $zero, 1
label_0x5a95c0:
    goto label_0x5a9820;                                        // 0x005a95c0: b 0x5a9820
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005a95c4: sb $v1, 0x43c($s1)
label_0x5a95c8:
    func_00548200();  // 548200                                 // 0x005a95c8: jal 0x548200
    /* nop */                                                   // 0x005a95cc: nop 
    if (v0 == 0) goto label_0x5a9634;                           // 0x005a95d0: beqz $v0, 0x5a9634
    /* nop */                                                   // 0x005a95d4: nop 
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005a95d8: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5a960c;                           // 0x005a95dc: bnez $v0, 0x5a960c
    v0 = 1;                                                     // 0x005a95e0: addiu $v0, $zero, 1
    a0 = *(int8_t*)((s1) + 0x11);                               // 0x005a95e4: lb $a0, 0x11($s1)
    v1 = 1;                                                     // 0x005a95e8: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x005a95ec: addiu $v0, $zero, 8
    a0 = a0 + 1;                                                // 0x005a95f0: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x11) = a0;                              // 0x005a95f4: sb $a0, 0x11($s1)
    *(uint8_t*)((s1) + 0x43f) = v1;                             // 0x005a95f8: sb $v1, 0x43f($s1)
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x005a95fc: sh $v0, 0x16($s1)
    goto label_0x5a9624;                                        // 0x005a9600: b 0x5a9624
    *(uint8_t*)((s1) + 0x45a) = 0;                              // 0x005a9604: sb $zero, 0x45a($s1)
    v0 = 1;                                                     // 0x005a9608: addiu $v0, $zero, 1
label_0x5a960c:
    a0 = 0x4c;                                                  // 0x005a960c: addiu $a0, $zero, 0x4c
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005a9610: sb $v0, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a9614: sb $zero, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a9618: sb $zero, 0x10($s1)
    func_00550570();  // 550570                                 // 0x005a961c: jal 0x550570
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a9620: sb $zero, 0x11($s1)
label_0x5a9624:
    func_001b8010();  // 1b8010                                 // 0x005a9624: jal 0x1b8010
    a0 = 1;                                                     // 0x005a9628: addiu $a0, $zero, 1
    goto label_0x5a9820;                                        // 0x005a962c: b 0x5a9820
    /* nop */                                                   // 0x005a9630: nop 
label_0x5a9634:
    func_00548240();  // 548240                                 // 0x005a9634: jal 0x548240
    /* nop */                                                   // 0x005a9638: nop 
    if (v0 == 0) goto label_0x5a9820;                           // 0x005a963c: beqz $v0, 0x5a9820
    /* nop */                                                   // 0x005a9640: nop 
    v0 = 1;                                                     // 0x005a9644: addiu $v0, $zero, 1
    a0 = 2;                                                     // 0x005a9648: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005a964c: sb $v0, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a9650: sb $zero, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a9654: sb $zero, 0x10($s1)
    func_001b8010();  // 1b8010                                 // 0x005a9658: jal 0x1b8010
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a965c: sb $zero, 0x11($s1)
    func_00550570();  // 550570                                 // 0x005a9660: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a9664: addiu $a0, $zero, 0x4c
    goto label_0x5a9820;                                        // 0x005a9668: b 0x5a9820
    /* nop */                                                   // 0x005a966c: nop 
label_0x5a9670:
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005a9670: lh $v1, 0x16($s1)
    v1 = v1 + -1;                                               // 0x005a9674: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a9678: sh $v1, 0x16($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a967c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9680: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9820;                           // 0x005a9684: bgez $v1, 0x5a9820
    /* nop */                                                   // 0x005a9688: nop 
    v0 = *(int8_t*)((s1) + 0x11);                               // 0x005a968c: lb $v0, 0x11($s1)
    a0 = 0x4c;                                                  // 0x005a9690: addiu $a0, $zero, 0x4c
    v0 = v0 + 1;                                                // 0x005a9694: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x005a9698: sb $v0, 0x11($s1)
    func_00550570();  // 550570                                 // 0x005a969c: jal 0x550570
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005a96a0: sb $zero, 0x43f($s1)
    func_001bded0();  // 1bded0                                 // 0x005a96a4: jal 0x1bded0
    a0 = s0;                                                    // 0x005a96a8: move $a0, $s0
    goto label_0x5a9820;                                        // 0x005a96ac: b 0x5a9820
    /* nop */                                                   // 0x005a96b0: nop 
label_0x5a96b4:
    func_001bdf00();  // 1bdf00                                 // 0x005a96b4: jal 0x1bdf00
    /* nop */                                                   // 0x005a96b8: nop 
    v1 = -1;                                                    // 0x005a96bc: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5a973c;                          // 0x005a96c0: beq $v0, $v1, 0x5a973c
    /* nop */                                                   // 0x005a96c4: nop 
    if (v0 == 0) goto label_0x5a96ec;                           // 0x005a96c8: beqz $v0, 0x5a96ec
    /* nop */                                                   // 0x005a96cc: nop 
    v1 = 1;                                                     // 0x005a96d0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5a96e4;                          // 0x005a96d4: beq $v0, $v1, 0x5a96e4
    /* nop */                                                   // 0x005a96d8: nop 
    goto label_0x5a9820;                                        // 0x005a96dc: b 0x5a9820
    /* nop */                                                   // 0x005a96e0: nop 
label_0x5a96e4:
    goto label_0x5a9820;                                        // 0x005a96e4: b 0x5a9820
    *(uint8_t*)((s1) + 0x98e) = 0;                              // 0x005a96e8: sb $zero, 0x98e($s1)
label_0x5a96ec:
    v0 = 1;                                                     // 0x005a96ec: addiu $v0, $zero, 1
    func_0034e2f0();  // 34e2f0                                 // 0x005a96f0: jal 0x34e2f0
    *(uint8_t*)((s1) + 0x98e) = v0;                             // 0x005a96f4: sb $v0, 0x98e($s1)
    func_00549b30();  // 549b30                                 // 0x005a96f8: jal 0x549b30
    a0 = 3;                                                     // 0x005a96fc: addiu $a0, $zero, 3
    if (s0 == 0) goto label_0x5a971c;                           // 0x005a9700: beqz $s0, 0x5a971c
    a0 = -0x5d;                                                 // 0x005a9704: addiu $a0, $zero, -0x5d
    func_00550180();  // 550180                                 // 0x005a9708: jal 0x550180
    a0 = -0x5c;                                                 // 0x005a970c: addiu $a0, $zero, -0x5c
    goto label_0x5a9728;                                        // 0x005a9710: b 0x5a9728
    a0 = *(int8_t*)((s1) + 0x11);                               // 0x005a9714: lb $a0, 0x11($s1)
    a0 = -0x5d;                                                 // 0x005a9718: addiu $a0, $zero, -0x5d
label_0x5a971c:
    func_00550180();  // 550180                                 // 0x005a971c: jal 0x550180
    /* nop */                                                   // 0x005a9720: nop 
    a0 = *(int8_t*)((s1) + 0x11);                               // 0x005a9724: lb $a0, 0x11($s1)
label_0x5a9728:
    v1 = 0x5a;                                                  // 0x005a9728: addiu $v1, $zero, 0x5a
    a0 = a0 + 1;                                                // 0x005a972c: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x11) = a0;                              // 0x005a9730: sb $a0, 0x11($s1)
    goto label_0x5a9820;                                        // 0x005a9734: b 0x5a9820
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a9738: sh $v1, 0x16($s1)
label_0x5a973c:
    v0 = 5;                                                     // 0x005a973c: addiu $v0, $zero, 5
    func_0034e2f0();  // 34e2f0                                 // 0x005a9740: jal 0x34e2f0
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x005a9744: sb $v0, 0x11($s1)
    func_00549b30();  // 549b30                                 // 0x005a9748: jal 0x549b30
    a0 = 3;                                                     // 0x005a974c: addiu $a0, $zero, 3
    func_00550180();  // 550180                                 // 0x005a9750: jal 0x550180
    a0 = -0x53;                                                 // 0x005a9754: addiu $a0, $zero, -0x53
    v1 = 0x1e;                                                  // 0x005a9758: addiu $v1, $zero, 0x1e
    goto label_0x5a9820;                                        // 0x005a975c: b 0x5a9820
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a9760: sh $v1, 0x16($s1)
label_0x5a9764:
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005a9764: lh $v1, 0x16($s1)
    v1 = v1 + -1;                                               // 0x005a9768: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a976c: sh $v1, 0x16($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9770: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9774: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9820;                           // 0x005a9778: bgez $v1, 0x5a9820
    /* nop */                                                   // 0x005a977c: nop 
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a9780: sb $zero, 0xf($s1)
    a0 = 0x4c;                                                  // 0x005a9784: addiu $a0, $zero, 0x4c
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a9788: sb $zero, 0x10($s1)
    func_00550570();  // 550570                                 // 0x005a978c: jal 0x550570
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a9790: sb $zero, 0x11($s1)
    v1 = 1;                                                     // 0x005a9794: addiu $v1, $zero, 1
    goto label_0x5a9820;                                        // 0x005a9798: b 0x5a9820
    *(uint8_t*)((s1) + 0x45a) = v1;                             // 0x005a979c: sb $v1, 0x45a($s1)
label_0x5a97a0:
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005a97a0: lh $v1, 0x16($s1)
    v1 = v1 + -1;                                               // 0x005a97a4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a97a8: sh $v1, 0x16($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a97ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a97b0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9820;                           // 0x005a97b4: bgez $v1, 0x5a9820
    /* nop */                                                   // 0x005a97b8: nop 
    a0 = *(int8_t*)((s1) + 0x11);                               // 0x005a97bc: lb $a0, 0x11($s1)
    v1 = 0x5a;                                                  // 0x005a97c0: addiu $v1, $zero, 0x5a
    a0 = a0 + 1;                                                // 0x005a97c4: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x11) = a0;                              // 0x005a97c8: sb $a0, 0x11($s1)
    goto label_0x5a9820;                                        // 0x005a97cc: b 0x5a9820
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005a97d0: sh $v1, 0x16($s1)
label_0x5a97d4:
    v0 = *(int16_t*)((s1) + 0x16);                              // 0x005a97d4: lh $v0, 0x16($s1)
    a0 = 0x30;                                                  // 0x005a97d8: addiu $a0, $zero, 0x30
    v0 = v0 + -1;                                               // 0x005a97dc: addiu $v0, $v0, -1
    func_00548290();  // 548290                                 // 0x005a97e0: jal 0x548290
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x005a97e4: sh $v0, 0x16($s1)
    if (v0 != 0) goto label_0x5a97fc;                           // 0x005a97e8: bnez $v0, 0x5a97fc
    /* nop */                                                   // 0x005a97ec: nop 
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005a97f0: lh $v1, 0x16($s1)
    if (v1 >= 0) goto label_0x5a9820;                           // 0x005a97f4: bgez $v1, 0x5a9820
    /* nop */                                                   // 0x005a97f8: nop 
label_0x5a97fc:
    v0 = 1;                                                     // 0x005a97fc: addiu $v0, $zero, 1
    a0 = 0x4c;                                                  // 0x005a9800: addiu $a0, $zero, 0x4c
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005a9804: sb $v0, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a9808: sb $zero, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a980c: sb $zero, 0x10($s1)
    func_00550570();  // 550570                                 // 0x005a9810: jal 0x550570
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a9814: sb $zero, 0x11($s1)
    v1 = 1;                                                     // 0x005a9818: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x45a) = v1;                             // 0x005a981c: sb $v1, 0x45a($s1)
label_0x5a9820:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a9820: ld $ra, 0x20($sp)
label_0x5a9824:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a9824: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9828: lq $s0, 0($sp)
    return;                                                     // 0x005a982c: jr $ra
    sp = sp + 0x30;                                             // 0x005a9830: addiu $sp, $sp, 0x30
}