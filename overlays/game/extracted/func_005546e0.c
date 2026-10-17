void func_005546e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005546e0: addiu $sp, $sp, -0x40
    v0 = 3;                                                     // 0x005546e4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005546e8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005546ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005546f0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005546f4: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x005546f8: lbu $v1, 4($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005546fc: lw $s0, 0x24($a0)
    if (v1 == v0) goto label_0x554824;                          // 0x00554700: beq $v1, $v0, 0x554824
    s2 = a0;                                                    // 0x00554704: move $s2, $a0
    v0 = 2;                                                     // 0x00554708: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x554814;                          // 0x0055470c: beq $v1, $v0, 0x554814
    v0 = 1;                                                     // 0x00554710: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5547fc;                          // 0x00554714: beq $v1, $v0, 0x5547fc
    /* nop */                                                   // 0x00554718: nop 
    if (v1 == 0) goto label_0x554734;                           // 0x0055471c: beqz $v1, 0x554734
    v0 = 4;                                                     // 0x00554720: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x554734;                          // 0x00554724: beq $v1, $v0, 0x554734
    /* nop */                                                   // 0x00554728: nop 
    goto label_0x55483c;                                        // 0x0055472c: b 0x55483c
    /* nop */                                                   // 0x00554730: nop 
label_0x554734:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x00554734: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x00554738: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0055473c: sh $v0, 0xc($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00554740: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00554744: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5547ec;                           // 0x00554748: bnez $v0, 0x5547ec
    a0 = s2;                                                    // 0x0055474c: move $a0, $s2
    v0 = 0xf;                                                   // 0x00554750: addiu $v0, $zero, 0xf
    a0 = 0x6e;                                                  // 0x00554754: addiu $a0, $zero, 0x6e
    func_00626f40();  // 626f40                                 // 0x00554758: jal 0x626f40
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0055475c: sh $v0, 0xc($s2)
    if (v0 == 0) goto label_0x5547e8;                           // 0x00554760: beqz $v0, 0x5547e8
    s1 = v0;                                                    // 0x00554764: move $s1, $v0
    a2 = *(uint8_t*)((s2) + 5);                                 // 0x00554768: lbu $a2, 5($s2)
    a0 = s1;                                                    // 0x0055476c: move $a0, $s1
    a1 = 1;                                                     // 0x00554770: addiu $a1, $zero, 1
    func_00554470();  // 554470                                 // 0x00554774: jal 0x554470
    a3 = s0;                                                    // 0x00554778: move $a3, $s0
    v0 = *(uint8_t*)((s2) + 0x32);                              // 0x0055477c: lbu $v0, 0x32($s2)
    if (v0 == 0) goto label_0x5547e8;                           // 0x00554780: beqz $v0, 0x5547e8
    v1 = 1;                                                     // 0x00554784: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x00554788: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0055478c: sb $v1, 0x32($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00554790: sb $v1, 9($s1)
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00554794: sh $v0, 0x12($s1)
    FPU_F0 = *(float*)((s2) + 0xc0);  // Load float             // 0x00554798: lwc1 $f0, 0xc0($s2)
    *(float*)((s1) + 0xc0) = FPU_F0;  // Store float            // 0x0055479c: swc1 $f0, 0xc0($s1)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005547a0: lbu $v0, 0xb($s2)
    if (v0 < 0) goto label_0x5547b8;                            // 0x005547a4: bltz $v0, 0x5547b8
    /* nop */                                                   // 0x005547a8: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005547ac: mtc1 $v0, $f0
    goto label_0x5547d4;                                        // 0x005547b0: b 0x5547d4
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005547b4: cvt.s.w $f2, $f0
label_0x5547b8:
    v1 = (unsigned)v0 >> 1;                                     // 0x005547b8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005547bc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005547c0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005547c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005547c8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005547cc: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005547d0: add.s $f2, $f2, $f2
label_0x5547d4:
    FPU_F1 = *(float*)((s1) + 0xf0);  // Load float             // 0x005547d4: lwc1 $f1, 0xf0($s1)
    FPU_F0 = *(float*)((s1) + 0x214);  // Load float            // 0x005547d8: lwc1 $f0, 0x214($s1)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005547dc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005547e0: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x005547e4: swc1 $f0, 0x214($s1)
label_0x5547e8:
    a0 = s2;                                                    // 0x005547e8: move $a0, $s2
label_0x5547ec:
    func_00554ae0();  // 554ae0                                 // 0x005547ec: jal 0x554ae0
    /* nop */                                                   // 0x005547f0: nop 
    goto label_0x554848;                                        // 0x005547f4: b 0x554848
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x005547f8: lbu $v1, 9($s2)
label_0x5547fc:
    func_00554ae0();  // 554ae0                                 // 0x005547fc: jal 0x554ae0
    /* nop */                                                   // 0x00554800: nop 
    if (v0 == 0) goto label_0x554844;                           // 0x00554804: beqz $v0, 0x554844
    v1 = 3;                                                     // 0x00554808: addiu $v1, $zero, 3
    goto label_0x554844;                                        // 0x0055480c: b 0x554844
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00554810: sb $v1, 8($s2)
label_0x554814:
    func_00554ae0();  // 554ae0                                 // 0x00554814: jal 0x554ae0
    /* nop */                                                   // 0x00554818: nop 
    goto label_0x554844;                                        // 0x0055481c: b 0x554844
    /* nop */                                                   // 0x00554820: nop 
label_0x554824:
    func_00554ae0();  // 554ae0                                 // 0x00554824: jal 0x554ae0
    /* nop */                                                   // 0x00554828: nop 
    if (v0 == 0) goto label_0x554844;                           // 0x0055482c: beqz $v0, 0x554844
    v1 = 3;                                                     // 0x00554830: addiu $v1, $zero, 3
    goto label_0x554844;                                        // 0x00554834: b 0x554844
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00554838: sb $v1, 8($s2)
label_0x55483c:
    func_00554a20();  // 554a20                                 // 0x0055483c: jal 0x554a20
    /* nop */                                                   // 0x00554840: nop 
label_0x554844:
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00554844: lbu $v1, 9($s2)
label_0x554848:
    if (v1 == 0) goto label_0x5549d0;                           // 0x00554848: beqz $v1, 0x5549d0
    /* nop */                                                   // 0x0055484c: nop 
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x00554850: lh $v1, 0x12($s2)
    if (v1 >= 0) goto label_0x5549c8;                           // 0x00554854: bgez $v1, 0x5549c8
    /* nop */                                                   // 0x00554858: nop 
    a2 = *(uint8_t*)((s2) + 4);                                 // 0x0055485c: lbu $a2, 4($s2)
    v1 = 2;                                                     // 0x00554860: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x554974;                          // 0x00554864: beq $a2, $v1, 0x554974
    a1 = 1;                                                     // 0x00554868: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x554974;                          // 0x0055486c: beq $a2, $a1, 0x554974
    a0 = 4;                                                     // 0x00554870: addiu $a0, $zero, 4
    if (a2 == a0) goto label_0x5548a8;                          // 0x00554874: beq $a2, $a0, 0x5548a8
    /* nop */                                                   // 0x00554878: nop 
    if (a2 == 0) goto label_0x55488c;                           // 0x0055487c: beqz $a2, 0x55488c
    /* nop */                                                   // 0x00554880: nop 
    goto label_0x5549d4;                                        // 0x00554884: b 0x5549d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00554888: ld $ra, 0x30($sp)
label_0x55488c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0055488c: lbu $v1, 0xa($s2)
    if (v1 != 0) goto label_0x5548a0;                           // 0x00554890: bnez $v1, 0x5548a0
    /* nop */                                                   // 0x00554894: nop 
    goto label_0x5549d0;                                        // 0x00554898: b 0x5549d0
    *(uint8_t*)((s2) + 0xa) = a1;                               // 0x0055489c: sb $a1, 0xa($s2)
label_0x5548a0:
    goto label_0x5549d0;                                        // 0x005548a0: b 0x5549d0
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x005548a4: sb $a0, 4($s2)
label_0x5548a8:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005548a8: lbu $v0, 0xb($s2)
    v0 = v0 + 1;                                                // 0x005548ac: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x005548b0: sb $v0, 0xb($s2)
    a0 = *(uint8_t*)((s2) + 0xb);                               // 0x005548b4: lbu $a0, 0xb($s2)
    if (a0 < 0) goto label_0x5548cc;                            // 0x005548b8: bltz $a0, 0x5548cc
    v1 = (unsigned)a0 >> 1;                                     // 0x005548bc: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005548c0: mtc1 $a0, $f0
    goto label_0x5548e4;                                        // 0x005548c4: b 0x5548e4
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005548c8: cvt.s.w $f2, $f0
label_0x5548cc:
    v0 = a0 & 1;                                                // 0x005548cc: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005548d0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005548d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005548d8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005548dc: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005548e0: add.s $f2, $f2, $f2
label_0x5548e4:
    FPU_F1 = *(float*)((s2) + 0xcc);  // Load float             // 0x005548e4: lwc1 $f1, 0xcc($s2)
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x005548e8: lwc1 $f0, -0x7f14($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005548ec: mul.s $f1, $f1, $f2
    if (a0 < 0) goto label_0x554904;                            // 0x005548f0: bltz $a0, 0x554904
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x005548f4: add.s $f12, $f0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005548f8: mtc1 $a0, $f0
    goto label_0x554920;                                        // 0x005548fc: b 0x554920
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00554900: cvt.s.w $f2, $f0
label_0x554904:
    v1 = (unsigned)a0 >> 1;                                     // 0x00554904: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00554908: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0055490c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00554910: mtc1 $v1, $f0
    /* nop */                                                   // 0x00554914: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00554918: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055491c: add.s $f2, $f2, $f2
label_0x554920:
    FPU_F1 = *(float*)((s2) + 0xd0);  // Load float             // 0x00554920: lwc1 $f1, 0xd0($s2)
    FPU_F0 = *(float*)((gp) + -0x7f10);  // Load float          // 0x00554924: lwc1 $f0, -0x7f10($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00554928: mul.s $f1, $f1, $f2
    if (a0 < 0) goto label_0x554940;                            // 0x0055492c: bltz $a0, 0x554940
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x00554930: add.s $f13, $f0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00554934: mtc1 $a0, $f0
    goto label_0x55495c;                                        // 0x00554938: b 0x55495c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055493c: cvt.s.w $f2, $f0
label_0x554940:
    v1 = (unsigned)a0 >> 1;                                     // 0x00554940: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00554944: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00554948: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055494c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00554950: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00554954: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00554958: add.s $f2, $f2, $f2
label_0x55495c:
    FPU_F1 = *(float*)((s2) + 0xd4);  // Load float             // 0x0055495c: lwc1 $f1, 0xd4($s2)
    a0 = s0;                                                    // 0x00554960: move $a0, $s0
    FPU_F0 = *(float*)((gp) + -0x7f10);  // Load float          // 0x00554964: lwc1 $f0, -0x7f10($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00554968: mul.s $f1, $f1, $f2
    func_005a9690();  // 5a9690                                 // 0x0055496c: jal 0x5a9690
    FPU_F14 = FPU_F0 + FPU_F1;                                  // 0x00554970: add.s $f14, $f0, $f1
label_0x554974:
    FPU_F2 = *(float*)((s2) + 0xf0);  // Load float             // 0x00554974: lwc1 $f2, 0xf0($s2)
    FPU_F1 = *(float*)((s2) + 0x214);  // Load float            // 0x00554978: lwc1 $f1, 0x214($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055497c: mtc1 $zero, $f0
    /* nop */                                                   // 0x00554980: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00554984: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00554988: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5549a4;                         // 0x0055498c: bc1f 0x5549a4
    *(float*)((s2) + 0x214) = FPU_F1;  // Store float           // 0x00554990: swc1 $f1, 0x214($s2)
    *(float*)((s2) + 0x214) = FPU_F0;  // Store float           // 0x00554994: swc1 $f0, 0x214($s2)
    v0 = 3;                                                     // 0x00554998: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0055499c: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005549a0: sb $v0, 8($s2)
label_0x5549a4:
    FPU_F0 = *(float*)((s2) + 0xc0);  // Load float             // 0x005549a4: lwc1 $f0, 0xc0($s2)
    a0 = s2;                                                    // 0x005549a8: move $a0, $s2
    func_00628a00();  // 628a00                                 // 0x005549ac: jal 0x628a00
    FPU_F12 = -FPU_F0;                                          // 0x005549b0: neg.s $f12, $f0
    FPU_F1 = *(float*)((s2) + 0xf0);  // Load float             // 0x005549b4: lwc1 $f1, 0xf0($s2)
    FPU_F0 = *(float*)((s2) + 0xc0);  // Load float             // 0x005549b8: lwc1 $f0, 0xc0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005549bc: add.s $f0, $f0, $f1
    goto label_0x5549d0;                                        // 0x005549c0: b 0x5549d0
    *(float*)((s2) + 0xc0) = FPU_F0;  // Store float            // 0x005549c4: swc1 $f0, 0xc0($s2)
label_0x5549c8:
    v1 = v1 + -1;                                               // 0x005549c8: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x005549cc: sh $v1, 0x12($s2)
label_0x5549d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005549d0: ld $ra, 0x30($sp)
label_0x5549d4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005549d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005549d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005549dc: lq $s0, 0($sp)
    return;                                                     // 0x005549e0: jr $ra
    sp = sp + 0x40;                                             // 0x005549e4: addiu $sp, $sp, 0x40
}