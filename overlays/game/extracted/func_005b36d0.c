void func_005b36d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b36d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b36d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b36d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b36dc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b36e0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b36e4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005b36e8: move $s2, $a1
    if (s3 == 0) goto label_0x5b395c;                           // 0x005b36ec: beqz $s3, 0x5b395c
    *(vec128_t*)(sp) = s0;                                      // 0x005b36f0: sq $s0, 0($sp)
    v1 = 2;                                                     // 0x005b36f4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5b3874;                          // 0x005b36f8: beq $a2, $v1, 0x5b3874
    v1 = 1;                                                     // 0x005b36fc: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5b3744;                          // 0x005b3700: beq $a2, $v1, 0x5b3744
    s0 = 0;                                                     // 0x005b3704: move $s0, $zero
    if (a2 == 0) goto label_0x5b3718;                           // 0x005b3708: beqz $a2, 0x5b3718
    at = 0x72 << 16;                                            // 0x005b370c: lui $at, 0x72
    goto label_0x5b3960;                                        // 0x005b3710: b 0x5b3960
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b3714: ld $ra, 0x40($sp)
label_0x5b3718:
    v0 = 1 << 16;                                               // 0x005b3718: lui $v0, 1
    a2 = g_0071f5d3;  // Global at 0x0071f5d3                   // 0x005b371c: lbu $a2, -0xa2d($at)
    t2 = 0x62 << 16;                                            // 0x005b3720: lui $t2, 0x62
    a0 = 0;                                                     // 0x005b3724: move $a0, $zero
    a3 = 0x93;                                                  // 0x005b3728: addiu $a3, $zero, 0x93
    t0 = 0;                                                     // 0x005b372c: move $t0, $zero
    t2 = 0x00627be0;  // t2 + 0x7be0                            // 0x005b3730: addiu $t2, $t2, 0x7be0
    func_00627180();  // 627180                                 // 0x005b3734: jal 0x627180
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3738: ori $t1, $v0, 0xa193
    goto label_0x5b395c;                                        // 0x005b373c: b 0x5b395c
    /* nop */                                                   // 0x005b3740: nop 
label_0x5b3744:
    at = 0x72 << 16;                                            // 0x005b3744: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3748: lui $v0, 1
    a2 = g_0071f5d4;  // Global at 0x0071f5d4                   // 0x005b374c: lbu $a2, -0xa2c($at)
    t2 = 0x56 << 16;                                            // 0x005b3750: lui $t2, 0x56
    a0 = 0;                                                     // 0x005b3754: move $a0, $zero
    a1 = s2;                                                    // 0x005b3758: move $a1, $s2
    a3 = 0x94;                                                  // 0x005b375c: addiu $a3, $zero, 0x94
    t0 = 0;                                                     // 0x005b3760: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3764: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b3768: jal 0x627180
    t2 = 0x0055fc40;  // t2 + -0x3c0                            // 0x005b376c: addiu $t2, $t2, -0x3c0
    s1 = v0;                                                    // 0x005b3770: move $s1, $v0
    if (s1 == 0) goto label_0x5b385c;                           // 0x005b3774: beqz $s1, 0x5b385c
    /* nop */                                                   // 0x005b3778: nop 
    *(uint8_t*)((s1) + 5) = s0;                                 // 0x005b377c: sb $s0, 5($s1)
    v1 = s0 << 1;                                               // 0x005b3780: sll $v1, $s0, 1
    *(uint32_t*)((s1) + 0x24) = s3;                             // 0x005b3784: sw $s3, 0x24($s1)
    v1 = v1 + s0;                                               // 0x005b3788: addu $v1, $v1, $s0
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005b378c: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005b3790: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005b3794: lwc1 $f0, 8($s2)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005b3798: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005b379c: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005b37a0: swc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((s3) + 0xc0);  // Load float             // 0x005b37a4: lwc1 $f2, 0xc0($s3)
    FPU_F1 = *(float*)((s3) + 0xc4);  // Load float             // 0x005b37a8: lwc1 $f1, 0xc4($s3)
    FPU_F0 = *(float*)((s3) + 0xc8);  // Load float             // 0x005b37ac: lwc1 $f0, 0xc8($s3)
    *(float*)((s1) + 0xc0) = FPU_F2;  // Store float            // 0x005b37b0: swc1 $f2, 0xc0($s1)
    *(float*)((s1) + 0xc4) = FPU_F1;  // Store float            // 0x005b37b4: swc1 $f1, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x005b37b8: swc1 $f0, 0xc8($s1)
    FPU_F2 = *(float*)((s3) + 0xcc);  // Load float             // 0x005b37bc: lwc1 $f2, 0xcc($s3)
    FPU_F1 = *(float*)((s3) + 0xd0);  // Load float             // 0x005b37c0: lwc1 $f1, 0xd0($s3)
    FPU_F0 = *(float*)((s3) + 0xd4);  // Load float             // 0x005b37c4: lwc1 $f0, 0xd4($s3)
    *(float*)((s1) + 0xcc) = FPU_F2;  // Store float            // 0x005b37c8: swc1 $f2, 0xcc($s1)
    *(float*)((s1) + 0xd0) = FPU_F1;  // Store float            // 0x005b37cc: swc1 $f1, 0xd0($s1)
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x005b37d0: swc1 $f0, 0xd4($s1)
    if (s1 == 0) goto label_0x5b385c;                           // 0x005b37d4: beqz $s1, 0x5b385c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005b37d8: sh $v1, 0xc($s1)
    func_00111560();  // 111560                                 // 0x005b37dc: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xb4);  // Load float            // 0x005b37e0: lwc1 $f12, 0xb4($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b37e4: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b37e8: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b37ec: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b37f0: dsll32 $a0, $v1, 0
    if (v0 != 0) goto label_0x5b383c;                           // 0x005b37f4: bnez $v0, 0x5b383c
    /* nop */                                                   // 0x005b37f8: nop 
    func_00111560();  // 111560                                 // 0x005b37fc: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xb8);  // Load float            // 0x005b3800: lwc1 $f12, 0xb8($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b3804: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b3808: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b380c: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b3810: dsll32 $a0, $v1, 0
    if (v0 != 0) goto label_0x5b383c;                           // 0x005b3814: bnez $v0, 0x5b383c
    /* nop */                                                   // 0x005b3818: nop 
    func_00111560();  // 111560                                 // 0x005b381c: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xbc);  // Load float            // 0x005b3820: lwc1 $f12, 0xbc($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b3824: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b3828: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b382c: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b3830: dsll32 $a0, $v1, 0
    if (v0 == 0) goto label_0x5b385c;                           // 0x005b3834: beqz $v0, 0x5b385c
    /* nop */                                                   // 0x005b3838: nop 
label_0x5b383c:
    FPU_F2 = *(float*)((s3) + 0xb4);  // Load float             // 0x005b383c: lwc1 $f2, 0xb4($s3)
    v1 = 4;                                                     // 0x005b3840: addiu $v1, $zero, 4
    FPU_F1 = *(float*)((s3) + 0xb8);  // Load float             // 0x005b3844: lwc1 $f1, 0xb8($s3)
    FPU_F0 = *(float*)((s3) + 0xbc);  // Load float             // 0x005b3848: lwc1 $f0, 0xbc($s3)
    *(float*)((s1) + 0xb4) = FPU_F2;  // Store float            // 0x005b384c: swc1 $f2, 0xb4($s1)
    *(float*)((s1) + 0xb8) = FPU_F1;  // Store float            // 0x005b3850: swc1 $f1, 0xb8($s1)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005b3854: swc1 $f0, 0xbc($s1)
    *(uint16_t*)((s1) + 0x23e) = v1;                            // 0x005b3858: sh $v1, 0x23e($s1)
label_0x5b385c:
    s0 = s0 + 1;                                                // 0x005b385c: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005b3860: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x5b3744;                           // 0x005b3864: bnez $v1, 0x5b3744
    /* nop */                                                   // 0x005b3868: nop 
    goto label_0x5b395c;                                        // 0x005b386c: b 0x5b395c
    /* nop */                                                   // 0x005b3870: nop 
label_0x5b3874:
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005b3874: lwc1 $f2, 0($s2)
    v0 = 1 << 16;                                               // 0x005b3878: lui $v0, 1
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005b387c: lwc1 $f1, 4($s2)
    t2 = 0x63 << 16;                                            // 0x005b3880: lui $t2, 0x63
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005b3884: lwc1 $f0, 8($s2)
    a1 = sp + 0x50;                                             // 0x005b3888: addiu $a1, $sp, 0x50
    at = 0x72 << 16;                                            // 0x005b388c: lui $at, 0x72
    a0 = 0;                                                     // 0x005b3890: move $a0, $zero
    a3 = 0x95;                                                  // 0x005b3894: addiu $a3, $zero, 0x95
    t0 = 0;                                                     // 0x005b3898: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b389c: ori $t1, $v0, 0xa193
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b38a0: addiu $t2, $t2, -0x78e0
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x005b38a4: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005b38a8: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005b38ac: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((s3) + 0x170);  // Load float            // 0x005b38b0: lwc1 $f0, 0x170($s3)
    a2 = g_0071f5d5;  // Global at 0x0071f5d5                   // 0x005b38b4: lbu $a2, -0xa2b($at)
    func_00627180();  // 627180                                 // 0x005b38b8: jal 0x627180
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x005b38bc: swc1 $f0, 0x54($sp)
    s0 = v0;                                                    // 0x005b38c0: move $s0, $v0
    if (s0 == 0) goto label_0x5b395c;                           // 0x005b38c4: beqz $s0, 0x5b395c
    v1 = 0x20;                                                  // 0x005b38c8: addiu $v1, $zero, 0x20
    v0 = 0x41a0 << 16;                                          // 0x005b38cc: lui $v0, 0x41a0
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005b38d0: sh $v1, 0x23e($s0)
    *(uint32_t*)((s0) + 0xec) = v0;                             // 0x005b38d4: sw $v0, 0xec($s0)
    func_00111560();  // 111560                                 // 0x005b38d8: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xb4);  // Load float            // 0x005b38dc: lwc1 $f12, 0xb4($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b38e0: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b38e4: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b38e8: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b38ec: dsll32 $a0, $v1, 0
    if (v0 != 0) goto label_0x5b3938;                           // 0x005b38f0: bnez $v0, 0x5b3938
    /* nop */                                                   // 0x005b38f4: nop 
    func_00111560();  // 111560                                 // 0x005b38f8: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xb8);  // Load float            // 0x005b38fc: lwc1 $f12, 0xb8($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b3900: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b3904: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b3908: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b390c: dsll32 $a0, $v1, 0
    if (v0 != 0) goto label_0x5b3938;                           // 0x005b3910: bnez $v0, 0x5b3938
    /* nop */                                                   // 0x005b3914: nop 
    func_00111560();  // 111560                                 // 0x005b3918: jal 0x111560
    FPU_F12 = *(float*)((s3) + 0xbc);  // Load float            // 0x005b391c: lwc1 $f12, 0xbc($s3)
    v1 = 0x3ff0 << 16;                                          // 0x005b3920: lui $v1, 0x3ff0
    a1 = v0;                                                    // 0x005b3924: move $a1, $v0
    func_00100230();  // 100230                                 // 0x005b3928: jal 0x100230
    a0 = (int64_t)v1 << 0x20;                                   // 0x005b392c: dsll32 $a0, $v1, 0
    if (v0 == 0) goto label_0x5b395c;                           // 0x005b3930: beqz $v0, 0x5b395c
    /* nop */                                                   // 0x005b3934: nop 
label_0x5b3938:
    FPU_F2 = *(float*)((s3) + 0xb4);  // Load float             // 0x005b3938: lwc1 $f2, 0xb4($s3)
    FPU_F1 = *(float*)((s3) + 0xb8);  // Load float             // 0x005b393c: lwc1 $f1, 0xb8($s3)
    FPU_F0 = *(float*)((s3) + 0xbc);  // Load float             // 0x005b3940: lwc1 $f0, 0xbc($s3)
    *(float*)((s0) + 0xb4) = FPU_F2;  // Store float            // 0x005b3944: swc1 $f2, 0xb4($s0)
    *(float*)((s0) + 0xb8) = FPU_F1;  // Store float            // 0x005b3948: swc1 $f1, 0xb8($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005b394c: swc1 $f0, 0xbc($s0)
    v1 = *(int16_t*)((s0) + 0x23e);                             // 0x005b3950: lh $v1, 0x23e($s0)
    v1 = v1 | 4;                                                // 0x005b3954: ori $v1, $v1, 4
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005b3958: sh $v1, 0x23e($s0)
label_0x5b395c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b395c: ld $ra, 0x40($sp)
label_0x5b3960:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3960: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3964: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3968: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b396c: lq $s0, 0($sp)
    return;                                                     // 0x005b3970: jr $ra
    sp = sp + 0x60;                                             // 0x005b3974: addiu $sp, $sp, 0x60
}