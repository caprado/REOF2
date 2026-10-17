void func_006555e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006555e0: addiu $sp, $sp, -0x40
    v1 = 3;                                                     // 0x006555e4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006555e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006555ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006555f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6559dc;                          // 0x006555f4: beq $a1, $v1, 0x6559dc
    s0 = a0;                                                    // 0x006555f8: move $s0, $a0
    v1 = 2;                                                     // 0x006555fc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x655994;                          // 0x00655600: beq $a1, $v1, 0x655994
    v1 = 1;                                                     // 0x00655604: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x655800;                          // 0x00655608: beq $a1, $v1, 0x655800
    a0 = s0 + 0x38;                                             // 0x0065560c: addiu $a0, $s0, 0x38
    if (a1 == 0) goto label_0x655620;                           // 0x00655610: beqz $a1, 0x655620
    a0 = s0 + 0x38;                                             // 0x00655614: addiu $a0, $s0, 0x38
    goto label_0x655a20;                                        // 0x00655618: b 0x655a20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065561c: ld $ra, 0x10($sp)
label_0x655620:
    func_0058a330();  // 58a330                                 // 0x00655620: jal 0x58a330
    a1 = s0 + 0xd54;                                            // 0x00655624: addiu $a1, $s0, 0xd54
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x00655628: sb $v0, 0xc56($s0)
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0065562c: lbu $v0, 0xc56($s0)
    if (v0 != 0) goto label_0x655648;                           // 0x00655630: bnez $v0, 0x655648
    v1 = sp + 0x30;                                             // 0x00655634: addiu $v1, $sp, 0x30
    func_00658c20();  // 658c20                                 // 0x00655638: jal 0x658c20
    a0 = s0;                                                    // 0x0065563c: move $a0, $s0
    goto label_0x655a1c;                                        // 0x00655640: b 0x655a1c
    /* nop */                                                   // 0x00655644: nop 
label_0x655648:
    if (v1 == 0) goto label_0x65566c;                           // 0x00655648: beqz $v1, 0x65566c
    v0 = 0xc;                                                   // 0x0065564c: addiu $v0, $zero, 0xc
label_0x655650:
    *(uint8_t*)(v1) = 0;                                        // 0x00655650: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x00655654: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x00655658: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0065565c: nop 
    /* nop */                                                   // 0x00655660: nop 
    if (v0 != 0) goto label_0x655650;                           // 0x00655664: bnez $v0, 0x655650
    /* nop */                                                   // 0x00655668: nop 
label_0x65566c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0065566c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655670: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00655674: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00655678: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065567c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00655680: lbu $v0, 0xb($s0)
    func_00659ea0();  // 659ea0                                 // 0x00655684: jal 0x659ea0
    a1 = v0 + 6;                                                // 0x00655688: addiu $a1, $v0, 6
    func_0055efb0();  // 55efb0                                 // 0x0065568c: jal 0x55efb0
    a0 = s0;                                                    // 0x00655690: move $a0, $s0
    v0 = 0x20 << 16;                                            // 0x00655694: lui $v0, 0x20
    a0 = s0 + 0x38;                                             // 0x00655698: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd54;                                            // 0x0065569c: addiu $a1, $s0, 0xd54
    a3 = 0;                                                     // 0x006556a0: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x006556a4: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006556a8: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x006556ac: addiu $t0, $sp, 0x3c
    if (v0 == 0) goto label_0x6556cc;                           // 0x006556b0: beqz $v0, 0x6556cc
    a0 = s0 + 0xc60;                                            // 0x006556b4: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd54;                                            // 0x006556b8: addiu $a1, $s0, 0xd54
    func_00610b10();  // 610b10                                 // 0x006556bc: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x006556c0: addiu $a2, $s0, 0x38
    goto label_0x6556e8;                                        // 0x006556c4: b 0x6556e8
    v0 = 0x3f80 << 16;                                          // 0x006556c8: lui $v0, 0x3f80
label_0x6556cc:
    FPU_F2 = *(float*)((s0) + 0xd54);  // Load float            // 0x006556cc: lwc1 $f2, 0xd54($s0)
    FPU_F1 = *(float*)((s0) + 0xd58);  // Load float            // 0x006556d0: lwc1 $f1, 0xd58($s0)
    FPU_F0 = *(float*)((s0) + 0xd5c);  // Load float            // 0x006556d4: lwc1 $f0, 0xd5c($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006556d8: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006556dc: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006556e0: swc1 $f0, 0xc68($s0)
    v0 = 0x3f80 << 16;                                          // 0x006556e4: lui $v0, 0x3f80
label_0x6556e8:
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x006556e8: sw $v0, 0xc5c($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006556ec: lh $v1, 0xe($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006556f0: lwc1 $f0, 0x1ec($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006556f4: lbu $v0, -0x5f20($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006556f8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006556fc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00655700: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00655704: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x00655708: nop 
    /* nop */                                                   // 0x0065570c: nop 
    if (v0 < 0) goto label_0x655724;                            // 0x00655710: bltz $v0, 0x655724
    /* nop */                                                   // 0x00655714: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655718: mtc1 $v0, $f0
    goto label_0x655740;                                        // 0x0065571c: b 0x655740
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655720: cvt.s.w $f0, $f0
label_0x655724:
    v1 = (unsigned)v0 >> 1;                                     // 0x00655724: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00655728: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0065572c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00655730: mtc1 $v1, $f0
    /* nop */                                                   // 0x00655734: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655738: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065573c: add.s $f0, $f0, $f0
label_0x655740:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00655740: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x00655744: lui $v0, 0x4780
    a0 = sp + 0x30;                                             // 0x00655748: addiu $a0, $sp, 0x30
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x0065574c: swc1 $f0, 0x38($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655750: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655754: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00655758: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0065575c: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x00655760: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x00655764: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00655768: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065576c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00655770: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00655774: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00655778: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065577c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00655780: nop 
    /* nop */                                                   // 0x00655784: nop 
    func_00191970();  // 191970                                 // 0x00655788: jal 0x191970
    /* nop */                                                   // 0x0065578c: nop 
    a1 = sp + 0x30;                                             // 0x00655790: addiu $a1, $sp, 0x30
    v1 = 0x39 << 16;                                            // 0x00655794: lui $v1, 0x39
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00655798: lwc1 $f2, 0($a1)
    v1 = 0x00397b48;  // v1 + 0x7b48                            // 0x0065579c: addiu $v1, $v1, 0x7b48
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006557a0: lwc1 $f1, 4($a1)
    a0 = 0x14;                                                  // 0x006557a4: addiu $a0, $zero, 0x14
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006557a8: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x006557ac: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x006557b0: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x006557b4: swc1 $f0, 0xd20($s0)
    a2 = *(uint8_t*)((s0) + 0xc56);                             // 0x006557b8: lbu $a2, 0xc56($s0)
    a1 = a2 << 4;                                               // 0x006557bc: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x006557c0: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x006557c4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x006557c8: addu $v1, $v1, $a1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006557cc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006557d0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006557d4: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd54) = FPU_F2;  // Store float           // 0x006557d8: swc1 $f2, 0xd54($s0)
    *(float*)((s0) + 0xd58) = FPU_F1;  // Store float           // 0x006557dc: swc1 $f1, 0xd58($s0)
    *(float*)((s0) + 0xd5c) = FPU_F0;  // Store float           // 0x006557e0: swc1 $f0, 0xd5c($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006557e4: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006557e8: div $zero, $a0, $v1
    /* nop */                                                   // 0x006557ec: nop 
    /* nop */                                                   // 0x006557f0: nop 
    v1 = lo;                                                    // 0x006557f4: mflo $v1
    goto label_0x655a1c;                                        // 0x006557f8: b 0x655a1c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006557fc: sh $v1, 0xc($s0)
label_0x655800:
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00655800: sb $v1, 0xbbd($s0)
    a1 = a0;                                                    // 0x00655804: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x00655808: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x0065580c: addiu $a2, $s0, 0xd18
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00655810: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x00655814: jal 0x55eb00
    a0 = s0;                                                    // 0x00655818: move $a0, $s0
    func_0065b0a0();  // 65b0a0                                 // 0x0065581c: jal 0x65b0a0
    a0 = s0;                                                    // 0x00655820: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00655824: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00655828: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x655858;                           // 0x0065582c: beqz $v1, 0x655858
    /* nop */                                                   // 0x00655830: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00655834: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00655838: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0065583c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x655858;                          // 0x00655840: bc1t 0x655858
    /* nop */                                                   // 0x00655844: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00655848: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0065584c: addiu $v1, $v1, 1
    goto label_0x655a1c;                                        // 0x00655850: b 0x655a1c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00655854: sb $v1, 0xa($s0)
label_0x655858:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00655858: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0065585c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00655860: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00655864: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00655868: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x655a1c;                            // 0x0065586c: bltz $v1, 0x655a1c
    v1 = sp + 0x20;                                             // 0x00655870: addiu $v1, $sp, 0x20
    if (v1 == 0) goto label_0x655898;                           // 0x00655874: beqz $v1, 0x655898
    v0 = 0xc;                                                   // 0x00655878: addiu $v0, $zero, 0xc
label_0x65587c:
    *(uint8_t*)(v1) = 0;                                        // 0x0065587c: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x00655880: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x00655884: addiu $v1, $v1, 1
    /* nop */                                                   // 0x00655888: nop 
    /* nop */                                                   // 0x0065588c: nop 
    if (v0 != 0) goto label_0x65587c;                           // 0x00655890: bnez $v0, 0x65587c
    /* nop */                                                   // 0x00655894: nop 
label_0x655898:
    a0 = s0 + 0x38;                                             // 0x00655898: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0065589c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x006558a0: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x006558a4: dsll32 $v1, $v0, 0x10
    a1 = 0x889;                                                 // 0x006558a8: addiu $a1, $zero, 0x889
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006558ac: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006558b0: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006558b4: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x006558b8: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006558bc: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006558c0: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006558c4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006558c8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006558cc: sh $v0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006558d0: lh $v1, 0xe($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006558d4: lwc1 $f0, 0x1ec($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006558d8: lbu $v0, -0x5f20($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006558dc: mtc1 $v1, $f1
    /* nop */                                                   // 0x006558e0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006558e4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006558e8: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006558ec: nop 
    /* nop */                                                   // 0x006558f0: nop 
    if (v0 < 0) goto label_0x655908;                            // 0x006558f4: bltz $v0, 0x655908
    /* nop */                                                   // 0x006558f8: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006558fc: mtc1 $v0, $f0
    goto label_0x655924;                                        // 0x00655900: b 0x655924
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655904: cvt.s.w $f0, $f0
label_0x655908:
    v1 = (unsigned)v0 >> 1;                                     // 0x00655908: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0065590c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00655910: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00655914: mtc1 $v1, $f0
    /* nop */                                                   // 0x00655918: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065591c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00655920: add.s $f0, $f0, $f0
label_0x655924:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00655924: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x00655928: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x0065592c: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x00655930: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655934: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655938: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065593c: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00655940: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x00655944: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x00655948: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0065594c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00655950: mtc1 $v0, $f2
    /* nop */                                                   // 0x00655954: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00655958: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065595c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00655960: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00655964: nop 
    /* nop */                                                   // 0x00655968: nop 
    func_00191970();  // 191970                                 // 0x0065596c: jal 0x191970
    /* nop */                                                   // 0x00655970: nop 
    v1 = sp + 0x20;                                             // 0x00655974: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00655978: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0065597c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00655980: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x00655984: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x00655988: swc1 $f1, 0xd1c($s0)
    goto label_0x655a1c;                                        // 0x0065598c: b 0x655a1c
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x00655990: swc1 $f0, 0xd20($s0)
label_0x655994:
    v0 = a1 + 1;                                                // 0x00655994: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00655998: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0065599c: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006559a0: swc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x006559a4: swc1 $f0, 0x48($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006559a8: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6559c8;                           // 0x006559ac: bnez $v0, 0x6559c8
    /* nop */                                                   // 0x006559b0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006559b4: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006559b8: jal 0x659ea0
    a1 = 8;                                                     // 0x006559bc: addiu $a1, $zero, 8
    goto label_0x655a1c;                                        // 0x006559c0: b 0x655a1c
    /* nop */                                                   // 0x006559c4: nop 
label_0x6559c8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006559c8: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006559cc: jal 0x659ea0
    a1 = 9;                                                     // 0x006559d0: addiu $a1, $zero, 9
    goto label_0x655a1c;                                        // 0x006559d4: b 0x655a1c
    /* nop */                                                   // 0x006559d8: nop 
label_0x6559dc:
    v0 = 0x3f80 << 16;                                          // 0x006559dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006559e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006559e4: jal 0x55eb00
    /* nop */                                                   // 0x006559e8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006559ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006559f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x655a1c;                           // 0x006559f4: blez $v1, 0x655a1c
    a0 = s0;                                                    // 0x006559f8: move $a0, $s0
    func_0065a590();  // 65a590                                 // 0x006559fc: jal 0x65a590
    /* nop */                                                   // 0x00655a00: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00655a04: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00655a08: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x655a1c;                           // 0x00655a0c: bnez $v1, 0x655a1c
    a0 = s0;                                                    // 0x00655a10: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00655a14: jal 0x658c20
    /* nop */                                                   // 0x00655a18: nop 
label_0x655a1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655a1c: ld $ra, 0x10($sp)
label_0x655a20:
    s0 = *(vec128_t*)(sp);                                      // 0x00655a20: lq $s0, 0($sp)
    return;                                                     // 0x00655a24: jr $ra
    sp = sp + 0x40;                                             // 0x00655a28: addiu $sp, $sp, 0x40
}