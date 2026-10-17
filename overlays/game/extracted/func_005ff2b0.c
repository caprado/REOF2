void func_005ff2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ff2b0: addiu $sp, $sp, -0x30
    a2 = (int64_t)a1 << 0x38;                                   // 0x005ff2b4: dsll32 $a2, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ff2b8: sd $ra, 0x10($sp)
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005ff2bc: dsra32 $a2, $a2, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x005ff2c0: sq $s0, 0($sp)
    v1 = 2;                                                     // 0x005ff2c4: addiu $v1, $zero, 2
    if (a2 != v1) goto label_0x5ff2d4;                          // 0x005ff2c8: bne $a2, $v1, 0x5ff2d4
    s0 = a0;                                                    // 0x005ff2cc: move $s0, $a0
    *(uint8_t*)((s0) + 0xd4b) = 0;                              // 0x005ff2d0: sb $zero, 0xd4b($s0)
label_0x5ff2d4:
    if (a1 == 0) goto label_0x5ff2e8;                           // 0x005ff2d4: beqz $a1, 0x5ff2e8
    /* nop */                                                   // 0x005ff2d8: nop 
    v1 = *(uint8_t*)((s0) + 0xd4b);                             // 0x005ff2dc: lbu $v1, 0xd4b($s0)
    if (v1 != 0) goto label_0x5ff558;                           // 0x005ff2e0: bnez $v1, 0x5ff558
    /* nop */                                                   // 0x005ff2e4: nop 
label_0x5ff2e8:
    a1 = *(uint8_t*)((s0) + 0xd4b);                             // 0x005ff2e8: lbu $a1, 0xd4b($s0)
    v1 = 2;                                                     // 0x005ff2ec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ff524;                          // 0x005ff2f0: beq $a1, $v1, 0x5ff524
    a0 = 1;                                                     // 0x005ff2f4: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5ff44c;                          // 0x005ff2f8: beq $a1, $a0, 0x5ff44c
    /* nop */                                                   // 0x005ff2fc: nop 
    if (a1 == 0) goto label_0x5ff310;                           // 0x005ff300: beqz $a1, 0x5ff310
    /* nop */                                                   // 0x005ff304: nop 
    goto label_0x5ff55c;                                        // 0x005ff308: b 0x5ff55c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff30c: ld $ra, 0x10($sp)
label_0x5ff310:
    if (a2 != a0) goto label_0x5ff3e8;                          // 0x005ff310: bne $a2, $a0, 0x5ff3e8
    v0 = a1 + 1;                                                // 0x005ff314: addiu $v0, $a1, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ff318: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd4b) = v0;                             // 0x005ff31c: sb $v0, 0xd4b($s0)
    v0 = v0 & 0xffff;                                           // 0x005ff320: andi $v0, $v0, 0xffff
    v0 = v0 & 0xfff;                                            // 0x005ff324: andi $v0, $v0, 0xfff
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ff328: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff32c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0xfff;                                            // 0x005ff330: addiu $v0, $v0, 0xfff
    *(uint16_t*)((s0) + 0xd56) = v0;                            // 0x005ff334: sh $v0, 0xd56($s0)
    v0 = *(int16_t*)((s0) + 0xd54);                             // 0x005ff338: lh $v0, 0xd54($s0)
    if (v0 == 0) goto label_0x5ff390;                           // 0x005ff33c: beqz $v0, 0x5ff390
    a0 = 1;                                                     // 0x005ff340: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ff344: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005ff348: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005ff34c: andi $v1, $v0, 0xffff
    v0 = *(int16_t*)((s0) + 0xd54);                             // 0x005ff350: lh $v0, 0xd54($s0)
    v1 = v1 & 0x1fff;                                           // 0x005ff354: andi $v1, $v1, 0x1fff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff358: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff35c: dsra32 $v1, $v1, 0x10
    v1 = v1 << 1;                                               // 0x005ff360: sll $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff364: dsll32 $v1, $v1, 0x10
    if (v0 <= 0) goto label_0x5ff380;                           // 0x005ff368: blez $v0, 0x5ff380
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff36c: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v1 << 0x30;                                   // 0x005ff370: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff374: dsra32 $v0, $v0, 0x10
    goto label_0x5ff388;                                        // 0x005ff378: b 0x5ff388
    v0 = -v0;                                                   // 0x005ff37c: negu $v0, $v0
label_0x5ff380:
    v0 = (int64_t)v1 << 0x30;                                   // 0x005ff380: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff384: dsra32 $v0, $v0, 0x10
label_0x5ff388:
    goto label_0x5ff3b4;                                        // 0x005ff388: b 0x5ff3b4
    *(uint16_t*)((s0) + 0xd58) = v0;                            // 0x005ff38c: sh $v0, 0xd58($s0)
label_0x5ff390:
    func_001ae5c0();  // 1ae5c0                                 // 0x005ff390: jal 0x1ae5c0
    /* nop */                                                   // 0x005ff394: nop 
    v0 = v0 & 0xffff;                                           // 0x005ff398: andi $v0, $v0, 0xffff
    v0 = v0 & 0x1fff;                                           // 0x005ff39c: andi $v0, $v0, 0x1fff
    v0 = v0 + -0xfff;                                           // 0x005ff3a0: addiu $v0, $v0, -0xfff
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ff3a4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff3a8: dsra32 $v0, $v0, 0x10
    v0 = v0 << 1;                                               // 0x005ff3ac: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0xd58) = v0;                            // 0x005ff3b0: sh $v0, 0xd58($s0)
label_0x5ff3b4:
    v0 = 4;                                                     // 0x005ff3b4: addiu $v0, $zero, 4
    a0 = s0;                                                    // 0x005ff3b8: move $a0, $s0
    *(uint16_t*)((s0) + 0xd4c) = v0;                            // 0x005ff3bc: sh $v0, 0xd4c($s0)
    a1 = sp + 0x28;                                             // 0x005ff3c0: addiu $a1, $sp, 0x28
    v0 = *(int16_t*)((s0) + 0xd56);                             // 0x005ff3c4: lh $v0, 0xd56($s0)
    v0 = -v0;                                                   // 0x005ff3c8: negu $v0, $v0
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff3cc: sh $zero, 0x2a($sp)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x005ff3d0: sh $v0, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xd58);                             // 0x005ff3d4: lh $v0, 0xd58($s0)
    func_005ff570();  // 5ff570                                 // 0x005ff3d8: jal 0x5ff570
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x005ff3dc: sh $v0, 0x2c($sp)
    goto label_0x5ff558;                                        // 0x005ff3e0: b 0x5ff558
    /* nop */                                                   // 0x005ff3e4: nop 
label_0x5ff3e8:
    if (a2 != v1) goto label_0x5ff420;                          // 0x005ff3e8: bne $a2, $v1, 0x5ff420
    /* nop */                                                   // 0x005ff3ec: nop 
    *(uint16_t*)((s0) + 0xd56) = 0;                             // 0x005ff3f0: sh $zero, 0xd56($s0)
    v0 = 0xa;                                                   // 0x005ff3f4: addiu $v0, $zero, 0xa
    *(uint16_t*)((s0) + 0xd58) = 0;                             // 0x005ff3f8: sh $zero, 0xd58($s0)
    a0 = s0;                                                    // 0x005ff3fc: move $a0, $s0
    *(uint16_t*)((s0) + 0xd4c) = v0;                            // 0x005ff400: sh $v0, 0xd4c($s0)
    a1 = sp + 0x28;                                             // 0x005ff404: addiu $a1, $sp, 0x28
    *(uint16_t*)((sp) + 0x2c) = 0;                              // 0x005ff408: sh $zero, 0x2c($sp)
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff40c: sh $zero, 0x2a($sp)
    func_005ff570();  // 5ff570                                 // 0x005ff410: jal 0x5ff570
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x005ff414: sh $zero, 0x28($sp)
    goto label_0x5ff558;                                        // 0x005ff418: b 0x5ff558
    /* nop */                                                   // 0x005ff41c: nop 
label_0x5ff420:
    v0 = *(int16_t*)((s0) + 0xd56);                             // 0x005ff420: lh $v0, 0xd56($s0)
    a0 = s0;                                                    // 0x005ff424: move $a0, $s0
    a1 = sp + 0x28;                                             // 0x005ff428: addiu $a1, $sp, 0x28
    v0 = -v0;                                                   // 0x005ff42c: negu $v0, $v0
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff430: sh $zero, 0x2a($sp)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x005ff434: sh $v0, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xd58);                             // 0x005ff438: lh $v0, 0xd58($s0)
    func_005ff570();  // 5ff570                                 // 0x005ff43c: jal 0x5ff570
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x005ff440: sh $v0, 0x2c($sp)
    goto label_0x5ff558;                                        // 0x005ff444: b 0x5ff558
    /* nop */                                                   // 0x005ff448: nop 
label_0x5ff44c:
    v0 = *(int16_t*)((s0) + 0xd4c);                             // 0x005ff44c: lh $v0, 0xd4c($s0)
    if (v0 != 0) goto label_0x5ff4f8;                           // 0x005ff450: bnez $v0, 0x5ff4f8
    v0 = a1 + 1;                                                // 0x005ff454: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xd4b) = v0;                             // 0x005ff458: sb $v0, 0xd4b($s0)
    v0 = *(int16_t*)((s0) + 0xd4e);                             // 0x005ff45c: lh $v0, 0xd4e($s0)
    if (v0 <= 0) goto label_0x5ff47c;                           // 0x005ff460: blez $v0, 0x5ff47c
    /* nop */                                                   // 0x005ff464: nop 
    v0 = *(int16_t*)((s0) + 0xd52);                             // 0x005ff468: lh $v0, 0xd52($s0)
    v0 = v0 + -0x111;                                           // 0x005ff46c: addiu $v0, $v0, -0x111
    v0 = -v0;                                                   // 0x005ff470: negu $v0, $v0
    goto label_0x5ff494;                                        // 0x005ff474: b 0x5ff494
    *(uint16_t*)((s0) + 0xd56) = v0;                            // 0x005ff478: sh $v0, 0xd56($s0)
label_0x5ff47c:
    if (v0 >= 0) goto label_0x5ff494;                           // 0x005ff47c: bgez $v0, 0x5ff494
    /* nop */                                                   // 0x005ff480: nop 
    v0 = *(int16_t*)((s0) + 0xd52);                             // 0x005ff484: lh $v0, 0xd52($s0)
    v0 = v0 + 0x111;                                            // 0x005ff488: addiu $v0, $v0, 0x111
    v0 = -v0;                                                   // 0x005ff48c: negu $v0, $v0
    *(uint16_t*)((s0) + 0xd56) = v0;                            // 0x005ff490: sh $v0, 0xd56($s0)
label_0x5ff494:
    v0 = *(int16_t*)((s0) + 0xd50);                             // 0x005ff494: lh $v0, 0xd50($s0)
    if (v0 <= 0) goto label_0x5ff4b0;                           // 0x005ff498: blez $v0, 0x5ff4b0
    /* nop */                                                   // 0x005ff49c: nop 
    v0 = *(int16_t*)((s0) + 0xd54);                             // 0x005ff4a0: lh $v0, 0xd54($s0)
    v0 = v0 + -0x111;                                           // 0x005ff4a4: addiu $v0, $v0, -0x111
    goto label_0x5ff4c4;                                        // 0x005ff4a8: b 0x5ff4c4
    *(uint16_t*)((s0) + 0xd58) = v0;                            // 0x005ff4ac: sh $v0, 0xd58($s0)
label_0x5ff4b0:
    if (v0 >= 0) goto label_0x5ff4c4;                           // 0x005ff4b0: bgez $v0, 0x5ff4c4
    /* nop */                                                   // 0x005ff4b4: nop 
    v0 = *(int16_t*)((s0) + 0xd54);                             // 0x005ff4b8: lh $v0, 0xd54($s0)
    v0 = v0 + 0x111;                                            // 0x005ff4bc: addiu $v0, $v0, 0x111
    *(uint16_t*)((s0) + 0xd58) = v0;                            // 0x005ff4c0: sh $v0, 0xd58($s0)
label_0x5ff4c4:
    v0 = 2;                                                     // 0x005ff4c4: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x005ff4c8: move $a0, $s0
    *(uint16_t*)((s0) + 0xd4c) = v0;                            // 0x005ff4cc: sh $v0, 0xd4c($s0)
    a1 = sp + 0x28;                                             // 0x005ff4d0: addiu $a1, $sp, 0x28
    v0 = *(int16_t*)((s0) + 0xd56);                             // 0x005ff4d4: lh $v0, 0xd56($s0)
    v0 = -v0;                                                   // 0x005ff4d8: negu $v0, $v0
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff4dc: sh $zero, 0x2a($sp)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x005ff4e0: sh $v0, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xd58);                             // 0x005ff4e4: lh $v0, 0xd58($s0)
    func_005ff570();  // 5ff570                                 // 0x005ff4e8: jal 0x5ff570
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x005ff4ec: sh $v0, 0x2c($sp)
    goto label_0x5ff558;                                        // 0x005ff4f0: b 0x5ff558
    /* nop */                                                   // 0x005ff4f4: nop 
label_0x5ff4f8:
    v0 = *(int16_t*)((s0) + 0xd56);                             // 0x005ff4f8: lh $v0, 0xd56($s0)
    a0 = s0;                                                    // 0x005ff4fc: move $a0, $s0
    a1 = sp + 0x28;                                             // 0x005ff500: addiu $a1, $sp, 0x28
    v0 = -v0;                                                   // 0x005ff504: negu $v0, $v0
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff508: sh $zero, 0x2a($sp)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x005ff50c: sh $v0, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xd58);                             // 0x005ff510: lh $v0, 0xd58($s0)
    func_005ff570();  // 5ff570                                 // 0x005ff514: jal 0x5ff570
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x005ff518: sh $v0, 0x2c($sp)
    goto label_0x5ff558;                                        // 0x005ff51c: b 0x5ff558
    /* nop */                                                   // 0x005ff520: nop 
label_0x5ff524:
    v0 = *(int16_t*)((s0) + 0xd56);                             // 0x005ff524: lh $v0, 0xd56($s0)
    a0 = s0;                                                    // 0x005ff528: move $a0, $s0
    a1 = sp + 0x28;                                             // 0x005ff52c: addiu $a1, $sp, 0x28
    v0 = -v0;                                                   // 0x005ff530: negu $v0, $v0
    *(uint16_t*)((sp) + 0x2a) = 0;                              // 0x005ff534: sh $zero, 0x2a($sp)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x005ff538: sh $v0, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xd58);                             // 0x005ff53c: lh $v0, 0xd58($s0)
    func_005ff570();  // 5ff570                                 // 0x005ff540: jal 0x5ff570
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x005ff544: sh $v0, 0x2c($sp)
    v1 = *(int16_t*)((s0) + 0xd4c);                             // 0x005ff548: lh $v1, 0xd4c($s0)
    if (v1 != 0) goto label_0x5ff558;                           // 0x005ff54c: bnez $v1, 0x5ff558
    /* nop */                                                   // 0x005ff550: nop 
    *(uint8_t*)((s0) + 0xd4b) = 0;                              // 0x005ff554: sb $zero, 0xd4b($s0)
label_0x5ff558:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff558: ld $ra, 0x10($sp)
label_0x5ff55c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ff55c: lq $s0, 0($sp)
    return;                                                     // 0x005ff560: jr $ra
    sp = sp + 0x30;                                             // 0x005ff564: addiu $sp, $sp, 0x30
}