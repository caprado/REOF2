void func_006b35a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b35a0: addiu $sp, $sp, -0x70
    t4 = a0;                                                    // 0x006b35a4: move $t4, $a0
    *(uint64_t*)((sp) + 0x40) = a2;                             // 0x006b35a8: sd $a2, 0x40($sp)
    v0 = ((unsigned)a1 < (unsigned)0x19) ? 1 : 0;               // 0x006b35ac: sltiu $v0, $a1, 0x19
    a2 = sp + 0x40;                                             // 0x006b35b0: addiu $a2, $sp, 0x40
    *(uint64_t*)((sp) + 0x48) = a3;                             // 0x006b35b4: sd $a3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = t0;                             // 0x006b35b8: sd $t0, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = t1;                             // 0x006b35bc: sd $t1, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = t2;                             // 0x006b35c0: sd $t2, 0x60($sp)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b35c4: beqz $v0, 0x6b38f4
    *(uint64_t*)((sp) + 0x68) = t3;                             // 0x006b35c8: sd $t3, 0x68($sp)
    v0 = 0x71 << 16;                                            // 0x006b35cc: lui $v0, 0x71
    v1 = a1 << 2;                                               // 0x006b35d0: sll $v1, $a1, 2
    v0 = 0x007093d0;  // v0 + -0x6c30                           // 0x006b35d4: addiu $v0, $v0, -0x6c30
    v1 = v1 + v0;                                               // 0x006b35d8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b35dc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b35e0: jr $a0
    /* nop */                                                   // 0x006b35e4: nop 
label_0x6b35e8:
    v1 = *(int32_t*)(a2);                                       // 0x006b35e8: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b35ec: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b35f0: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b35f4: b 0x6b38e8
    v0 = *(int32_t*)(t4);                                       // 0x006b35f8: lw $v0, 0($t4)
    /* nop */                                                   // 0x006b35fc: nop 
label_0x6b3600:
    v1 = *(int32_t*)(a2);                                       // 0x006b3600: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b3604: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3608: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b360c: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 8);                                 // 0x006b3610: lw $v0, 8($t4)
    /* nop */                                                   // 0x006b3614: nop 
label_0x6b3618:
    v1 = *(int32_t*)(a2);                                       // 0x006b3618: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b361c: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3620: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b3624: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xb4);                              // 0x006b3628: lw $v0, 0xb4($t4)
    /* nop */                                                   // 0x006b362c: nop 
label_0x6b3630:
    v1 = *(int32_t*)(a2);                                       // 0x006b3630: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b3634: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3638: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b363c: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xb8);                              // 0x006b3640: lw $v0, 0xb8($t4)
    /* nop */                                                   // 0x006b3644: nop 
label_0x6b3648:
    v1 = *(int32_t*)(a2);                                       // 0x006b3648: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b364c: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3650: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b3654: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0x90);                              // 0x006b3658: lw $v0, 0x90($t4)
    /* nop */                                                   // 0x006b365c: nop 
label_0x6b3660:
    v1 = *(int32_t*)(a2);                                       // 0x006b3660: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b3664: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3668: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b366c: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xbc);                              // 0x006b3670: lw $v0, 0xbc($t4)
    /* nop */                                                   // 0x006b3674: nop 
label_0x6b3678:
    a2 = a2 + 8;                                                // 0x006b3678: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b367c: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3680: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b3684: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3688: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b368c: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0xc0);                              // 0x006b3690: lw $v1, 0xc0($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b3694: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0xc4);                              // 0x006b3698: lw $v0, 0xc4($t4)
    goto label_0x6b3900;                                        // 0x006b369c: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b36a0: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b36a4: nop 
label_0x6b36a8:
    v1 = *(int32_t*)(a2);                                       // 0x006b36a8: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b36ac: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b36b0: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b36b4: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0x40);                              // 0x006b36b8: lw $v0, 0x40($t4)
    /* nop */                                                   // 0x006b36bc: nop 
label_0x6b36c0:
    v1 = *(int32_t*)(a2);                                       // 0x006b36c0: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b36c4: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b36c8: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b36cc: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xc);                               // 0x006b36d0: lw $v0, 0xc($t4)
    /* nop */                                                   // 0x006b36d4: nop 
label_0x6b36d8:
    v1 = *(int32_t*)(a2);                                       // 0x006b36d8: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b36dc: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b36e0: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b36e4: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0x10);                              // 0x006b36e8: lw $v0, 0x10($t4)
    /* nop */                                                   // 0x006b36ec: nop 
label_0x6b36f0:
    v1 = *(int32_t*)(a2);                                       // 0x006b36f0: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b36f4: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b36f8: addiu $v0, $zero, -0x3ec
    goto label_0x6b3718;                                        // 0x006b36fc: b 0x6b3718
    v0 = *(int32_t*)((t4) + 0x38);                              // 0x006b3700: lw $v0, 0x38($t4)
    /* nop */                                                   // 0x006b3704: nop 
label_0x6b3708:
    v1 = *(int32_t*)(a2);                                       // 0x006b3708: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b370c: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3710: addiu $v0, $zero, -0x3ec
    v0 = *(int32_t*)((t4) + 0xb0);                              // 0x006b3714: lw $v0, 0xb0($t4)
label_0x6b3718:
    a1 = 0;                                                     // 0x006b3718: move $a1, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b371c: sltiu $v0, $v0, 1
    goto label_0x6b3900;                                        // 0x006b3720: b 0x6b3900
    *(uint32_t*)(v1) = v0;                                      // 0x006b3724: sw $v0, 0($v1)
label_0x6b3728:
    a2 = a2 + 8;                                                // 0x006b3728: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b372c: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3730: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b3734: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3738: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b373c: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0x68);                              // 0x006b3740: lw $v1, 0x68($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b3744: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x6c);                              // 0x006b3748: lw $v0, 0x6c($t4)
    goto label_0x6b3900;                                        // 0x006b374c: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b3750: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b3754: nop 
label_0x6b3758:
    a2 = a2 + 8;                                                // 0x006b3758: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b375c: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3760: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b3764: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3768: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b376c: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0x120);                             // 0x006b3770: lw $v1, 0x120($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b3774: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x124);                             // 0x006b3778: lw $v0, 0x124($t4)
    goto label_0x6b3900;                                        // 0x006b377c: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b3780: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b3784: nop 
label_0x6b3788:
    a2 = a2 + 8;                                                // 0x006b3788: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b378c: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3790: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b3794: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3798: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b379c: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0xa4);                              // 0x006b37a0: lw $v1, 0xa4($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b37a4: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0xa8);                              // 0x006b37a8: lw $v0, 0xa8($t4)
    goto label_0x6b3900;                                        // 0x006b37ac: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b37b0: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b37b4: nop 
label_0x6b37b8:
    a2 = a2 + 8;                                                // 0x006b37b8: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b37bc: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b37c0: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b37c4: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b37c8: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b37cc: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0x54);                              // 0x006b37d0: lw $v1, 0x54($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b37d4: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x58);                              // 0x006b37d8: lw $v0, 0x58($t4)
    goto label_0x6b3900;                                        // 0x006b37dc: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b37e0: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b37e4: nop 
label_0x6b37e8:
    v1 = *(int32_t*)(a2);                                       // 0x006b37e8: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b37ec: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b37f0: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b37f4: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0x174);                             // 0x006b37f8: lw $v0, 0x174($t4)
    /* nop */                                                   // 0x006b37fc: nop 
label_0x6b3800:
    a2 = a2 + 8;                                                // 0x006b3800: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b3804: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3808: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b380c: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3810: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b3814: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0x30);                              // 0x006b3818: lw $v1, 0x30($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b381c: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x34);                              // 0x006b3820: lw $v0, 0x34($t4)
    goto label_0x6b3900;                                        // 0x006b3824: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b3828: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b382c: nop 
label_0x6b3830:
    a2 = a2 + 8;                                                // 0x006b3830: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b3834: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b3838: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b383c: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b3840: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b3844: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0x78);                              // 0x006b3848: lw $v1, 0x78($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b384c: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x7c);                              // 0x006b3850: lw $v0, 0x7c($t4)
    goto label_0x6b3900;                                        // 0x006b3854: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b3858: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b385c: nop 
label_0x6b3860:
    v1 = *(int32_t*)(a2);                                       // 0x006b3860: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b3864: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3868: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b386c: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0x84);                              // 0x006b3870: lw $v0, 0x84($t4)
    /* nop */                                                   // 0x006b3874: nop 
label_0x6b3878:
    v1 = *(int32_t*)(a2);                                       // 0x006b3878: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b387c: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3880: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b3884: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xcc);                              // 0x006b3888: lw $v0, 0xcc($t4)
    /* nop */                                                   // 0x006b388c: nop 
label_0x6b3890:
    v1 = *(int32_t*)(a2);                                       // 0x006b3890: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b3894: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b3898: addiu $v0, $zero, -0x3ec
    goto label_0x6b38e8;                                        // 0x006b389c: b 0x6b38e8
    v0 = *(int32_t*)((t4) + 0xd0);                              // 0x006b38a0: lw $v0, 0xd0($t4)
    /* nop */                                                   // 0x006b38a4: nop 
label_0x6b38a8:
    a2 = a2 + 8;                                                // 0x006b38a8: addiu $a2, $a2, 8
    v0 = *(int32_t*)((a2) + -8);                                // 0x006b38ac: lw $v0, -8($a2)
    if (v0 == 0) goto label_0x6b38f4;                           // 0x006b38b0: beqz $v0, 0x6b38f4
    a0 = *(int32_t*)(a2);                                       // 0x006b38b4: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6b38f4;                           // 0x006b38b8: beqz $a0, 0x6b38f4
    a1 = 0;                                                     // 0x006b38bc: move $a1, $zero
    v1 = *(int32_t*)((t4) + 0xd0);                              // 0x006b38c0: lw $v1, 0xd0($t4)
    *(uint32_t*)(v0) = v1;                                      // 0x006b38c4: sw $v1, 0($v0)
    v0 = *(int32_t*)((t4) + 0x17c);                             // 0x006b38c8: lw $v0, 0x17c($t4)
    goto label_0x6b3900;                                        // 0x006b38cc: b 0x6b3900
    *(uint32_t*)(a0) = v0;                                      // 0x006b38d0: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b38d4: nop 
label_0x6b38d8:
    v1 = *(int32_t*)(a2);                                       // 0x006b38d8: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b38dc: beqz $v1, 0x6b38f8
    v0 = -0x3ec;                                                // 0x006b38e0: addiu $v0, $zero, -0x3ec
    v0 = *(int32_t*)((t4) + 0xd8);                              // 0x006b38e4: lw $v0, 0xd8($t4)
label_0x6b38e8:
    a1 = 0;                                                     // 0x006b38e8: move $a1, $zero
    goto label_0x6b3900;                                        // 0x006b38ec: b 0x6b3900
    *(uint32_t*)(v1) = v0;                                      // 0x006b38f0: sw $v0, 0($v1)
label_0x6b38f4:
    v0 = -0x3ec;                                                // 0x006b38f4: addiu $v0, $zero, -0x3ec
label_0x6b38f8:
    *(uint32_t*)((t4) + 0x20) = v0;                             // 0x006b38f8: sw $v0, 0x20($t4)
    a1 = -1;                                                    // 0x006b38fc: addiu $a1, $zero, -1
label_0x6b3900:
    v0 = a1;                                                    // 0x006b3900: move $v0, $a1
    return;                                                     // 0x006b3904: jr $ra
    sp = sp + 0x70;                                             // 0x006b3908: addiu $sp, $sp, 0x70
}