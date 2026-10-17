void func_006c3630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x006c3630: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0xc0) = s2;                             // 0x006c3634: sd $s2, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s1;                             // 0x006c3638: sd $s1, 0xb0($sp)
    s2 = a3;                                                    // 0x006c363c: move $s2, $a3
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006c3640: sd $s0, 0xa0($sp)
    s1 = a0;                                                    // 0x006c3644: move $s1, $a0
    *(uint64_t*)((sp) + 0x130) = ra;                            // 0x006c3648: sd $ra, 0x130($sp)
    s0 = t0;                                                    // 0x006c364c: move $s0, $t0
    *(uint64_t*)((sp) + 0x120) = fp;                            // 0x006c3650: sd $fp, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s7;                            // 0x006c3654: sd $s7, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s6;                            // 0x006c3658: sd $s6, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = s5;                             // 0x006c365c: sd $s5, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s4;                             // 0x006c3660: sd $s4, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s3;                             // 0x006c3664: sd $s3, 0xd0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c3668: lw $v1, 4($s2)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006c366c: sw $a1, 0x20($sp)
    if (v1 == 0) goto label_0x6c3c84;                           // 0x006c3670: beqz $v1, 0x6c3c84
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006c3674: sw $a2, 0x24($sp)
    v0 = 1;                                                     // 0x006c3678: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c3694;                          // 0x006c367c: bne $v1, $v0, 0x6c3694
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006c3680: lw $a0, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c3684: lw $v0, 0($s2)
    v1 = *(int64_t*)(v0);                                       // 0x006c3688: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6c3c88;                           // 0x006c368c: beqz $v1, 0x6c3c88
    v0 = 0;                                                     // 0x006c3690: move $v0, $zero
label_0x6c3694:
    func_006c4920();  // 6c4920                                 // 0x006c3694: jal 0x6c4920
    a1 = s2;                                                    // 0x006c3698: move $a1, $s2
    if (v0 >= 0) { v0 = *(int32_t*)(s0); goto label_0x6c36d8; } // 0x006c369c: bgezl $v0, 0x6c36d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c36a0: lw $v0, 0($s0)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c36a4: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6c36c0;                           // 0x006c36a8: beqz $v0, 0x6c36c0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c36ac: lw $a1, 0x24($sp)
    func_006c4580();  // 6c4580                                 // 0x006c36b0: jal 0x6c4580
    a0 = v0;                                                    // 0x006c36b4: move $a0, $v0
    if (v0 == 0) goto label_0x6c3c88;                           // 0x006c36b8: beqz $v0, 0x6c3c88
    v0 = 0;                                                     // 0x006c36bc: move $v0, $zero
label_0x6c36c0:
    if (s1 == 0) goto label_0x6c3c7c;                           // 0x006c36c0: beqz $s1, 0x6c3c7c
    a0 = s1;                                                    // 0x006c36c4: move $a0, $s1
    func_006c46b8();  // 6c46b8                                 // 0x006c36c8: jal 0x6c46b8
    a1 = 0;                                                     // 0x006c36cc: move $a1, $zero
    goto label_0x6c3c88;                                        // 0x006c36d0: b 0x6c3c88
    v0 = 1;                                                     // 0x006c36d4: addiu $v0, $zero, 1
label_0x6c36d8:
    a0 = 0x14;                                                  // 0x006c36d8: addiu $a0, $zero, 0x14
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c36dc: mult $v0, $v0, $a0
    v0 = v0 + 4;                                                // 0x006c36e0: addiu $v0, $v0, 4
    v0 = s0 + v0;                                               // 0x006c36e4: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c36e8: sw $v0, 0x2c($sp)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x006c36ec: sw $zero, 0xc($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006c36f0: lw $v0, 0($s0)
    a3 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c36f4: mult $a3, $v0, $a0
    v1 = a3 + 0x18;                                             // 0x006c36f8: addiu $v1, $a3, 0x18
    v0 = a3 + 0x2c;                                             // 0x006c36fc: addiu $v0, $a3, 0x2c
    v1 = s0 + v1;                                               // 0x006c3700: addu $v1, $s0, $v1
    v0 = s0 + v0;                                               // 0x006c3704: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006c3708: sw $v1, 0x30($sp)
    if (s1 != 0) goto label_0x6c3720;                           // 0x006c370c: bnez $s1, 0x6c3720
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006c3710: sw $v0, 0x34($sp)
    v0 = a3 + 0x40;                                             // 0x006c3714: addiu $v0, $a3, 0x40
    goto label_0x6c3724;                                        // 0x006c3718: b 0x6c3724
    s0 = s0 + v0;                                               // 0x006c371c: addu $s0, $s0, $v0
label_0x6c3720:
    s0 = s1;                                                    // 0x006c3720: move $s0, $s1
label_0x6c3724:
    a0 = s2;                                                    // 0x006c3724: move $a0, $s2
    func_006c4118();  // 6c4118                                 // 0x006c3728: jal 0x6c4118
    *(uint64_t*)((sp) + 0x48) = 0;                              // 0x006c372c: sd $zero, 0x48($sp)
    a0 = -1;                                                    // 0x006c3730: addiu $a0, $zero, -1
    v1 = v0 + 0x3f;                                             // 0x006c3734: addiu $v1, $v0, 0x3f
    a0 = (a0 < v0) ? 1 : 0;                                     // 0x006c3738: slt $a0, $a0, $v0
    a2 = 0x40;                                                  // 0x006c373c: addiu $a2, $zero, 0x40
    if (a0 != 0) v1 = v0;                                       // 0x006c3740: movn $v1, $v0, $a0
    a1 = s2;                                                    // 0x006c3744: move $a1, $s2
    v1 = v1 >> 6;                                               // 0x006c3748: sra $v1, $v1, 6
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006c374c: lw $a0, 0x34($sp)
    v1 = v1 << 6;                                               // 0x006c3750: sll $v1, $v1, 6
    v0 = v0 - v1;                                               // 0x006c3754: subu $v0, $v0, $v1
    a2 = a2 - v0;                                               // 0x006c3758: subu $a2, $a2, $v0
    func_006c4c58();  // 6c4c58                                 // 0x006c375c: jal 0x6c4c58
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x006c3760: sw $a2, 0x28($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006c3764: lw $v1, 0x28($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006c3768: lw $a0, 0x34($sp)
    v1 = v1 + 0x40;                                             // 0x006c376c: addiu $v1, $v1, 0x40
    *(uint32_t*)((sp) + 0x28) = v1;                             // 0x006c3770: sw $v1, 0x28($sp)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006c3774: sw $zero, 0xc($a0)
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3778: lw $a0, 0x30($sp)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c377c: lw $a1, 0x24($sp)
    func_006c4c58();  // 6c4c58                                 // 0x006c3780: jal 0x6c4c58
    a2 = *(int32_t*)((sp) + 0x28);                              // 0x006c3784: lw $a2, 0x28($sp)
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c3788: lw $a1, 0x30($sp)
    a0 = sp;                                                    // 0x006c378c: move $a0, $sp
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x006c3790: sw $zero, 0xc($a1)
    s1 = *(int32_t*)((a1) + 4);                                 // 0x006c3794: lw $s1, 4($a1)
    a3 = *(int32_t*)((sp) + 0x34);                              // 0x006c3798: lw $a3, 0x34($sp)
    a3 = *(int32_t*)((a3) + 4);                                 // 0x006c379c: lw $a3, 4($a3)
    func_006c4330();  // 6c4330                                 // 0x006c37a0: jal 0x6c4330
    *(uint32_t*)((sp) + 0x50) = a3;                             // 0x006c37a4: sw $a3, 0x50($sp)
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c37a8: lw $v0, 0x50($sp)
    a1 = 1;                                                     // 0x006c37ac: addiu $a1, $zero, 1
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c37b0: lw $a0, 0x30($sp)
    v1 = v0 << 3;                                               // 0x006c37b4: sll $v1, $v0, 3
    s3 = s1 - v0;                                               // 0x006c37b8: subu $s3, $s1, $v0
    *(uint32_t*)((sp) + 0x54) = v1;                             // 0x006c37bc: sw $v1, 0x54($sp)
    s4 = s3 << 3;                                               // 0x006c37c0: sll $s4, $s3, 3
    a3 = *(int32_t*)((sp) + 0x34);                              // 0x006c37c4: lw $a3, 0x34($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006c37c8: lw $v0, 8($a0)
    a2 = *(int32_t*)(a0);                                       // 0x006c37cc: lw $a2, 0($a0)
    a0 = *(int32_t*)(a3);                                       // 0x006c37d0: lw $a0, 0($a3)
    v0 = v0 + 1;                                                // 0x006c37d4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c37d8: sw $v0, 8($sp)
    v1 = a2 + s4;                                               // 0x006c37dc: addu $v1, $a2, $s4
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c37e0: lw $v0, 0x50($sp)
    a3 = *(int32_t*)((sp) + 0x54);                              // 0x006c37e4: lw $a3, 0x54($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c37e8: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c37ec: sw $v0, 4($sp)
    v1 = a3 + a0;                                               // 0x006c37f0: addu $v1, $a3, $a0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c37f4: ld $a0, -8($v1)
    if (v0 == a1) goto label_0x6c3808;                          // 0x006c37f8: beq $v0, $a1, 0x6c3808
    *(uint64_t*)((sp) + 0x40) = a0;                             // 0x006c37fc: sd $a0, 0x40($sp)
    v1 = *(int64_t*)((v1) + -0x10);                             // 0x006c3800: ld $v1, -0x10($v1)
    *(uint64_t*)((sp) + 0x48) = v1;                             // 0x006c3804: sd $v1, 0x48($sp)
label_0x6c3808:
    v0 = s1 << 3;                                               // 0x006c3808: sll $v0, $s1, 3
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c380c: lw $v1, 8($s0)
    v0 = v0 + -8;                                               // 0x006c3810: addiu $v0, $v0, -8
    a1 = s3 + 1;                                                // 0x006c3814: addiu $a1, $s3, 1
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c3818: slt $v1, $v1, $a1
    if (v1 == 0) goto label_0x6c383c;                           // 0x006c381c: beqz $v1, 0x6c383c
    s1 = a2 + v0;                                               // 0x006c3820: addu $s1, $a2, $v0
    func_006c4478();  // 6c4478                                 // 0x006c3824: jal 0x6c4478
    a0 = s0;                                                    // 0x006c3828: move $a0, $s0
    if (v0 != 0) goto label_0x6c3844;                           // 0x006c382c: bnez $v0, 0x6c3844
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x006c3830: lw $a3, 0x24($sp)
    goto label_0x6c3c88;                                        // 0x006c3834: b 0x6c3c88
    v0 = 0;                                                     // 0x006c3838: move $v0, $zero
label_0x6c383c:
    if (s0 == 0) goto label_0x6c3c84;                           // 0x006c383c: beqz $s0, 0x6c3c84
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x006c3840: lw $a3, 0x24($sp)
label_0x6c3844:
    a1 = s4 + -8;                                               // 0x006c3844: addiu $a1, $s4, -8
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006c3848: lw $v1, 0x50($sp)
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006c384c: lw $a0, 0xc($s2)
    v0 = *(int32_t*)((a3) + 0xc);                               // 0x006c3850: lw $v0, 0xc($a3)
    v1 = v1 + 1;                                                // 0x006c3854: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x8c) = v1;                             // 0x006c3858: sw $v1, 0x8c($sp)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x006c385c: sw $s3, 4($s0)
    v0 = v0 ^ a0;                                               // 0x006c3860: xor $v0, $v0, $a0
    *(uint32_t*)((sp) + 0x58) = v1;                             // 0x006c3864: sw $v1, 0x58($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c3868: lw $v1, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c386c: sw $v0, 0xc($s0)
    v1 = v1 + a1;                                               // 0x006c3870: addu $v1, $v1, $a1
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x006c3874: sw $v1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3878: lw $a0, 0x2c($sp)
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x006c387c: lw $a1, 0x8c($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006c3880: lw $v0, 8($a0)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c3884: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c38a8;                           // 0x006c3888: beqz $v0, 0x6c38a8
    a3 = *(int32_t*)((sp) + 0x2c);                              // 0x006c388c: lw $a3, 0x2c($sp)
    func_006c4478();  // 6c4478                                 // 0x006c3890: jal 0x6c4478
    /* nop */                                                   // 0x006c3894: nop 
    if (v0 != 0) goto label_0x6c38b0;                           // 0x006c3898: bnez $v0, 0x6c38b0
    a1 = *(int32_t*)((sp) + 0x34);                              // 0x006c389c: lw $a1, 0x34($sp)
    goto label_0x6c3c88;                                        // 0x006c38a0: b 0x6c3c88
    v0 = 0;                                                     // 0x006c38a4: move $v0, $zero
label_0x6c38a8:
    if (a3 == 0) goto label_0x6c3c84;                           // 0x006c38a8: beqz $a3, 0x6c3c84
    a1 = *(int32_t*)((sp) + 0x34);                              // 0x006c38ac: lw $a1, 0x34($sp)
label_0x6c38b0:
    func_006c4920();  // 6c4920                                 // 0x006c38b0: jal 0x6c4920
    a0 = sp;                                                    // 0x006c38b4: move $a0, $sp
    if (v0 < 0) goto label_0x6c38f4;                            // 0x006c38b8: bltz $v0, 0x6c38f4
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006c38bc: lw $a2, 0x34($sp)
    a0 = sp;                                                    // 0x006c38c0: move $a0, $sp
    func_006c3340();  // 6c3340                                 // 0x006c38c4: jal 0x6c3340
    a1 = sp;                                                    // 0x006c38c8: move $a1, $sp
    if (v0 == 0) goto label_0x6c3c84;                           // 0x006c38cc: beqz $v0, 0x6c3c84
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006c38d0: lw $v1, 0x38($sp)
    v0 = 1;                                                     // 0x006c38d4: addiu $v0, $zero, 1
    *(uint64_t*)(v1) = v0;                                      // 0x006c38d8: sd $v0, 0($v1)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c38dc: lw $v1, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006c38e0: lw $a0, 0($s0)
    v1 = v1 << 3;                                               // 0x006c38e4: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x006c38e8: addu $v1, $v1, $a0
    goto label_0x6c3900;                                        // 0x006c38ec: b 0x6c3900
    *(uint64_t*)((v1) + -8) = v0;                               // 0x006c38f0: sd $v0, -8($v1)
label_0x6c38f4:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c38f4: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c38f8: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c38fc: sw $v0, 4($s0)
label_0x6c3900:
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006c3900: lw $a0, 0x38($sp)
    s3 = s3 + -1;                                               // 0x006c3904: addiu $s3, $s3, -1
    *(uint32_t*)((sp) + 0x7c) = s3;                             // 0x006c3908: sw $s3, 0x7c($sp)
    s0 = 0;                                                     // 0x006c390c: move $s0, $zero
    a0 = a0 + -8;                                               // 0x006c3910: addiu $a0, $a0, -8
    if (s3 <= 0) goto label_0x6c3c50;                           // 0x006c3914: blez $s3, 0x6c3c50
    *(uint32_t*)((sp) + 0x38) = a0;                             // 0x006c3918: sw $a0, 0x38($sp)
    a1 = *(int64_t*)((sp) + 0x48);                              // 0x006c391c: ld $a1, 0x48($sp)
    a3 = *(int64_t*)((sp) + 0x40);                              // 0x006c3920: ld $a3, 0x40($sp)
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006c3924: dsrl32 $a1, $a1, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x006c3928: dsrl32 $a3, $a3, 0
    *(uint64_t*)((sp) + 0x98) = a1;                             // 0x006c392c: sd $a1, 0x98($sp)
    *(uint64_t*)((sp) + 0x90) = a3;                             // 0x006c3930: sd $a3, 0x90($sp)
    /* nop */                                                   // 0x006c3934: nop 
label_0x6c3938:
    v0 = s1 + -0x8000;                                          // 0x006c3938: addiu $v0, $s1, -0x8000
    v1 = *(int32_t*)(sp);                                       // 0x006c393c: lw $v1, 0($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006c3940: sw $v0, 0x78($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c3944: lw $v0, 4($sp)
    v1 = v1 + -8;                                               // 0x006c3948: addiu $v1, $v1, -8
    *(uint32_t*)(sp) = v1;                                      // 0x006c394c: sw $v1, 0($sp)
    v0 = v0 + 1;                                                // 0x006c3950: addiu $v0, $v0, 1
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006c3954: lw $a0, 0x78($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c3958: sw $v0, 4($sp)
    a1 = *(int64_t*)((sp) + 0x40);                              // 0x006c395c: ld $a1, 0x40($sp)
    v1 = *(int64_t*)(s1);                                       // 0x006c3960: ld $v1, 0($s1)
    *(uint64_t*)((sp) + 0x68) = v1;                             // 0x006c3964: sd $v1, 0x68($sp)
    a0 = *(int64_t*)((a0) + 0x7ff8);                            // 0x006c3968: ld $a0, 0x7ff8($a0)
    if (v1 != a1) goto label_0x6c3980;                          // 0x006c396c: bne $v1, $a1, 0x6c3980
    *(uint64_t*)((sp) + 0x70) = a0;                             // 0x006c3970: sd $a0, 0x70($sp)
    a3 = -1;                                                    // 0x006c3974: addiu $a3, $zero, -1
    goto label_0x6c3994;                                        // 0x006c3978: b 0x6c3994
    *(uint64_t*)((sp) + 0x60) = a3;                             // 0x006c397c: sd $a3, 0x60($sp)
label_0x6c3980:
    a0 = *(int64_t*)((sp) + 0x68);                              // 0x006c3980: ld $a0, 0x68($sp)
    a1 = *(int64_t*)((sp) + 0x70);                              // 0x006c3984: ld $a1, 0x70($sp)
    func_006c8e90();  // 6c8e90                                 // 0x006c3988: jal 0x6c8e90
    a2 = *(int64_t*)((sp) + 0x40);                              // 0x006c398c: ld $a2, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = v0;                             // 0x006c3990: sd $v0, 0x60($sp)
label_0x6c3994:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006c3994: lw $v0, 0x38($sp)
    s1 = s1 + -8;                                               // 0x006c3998: addiu $s1, $s1, -8
    s0 = s0 + 1;                                                // 0x006c399c: addiu $s0, $s0, 1
    *(uint32_t*)((sp) + 0x84) = s1;                             // 0x006c39a0: sw $s1, 0x84($sp)
    v0 = v0 + -8;                                               // 0x006c39a4: addiu $v0, $v0, -8
    *(uint32_t*)((sp) + 0x88) = s0;                             // 0x006c39a8: sw $s0, 0x88($sp)
    goto label_0x6c39e8;                                        // 0x006c39ac: b 0x6c39e8
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x006c39b0: sw $v0, 0x80($sp)
    /* nop */                                                   // 0x006c39b4: nop 
label_0x6c39b8:
    v0 = ((unsigned)s3 < (unsigned)a1) ? 1 : 0;                 // 0x006c39b8: sltu $v0, $s3, $a1
    if (v0 != 0) goto label_0x6c3b34;                           // 0x006c39bc: bnez $v0, 0x6c3b34
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c39c0: lw $v0, 0x2c($sp)
    if (s3 != a1) goto label_0x6c39e0;                          // 0x006c39c4: bne $s3, $a1, 0x6c39e0
    a0 = *(int64_t*)((sp) + 0x60);                              // 0x006c39c8: ld $a0, 0x60($sp)
    v1 = *(int32_t*)((sp) + 0x78);                              // 0x006c39cc: lw $v1, 0x78($sp)
    v0 = *(int64_t*)((v1) + 0x7ff0);                            // 0x006c39d0: ld $v0, 0x7ff0($v1)
    v0 = ((unsigned)v0 < (unsigned)fp) ? 1 : 0;                 // 0x006c39d4: sltu $v0, $v0, $fp
    if (v0 == 0) goto label_0x6c3b34;                           // 0x006c39d8: beqz $v0, 0x6c3b34
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c39dc: lw $v0, 0x2c($sp)
label_0x6c39e0:
    a0 = a0 + -1;                                               // 0x006c39e0: daddiu $a0, $a0, -1
    *(uint64_t*)((sp) + 0x60) = a0;                             // 0x006c39e4: sd $a0, 0x60($sp)
label_0x6c39e8:
    a1 = *(int64_t*)((sp) + 0x60);                              // 0x006c39e8: ld $a1, 0x60($sp)
    s5 = 0xffff << 16;                                          // 0x006c39ec: lui $s5, 0xffff
    s5 = (uint64_t)s5 >> 0x20;                                  // 0x006c39f0: dsrl32 $s5, $s5, 0
    a3 = *(int64_t*)((sp) + 0x48);                              // 0x006c39f4: ld $a3, 0x48($sp)
    v0 = (uint64_t)a1 >> 0x20;                                  // 0x006c39f8: dsrl32 $v0, $a1, 0
    s6 = a1 & s5;                                               // 0x006c39fc: and $s6, $a1, $s5
    s7 = v0 & s5;                                               // 0x006c3a00: and $s7, $v0, $s5
    s0 = a3 & s5;                                               // 0x006c3a04: and $s0, $a3, $s5
    v0 = *(int64_t*)((sp) + 0x98);                              // 0x006c3a08: ld $v0, 0x98($sp)
    a1 = s0;                                                    // 0x006c3a0c: move $a1, $s0
    a0 = s7;                                                    // 0x006c3a10: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c3a14: jal 0x10f748
    s1 = v0 & s5;                                               // 0x006c3a18: and $s1, $v0, $s5
    s2 = v0;                                                    // 0x006c3a1c: move $s2, $v0
    a0 = s0;                                                    // 0x006c3a20: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c3a24: jal 0x10f748
    a1 = s6;                                                    // 0x006c3a28: move $a1, $s6
    fp = v0;                                                    // 0x006c3a2c: move $fp, $v0
    a0 = s6;                                                    // 0x006c3a30: move $a0, $s6
    func_0010f748();  // 10f748                                 // 0x006c3a34: jal 0x10f748
    a1 = s1;                                                    // 0x006c3a38: move $a1, $s1
    s0 = v0;                                                    // 0x006c3a3c: move $s0, $v0
    a0 = s1;                                                    // 0x006c3a40: move $a0, $s1
    a1 = s7;                                                    // 0x006c3a44: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c3a48: jal 0x10f748
    s2 = s2 + s0;  // 64-bit                                    // 0x006c3a4c: daddu $s2, $s2, $s0
    s3 = v0;                                                    // 0x006c3a50: move $s3, $v0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006c3a54: sltu $v0, $s2, $s0
    if (v0 == 0) goto label_0x6c3a6c;                           // 0x006c3a58: beqz $v0, 0x6c3a6c
    v1 = s2 & s5;                                               // 0x006c3a5c: and $v1, $s2, $s5
    v0 = 0 | 0x8000;                                            // 0x006c3a60: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x006c3a64: dsll $v0, $v0, 0x11
    s3 = s3 + v0;  // 64-bit                                    // 0x006c3a68: daddu $s3, $s3, $v0
label_0x6c3a6c:
    a0 = *(int64_t*)((sp) + 0x40);                              // 0x006c3a6c: ld $a0, 0x40($sp)
    s0 = (int64_t)v1 << 0x20;                                   // 0x006c3a70: dsll32 $s0, $v1, 0
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3a74: dsrl32 $v0, $s2, 0
    fp = fp + s0;  // 64-bit                                    // 0x006c3a78: daddu $fp, $fp, $s0
    v0 = v0 & s5;                                               // 0x006c3a7c: and $v0, $v0, $s5
    v1 = ((unsigned)fp < (unsigned)s0) ? 1 : 0;                 // 0x006c3a80: sltu $v1, $fp, $s0
    a3 = *(int64_t*)((sp) + 0x90);                              // 0x006c3a84: ld $a3, 0x90($sp)
    s0 = a0 & s5;                                               // 0x006c3a88: and $s0, $a0, $s5
    s3 = s3 + v0;  // 64-bit                                    // 0x006c3a8c: daddu $s3, $s3, $v0
    s1 = a3 & s5;                                               // 0x006c3a90: and $s1, $a3, $s5
    a1 = s0;                                                    // 0x006c3a94: move $a1, $s0
    s3 = s3 + v1;  // 64-bit                                    // 0x006c3a98: daddu $s3, $s3, $v1
    func_0010f748();  // 10f748                                 // 0x006c3a9c: jal 0x10f748
    a0 = s7;                                                    // 0x006c3aa0: move $a0, $s7
    s2 = v0;                                                    // 0x006c3aa4: move $s2, $v0
    a0 = s0;                                                    // 0x006c3aa8: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c3aac: jal 0x10f748
    a1 = s6;                                                    // 0x006c3ab0: move $a1, $s6
    s4 = v0;                                                    // 0x006c3ab4: move $s4, $v0
    a0 = s6;                                                    // 0x006c3ab8: move $a0, $s6
    func_0010f748();  // 10f748                                 // 0x006c3abc: jal 0x10f748
    a1 = s1;                                                    // 0x006c3ac0: move $a1, $s1
    s0 = v0;                                                    // 0x006c3ac4: move $s0, $v0
    a0 = s1;                                                    // 0x006c3ac8: move $a0, $s1
    a1 = s7;                                                    // 0x006c3acc: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c3ad0: jal 0x10f748
    s2 = s2 + s0;  // 64-bit                                    // 0x006c3ad4: daddu $s2, $s2, $s0
    a0 = v0;                                                    // 0x006c3ad8: move $a0, $v0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006c3adc: sltu $v0, $s2, $s0
    if (v0 == 0) goto label_0x6c3af8;                           // 0x006c3ae0: beqz $v0, 0x6c3af8
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3ae4: dsrl32 $v0, $s2, 0
    v0 = 0 | 0x8000;                                            // 0x006c3ae8: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x006c3aec: dsll $v0, $v0, 0x11
    a0 = a0 + v0;  // 64-bit                                    // 0x006c3af0: daddu $a0, $a0, $v0
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3af4: dsrl32 $v0, $s2, 0
label_0x6c3af8:
    v1 = s2 & s5;                                               // 0x006c3af8: and $v1, $s2, $s5
    v0 = v0 & s5;                                               // 0x006c3afc: and $v0, $v0, $s5
    s0 = (int64_t)v1 << 0x20;                                   // 0x006c3b00: dsll32 $s0, $v1, 0
    a0 = a0 + v0;  // 64-bit                                    // 0x006c3b04: daddu $a0, $a0, $v0
    s4 = s4 + s0;  // 64-bit                                    // 0x006c3b08: daddu $s4, $s4, $s0
    v0 = *(int64_t*)((sp) + 0x70);                              // 0x006c3b0c: ld $v0, 0x70($sp)
    a3 = *(int64_t*)((sp) + 0x68);                              // 0x006c3b10: ld $a3, 0x68($sp)
    a1 = v0 - s4;  // 64-bit                                    // 0x006c3b14: dsubu $a1, $v0, $s4
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006c3b18: sltu $v0, $s4, $s0
    s1 = a0 + v0;  // 64-bit                                    // 0x006c3b1c: daddu $s1, $a0, $v0
    a0 = *(int64_t*)((sp) + 0x70);                              // 0x006c3b20: ld $a0, 0x70($sp)
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006c3b24: sltu $v1, $a0, $a1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c3b28: daddu $s1, $s1, $v1
    if (a3 == s1) goto label_0x6c39b8;                          // 0x006c3b2c: beq $a3, $s1, 0x6c39b8
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3b30: lw $v0, 0x2c($sp)
label_0x6c3b34:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006c3b34: lw $v1, 0x34($sp)
    a0 = *(int32_t*)(v0);                                       // 0x006c3b38: lw $a0, 0($v0)
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006c3b3c: lw $a2, 0x50($sp)
    a1 = *(int32_t*)(v1);                                       // 0x006c3b40: lw $a1, 0($v1)
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3b44: ld $a3, 0x60($sp)
    func_006c6490();  // 6c6490                                 // 0x006c3b48: jal 0x6c6490
    s0 = *(int32_t*)((sp) + 0x58);                              // 0x006c3b4c: lw $s0, 0x58($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3b50: lw $a0, 0x2c($sp)
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c3b54: lw $a1, 0x54($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006c3b58: lw $v1, 0($a0)
    v1 = a1 + v1;                                               // 0x006c3b5c: addu $v1, $a1, $v1
    if (s0 <= 0) goto label_0x6c3bb0;                           // 0x006c3b60: blez $s0, 0x6c3bb0
    *(uint64_t*)(v1) = v0;                                      // 0x006c3b64: sd $v0, 0($v1)
    a3 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3b68: lw $a3, 0x2c($sp)
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x006c3b6c: lw $v1, 0x8c($sp)
    a0 = *(int32_t*)(a3);                                       // 0x006c3b70: lw $a0, 0($a3)
    v0 = v1 << 3;                                               // 0x006c3b74: sll $v0, $v1, 3
    v0 = v0 + a0;                                               // 0x006c3b78: addu $v0, $v0, $a0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c3b7c: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x6c3bb4;                           // 0x006c3b80: bnez $v1, 0x6c3bb4
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3b84: lw $a1, 4($sp)
    s0 = s0 + -1;                                               // 0x006c3b88: addiu $s0, $s0, -1
    /* nop */                                                   // 0x006c3b8c: nop 
label_0x6c3b90:
    if (s0 <= 0) goto label_0x6c3bb4;                           // 0x006c3b90: blez $s0, 0x6c3bb4
    v0 = s0 << 3;                                               // 0x006c3b94: sll $v0, $s0, 3
    v0 = v0 + a0;                                               // 0x006c3b98: addu $v0, $v0, $a0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c3b9c: ld $v1, -8($v0)
    if (v1 == 0) { s0 = s0 + -1; goto label_0x6c3b90; }         // 0x006c3ba0: beqzl $v1, 0x6c3b90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3ba4: addiu $s0, $s0, -1
    goto label_0x6c3bb8;                                        // 0x006c3ba8: b 0x6c3bb8
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3bac: lw $a0, 0x2c($sp)
label_0x6c3bb0:
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3bb0: lw $a1, 4($sp)
label_0x6c3bb4:
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3bb4: lw $a0, 0x2c($sp)
label_0x6c3bb8:
    *(uint32_t*)((a0) + 4) = s0;                                // 0x006c3bb8: sw $s0, 4($a0)
    s0 = a1;                                                    // 0x006c3bbc: move $s0, $a1
    a0 = sp;                                                    // 0x006c3bc0: move $a0, $sp
    a2 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3bc4: lw $a2, 0x2c($sp)
    func_006c34f8();  // 6c34f8                                 // 0x006c3bc8: jal 0x6c34f8
    a1 = sp;                                                    // 0x006c3bcc: move $a1, $sp
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c3bd0: lw $a1, 0x30($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c3bd4: lw $a0, 4($sp)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c3bd8: lw $v0, 4($a1)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006c3bdc: lw $v1, 0xc($sp)
    v0 = v0 + a0;                                               // 0x006c3be0: addu $v0, $v0, $a0
    v0 = v0 - s0;                                               // 0x006c3be4: subu $v0, $v0, $s0
    if (v1 == 0) goto label_0x6c3c28;                           // 0x006c3be8: beqz $v1, 0x6c3c28
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006c3bec: sw $v0, 4($a1)
    s0 = a0;                                                    // 0x006c3bf0: move $s0, $a0
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006c3bf4: lw $a2, 0x34($sp)
    a0 = sp;                                                    // 0x006c3bf8: move $a0, $sp
    func_006c30f8();  // 6c30f8                                 // 0x006c3bfc: jal 0x6c30f8
    a1 = sp;                                                    // 0x006c3c00: move $a1, $sp
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3c04: ld $a3, 0x60($sp)
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3c08: lw $a0, 0x30($sp)
    a3 = a3 + -1;                                               // 0x006c3c0c: daddiu $a3, $a3, -1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c3c10: lw $v0, 4($sp)
    *(uint64_t*)((sp) + 0x60) = a3;                             // 0x006c3c14: sd $a3, 0x60($sp)
    v0 = v0 - s0;                                               // 0x006c3c18: subu $v0, $v0, $s0
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c3c1c: lw $v1, 4($a0)
    v1 = v1 + v0;                                               // 0x006c3c20: addu $v1, $v1, $v0
    *(uint32_t*)((a0) + 4) = v1;                                // 0x006c3c24: sw $v1, 4($a0)
label_0x6c3c28:
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006c3c28: lw $a1, 0x38($sp)
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3c2c: ld $a3, 0x60($sp)
    *(uint64_t*)(a1) = a3;                                      // 0x006c3c30: sd $a3, 0($a1)
    v0 = *(int32_t*)((sp) + 0x80);                              // 0x006c3c34: lw $v0, 0x80($sp)
    s0 = *(int32_t*)((sp) + 0x88);                              // 0x006c3c38: lw $s0, 0x88($sp)
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x006c3c3c: lw $v1, 0x7c($sp)
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006c3c40: sw $v0, 0x38($sp)
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006c3c44: slt $v0, $s0, $v1
    if (v0 != 0) goto label_0x6c3938;                           // 0x006c3c48: bnez $v0, 0x6c3938
    s1 = *(int32_t*)((sp) + 0x84);                              // 0x006c3c4c: lw $s1, 0x84($sp)
label_0x6c3c50:
    func_006c42d8();  // 6c42d8                                 // 0x006c3c50: jal 0x6c42d8
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3c54: lw $a0, 0x30($sp)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c3c58: lw $a0, 0x20($sp)
    if (a0 == 0) goto label_0x6c3c7c;                           // 0x006c3c5c: beqz $a0, 0x6c3c7c
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c3c60: lw $a1, 0x24($sp)
    a2 = *(int32_t*)((sp) + 0x28);                              // 0x006c3c64: lw $a2, 0x28($sp)
    s0 = *(int32_t*)((a1) + 0xc);                               // 0x006c3c68: lw $s0, 0xc($a1)
    func_006c57f0();  // 6c57f0                                 // 0x006c3c6c: jal 0x6c57f0
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c3c70: lw $a1, 0x30($sp)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x006c3c74: lw $a3, 0x20($sp)
    *(uint32_t*)((a3) + 0xc) = s0;                              // 0x006c3c78: sw $s0, 0xc($a3)
label_0x6c3c7c:
    goto label_0x6c3c88;                                        // 0x006c3c7c: b 0x6c3c88
    v0 = 1;                                                     // 0x006c3c80: addiu $v0, $zero, 1
label_0x6c3c84:
    v0 = 0;                                                     // 0x006c3c84: move $v0, $zero
label_0x6c3c88:
    ra = *(int64_t*)((sp) + 0x130);                             // 0x006c3c88: ld $ra, 0x130($sp)
    fp = *(int64_t*)((sp) + 0x120);                             // 0x006c3c8c: ld $fp, 0x120($sp)
    s7 = *(int64_t*)((sp) + 0x110);                             // 0x006c3c90: ld $s7, 0x110($sp)
    s6 = *(int64_t*)((sp) + 0x100);                             // 0x006c3c94: ld $s6, 0x100($sp)
    s5 = *(int64_t*)((sp) + 0xf0);                              // 0x006c3c98: ld $s5, 0xf0($sp)
    s4 = *(int64_t*)((sp) + 0xe0);                              // 0x006c3c9c: ld $s4, 0xe0($sp)
    s3 = *(int64_t*)((sp) + 0xd0);                              // 0x006c3ca0: ld $s3, 0xd0($sp)
    s2 = *(int64_t*)((sp) + 0xc0);                              // 0x006c3ca4: ld $s2, 0xc0($sp)
    s1 = *(int64_t*)((sp) + 0xb0);                              // 0x006c3ca8: ld $s1, 0xb0($sp)
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006c3cac: ld $s0, 0xa0($sp)
    return;                                                     // 0x006c3cb0: jr $ra
    sp = sp + 0x140;                                            // 0x006c3cb4: addiu $sp, $sp, 0x140
}