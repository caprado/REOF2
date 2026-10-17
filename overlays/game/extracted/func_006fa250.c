void func_006fa250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fa250: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fa254: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fa258: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fa25c: jal 0x58eb60
    s0 = a0;                                                    // 0x006fa260: move $s0, $a0
    if (v0 == 0) goto label_0x6fa27c;                           // 0x006fa264: beqz $v0, 0x6fa27c
    v1 = 3;                                                     // 0x006fa268: addiu $v1, $zero, 3
    v1 = 4;                                                     // 0x006fa26c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa270: sb $v1, 4($s0)
    goto label_0x6fa284;                                        // 0x006fa274: b 0x6fa284
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x006fa278: sb $zero, 5($s0)
label_0x6fa27c:
    at = 0x49 << 16;                                            // 0x006fa27c: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fa280: sb $v1, 0x1359($at)
label_0x6fa284:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fa284: lw $a0, 0x64($s0)
    a1 = 0x49 << 16;                                            // 0x006fa288: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fa28c: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fa290: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fa294: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fa298: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fa29c: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fa2a0: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fa2a4: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fa2a8: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fa2ac: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fa2c0;                           // 0x006fa2b0: beqz $v1, 0x6fa2c0
    v1 = 4;                                                     // 0x006fa2b4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa2b8: sb $v1, 4($s0)
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x006fa2bc: sb $zero, 5($s0)
label_0x6fa2c0:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x006fa2c0: lb $a1, 4($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006fa2c4: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6fa668;                           // 0x006fa2c8: beqz $at, 0x6fa668
    a0 = 0x75 << 16;                                            // 0x006fa2cc: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006fa2d0: sll $v1, $a1, 2
    a0 = 0x00755690;  // a0 + 0x5690                            // 0x006fa2d4: addiu $a0, $a0, 0x5690
    v1 = v1 + a0;                                               // 0x006fa2d8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006fa2dc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006fa2e0: jr $v1
    /* nop */                                                   // 0x006fa2e4: nop 
label_0x6fa2e8:
    v1 = a1 + 1;                                                // 0x006fa2e8: addiu $v1, $a1, 1
    v0 = 0x48 << 16;                                            // 0x006fa2ec: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa2f0: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006fa2f4: lui $at, 0x49
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x006fa2f8: sb $zero, 5($s0)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fa2fc: addiu $v0, $v0, -0x42d0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fa300: lbu $a0, 0x12bd($at)
    a1 = 5;                                                     // 0x006fa304: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006fa308: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fa30c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fa310: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fa314: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fa318: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006fa31c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fa320: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fa324: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006fa328: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006fa32c: addiu $a2, $zero, 2
    v1 = a0 << 4;                                               // 0x006fa330: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fa334: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fa338: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fa33c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006fa340: sb $a2, 0($v0)
    a0 = *(uint8_t*)((s0) + 0x6c);                              // 0x006fa344: lbu $a0, 0x6c($s0)
    func_005952d0();  // 5952d0                                 // 0x006fa348: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006fa34c: ori $a1, $zero, 0xffff
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x006fa350: lw $v1, 0x68($s0)
    v0 = 0x49 << 16;                                            // 0x006fa354: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006fa358: addiu $v0, $v0, -0x190
    a1 = 1;                                                     // 0x006fa35c: addiu $a1, $zero, 1
    a0 = v1 & 0x1f;                                             // 0x006fa360: andi $a0, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006fa364: srl $v1, $v1, 5
    a0 = a1 << a0;                                              // 0x006fa368: sllv $a0, $a1, $a0
    v1 = v1 << 2;                                               // 0x006fa36c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fa370: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fa374: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x006fa378: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6fa3c0;                           // 0x006fa37c: beqz $v0, 0x6fa3c0
    v0 = 5;                                                     // 0x006fa380: addiu $v0, $zero, 5
    func_005792d0();  // 5792d0                                 // 0x006fa384: jal 0x5792d0
    a0 = s0;                                                    // 0x006fa388: move $a0, $s0
    *(uint16_t*)((s0) + 0x1a) = 0;                              // 0x006fa38c: sh $zero, 0x1a($s0)
    a0 = s0;                                                    // 0x006fa390: move $a0, $s0
    *(uint16_t*)((s0) + 0x18) = 0;                              // 0x006fa394: sh $zero, 0x18($s0)
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x006fa398: sh $zero, 0x16($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x006fa39c: sh $zero, 0x14($s0)
    func_006fa8a0();  // 6fa8a0                                 // 0x006fa3a0: jal 0x6fa8a0
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x006fa3a4: sh $zero, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fa3a8: lw $v0, 0x70($s0)
    a1 = 1;                                                     // 0x006fa3ac: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fa3b0: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fa3b4: addiu $a0, $v0, 1
    goto label_0x6fa66c;                                        // 0x006fa3b8: b 0x6fa66c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fa3bc: ld $ra, 0x10($sp)
label_0x6fa3c0:
    a1 = 0x3c;                                                  // 0x006fa3c0: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fa3c4: sb $v0, 4($s0)
    a0 = 4;                                                     // 0x006fa3c8: addiu $a0, $zero, 4
    func_00579000();  // 579000                                 // 0x006fa3cc: jal 0x579000
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006fa3d0: sb $a1, 0xa($s0)
    goto label_0x6fa668;                                        // 0x006fa3d4: b 0x6fa668
    /* nop */                                                   // 0x006fa3d8: nop 
label_0x6fa3dc:
    a0 = s0;                                                    // 0x006fa3dc: move $a0, $s0
    a1 = 2;                                                     // 0x006fa3e0: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x006fa3e4: jal 0x579330
    a2 = 4;                                                     // 0x006fa3e8: addiu $a2, $zero, 4
    v1 = (int64_t)v0 << 0x38;                                   // 0x006fa3ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006fa3f0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006fa3f4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6fa434;                          // 0x006fa3f8: bne $v1, $v0, 0x6fa434
    /* nop */                                                   // 0x006fa3fc: nop 
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fa400: lw $v0, 0x70($s0)
    a1 = 1;                                                     // 0x006fa404: addiu $a1, $zero, 1
    func_00579000();  // 579000                                 // 0x006fa408: jal 0x579000
    a0 = v0 + 2;                                                // 0x006fa40c: addiu $a0, $v0, 2
    a0 = 0x75 << 16;                                            // 0x006fa410: lui $a0, 0x75
    a1 = 1;                                                     // 0x006fa414: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x006fa418: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x006fa41c: move $a2, $a1
    a3 = 0x50;                                                  // 0x006fa420: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006fa424: jal 0x579130
    t0 = 0x198;                                                 // 0x006fa428: addiu $t0, $zero, 0x198
    goto label_0x6fa668;                                        // 0x006fa42c: b 0x6fa668
    /* nop */                                                   // 0x006fa430: nop 
label_0x6fa434:
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fa434: lw $v0, 0x70($s0)
    a1 = 1;                                                     // 0x006fa438: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fa43c: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fa440: addiu $a0, $v0, 1
    goto label_0x6fa668;                                        // 0x006fa444: b 0x6fa668
    /* nop */                                                   // 0x006fa448: nop 
label_0x6fa44c:
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fa44c: lw $v0, 0x70($s0)
    a0 = s0;                                                    // 0x006fa450: move $a0, $s0
    a1 = 9;                                                     // 0x006fa454: addiu $a1, $zero, 9
    a2 = 4;                                                     // 0x006fa458: addiu $a2, $zero, 4
    func_006fa6e0();  // 6fa6e0                                 // 0x006fa45c: jal 0x6fa6e0
    a3 = v0 + 2;                                                // 0x006fa460: addiu $a3, $v0, 2
    goto label_0x6fa668;                                        // 0x006fa464: b 0x6fa668
    /* nop */                                                   // 0x006fa468: nop 
label_0x6fa46c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006fa46c: jal 0x1ae5c0
    a0 = 0;                                                     // 0x006fa470: move $a0, $zero
    v0 = v0 & 0xffff;                                           // 0x006fa474: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x6fa48c;                           // 0x006fa478: bgez $v0, 0x6fa48c
    v1 = v0 & 0xf;                                              // 0x006fa47c: andi $v1, $v0, 0xf
    if (v1 == 0) goto label_0x6fa48c;                           // 0x006fa480: beqz $v1, 0x6fa48c
    /* nop */                                                   // 0x006fa484: nop 
    v1 = v1 + -0x10;                                            // 0x006fa488: addiu $v1, $v1, -0x10
label_0x6fa48c:
    v0 = 0x75 << 16;                                            // 0x006fa48c: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006fa490: sll $v1, $v1, 2
    v0 = 0x0074ee70;  // v0 + -0x1190                           // 0x006fa494: addiu $v0, $v0, -0x1190
    a0 = s0;                                                    // 0x006fa498: move $a0, $s0
    func_006fa680();  // 6fa680                                 // 0x006fa49c: jal 0x6fa680
    a1 = v0 + v1;                                               // 0x006fa4a0: addu $a1, $v0, $v1
    a1 = 1;                                                     // 0x006fa4a4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6fa51c;                          // 0x006fa4a8: bne $v0, $a1, 0x6fa51c
    /* nop */                                                   // 0x006fa4ac: nop 
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x006fa4b0: lw $v0, 0x60($s0)
    a0 = 0x49 << 16;                                            // 0x006fa4b4: lui $a0, 0x49
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x006fa4b8: addiu $a0, $a0, -0x10
    v1 = (unsigned)v0 >> 5;                                     // 0x006fa4bc: srl $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x006fa4c0: andi $v0, $v0, 0x1f
    a2 = v1 << 2;                                               // 0x006fa4c4: sll $a2, $v1, 2
    v1 = a1 << v0;                                              // 0x006fa4c8: sllv $v1, $a1, $v0
    v0 = a0 + a2;                                               // 0x006fa4cc: addu $v0, $a0, $a2
    v0 = *(int32_t*)(v0);                                       // 0x006fa4d0: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006fa4d4: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6fa530;                           // 0x006fa4d8: bnez $v0, 0x6fa530
    v1 = 5;                                                     // 0x006fa4dc: addiu $v1, $zero, 5
    v0 = 0x3c;                                                  // 0x006fa4e0: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa4e4: sb $v1, 4($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fa4e8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 5) = a1;                                 // 0x006fa4ec: sb $a1, 5($s0)
    func_005433f0();  // 5433f0                                 // 0x006fa4f0: jal 0x5433f0
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fa4f4: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fa4f8: lbu $a2, 0x100($s0)
    a0 = 0x80;                                                  // 0x006fa4fc: addiu $a0, $zero, 0x80
    func_00543620();  // 543620                                 // 0x006fa500: jal 0x543620
    a1 = 1;                                                     // 0x006fa504: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006fa508: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006fa50c: jal 0x1b8170
    a1 = 0x66;                                                  // 0x006fa510: addiu $a1, $zero, 0x66
    goto label_0x6fa668;                                        // 0x006fa514: b 0x6fa668
    /* nop */                                                   // 0x006fa518: nop 
label_0x6fa51c:
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fa51c: lw $v0, 0x70($s0)
    a1 = 0x3c;                                                  // 0x006fa520: addiu $a1, $zero, 0x3c
    v0 = v0 + 3;                                                // 0x006fa524: addiu $v0, $v0, 3
    func_005430e0();  // 5430e0                                 // 0x006fa528: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fa52c: andi $a0, $v0, 0xffff
label_0x6fa530:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fa530: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fa534: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fa538: jal 0x543620
    a1 = 0;                                                     // 0x006fa53c: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006fa540: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fa544: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fa548: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fa580;                          // 0x006fa54c: bne $v1, $v0, 0x6fa580
    /* nop */                                                   // 0x006fa550: nop 
    v0 = v1 << 4;                                               // 0x006fa554: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fa558: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fa55c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fa560: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fa564: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fa568: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fa56c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fa570: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fa574: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fa578: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fa57c: sb $zero, 0($v0)
label_0x6fa580:
    at = 0x49 << 16;                                            // 0x006fa580: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fa584: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fa588: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fa58c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fa590: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fa594: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fa598: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fa59c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fa5a0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fa5a4: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fa5a8: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fa5ac: move $a0, $s0
    goto label_0x6fa668;                                        // 0x006fa5b0: b 0x6fa668
    /* nop */                                                   // 0x006fa5b4: nop 
label_0x6fa5b8:
    v1 = *(int8_t*)((s0) + 0xa);                                // 0x006fa5b8: lb $v1, 0xa($s0)
    v1 = v1 + -1;                                               // 0x006fa5bc: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006fa5c0: sb $v1, 0xa($s0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x006fa5c4: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006fa5c8: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6fa668;                           // 0x006fa5cc: bnez $v1, 0x6fa668
    /* nop */                                                   // 0x006fa5d0: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fa5d4: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fa5d8: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fa5dc: jal 0x543620
    a1 = 0;                                                     // 0x006fa5e0: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006fa5e4: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fa5e8: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fa5ec: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fa620;                          // 0x006fa5f0: bne $v1, $v0, 0x6fa620
    v0 = v1 << 4;                                               // 0x006fa5f4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fa5f8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fa5fc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fa600: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fa604: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fa608: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fa60c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fa610: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fa614: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fa618: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fa61c: sb $zero, 0($v0)
label_0x6fa620:
    v0 = *(int8_t*)((s0) + 5);                                  // 0x006fa620: lb $v0, 5($s0)
    if (v0 == 0) goto label_0x6fa638;                           // 0x006fa624: beqz $v0, 0x6fa638
    /* nop */                                                   // 0x006fa628: nop 
    a0 = 0x27;                                                  // 0x006fa62c: addiu $a0, $zero, 0x27
    func_005430e0();  // 5430e0                                 // 0x006fa630: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fa634: addiu $a1, $zero, 0x3c
label_0x6fa638:
    at = 0x49 << 16;                                            // 0x006fa638: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fa63c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fa640: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fa644: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fa648: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fa64c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fa650: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fa654: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fa658: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fa65c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fa660: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fa664: move $a0, $s0
label_0x6fa668:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fa668: ld $ra, 0x10($sp)
label_0x6fa66c:
    s0 = *(vec128_t*)(sp);                                      // 0x006fa66c: lq $s0, 0($sp)
    return;                                                     // 0x006fa670: jr $ra
    sp = sp + 0x20;                                             // 0x006fa674: addiu $sp, $sp, 0x20
}