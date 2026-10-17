void func_005a3680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005a3680: addiu $sp, $sp, -0xb0
    v0 = 0xc << 16;                                             // 0x005a3684: lui $v0, 0xc
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005a3688: sd $ra, 0xa0($sp)
    at = 0x31 << 16;                                            // 0x005a368c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x005a3690: sq $s7, 0x90($sp)
    v0 = 0x000c2100;  // v0 | 0x2100                            // 0x005a3694: ori $v0, $v0, 0x2100
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x005a3698: sq $s6, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x005a369c: sq $s5, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x005a36a0: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x005a36a4: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x005a36a8: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x005a36ac: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x005a36b0: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x005a36b4: swc1 $f24, 0x10($sp)
    s0 = a0;                                                    // 0x005a36b8: move $s0, $a0
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005a36bc: swc1 $f23, 0xc($sp)
    a0 = 0x10;                                                  // 0x005a36c0: addiu $a0, $zero, 0x10
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a36c4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a36c8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a36cc: swc1 $f20, 0($sp)
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005a36d0: lw $v1, 0x3814($at)
    func_005460a0();  // 5460a0                                 // 0x005a36d4: jal 0x5460a0
    s1 = v1 + v0;                                               // 0x005a36d8: addu $s1, $v1, $v0
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x005a36dc: lwc1 $f0, -0x7f40($gp)
    v1 = 0x4180 << 16;                                          // 0x005a36e0: lui $v1, 0x4180
    FPU_F21 = v1;  // move to FPU (bit copy)                    // 0x005a36e4: mtc1 $v1, $f21
    v1 = 2;                                                     // 0x005a36e8: addiu $v1, $zero, 2
    if (s0 == v1) goto label_0x5a3728;                          // 0x005a36ec: beq $s0, $v1, 0x5a3728
    FPU_F21 = FPU_F21 - FPU_F0;                                 // 0x005a36f0: sub.s $f21, $f21, $f0
    v1 = 1;                                                     // 0x005a36f4: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x5a371c;                          // 0x005a36f8: beq $s0, $v1, 0x5a371c
    v1 = 0x42c0 << 16;                                          // 0x005a36fc: lui $v1, 0x42c0
    if (s0 == 0) goto label_0x5a3710;                           // 0x005a3700: beqz $s0, 0x5a3710
    v1 = 0x42a8 << 16;                                          // 0x005a3704: lui $v1, 0x42a8
    goto label_0x5a3734;                                        // 0x005a3708: b 0x5a3734
    /* nop */                                                   // 0x005a370c: nop 
label_0x5a3710:
    FPU_F22 = v1;  // move to FPU (bit copy)                    // 0x005a3710: mtc1 $v1, $f22
    goto label_0x5a3734;                                        // 0x005a3714: b 0x5a3734
    s2 = 0xa;                                                   // 0x005a3718: addiu $s2, $zero, 0xa
label_0x5a371c:
    FPU_F22 = v1;  // move to FPU (bit copy)                    // 0x005a371c: mtc1 $v1, $f22
    goto label_0x5a3734;                                        // 0x005a3720: b 0x5a3734
    s2 = 5;                                                     // 0x005a3724: addiu $s2, $zero, 5
label_0x5a3728:
    v1 = 0x42c8 << 16;                                          // 0x005a3728: lui $v1, 0x42c8
    s2 = 0xb;                                                   // 0x005a372c: addiu $s2, $zero, 0xb
    FPU_F22 = v1;  // move to FPU (bit copy)                    // 0x005a3730: mtc1 $v1, $f22
label_0x5a3734:
    at = 0x63 << 16;                                            // 0x005a3734: lui $at, 0x63
    v1 = g_0062e353;  // Global at 0x0062e353                   // 0x005a3738: lb $v1, -0x1cad($at)
    if (v1 == 0) goto label_0x5a3824;                           // 0x005a373c: beqz $v1, 0x5a3824
    /* nop */                                                   // 0x005a3740: nop 
    func_005a3010();  // 5a3010                                 // 0x005a3744: jal 0x5a3010
    /* nop */                                                   // 0x005a3748: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x005a374c: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a3750: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x5a37a0;                           // 0x005a3754: beqz $v1, 0x5a37a0
    a1 = (int64_t)v1 << 0x30;                                   // 0x005a3758: dsll32 $a1, $v1, 0x10
    a2 = 0;                                                     // 0x005a375c: move $a2, $zero
    goto label_0x5a378c;                                        // 0x005a3760: b 0x5a378c
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a3764: dsra32 $a1, $a1, 0x10
label_0x5a3768:
    a0 = *(int32_t*)((s1) + 0xe78);                             // 0x005a3768: lw $a0, 0xe78($s1)
    v1 = *(int32_t*)((s1) + 0xe7c);                             // 0x005a376c: lw $v1, 0xe7c($s1)
    if (v1 == a0) goto label_0x5a3788;                          // 0x005a3770: beq $v1, $a0, 0x5a3788
    v1 = a0 + -1;                                               // 0x005a3774: addiu $v1, $a0, -1
    if (v1 >= 0) goto label_0x5a3784;                           // 0x005a3778: bgez $v1, 0x5a3784
    /* nop */                                                   // 0x005a377c: nop 
    v1 = v1 + 0x32;                                             // 0x005a3780: addiu $v1, $v1, 0x32
label_0x5a3784:
    *(uint32_t*)((s1) + 0xe78) = v1;                            // 0x005a3784: sw $v1, 0xe78($s1)
label_0x5a3788:
    a2 = a2 + 1;                                                // 0x005a3788: addiu $a2, $a2, 1
label_0x5a378c:
    v1 = (a2 < a1) ? 1 : 0;                                     // 0x005a378c: slt $v1, $a2, $a1
    if (v1 != 0) goto label_0x5a3768;                           // 0x005a3790: bnez $v1, 0x5a3768
    /* nop */                                                   // 0x005a3794: nop 
    goto label_0x5a381c;                                        // 0x005a3798: b 0x5a381c
    s4 = *(int32_t*)((s1) + 0xe78);                             // 0x005a379c: lw $s4, 0xe78($s1)
label_0x5a37a0:
    func_005a3100();  // 5a3100                                 // 0x005a37a0: jal 0x5a3100
    /* nop */                                                   // 0x005a37a4: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x005a37a8: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a37ac: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x5a3818;                           // 0x005a37b0: beqz $v1, 0x5a3818
    a3 = (int64_t)v1 << 0x30;                                   // 0x005a37b4: dsll32 $a3, $v1, 0x10
    a2 = 0;                                                     // 0x005a37b8: move $a2, $zero
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005a37bc: dsra32 $a3, $a3, 0x10
    goto label_0x5a380c;                                        // 0x005a37c0: b 0x5a380c
    a0 = 0x32;                                                  // 0x005a37c4: addiu $a0, $zero, 0x32
label_0x5a37c8:
    a1 = *(int32_t*)((s1) + 0xe74);                             // 0x005a37c8: lw $a1, 0xe74($s1)
    v1 = *(int32_t*)((s1) + 0xe78);                             // 0x005a37cc: lw $v1, 0xe78($s1)
    v1 = a1 - v1;                                               // 0x005a37d0: subu $v1, $a1, $v1
    if (v1 >= 0) goto label_0x5a37e4;                           // 0x005a37d4: bgez $v1, 0x5a37e4
    at = (s2 < v1) ? 1 : 0;                                     // 0x005a37d8: slt $at, $s2, $v1
    v1 = v1 + 0x32;                                             // 0x005a37dc: addiu $v1, $v1, 0x32
    at = (s2 < v1) ? 1 : 0;                                     // 0x005a37e0: slt $at, $s2, $v1
label_0x5a37e4:
    if (at == 0) goto label_0x5a3808;                           // 0x005a37e4: beqz $at, 0x5a3808
    /* nop */                                                   // 0x005a37e8: nop 
    v1 = *(int32_t*)((s1) + 0xe78);                             // 0x005a37ec: lw $v1, 0xe78($s1)
    v1 = v1 + 1;                                                // 0x005a37f0: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xe78) = v1;                            // 0x005a37f4: sw $v1, 0xe78($s1)
    v1 = *(int32_t*)((s1) + 0xe78);                             // 0x005a37f8: lw $v1, 0xe78($s1)
    if (v1 != a0) goto label_0x5a3808;                          // 0x005a37fc: bne $v1, $a0, 0x5a3808
    /* nop */                                                   // 0x005a3800: nop 
    *(uint32_t*)((s1) + 0xe78) = 0;                             // 0x005a3804: sw $zero, 0xe78($s1)
label_0x5a3808:
    a2 = a2 + 1;                                                // 0x005a3808: addiu $a2, $a2, 1
label_0x5a380c:
    v1 = (a2 < a3) ? 1 : 0;                                     // 0x005a380c: slt $v1, $a2, $a3
    if (v1 != 0) goto label_0x5a37c8;                           // 0x005a3810: bnez $v1, 0x5a37c8
    /* nop */                                                   // 0x005a3814: nop 
label_0x5a3818:
    s4 = *(int32_t*)((s1) + 0xe78);                             // 0x005a3818: lw $s4, 0xe78($s1)
label_0x5a381c:
    goto label_0x5a3a7c;                                        // 0x005a381c: b 0x5a3a7c
    s3 = 0;                                                     // 0x005a3820: move $s3, $zero
label_0x5a3824:
    a1 = *(int32_t*)((s1) + 0xe7c);                             // 0x005a3824: lw $a1, 0xe7c($s1)
    a0 = *(int32_t*)((s1) + 0xe74);                             // 0x005a3828: lw $a0, 0xe74($s1)
    v1 = a0 - a1;                                               // 0x005a382c: subu $v1, $a0, $a1
    if (v1 >= 0) goto label_0x5a3840;                           // 0x005a3830: bgez $v1, 0x5a3840
    at = (v1 < s2) ? 1 : 0;                                     // 0x005a3834: slt $at, $v1, $s2
    v1 = v1 + 0x32;                                             // 0x005a3838: addiu $v1, $v1, 0x32
    at = (v1 < s2) ? 1 : 0;                                     // 0x005a383c: slt $at, $v1, $s2
label_0x5a3840:
    if (at == 0) goto label_0x5a3850;                           // 0x005a3840: beqz $at, 0x5a3850
    /* nop */                                                   // 0x005a3844: nop 
    goto label_0x5a3864;                                        // 0x005a3848: b 0x5a3864
    *(uint32_t*)((s1) + 0xe78) = a1;                            // 0x005a384c: sw $a1, 0xe78($s1)
label_0x5a3850:
    v1 = a0 - s2;                                               // 0x005a3850: subu $v1, $a0, $s2
    if (v1 >= 0) goto label_0x5a3860;                           // 0x005a3854: bgez $v1, 0x5a3860
    /* nop */                                                   // 0x005a3858: nop 
    v1 = v1 + 0x32;                                             // 0x005a385c: addiu $v1, $v1, 0x32
label_0x5a3860:
    *(uint32_t*)((s1) + 0xe78) = v1;                            // 0x005a3860: sw $v1, 0xe78($s1)
label_0x5a3864:
    s4 = *(int32_t*)((s1) + 0xe78);                             // 0x005a3864: lw $s4, 0xe78($s1)
    goto label_0x5a3a7c;                                        // 0x005a3868: b 0x5a3a7c
    s3 = 0;                                                     // 0x005a386c: move $s3, $zero
label_0x5a3870:
    a0 = 0x41a0 << 16;                                          // 0x005a3870: lui $a0, 0x41a0
    FPU_F23 = v1;  // move to FPU (bit copy)                    // 0x005a3874: mtc1 $v1, $f23
    FPU_F0 = s3;  // move to FPU (bit copy)                     // 0x005a3878: mtc1 $s3, $f0
    v1 = 0x63 << 16;                                            // 0x005a387c: lui $v1, 0x63
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005a3880: addiu $v1, $v1, -0x2210
    v1 = v1 + s3;                                               // 0x005a3884: addu $v1, $v1, $s3
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005a3888: mtc1 $a0, $f1
    *(uint8_t*)((v1) + 0x938) = 0;                              // 0x005a388c: sb $zero, 0x938($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a3890: cvt.s.w $f0, $f0
    s7 = v1 + 0x938;                                            // 0x005a3894: addiu $s7, $v1, 0x938
    a0 = s4 << 4;                                               // 0x005a3898: sll $a0, $s4, 4
    v1 = a0 + s4;                                               // 0x005a389c: addu $v1, $a0, $s4
    s5 = s1 + v1;                                               // 0x005a38a0: addu $s5, $s1, $v1
    v1 = *(int8_t*)((s5) + 0x320);                              // 0x005a38a4: lb $v1, 0x320($s5)
    if (v1 == 0) goto label_0x5a3a04;                           // 0x005a38a8: beqz $v1, 0x5a3a04
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x005a38ac: mul.s $f20, $f1, $f0
    s6 = s1 + a0;                                               // 0x005a38b0: addu $s6, $s1, $a0
    v1 = *(int8_t*)(s6);                                        // 0x005a38b4: lb $v1, 0($s6)
    if (v1 == 0) goto label_0x5a3a08;                           // 0x005a38b8: beqz $v1, 0x5a3a08
    v1 = s4 << 2;                                               // 0x005a38bc: sll $v1, $s4, 2
    a0 = s4;                                                    // 0x005a38c0: move $a0, $s4
    func_005a34c0();  // 5a34c0                                 // 0x005a38c4: jal 0x5a34c0
    a1 = 0;                                                     // 0x005a38c8: move $a1, $zero
    FPU_F1 = FPU_F22 + FPU_F20;                                 // 0x005a38cc: add.s $f1, $f22, $f20
    v0 = 0x4280 << 16;                                          // 0x005a38d0: lui $v0, 0x4280
    a3 = s6;                                                    // 0x005a38d4: move $a3, $s6
    a2 = s0;                                                    // 0x005a38d8: move $a2, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a38dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a38e0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a38e4: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a38e8: cvt.w.s $f0, $f0
    s6 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a38ec: mfc1 $s6, $f1
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a38f0: mfc1 $a0, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a38f4: jal 0x545fa0
    a1 = s6;                                                    // 0x005a38f8: move $a1, $s6
    v1 = 0x4000 << 16;                                          // 0x005a38fc: lui $v1, 0x4000
    v0 = 0x40d0 << 16;                                          // 0x005a3900: lui $v0, 0x40d0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a3904: mtc1 $v1, $f1
    a0 = 0;                                                     // 0x005a3908: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a390c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a3910: nop 
    FPU_F24 = FPU_F21 / FPU_F1;                                 // 0x005a3914: div.s $f24, $f21, $f1
    /* nop */                                                   // 0x005a3918: nop 
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a391c: mul.s $f0, $f0, $f24
    func_00546080();  // 546080                                 // 0x005a3920: jal 0x546080
    FPU_F23 = FPU_F23 + FPU_F0;                                 // 0x005a3924: add.s $f23, $f23, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005a3928: cvt.w.s $f0, $f23
    a3 = 0x60 << 16;                                            // 0x005a392c: lui $a3, 0x60
    a1 = s6;                                                    // 0x005a3930: move $a1, $s6
    a2 = s0;                                                    // 0x005a3934: move $a2, $s0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a3938: mfc1 $a0, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a393c: jal 0x545fa0
    a3 = 0x005f8c80;  // a3 + -0x7380                           // 0x005a3940: addiu $a3, $a3, -0x7380
    FPU_F23 = FPU_F23 + FPU_F24;                                // 0x005a3944: add.s $f23, $f23, $f24
    a0 = s4;                                                    // 0x005a3948: move $a0, $s4
    func_005a34c0();  // 5a34c0                                 // 0x005a394c: jal 0x5a34c0
    a1 = 1;                                                     // 0x005a3950: addiu $a1, $zero, 1
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005a3954: cvt.w.s $f0, $f23
    a1 = s6;                                                    // 0x005a3958: move $a1, $s6
    a2 = s0;                                                    // 0x005a395c: move $a2, $s0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a3960: mfc1 $a0, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a3964: jal 0x545fa0
    a3 = s5 + 0x320;                                            // 0x005a3968: addiu $a3, $s5, 0x320
    func_0010ae00();  // 10ae00                                 // 0x005a396c: jal 0x10ae00
    a0 = s5 + 0x320;                                            // 0x005a3970: addiu $a0, $s5, 0x320
    if (v0 < 0) goto label_0x5a3988;                            // 0x005a3974: bltz $v0, 0x5a3988
    v1 = (unsigned)v0 >> 1;                                     // 0x005a3978: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a397c: mtc1 $v0, $f0
    goto label_0x5a39a0;                                        // 0x005a3980: b 0x5a39a0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a3984: cvt.s.w $f1, $f0
label_0x5a3988:
    v0 = v0 & 1;                                                // 0x005a3988: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005a398c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a3990: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a3994: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a3998: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a399c: add.s $f1, $f1, $f1
label_0x5a39a0:
    v0 = 0x4000 << 16;                                          // 0x005a39a0: lui $v0, 0x4000
    v1 = s3 << 1;                                               // 0x005a39a4: sll $v1, $s3, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a39a8: mtc1 $v0, $f0
    a0 = 0;                                                     // 0x005a39ac: move $a0, $zero
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a39b0: div.s $f0, $f1, $f0
    v0 = 0x63 << 16;                                            // 0x005a39b4: lui $v0, 0x63
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005a39b8: addiu $v0, $v0, -0x2210
    v0 = v0 + v1;                                               // 0x005a39bc: addu $v0, $v0, $v1
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x005a39c0: mul.s $f0, $f0, $f21
    FPU_F23 = FPU_F23 + FPU_F0;                                 // 0x005a39c4: add.s $f23, $f23, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005a39c8: cvt.w.s $f0, $f23
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a39cc: mfc1 $v1, $f0
    func_00546080();  // 546080                                 // 0x005a39d0: jal 0x546080
    *(uint16_t*)((v0) + 0x948) = v1;                            // 0x005a39d4: sh $v1, 0x948($v0)
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005a39d8: cvt.w.s $f0, $f23
    a3 = 0x60 << 16;                                            // 0x005a39dc: lui $a3, 0x60
    a1 = s6;                                                    // 0x005a39e0: move $a1, $s6
    a2 = s0;                                                    // 0x005a39e4: move $a2, $s0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a39e8: mfc1 $a0, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a39ec: jal 0x545fa0
    a3 = 0x005f8c88;  // a3 + -0x7378                           // 0x005a39f0: addiu $a3, $a3, -0x7378
    v1 = s1 + s4;                                               // 0x005a39f4: addu $v1, $s1, $s4
    v1 = *(uint8_t*)((v1) + 0xe80);                             // 0x005a39f8: lbu $v1, 0xe80($v1)
    FPU_F23 = FPU_F23 + FPU_F21;                                // 0x005a39fc: add.s $f23, $f23, $f21
    *(uint8_t*)(s7) = v1;                                       // 0x005a3a00: sb $v1, 0($s7)
label_0x5a3a04:
    v1 = s4 << 2;                                               // 0x005a3a04: sll $v1, $s4, 2
label_0x5a3a08:
    v1 = v1 + s4;                                               // 0x005a3a08: addu $v1, $v1, $s4
    v1 = v1 << 3;                                               // 0x005a3a0c: sll $v1, $v1, 3
    v1 = v1 + s4;                                               // 0x005a3a10: addu $v1, $v1, $s4
    v1 = s1 + v1;                                               // 0x005a3a14: addu $v1, $s1, $v1
    s5 = v1 + 0x672;                                            // 0x005a3a18: addiu $s5, $v1, 0x672
    if (s5 == 0) goto label_0x5a3a50;                           // 0x005a3a1c: beqz $s5, 0x5a3a50
    *(uint8_t*)((v1) + 0x69a) = 0;                              // 0x005a3a20: sb $zero, 0x69a($v1)
    a0 = s4;                                                    // 0x005a3a24: move $a0, $s4
    func_005a34c0();  // 5a34c0                                 // 0x005a3a28: jal 0x5a34c0
    a1 = 2;                                                     // 0x005a3a2c: addiu $a1, $zero, 2
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005a3a30: cvt.w.s $f0, $f23
    a3 = s5;                                                    // 0x005a3a34: move $a3, $s5
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a3a38: mfc1 $a0, $f0
    FPU_F0 = FPU_F22 + FPU_F20;                                 // 0x005a3a3c: add.s $f0, $f22, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a3a40: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a3a44: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a3a48: jal 0x545fa0
    a2 = s0;                                                    // 0x005a3a4c: move $a2, $s0
label_0x5a3a50:
    s4 = s4 + 1;                                                // 0x005a3a50: addiu $s4, $s4, 1
    v1 = (s4 < 0x32) ? 1 : 0;                                   // 0x005a3a54: slti $v1, $s4, 0x32
    if (v1 != 0) goto label_0x5a3a64;                           // 0x005a3a58: bnez $v1, 0x5a3a64
    /* nop */                                                   // 0x005a3a5c: nop 
    s4 = 0;                                                     // 0x005a3a60: move $s4, $zero
label_0x5a3a64:
    s3 = s3 + 1;                                                // 0x005a3a64: addiu $s3, $s3, 1
    v1 = (s3 < s2) ? 1 : 0;                                     // 0x005a3a68: slt $v1, $s3, $s2
label_0x5a3a6c:
    if (v1 != 0) goto label_0x5a3870;                           // 0x005a3a6c: bnez $v1, 0x5a3870
    v1 = 0x4280 << 16;                                          // 0x005a3a70: lui $v1, 0x4280
    goto label_0x5a3a94;                                        // 0x005a3a74: b 0x5a3a94
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005a3a78: ld $ra, 0xa0($sp)
label_0x5a3a7c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a3a7c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a3a80: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a3a84: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a3a88: mfc1 $s0, $f0
    goto label_0x5a3a6c;                                        // 0x005a3a8c: b 0x5a3a6c
    v1 = (s3 < s2) ? 1 : 0;                                     // 0x005a3a90: slt $v1, $s3, $s2
label_0x5a3a94:
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x005a3a94: lwc1 $f24, 0x10($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x005a3a98: lq $s7, 0x90($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005a3a9c: lwc1 $f23, 0xc($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x005a3aa0: lq $s6, 0x80($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a3aa4: lwc1 $f22, 8($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x005a3aa8: lq $s5, 0x70($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a3aac: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x005a3ab0: lq $s4, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a3ab4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x005a3ab8: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x005a3abc: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x005a3ac0: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x005a3ac4: lq $s0, 0x20($sp)
    return;                                                     // 0x005a3ac8: jr $ra
    sp = sp + 0xb0;                                             // 0x005a3acc: addiu $sp, $sp, 0xb0
}