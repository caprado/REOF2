void func_005f8440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f8440: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8444: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f8448: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005f844c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005f8450: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005f8454: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005f8458: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005f845c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005f8460: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x005f8464: addiu $v0, $zero, 1
    a0 = 0x3f80 << 16;                                          // 0x005f8468: lui $a0, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005f846c: sb $v0, 1($s0)
    v1 = -1;                                                    // 0x005f8470: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x005f8474: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x005f8478: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x005f847c: sw $a0, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x005f8480: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005f8484: sb $zero, 0xc9c($s0)
    a1 = 0x0020ffff;  // v0 | 0xffff                            // 0x005f8488: ori $a1, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005f848c: sh $v1, 0x520($s0)
    a0 = 3;                                                     // 0x005f8490: addiu $a0, $zero, 3
    a2 = g_00249cc4;  // Global at 0x00249cc4                   // 0x005f8494: lw $a2, -0x633c($at)
    v1 = 0x10;                                                  // 0x005f8498: addiu $v1, $zero, 0x10
    v0 = 0xf;                                                   // 0x005f849c: addiu $v0, $zero, 0xf
    *(uint32_t*)((s0) + 0x1a8) = a2;                            // 0x005f84a0: sw $a2, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005f84a4: lui $at, 0x25
    a2 = g_00249cc8;  // Global at 0x00249cc8                   // 0x005f84a8: lw $a2, -0x6338($at)
    *(uint32_t*)((s0) + 0x1d8) = a2;                            // 0x005f84ac: sw $a2, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x005f84b0: lui $at, 0x25
    a2 = g_00249ccc;  // Global at 0x00249ccc                   // 0x005f84b4: lw $a2, -0x6334($at)
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x005f84b8: lwc1 $f3, 0($a2)
    at = 0x31 << 16;                                            // 0x005f84bc: lui $at, 0x31
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x005f84c0: lwc1 $f2, 4($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005f84c4: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a2) + 0xc);  // Load float              // 0x005f84c8: lwc1 $f0, 0xc($a2)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005f84cc: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005f84d0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005f84d4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005f84d8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005f84dc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005f84e0: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005f84e4: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005f84e8: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005f84ec: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005f84f0: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005f84f4: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005f84f8: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005f84fc: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005f8500: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005f8504: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005f8508: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005f850c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005f8510: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005f8514: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005f8518: swc1 $f0, 0x1c8($s0)
    a2 = *(int32_t*)((s0) + 0xcb0);                             // 0x005f851c: lw $a2, 0xcb0($s0)
    a2 = a2 | 0xc4;                                             // 0x005f8520: ori $a2, $a2, 0xc4
    *(uint32_t*)((s0) + 0xcb0) = a2;                            // 0x005f8524: sw $a2, 0xcb0($s0)
    a2 = *(int32_t*)((s0) + 0xcb0);                             // 0x005f8528: lw $a2, 0xcb0($s0)
    a2 = a2 | 0x201;                                            // 0x005f852c: ori $a2, $a2, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a2;                            // 0x005f8530: sw $a2, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = a1;                            // 0x005f8534: sw $a1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005f8538: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a0;                             // 0x005f853c: sb $a0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x005f8540: sb $v1, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x005f8544: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x005f8548: sb $zero, 0xd14($s0)
    *(uint8_t*)((s0) + 0xc56) = 0;                              // 0x005f854c: sb $zero, 0xc56($s0)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005f8550: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5f8580;                          // 0x005f8554: bne $v1, $v0, 0x5f8580
    /* nop */                                                   // 0x005f8558: nop 
    at = 0x31 << 16;                                            // 0x005f855c: lui $at, 0x31
    v0 = 9;                                                     // 0x005f8560: addiu $v0, $zero, 9
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005f8564: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5f8580;                          // 0x005f8568: bne $v1, $v0, 0x5f8580
    /* nop */                                                   // 0x005f856c: nop 
    v0 = 0x4387 << 16;                                          // 0x005f8570: lui $v0, 0x4387
    at = 0x47 << 16;                                            // 0x005f8574: lui $at, 0x47
    *(uint32_t*)((s0) + 0xd40) = v0;                            // 0x005f8578: sw $v0, 0xd40($s0)
    g_0047507c = v0;  // Global at 0x0047507c                   // 0x005f857c: sw $v0, 0x507c($at)
label_0x5f8580:
    at = 0x31 << 16;                                            // 0x005f8580: lui $at, 0x31
    v0 = 0x1d;                                                  // 0x005f8584: addiu $v0, $zero, 0x1d
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005f8588: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5f85b4;                          // 0x005f858c: bne $v1, $v0, 0x5f85b4
    at = 0x31 << 16;                                            // 0x005f8590: lui $at, 0x31
    v0 = 0xd;                                                   // 0x005f8594: addiu $v0, $zero, 0xd
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005f8598: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5f85b4;                          // 0x005f859c: bne $v1, $v0, 0x5f85b4
    /* nop */                                                   // 0x005f85a0: nop 
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x005f85a4: lbu $v0, 0xc56($s0)
    v0 = v0 | 1;                                                // 0x005f85a8: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x005f85ac: sb $v0, 0xc56($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f85b0: sb $zero, 0xbbb($s0)
label_0x5f85b4:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f85b4: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x5f8614;                           // 0x005f85b8: beqz $v0, 0x5f8614
    a0 = s0;                                                    // 0x005f85bc: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x005f85c0: addiu $a1, $s0, 0xd18
    func_005fe370();  // 5fe370                                 // 0x005f85c4: jal 0x5fe370
    a2 = s0 + 0xd24;                                            // 0x005f85c8: addiu $a2, $s0, 0xd24
    if (v0 == 0) goto label_0x5f860c;                           // 0x005f85cc: beqz $v0, 0x5f860c
    /* nop */                                                   // 0x005f85d0: nop 
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x005f85d4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x005f85d8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x005f85dc: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x005f85e0: addiu $a1, $s0, 0xd18
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f85e4: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x005f85e8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f8628;                          // 0x005f85ec: bne $v1, $v0, 0x5f8628
    a0 = s0;                                                    // 0x005f85f0: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005f85f4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x005f85f8: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x005f85fc: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x005f8600: addiu $a2, $s0, 0xd18
    goto label_0x5f8624;                                        // 0x005f8604: b 0x5f8624
    /* nop */                                                   // 0x005f8608: nop 
label_0x5f860c:
    goto label_0x5f8624;                                        // 0x005f860c: b 0x5f8624
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f8610: sb $zero, 0xbbb($s0)
label_0x5f8614:
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x005f8614: sw $zero, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x005f8618: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x005f861c: sw $v0, 0xd1c($s0)
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x005f8620: sw $zero, 0xd20($s0)
label_0x5f8624:
    a0 = s0;                                                    // 0x005f8624: move $a0, $s0
label_0x5f8628:
    func_005ff280();  // 5ff280                                 // 0x005f8628: jal 0x5ff280
    /* nop */                                                   // 0x005f862c: nop 
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x005f8630: lhu $v1, 0xbd2($s0)
    v0 = 3;                                                     // 0x005f8634: addiu $v0, $zero, 3
    a0 = s0 + 0xbfc;                                            // 0x005f8638: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005f863c: move $a1, $zero
    a2 = 4;                                                     // 0x005f8640: addiu $a2, $zero, 4
    v1 = v1 & 1;                                                // 0x005f8644: andi $v1, $v1, 1
    v0 = v0 - v1;                                               // 0x005f8648: subu $v0, $v0, $v1
    *(uint8_t*)((s0) + 0xbc4) = v0;                             // 0x005f864c: sb $v0, 0xbc4($s0)
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x005f8650: lbu $v0, 0xbc4($s0)
    v0 = v0 + s0;                                               // 0x005f8654: addu $v0, $v0, $s0
    func_00107c70();  // 107c70                                 // 0x005f8658: jal 0x107c70
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005f865c: sb $zero, 0xf4($v0)
    a0 = s0 + 0xc;                                              // 0x005f8660: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005f8664: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005f8668: jal 0x107c70
    a2 = 8;                                                     // 0x005f866c: addiu $a2, $zero, 8
    v1 = 0xb6;                                                  // 0x005f8670: addiu $v1, $zero, 0xb6
    v0 = 0x16c;                                                 // 0x005f8674: addiu $v0, $zero, 0x16c
    *(uint16_t*)((s0) + 0xbf6) = v1;                            // 0x005f8678: sh $v1, 0xbf6($s0)
    a0 = s0 + 0x38;                                             // 0x005f867c: addiu $a0, $s0, 0x38
    *(uint16_t*)((s0) + 0xbf8) = v0;                            // 0x005f8680: sh $v0, 0xbf8($s0)
    a1 = sp + 0x2f;                                             // 0x005f8684: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x005f8688: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005f868c: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0xd44) = FPU_F0;  // Store float           // 0x005f8690: swc1 $f0, 0xd44($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005f8694: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5f86c8;                           // 0x005f8698: beqz $v0, 0x5f86c8
    v1 = 5;                                                     // 0x005f869c: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x005f86a0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005f86a4: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x005f86a8: lbu $v1, 0xc48($s0)
    v1 = v1 + -1;                                               // 0x005f86ac: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005f86b0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005f86b4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f86b8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005f86bc: sb $zero, 1($s0)
    goto label_0x5f87f0;                                        // 0x005f86c0: b 0x5f87f0
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005f86c4: sb $v0, 0xbbd($s0)
label_0x5f86c8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005f86c8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005f86cc: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005f86d0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005f86d4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005f86d8: addu $v1, $v1, $a0
    a1 = v1 << 5;                                               // 0x005f86dc: sll $a1, $v1, 5
    v0 = v0 + a1;                                               // 0x005f86e0: addu $v0, $v0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x005f86e4: lbu $v1, 0($v0)
    v0 = v1 & 2;                                                // 0x005f86e8: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x5f875c;                           // 0x005f86ec: beqz $v0, 0x5f875c
    v0 = v1 & 1;                                                // 0x005f86f0: andi $v0, $v1, 1
    v0 = 0x76 << 16;                                            // 0x005f86f4: lui $v0, 0x76
    a0 = 4;                                                     // 0x005f86f8: addiu $a0, $zero, 4
    v0 = 0x00760650;  // v0 + 0x650                             // 0x005f86fc: addiu $v0, $v0, 0x650
    v1 = 5;                                                     // 0x005f8700: addiu $v1, $zero, 5
    v0 = v0 + a1;                                               // 0x005f8704: addu $v0, $v0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x005f8708: sb $zero, 0($v0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f870c: sb $zero, 0xbbb($s0)
    v0 = 3;                                                     // 0x005f8710: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005f8714: sb $a0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005f8718: lbu $a0, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005f871c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f8720: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f8724: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f8728: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5f8748;                          // 0x005f872c: beq $v1, $v0, 0x5f8748
    a0 = s0;                                                    // 0x005f8730: move $a0, $s0
    v0 = 7;                                                     // 0x005f8734: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5f8744;                          // 0x005f8738: beq $v1, $v0, 0x5f8744
    /* nop */                                                   // 0x005f873c: nop 
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f8740: sb $v0, 9($s0)
label_0x5f8744:
    a0 = s0;                                                    // 0x005f8744: move $a0, $s0
label_0x5f8748:
    func_005fcb30();  // 5fcb30                                 // 0x005f8748: jal 0x5fcb30
    /* nop */                                                   // 0x005f874c: nop 
    v0 = 7;                                                     // 0x005f8750: addiu $v0, $zero, 7
    goto label_0x5f87f0;                                        // 0x005f8754: b 0x5f87f0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005f8758: sb $v0, 0xc54($s0)
label_0x5f875c:
    if (v0 == 0) goto label_0x5f87b8;                           // 0x005f875c: beqz $v0, 0x5f87b8
    /* nop */                                                   // 0x005f8760: nop 
    v0 = 0x76 << 16;                                            // 0x005f8764: lui $v0, 0x76
    a0 = 4;                                                     // 0x005f8768: addiu $a0, $zero, 4
    v0 = 0x00760650;  // v0 + 0x650                             // 0x005f876c: addiu $v0, $v0, 0x650
    v1 = 5;                                                     // 0x005f8770: addiu $v1, $zero, 5
    v0 = v0 + a1;                                               // 0x005f8774: addu $v0, $v0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x005f8778: sb $zero, 0($v0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f877c: sb $zero, 0xbbb($s0)
    v0 = 2;                                                     // 0x005f8780: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005f8784: sb $a0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005f8788: lbu $a0, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005f878c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f8790: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f8794: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f8798: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5f87f4;                          // 0x005f879c: beq $v1, $v0, 0x5f87f4
    a0 = s0;                                                    // 0x005f87a0: move $a0, $s0
    v0 = 6;                                                     // 0x005f87a4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5f87f0;                          // 0x005f87a8: beq $v1, $v0, 0x5f87f0
    /* nop */                                                   // 0x005f87ac: nop 
    goto label_0x5f87f0;                                        // 0x005f87b0: b 0x5f87f0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f87b4: sb $v0, 9($s0)
label_0x5f87b8:
    v0 = 1;                                                     // 0x005f87b8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005f87bc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005f87c0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005f87c4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f87c8: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005f87cc: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5f87e0;                            // 0x005f87d0: bgtz $v0, 0x5f87e0
    a0 = s0;                                                    // 0x005f87d4: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005f87d8: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005f87dc: sh $v0, 0x540($s0)
label_0x5f87e0:
    func_005fcb30();  // 5fcb30                                 // 0x005f87e0: jal 0x5fcb30
    /* nop */                                                   // 0x005f87e4: nop 
    v0 = 7;                                                     // 0x005f87e8: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005f87ec: sb $v0, 0xc54($s0)
label_0x5f87f0:
    a0 = s0;                                                    // 0x005f87f0: move $a0, $s0
label_0x5f87f4:
    func_005fef60();  // 5fef60                                 // 0x005f87f4: jal 0x5fef60
    /* nop */                                                   // 0x005f87f8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f87fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f8800: lq $s0, 0($sp)
    return;                                                     // 0x005f8804: jr $ra
    sp = sp + 0x30;                                             // 0x005f8808: addiu $sp, $sp, 0x30
}