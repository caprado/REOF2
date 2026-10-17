void func_005a8320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a8320: addiu $sp, $sp, -0x60
    a1 = 0x72 << 16;                                            // 0x005a8324: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a8328: sd $ra, 0x40($sp)
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x005a832c: addiu $a1, $a1, 0x6f95
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a8330: sq $s2, 0x30($sp)
    v1 = 4;                                                     // 0x005a8334: addiu $v1, $zero, 4
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a8338: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a833c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a8340: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a8344: swc1 $f20, 0($sp)
    v0 = *(int16_t*)((a0) + 0xbe6);                             // 0x005a8348: lh $v0, 0xbe6($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005a834c: lbu $s0, 0xbb2($a0)
    a2 = *(uint16_t*)((a0) + 0xcb8);                            // 0x005a8350: lhu $a2, 0xcb8($a0)
    a0 = a2 << 4;                                               // 0x005a8354: sll $a0, $a2, 4
    a0 = a0 + a2;                                               // 0x005a8358: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x005a835c: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005a8360: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x005a8364: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x5a83a4;                          // 0x005a8368: beq $a0, $v1, 0x5a83a4
    v1 = 5;                                                     // 0x005a836c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5a83a8;                          // 0x005a8370: beq $a0, $v1, 0x5a83a8
    s2 = 1;                                                     // 0x005a8374: addiu $s2, $zero, 1
    v1 = 7;                                                     // 0x005a8378: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5a839c;                          // 0x005a837c: beq $a0, $v1, 0x5a839c
    s2 = 0;                                                     // 0x005a8380: move $s2, $zero
    s2 = 2;                                                     // 0x005a8384: addiu $s2, $zero, 2
    if (a0 == s2) goto label_0x5a8398;                          // 0x005a8388: beq $a0, $s2, 0x5a8398
    /* nop */                                                   // 0x005a838c: nop 
    goto label_0x5a83a8;                                        // 0x005a8390: b 0x5a83a8
    /* nop */                                                   // 0x005a8394: nop 
label_0x5a8398:
    s2 = 0;                                                     // 0x005a8398: move $s2, $zero
label_0x5a839c:
    goto label_0x5a83a8;                                        // 0x005a839c: b 0x5a83a8
    /* nop */                                                   // 0x005a83a0: nop 
label_0x5a83a4:
    s2 = 1;                                                     // 0x005a83a4: addiu $s2, $zero, 1
label_0x5a83a8:
    at = 0x49 << 16;                                            // 0x005a83a8: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x005a83ac: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005a83b0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x5a83f4;                          // 0x005a83b4: bne $a0, $v1, 0x5a83f4
    a0 = s1 + 0x38;                                             // 0x005a83b8: addiu $a0, $s1, 0x38
    v1 = *(int8_t*)((s1) + 0xfba);                              // 0x005a83bc: lb $v1, 0xfba($s1)
    if (v1 == 0) goto label_0x5a8404;                           // 0x005a83c0: beqz $v1, 0x5a8404
    /* nop */                                                   // 0x005a83c4: nop 
    a0 = *(int16_t*)((s1) + 0xfaa);                             // 0x005a83c8: lh $a0, 0xfaa($s1)
    v1 = *(int16_t*)((s1) + 0xfb8);                             // 0x005a83cc: lh $v1, 0xfb8($s1)
    a0 = a0 & 0xfff0;                                           // 0x005a83d0: andi $a0, $a0, 0xfff0
    v1 = v1 & 0xfff0;                                           // 0x005a83d4: andi $v1, $v1, 0xfff0
    v1 = a0 - v1;                                               // 0x005a83d8: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a83dc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a83e0: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005a83e4: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a83e8: dsll32 $v0, $v0, 0x10
    goto label_0x5a8404;                                        // 0x005a83ec: b 0x5a8404
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a83f0: dsra32 $v0, $v0, 0x10
label_0x5a83f4:
    func_00349ed0();  // 349ed0                                 // 0x005a83f4: jal 0x349ed0
    a1 = s1 + 0xd78;                                            // 0x005a83f8: addiu $a1, $s1, 0xd78
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a83fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a8400: dsra32 $v0, $v0, 0x10
label_0x5a8404:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005a8404: lh $v1, 0x92($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a8408: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a840c: dsra32 $v0, $v0, 0x10
    v0 = v0 - v1;                                               // 0x005a8410: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005a8414: andi $v0, $v0, 0xffff
    a0 = ((unsigned)v0 < (unsigned)0x2000) ? 1 : 0;             // 0x005a8418: sltiu $a0, $v0, 0x2000
    if (a0 != 0) goto label_0x5a8434;                           // 0x005a841c: bnez $a0, 0x5a8434
    /* nop */                                                   // 0x005a8420: nop 
    v1 = 0 | 0xe000;                                            // 0x005a8424: ori $v1, $zero, 0xe000
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005a8428: sltu $v1, $v0, $v1
    if (v1 != 0) goto label_0x5a852c;                           // 0x005a842c: bnez $v1, 0x5a852c
    /* nop */                                                   // 0x005a8430: nop 
label_0x5a8434:
    v1 = 0x72 << 16;                                            // 0x005a8434: lui $v1, 0x72
    a0 = s2 << 3;                                               // 0x005a8438: sll $a0, $s2, 3
    v1 = 0x007194d0;  // v1 + -0x6b30                           // 0x005a843c: addiu $v1, $v1, -0x6b30
    a1 = *(int16_t*)((s1) + 0x520);                             // 0x005a8440: lh $a1, 0x520($s1)
    v1 = v1 + a0;                                               // 0x005a8444: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a8448: lhu $v1, 0($v1)
    if (a1 != v1) goto label_0x5a845c;                          // 0x005a844c: bne $a1, $v1, 0x5a845c
    v1 = 0x72 << 16;                                            // 0x005a8450: lui $v1, 0x72
    goto label_0x5a881c;                                        // 0x005a8454: b 0x5a881c
    v0 = 1;                                                     // 0x005a8458: addiu $v0, $zero, 1
label_0x5a845c:
    v1 = 0x007194d6;  // v1 + -0x6b2a                           // 0x005a845c: addiu $v1, $v1, -0x6b2a
    v1 = v1 + a0;                                               // 0x005a8460: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a8464: lhu $v1, 0($v1)
    if (a1 != v1) goto label_0x5a848c;                          // 0x005a8468: bne $a1, $v1, 0x5a848c
    at = ((unsigned)v0 < (unsigned)0x2000) ? 1 : 0;             // 0x005a846c: sltiu $at, $v0, 0x2000
    if (at == 0) goto label_0x5a848c;                           // 0x005a8470: beqz $at, 0x5a848c
    /* nop */                                                   // 0x005a8474: nop 
    v1 = ((unsigned)v0 < (unsigned)0x18e4) ? 1 : 0;             // 0x005a8478: sltiu $v1, $v0, 0x18e4
    if (v1 != 0) goto label_0x5a848c;                           // 0x005a847c: bnez $v1, 0x5a848c
    /* nop */                                                   // 0x005a8480: nop 
    goto label_0x5a881c;                                        // 0x005a8484: b 0x5a881c
    v0 = 1;                                                     // 0x005a8488: addiu $v0, $zero, 1
label_0x5a848c:
    v1 = 0x72 << 16;                                            // 0x005a848c: lui $v1, 0x72
    v1 = 0x007194d4;  // v1 + -0x6b2c                           // 0x005a8490: addiu $v1, $v1, -0x6b2c
    v1 = v1 + a0;                                               // 0x005a8494: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a8498: lhu $v1, 0($v1)
    if (a1 != v1) goto label_0x5a84c8;                          // 0x005a849c: bne $a1, $v1, 0x5a84c8
    at = 0 | 0xe001;                                            // 0x005a84a0: ori $at, $zero, 0xe001
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x005a84a4: sltu $at, $v0, $at
    if (at != 0) goto label_0x5a84c8;                           // 0x005a84a8: bnez $at, 0x5a84c8
    /* nop */                                                   // 0x005a84ac: nop 
    at = 0 | 0xe71c;                                            // 0x005a84b0: ori $at, $zero, 0xe71c
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x005a84b4: sltu $at, $v0, $at
    if (at == 0) goto label_0x5a84c8;                           // 0x005a84b8: beqz $at, 0x5a84c8
    /* nop */                                                   // 0x005a84bc: nop 
    goto label_0x5a881c;                                        // 0x005a84c0: b 0x5a881c
    v0 = 1;                                                     // 0x005a84c4: addiu $v0, $zero, 1
label_0x5a84c8:
    v0 = 0x72 << 16;                                            // 0x005a84c8: lui $v0, 0x72
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x005a84cc: sb $zero, 0xbb2($s1)
    v0 = 0x007194d0;  // v0 + -0x6b30                           // 0x005a84d0: addiu $v0, $v0, -0x6b30
    a2 = 0;                                                     // 0x005a84d4: move $a2, $zero
    s2 = v0 + a0;                                               // 0x005a84d8: addu $s2, $v0, $a0
    a1 = *(uint16_t*)(s2);                                      // 0x005a84dc: lhu $a1, 0($s2)
    func_005a48c0();  // 5a48c0                                 // 0x005a84e0: jal 0x5a48c0
    a0 = s1;                                                    // 0x005a84e4: move $a0, $s1
    a1 = *(uint16_t*)(s2);                                      // 0x005a84e8: lhu $a1, 0($s2)
    FPU_F20 = FPU_F0;                                           // 0x005a84ec: mov.s $f20, $f0
    func_005a4570();  // 5a4570                                 // 0x005a84f0: jal 0x5a4570
    a0 = s1;                                                    // 0x005a84f4: move $a0, $s1
    a1 = *(int16_t*)(v0);                                       // 0x005a84f8: lh $a1, 0($v0)
    a2 = sp + 0x58;                                             // 0x005a84fc: addiu $a2, $sp, 0x58
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a8500: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a8504: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a8508: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a850c: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a8510: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a8514: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a8518: sh $v0, 6($a2)
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x005a851c: sb $s0, 0xbb2($s1)
    v0 = *(uint16_t*)(s2);                                      // 0x005a8520: lhu $v0, 0($s2)
    goto label_0x5a87f4;                                        // 0x005a8524: b 0x5a87f4
    *(uint16_t*)((s1) + 0x520) = v0;                            // 0x005a8528: sh $v0, 0x520($s1)
label_0x5a852c:
    if (a0 != 0) goto label_0x5a861c;                           // 0x005a852c: bnez $a0, 0x5a861c
    v1 = ((unsigned)v0 < (unsigned)0x6000) ? 1 : 0;             // 0x005a8530: sltiu $v1, $v0, 0x6000
    at = ((unsigned)v0 < (unsigned)0x6000) ? 1 : 0;             // 0x005a8534: sltiu $at, $v0, 0x6000
    if (at == 0) goto label_0x5a861c;                           // 0x005a8538: beqz $at, 0x5a861c
    /* nop */                                                   // 0x005a853c: nop 
    v1 = 0x72 << 16;                                            // 0x005a8540: lui $v1, 0x72
    s2 = s2 << 3;                                               // 0x005a8544: sll $s2, $s2, 3
    v1 = 0x007194d6;  // v1 + -0x6b2a                           // 0x005a8548: addiu $v1, $v1, -0x6b2a
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x005a854c: lh $a0, 0x520($s1)
    v1 = v1 + s2;                                               // 0x005a8550: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8554: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a8568;                          // 0x005a8558: bne $a0, $v1, 0x5a8568
    v1 = 0x72 << 16;                                            // 0x005a855c: lui $v1, 0x72
    goto label_0x5a881c;                                        // 0x005a8560: b 0x5a881c
    v0 = 1;                                                     // 0x005a8564: addiu $v0, $zero, 1
label_0x5a8568:
    v1 = 0x007194d0;  // v1 + -0x6b30                           // 0x005a8568: addiu $v1, $v1, -0x6b30
    a1 = v1 + s2;                                               // 0x005a856c: addu $a1, $v1, $s2
    v1 = *(uint16_t*)(a1);                                      // 0x005a8570: lhu $v1, 0($a1)
    if (a0 != v1) goto label_0x5a858c;                          // 0x005a8574: bne $a0, $v1, 0x5a858c
    at = ((unsigned)v0 < (unsigned)0x271c) ? 1 : 0;             // 0x005a8578: sltiu $at, $v0, 0x271c
    if (at == 0) goto label_0x5a858c;                           // 0x005a857c: beqz $at, 0x5a858c
    /* nop */                                                   // 0x005a8580: nop 
    goto label_0x5a881c;                                        // 0x005a8584: b 0x5a881c
    v0 = 1;                                                     // 0x005a8588: addiu $v0, $zero, 1
label_0x5a858c:
    v1 = 0x72 << 16;                                            // 0x005a858c: lui $v1, 0x72
    v1 = 0x007194d2;  // v1 + -0x6b2e                           // 0x005a8590: addiu $v1, $v1, -0x6b2e
    v1 = v1 + s2;                                               // 0x005a8594: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8598: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a85b8;                          // 0x005a859c: bne $a0, $v1, 0x5a85b8
    /* nop */                                                   // 0x005a85a0: nop 
    v0 = ((unsigned)v0 < (unsigned)0x58e4) ? 1 : 0;             // 0x005a85a4: sltiu $v0, $v0, 0x58e4
    if (v0 != 0) goto label_0x5a85b8;                           // 0x005a85a8: bnez $v0, 0x5a85b8
    /* nop */                                                   // 0x005a85ac: nop 
    goto label_0x5a881c;                                        // 0x005a85b0: b 0x5a881c
    v0 = 1;                                                     // 0x005a85b4: addiu $v0, $zero, 1
label_0x5a85b8:
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x005a85b8: sb $zero, 0xbb2($s1)
    a0 = s1;                                                    // 0x005a85bc: move $a0, $s1
    a1 = *(uint16_t*)(a1);                                      // 0x005a85c0: lhu $a1, 0($a1)
    func_005a48c0();  // 5a48c0                                 // 0x005a85c4: jal 0x5a48c0
    a2 = 0;                                                     // 0x005a85c8: move $a2, $zero
    v0 = 0x72 << 16;                                            // 0x005a85cc: lui $v0, 0x72
    a0 = s1;                                                    // 0x005a85d0: move $a0, $s1
    v0 = 0x007194d6;  // v0 + -0x6b2a                           // 0x005a85d4: addiu $v0, $v0, -0x6b2a
    s2 = v0 + s2;                                               // 0x005a85d8: addu $s2, $v0, $s2
    a1 = *(uint16_t*)(s2);                                      // 0x005a85dc: lhu $a1, 0($s2)
    func_005a4570();  // 5a4570                                 // 0x005a85e0: jal 0x5a4570
    FPU_F20 = FPU_F0;                                           // 0x005a85e4: mov.s $f20, $f0
    a1 = *(int16_t*)(v0);                                       // 0x005a85e8: lh $a1, 0($v0)
    a2 = sp + 0x58;                                             // 0x005a85ec: addiu $a2, $sp, 0x58
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a85f0: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a85f4: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a85f8: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a85fc: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a8600: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a8604: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a8608: sh $v0, 6($a2)
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x005a860c: sb $s0, 0xbb2($s1)
    v0 = *(uint16_t*)(s2);                                      // 0x005a8610: lhu $v0, 0($s2)
    goto label_0x5a87f4;                                        // 0x005a8614: b 0x5a87f4
    *(uint16_t*)((s1) + 0x520) = v0;                            // 0x005a8618: sh $v0, 0x520($s1)
label_0x5a861c:
    if (v1 != 0) goto label_0x5a8718;                           // 0x005a861c: bnez $v1, 0x5a8718
    at = 0 | 0xa000;                                            // 0x005a8620: ori $at, $zero, 0xa000
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x005a8624: sltu $at, $v0, $at
    if (at == 0) goto label_0x5a8718;                           // 0x005a8628: beqz $at, 0x5a8718
    /* nop */                                                   // 0x005a862c: nop 
    v1 = 0x72 << 16;                                            // 0x005a8630: lui $v1, 0x72
    s2 = s2 << 3;                                               // 0x005a8634: sll $s2, $s2, 3
    v1 = 0x007194d2;  // v1 + -0x6b2e                           // 0x005a8638: addiu $v1, $v1, -0x6b2e
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x005a863c: lh $a0, 0x520($s1)
    v1 = v1 + s2;                                               // 0x005a8640: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8644: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a8658;                          // 0x005a8648: bne $a0, $v1, 0x5a8658
    v1 = 0x72 << 16;                                            // 0x005a864c: lui $v1, 0x72
    goto label_0x5a881c;                                        // 0x005a8650: b 0x5a881c
    v0 = 1;                                                     // 0x005a8654: addiu $v0, $zero, 1
label_0x5a8658:
    v1 = 0x007194d6;  // v1 + -0x6b2a                           // 0x005a8658: addiu $v1, $v1, -0x6b2a
    v1 = v1 + s2;                                               // 0x005a865c: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8660: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a867c;                          // 0x005a8664: bne $a0, $v1, 0x5a867c
    at = ((unsigned)v0 < (unsigned)0x671c) ? 1 : 0;             // 0x005a8668: sltiu $at, $v0, 0x671c
    if (at == 0) goto label_0x5a867c;                           // 0x005a866c: beqz $at, 0x5a867c
    /* nop */                                                   // 0x005a8670: nop 
    goto label_0x5a881c;                                        // 0x005a8674: b 0x5a881c
    v0 = 1;                                                     // 0x005a8678: addiu $v0, $zero, 1
label_0x5a867c:
    v1 = 0x72 << 16;                                            // 0x005a867c: lui $v1, 0x72
    v1 = 0x007194d4;  // v1 + -0x6b2c                           // 0x005a8680: addiu $v1, $v1, -0x6b2c
    v1 = v1 + s2;                                               // 0x005a8684: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8688: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a86a8;                          // 0x005a868c: bne $a0, $v1, 0x5a86a8
    v1 = 0 | 0x98e4;                                            // 0x005a8690: ori $v1, $zero, 0x98e4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005a8694: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x5a86a8;                           // 0x005a8698: bnez $v0, 0x5a86a8
    /* nop */                                                   // 0x005a869c: nop 
    goto label_0x5a881c;                                        // 0x005a86a0: b 0x5a881c
    v0 = 1;                                                     // 0x005a86a4: addiu $v0, $zero, 1
label_0x5a86a8:
    v0 = 0x72 << 16;                                            // 0x005a86a8: lui $v0, 0x72
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x005a86ac: sb $zero, 0xbb2($s1)
    v0 = 0x007194d0;  // v0 + -0x6b30                           // 0x005a86b0: addiu $v0, $v0, -0x6b30
    a0 = s1;                                                    // 0x005a86b4: move $a0, $s1
    v0 = v0 + s2;                                               // 0x005a86b8: addu $v0, $v0, $s2
    a1 = *(uint16_t*)(v0);                                      // 0x005a86bc: lhu $a1, 0($v0)
    func_005a48c0();  // 5a48c0                                 // 0x005a86c0: jal 0x5a48c0
    a2 = 0;                                                     // 0x005a86c4: move $a2, $zero
    v0 = 0x72 << 16;                                            // 0x005a86c8: lui $v0, 0x72
    a0 = s1;                                                    // 0x005a86cc: move $a0, $s1
    v0 = 0x007194d2;  // v0 + -0x6b2e                           // 0x005a86d0: addiu $v0, $v0, -0x6b2e
    s2 = v0 + s2;                                               // 0x005a86d4: addu $s2, $v0, $s2
    a1 = *(uint16_t*)(s2);                                      // 0x005a86d8: lhu $a1, 0($s2)
    func_005a4570();  // 5a4570                                 // 0x005a86dc: jal 0x5a4570
    FPU_F20 = FPU_F0;                                           // 0x005a86e0: mov.s $f20, $f0
    a1 = *(int16_t*)(v0);                                       // 0x005a86e4: lh $a1, 0($v0)
    a2 = sp + 0x58;                                             // 0x005a86e8: addiu $a2, $sp, 0x58
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a86ec: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a86f0: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a86f4: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a86f8: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a86fc: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a8700: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a8704: sh $v0, 6($a2)
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x005a8708: sb $s0, 0xbb2($s1)
    v0 = *(uint16_t*)(s2);                                      // 0x005a870c: lhu $v0, 0($s2)
    goto label_0x5a87f4;                                        // 0x005a8710: b 0x5a87f4
    *(uint16_t*)((s1) + 0x520) = v0;                            // 0x005a8714: sh $v0, 0x520($s1)
label_0x5a8718:
    v1 = 0x72 << 16;                                            // 0x005a8718: lui $v1, 0x72
    s2 = s2 << 3;                                               // 0x005a871c: sll $s2, $s2, 3
    v1 = 0x007194d4;  // v1 + -0x6b2c                           // 0x005a8720: addiu $v1, $v1, -0x6b2c
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x005a8724: lh $a0, 0x520($s1)
    v1 = v1 + s2;                                               // 0x005a8728: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a872c: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a8740;                          // 0x005a8730: bne $a0, $v1, 0x5a8740
    v1 = 0x72 << 16;                                            // 0x005a8734: lui $v1, 0x72
    goto label_0x5a881c;                                        // 0x005a8738: b 0x5a881c
    v0 = 1;                                                     // 0x005a873c: addiu $v0, $zero, 1
label_0x5a8740:
    v1 = 0x007194d2;  // v1 + -0x6b2e                           // 0x005a8740: addiu $v1, $v1, -0x6b2e
    v1 = v1 + s2;                                               // 0x005a8744: addu $v1, $v1, $s2
    v1 = *(uint16_t*)(v1);                                      // 0x005a8748: lhu $v1, 0($v1)
    if (a0 != v1) goto label_0x5a8768;                          // 0x005a874c: bne $a0, $v1, 0x5a8768
    at = 0 | 0xa71c;                                            // 0x005a8750: ori $at, $zero, 0xa71c
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x005a8754: sltu $at, $v0, $at
    if (at == 0) goto label_0x5a8768;                           // 0x005a8758: beqz $at, 0x5a8768
    /* nop */                                                   // 0x005a875c: nop 
    goto label_0x5a881c;                                        // 0x005a8760: b 0x5a881c
    v0 = 1;                                                     // 0x005a8764: addiu $v0, $zero, 1
label_0x5a8768:
    v1 = 0x72 << 16;                                            // 0x005a8768: lui $v1, 0x72
    v1 = 0x007194d0;  // v1 + -0x6b30                           // 0x005a876c: addiu $v1, $v1, -0x6b30
    a1 = v1 + s2;                                               // 0x005a8770: addu $a1, $v1, $s2
    v1 = *(uint16_t*)(a1);                                      // 0x005a8774: lhu $v1, 0($a1)
    if (a0 != v1) goto label_0x5a8794;                          // 0x005a8778: bne $a0, $v1, 0x5a8794
    v1 = 0 | 0xd8e4;                                            // 0x005a877c: ori $v1, $zero, 0xd8e4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005a8780: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x5a8794;                           // 0x005a8784: bnez $v0, 0x5a8794
    /* nop */                                                   // 0x005a8788: nop 
    goto label_0x5a881c;                                        // 0x005a878c: b 0x5a881c
    v0 = 1;                                                     // 0x005a8790: addiu $v0, $zero, 1
label_0x5a8794:
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x005a8794: sb $zero, 0xbb2($s1)
    a0 = s1;                                                    // 0x005a8798: move $a0, $s1
    a1 = *(uint16_t*)(a1);                                      // 0x005a879c: lhu $a1, 0($a1)
    func_005a48c0();  // 5a48c0                                 // 0x005a87a0: jal 0x5a48c0
    a2 = 0;                                                     // 0x005a87a4: move $a2, $zero
    v0 = 0x72 << 16;                                            // 0x005a87a8: lui $v0, 0x72
    a0 = s1;                                                    // 0x005a87ac: move $a0, $s1
    v0 = 0x007194d4;  // v0 + -0x6b2c                           // 0x005a87b0: addiu $v0, $v0, -0x6b2c
    s2 = v0 + s2;                                               // 0x005a87b4: addu $s2, $v0, $s2
    a1 = *(uint16_t*)(s2);                                      // 0x005a87b8: lhu $a1, 0($s2)
    func_005a4570();  // 5a4570                                 // 0x005a87bc: jal 0x5a4570
    FPU_F20 = FPU_F0;                                           // 0x005a87c0: mov.s $f20, $f0
    a1 = *(int16_t*)(v0);                                       // 0x005a87c4: lh $a1, 0($v0)
    a2 = sp + 0x58;                                             // 0x005a87c8: addiu $a2, $sp, 0x58
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a87cc: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a87d0: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a87d4: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a87d8: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a87dc: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a87e0: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a87e4: sh $v0, 6($a2)
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x005a87e8: sb $s0, 0xbb2($s1)
    v0 = *(uint16_t*)(s2);                                      // 0x005a87ec: lhu $v0, 0($s2)
    *(uint16_t*)((s1) + 0x520) = v0;                            // 0x005a87f0: sh $v0, 0x520($s1)
label_0x5a87f4:
    v0 = 0x41a0 << 16;                                          // 0x005a87f4: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x005a87f8: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a87fc: mtc1 $v0, $f13
    a1 = sp + 0x58;                                             // 0x005a8800: addiu $a1, $sp, 0x58
    FPU_F12 = FPU_F20;                                          // 0x005a8804: mov.s $f12, $f20
    func_005a5000();  // 5a5000                                 // 0x005a8808: jal 0x5a5000
    a2 = 0;                                                     // 0x005a880c: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005a8810: jal 0x55efb0
    a0 = s1;                                                    // 0x005a8814: move $a0, $s1
    v0 = 0;                                                     // 0x005a8818: move $v0, $zero
label_0x5a881c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a881c: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a8820: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a8824: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a8828: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a882c: lq $s0, 0x10($sp)
    return;                                                     // 0x005a8830: jr $ra
    sp = sp + 0x60;                                             // 0x005a8834: addiu $sp, $sp, 0x60
}