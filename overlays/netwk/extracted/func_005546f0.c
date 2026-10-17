void func_005546f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005546f0: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005546f4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005546f8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005546fc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00554700: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00554704: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00554708: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055470c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00554710: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00554714: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00554718: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0055471c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00554720: swc1 $f20, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554724: lw $v1, -0x5ddc($gp)
    s3 = *(int16_t*)((v1) + 0x3c);                              // 0x00554728: lh $s3, 0x3c($v1)
    if (a0 != 0) goto label_0x554740;                           // 0x0055472c: bnez $a0, 0x554740
    FPU_F20 = *(float*)((v1) + 0x44);  // Load float            // 0x00554730: lwc1 $f20, 0x44($v1)
    v0 = 0x3f80 << 16;                                          // 0x00554734: lui $v0, 0x3f80
    goto label_0x554748;                                        // 0x00554738: b 0x554748
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x0055473c: sw $v0, 0x14($v1)
label_0x554740:
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x00554740: lwc1 $f0, -0x7f58($gp)
    *(float*)((v1) + 0x14) = FPU_F0;  // Store float            // 0x00554744: swc1 $f0, 0x14($v1)
label_0x554748:
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554748: lw $a2, -0x5ddc($gp)
    v0 = 0x43f4 << 16;                                          // 0x0055474c: lui $v0, 0x43f4
    s1 = (int64_t)s3 << 0x30;                                   // 0x00554750: dsll32 $s1, $s3, 0x10
    s0 = sp + 0xd4;                                             // 0x00554754: addiu $s0, $sp, 0xd4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00554758: mtc1 $v0, $f1
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0055475c: dsra32 $s1, $s1, 0x10
    s5 = sp + 0xd2;                                             // 0x00554760: addiu $s5, $sp, 0xd2
    s6 = sp + 0xd6;                                             // 0x00554764: addiu $s6, $sp, 0xd6
    v0 = s1 + -4;                                               // 0x00554768: addiu $v0, $s1, -4
    s2 = sp + 0xd8;                                             // 0x0055476c: addiu $s2, $sp, 0xd8
    a0 = sp + 0xd0;                                             // 0x00554770: addiu $a0, $sp, 0xd0
    a1 = -0x1c;                                                 // 0x00554774: addiu $a1, $zero, -0x1c
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x00554778: lwc1 $f0, 0x14($a2)
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x0055477c: mul.s $f20, $f20, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00554780: cvt.w.s $f0, $f20
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554784: mfc1 $v1, $f0
    /* nop */                                                   // 0x00554788: nop 
    *(uint16_t*)((sp) + 0xd0) = v1;                             // 0x0055478c: sh $v1, 0xd0($sp)
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x00554790: lwc1 $f0, 0x14($a2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00554794: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x00554798: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055479c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005547a0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005547a4: nop 
    *(uint16_t*)(s0) = v1;                                      // 0x005547a8: sh $v1, 0($s0)
    *(uint16_t*)(s5) = v0;                                      // 0x005547ac: sh $v0, 0($s5)
    v0 = *(int16_t*)(s5);                                       // 0x005547b0: lh $v0, 0($s5)
    v0 = v0 + 0x68;                                             // 0x005547b4: addiu $v0, $v0, 0x68
    *(uint16_t*)(s6) = v0;                                      // 0x005547b8: sh $v0, 0($s6)
    v0 = *(int32_t*)((a2) + 0x10);                              // 0x005547bc: lw $v0, 0x10($a2)
    v0 = *(int32_t*)(v0);                                       // 0x005547c0: lw $v0, 0($v0)
    func_00593b20();  // 593b20                                 // 0x005547c4: jal 0x593b20
    *(uint32_t*)(s2) = v0;                                      // 0x005547c8: sw $v0, 0($s2)
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005547cc: lw $a2, -0x5ddc($gp)
    v0 = 0x40c0 << 16;                                          // 0x005547d0: lui $v0, 0x40c0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005547d4: mtc1 $v0, $f1
    a0 = *(int16_t*)((sp) + 0xd0);                              // 0x005547d8: lh $a0, 0xd0($sp)
    v1 = 1;                                                     // 0x005547dc: addiu $v1, $zero, 1
    v0 = s1 + 0x14;                                             // 0x005547e0: addiu $v0, $s1, 0x14
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x005547e4: lwc1 $f0, 0x14($a2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005547e8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005547ec: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005547f0: mfc1 $a1, $f0
    /* nop */                                                   // 0x005547f4: nop 
    a0 = a0 + a1;                                               // 0x005547f8: addu $a0, $a0, $a1
    *(uint16_t*)((sp) + 0xd0) = a0;                             // 0x005547fc: sh $a0, 0xd0($sp)
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x00554800: lwc1 $f0, 0x14($a2)
    a0 = *(int16_t*)(s0);                                       // 0x00554804: lh $a0, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00554808: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055480c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554810: mfc1 $a1, $f0
    /* nop */                                                   // 0x00554814: nop 
    a0 = a0 - a1;                                               // 0x00554818: subu $a0, $a0, $a1
    *(uint16_t*)(s0) = a0;                                      // 0x0055481c: sh $a0, 0($s0)
    *(uint16_t*)(s5) = s3;                                      // 0x00554820: sh $s3, 0($s5)
    *(uint16_t*)(s6) = v0;                                      // 0x00554824: sh $v0, 0($s6)
    v0 = *(int32_t*)((a2) + 0x10);                              // 0x00554828: lw $v0, 0x10($a2)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x0055482c: lw $v0, 8($v0)
    *(uint32_t*)(s2) = v0;                                      // 0x00554830: sw $v0, 0($s2)
    v0 = *(int8_t*)((a2) + 0x34);                               // 0x00554834: lb $v0, 0x34($a2)
    if (v0 != v1) goto label_0x554874;                          // 0x00554838: bne $v0, $v1, 0x554874
    a3 = a2 + 0x10;                                             // 0x0055483c: addiu $a3, $a2, 0x10
    v0 = *(uint8_t*)((a2) + 0x2a);                              // 0x00554840: lbu $v0, 0x2a($a2)
    if (v0 != v1) goto label_0x554878;                          // 0x00554844: bne $v0, $v1, 0x554878
    a0 = sp + 0xd0;                                             // 0x00554848: addiu $a0, $sp, 0xd0
    v0 = *(uint8_t*)((a2) + 0x33);                              // 0x0055484c: lbu $v0, 0x33($a2)
    if (v0 != 0) goto label_0x554874;                           // 0x00554850: bnez $v0, 0x554874
    /* nop */                                                   // 0x00554854: nop 
    v1 = *(int32_t*)(a3);                                       // 0x00554858: lw $v1, 0($a3)
    v0 = 0xf000 << 16;                                          // 0x0055485c: lui $v0, 0xf000
    v1 = *(int32_t*)((v1) + 0x14);                              // 0x00554860: lw $v1, 0x14($v1)
    *(uint32_t*)(s2) = v1;                                      // 0x00554864: sw $v1, 0($s2)
    v1 = *(int32_t*)(s2);                                       // 0x00554868: lw $v1, 0($s2)
    v0 = v1 | v0;                                               // 0x0055486c: or $v0, $v1, $v0
    *(uint32_t*)(s2) = v0;                                      // 0x00554870: sw $v0, 0($s2)
label_0x554874:
    a0 = sp + 0xd0;                                             // 0x00554874: addiu $a0, $sp, 0xd0
label_0x554878:
    func_00593b20();  // 593b20                                 // 0x00554878: jal 0x593b20
    a1 = -0x1c;                                                 // 0x0055487c: addiu $a1, $zero, -0x1c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554880: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00554884: lw $v0, 0x10($v1)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00554888: lw $v0, 4($v0)
    *(uint32_t*)(s2) = v0;                                      // 0x0055488c: sw $v0, 0($s2)
    v0 = *(int32_t*)(v1);                                       // 0x00554890: lw $v0, 0($v1)
    s4 = *(uint8_t*)((v0) + 0x11);                              // 0x00554894: lbu $s4, 0x11($v0)
    goto label_0x554940;                                        // 0x00554898: b 0x554940
    s2 = *(int32_t*)((v0) + 4);                                 // 0x0055489c: lw $s2, 4($v0)
label_0x5548a0:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005548a0: lw $v1, -0x5ddc($gp)
    a2 = 0x5e << 16;                                            // 0x005548a4: lui $a2, 0x5e
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005548a8: lwc1 $f1, 0($s2)
    a2 = 0x005de380;  // a2 + -0x1c80                           // 0x005548ac: addiu $a2, $a2, -0x1c80
    a0 = sp + 0xd0;                                             // 0x005548b0: addiu $a0, $sp, 0xd0
    a1 = -0x1c;                                                 // 0x005548b4: addiu $a1, $zero, -0x1c
    FPU_F0 = *(float*)((v1) + 0x14);  // Load float             // 0x005548b8: lwc1 $f0, 0x14($v1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005548bc: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005548c0: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005548c4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005548c8: mfc1 $v0, $f0
    /* nop */                                                   // 0x005548cc: nop 
    *(uint16_t*)((sp) + 0xd0) = v0;                             // 0x005548d0: sh $v0, 0xd0($sp)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x005548d4: lhu $v0, 6($s2)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005548d8: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)((v1) + 0x14);  // Load float             // 0x005548dc: lwc1 $f0, 0x14($v1)
    v0 = v0 << 3;                                               // 0x005548e0: sll $v0, $v0, 3
    v0 = a2 + v0;                                               // 0x005548e4: addu $v0, $a2, $v0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005548e8: lwc1 $f2, 0($v0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005548ec: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005548f0: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005548f4: add.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005548f8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005548fc: mfc1 $v0, $f0
    /* nop */                                                   // 0x00554900: nop 
    *(uint16_t*)(s0) = v0;                                      // 0x00554904: sh $v0, 0($s0)
    v0 = *(int16_t*)((s2) + 4);                                 // 0x00554908: lh $v0, 4($s2)
    v0 = s1 + v0;                                               // 0x0055490c: addu $v0, $s1, $v0
    *(uint16_t*)(s5) = v0;                                      // 0x00554910: sh $v0, 0($s5)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x00554914: lhu $v1, 6($s2)
    v0 = *(int16_t*)((s2) + 4);                                 // 0x00554918: lh $v0, 4($s2)
    v1 = v1 << 3;                                               // 0x0055491c: sll $v1, $v1, 3
    v1 = a2 + v1;                                               // 0x00554920: addu $v1, $a2, $v1
    v0 = s1 + v0;                                               // 0x00554924: addu $v0, $s1, $v0
    v1 = *(int16_t*)((v1) + 4);                                 // 0x00554928: lh $v1, 4($v1)
    v0 = v0 + v1;                                               // 0x0055492c: addu $v0, $v0, $v1
    func_00593b20();  // 593b20                                 // 0x00554930: jal 0x593b20
    *(uint16_t*)(s6) = v0;                                      // 0x00554934: sh $v0, 0($s6)
    s4 = s4 + -1;                                               // 0x00554938: addiu $s4, $s4, -1
    s2 = s2 + 8;                                                // 0x0055493c: addiu $s2, $s2, 8
label_0x554940:
    if (s4 != 0) goto label_0x5548a0;                           // 0x00554940: bnez $s4, 0x5548a0
    a0 = 0;                                                     // 0x00554944: move $a0, $zero
    func_001aeac0();  // 1aeac0                                 // 0x00554948: jal 0x1aeac0
    /* nop */                                                   // 0x0055494c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554950: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x2a);                              // 0x00554954: lbu $v0, 0x2a($v0)
    if (v0 == 0) goto label_0x554974;                           // 0x00554958: beqz $v0, 0x554974
    /* nop */                                                   // 0x0055495c: nop 
    func_005a1710();  // 5a1710                                 // 0x00554960: jal 0x5a1710
    /* nop */                                                   // 0x00554964: nop 
    v1 = 1;                                                     // 0x00554968: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x554a40;                          // 0x0055496c: bne $v0, $v1, 0x554a40
    a0 = 1;                                                     // 0x00554970: addiu $a0, $zero, 1
label_0x554974:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554974: lw $v0, -0x5ddc($gp)
    s0 = *(int32_t*)((v0) + 8);                                 // 0x00554978: lw $s0, 8($v0)
    func_00546610();  // 546610                                 // 0x0055497c: jal 0x546610
    a0 = 1;                                                     // 0x00554980: addiu $a0, $zero, 1
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554984: lw $v0, -0x5ddc($gp)
    v0 = *(uint16_t*)((v0) + 0x18);                             // 0x00554988: lhu $v0, 0x18($v0)
    v0 = v0 & 0x3f;                                             // 0x0055498c: andi $v0, $v0, 0x3f
    v0 = v0 << 0xa;                                             // 0x00554990: sll $v0, $v0, 0xa
    v0 = v0 & 0xffff;                                           // 0x00554994: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x5549ac;                            // 0x00554998: bltz $v0, 0x5549ac
    v1 = (unsigned)v0 >> 1;                                     // 0x0055499c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005549a0: mtc1 $v0, $f0
    goto label_0x5549c4;                                        // 0x005549a4: b 0x5549c4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005549a8: cvt.s.w $f1, $f0
label_0x5549ac:
    v0 = v0 & 1;                                                // 0x005549ac: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005549b0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005549b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005549b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005549bc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005549c0: add.s $f1, $f1, $f1
label_0x5549c4:
    FPU_F0 = *(float*)((gp) + -0x7fbc);  // Load float          // 0x005549c4: lwc1 $f0, -0x7fbc($gp)
    func_00191f40();  // 191f40                                 // 0x005549c8: jal 0x191f40
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x005549cc: mul.s $f12, $f0, $f1
    FPU_F21 = FPU_F0;                                           // 0x005549d0: mov.s $f21, $f0
    func_005557b0();  // 5557b0                                 // 0x005549d4: jal 0x5557b0
    a0 = s0;                                                    // 0x005549d8: move $a0, $s0
    v1 = 1;                                                     // 0x005549dc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5549f8;                          // 0x005549e0: bne $v0, $v1, 0x5549f8
    /* nop */                                                   // 0x005549e4: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005549e8: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x005549ec: lw $v0, 0x10($v0)
    goto label_0x554a04;                                        // 0x005549f0: b 0x554a04
    a1 = *(int32_t*)((v0) + 0x18);                              // 0x005549f4: lw $a1, 0x18($v0)
label_0x5549f8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005549f8: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x005549fc: lw $v0, 0x10($v0)
    a1 = *(int32_t*)((v0) + 0x14);                              // 0x00554a00: lw $a1, 0x14($v0)
label_0x554a04:
    v0 = 0x4280 << 16;                                          // 0x00554a04: lui $v0, 0x4280
    a0 = s3;                                                    // 0x00554a08: move $a0, $s3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00554a0c: mtc1 $v0, $f0
    FPU_F12 = FPU_F20;                                          // 0x00554a10: mov.s $f12, $f20
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x00554a14: mul.s $f0, $f0, $f21
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554a18: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554a1c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00554a20: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00554a24: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00554a28: dsra32 $v0, $v0, 0x18
    v0 = v0 + 0xbf;                                             // 0x00554a2c: addiu $v0, $v0, 0xbf
    v0 = v0 << 0x18;                                            // 0x00554a30: sll $v0, $v0, 0x18
    func_005544d0();  // 5544d0                                 // 0x00554a34: jal 0x5544d0
    a1 = a1 | v0;                                               // 0x00554a38: or $a1, $a1, $v0
    a0 = 1;                                                     // 0x00554a3c: addiu $a0, $zero, 1
label_0x554a40:
    func_00546610();  // 546610                                 // 0x00554a40: jal 0x546610
    /* nop */                                                   // 0x00554a44: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554a48: lw $v1, -0x5ddc($gp)
    v0 = 0xd000 << 16;                                          // 0x00554a4c: lui $v0, 0xd000
    a0 = s3;                                                    // 0x00554a50: move $a0, $s3
    FPU_F12 = FPU_F20;                                          // 0x00554a54: mov.s $f12, $f20
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x00554a58: lw $v1, 0x10($v1)
    v1 = *(int32_t*)((v1) + 0x14);                              // 0x00554a5c: lw $v1, 0x14($v1)
    func_005545a0();  // 5545a0                                 // 0x00554a60: jal 0x5545a0
    a1 = v1 | v0;                                               // 0x00554a64: or $a1, $v1, $v0
    func_00546610();  // 546610                                 // 0x00554a68: jal 0x546610
    a0 = 0;                                                     // 0x00554a6c: move $a0, $zero
    func_005465d0();  // 5465d0                                 // 0x00554a70: jal 0x5465d0
    /* nop */                                                   // 0x00554a74: nop 
    func_001aeac0();  // 1aeac0                                 // 0x00554a78: jal 0x1aeac0
    a0 = 1;                                                     // 0x00554a7c: addiu $a0, $zero, 1
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554a80: lw $v0, -0x5ddc($gp)
    s0 = 0;                                                     // 0x00554a84: move $s0, $zero
    s2 = sp + 0xb8;                                             // 0x00554a88: addiu $s2, $sp, 0xb8
    s5 = sp + 0xb4;                                             // 0x00554a8c: addiu $s5, $sp, 0xb4
    fp = sp + 0xb6;                                             // 0x00554a90: addiu $fp, $sp, 0xb6
    s6 = sp + 0xbc;                                             // 0x00554a94: addiu $s6, $sp, 0xbc
    v0 = *(int32_t*)(v0);                                       // 0x00554a98: lw $v0, 0($v0)
    s4 = *(int32_t*)((v0) + 4);                                 // 0x00554a9c: lw $s4, 4($v0)
    s3 = *(int32_t*)(v0);                                       // 0x00554aa0: lw $s3, 0($v0)
    goto label_0x554c24;                                        // 0x00554aa4: b 0x554c24
    s7 = sp + 0xbe;                                             // 0x00554aa8: addiu $s7, $sp, 0xbe
label_0x554aac:
    func_005557b0();  // 5557b0                                 // 0x00554aac: jal 0x5557b0
    a0 = s3;                                                    // 0x00554ab0: move $a0, $s3
    v1 = 1;                                                     // 0x00554ab4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x554adc;                          // 0x00554ab8: bne $v0, $v1, 0x554adc
    /* nop */                                                   // 0x00554abc: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554ac0: lw $v0, -0x5ddc($gp)
    a0 = 0xc5;                                                  // 0x00554ac4: daddiu $a0, $zero, 0xc5
    v1 = 0;                                                     // 0x00554ac8: move $v1, $zero
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00554acc: lw $v0, 0x10($v0)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00554ad0: lw $v0, 0x10($v0)
    goto label_0x554af8;                                        // 0x00554ad4: b 0x554af8
    *(uint32_t*)(s2) = v0;                                      // 0x00554ad8: sw $v0, 0($s2)
label_0x554adc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554adc: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00554ae0: lw $v0, 0x10($v0)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00554ae4: lw $v0, 0xc($v0)
    *(uint32_t*)(s2) = v0;                                      // 0x00554ae8: sw $v0, 0($s2)
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x00554aec: lbu $v0, 1($s3)
    a0 = *(uint8_t*)(s3);                                       // 0x00554af0: lbu $a0, 0($s3)
    v1 = v0 & 0xf;                                              // 0x00554af4: andi $v1, $v0, 0xf
label_0x554af8:
    v0 = v1 & 0xff;                                             // 0x00554af8: andi $v0, $v1, 0xff
    t1 = 0x5e << 16;                                            // 0x00554afc: lui $t1, 0x5e
    v1 = v0 << 2;                                               // 0x00554b00: sll $v1, $v0, 2
    a1 = a0 & 0xff;                                             // 0x00554b04: andi $a1, $a0, 0xff
    v0 = 0x5e << 16;                                            // 0x00554b08: lui $v0, 0x5e
    t1 = 0x005de380;  // t1 + -0x1c80                           // 0x00554b0c: addiu $t1, $t1, -0x1c80
    v0 = 0x005de760;  // v0 + -0x18a0                           // 0x00554b10: addiu $v0, $v0, -0x18a0
    a2 = v0 + v1;                                               // 0x00554b14: addu $a2, $v0, $v1
    v1 = a1 & 0xf;                                              // 0x00554b18: andi $v1, $a1, 0xf
    t2 = *(uint8_t*)((a2) + 1);                                 // 0x00554b1c: lbu $t2, 1($a2)
    a0 = v1 << 4;                                               // 0x00554b20: sll $a0, $v1, 4
    v0 = *(uint8_t*)((a2) + 2);                                 // 0x00554b24: lbu $v0, 2($a2)
    v1 = a1 & 0xf0;                                             // 0x00554b28: andi $v1, $a1, 0xf0
    t0 = a0 + 1;                                                // 0x00554b2c: addiu $t0, $a0, 1
    a3 = v1 + 1;                                                // 0x00554b30: addiu $a3, $v1, 1
    a0 = sp + 0xb0;                                             // 0x00554b34: addiu $a0, $sp, 0xb0
    v1 = *(uint8_t*)(a2);                                       // 0x00554b38: lbu $v1, 0($a2)
    a1 = -0x1b;                                                 // 0x00554b3c: addiu $a1, $zero, -0x1b
    t2 = (int64_t)t2 << 0x30;                                   // 0x00554b40: dsll32 $t2, $t2, 0x10
    t2 = (int64_t)t2 >> 0x30;                                   // 0x00554b44: dsra32 $t2, $t2, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x00554b48: dsll32 $v1, $v1, 0x10
    a2 = (int64_t)v0 << 0x30;                                   // 0x00554b4c: dsll32 $a2, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00554b50: dsra32 $v1, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00554b54: dsra32 $a2, $a2, 0x10
    t2 = lo = (uint64_t)v1 * t2; hi = high32;                   // 0x00554b58: mult $t2, $v1, $t2
    t2 = t2 >> 4;                                               // 0x00554b5c: sra $t2, $t2, 4
    *(uint16_t*)(s5) = t2;                                      // 0x00554b60: sh $t2, 0($s5)
    *(uint16_t*)(fp) = v0;                                      // 0x00554b64: sh $v0, 0($fp)
    t2 = *(uint16_t*)((s4) + 6);                                // 0x00554b68: lhu $t2, 6($s4)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00554b6c: lwc1 $f0, 0($s4)
    t3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554b70: lw $t3, -0x5ddc($gp)
    v0 = *(int16_t*)(s5);                                       // 0x00554b74: lh $v0, 0($s5)
    t2 = t2 << 3;                                               // 0x00554b78: sll $t2, $t2, 3
    t1 = t1 + t2;                                               // 0x00554b7c: addu $t1, $t1, $t2
    FPU_F2 = *(float*)((t3) + 0x14);  // Load float             // 0x00554b80: lwc1 $f2, 0x14($t3)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00554b84: lwc1 $f1, 0($t1)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x00554b88: mul.s $f0, $f0, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00554b8c: mul.s $f1, $f2, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00554b90: cvt.w.s $f1, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x00554b94: add.s $f0, $f20, $f0
    t1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00554b98: mfc1 $t1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554b9c: cvt.w.s $f0, $f0
    t1 = (int64_t)t1 << 0x30;                                   // 0x00554ba0: dsll32 $t1, $t1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00554ba4: dsra32 $t1, $t1, 0x10
    v0 = t1 - v0;                                               // 0x00554ba8: subu $v0, $t1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00554bac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00554bb0: dsra32 $v0, $v0, 0x10
    t1 = v0 >> 1;                                               // 0x00554bb4: sra $t1, $v0, 1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554bb8: mfc1 $v0, $f0
    /* nop */                                                   // 0x00554bbc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00554bc0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00554bc4: dsra32 $v0, $v0, 0x10
    v0 = t1 + v0;                                               // 0x00554bc8: addu $v0, $t1, $v0
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x00554bcc: sh $v0, 0xb0($sp)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x00554bd0: lh $v0, 4($s4)
    v0 = s1 + v0;                                               // 0x00554bd4: addu $v0, $s1, $v0
    v0 = v0 + 0x10;                                             // 0x00554bd8: addiu $v0, $v0, 0x10
    a2 = v0 - a2;                                               // 0x00554bdc: subu $a2, $v0, $a2
    v0 = sp + 0xb2;                                             // 0x00554be0: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = a2;                                      // 0x00554be4: sh $a2, 0($v0)
    *(uint16_t*)(s6) = t0;                                      // 0x00554be8: sh $t0, 0($s6)
    v0 = *(int16_t*)(s6);                                       // 0x00554bec: lh $v0, 0($s6)
    v0 = v0 + v1;                                               // 0x00554bf0: addu $v0, $v0, $v1
    v1 = v0 + -1;                                               // 0x00554bf4: addiu $v1, $v0, -1
    v0 = sp + 0xc0;                                             // 0x00554bf8: addiu $v0, $sp, 0xc0
    *(uint16_t*)(v0) = v1;                                      // 0x00554bfc: sh $v1, 0($v0)
    *(uint16_t*)(s7) = a3;                                      // 0x00554c00: sh $a3, 0($s7)
    v0 = *(int16_t*)(s7);                                       // 0x00554c04: lh $v0, 0($s7)
    v1 = v0 + 0xf;                                              // 0x00554c08: addiu $v1, $v0, 0xf
    v0 = sp + 0xc2;                                             // 0x00554c0c: addiu $v0, $sp, 0xc2
    func_005938a0();  // 5938a0                                 // 0x00554c10: jal 0x5938a0
    *(uint16_t*)(v0) = v1;                                      // 0x00554c14: sh $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x00554c18: addiu $s0, $s0, 1
    s4 = s4 + 8;                                                // 0x00554c1c: addiu $s4, $s4, 8
    s3 = s3 + 4;                                                // 0x00554c20: addiu $s3, $s3, 4
label_0x554c24:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554c24: lw $a0, -0x5ddc($gp)
    v1 = *(int32_t*)(a0);                                       // 0x00554c28: lw $v1, 0($a0)
    v0 = *(uint8_t*)((v1) + 0x12);                              // 0x00554c2c: lbu $v0, 0x12($v1)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x00554c30: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x554aac;                           // 0x00554c34: bnez $v0, 0x554aac
    /* nop */                                                   // 0x00554c38: nop 
    s2 = *(int32_t*)((v1) + 0xc);                               // 0x00554c3c: lw $s2, 0xc($v1)
    if (s2 == 0) goto label_0x554cd8;                           // 0x00554c40: beqz $s2, 0x554cd8
    v0 = 0x4160 << 16;                                          // 0x00554c44: lui $v0, 0x4160
    v0 = *(uint8_t*)((a0) + 0x39);                              // 0x00554c48: lbu $v0, 0x39($a0)
    if (v0 != 0) goto label_0x554cd4;                           // 0x00554c4c: bnez $v0, 0x554cd4
    /* nop */                                                   // 0x00554c50: nop 
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00554c54: lw $v0, 4($v1)
    a0 = 0x14;                                                  // 0x00554c58: addiu $a0, $zero, 0x14
    a1 = 0x10;                                                  // 0x00554c5c: addiu $a1, $zero, 0x10
    func_001b70c0();  // 1b70c0                                 // 0x00554c60: jal 0x1b70c0
    s3 = v0 + 0x60;                                             // 0x00554c64: addiu $s3, $v0, 0x60
    func_001b7110();  // 1b7110                                 // 0x00554c68: jal 0x1b7110
    a0 = 0;                                                     // 0x00554c6c: move $a0, $zero
    func_00546080();  // 546080                                 // 0x00554c70: jal 0x546080
    a0 = 0;                                                     // 0x00554c74: move $a0, $zero
    s0 = 0;                                                     // 0x00554c78: move $s0, $zero
label_0x554c7c:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554c7c: lw $v1, -0x5ddc($gp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00554c80: lwc1 $f0, 0($s3)
    v0 = *(int16_t*)((s3) + 4);                                 // 0x00554c84: lh $v0, 4($s3)
    FPU_F1 = *(float*)((v1) + 0x14);  // Load float             // 0x00554c88: lwc1 $f1, 0x14($v1)
    a1 = s1 + v0;                                               // 0x00554c8c: addu $a1, $s1, $v0
    FPU_F1 = FPU_F20 / FPU_F1;                                  // 0x00554c90: div.s $f1, $f20, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00554c94: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554c98: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554c9c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00554ca0: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x00554ca4: dsll32 $a0, $v0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x00554ca8: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00554cac: dsra32 $a0, $a0, 0x10
    func_001b7100();  // 1b7100                                 // 0x00554cb0: jal 0x1b7100
    a0 = -0x1a;                                                 // 0x00554cb4: addiu $a0, $zero, -0x1a
    func_001b7300();  // 1b7300                                 // 0x00554cb8: jal 0x1b7300
    a0 = s2;                                                    // 0x00554cbc: move $a0, $s2
    s0 = s0 + 1;                                                // 0x00554cc0: addiu $s0, $s0, 1
    s3 = s3 + 8;                                                // 0x00554cc4: addiu $s3, $s3, 8
    v0 = ((unsigned)s0 < (unsigned)0xc) ? 1 : 0;                // 0x00554cc8: sltiu $v0, $s0, 0xc
    if (v0 != 0) goto label_0x554c7c;                           // 0x00554ccc: bnez $v0, 0x554c7c
    s2 = s2 + 0x10;                                             // 0x00554cd0: addiu $s2, $s2, 0x10
label_0x554cd4:
    v0 = 0x4160 << 16;                                          // 0x00554cd4: lui $v0, 0x4160
label_0x554cd8:
    a0 = (int64_t)s1 << 0x30;                                   // 0x00554cd8: dsll32 $a0, $s1, 0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00554cdc: mtc1 $v0, $f1
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554ce0: lw $v1, -0x5ddc($gp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00554ce4: dsra32 $a0, $a0, 0x10
    FPU_F20 = FPU_F1 + FPU_F20;                                 // 0x00554ce8: add.s $f20, $f1, $f20
    v0 = 0x4000 << 16;                                          // 0x00554cec: lui $v0, 0x4000
    FPU_F1 = *(float*)((v1) + 0x14);  // Load float             // 0x00554cf0: lwc1 $f1, 0x14($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00554cf4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00554cf8: nop 
    FPU_F1 = FPU_F20 / FPU_F1;                                  // 0x00554cfc: div.s $f1, $f20, $f1
    /* nop */                                                   // 0x00554d00: nop 
    /* nop */                                                   // 0x00554d04: nop 
    func_005a2680();  // 5a2680                                 // 0x00554d08: jal 0x5a2680
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00554d0c: add.s $f12, $f0, $f1
    v0 = s1 + -1;                                               // 0x00554d10: addiu $v0, $s1, -1
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554d14: lw $v1, -0x5ddc($gp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00554d18: mtc1 $v0, $f1
    /* nop */                                                   // 0x00554d1c: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00554d20: cvt.s.w $f13, $f1
    v0 = 0x4000 << 16;                                          // 0x00554d24: lui $v0, 0x4000
    FPU_F1 = *(float*)((v1) + 0x14);  // Load float             // 0x00554d28: lwc1 $f1, 0x14($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00554d2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00554d30: nop 
    FPU_F1 = FPU_F20 / FPU_F1;                                  // 0x00554d34: div.s $f1, $f20, $f1
    /* nop */                                                   // 0x00554d38: nop 
    /* nop */                                                   // 0x00554d3c: nop 
    func_005b76d0();  // 5b76d0                                 // 0x00554d40: jal 0x5b76d0
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00554d44: add.s $f12, $f0, $f1
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00554d48: ld $ra, 0xa0($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00554d4c: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00554d50: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00554d54: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00554d58: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00554d5c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00554d60: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00554d64: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00554d68: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00554d6c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00554d70: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00554d74: lq $s0, 0x10($sp)
    return;                                                     // 0x00554d78: jr $ra
    sp = sp + 0xe0;                                             // 0x00554d7c: addiu $sp, $sp, 0xe0
}