void func_006d3660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d3660: addiu $sp, $sp, -0x60
    v0 = 1;                                                     // 0x006d3664: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d3668: sd $ra, 0x30($sp)
    v1 = sp + 0x50;                                             // 0x006d366c: addiu $v1, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d3670: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d3674: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d3678: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006d367c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3680: move $s1, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006d3684: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006d3688: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006d368c: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006d3690: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006d3694: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006d3698: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x006d369c: lbu $v1, 0xb($a0)
    if (v1 == v0) goto label_0x6d37d8;                          // 0x006d36a0: beq $v1, $v0, 0x6d37d8
    s0 = a3;                                                    // 0x006d36a4: move $s0, $a3
    if (v1 == 0) goto label_0x6d36b8;                           // 0x006d36a8: beqz $v1, 0x6d36b8
    /* nop */                                                   // 0x006d36ac: nop 
    goto label_0x6d3840;                                        // 0x006d36b0: b 0x6d3840
    /* nop */                                                   // 0x006d36b4: nop 
label_0x6d36b8:
    g_0024b250 = v0;  // Global at 0x0024b250 (gp-0x5ea0)       // 0x006d36b8: sb $v0, -0x5ea0($gp)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x006d36bc: lbu $v0, 0xb($s2)
    v0 = v0 + 1;                                                // 0x006d36c0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x006d36c4: sb $v0, 0xb($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006d36c8: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x006d36cc: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x006d36d0: lwc1 $f0, 0x58($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006d36d4: sub.s $f1, $f2, $f1
    *(float*)((gp) + -0x5e94) = FPU_F1;  // Store float         // 0x006d36d8: swc1 $f1, -0x5e94($gp)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x006d36dc: lwc1 $f1, 0x40($s2)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d36e0: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d36e4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d36e8: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d36ec: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d36f0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d36f4: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006d36f8: swc1 $f0, -0x5e9c($gp)
    v1 = s0 & 0xffff;                                           // 0x006d36fc: andi $v1, $s0, 0xffff
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x006d3700: sw $zero, 0x4e4($s2)
    a2 = s1 & 0xffff;                                           // 0x006d3704: andi $a2, $s1, 0xffff
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x006d3708: sw $zero, 0x4e8($s2)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d370c: lbu $v0, -0x5f20($gp)
    FPU_F0 = *(float*)((gp) + -0x5e9c);  // Load float          // 0x006d3710: lwc1 $f0, -0x5e9c($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3714: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3718: nop 
    /* nop */                                                   // 0x006d371c: nop 
    v1 = lo;                                                    // 0x006d3720: mflo $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006d3724: mtc1 $v1, $f1
    /* nop */                                                   // 0x006d3728: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d372c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d3730: div.s $f0, $f0, $f1
    *(float*)((s2) + 0x4ec) = FPU_F0;  // Store float           // 0x006d3734: swc1 $f0, 0x4ec($s2)
    *(float*)((s2) + 0xd7c) = FPU_F0;  // Store float           // 0x006d3738: swc1 $f0, 0xd7c($s2)
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006d373c: sh $v1, 0xc($s2)
    a1 = *(uint16_t*)((s2) + 0x92);                             // 0x006d3740: lhu $a1, 0x92($s2)
    at = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x006d3744: sltu $at, $a1, $a2
    if (at == 0) goto label_0x6d3754;                           // 0x006d3748: beqz $at, 0x6d3754
    a0 = a1 - a2;                                               // 0x006d374c: subu $a0, $a1, $a2
    a0 = a2 - a1;                                               // 0x006d3750: subu $a0, $a2, $a1
label_0x6d3754:
    at = 0 | 0x8001;                                            // 0x006d3754: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x006d3758: sltu $at, $a0, $at
    if (at != 0) goto label_0x6d376c;                           // 0x006d375c: bnez $at, 0x6d376c
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x006d3760: sltu $at, $a2, $a1
    v0 = 1 << 16;                                               // 0x006d3764: lui $v0, 1
    a0 = v0 - a0;                                               // 0x006d3768: subu $a0, $v0, $a0
label_0x6d376c:
    if (at == 0) goto label_0x6d3778;                           // 0x006d376c: beqz $at, 0x6d3778
    v0 = 1 << 16;                                               // 0x006d3770: lui $v0, 1
    a2 = a2 + v0;                                               // 0x006d3774: addu $a2, $a2, $v0
label_0x6d3778:
    a2 = a2 - a1;                                               // 0x006d3778: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x006d377c: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x006d3780: sltu $at, $a2, $at
    if (at != 0) goto label_0x6d37a8;                           // 0x006d3784: bnez $at, 0x6d37a8
    /* nop */                                                   // 0x006d3788: nop 
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006d378c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x006d3790: nop 
    /* nop */                                                   // 0x006d3794: nop 
    v0 = lo;                                                    // 0x006d3798: mflo $v0
    v0 = -v0;                                                   // 0x006d379c: negu $v0, $v0
    goto label_0x6d37bc;                                        // 0x006d37a0: b 0x6d37bc
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006d37a4: sh $v0, 0x9a($s2)
label_0x6d37a8:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006d37a8: divu $zero, $a0, $v1
    /* nop */                                                   // 0x006d37ac: nop 
    /* nop */                                                   // 0x006d37b0: nop 
    v0 = lo;                                                    // 0x006d37b4: mflo $v0
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006d37b8: sh $v0, 0x9a($s2)
label_0x6d37bc:
    a0 = sp + 0x48;                                             // 0x006d37bc: addiu $a0, $sp, 0x48
    a1 = s2 + 0x38;                                             // 0x006d37c0: addiu $a1, $s2, 0x38
    func_00349f50();  // 349f50                                 // 0x006d37c4: jal 0x349f50
    a2 = sp + 0x50;                                             // 0x006d37c8: addiu $a2, $sp, 0x50
    v0 = *(int16_t*)((sp) + 0x4a);                              // 0x006d37cc: lh $v0, 0x4a($sp)
    goto label_0x6d3848;                                        // 0x006d37d0: b 0x6d3848
    *(uint16_t*)((s2) + 0x96) = v0;                             // 0x006d37d4: sh $v0, 0x96($s2)
label_0x6d37d8:
    g_0024b250 = v0;  // Global at 0x0024b250 (gp-0x5ea0)       // 0x006d37d8: sb $v0, -0x5ea0($gp)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006d37dc: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x006d37e0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006d37e4: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d37e8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d37ec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d3824;                            // 0x006d37f0: bgtz $v1, 0x6d3824
    /* nop */                                                   // 0x006d37f4: nop 
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x006d37f8: lbu $v1, 0xb($s2)
    v1 = v1 + 1;                                                // 0x006d37fc: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x006d3800: sb $v1, 0xb($s2)
    FPU_F2 = *(float*)((s2) + 0xc60);  // Load float            // 0x006d3804: lwc1 $f2, 0xc60($s2)
    FPU_F1 = *(float*)((s2) + 0xc64);  // Load float            // 0x006d3808: lwc1 $f1, 0xc64($s2)
    FPU_F0 = *(float*)((s2) + 0xc68);  // Load float            // 0x006d380c: lwc1 $f0, 0xc68($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x006d3810: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x006d3814: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006d3818: swc1 $f0, 0x40($s2)
    goto label_0x6d384c;                                        // 0x006d381c: b 0x6d384c
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x006d3820: sh $s1, 0x92($s2)
label_0x6d3824:
    FPU_F0 = *(float*)((s2) + 0xd7c);  // Load float            // 0x006d3824: lwc1 $f0, 0xd7c($s2)
    *(float*)((s2) + 0x4ec) = FPU_F0;  // Store float           // 0x006d3828: swc1 $f0, 0x4ec($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x006d382c: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0x9a);                              // 0x006d3830: lh $v0, 0x9a($s2)
    v0 = v1 + v0;                                               // 0x006d3834: addu $v0, $v1, $v0
    goto label_0x6d3848;                                        // 0x006d3838: b 0x6d3848
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x006d383c: sh $v0, 0x92($s2)
label_0x6d3840:
    goto label_0x6d3850;                                        // 0x006d3840: b 0x6d3850
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3844: ld $ra, 0x30($sp)
label_0x6d3848:
    v0 = 0;                                                     // 0x006d3848: move $v0, $zero
label_0x6d384c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d384c: ld $ra, 0x30($sp)
label_0x6d3850:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d3850: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d3854: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d3858: lq $s0, 0($sp)
    return;                                                     // 0x006d385c: jr $ra
    sp = sp + 0x60;                                             // 0x006d3860: addiu $sp, $sp, 0x60
}