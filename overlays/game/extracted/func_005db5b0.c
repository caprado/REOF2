void func_005db5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005db5b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005db5b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005db5b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db5bc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005db5c0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5db978;                           // 0x005db5c4: beqz $s0, 0x5db978
    s1 = a0;                                                    // 0x005db5c8: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005db5cc: lbu $v1, 0xa($s1)
    v0 = 4;                                                     // 0x005db5d0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5db904;                          // 0x005db5d4: beq $v1, $v0, 0x5db904
    v0 = 3;                                                     // 0x005db5d8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5db898;                          // 0x005db5dc: beq $v1, $v0, 0x5db898
    /* nop */                                                   // 0x005db5e0: nop 
    v0 = 1;                                                     // 0x005db5e4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5db6cc;                          // 0x005db5e8: beq $v1, $v0, 0x5db6cc
    /* nop */                                                   // 0x005db5ec: nop 
    if (v1 == 0) goto label_0x5db600;                           // 0x005db5f0: beqz $v1, 0x5db600
    /* nop */                                                   // 0x005db5f4: nop 
    goto label_0x5db970;                                        // 0x005db5f8: b 0x5db970
    a0 = s1;                                                    // 0x005db5fc: move $a0, $s1
label_0x5db600:
    v1 = v1 + 1;                                                // 0x005db600: addiu $v1, $v1, 1
    v0 = 0xd;                                                   // 0x005db604: addiu $v0, $zero, 0xd
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005db608: sb $v1, 0xa($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005db60c: lh $v1, 0x520($s1)
    if (v1 == v0) goto label_0x5db620;                          // 0x005db610: beq $v1, $v0, 0x5db620
    v0 = 0xc;                                                   // 0x005db614: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5db62c;                          // 0x005db618: bne $v1, $v0, 0x5db62c
    /* nop */                                                   // 0x005db61c: nop 
label_0x5db620:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005db620: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x005db624: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005db628: sh $v0, 0x92($s1)
label_0x5db62c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db62c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005db630: move $a0, $s1
    func_005decc0();  // 5decc0                                 // 0x005db634: jal 0x5decc0
    a1 = 7;                                                     // 0x005db638: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005db63c: jal 0x55efb0
    a0 = s1;                                                    // 0x005db640: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0x1ec);  // Load float            // 0x005db644: lwc1 $f1, 0x1ec($s1)
    v0 = 0x4f00 << 16;                                          // 0x005db648: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db64c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005db650: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005db654: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5db670;                          // 0x005db658: bc1t 0x5db670
    /* nop */                                                   // 0x005db65c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005db660: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005db664: mfc1 $v1, $f1
    goto label_0x5db68c;                                        // 0x005db668: b 0x5db68c
    *(uint8_t*)((s1) + 0xd18) = v1;                             // 0x005db66c: sb $v1, 0xd18($s1)
label_0x5db670:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005db670: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005db674: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005db678: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005db67c: mfc1 $v1, $f1
    /* nop */                                                   // 0x005db680: nop 
    v1 = v1 | v0;                                               // 0x005db684: or $v1, $v1, $v0
    *(uint8_t*)((s1) + 0xd18) = v1;                             // 0x005db688: sb $v1, 0xd18($s1)
label_0x5db68c:
    a1 = 1;                                                     // 0x005db68c: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xbfc);                             // 0x005db690: lbu $v0, 0xbfc($s1)
    if (v0 != a1) goto label_0x5db6ac;                          // 0x005db694: bne $v0, $a1, 0x5db6ac
    a0 = s1;                                                    // 0x005db698: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xbfd);                             // 0x005db69c: lbu $v1, 0xbfd($s1)
    v0 = 4;                                                     // 0x005db6a0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5db6bc;                          // 0x005db6a4: beq $v1, $v0, 0x5db6bc
    /* nop */                                                   // 0x005db6a8: nop 
label_0x5db6ac:
    func_006154c0();  // 6154c0                                 // 0x005db6ac: jal 0x6154c0
    a1 = 0;                                                     // 0x005db6b0: move $a1, $zero
    goto label_0x5db96c;                                        // 0x005db6b4: b 0x5db96c
    /* nop */                                                   // 0x005db6b8: nop 
label_0x5db6bc:
    func_006154c0();  // 6154c0                                 // 0x005db6bc: jal 0x6154c0
    a0 = s1;                                                    // 0x005db6c0: move $a0, $s1
    goto label_0x5db96c;                                        // 0x005db6c4: b 0x5db96c
    /* nop */                                                   // 0x005db6c8: nop 
label_0x5db6cc:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005db6cc: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x005db6d0: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005db6d4: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005db6d8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005db6dc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005db6e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db6e4: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005db6e8: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005db6ec: lwc1 $f12, 0($v0)
    v0 = 0x24 << 16;                                            // 0x005db6f0: lui $v0, 0x24
    a0 = s1 + 0x38;                                             // 0x005db6f4: addiu $a0, $s1, 0x38
    a1 = s0 + 0x38;                                             // 0x005db6f8: addiu $a1, $s0, 0x38
    a3 = 0;                                                     // 0x005db6fc: move $a3, $zero
    a2 = 0x0024ffff;  // v0 | 0xffff                            // 0x005db700: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x005db704: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x005db708: addiu $t0, $sp, 0x3c
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005db70c: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005db710: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005db714: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005db718: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005db71c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5db738;                           // 0x005db720: bgez $v1, 0x5db738
    a0 = s1;                                                    // 0x005db724: move $a0, $s1
    func_005de340();  // 5de340                                 // 0x005db728: jal 0x5de340
    /* nop */                                                   // 0x005db72c: nop 
    goto label_0x5db96c;                                        // 0x005db730: b 0x5db96c
    /* nop */                                                   // 0x005db734: nop 
label_0x5db738:
    if (v0 != 0) goto label_0x5db784;                           // 0x005db738: bnez $v0, 0x5db784
    /* nop */                                                   // 0x005db73c: nop 
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005db740: lh $v1, 0xbf4($s1)
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x005db744: slti $at, $v1, 0x2000
    if (at == 0) goto label_0x5db784;                           // 0x005db748: beqz $at, 0x5db784
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x005db74c: slti $at, $v1, -0x1fff
    if (at != 0) goto label_0x5db784;                           // 0x005db750: bnez $at, 0x5db784
    /* nop */                                                   // 0x005db754: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005db758: lwc1 $f1, 0xbec($s1)
    v1 = 0x4396 << 16;                                          // 0x005db75c: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005db760: mtc1 $v1, $f0
    /* nop */                                                   // 0x005db764: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005db768: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5db784;                         // 0x005db76c: bc1f 0x5db784
    a0 = s1;                                                    // 0x005db770: move $a0, $s1
    func_005de340();  // 5de340                                 // 0x005db774: jal 0x5de340
    /* nop */                                                   // 0x005db778: nop 
    goto label_0x5db96c;                                        // 0x005db77c: b 0x5db96c
    /* nop */                                                   // 0x005db780: nop 
label_0x5db784:
    if (v0 != 0) goto label_0x5db828;                           // 0x005db784: bnez $v0, 0x5db828
    /* nop */                                                   // 0x005db788: nop 
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005db78c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005db790: lwc1 $f1, 0x3c($s1)
    func_00191e50();  // 191e50                                 // 0x005db794: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005db798: sub.s $f12, $f1, $f0
    v0 = 0x42c8 << 16;                                          // 0x005db79c: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005db7a0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005db7a4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005db7a8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5db828;                         // 0x005db7ac: bc1f 0x5db828
    /* nop */                                                   // 0x005db7b0: nop 
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005db7b4: lh $v1, 0xbf4($s1)
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x005db7b8: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x5db7cc;                           // 0x005db7bc: beqz $at, 0x5db7cc
    at = (v1 < -0x4000) ? 1 : 0;                                // 0x005db7c0: slti $at, $v1, -0x4000
    if (at == 0) goto label_0x5db828;                           // 0x005db7c4: beqz $at, 0x5db828
    /* nop */                                                   // 0x005db7c8: nop 
label_0x5db7cc:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005db7cc: lwc1 $f1, 0xbec($s1)
    v0 = 0x4396 << 16;                                          // 0x005db7d0: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db7d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005db7d8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005db7dc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5db828;                          // 0x005db7e0: bc1t 0x5db828
    at = (v1 < 0x6001) ? 1 : 0;                                 // 0x005db7e4: slti $at, $v1, 0x6001
    if (at == 0) goto label_0x5db7fc;                           // 0x005db7e8: beqz $at, 0x5db7fc
    v0 = 4;                                                     // 0x005db7ec: addiu $v0, $zero, 4
    at = (v1 < -0x6000) ? 1 : 0;                                // 0x005db7f0: slti $at, $v1, -0x6000
    if (at == 0) goto label_0x5db810;                           // 0x005db7f4: beqz $at, 0x5db810
    /* nop */                                                   // 0x005db7f8: nop 
label_0x5db7fc:
    a0 = s1;                                                    // 0x005db7fc: move $a0, $s1
    func_005dfc00();  // 5dfc00                                 // 0x005db800: jal 0x5dfc00
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005db804: sb $v0, 0xa($s1)
    goto label_0x5db96c;                                        // 0x005db808: b 0x5db96c
    /* nop */                                                   // 0x005db80c: nop 
label_0x5db810:
    v0 = 3;                                                     // 0x005db810: addiu $v0, $zero, 3
    a0 = s1;                                                    // 0x005db814: move $a0, $s1
    func_005dfb90();  // 5dfb90                                 // 0x005db818: jal 0x5dfb90
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005db81c: sb $v0, 0xa($s1)
    goto label_0x5db96c;                                        // 0x005db820: b 0x5db96c
    /* nop */                                                   // 0x005db824: nop 
label_0x5db828:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005db828: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x5db87c;                           // 0x005db82c: blez $v0, 0x5db87c
    a0 = s1 + 0x38;                                             // 0x005db830: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005db834: jal 0x349ed0
    a1 = s1 + 0xc60;                                            // 0x005db838: addiu $a1, $s1, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005db83c: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf8);                             // 0x005db840: lh $a1, 0xbf8($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005db844: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005db848: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005db84c: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005db850: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005db854: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005db858: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005db85c: lh $v1, 0x92($s1)
    a0 = s1;                                                    // 0x005db860: move $a0, $s1
    a1 = 1;                                                     // 0x005db864: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x005db868: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x005db86c: jal 0x6154c0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005db870: sh $v0, 0x92($s1)
    goto label_0x5db96c;                                        // 0x005db874: b 0x5db96c
    /* nop */                                                   // 0x005db878: nop 
label_0x5db87c:
    a1 = *(int16_t*)((s1) + 0xbf8);                             // 0x005db87c: lh $a1, 0xbf8($s1)
    func_006115b0();  // 6115b0                                 // 0x005db880: jal 0x6115b0
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x005db884: lh $a0, 0xbf4($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005db888: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x005db88c: addu $v0, $v1, $v0
    goto label_0x5db96c;                                        // 0x005db890: b 0x5db96c
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005db894: sh $v0, 0x92($s1)
label_0x5db898:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005db898: lh $v1, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x005db89c: lh $v0, 0x9a($s1)
    v0 = v1 + v0;                                               // 0x005db8a0: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005db8a4: sh $v0, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x005db8a8: lh $v0, 0xbf4($s1)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x005db8ac: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x5db8ec;                           // 0x005db8b0: beqz $at, 0x5db8ec
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005db8b4: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x5db8f0;                           // 0x005db8b8: bnez $at, 0x5db8f0
    v0 = 0x3f80 << 16;                                          // 0x005db8bc: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x005db8c0: addiu $v0, $zero, 1
    a1 = 7;                                                     // 0x005db8c4: addiu $a1, $zero, 7
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005db8c8: sb $v0, 0xa($s1)
    v0 = *(int8_t*)((s1) + 0xd18);                              // 0x005db8cc: lb $v0, 0xd18($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db8d0: mtc1 $v0, $f0
    func_005decc0();  // 5decc0                                 // 0x005db8d4: jal 0x5decc0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005db8d8: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x005db8dc: jal 0x55efb0
    a0 = s1;                                                    // 0x005db8e0: move $a0, $s1
    goto label_0x5db96c;                                        // 0x005db8e4: b 0x5db96c
    /* nop */                                                   // 0x005db8e8: nop 
label_0x5db8ec:
    v0 = 0x3f80 << 16;                                          // 0x005db8ec: lui $v0, 0x3f80
label_0x5db8f0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005db8f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005db8f4: jal 0x55eb00
    a0 = s1;                                                    // 0x005db8f8: move $a0, $s1
    goto label_0x5db96c;                                        // 0x005db8fc: b 0x5db96c
    /* nop */                                                   // 0x005db900: nop 
label_0x5db904:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005db904: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x005db908: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005db90c: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005db910: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005db914: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005db918: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db91c: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005db920: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005db924: lwc1 $f12, 0($v0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005db928: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005db92c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5db96c;                           // 0x005db930: blez $v0, 0x5db96c
    v1 = 1;                                                     // 0x005db934: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x005db938: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005db93c: sb $v1, 0xa($s1)
    a1 = 7;                                                     // 0x005db940: addiu $a1, $zero, 7
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005db944: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x005db948: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005db94c: sh $v0, 0x92($s1)
    *(uint8_t*)((s1) + 0xc9e) = v1;                             // 0x005db950: sb $v1, 0xc9e($s1)
    v0 = *(int8_t*)((s1) + 0xd18);                              // 0x005db954: lb $v0, 0xd18($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db958: mtc1 $v0, $f0
    func_005decc0();  // 5decc0                                 // 0x005db95c: jal 0x5decc0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005db960: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x005db964: jal 0x55efb0
    a0 = s1;                                                    // 0x005db968: move $a0, $s1
label_0x5db96c:
    a0 = s1;                                                    // 0x005db96c: move $a0, $s1
label_0x5db970:
    func_005df250();  // 5df250                                 // 0x005db970: jal 0x5df250
    a1 = 1;                                                     // 0x005db974: addiu $a1, $zero, 1
label_0x5db978:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005db978: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005db97c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005db980: lq $s0, 0($sp)
    return;                                                     // 0x005db984: jr $ra
    sp = sp + 0x40;                                             // 0x005db988: addiu $sp, $sp, 0x40
}