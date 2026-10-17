void func_006e3600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e3600: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006e3604: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e3608: sd $ra, 0x30($sp)
    v1 = 0x400 << 16;                                           // 0x006e360c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e3610: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e3614: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e3618: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e361c: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3620: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e3624: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e3628: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e362c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e3630: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e3634: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e3638: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e363c: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e3640: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e368c;                           // 0x006e3644: beqz $v1, 0x6e368c
    s0 = s1 + 0x60;                                             // 0x006e3648: addiu $s0, $s1, 0x60
    at = 0x3b << 16;                                            // 0x006e364c: lui $at, 0x3b
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e3650: lw $v1, 0x68($s1)
    a0 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e3654: lbu $a0, 0x31d5($at)
    if (a0 != v1) goto label_0x6e368c;                          // 0x006e3658: bne $a0, $v1, 0x6e368c
    /* nop */                                                   // 0x006e365c: nop 
    v1 = a0 << 4;                                               // 0x006e3660: sll $v1, $a0, 4
    at = 0x3b << 16;                                            // 0x006e3664: lui $at, 0x3b
    a1 = v1 + a0;                                               // 0x006e3668: addu $a1, $v1, $a0
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e366c: sh $zero, 0x31d6($at)
    a0 = a1 << 2;                                               // 0x006e3670: sll $a0, $a1, 2
    v1 = 0x3b << 16;                                            // 0x006e3674: lui $v1, 0x3b
    a0 = a0 - a1;                                               // 0x006e3678: subu $a0, $a0, $a1
    v1 = 0x003b3200;  // v1 + 0x3200                            // 0x006e367c: addiu $v1, $v1, 0x3200
    a0 = a0 << 3;                                               // 0x006e3680: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006e3684: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x006e3688: sb $zero, 0($v1)
label_0x6e368c:
    at = 0x49 << 16;                                            // 0x006e368c: lui $at, 0x49
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006e3690: lw $v1, -0x184($at)
    v1 = v1 & 0x400;                                            // 0x006e3694: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x6e36a4;                           // 0x006e3698: beqz $v1, 0x6e36a4
    v1 = 5;                                                     // 0x006e369c: addiu $v1, $zero, 5
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e36a0: sb $v1, 4($s1)
label_0x6e36a4:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x006e36a4: lb $a1, 4($s1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006e36a8: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6e38dc;                           // 0x006e36ac: beqz $at, 0x6e38dc
    a0 = 0x75 << 16;                                            // 0x006e36b0: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006e36b4: sll $v1, $a1, 2
    a0 = 0x00755440;  // a0 + 0x5440                            // 0x006e36b8: addiu $a0, $a0, 0x5440
    v1 = v1 + a0;                                               // 0x006e36bc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e36c0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006e36c4: jr $v1
    /* nop */                                                   // 0x006e36c8: nop 
label_0x6e36cc:
    v1 = a1 + 1;                                                // 0x006e36cc: addiu $v1, $a1, 1
    v0 = 0x48 << 16;                                            // 0x006e36d0: lui $v0, 0x48
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e36d4: sb $v1, 4($s1)
    at = 0x49 << 16;                                            // 0x006e36d8: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e36dc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e36e0: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e36e4: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e36e8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e36ec: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e36f0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e36f4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e36f8: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e36fc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e3700: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3704: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006e3708: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006e370c: addiu $a2, $zero, 2
    v1 = a0 << 4;                                               // 0x006e3710: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e3714: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e3718: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006e371c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006e3720: sb $a2, 0($v0)
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e3724: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e3728: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e372c: jal 0x543620
    a1 = 1;                                                     // 0x006e3730: addiu $a1, $zero, 1
    v1 = 0xa;                                                   // 0x006e3734: addiu $v1, $zero, 0xa
    goto label_0x6e38dc;                                        // 0x006e3738: b 0x6e38dc
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e373c: sb $v1, 0x28($s0)
label_0x6e3740:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e3740: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x006e3744: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e3748: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x006e374c: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x6e38dc;                           // 0x006e3750: bnez $v1, 0x6e38dc
    /* nop */                                                   // 0x006e3754: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e3758: lb $v1, 4($s1)
    v0 = 0xa;                                                   // 0x006e375c: addiu $v0, $zero, 0xa
    a0 = 0;                                                     // 0x006e3760: move $a0, $zero
    a1 = 0x24;                                                  // 0x006e3764: addiu $a1, $zero, 0x24
    v1 = v1 + 1;                                                // 0x006e3768: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e376c: sb $v1, 4($s1)
    func_001b8170();  // 1b8170                                 // 0x006e3770: jal 0x1b8170
    *(uint8_t*)((s0) + 0x28) = v0;                              // 0x006e3774: sb $v0, 0x28($s0)
    goto label_0x6e38e0;                                        // 0x006e3778: b 0x6e38e0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e377c: ld $ra, 0x30($sp)
label_0x6e3780:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e3780: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x006e3784: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e3788: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x006e378c: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x6e38dc;                           // 0x006e3790: bnez $v1, 0x6e38dc
    /* nop */                                                   // 0x006e3794: nop 
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e3798: lb $v0, 4($s1)
    a1 = 0x6e << 16;                                            // 0x006e379c: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006e37a0: move $a0, $s1
    a1 = 0x006e5c40;  // a1 + 0x5c40                            // 0x006e37a4: addiu $a1, $a1, 0x5c40
    v0 = v0 + 1;                                                // 0x006e37a8: addiu $v0, $v0, 1
    func_00545910();  // 545910                                 // 0x006e37ac: jal 0x545910
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e37b0: sb $v0, 4($s1)
    if (v0 == 0) goto label_0x6e37d8;                           // 0x006e37b4: beqz $v0, 0x6e37d8
    s2 = v0;                                                    // 0x006e37b8: move $s2, $v0
    func_00550790();  // 550790                                 // 0x006e37bc: jal 0x550790
    a0 = *(uint8_t*)((s1) + 0x6c);                              // 0x006e37c0: lbu $a0, 0x6c($s1)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006e37c4: sb $v0, 6($s2)
    *(uint32_t*)((s0) + 0x18) = s2;                             // 0x006e37c8: sw $s2, 0x18($s0)
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e37cc: lbu $v1, 0x28($s0)
    v1 = v1 + 1;                                                // 0x006e37d0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e37d4: sb $v1, 0x28($s0)
label_0x6e37d8:
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e37d8: lw $a0, 0x68($s1)
    v1 = 0xff;                                                  // 0x006e37dc: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6e37f8;                          // 0x006e37e0: beq $a0, $v1, 0x6e37f8
    v1 = 0x28;                                                  // 0x006e37e4: addiu $v1, $zero, 0x28
    a0 = a0 & 0xff;                                             // 0x006e37e8: andi $a0, $a0, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e37ec: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e37f0: ori $a1, $zero, 0xffff
    v1 = 0x28;                                                  // 0x006e37f4: addiu $v1, $zero, 0x28
label_0x6e37f8:
    goto label_0x6e38dc;                                        // 0x006e37f8: b 0x6e38dc
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e37fc: sb $v1, 0x28($s0)
label_0x6e3800:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e3800: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x006e3804: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e3808: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x006e380c: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x6e38dc;                           // 0x006e3810: bnez $v1, 0x6e38dc
    /* nop */                                                   // 0x006e3814: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e3818: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e381c: addiu $v1, $v1, 1
    goto label_0x6e38dc;                                        // 0x006e3820: b 0x6e38dc
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3824: sb $v1, 4($s1)
label_0x6e3828:
    at = 0x3b << 16;                                            // 0x006e3828: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e382c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e3830: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e3868;                          // 0x006e3834: bne $v1, $v0, 0x6e3868
    /* nop */                                                   // 0x006e3838: nop 
    v0 = v1 << 4;                                               // 0x006e383c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e3840: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3844: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3848: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e384c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e3850: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3854: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3858: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e385c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e3860: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e3864: sb $zero, 0($v0)
label_0x6e3868:
    at = 0x49 << 16;                                            // 0x006e3868: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e386c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3870: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e3874: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e3878: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e387c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e3880: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e3884: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e3888: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e388c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e3890: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e3894: move $a0, $s1
    goto label_0x6e38dc;                                        // 0x006e3898: b 0x6e38dc
    /* nop */                                                   // 0x006e389c: nop 
label_0x6e38a0:
    a1 = 0x6e << 16;                                            // 0x006e38a0: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006e38a4: move $a0, $s1
    func_00545910();  // 545910                                 // 0x006e38a8: jal 0x545910
    a1 = 0x006e5c40;  // a1 + 0x5c40                            // 0x006e38ac: addiu $a1, $a1, 0x5c40
    if (v0 == 0) goto label_0x6e38d4;                           // 0x006e38b0: beqz $v0, 0x6e38d4
    s2 = v0;                                                    // 0x006e38b4: move $s2, $v0
    func_00550790();  // 550790                                 // 0x006e38b8: jal 0x550790
    a0 = *(uint8_t*)((s1) + 0x6c);                              // 0x006e38bc: lbu $a0, 0x6c($s1)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006e38c0: sb $v0, 6($s2)
    *(uint32_t*)((s0) + 0x18) = s2;                             // 0x006e38c4: sw $s2, 0x18($s0)
    v0 = *(uint8_t*)((s0) + 0x28);                              // 0x006e38c8: lbu $v0, 0x28($s0)
    v0 = v0 + 1;                                                // 0x006e38cc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x28) = v0;                              // 0x006e38d0: sb $v0, 0x28($s0)
label_0x6e38d4:
    func_0058e1a0();  // 58e1a0                                 // 0x006e38d4: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e38d8: move $a0, $s1
label_0x6e38dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e38dc: ld $ra, 0x30($sp)
label_0x6e38e0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e38e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e38e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e38e8: lq $s0, 0($sp)
    return;                                                     // 0x006e38ec: jr $ra
    sp = sp + 0x40;                                             // 0x006e38f0: addiu $sp, $sp, 0x40
}