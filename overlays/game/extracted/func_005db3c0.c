void func_005db3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005db3c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005db3c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db3c8: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005db3cc: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x5db5a0;                           // 0x005db3d0: beqz $a1, 0x5db5a0
    s0 = a0;                                                    // 0x005db3d4: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005db3d8: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005db3dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5db450;                          // 0x005db3e0: beq $v1, $v0, 0x5db450
    /* nop */                                                   // 0x005db3e4: nop 
    if (v1 == 0) goto label_0x5db3f8;                           // 0x005db3e8: beqz $v1, 0x5db3f8
    v0 = v1 + 1;                                                // 0x005db3ec: addiu $v0, $v1, 1
    goto label_0x5db598;                                        // 0x005db3f0: b 0x5db598
    a0 = s0;                                                    // 0x005db3f4: move $a0, $s0
label_0x5db3f8:
    a1 = 6;                                                     // 0x005db3f8: addiu $a1, $zero, 6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db3fc: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005db400: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db404: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005db408: jal 0x55efb0
    a0 = s0;                                                    // 0x005db40c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005db410: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005db414: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5db430;                          // 0x005db418: bne $v0, $a1, 0x5db430
    a0 = s0;                                                    // 0x005db41c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005db420: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x005db424: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5db440;                          // 0x005db428: beq $v1, $v0, 0x5db440
    /* nop */                                                   // 0x005db42c: nop 
label_0x5db430:
    func_006154c0();  // 6154c0                                 // 0x005db430: jal 0x6154c0
    a1 = 0;                                                     // 0x005db434: move $a1, $zero
    goto label_0x5db594;                                        // 0x005db438: b 0x5db594
    /* nop */                                                   // 0x005db43c: nop 
label_0x5db440:
    func_006154c0();  // 6154c0                                 // 0x005db440: jal 0x6154c0
    a0 = s0;                                                    // 0x005db444: move $a0, $s0
    goto label_0x5db594;                                        // 0x005db448: b 0x5db594
    /* nop */                                                   // 0x005db44c: nop 
label_0x5db450:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005db450: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005db454: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005db458: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005db45c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005db460: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5db47c;                           // 0x005db464: bgez $v0, 0x5db47c
    /* nop */                                                   // 0x005db468: nop 
    func_005de340();  // 5de340                                 // 0x005db46c: jal 0x5de340
    /* nop */                                                   // 0x005db470: nop 
    goto label_0x5db570;                                        // 0x005db474: b 0x5db570
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005db478: lbu $a1, 0xbb9($s0)
label_0x5db47c:
    func_0057e130();  // 57e130                                 // 0x005db47c: jal 0x57e130
    a1 = *(int8_t*)((a1) + 3);                                  // 0x005db480: lb $a1, 3($a1)
    v0 = v0 & 0xff;                                             // 0x005db484: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5db4d4;                           // 0x005db488: bnez $v0, 0x5db4d4
    /* nop */                                                   // 0x005db48c: nop 
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005db490: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x005db494: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x5db4d4;                           // 0x005db498: beqz $at, 0x5db4d4
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005db49c: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x5db4d4;                           // 0x005db4a0: bnez $at, 0x5db4d4
    /* nop */                                                   // 0x005db4a4: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005db4a8: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x005db4ac: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db4b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005db4b4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005db4b8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5db4d4;                         // 0x005db4bc: bc1f 0x5db4d4
    a0 = s0;                                                    // 0x005db4c0: move $a0, $s0
    func_005de340();  // 5de340                                 // 0x005db4c4: jal 0x5de340
    /* nop */                                                   // 0x005db4c8: nop 
    goto label_0x5db56c;                                        // 0x005db4cc: b 0x5db56c
    /* nop */                                                   // 0x005db4d0: nop 
label_0x5db4d4:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005db4d4: lwc1 $f1, 0xbec($s0)
    v0 = 0x43fa << 16;                                          // 0x005db4d8: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db4dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005db4e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005db4e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5db500;                          // 0x005db4e8: bc1t 0x5db500
    a0 = s0;                                                    // 0x005db4ec: move $a0, $s0
    func_005de340();  // 5de340                                 // 0x005db4f0: jal 0x5de340
    /* nop */                                                   // 0x005db4f4: nop 
    goto label_0x5db56c;                                        // 0x005db4f8: b 0x5db56c
    /* nop */                                                   // 0x005db4fc: nop 
label_0x5db500:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005db500: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x5db554;                           // 0x005db504: blez $v0, 0x5db554
    a0 = s0 + 0x38;                                             // 0x005db508: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005db50c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005db510: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005db514: dsll32 $v1, $v0, 0x10
    a1 = 0x16c;                                                 // 0x005db518: addiu $a1, $zero, 0x16c
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005db51c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005db520: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005db524: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005db528: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005db52c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005db530: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005db534: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x005db538: move $a0, $s0
    a1 = 1;                                                     // 0x005db53c: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x005db540: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x005db544: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005db548: sh $v0, 0x92($s0)
    goto label_0x5db56c;                                        // 0x005db54c: b 0x5db56c
    /* nop */                                                   // 0x005db550: nop 
label_0x5db554:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005db554: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x005db558: jal 0x6115b0
    a1 = 0x16c;                                                 // 0x005db55c: addiu $a1, $zero, 0x16c
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005db560: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005db564: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005db568: sh $v0, 0x92($s0)
label_0x5db56c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005db56c: lbu $a1, 0xbb9($s0)
label_0x5db570:
    v0 = 0x73 << 16;                                            // 0x005db570: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005db574: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005db578: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005db57c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005db580: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db584: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005db588: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005db58c: jal 0x55eb00
    a0 = s0;                                                    // 0x005db590: move $a0, $s0
label_0x5db594:
    a0 = s0;                                                    // 0x005db594: move $a0, $s0
label_0x5db598:
    func_005df250();  // 5df250                                 // 0x005db598: jal 0x5df250
    a1 = 1;                                                     // 0x005db59c: addiu $a1, $zero, 1
label_0x5db5a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db5a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005db5a4: lq $s0, 0($sp)
    return;                                                     // 0x005db5a8: jr $ra
    sp = sp + 0x20;                                             // 0x005db5ac: addiu $sp, $sp, 0x20
}