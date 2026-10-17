void func_006825f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006825f0: addiu $sp, $sp, -0x70
    a1 = 5;                                                     // 0x006825f4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006825f8: sd $ra, 0x30($sp)
    v1 = 0xff;                                                  // 0x006825fc: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00682600: sq $s1, 0x20($sp)
    a3 = 1;                                                     // 0x00682604: addiu $a3, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00682608: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068260c: swc1 $f20, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00682610: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00682614: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00682618: lw $a1, 0xcb0($a0)
    v1 = 4;                                                     // 0x0068261c: addiu $v1, $zero, 4
    a1 = a1 | 0x209;                                            // 0x00682620: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00682624: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x00682628: sb $a3, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0068262c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x68291c;                          // 0x00682630: beq $a1, $v1, 0x68291c
    s0 = a0;                                                    // 0x00682634: move $s0, $a0
    v1 = 3;                                                     // 0x00682638: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x68273c;                          // 0x0068263c: beq $a1, $v1, 0x68273c
    v1 = 0x72 << 16;                                            // 0x00682640: lui $v1, 0x72
    v1 = 2;                                                     // 0x00682644: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x682704;                          // 0x00682648: beq $a1, $v1, 0x682704
    /* nop */                                                   // 0x0068264c: nop 
    if (a1 == a3) goto label_0x682688;                          // 0x00682650: beq $a1, $a3, 0x682688
    /* nop */                                                   // 0x00682654: nop 
    if (a1 == 0) goto label_0x682668;                           // 0x00682658: beqz $a1, 0x682668
    /* nop */                                                   // 0x0068265c: nop 
    goto label_0x6829a4;                                        // 0x00682660: b 0x6829a4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00682664: ld $ra, 0x30($sp)
label_0x682668:
    v0 = a1 + 1;                                                // 0x00682668: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0068266c: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682670: sb $v0, 0xa($s0)
    a1 = 0xe;                                                   // 0x00682674: addiu $a1, $zero, 0xe
    func_00686c00();  // 686c00                                 // 0x00682678: jal 0x686c00
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x0068267c: sb $a3, 1($s0)
    goto label_0x6829a0;                                        // 0x00682680: b 0x6829a0
    /* nop */                                                   // 0x00682684: nop 
label_0x682688:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00682688: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068268c: jal 0x55eb00
    /* nop */                                                   // 0x00682690: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00682694: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00682698: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0068269c: addiu $v1, $v1, 0x671
    a0 = 1;                                                     // 0x006826a0: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x006826a4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006826a8: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006826ac: lbu $a2, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006826b0: lbu $v0, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x006826b4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006826b8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006826bc: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006826c0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006826c4: lbu $v1, 0($v1)
    a1 = (int64_t)v1 << 0x30;                                   // 0x006826c8: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006826cc: dsra32 $a1, $a1, 0x10
    v1 = a1 << 4;                                               // 0x006826d0: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x006826d4: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006826d8: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006826dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006826e0: nop 
    /* nop */                                                   // 0x006826e4: nop 
    v0 = lo;                                                    // 0x006826e8: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006826ec: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006826f0: sh $v0, 0xe($s0)
    v1 = v0 & 0xff;                                             // 0x006826f4: andi $v1, $v0, 0xff
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006826f8: sh $v1, 0xc($s0)
    goto label_0x6829a0;                                        // 0x006826fc: b 0x6829a0
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00682700: sh $v1, 0x10($s0)
label_0x682704:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00682704: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682708: jal 0x55eb00
    /* nop */                                                   // 0x0068270c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682710: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00682714: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00682718: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068271c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682720: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6829a0;                            // 0x00682724: bgtz $v1, 0x6829a0
    /* nop */                                                   // 0x00682728: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0068272c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00682730: addiu $v1, $v1, 1
    goto label_0x6829a0;                                        // 0x00682734: b 0x6829a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682738: sb $v1, 0xa($s0)
label_0x68273c:
    a1 = sp + 0x50;                                             // 0x0068273c: addiu $a1, $sp, 0x50
    v1 = 0x00726c78;  // v1 + 0x6c78                            // 0x00682740: addiu $v1, $v1, 0x6c78
    v0 = g_00726c78;  // Global at 0x00726c78                   // 0x00682744: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00682748: lwc1 $f0, 8($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x0068274c: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00682750: swc1 $f0, 8($a1)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x00682754: lh $v0, 0x10($s0)
    v0 = v0 + -1;                                               // 0x00682758: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0068275c: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00682760: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00682764: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6827e0;                            // 0x00682768: bgtz $v0, 0x6827e0
    /* nop */                                                   // 0x0068276c: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00682770: lh $v1, 0xc($s0)
    v0 = 0x4780 << 16;                                          // 0x00682774: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00682778: mtc1 $v0, $f0
    a0 = sp + 0x40;                                             // 0x0068277c: addiu $a0, $sp, 0x40
    v0 = v1 & 0xfff;                                            // 0x00682780: andi $v0, $v1, 0xfff
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00682784: sh $v0, 0x10($s0)
    v0 = *(int64_t*)(a1);                                       // 0x00682788: ld $v0, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0068278c: lwc1 $f1, 8($a1)
    *(uint64_t*)(a0) = v0;                                      // 0x00682790: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00682794: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x00682798: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0068279c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006827a0: mtc1 $v0, $f2
    /* nop */                                                   // 0x006827a4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006827a8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006827ac: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006827b0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006827b4: nop 
    /* nop */                                                   // 0x006827b8: nop 
    func_00191970();  // 191970                                 // 0x006827bc: jal 0x191970
    /* nop */                                                   // 0x006827c0: nop 
    a0 = sp + 0x40;                                             // 0x006827c4: addiu $a0, $sp, 0x40
    a1 = s0 + 0x38;                                             // 0x006827c8: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x006827cc: jal 0x3434f0
    a2 = a0;                                                    // 0x006827d0: move $a2, $a0
    a0 = sp + 0x40;                                             // 0x006827d4: addiu $a0, $sp, 0x40
    func_005afca0();  // 5afca0                                 // 0x006827d8: jal 0x5afca0
    a1 = s0 + 0xc;                                              // 0x006827dc: addiu $a1, $s0, 0xc
label_0x6827e0:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006827e0: lw $v1, 0xcb0($s0)
    v0 = 1;                                                     // 0x006827e4: addiu $v0, $zero, 1
    v1 = v1 | 0x40;                                             // 0x006827e8: ori $v1, $v1, 0x40
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006827ec: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006827f0: lbu $v1, 0xbb4($s0)
    if (v1 == v0) goto label_0x682818;                          // 0x006827f4: beq $v1, $v0, 0x682818
    a0 = s0;                                                    // 0x006827f8: move $a0, $s0
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006827fc: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x00682800: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x00682804: lwc1 $f13, 0xbe8($s0)
    a2 = *(uint8_t*)((s0) + 0xd6d);                             // 0x00682808: lbu $a2, 0xd6d($s0)
    func_006129c0();  // 6129c0                                 // 0x0068280c: jal 0x6129c0
    a0 = s0;                                                    // 0x00682810: move $a0, $s0
    a0 = s0;                                                    // 0x00682814: move $a0, $s0
label_0x682818:
    func_00612150();  // 612150                                 // 0x00682818: jal 0x612150
    a1 = 0xfa0;                                                 // 0x0068281c: addiu $a1, $zero, 0xfa0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00682820: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682824: jal 0x55eb00
    a0 = s0;                                                    // 0x00682828: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0068282c: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00682830: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6829a0;                           // 0x00682834: beqz $v1, 0x6829a0
    v1 = 0x42c8 << 16;                                          // 0x00682838: lui $v1, 0x42c8
    v0 = 0x4316 << 16;                                          // 0x0068283c: lui $v0, 0x4316
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00682840: mtc1 $v1, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00682844: mtc1 $v0, $f0
    /* nop */                                                   // 0x00682848: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0068284c: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x68285c;                         // 0x00682850: bc1f 0x68285c
    /* nop */                                                   // 0x00682854: nop 
    FPU_F20 = FPU_F0;                                           // 0x00682858: mov.s $f20, $f0
label_0x68285c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0068285c: lw $v0, 0x24($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00682860: lwc1 $f2, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00682864: lwc1 $f0, 0x40($s0)
    FPU_F3 = *(float*)((v0) + 0x38);  // Load float             // 0x00682868: lwc1 $f3, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x0068286c: lwc1 $f1, 0x40($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00682870: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00682874: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00682878: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x0068287c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00682880: madd.s $f12, $f0, $f0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00682884: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x6829a0;                         // 0x00682888: bc1f 0x6829a0
    /* nop */                                                   // 0x0068288c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00682890: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00682894: move $a0, $s0
    a1 = 0;                                                     // 0x00682898: move $a1, $zero
    v0 = v0 + 1;                                                // 0x0068289c: addiu $v0, $v0, 1
    func_00687ca0();  // 687ca0                                 // 0x006828a0: jal 0x687ca0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006828a4: sb $v0, 0xa($s0)
    v0 = 0x4210 << 16;                                          // 0x006828a8: lui $v0, 0x4210
    a0 = s0;                                                    // 0x006828ac: move $a0, $s0
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006828b0: sw $v0, 0xd0($s0)
    a1 = 8;                                                     // 0x006828b4: addiu $a1, $zero, 8
    FPU_F0 = *(float*)((gp) + -0x7dec);  // Load float          // 0x006828b8: lwc1 $f0, -0x7dec($gp)
    a2 = 0;                                                     // 0x006828bc: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006828c0: jal 0x1b8a80
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x006828c4: swc1 $f0, 0xcc($s0)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x006828c8: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x006828cc: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006828d0: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x60;                                             // 0x006828d4: addiu $a0, $sp, 0x60
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006828d8: lwc1 $f1, 0x40($s0)
    s1 = sp + 0x64;                                             // 0x006828dc: addiu $s1, $sp, 0x64
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006828e0: mtc1 $v0, $f0
    a1 = sp + 0x6f;                                             // 0x006828e4: addiu $a1, $sp, 0x6f
    a2 = 0xff;                                                  // 0x006828e8: addiu $a2, $zero, 0xff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006828ec: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006828f0: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006828f4: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006828f8: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006828fc: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x00682900: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00682904: swc1 $f0, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00682908: swc1 $f0, 0($s1)
    func_005b3e80();  // 5b3e80                                 // 0x0068290c: jal 0x5b3e80
    a0 = sp + 0x60;                                             // 0x00682910: addiu $a0, $sp, 0x60
    goto label_0x6829a0;                                        // 0x00682914: b 0x6829a0
    /* nop */                                                   // 0x00682918: nop 
label_0x68291c:
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0068291c: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00682920: lwc1 $f1, 0x3c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00682924: mtc1 $zero, $f0
    /* nop */                                                   // 0x00682928: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0068292c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00682930: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x00682934: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00682938: lwc1 $f1, 0xd0($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0068293c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00682940: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x682964;                         // 0x00682944: bc1f 0x682964
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x00682948: swc1 $f1, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0068294c: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00682950: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00682954: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x682968;                          // 0x00682958: bc1t 0x682968
    v0 = 0x3f80 << 16;                                          // 0x0068295c: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00682960: swc1 $f1, 0x3c($s0)
label_0x682964:
    v0 = 0x3f80 << 16;                                          // 0x00682964: lui $v0, 0x3f80
label_0x682968:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682968: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068296c: jal 0x55eb00
    a0 = s0;                                                    // 0x00682970: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00682974: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00682978: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6829a0;                           // 0x0068297c: blez $v1, 0x6829a0
    /* nop */                                                   // 0x00682980: nop 
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00682984: lwc1 $f0, 0x170($s0)
    a0 = s0;                                                    // 0x00682988: move $a0, $s0
    a1 = 4;                                                     // 0x0068298c: addiu $a1, $zero, 4
    a2 = 0xc;                                                   // 0x00682990: addiu $a2, $zero, 0xc
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00682994: swc1 $f0, 0x3c($s0)
    func_00685980();  // 685980                                 // 0x00682998: jal 0x685980
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x0068299c: sb $zero, 0xbbd($s0)
label_0x6829a0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006829a0: ld $ra, 0x30($sp)
label_0x6829a4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006829a4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006829a8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006829ac: lq $s0, 0x10($sp)
    return;                                                     // 0x006829b0: jr $ra
    sp = sp + 0x70;                                             // 0x006829b4: addiu $sp, $sp, 0x70
}