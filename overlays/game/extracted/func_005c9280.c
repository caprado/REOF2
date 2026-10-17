void func_005c9280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005c9280: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005c9284: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005c9288: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005c928c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c9290: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c9294: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c9298: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005c929c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c92a0: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x005c92a4: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c92a8: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005c92ac: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c92b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c92b4: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c92b8: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5c92cc;                           // 0x005c92bc: beqz $v0, 0x5c92cc
    s2 = t0;                                                    // 0x005c92c0: move $s2, $t0
    goto label_0x5c9634;                                        // 0x005c92c4: b 0x5c9634
    v0 = -1;                                                    // 0x005c92c8: addiu $v0, $zero, -1
label_0x5c92cc:
    s6 = a1 & 0xff;                                             // 0x005c92cc: andi $s6, $a1, 0xff
    v0 = 1;                                                     // 0x005c92d0: addiu $v0, $zero, 1
    if (s6 == v0) goto label_0x5c9334;                          // 0x005c92d4: beq $s6, $v0, 0x5c9334
    at = 0x49 << 16;                                            // 0x005c92d8: lui $at, 0x49
    if (s6 == 0) goto label_0x5c92ec;                           // 0x005c92dc: beqz $s6, 0x5c92ec
    at = 0x49 << 16;                                            // 0x005c92e0: lui $at, 0x49
    goto label_0x5c937c;                                        // 0x005c92e4: b 0x5c937c
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x005c92e8: lbu $v1, 0xc8c($s5)
label_0x5c92ec:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c92ec: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c92f0: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c9304;                          // 0x005c92f4: beq $v1, $v0, 0x5c9304
    v0 = s4 & 0xff;                                             // 0x005c92f8: andi $v0, $s4, 0xff
    goto label_0x5c9634;                                        // 0x005c92fc: b 0x5c9634
    v0 = -1;                                                    // 0x005c9300: addiu $v0, $zero, -1
label_0x5c9304:
    v1 = 0x48 << 16;                                            // 0x005c9304: lui $v1, 0x48
    a0 = v0 + -1;                                               // 0x005c9308: addiu $a0, $v0, -1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005c930c: addiu $v1, $v1, -0x42d0
    v0 = a0 << 4;                                               // 0x005c9310: sll $v0, $a0, 4
    s7 = s5;                                                    // 0x005c9314: move $s7, $s5
    a0 = v0 + a0;                                               // 0x005c9318: addu $a0, $v0, $a0
    fp = s3 & 0xff;                                             // 0x005c931c: andi $fp, $s3, 0xff
    v0 = s2 & 0xff;                                             // 0x005c9320: andi $v0, $s2, 0xff
    *(uint8_t*)((sp) + 0xb0) = v0;                              // 0x005c9324: sb $v0, 0xb0($sp)
    v0 = a0 << 8;                                               // 0x005c9328: sll $v0, $a0, 8
    goto label_0x5c9378;                                        // 0x005c932c: b 0x5c9378
    s1 = v1 + v0;                                               // 0x005c9330: addu $s1, $v1, $v0
label_0x5c9334:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c9334: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9338: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c934c;                          // 0x005c933c: bne $v1, $v0, 0x5c934c
    v0 = s4 & 0xff;                                             // 0x005c9340: andi $v0, $s4, 0xff
    goto label_0x5c9634;                                        // 0x005c9344: b 0x5c9634
    v0 = -1;                                                    // 0x005c9348: addiu $v0, $zero, -1
label_0x5c934c:
    v1 = 0x48 << 16;                                            // 0x005c934c: lui $v1, 0x48
    a1 = v0 + -1;                                               // 0x005c9350: addiu $a1, $v0, -1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005c9354: addiu $v1, $v1, -0x42d0
    v0 = s3 & 0xff;                                             // 0x005c9358: andi $v0, $s3, 0xff
    a0 = a1 << 4;                                               // 0x005c935c: sll $a0, $a1, 4
    *(uint8_t*)((sp) + 0xb0) = v0;                              // 0x005c9360: sb $v0, 0xb0($sp)
    s1 = s5;                                                    // 0x005c9364: move $s1, $s5
    v0 = a0 + a1;                                               // 0x005c9368: addu $v0, $a0, $a1
    fp = s2 & 0xff;                                             // 0x005c936c: andi $fp, $s2, 0xff
    v0 = v0 << 8;                                               // 0x005c9370: sll $v0, $v0, 8
    s7 = v1 + v0;                                               // 0x005c9374: addu $s7, $v1, $v0
label_0x5c9378:
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x005c9378: lbu $v1, 0xc8c($s5)
label_0x5c937c:
    v0 = s2 & 0xff;                                             // 0x005c937c: andi $v0, $s2, 0xff
    if (v1 != v0) goto label_0x5c9390;                          // 0x005c9380: bne $v1, $v0, 0x5c9390
    a0 = s2;                                                    // 0x005c9384: move $a0, $s2
    *(uint8_t*)((s5) + 0xc8c) = 0;                              // 0x005c9388: sb $zero, 0xc8c($s5)
    *(uint16_t*)((s5) + 0xcb8) = 0;                             // 0x005c938c: sh $zero, 0xcb8($s5)
label_0x5c9390:
    func_00586060();  // 586060                                 // 0x005c9390: jal 0x586060
    /* nop */                                                   // 0x005c9394: nop 
    a0 = s3;                                                    // 0x005c9398: move $a0, $s3
    func_005863b0();  // 5863b0                                 // 0x005c939c: jal 0x5863b0
    a1 = s2;                                                    // 0x005c93a0: move $a1, $s2
    s0 = (int64_t)v0 << 0x38;                                   // 0x005c93a4: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c93a8: dsra32 $s0, $s0, 0x18
    v0 = 2;                                                     // 0x005c93ac: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x5c95f0;                          // 0x005c93b0: beq $s0, $v0, 0x5c95f0
    a0 = s5;                                                    // 0x005c93b4: move $a0, $s5
    if (s0 == 0) goto label_0x5c95f4;                           // 0x005c93b8: beqz $s0, 0x5c95f4
    a2 = s3;                                                    // 0x005c93bc: move $a2, $s3
    v0 = 1;                                                     // 0x005c93c0: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5c93d4;                          // 0x005c93c4: beq $s0, $v0, 0x5c93d4
    /* nop */                                                   // 0x005c93c8: nop 
    goto label_0x5c9608;                                        // 0x005c93cc: b 0x5c9608
    v0 = 1;                                                     // 0x005c93d0: addiu $v0, $zero, 1
label_0x5c93d4:
    if (s4 == 0) goto label_0x5c9604;                           // 0x005c93d4: beqz $s4, 0x5c9604
    /* nop */                                                   // 0x005c93d8: nop 
    func_001af6e0();  // 1af6e0                                 // 0x005c93dc: jal 0x1af6e0
    /* nop */                                                   // 0x005c93e0: nop 
    if (v0 == 0) goto label_0x5c9470;                           // 0x005c93e4: beqz $v0, 0x5c9470
    a0 = s4 & 0xff;                                             // 0x005c93e8: andi $a0, $s4, 0xff
    a0 = s4 & 0xff;                                             // 0x005c93ec: andi $a0, $s4, 0xff
    v0 = 0x48 << 16;                                            // 0x005c93f0: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005c93f4: sll $v1, $a0, 4
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x005c93f8: addiu $v0, $v0, -0x4818
    v1 = v1 + a0;                                               // 0x005c93fc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c9400: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c9404: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c9408: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c940c: andi $v0, $v0, 0x3f0
    if (v0 == 0) goto label_0x5c942c;                           // 0x005c9410: beqz $v0, 0x5c942c
    v0 = a0 + -1;                                               // 0x005c9414: addiu $v0, $a0, -1
    a0 = s3;                                                    // 0x005c9418: move $a0, $s3
    func_00585be0();  // 585be0                                 // 0x005c941c: jal 0x585be0
    a1 = 0xff;                                                  // 0x005c9420: addiu $a1, $zero, 0xff
    goto label_0x5c943c;                                        // 0x005c9424: b 0x5c943c
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x005c9428: lbu $a1, 3($s5)
label_0x5c942c:
    a0 = s3;                                                    // 0x005c942c: move $a0, $s3
    func_00585b80();  // 585b80                                 // 0x005c9430: jal 0x585b80
    a1 = v0 & 0xff;                                             // 0x005c9434: andi $a1, $v0, 0xff
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x005c9438: lbu $a1, 3($s5)
label_0x5c943c:
    func_00585b80();  // 585b80                                 // 0x005c943c: jal 0x585b80
    a0 = s2;                                                    // 0x005c9440: move $a0, $s2
    func_001afb10();  // 1afb10                                 // 0x005c9444: jal 0x1afb10
    /* nop */                                                   // 0x005c9448: nop 
    v1 = 1;                                                     // 0x005c944c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c946c;                          // 0x005c9450: bne $v0, $v1, 0x5c946c
    a0 = s3;                                                    // 0x005c9454: move $a0, $s3
    func_00585be0();  // 585be0                                 // 0x005c9458: jal 0x585be0
    a1 = 0xff;                                                  // 0x005c945c: addiu $a1, $zero, 0xff
    a0 = s2;                                                    // 0x005c9460: move $a0, $s2
    func_00585be0();  // 585be0                                 // 0x005c9464: jal 0x585be0
    a1 = 0xff;                                                  // 0x005c9468: addiu $a1, $zero, 0xff
label_0x5c946c:
    a0 = s4 & 0xff;                                             // 0x005c946c: andi $a0, $s4, 0xff
label_0x5c9470:
    v0 = 0x48 << 16;                                            // 0x005c9470: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005c9474: sll $v1, $a0, 4
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x005c9478: addiu $v0, $v0, -0x4818
    v1 = v1 + a0;                                               // 0x005c947c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c9480: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c9484: addu $v0, $v0, $v1
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x005c9488: sw $v0, 0xa0($sp)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x005c948c: lw $v0, 0xa0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x005c9490: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c9494: andi $v0, $v0, 0x3f0
    if (v0 == 0) goto label_0x5c94b8;                           // 0x005c9498: beqz $v0, 0x5c94b8
    v0 = 0x3e;                                                  // 0x005c949c: addiu $v0, $zero, 0x3e
    v0 = a0 + -1;                                               // 0x005c94a0: addiu $v0, $a0, -1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005c94a4: dsll32 $a0, $v0, 0x18
    func_0058b0b0();  // 58b0b0                                 // 0x005c94a8: jal 0x58b0b0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c94ac: dsra32 $a0, $a0, 0x18
    goto label_0x5c94e0;                                        // 0x005c94b0: b 0x5c94e0
    a0 = s5;                                                    // 0x005c94b4: move $a0, $s5
label_0x5c94b8:
    v1 = a0 + -1;                                               // 0x005c94b8: addiu $v1, $a0, -1
    *(uint8_t*)((s5) + 0x54b) = v0;                             // 0x005c94bc: sb $v0, 0x54b($s5)
    v0 = v1 << 4;                                               // 0x005c94c0: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x005c94c4: addu $v1, $v0, $v1
    v0 = 0x48 << 16;                                            // 0x005c94c8: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x005c94cc: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c94d0: addiu $v0, $v0, -0x42d0
    func_005c5f40();  // 5c5f40                                 // 0x005c94d4: jal 0x5c5f40
    a0 = v0 + v1;                                               // 0x005c94d8: addu $a0, $v0, $v1
    a0 = s5;                                                    // 0x005c94dc: move $a0, $s5
label_0x5c94e0:
    func_005c5f40();  // 5c5f40                                 // 0x005c94e0: jal 0x5c5f40
    /* nop */                                                   // 0x005c94e4: nop 
    a0 = s2 & 0xff;                                             // 0x005c94e8: andi $a0, $s2, 0xff
    v0 = 0x39 << 16;                                            // 0x005c94ec: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005c94f0: sll $v1, $a0, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c94f4: addiu $v0, $v0, 0x7b46
    v1 = v1 - a0;                                               // 0x005c94f8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c94fc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c9500: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005c9504: lhu $a0, 0($v0)
    func_006bc660();  // 6bc660                                 // 0x005c9508: jal 0x6bc660
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x005c950c: lbu $a1, 3($s5)
    func_001afb80();  // 1afb80                                 // 0x005c9510: jal 0x1afb80
    a0 = s7;                                                    // 0x005c9514: move $a0, $s7
    v1 = 1;                                                     // 0x005c9518: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c9604;                          // 0x005c951c: bne $v0, $v1, 0x5c9604
    /* nop */                                                   // 0x005c9520: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x005c9524: lw $v0, 0xa0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x005c9528: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c952c: andi $v0, $v0, 0x3f0
    if (v0 != 0) goto label_0x5c9604;                           // 0x005c9530: bnez $v0, 0x5c9604
    at = 0x39 << 16;                                            // 0x005c9534: lui $at, 0x39
    a0 = fp & 0xff;                                             // 0x005c9538: andi $a0, $fp, 0xff
    a1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x005c953c: lhu $a1, -0x51f2($at)
    v1 = a0 << 4;                                               // 0x005c9540: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c9544: subu $v1, $v1, $a0
    v0 = 0x39 << 16;                                            // 0x005c9548: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c954c: addiu $v0, $v0, 0x7b46
    v1 = v1 << 2;                                               // 0x005c9550: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c9554: addu $v0, $v0, $v1
    a0 = 0xa;                                                   // 0x005c9558: addiu $a0, $zero, 0xa
    v1 = a1 + 1;                                                // 0x005c955c: addiu $v1, $a1, 1
    at = 0x39 << 16;                                            // 0x005c9560: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x005c9564: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x005c9568: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005c956c: lbu $v1, 0xbb0($s1)
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005c9570: lhu $v0, 0xbc8($s1)
    v1 = v1 & 0xf;                                              // 0x005c9574: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x005c9578: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x005c957c: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x005c9580: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x005c9584: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x005c9588: andi $a2, $v0, 0xffff
    v0 = *(uint8_t*)((sp) + 0xb0);                              // 0x005c958c: lbu $v0, 0xb0($sp)
    at = 0x39 << 16;                                            // 0x005c9590: lui $at, 0x39
    a1 = g_0038ae10;  // Global at 0x0038ae10                   // 0x005c9594: lhu $a1, -0x51f0($at)
    a0 = v0;                                                    // 0x005c9598: move $a0, $v0
    v1 = a0 << 4;                                               // 0x005c959c: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x005c95a0: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x005c95a4: subu $v1, $v1, $a0
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c95a8: addiu $v0, $v0, 0x7b46
    v1 = v1 << 2;                                               // 0x005c95ac: sll $v1, $v1, 2
    at = 0x39 << 16;                                            // 0x005c95b0: lui $at, 0x39
    v0 = v0 + v1;                                               // 0x005c95b4: addu $v0, $v0, $v1
    a0 = 0xb;                                                   // 0x005c95b8: addiu $a0, $zero, 0xb
    v1 = a1 + 1;                                                // 0x005c95bc: addiu $v1, $a1, 1
    g_0038ae10 = v1;  // Global at 0x0038ae10                   // 0x005c95c0: sh $v1, -0x51f0($at)
    a1 = *(uint16_t*)(v0);                                      // 0x005c95c4: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005c95c8: lbu $v1, 0xbb0($s1)
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005c95cc: lhu $v0, 0xbc8($s1)
    v1 = v1 & 0xf;                                              // 0x005c95d0: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x005c95d4: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x005c95d8: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x005c95dc: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x005c95e0: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x005c95e4: andi $a2, $v0, 0xffff
    goto label_0x5c9604;                                        // 0x005c95e8: b 0x5c9604
    /* nop */                                                   // 0x005c95ec: nop 
label_0x5c95f0:
    a2 = s3;                                                    // 0x005c95f0: move $a2, $s3
label_0x5c95f4:
    func_0065f360();  // 65f360                                 // 0x005c95f4: jal 0x65f360
    a1 = 2;                                                     // 0x005c95f8: addiu $a1, $zero, 2
    goto label_0x5c9634;                                        // 0x005c95fc: b 0x5c9634
    v0 = 0;                                                     // 0x005c9600: move $v0, $zero
label_0x5c9604:
    v0 = 1;                                                     // 0x005c9604: addiu $v0, $zero, 1
label_0x5c9608:
    if (s6 != v0) goto label_0x5c9618;                          // 0x005c9608: bne $s6, $v0, 0x5c9618
    v0 = s0;                                                    // 0x005c960c: move $v0, $s0
    goto label_0x5c9638;                                        // 0x005c9610: b 0x5c9638
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005c9614: ld $ra, 0x90($sp)
label_0x5c9618:
    v1 = *(uint16_t*)((s5) + 0xd96);                            // 0x005c9618: lhu $v1, 0xd96($s5)
    v0 = s0;                                                    // 0x005c961c: move $v0, $s0
    v1 = v1 | 4;                                                // 0x005c9620: ori $v1, $v1, 4
    *(uint16_t*)((s5) + 0xd96) = v1;                            // 0x005c9624: sh $v1, 0xd96($s5)
    *(uint8_t*)((s5) + 0xda6) = s3;                             // 0x005c9628: sb $s3, 0xda6($s5)
    *(uint8_t*)((s5) + 0xda7) = s2;                             // 0x005c962c: sb $s2, 0xda7($s5)
    *(uint8_t*)((s5) + 0xda8) = s4;                             // 0x005c9630: sb $s4, 0xda8($s5)
label_0x5c9634:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005c9634: ld $ra, 0x90($sp)
label_0x5c9638:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005c9638: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005c963c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c9640: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c9644: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c9648: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c964c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c9650: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c9654: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9658: lq $s0, 0($sp)
    return;                                                     // 0x005c965c: jr $ra
    sp = sp + 0xc0;                                             // 0x005c9660: addiu $sp, $sp, 0xc0
}