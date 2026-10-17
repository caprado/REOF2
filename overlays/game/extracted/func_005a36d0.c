void func_005a36d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a36d0: addiu $sp, $sp, -0x80
    v1 = 0xc;                                                   // 0x005a36d4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a36d8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a36dc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a36e0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005a36e4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a36e8: sq $s2, 0x20($sp)
    a0 = sp + 0x70;                                             // 0x005a36ec: addiu $a0, $sp, 0x70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a36f0: sq $s1, 0x10($sp)
    if (a0 == 0) goto label_0x5a3718;                           // 0x005a36f4: beqz $a0, 0x5a3718
    *(vec128_t*)(sp) = s0;                                      // 0x005a36f8: sq $s0, 0($sp)
label_0x5a36fc:
    *(uint8_t*)(a0) = 0;                                        // 0x005a36fc: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005a3700: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005a3704: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005a3708: nop 
    /* nop */                                                   // 0x005a370c: nop 
    if (v1 != 0) goto label_0x5a36fc;                           // 0x005a3710: bnez $v1, 0x5a36fc
    /* nop */                                                   // 0x005a3714: nop 
label_0x5a3718:
    a1 = *(uint8_t*)((s4) + 0xb35);                             // 0x005a3718: lbu $a1, 0xb35($s4)
    v1 = 0x76 << 16;                                            // 0x005a371c: lui $v1, 0x76
    v1 = 0x00760631;  // v1 + 0x631                             // 0x005a3720: addiu $v1, $v1, 0x631
    a0 = a1 << 1;                                               // 0x005a3724: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005a3728: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005a372c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005a3730: addu $v1, $v1, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x005a3734: lbu $a1, 0($v1)
    at = (a1 < 0x32) ? 1 : 0;                                   // 0x005a3738: slti $at, $a1, 0x32
    if (at == 0) goto label_0x5a39b4;                           // 0x005a373c: beqz $at, 0x5a39b4
    /* nop */                                                   // 0x005a3740: nop 
    a0 = 0xdb0;                                                 // 0x005a3744: addiu $a0, $zero, 0xdb0
    v1 = 0x40 << 16;                                            // 0x005a3748: lui $v1, 0x40
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005a374c: mult $a0, $a1, $a0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x005a3750: addiu $v1, $v1, 0x3db0
    s3 = v1 + a0;                                               // 0x005a3754: addu $s3, $v1, $a0
    if (s3 == 0) goto label_0x5a39b4;                           // 0x005a3758: beqz $s3, 0x5a39b4
    /* nop */                                                   // 0x005a375c: nop 
    v1 = *(int8_t*)(s3);                                        // 0x005a3760: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x5a39b4;                           // 0x005a3764: beqz $v1, 0x5a39b4
    /* nop */                                                   // 0x005a3768: nop 
    v1 = *(int8_t*)((s3) + 1);                                  // 0x005a376c: lb $v1, 1($s3)
    if (v1 != 0) goto label_0x5a3780;                           // 0x005a3770: bnez $v1, 0x5a3780
    /* nop */                                                   // 0x005a3774: nop 
    goto label_0x5a39b8;                                        // 0x005a3778: b 0x5a39b8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a377c: ld $ra, 0x50($sp)
label_0x5a3780:
    v1 = *(int32_t*)((s3) + 0x34);                              // 0x005a3780: lw $v1, 0x34($s3)
    if (v1 == 0) goto label_0x5a39b4;                           // 0x005a3784: beqz $v1, 0x5a39b4
    /* nop */                                                   // 0x005a3788: nop 
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x005a378c: lbu $a0, 3($s4)
    v1 = 3;                                                     // 0x005a3790: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a3814;                          // 0x005a3794: beq $a0, $v1, 0x5a3814
    v1 = 0x4190 << 16;                                          // 0x005a3798: lui $v1, 0x4190
    v1 = 2;                                                     // 0x005a379c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a37f4;                          // 0x005a37a0: beq $a0, $v1, 0x5a37f4
    v1 = 0xc0c0 << 16;                                          // 0x005a37a4: lui $v1, 0xc0c0
    v1 = 1;                                                     // 0x005a37a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a37d4;                          // 0x005a37ac: beq $a0, $v1, 0x5a37d4
    /* nop */                                                   // 0x005a37b0: nop 
    v1 = 0xc188 << 16;                                          // 0x005a37b4: lui $v1, 0xc188
    a1 = 0x24;                                                  // 0x005a37b8: addiu $a1, $zero, 0x24
    *(uint32_t*)((sp) + 0x70) = v1;                             // 0x005a37bc: sw $v1, 0x70($sp)
    v1 = 0xc120 << 16;                                          // 0x005a37c0: lui $v1, 0xc120
    *(uint32_t*)((sp) + 0x74) = v1;                             // 0x005a37c4: sw $v1, 0x74($sp)
    v1 = 0x4204 << 16;                                          // 0x005a37c8: lui $v1, 0x4204
    goto label_0x5a3824;                                        // 0x005a37cc: b 0x5a3824
    *(uint32_t*)((sp) + 0x78) = v1;                             // 0x005a37d0: sw $v1, 0x78($sp)
label_0x5a37d4:
    a0 = 0x4110 << 16;                                          // 0x005a37d4: lui $a0, 0x4110
    v1 = 0x4120 << 16;                                          // 0x005a37d8: lui $v1, 0x4120
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x005a37dc: sw $zero, 0x74($sp)
    a1 = 0x25;                                                  // 0x005a37e0: addiu $a1, $zero, 0x25
    *(uint32_t*)((sp) + 0x70) = a0;                             // 0x005a37e4: sw $a0, 0x70($sp)
    goto label_0x5a3824;                                        // 0x005a37e8: b 0x5a3824
    *(uint32_t*)((sp) + 0x78) = v1;                             // 0x005a37ec: sw $v1, 0x78($sp)
    v1 = 0xc0c0 << 16;                                          // 0x005a37f0: lui $v1, 0xc0c0
label_0x5a37f4:
    a1 = 0x24;                                                  // 0x005a37f4: addiu $a1, $zero, 0x24
    *(uint32_t*)((sp) + 0x70) = v1;                             // 0x005a37f8: sw $v1, 0x70($sp)
    v1 = 0x41a0 << 16;                                          // 0x005a37fc: lui $v1, 0x41a0
    *(uint32_t*)((sp) + 0x74) = v1;                             // 0x005a3800: sw $v1, 0x74($sp)
    v1 = 0xc1c8 << 16;                                          // 0x005a3804: lui $v1, 0xc1c8
    goto label_0x5a3824;                                        // 0x005a3808: b 0x5a3824
    *(uint32_t*)((sp) + 0x78) = v1;                             // 0x005a380c: sw $v1, 0x78($sp)
    v1 = 0x4190 << 16;                                          // 0x005a3810: lui $v1, 0x4190
label_0x5a3814:
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x005a3814: sw $zero, 0x70($sp)
    a1 = 0x26;                                                  // 0x005a3818: addiu $a1, $zero, 0x26
    *(uint32_t*)((sp) + 0x78) = 0;                              // 0x005a381c: sw $zero, 0x78($sp)
    *(uint32_t*)((sp) + 0x74) = v1;                             // 0x005a3820: sw $v1, 0x74($sp)
label_0x5a3824:
    v1 = *(int32_t*)((s3) + 0x34);                              // 0x005a3824: lw $v1, 0x34($s3)
    s0 = a1 << 2;                                               // 0x005a3828: sll $s0, $a1, 2
    v1 = s0 + v1;                                               // 0x005a382c: addu $v1, $s0, $v1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005a3830: lw $v1, 0x820($v1)
    if (v1 == 0) goto label_0x5a39b4;                           // 0x005a3834: beqz $v1, 0x5a39b4
    /* nop */                                                   // 0x005a3838: nop 
    a1 = *(int32_t*)((s4) + 0x34);                              // 0x005a383c: lw $a1, 0x34($s4)
    v0 = 0xbf80 << 16;                                          // 0x005a3840: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a3844: mtc1 $v0, $f1
    v1 = sp + 0x60;                                             // 0x005a3848: addiu $v1, $sp, 0x60
    a3 = sp + 0x64;                                             // 0x005a384c: addiu $a3, $sp, 0x64
    a2 = sp + 0x68;                                             // 0x005a3850: addiu $a2, $sp, 0x68
    s2 = sp + 0x74;                                             // 0x005a3854: addiu $s2, $sp, 0x74
    s1 = sp + 0x78;                                             // 0x005a3858: addiu $s1, $sp, 0x78
    v0 = *(int32_t*)((a1) + 0x828);                             // 0x005a385c: lw $v0, 0x828($a1)
    FPU_F3 = *(float*)((v0) + 0x70);  // Load float             // 0x005a3860: lwc1 $f3, 0x70($v0)
    FPU_F2 = *(float*)((v0) + 0x74);  // Load float             // 0x005a3864: lwc1 $f2, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x005a3868: lwc1 $f0, 0x78($v0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x005a386c: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x005a3870: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005a3874: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x005a3878: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a387c: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005a3880: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x005a3884: lwc1 $f0, 0($a3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a3888: mul.s $f0, $f0, $f1
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x005a388c: swc1 $f0, 0($a3)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005a3890: lwc1 $f0, 0($a2)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a3894: mul.s $f0, $f0, $f1
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x005a3898: swc1 $f0, 0($a2)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x005a389c: lwc1 $f1, 0x60($sp)
    FPU_F0 = *(float*)((s4) + 0xb4);  // Load float             // 0x005a38a0: lwc1 $f0, 0xb4($s4)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a38a4: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005a38a8: swc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x005a38ac: lwc1 $f1, 0($a3)
    FPU_F0 = *(float*)((s4) + 0xb8);  // Load float             // 0x005a38b0: lwc1 $f0, 0xb8($s4)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a38b4: mul.s $f0, $f1, $f0
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x005a38b8: swc1 $f0, 0($a3)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x005a38bc: lwc1 $f1, 0($a2)
    FPU_F0 = *(float*)((s4) + 0xbc);  // Load float             // 0x005a38c0: lwc1 $f0, 0xbc($s4)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a38c4: mul.s $f0, $f1, $f0
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x005a38c8: swc1 $f0, 0($a2)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x005a38cc: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x005a38d0: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a38d4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x005a38d8: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x005a38dc: lwc1 $f0, 0($a3)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005a38e0: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a38e4: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005a38e8: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005a38ec: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005a38f0: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a38f4: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a38f8: swc1 $f0, 0($s1)
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x005a38fc: lw $v0, 0x34($s3)
    v0 = s0 + v0;                                               // 0x005a3900: addu $v0, $s0, $v0
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x005a3904: lw $a1, 0x820($v0)
    func_001917f0();  // 1917f0                                 // 0x005a3908: jal 0x1917f0
    a0 = sp + 0x70;                                             // 0x005a390c: addiu $a0, $sp, 0x70
    a0 = *(int32_t*)((s3) + 0x34);                              // 0x005a3910: lw $a0, 0x34($s3)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x005a3914: lwc1 $f0, 0x70($sp)
    v1 = sp + 0x70;                                             // 0x005a3918: addiu $v1, $sp, 0x70
    a2 = s4 + 0x50;                                             // 0x005a391c: addiu $a2, $s4, 0x50
    a1 = 8;                                                     // 0x005a3920: addiu $a1, $zero, 8
    a0 = s0 + a0;                                               // 0x005a3924: addu $a0, $s0, $a0
    a0 = *(int32_t*)((a0) + 0x820);                             // 0x005a3928: lw $a0, 0x820($a0)
    FPU_F1 = *(float*)((a0) + 0x30);  // Load float             // 0x005a392c: lwc1 $f1, 0x30($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a3930: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x005a3934: swc1 $f0, 0x70($sp)
    a0 = *(int32_t*)((s3) + 0x34);                              // 0x005a3938: lw $a0, 0x34($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a393c: lwc1 $f0, 0($s2)
    a0 = s0 + a0;                                               // 0x005a3940: addu $a0, $s0, $a0
    a0 = *(int32_t*)((a0) + 0x820);                             // 0x005a3944: lw $a0, 0x820($a0)
    FPU_F1 = *(float*)((a0) + 0x34);  // Load float             // 0x005a3948: lwc1 $f1, 0x34($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a394c: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005a3950: swc1 $f0, 0($s2)
    a0 = *(int32_t*)((s3) + 0x34);                              // 0x005a3954: lw $a0, 0x34($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005a3958: lwc1 $f0, 0($s1)
    a0 = s0 + a0;                                               // 0x005a395c: addu $a0, $s0, $a0
    a0 = *(int32_t*)((a0) + 0x820);                             // 0x005a3960: lw $a0, 0x820($a0)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x005a3964: lwc1 $f1, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a3968: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a396c: swc1 $f0, 0($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005a3970: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005a3974: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005a3978: lwc1 $f0, 8($v1)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x005a397c: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x005a3980: swc1 $f1, 0x3c($s4)
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x005a3984: swc1 $f0, 0x40($s4)
    v1 = *(int32_t*)((s3) + 0x34);                              // 0x005a3988: lw $v1, 0x34($s3)
    v1 = s0 + v1;                                               // 0x005a398c: addu $v1, $s0, $v1
    a3 = *(int32_t*)((v1) + 0x820);                             // 0x005a3990: lw $a3, 0x820($v1)
label_0x5a3994:
    a0 = *(int32_t*)(a3);                                       // 0x005a3994: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005a3998: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005a399c: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005a39a0: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005a39a4: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005a39a8: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5a3994;                            // 0x005a39ac: bgtz $a1, 0x5a3994
    a2 = a2 + 8;                                                // 0x005a39b0: addiu $a2, $a2, 8
label_0x5a39b4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a39b4: ld $ra, 0x50($sp)
label_0x5a39b8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a39b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a39bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a39c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a39c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a39c8: lq $s0, 0($sp)
    return;                                                     // 0x005a39cc: jr $ra
    sp = sp + 0x80;                                             // 0x005a39d0: addiu $sp, $sp, 0x80
}