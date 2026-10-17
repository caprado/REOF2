void func_007db3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007db3b0: addiu $sp, $sp, -0x40
    a2 = 0x38 << 16;                                            // 0x007db3b4: lui $a2, 0x38
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007db3b8: sd $ra, 0x30($sp)
    at = 0x48 << 16;                                            // 0x007db3bc: lui $at, 0x48
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007db3c0: sq $s2, 0x20($sp)
    a2 = 0x00387890;  // a2 + 0x7890                            // 0x007db3c4: addiu $a2, $a2, 0x7890
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007db3c8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007db3cc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007db3d0: sq $s0, 0($sp)
    v1 = 3;                                                     // 0x007db3d4: addiu $v1, $zero, 3
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x007db3d8: lbu $a3, 3($a0)
    s0 = 0x48 << 16;                                            // 0x007db3dc: lui $s0, 0x48
    a1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007db3e0: lbu $a1, -0x42cd($at)
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007db3e4: addiu $s0, $s0, -0x42d0
    a3 = a3 << 6;                                               // 0x007db3e8: sll $a3, $a3, 6
    a0 = *(uint8_t*)((a0) + 0x1027);                            // 0x007db3ec: lbu $a0, 0x1027($a0)
    a2 = a2 + a3;                                               // 0x007db3f0: addu $a2, $a2, $a3
    a1 = a1 << 3;                                               // 0x007db3f4: sll $a1, $a1, 3
    a1 = a1 + a2;                                               // 0x007db3f8: addu $a1, $a1, $a2
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x007db3fc: lwc1 $f1, 0($a1)
    if (a0 == v1) goto label_0x7db4a0;                          // 0x007db400: beq $a0, $v1, 0x7db4a0
    v0 = 0;                                                     // 0x007db404: move $v0, $zero
    v1 = 2;                                                     // 0x007db408: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7db47c;                          // 0x007db40c: beq $a0, $v1, 0x7db47c
    /* nop */                                                   // 0x007db410: nop 
    v1 = 1;                                                     // 0x007db414: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7db444;                          // 0x007db418: beq $a0, $v1, 0x7db444
    /* nop */                                                   // 0x007db41c: nop 
    v1 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007db420: lw $v1, 0xbb8($s0)
    v1 = v1 & 8;                                                // 0x007db424: andi $v1, $v1, 8
    if (v1 != 0) goto label_0x7db438;                           // 0x007db428: bnez $v1, 0x7db438
    v1 = 0x42a0 << 16;                                          // 0x007db42c: lui $v1, 0x42a0
    v0 = 1;                                                     // 0x007db430: addiu $v0, $zero, 1
    v1 = 0x42a0 << 16;                                          // 0x007db434: lui $v1, 0x42a0
label_0x7db438:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007db438: mtc1 $v1, $f0
    goto label_0x7db4c0;                                        // 0x007db43c: b 0x7db4c0
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007db440: lhu $a0, 0x1e2($s2)
label_0x7db444:
    a0 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007db444: lbu $a0, 0x54b($s0)
    v1 = 0x30;                                                  // 0x007db448: addiu $v1, $zero, 0x30
    if (a0 != v1) goto label_0x7db468;                          // 0x007db44c: bne $a0, $v1, 0x7db468
    /* nop */                                                   // 0x007db450: nop 
    a0 = g_0047c8ec;  // Global at 0x0047c8ec                   // 0x007db454: lw $a0, 0xbbc($s0)
    v1 = 0x100 << 16;                                           // 0x007db458: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x007db45c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x7db470;                           // 0x007db460: bnez $v1, 0x7db470
    v1 = 0x42a0 << 16;                                          // 0x007db464: lui $v1, 0x42a0
label_0x7db468:
    v0 = 1;                                                     // 0x007db468: addiu $v0, $zero, 1
    v1 = 0x42a0 << 16;                                          // 0x007db46c: lui $v1, 0x42a0
label_0x7db470:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007db470: mtc1 $v1, $f0
    goto label_0x7db4bc;                                        // 0x007db474: b 0x7db4bc
    /* nop */                                                   // 0x007db478: nop 
label_0x7db47c:
    a0 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007db47c: lbu $a0, 0x54b($s0)
    v1 = 0x25;                                                  // 0x007db480: addiu $v1, $zero, 0x25
    if (a0 == v1) goto label_0x7db494;                          // 0x007db484: beq $a0, $v1, 0x7db494
    v1 = 0x42c8 << 16;                                          // 0x007db488: lui $v1, 0x42c8
    v0 = 1;                                                     // 0x007db48c: addiu $v0, $zero, 1
    v1 = 0x42c8 << 16;                                          // 0x007db490: lui $v1, 0x42c8
label_0x7db494:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007db494: mtc1 $v1, $f0
    goto label_0x7db4bc;                                        // 0x007db498: b 0x7db4bc
    /* nop */                                                   // 0x007db49c: nop 
label_0x7db4a0:
    a0 = g_0047c8e2;  // Global at 0x0047c8e2                   // 0x007db4a0: lbu $a0, 0xbb2($s0)
    v1 = 2;                                                     // 0x007db4a4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7db4b8;                          // 0x007db4a8: beq $a0, $v1, 0x7db4b8
    v1 = 0x42a0 << 16;                                          // 0x007db4ac: lui $v1, 0x42a0
    v0 = 1;                                                     // 0x007db4b0: addiu $v0, $zero, 1
    v1 = 0x42a0 << 16;                                          // 0x007db4b4: lui $v1, 0x42a0
label_0x7db4b8:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007db4b8: mtc1 $v1, $f0
label_0x7db4bc:
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007db4bc: lhu $a0, 0x1e2($s2)
label_0x7db4c0:
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007db4c0: lhu $v1, 0x1e2($s0)
    if (a0 == v1) goto label_0x7db4d0;                          // 0x007db4c4: beq $a0, $v1, 0x7db4d0
    /* nop */                                                   // 0x007db4c8: nop 
    v0 = 1;                                                     // 0x007db4cc: addiu $v0, $zero, 1
label_0x7db4d0:
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007db4d0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7db4e0;                          // 0x007db4d4: bc1t 0x7db4e0
    /* nop */                                                   // 0x007db4d8: nop 
    v0 = 1;                                                     // 0x007db4dc: addiu $v0, $zero, 1
label_0x7db4e0:
    if (v0 == 0) goto label_0x7db500;                           // 0x007db4e0: beqz $v0, 0x7db500
    a0 = s2 + 0x38;                                             // 0x007db4e4: addiu $a0, $s2, 0x38
    a0 = s2;                                                    // 0x007db4e8: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007db4ec: jal 0x7da650
    a1 = 0;                                                     // 0x007db4f0: move $a1, $zero
    goto label_0x7db6a0;                                        // 0x007db4f4: b 0x7db6a0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007db4f8: ld $ra, 0x30($sp)
    a0 = s2 + 0x38;                                             // 0x007db4fc: addiu $a0, $s2, 0x38
label_0x7db500:
    func_00343140();  // 343140                                 // 0x007db500: jal 0x343140
    a1 = 0x0047bd68;  // s0 + 0x38                              // 0x007db504: addiu $a1, $s0, 0x38
    *(uint16_t*)((s2) + 0x1054) = v0;                           // 0x007db508: sh $v0, 0x1054($s2)
    a0 = s2;                                                    // 0x007db50c: move $a0, $s2
    func_007dba10();  // 7dba10                                 // 0x007db510: jal 0x7dba10
    a1 = -2;                                                    // 0x007db514: addiu $a1, $zero, -2
    s1 = v0;                                                    // 0x007db518: move $s1, $v0
    v0 = *(uint8_t*)((s2) + 0x1024);                            // 0x007db51c: lbu $v0, 0x1024($s2)
    if (v0 == 0) goto label_0x7db530;                           // 0x007db520: beqz $v0, 0x7db530
    /* nop */                                                   // 0x007db524: nop 
    goto label_0x7db67c;                                        // 0x007db528: b 0x7db67c
    v0 = *(uint16_t*)((s2) + 0x10d6);                           // 0x007db52c: lhu $v0, 0x10d6($s2)
label_0x7db530:
    a1 = *(uint8_t*)((s2) + 3);                                 // 0x007db530: lbu $a1, 3($s2)
    a0 = 0x38 << 16;                                            // 0x007db534: lui $a0, 0x38
    v1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007db538: lbu $v1, 3($s0)
    a0 = 0x00387894;  // a0 + 0x7894                            // 0x007db53c: addiu $a0, $a0, 0x7894
    v0 = *(uint16_t*)((s2) + 0x1054);                           // 0x007db540: lhu $v0, 0x1054($s2)
    at = 0 | 0x8000;                                            // 0x007db544: ori $at, $zero, 0x8000
    a1 = a1 << 6;                                               // 0x007db548: sll $a1, $a1, 6
    v1 = v1 << 3;                                               // 0x007db54c: sll $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x007db550: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x007db554: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x007db558: lhu $v1, 0($v1)
    v0 = v1 - v0;                                               // 0x007db55c: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x007db560: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x007db564: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x007db568: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x007db56c: slt $at, $v0, $at
    if (at == 0) goto label_0x7db694;                           // 0x007db570: beqz $at, 0x7db694
    a0 = s2;                                                    // 0x007db574: move $a0, $s2
    v1 = *(uint8_t*)((s2) + 0x1027);                            // 0x007db578: lbu $v1, 0x1027($s2)
    v0 = 2;                                                     // 0x007db57c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7db660;                          // 0x007db580: beq $v1, $v0, 0x7db660
    /* nop */                                                   // 0x007db584: nop 
    v0 = 1;                                                     // 0x007db588: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7db660;                          // 0x007db58c: beq $v1, $v0, 0x7db660
    /* nop */                                                   // 0x007db590: nop 
    v0 = 3;                                                     // 0x007db594: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7db5b0;                          // 0x007db598: beq $v1, $v0, 0x7db5b0
    /* nop */                                                   // 0x007db59c: nop 
    if (v1 == 0) goto label_0x7db5b0;                           // 0x007db5a0: beqz $v1, 0x7db5b0
    /* nop */                                                   // 0x007db5a4: nop 
    goto label_0x7db664;                                        // 0x007db5a8: b 0x7db664
    v1 = *(uint8_t*)((s2) + 0x1024);                            // 0x007db5ac: lbu $v1, 0x1024($s2)
label_0x7db5b0:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007db5b0: lbu $v1, 0x54b($s2)
    v0 = 0x16;                                                  // 0x007db5b4: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x7db650;                          // 0x007db5b8: bne $v1, $v0, 0x7db650
    a0 = s2;                                                    // 0x007db5bc: move $a0, $s2
    v0 = *(uint8_t*)((s2) + 0x1024);                            // 0x007db5c0: lbu $v0, 0x1024($s2)
    at = 0x31 << 16;                                            // 0x007db5c4: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x007db5c8: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x1024) = v0;                            // 0x007db5cc: sb $v0, 0x1024($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007db5d0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7db61c;                           // 0x007db5d4: beqz $v0, 0x7db61c
    a0 = 1;                                                     // 0x007db5d8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007db5dc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007db5e0: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007db5e4: andi $v1, $v0, 0xffff
    v0 = 0x258;                                                 // 0x007db5e8: addiu $v0, $zero, 0x258
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007db5ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x007db5f0: nop 
    /* nop */                                                   // 0x007db5f4: nop 
    v0 = hi;                                                    // 0x007db5f8: mfhi $v0
    v0 = v0 + 0x258;                                            // 0x007db5fc: addiu $v0, $v0, 0x258
    if (v0 >= 0) goto label_0x7db640;                           // 0x007db600: bgez $v0, 0x7db640
    v1 = v0 >> 1;                                               // 0x007db604: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007db608: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007db60c: sra $v1, $v0, 1
    goto label_0x7db644;                                        // 0x007db610: b 0x7db644
    *(uint16_t*)((s2) + 0x10d6) = v1;                           // 0x007db614: sh $v1, 0x10d6($s2)
    a0 = 1;                                                     // 0x007db618: addiu $a0, $zero, 1
label_0x7db61c:
    func_001ae5c0();  // 1ae5c0                                 // 0x007db61c: jal 0x1ae5c0
    /* nop */                                                   // 0x007db620: nop 
    v1 = v0 & 0xffff;                                           // 0x007db624: andi $v1, $v0, 0xffff
    v0 = 0x258;                                                 // 0x007db628: addiu $v0, $zero, 0x258
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007db62c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007db630: nop 
    /* nop */                                                   // 0x007db634: nop 
    v0 = hi;                                                    // 0x007db638: mfhi $v0
    v1 = v0 + 0x258;                                            // 0x007db63c: addiu $v1, $v0, 0x258
label_0x7db640:
    *(uint16_t*)((s2) + 0x10d6) = v1;                           // 0x007db640: sh $v1, 0x10d6($s2)
label_0x7db644:
    goto label_0x7db690;                                        // 0x007db644: b 0x7db690
    /* nop */                                                   // 0x007db648: nop 
    a0 = s2;                                                    // 0x007db64c: move $a0, $s2
label_0x7db650:
    func_0063d630();  // 63d630                                 // 0x007db650: jal 0x63d630
    /* nop */                                                   // 0x007db654: nop 
    goto label_0x7db690;                                        // 0x007db658: b 0x7db690
    /* nop */                                                   // 0x007db65c: nop 
label_0x7db660:
    v1 = *(uint8_t*)((s2) + 0x1024);                            // 0x007db660: lbu $v1, 0x1024($s2)
label_0x7db664:
    v0 = 1;                                                     // 0x007db664: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x007db668: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x1024) = v1;                            // 0x007db66c: sb $v1, 0x1024($s2)
    goto label_0x7db690;                                        // 0x007db670: b 0x7db690
    *(uint8_t*)((s2) + 0x100f) = v0;                            // 0x007db674: sb $v0, 0x100f($s2)
    v0 = *(uint16_t*)((s2) + 0x10d6);                           // 0x007db678: lhu $v0, 0x10d6($s2)
label_0x7db67c:
    if (v0 != 0) goto label_0x7db690;                           // 0x007db67c: bnez $v0, 0x7db690
    /* nop */                                                   // 0x007db680: nop 
    a0 = s2;                                                    // 0x007db684: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007db688: jal 0x7da650
    a1 = 0;                                                     // 0x007db68c: move $a1, $zero
label_0x7db690:
    a0 = s2;                                                    // 0x007db690: move $a0, $s2
label_0x7db694:
    func_007dbc90();  // 7dbc90                                 // 0x007db694: jal 0x7dbc90
    a1 = s1;                                                    // 0x007db698: move $a1, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007db69c: ld $ra, 0x30($sp)
label_0x7db6a0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007db6a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007db6a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db6a8: lq $s0, 0($sp)
    return;                                                     // 0x007db6ac: jr $ra
    sp = sp + 0x40;                                             // 0x007db6b0: addiu $sp, $sp, 0x40
}