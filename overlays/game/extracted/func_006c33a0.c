void func_006c33a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c33a0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x006c33a4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c33a8: sd $ra, 0x20($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006c33ac: addiu $v1, $v1, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c33b0: sq $s1, 0x10($sp)
    a2 = 1;                                                     // 0x006c33b4: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006c33b8: sq $s0, 0($sp)
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c33bc: lw $a0, -0x5ec4($gp)
    s0 = 0x76 << 16;                                            // 0x006c33c0: lui $s0, 0x76
    a1 = *(uint8_t*)((a0) + 5);                                 // 0x006c33c4: lbu $a1, 5($a0)
    a0 = a1 << 4;                                               // 0x006c33c8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006c33cc: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006c33d0: sll $a0, $a0, 8
    s1 = v1 + a0;                                               // 0x006c33d4: addu $s1, $v1, $a0
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006c33d8: lbu $v1, 8($s1)
    if (v1 == a2) goto label_0x6c33f4;                          // 0x006c33dc: beq $v1, $a2, 0x6c33f4
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006c33e0: addiu $s0, $s0, 0x7250
    func_006be350();  // 6be350                                 // 0x006c33e4: jal 0x6be350
    /* nop */                                                   // 0x006c33e8: nop 
    goto label_0x6c3e48;                                        // 0x006c33ec: b 0x6c3e48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c33f0: ld $ra, 0x20($sp)
label_0x6c33f4:
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c33f4: lw $a1, -0x5ec8($gp)
    v1 = 2;                                                     // 0x006c33f8: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 0xe);                               // 0x006c33fc: lh $a0, 0xe($a1)
    a0 = a0 + 1;                                                // 0x006c3400: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 0xe) = a0;                              // 0x006c3404: sh $a0, 0xe($a1)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3408: lw $a0, -0x5ec8($gp)
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x006c340c: lbu $a1, 4($a0)
    if (a1 == v1) goto label_0x6c351c;                          // 0x006c3410: beq $a1, $v1, 0x6c351c
    /* nop */                                                   // 0x006c3414: nop 
    if (a1 == a2) goto label_0x6c3430;                          // 0x006c3418: beq $a1, $a2, 0x6c3430
    /* nop */                                                   // 0x006c341c: nop 
    if (a1 == 0) goto label_0x6c3588;                           // 0x006c3420: beqz $a1, 0x6c3588
    /* nop */                                                   // 0x006c3424: nop 
    goto label_0x6c358c;                                        // 0x006c3428: b 0x6c358c
    a3 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c342c: lw $a3, -0x5ec8($gp)
label_0x6c3430:
    func_006b6490();  // 6b6490                                 // 0x006c3430: jal 0x6b6490
    /* nop */                                                   // 0x006c3434: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x006c3438: lh $v1, -0x6348($gp)
    a1 = 1;                                                     // 0x006c343c: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x6c3454;                          // 0x006c3440: bne $v1, $a1, 0x6c3454
    /* nop */                                                   // 0x006c3444: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3448: lw $v1, -0x5ec8($gp)
    goto label_0x6c3588;                                        // 0x006c344c: b 0x6c3588
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x006c3450: sb $zero, 4($v1)
label_0x6c3454:
    a0 = g_0076a512;  // Global at 0x0076a512                   // 0x006c3454: lhu $a0, 0x32c2($s0)
    v1 = 0x200;                                                 // 0x006c3458: addiu $v1, $zero, 0x200
    a0 = a0 & 0xf30;                                            // 0x006c345c: andi $a0, $a0, 0xf30
    if (a0 != v1) goto label_0x6c34c4;                          // 0x006c3460: bne $a0, $v1, 0x6c34c4
    at = 0x49 << 16;                                            // 0x006c3464: lui $at, 0x49
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3468: lw $a0, -0x5ec8($gp)
    v1 = *(int16_t*)((a0) + 8);                                 // 0x006c346c: lh $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x006c3470: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 8) = v1;                                // 0x006c3474: sh $v1, 8($a0)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3478: lw $v1, -0x5ec8($gp)
    a0 = v1 + 8;                                                // 0x006c347c: addiu $a0, $v1, 8
    v1 = *(int16_t*)((v1) + 8);                                 // 0x006c3480: lh $v1, 8($v1)
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x006c3484: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x6c3588;                           // 0x006c3488: bnez $v1, 0x6c3588
    /* nop */                                                   // 0x006c348c: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x006c3490: sh $zero, 0($a0)
    v1 = 2;                                                     // 0x006c3494: addiu $v1, $zero, 2
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3498: lw $v0, -0x5ec8($gp)
    at = 0x49 << 16;                                            // 0x006c349c: lui $at, 0x49
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x006c34a0: sh $zero, 0xa($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c34a4: lw $v0, -0x5ec8($gp)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x006c34a8: sb $v1, 4($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c34ac: lw $v0, -0x5ec8($gp)
    g_004912be = 0;  // Global at 0x004912be                    // 0x006c34b0: sb $zero, 0x12be($at)
    func_006c9110();  // 6c9110                                 // 0x006c34b4: jal 0x6c9110
    *(uint8_t*)((v0) + 2) = a1;                                 // 0x006c34b8: sb $a1, 2($v0)
    goto label_0x6c3588;                                        // 0x006c34bc: b 0x6c3588
    /* nop */                                                   // 0x006c34c0: nop 
label_0x6c34c4:
    v1 = 0x48 << 16;                                            // 0x006c34c4: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c34c8: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8ec;  // v1 + -0x3714                           // 0x006c34cc: addiu $v1, $v1, -0x3714
    v0 = 0x4000 << 16;                                          // 0x006c34d0: lui $v0, 0x4000
    a0 = a1 << 4;                                               // 0x006c34d4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006c34d8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006c34dc: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x006c34e0: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006c34e4: lw $v1, 0($a0)
    v0 = v1 | v0;                                               // 0x006c34e8: or $v0, $v1, $v0
    *(uint32_t*)(a0) = v0;                                      // 0x006c34ec: sw $v0, 0($a0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c34f0: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x006c34f4: sh $zero, 8($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c34f8: lw $v0, -0x5ec8($gp)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x006c34fc: sh $zero, 0xa($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3500: lw $v0, -0x5ec8($gp)
    func_006c9110();  // 6c9110                                 // 0x006c3504: jal 0x6c9110
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x006c3508: sb $zero, 4($v0)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c350c: lw $v1, -0x5ec8($gp)
    a0 = 1;                                                     // 0x006c3510: addiu $a0, $zero, 1
    goto label_0x6c3588;                                        // 0x006c3514: b 0x6c3588
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x006c3518: sb $a0, 2($v1)
label_0x6c351c:
    func_006b6490();  // 6b6490                                 // 0x006c351c: jal 0x6b6490
    /* nop */                                                   // 0x006c3520: nop 
    v1 = g_0076a512;  // Global at 0x0076a512                   // 0x006c3524: lhu $v1, 0x32c2($s0)
    v0 = v1 & 0x200;                                            // 0x006c3528: andi $v0, $v1, 0x200
    if (v0 == 0) goto label_0x6c3578;                           // 0x006c352c: beqz $v0, 0x6c3578
    v0 = v1 & 0xd20;                                            // 0x006c3530: andi $v0, $v1, 0xd20
    if (v0 != 0) goto label_0x6c3578;                           // 0x006c3534: bnez $v0, 0x6c3578
    a0 = s1;                                                    // 0x006c3538: move $a0, $s1
    func_006b7fe0();  // 6b7fe0                                 // 0x006c353c: jal 0x6b7fe0
    /* nop */                                                   // 0x006c3540: nop 
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3544: lw $a0, -0x5ec8($gp)
    v1 = 0xff;                                                  // 0x006c3548: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0x14) = v0;                              // 0x006c354c: sb $v0, 0x14($a0)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3550: lw $a0, -0x5ec8($gp)
    a0 = *(uint8_t*)((a0) + 0x14);                              // 0x006c3554: lbu $a0, 0x14($a0)
    if (a0 != v1) goto label_0x6c3568;                          // 0x006c3558: bne $a0, $v1, 0x6c3568
    /* nop */                                                   // 0x006c355c: nop 
    func_006be350();  // 6be350                                 // 0x006c3560: jal 0x6be350
    /* nop */                                                   // 0x006c3564: nop 
label_0x6c3568:
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3568: lw $a0, -0x5ec8($gp)
    v1 = *(uint8_t*)((a0) + 0x14);                              // 0x006c356c: lbu $v1, 0x14($a0)
    goto label_0x6c3580;                                        // 0x006c3570: b 0x6c3580
    *(uint8_t*)((a0) + 0x1a) = v1;                              // 0x006c3574: sb $v1, 0x1a($a0)
label_0x6c3578:
    func_006be350();  // 6be350                                 // 0x006c3578: jal 0x6be350
    /* nop */                                                   // 0x006c357c: nop 
label_0x6c3580:
    goto label_0x6c3e44;                                        // 0x006c3580: b 0x6c3e44
    /* nop */                                                   // 0x006c3584: nop 
label_0x6c3588:
    a3 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3588: lw $a3, -0x5ec8($gp)
label_0x6c358c:
    a2 = 2;                                                     // 0x006c358c: addiu $a2, $zero, 2
    v1 = *(uint8_t*)(a3);                                       // 0x006c3590: lbu $v1, 0($a3)
    if (v1 == a2) goto label_0x6c3dc4;                          // 0x006c3594: beq $v1, $a2, 0x6c3dc4
    at = 0x31 << 16;                                            // 0x006c3598: lui $at, 0x31
    a1 = 1;                                                     // 0x006c359c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6c3c18;                          // 0x006c35a0: beq $v1, $a1, 0x6c3c18
    /* nop */                                                   // 0x006c35a4: nop 
    if (v1 == 0) goto label_0x6c35b8;                           // 0x006c35a8: beqz $v1, 0x6c35b8
    /* nop */                                                   // 0x006c35ac: nop 
    goto label_0x6c3e44;                                        // 0x006c35b0: b 0x6c3e44
    /* nop */                                                   // 0x006c35b4: nop 
label_0x6c35b8:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c35b8: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x10;                                             // 0x006c35bc: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x6c35d8;                           // 0x006c35c0: beqz $v1, 0x6c35d8
    /* nop */                                                   // 0x006c35c4: nop 
    func_006be350();  // 6be350                                 // 0x006c35c8: jal 0x6be350
    /* nop */                                                   // 0x006c35cc: nop 
    goto label_0x6c3e44;                                        // 0x006c35d0: b 0x6c3e44
    /* nop */                                                   // 0x006c35d4: nop 
label_0x6c35d8:
    v1 = *(uint8_t*)((a3) + 0x36);                              // 0x006c35d8: lbu $v1, 0x36($a3)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006c35dc: slti $at, $v1, 2
    if (at != 0) goto label_0x6c35f8;                           // 0x006c35e0: bnez $at, 0x6c35f8
    v1 = a0 & 0x20;                                             // 0x006c35e4: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x6c35f8;                           // 0x006c35e8: beqz $v1, 0x6c35f8
    /* nop */                                                   // 0x006c35ec: nop 
    goto label_0x6c3e44;                                        // 0x006c35f0: b 0x6c3e44
    *(uint8_t*)(a3) = a2;                                       // 0x006c35f4: sb $a2, 0($a3)
label_0x6c35f8:
    func_006b80c0();  // 6b80c0                                 // 0x006c35f8: jal 0x6b80c0
    /* nop */                                                   // 0x006c35fc: nop 
    if (v0 != 0) goto label_0x6c3760;                           // 0x006c3600: bnez $v0, 0x6c3760
    /* nop */                                                   // 0x006c3604: nop 
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3608: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)((a1) + 0x15);                              // 0x006c360c: lbu $v1, 0x15($a1)
    if (v1 == 0) goto label_0x6c3760;                           // 0x006c3610: beqz $v1, 0x6c3760
    /* nop */                                                   // 0x006c3614: nop 
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006c3618: lhu $v1, 0x32c0($s0)
    v1 = v1 & 0x400;                                            // 0x006c361c: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x6c36bc;                           // 0x006c3620: beqz $v1, 0x6c36bc
    /* nop */                                                   // 0x006c3624: nop 
    a0 = *(int16_t*)((a1) + 0x68);                              // 0x006c3628: lh $a0, 0x68($a1)
    v1 = 0xff;                                                  // 0x006c362c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6c36bc;                          // 0x006c3630: beq $a0, $v1, 0x6c36bc
    /* nop */                                                   // 0x006c3634: nop 
    s1 = *(uint8_t*)((a1) + 0x14);                              // 0x006c3638: lbu $s1, 0x14($a1)
label_0x6c363c:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c363c: lw $v0, -0x5ec8($gp)
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x006c3640: lbu $v0, 0x15($v0)
    v0 = v0 + -1;                                               // 0x006c3644: addiu $v0, $v0, -1
    if (s1 != v0) goto label_0x6c3658;                          // 0x006c3648: bne $s1, $v0, 0x6c3658
    /* nop */                                                   // 0x006c364c: nop 
    goto label_0x6c365c;                                        // 0x006c3650: b 0x6c365c
    s1 = 0;                                                     // 0x006c3654: move $s1, $zero
label_0x6c3658:
    s1 = s1 + 1;                                                // 0x006c3658: addiu $s1, $s1, 1
label_0x6c365c:
    func_006b8070();  // 6b8070                                 // 0x006c365c: jal 0x6b8070
    a0 = s1;                                                    // 0x006c3660: move $a0, $s1
    if (v0 != 0) goto label_0x6c363c;                           // 0x006c3664: bnez $v0, 0x6c363c
    /* nop */                                                   // 0x006c3668: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c366c: lw $v0, -0x5ec8($gp)
    v0 = v0 + s1;                                               // 0x006c3670: addu $v0, $v0, $s1
    func_00543a40();  // 543a40                                 // 0x006c3674: jal 0x543a40
    a0 = *(uint8_t*)((v0) + 0x48);                              // 0x006c3678: lbu $a0, 0x48($v0)
    if (v0 != 0) goto label_0x6c3694;                           // 0x006c367c: bnez $v0, 0x6c3694
    /* nop */                                                   // 0x006c3680: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3684: lw $v1, -0x5ec8($gp)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x006c3688: lbu $v1, 0x14($v1)
    if (s1 != v1) goto label_0x6c363c;                          // 0x006c368c: bne $s1, $v1, 0x6c363c
    /* nop */                                                   // 0x006c3690: nop 
label_0x6c3694:
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3694: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)((a1) + 0x14);                              // 0x006c3698: lbu $v1, 0x14($a1)
    if (v1 == s1) goto label_0x6c36bc;                          // 0x006c369c: beq $v1, $s1, 0x6c36bc
    a0 = a1 + 0x14;                                             // 0x006c36a0: addiu $a0, $a1, 0x14
    *(uint8_t*)(a0) = s1;                                       // 0x006c36a4: sb $s1, 0($a0)
    a1 = 0;                                                     // 0x006c36a8: move $a1, $zero
    func_001b7f90();  // 1b7f90                                 // 0x006c36ac: jal 0x1b7f90
    a0 = 0xa;                                                   // 0x006c36b0: addiu $a0, $zero, 0xa
    goto label_0x6c3e44;                                        // 0x006c36b4: b 0x6c3e44
    /* nop */                                                   // 0x006c36b8: nop 
label_0x6c36bc:
    v1 = *(uint16_t*)((s0) + 0x32c0);                           // 0x006c36bc: lhu $v1, 0x32c0($s0)
    v1 = v1 & 0x800;                                            // 0x006c36c0: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6c3760;                           // 0x006c36c4: beqz $v1, 0x6c3760
    /* nop */                                                   // 0x006c36c8: nop 
    a0 = *(int16_t*)((a1) + 0x68);                              // 0x006c36cc: lh $a0, 0x68($a1)
    v1 = 0xff;                                                  // 0x006c36d0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6c3760;                          // 0x006c36d4: beq $a0, $v1, 0x6c3760
    /* nop */                                                   // 0x006c36d8: nop 
    s1 = *(uint8_t*)((a1) + 0x14);                              // 0x006c36dc: lbu $s1, 0x14($a1)
label_0x6c36e0:
    if (s1 != 0) goto label_0x6c36f8;                           // 0x006c36e0: bnez $s1, 0x6c36f8
    /* nop */                                                   // 0x006c36e4: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c36e8: lw $v0, -0x5ec8($gp)
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x006c36ec: lbu $v0, 0x15($v0)
    goto label_0x6c36fc;                                        // 0x006c36f0: b 0x6c36fc
    s1 = v0 + -1;                                               // 0x006c36f4: addiu $s1, $v0, -1
label_0x6c36f8:
    s1 = s1 + -1;                                               // 0x006c36f8: addiu $s1, $s1, -1
label_0x6c36fc:
    func_006b8070();  // 6b8070                                 // 0x006c36fc: jal 0x6b8070
    a0 = s1;                                                    // 0x006c3700: move $a0, $s1
    if (v0 != 0) goto label_0x6c36e0;                           // 0x006c3704: bnez $v0, 0x6c36e0
    /* nop */                                                   // 0x006c3708: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c370c: lw $v0, -0x5ec8($gp)
    v0 = v0 + s1;                                               // 0x006c3710: addu $v0, $v0, $s1
    func_00543a40();  // 543a40                                 // 0x006c3714: jal 0x543a40
    a0 = *(uint8_t*)((v0) + 0x48);                              // 0x006c3718: lbu $a0, 0x48($v0)
    if (v0 != 0) goto label_0x6c3734;                           // 0x006c371c: bnez $v0, 0x6c3734
    /* nop */                                                   // 0x006c3720: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3724: lw $v1, -0x5ec8($gp)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x006c3728: lbu $v1, 0x14($v1)
    if (s1 != v1) goto label_0x6c36e0;                          // 0x006c372c: bne $s1, $v1, 0x6c36e0
    /* nop */                                                   // 0x006c3730: nop 
label_0x6c3734:
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3734: lw $v1, -0x5ec8($gp)
    a0 = v1 + 0x14;                                             // 0x006c3738: addiu $a0, $v1, 0x14
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x006c373c: lbu $v1, 0x14($v1)
    if (v1 == s1) goto label_0x6c3760;                          // 0x006c3740: beq $v1, $s1, 0x6c3760
    /* nop */                                                   // 0x006c3744: nop 
    *(uint8_t*)(a0) = s1;                                       // 0x006c3748: sb $s1, 0($a0)
    a1 = 0;                                                     // 0x006c374c: move $a1, $zero
    func_001b7f90();  // 1b7f90                                 // 0x006c3750: jal 0x1b7f90
    a0 = 0xa;                                                   // 0x006c3754: addiu $a0, $zero, 0xa
    goto label_0x6c3e44;                                        // 0x006c3758: b 0x6c3e44
    /* nop */                                                   // 0x006c375c: nop 
label_0x6c3760:
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3760: lw $a1, -0x5ec8($gp)
    v1 = 0xff;                                                  // 0x006c3764: addiu $v1, $zero, 0xff
    a0 = *(int16_t*)((a1) + 0x68);                              // 0x006c3768: lh $a0, 0x68($a1)
    if (a0 == v1) goto label_0x6c3e44;                          // 0x006c376c: beq $a0, $v1, 0x6c3e44
    /* nop */                                                   // 0x006c3770: nop 
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x006c3774: lh $v1, 0xa($a1)
    if (v1 == 0) goto label_0x6c378c;                           // 0x006c3778: beqz $v1, 0x6c378c
    a0 = a1 + 0xa;                                              // 0x006c377c: addiu $a0, $a1, 0xa
    v1 = v1 + -1;                                               // 0x006c3780: addiu $v1, $v1, -1
    goto label_0x6c37f8;                                        // 0x006c3784: b 0x6c37f8
    *(uint16_t*)(a0) = v1;                                      // 0x006c3788: sh $v1, 0($a0)
label_0x6c378c:
    a2 = *(int16_t*)((s0) + 0x32cc);                            // 0x006c378c: lh $a2, 0x32cc($s0)
    if (a2 == 0) goto label_0x6c37f8;                           // 0x006c3790: beqz $a2, 0x6c37f8
    at = (a2 < -0x40) ? 1 : 0;                                  // 0x006c3794: slti $at, $a2, -0x40
    if (at == 0) goto label_0x6c37c8;                           // 0x006c3798: beqz $at, 0x6c37c8
    /* nop */                                                   // 0x006c379c: nop 
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x006c37a0: lbu $a0, 2($a1)
    v1 = 2;                                                     // 0x006c37a4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6c37cc;                          // 0x006c37a8: beq $a0, $v1, 0x6c37cc
    at = (a2 < 0x41) ? 1 : 0;                                   // 0x006c37ac: slti $at, $a2, 0x41
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x006c37b0: sb $zero, 1($a1)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c37b4: lw $a0, -0x5ec8($gp)
    v1 = *(uint8_t*)(a0);                                       // 0x006c37b8: lbu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x006c37bc: addiu $v1, $v1, 1
    goto label_0x6c3e44;                                        // 0x006c37c0: b 0x6c3e44
    *(uint8_t*)(a0) = v1;                                       // 0x006c37c4: sb $v1, 0($a0)
label_0x6c37c8:
    at = (a2 < 0x41) ? 1 : 0;                                   // 0x006c37c8: slti $at, $a2, 0x41
label_0x6c37cc:
    if (at != 0) goto label_0x6c37f8;                           // 0x006c37cc: bnez $at, 0x6c37f8
    /* nop */                                                   // 0x006c37d0: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006c37d4: lbu $v1, 2($a1)
    if (v1 == 0) goto label_0x6c37f8;                           // 0x006c37d8: beqz $v1, 0x6c37f8
    v1 = 1;                                                     // 0x006c37dc: addiu $v1, $zero, 1
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006c37e0: sb $v1, 1($a1)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c37e4: lw $a0, -0x5ec8($gp)
    v1 = *(uint8_t*)(a0);                                       // 0x006c37e8: lbu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x006c37ec: addiu $v1, $v1, 1
    goto label_0x6c3e44;                                        // 0x006c37f0: b 0x6c3e44
    *(uint8_t*)(a0) = v1;                                       // 0x006c37f4: sb $v1, 0($a0)
label_0x6c37f8:
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c37f8: lw $a0, -0x5ec8($gp)
    v1 = *(int16_t*)((s0) + 0x32ca);                            // 0x006c37fc: lh $v1, 0x32ca($s0)
    a2 = *(int16_t*)((a0) + 0x2c);                              // 0x006c3800: lh $a2, 0x2c($a0)
    a1 = *(int16_t*)((a0) + 0x2e);                              // 0x006c3804: lh $a1, 0x2e($a0)
    if (v1 == 0) goto label_0x6c38f0;                           // 0x006c3808: beqz $v1, 0x6c38f0
    a3 = a0 + 0x2e;                                             // 0x006c380c: addiu $a3, $a0, 0x2e
    at = (v1 < -0x40) ? 1 : 0;                                  // 0x006c3810: slti $at, $v1, -0x40
    if (at == 0) goto label_0x6c3884;                           // 0x006c3814: beqz $at, 0x6c3884
    at = (v1 < 0x41) ? 1 : 0;                                   // 0x006c3818: slti $at, $v1, 0x41
    v1 = *(uint16_t*)((s0) + 0x32ce);                           // 0x006c381c: lhu $v1, 0x32ce($s0)
    if (v1 < 0) goto label_0x6c3834;                            // 0x006c3820: bltz $v1, 0x6c3834
    a0 = (unsigned)v1 >> 1;                                     // 0x006c3824: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3828: mtc1 $v1, $f0
    goto label_0x6c384c;                                        // 0x006c382c: b 0x6c384c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3830: cvt.s.w $f2, $f0
label_0x6c3834:
    v1 = v1 & 1;                                                // 0x006c3834: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006c3838: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c383c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c3840: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3844: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006c3848: add.s $f2, $f2, $f2
label_0x6c384c:
    v1 = 0x42fe << 16;                                          // 0x006c384c: lui $v1, 0x42fe
    a0 = 0x4080 << 16;                                          // 0x006c3850: lui $a0, 0x4080
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006c3854: mtc1 $v1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c3858: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c385c: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006c3860: div.s $f1, $f2, $f1
    v1 = *(int16_t*)(a3);                                       // 0x006c3864: lh $v1, 0($a3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c3868: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c386c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3870: mfc1 $a0, $f0
    /* nop */                                                   // 0x006c3874: nop 
    v1 = v1 - a0;                                               // 0x006c3878: subu $v1, $v1, $a0
    goto label_0x6c38f0;                                        // 0x006c387c: b 0x6c38f0
    *(uint16_t*)(a3) = v1;                                      // 0x006c3880: sh $v1, 0($a3)
label_0x6c3884:
    if (at != 0) goto label_0x6c38f0;                           // 0x006c3884: bnez $at, 0x6c38f0
    /* nop */                                                   // 0x006c3888: nop 
    v1 = *(uint16_t*)((s0) + 0x32ce);                           // 0x006c388c: lhu $v1, 0x32ce($s0)
    if (v1 < 0) goto label_0x6c38a4;                            // 0x006c3890: bltz $v1, 0x6c38a4
    a0 = (unsigned)v1 >> 1;                                     // 0x006c3894: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3898: mtc1 $v1, $f0
    goto label_0x6c38bc;                                        // 0x006c389c: b 0x6c38bc
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c38a0: cvt.s.w $f2, $f0
label_0x6c38a4:
    v1 = v1 & 1;                                                // 0x006c38a4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006c38a8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c38ac: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c38b0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c38b4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006c38b8: add.s $f2, $f2, $f2
label_0x6c38bc:
    v1 = 0x42fe << 16;                                          // 0x006c38bc: lui $v1, 0x42fe
    a0 = 0x4080 << 16;                                          // 0x006c38c0: lui $a0, 0x4080
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006c38c4: mtc1 $v1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c38c8: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c38cc: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006c38d0: div.s $f1, $f2, $f1
    v1 = *(int16_t*)(a3);                                       // 0x006c38d4: lh $v1, 0($a3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c38d8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c38dc: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c38e0: mfc1 $a0, $f0
    /* nop */                                                   // 0x006c38e4: nop 
    v1 = v1 + a0;                                               // 0x006c38e8: addu $v1, $v1, $a0
    *(uint16_t*)(a3) = v1;                                      // 0x006c38ec: sh $v1, 0($a3)
label_0x6c38f0:
    v1 = *(int16_t*)((s0) + 0x32c6);                            // 0x006c38f0: lh $v1, 0x32c6($s0)
    if (v1 == 0) goto label_0x6c39e4;                           // 0x006c38f4: beqz $v1, 0x6c39e4
    at = (v1 < -0x40) ? 1 : 0;                                  // 0x006c38f8: slti $at, $v1, -0x40
    if (at == 0) goto label_0x6c3970;                           // 0x006c38fc: beqz $at, 0x6c3970
    /* nop */                                                   // 0x006c3900: nop 
    v1 = *(uint16_t*)((s0) + 0x32ce);                           // 0x006c3904: lhu $v1, 0x32ce($s0)
    if (v1 < 0) goto label_0x6c391c;                            // 0x006c3908: bltz $v1, 0x6c391c
    a0 = (unsigned)v1 >> 1;                                     // 0x006c390c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3910: mtc1 $v1, $f0
    goto label_0x6c3934;                                        // 0x006c3914: b 0x6c3934
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3918: cvt.s.w $f2, $f0
label_0x6c391c:
    v1 = v1 & 1;                                                // 0x006c391c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006c3920: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c3924: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c3928: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c392c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006c3930: add.s $f2, $f2, $f2
label_0x6c3934:
    a0 = 0x42fe << 16;                                          // 0x006c3934: lui $a0, 0x42fe
    v1 = 0x4080 << 16;                                          // 0x006c3938: lui $v1, 0x4080
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006c393c: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3940: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c3944: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006c3948: div.s $f1, $f2, $f1
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c394c: lw $a0, -0x5ec8($gp)
    v1 = *(int16_t*)((a0) + 0x2c);                              // 0x006c3950: lh $v1, 0x2c($a0)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c3954: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3958: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c395c: mfc1 $a3, $f0
    /* nop */                                                   // 0x006c3960: nop 
    v1 = v1 - a3;                                               // 0x006c3964: subu $v1, $v1, $a3
    goto label_0x6c39e4;                                        // 0x006c3968: b 0x6c39e4
    *(uint16_t*)((a0) + 0x2c) = v1;                             // 0x006c396c: sh $v1, 0x2c($a0)
label_0x6c3970:
    at = (v1 < 0x41) ? 1 : 0;                                   // 0x006c3970: slti $at, $v1, 0x41
    if (at != 0) goto label_0x6c39e4;                           // 0x006c3974: bnez $at, 0x6c39e4
    /* nop */                                                   // 0x006c3978: nop 
    v1 = *(uint16_t*)((s0) + 0x32ce);                           // 0x006c397c: lhu $v1, 0x32ce($s0)
    if (v1 < 0) goto label_0x6c3994;                            // 0x006c3980: bltz $v1, 0x6c3994
    a0 = (unsigned)v1 >> 1;                                     // 0x006c3984: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3988: mtc1 $v1, $f0
    goto label_0x6c39ac;                                        // 0x006c398c: b 0x6c39ac
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3990: cvt.s.w $f2, $f0
label_0x6c3994:
    v1 = v1 & 1;                                                // 0x006c3994: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006c3998: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c399c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006c39a0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c39a4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006c39a8: add.s $f2, $f2, $f2
label_0x6c39ac:
    a0 = 0x42fe << 16;                                          // 0x006c39ac: lui $a0, 0x42fe
    v1 = 0x4080 << 16;                                          // 0x006c39b0: lui $v1, 0x4080
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006c39b4: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c39b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c39bc: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006c39c0: div.s $f1, $f2, $f1
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c39c4: lw $a0, -0x5ec8($gp)
    v1 = *(int16_t*)((a0) + 0x2c);                              // 0x006c39c8: lh $v1, 0x2c($a0)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c39cc: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c39d0: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c39d4: mfc1 $a3, $f0
    /* nop */                                                   // 0x006c39d8: nop 
    v1 = v1 + a3;                                               // 0x006c39dc: addu $v1, $v1, $a3
    *(uint16_t*)((a0) + 0x2c) = v1;                             // 0x006c39e0: sh $v1, 0x2c($a0)
label_0x6c39e4:
    a3 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c39e4: lw $a3, -0x5ec8($gp)
    v1 = (int64_t)a2 << 0x30;                                   // 0x006c39e8: dsll32 $v1, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c39ec: dsra32 $v1, $v1, 0x10
    t0 = *(int16_t*)((a3) + 0x2c);                              // 0x006c39f0: lh $t0, 0x2c($a3)
    if (v1 != t0) goto label_0x6c3a10;                          // 0x006c39f4: bne $v1, $t0, 0x6c3a10
    a0 = a3 + 0x2c;                                             // 0x006c39f8: addiu $a0, $a3, 0x2c
    v1 = *(int16_t*)((a3) + 0x2e);                              // 0x006c39fc: lh $v1, 0x2e($a3)
    a3 = (int64_t)a1 << 0x30;                                   // 0x006c3a00: dsll32 $a3, $a1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006c3a04: dsra32 $a3, $a3, 0x10
    if (a3 == v1) goto label_0x6c3e44;                          // 0x006c3a08: beq $a3, $v1, 0x6c3e44
    /* nop */                                                   // 0x006c3a0c: nop 
label_0x6c3a10:
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x006c3a10: mtc1 $t0, $f0
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3a14: lw $v1, -0x5ec8($gp)
    a3 = 0x3fc0 << 16;                                          // 0x006c3a18: lui $a3, 0x3fc0
    t4 = 0x140;                                                 // 0x006c3a1c: addiu $t4, $zero, 0x140
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3a20: cvt.s.w $f0, $f0
    t1 = 0xe0;                                                  // 0x006c3a24: addiu $t1, $zero, 0xe0
    t3 = *(int16_t*)((v1) + 0x16);                              // 0x006c3a28: lh $t3, 0x16($v1)
    t2 = *(int16_t*)((v1) + 0x2e);                              // 0x006c3a2c: lh $t2, 0x2e($v1)
    FPU_F2 = a3;  // move to FPU (bit copy)                     // 0x006c3a30: mtc1 $a3, $f2
    t0 = *(int16_t*)((v1) + 0x18);                              // 0x006c3a34: lh $t0, 0x18($v1)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3a38: mul.s $f0, $f2, $f0
    a3 = *(int16_t*)((s0) + 0x32c6);                            // 0x006c3a3c: lh $a3, 0x32c6($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3a40: cvt.w.s $f0, $f0
    t5 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3a44: mfc1 $t5, $f0
    FPU_F0 = t3;  // move to FPU (bit copy)                     // 0x006c3a48: mtc1 $t3, $f0
    t4 = t4 - t5;                                               // 0x006c3a4c: subu $t4, $t4, $t5
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3a50: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3a54: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3a58: cvt.w.s $f0, $f0
    t3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3a5c: mfc1 $t3, $f0
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x006c3a60: mtc1 $t2, $f0
    /* nop */                                                   // 0x006c3a64: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3a68: cvt.s.w $f0, $f0
    t2 = t4 - t3;                                               // 0x006c3a6c: subu $t2, $t4, $t3
    t3 = (int64_t)t2 << 0x30;                                   // 0x006c3a70: dsll32 $t3, $t2, 0x10
    t3 = (int64_t)t3 >> 0x30;                                   // 0x006c3a74: dsra32 $t3, $t3, 0x10
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3a78: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3a7c: cvt.w.s $f0, $f0
    t2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3a80: mfc1 $t2, $f0
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x006c3a84: mtc1 $t0, $f0
    t1 = t1 - t2;                                               // 0x006c3a88: subu $t1, $t1, $t2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c3a8c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3a90: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3a94: cvt.w.s $f0, $f0
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3a98: mfc1 $t0, $f0
    /* nop */                                                   // 0x006c3a9c: nop 
    t0 = t1 - t0;                                               // 0x006c3aa0: subu $t0, $t1, $t0
    t1 = (int64_t)t0 << 0x30;                                   // 0x006c3aa4: dsll32 $t1, $t0, 0x10
    if (a3 >= 0) goto label_0x6c3b04;                           // 0x006c3aa8: bgez $a3, 0x6c3b04
    t1 = (int64_t)t1 >> 0x30;                                   // 0x006c3aac: dsra32 $t1, $t1, 0x10
    t0 = *(int16_t*)((v1) + 0x16c);                             // 0x006c3ab0: lh $t0, 0x16c($v1)
    a3 = (int64_t)t3 << 0x30;                                   // 0x006c3ab4: dsll32 $a3, $t3, 0x10
    FPU_F0 = *(float*)((v1) + 0x20);  // Load float             // 0x006c3ab8: lwc1 $f0, 0x20($v1)
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006c3abc: dsra32 $a3, $a3, 0x10
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x006c3ac0: mtc1 $t0, $f1
    /* nop */                                                   // 0x006c3ac4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c3ac8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c3acc: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3ad0: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3ad4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3ad8: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c3adc: nop 
    v1 = a3 + v1;                                               // 0x006c3ae0: addu $v1, $a3, $v1
    v1 = v1 + 0x140;                                            // 0x006c3ae4: addiu $v1, $v1, 0x140
    v1 = (int64_t)v1 << 0x30;                                   // 0x006c3ae8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3aec: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x280) ? 1 : 0;                                  // 0x006c3af0: slti $v1, $v1, 0x280
    if (v1 != 0) goto label_0x6c3b50;                           // 0x006c3af4: bnez $v1, 0x6c3b50
    /* nop */                                                   // 0x006c3af8: nop 
    goto label_0x6c3b50;                                        // 0x006c3afc: b 0x6c3b50
    *(uint16_t*)(a0) = a2;                                      // 0x006c3b00: sh $a2, 0($a0)
label_0x6c3b04:
    t0 = *(int16_t*)((v1) + 0x170);                             // 0x006c3b04: lh $t0, 0x170($v1)
    a3 = (int64_t)t3 << 0x30;                                   // 0x006c3b08: dsll32 $a3, $t3, 0x10
    FPU_F0 = *(float*)((v1) + 0x20);  // Load float             // 0x006c3b0c: lwc1 $f0, 0x20($v1)
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006c3b10: dsra32 $a3, $a3, 0x10
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x006c3b14: mtc1 $t0, $f1
    /* nop */                                                   // 0x006c3b18: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c3b1c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c3b20: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006c3b24: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3b28: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3b2c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c3b30: nop 
    v1 = a3 + v1;                                               // 0x006c3b34: addu $v1, $a3, $v1
    v1 = v1 + -0x140;                                           // 0x006c3b38: addiu $v1, $v1, -0x140
    v1 = (int64_t)v1 << 0x30;                                   // 0x006c3b3c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3b40: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6c3b50;                            // 0x006c3b44: bgtz $v1, 0x6c3b50
    /* nop */                                                   // 0x006c3b48: nop 
    *(uint16_t*)(a0) = a2;                                      // 0x006c3b4c: sh $a2, 0($a0)
label_0x6c3b50:
    v1 = *(int16_t*)((s0) + 0x32ca);                            // 0x006c3b50: lh $v1, 0x32ca($s0)
    if (v1 >= 0) goto label_0x6c3bbc;                           // 0x006c3b54: bgez $v1, 0x6c3bbc
    /* nop */                                                   // 0x006c3b58: nop 
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3b5c: lw $a2, -0x5ec8($gp)
    a0 = 0x3fc0 << 16;                                          // 0x006c3b60: lui $a0, 0x3fc0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c3b64: mtc1 $a0, $f0
    v1 = (int64_t)t1 << 0x30;                                   // 0x006c3b68: dsll32 $v1, $t1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3b6c: dsra32 $v1, $v1, 0x10
    a0 = *(int16_t*)((a2) + 0x16e);                             // 0x006c3b70: lh $a0, 0x16e($a2)
    FPU_F1 = *(float*)((a2) + 0x20);  // Load float             // 0x006c3b74: lwc1 $f1, 0x20($a2)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x006c3b78: mtc1 $a0, $f2
    /* nop */                                                   // 0x006c3b7c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006c3b80: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006c3b84: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c3b88: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3b8c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3b90: mfc1 $a0, $f0
    /* nop */                                                   // 0x006c3b94: nop 
    v1 = v1 + a0;                                               // 0x006c3b98: addu $v1, $v1, $a0
    v1 = v1 + 0xe0;                                             // 0x006c3b9c: addiu $v1, $v1, 0xe0
    v1 = (int64_t)v1 << 0x30;                                   // 0x006c3ba0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3ba4: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x1c0) ? 1 : 0;                                  // 0x006c3ba8: slti $v1, $v1, 0x1c0
    if (v1 != 0) goto label_0x6c3e44;                           // 0x006c3bac: bnez $v1, 0x6c3e44
    /* nop */                                                   // 0x006c3bb0: nop 
    goto label_0x6c3e44;                                        // 0x006c3bb4: b 0x6c3e44
    *(uint16_t*)((a2) + 0x2e) = a1;                             // 0x006c3bb8: sh $a1, 0x2e($a2)
label_0x6c3bbc:
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3bbc: lw $a2, -0x5ec8($gp)
    a0 = 0x3fc0 << 16;                                          // 0x006c3bc0: lui $a0, 0x3fc0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006c3bc4: mtc1 $a0, $f0
    v1 = (int64_t)t1 << 0x30;                                   // 0x006c3bc8: dsll32 $v1, $t1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3bcc: dsra32 $v1, $v1, 0x10
    a0 = *(int16_t*)((a2) + 0x172);                             // 0x006c3bd0: lh $a0, 0x172($a2)
    FPU_F1 = *(float*)((a2) + 0x20);  // Load float             // 0x006c3bd4: lwc1 $f1, 0x20($a2)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x006c3bd8: mtc1 $a0, $f2
    /* nop */                                                   // 0x006c3bdc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006c3be0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006c3be4: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006c3be8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c3bec: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c3bf0: mfc1 $a0, $f0
    /* nop */                                                   // 0x006c3bf4: nop 
    v1 = v1 + a0;                                               // 0x006c3bf8: addu $v1, $v1, $a0
    v1 = v1 + -0xe0;                                            // 0x006c3bfc: addiu $v1, $v1, -0xe0
    v1 = (int64_t)v1 << 0x30;                                   // 0x006c3c00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c3c04: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6c3e44;                            // 0x006c3c08: bgtz $v1, 0x6c3e44
    /* nop */                                                   // 0x006c3c0c: nop 
    goto label_0x6c3e44;                                        // 0x006c3c10: b 0x6c3e44
    *(uint16_t*)((a2) + 0x2e) = a1;                             // 0x006c3c14: sh $a1, 0x2e($a2)
label_0x6c3c18:
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x006c3c18: lbu $v1, 1($a3)
    if (v1 == a1) goto label_0x6c3cfc;                          // 0x006c3c1c: beq $v1, $a1, 0x6c3cfc
    /* nop */                                                   // 0x006c3c20: nop 
    if (v1 == 0) goto label_0x6c3c34;                           // 0x006c3c24: beqz $v1, 0x6c3c34
    /* nop */                                                   // 0x006c3c28: nop 
    goto label_0x6c3e44;                                        // 0x006c3c2c: b 0x6c3e44
    /* nop */                                                   // 0x006c3c30: nop 
label_0x6c3c34:
    FPU_F1 = *(float*)((a3) + 0x6c);  // Load float             // 0x006c3c34: lwc1 $f1, 0x6c($a3)
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x006c3c38: lwc1 $f0, -0x7f9c($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006c3c3c: add.s $f0, $f1, $f0
    *(float*)((a3) + 0x6c) = FPU_F0;  // Store float            // 0x006c3c40: swc1 $f0, 0x6c($a3)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3c44: lw $a0, -0x5ec8($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x006c3c48: lbu $v1, 2($a0)
    if (v1 == a2) goto label_0x6c3e44;                          // 0x006c3c4c: beq $v1, $a2, 0x6c3e44
    /* nop */                                                   // 0x006c3c50: nop 
    if (v1 == a1) goto label_0x6c3cb4;                          // 0x006c3c54: beq $v1, $a1, 0x6c3cb4
    /* nop */                                                   // 0x006c3c58: nop 
    if (v1 == 0) goto label_0x6c3c6c;                           // 0x006c3c5c: beqz $v1, 0x6c3c6c
    /* nop */                                                   // 0x006c3c60: nop 
    goto label_0x6c3e44;                                        // 0x006c3c64: b 0x6c3e44
    /* nop */                                                   // 0x006c3c68: nop 
label_0x6c3c6c:
    FPU_F1 = *(float*)((a0) + 0x6c);  // Load float             // 0x006c3c6c: lwc1 $f1, 0x6c($a0)
    v1 = 0x3f80 << 16;                                          // 0x006c3c70: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3c74: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c3c78: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006c3c7c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6c3e44;                          // 0x006c3c80: bc1t 0x6c3e44
    a2 = a0 + 0x6c;                                             // 0x006c3c84: addiu $a2, $a0, 0x6c
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x006c3c88: swc1 $f0, 0($a2)
    a0 = 8;                                                     // 0x006c3c8c: addiu $a0, $zero, 8
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3c90: lw $v1, -0x5ec8($gp)
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x006c3c94: sb $a1, 2($v1)
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3c98: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)(a1);                                       // 0x006c3c9c: lbu $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x006c3ca0: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x006c3ca4: sb $v1, 0($a1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3ca8: lw $v1, -0x5ec8($gp)
    goto label_0x6c3e44;                                        // 0x006c3cac: b 0x6c3e44
    *(uint16_t*)((v1) + 0xa) = a0;                              // 0x006c3cb0: sh $a0, 0xa($v1)
label_0x6c3cb4:
    FPU_F1 = *(float*)((a0) + 0x6c);  // Load float             // 0x006c3cb4: lwc1 $f1, 0x6c($a0)
    v1 = 0x3fc0 << 16;                                          // 0x006c3cb8: lui $v1, 0x3fc0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3cbc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c3cc0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006c3cc4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6c3e44;                          // 0x006c3cc8: bc1t 0x6c3e44
    a1 = a0 + 0x6c;                                             // 0x006c3ccc: addiu $a1, $a0, 0x6c
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006c3cd0: swc1 $f0, 0($a1)
    a0 = 8;                                                     // 0x006c3cd4: addiu $a0, $zero, 8
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3cd8: lw $v1, -0x5ec8($gp)
    *(uint8_t*)((v1) + 2) = a2;                                 // 0x006c3cdc: sb $a2, 2($v1)
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3ce0: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)(a1);                                       // 0x006c3ce4: lbu $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x006c3ce8: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x006c3cec: sb $v1, 0($a1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3cf0: lw $v1, -0x5ec8($gp)
    goto label_0x6c3e44;                                        // 0x006c3cf4: b 0x6c3e44
    *(uint16_t*)((v1) + 0xa) = a0;                              // 0x006c3cf8: sh $a0, 0xa($v1)
label_0x6c3cfc:
    FPU_F1 = *(float*)((a3) + 0x6c);  // Load float             // 0x006c3cfc: lwc1 $f1, 0x6c($a3)
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x006c3d00: lwc1 $f0, -0x7f9c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006c3d04: sub.s $f0, $f1, $f0
    *(float*)((a3) + 0x6c) = FPU_F0;  // Store float            // 0x006c3d08: swc1 $f0, 0x6c($a3)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3d0c: lw $a0, -0x5ec8($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x006c3d10: lbu $v1, 2($a0)
    if (v1 == a2) goto label_0x6c3d7c;                          // 0x006c3d14: beq $v1, $a2, 0x6c3d7c
    /* nop */                                                   // 0x006c3d18: nop 
    if (v1 == a1) goto label_0x6c3d34;                          // 0x006c3d1c: beq $v1, $a1, 0x6c3d34
    /* nop */                                                   // 0x006c3d20: nop 
    if (v1 == 0) goto label_0x6c3e44;                           // 0x006c3d24: beqz $v1, 0x6c3e44
    /* nop */                                                   // 0x006c3d28: nop 
    goto label_0x6c3e44;                                        // 0x006c3d2c: b 0x6c3e44
    /* nop */                                                   // 0x006c3d30: nop 
label_0x6c3d34:
    FPU_F1 = *(float*)((a0) + 0x6c);  // Load float             // 0x006c3d34: lwc1 $f1, 0x6c($a0)
    v1 = 0x3f00 << 16;                                          // 0x006c3d38: lui $v1, 0x3f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3d3c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c3d40: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006c3d44: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6c3e44;                         // 0x006c3d48: bc1f 0x6c3e44
    a1 = a0 + 0x6c;                                             // 0x006c3d4c: addiu $a1, $a0, 0x6c
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006c3d50: swc1 $f0, 0($a1)
    a0 = 8;                                                     // 0x006c3d54: addiu $a0, $zero, 8
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3d58: lw $v1, -0x5ec8($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x006c3d5c: sb $zero, 2($v1)
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3d60: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)(a1);                                       // 0x006c3d64: lbu $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x006c3d68: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x006c3d6c: sb $v1, 0($a1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3d70: lw $v1, -0x5ec8($gp)
    goto label_0x6c3e44;                                        // 0x006c3d74: b 0x6c3e44
    *(uint16_t*)((v1) + 0xa) = a0;                              // 0x006c3d78: sh $a0, 0xa($v1)
label_0x6c3d7c:
    FPU_F1 = *(float*)((a0) + 0x6c);  // Load float             // 0x006c3d7c: lwc1 $f1, 0x6c($a0)
    v1 = 0x3f80 << 16;                                          // 0x006c3d80: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c3d84: mtc1 $v1, $f0
    /* nop */                                                   // 0x006c3d88: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006c3d8c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6c3e44;                         // 0x006c3d90: bc1f 0x6c3e44
    a2 = a0 + 0x6c;                                             // 0x006c3d94: addiu $a2, $a0, 0x6c
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x006c3d98: swc1 $f0, 0($a2)
    a0 = 8;                                                     // 0x006c3d9c: addiu $a0, $zero, 8
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3da0: lw $v1, -0x5ec8($gp)
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x006c3da4: sb $a1, 2($v1)
    a1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3da8: lw $a1, -0x5ec8($gp)
    v1 = *(uint8_t*)(a1);                                       // 0x006c3dac: lbu $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x006c3db0: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x006c3db4: sb $v1, 0($a1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3db8: lw $v1, -0x5ec8($gp)
    goto label_0x6c3e44;                                        // 0x006c3dbc: b 0x6c3e44
    *(uint16_t*)((v1) + 0xa) = a0;                              // 0x006c3dc0: sh $a0, 0xa($v1)
label_0x6c3dc4:
    v1 = 0xa;                                                   // 0x006c3dc4: addiu $v1, $zero, 0xa
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006c3dc8: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x6c3de4;                          // 0x006c3dcc: bne $a0, $v1, 0x6c3de4
    /* nop */                                                   // 0x006c3dd0: nop 
    a0 = *(uint8_t*)((a3) + 0x37);                              // 0x006c3dd4: lbu $a0, 0x37($a3)
    v1 = 3;                                                     // 0x006c3dd8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6c3e3c;                          // 0x006c3ddc: beq $a0, $v1, 0x6c3e3c
    /* nop */                                                   // 0x006c3de0: nop 
label_0x6c3de4:
    func_006b8000();  // 6b8000                                 // 0x006c3de4: jal 0x6b8000
    /* nop */                                                   // 0x006c3de8: nop 
    if (v0 < 0) goto label_0x6c3e14;                            // 0x006c3dec: bltz $v0, 0x6c3e14
    /* nop */                                                   // 0x006c3df0: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3df4: lw $v1, -0x5ec8($gp)
    *(uint8_t*)((v1) + 0x14) = v0;                              // 0x006c3df8: sb $v0, 0x14($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3dfc: lw $v1, -0x5ec8($gp)
    v0 = v1 + v0;                                               // 0x006c3e00: addu $v0, $v1, $v0
    v0 = *(uint8_t*)((v0) + 0x58);                              // 0x006c3e04: lbu $v0, 0x58($v0)
    *(uint8_t*)((v1) + 0x37) = v0;                              // 0x006c3e08: sb $v0, 0x37($v1)
    func_006b6490();  // 6b6490                                 // 0x006c3e0c: jal 0x6b6490
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3e10: lw $a0, -0x5ec8($gp)
label_0x6c3e14:
    at = 0x31 << 16;                                            // 0x006c3e14: lui $at, 0x31
    v1 = 0xa;                                                   // 0x006c3e18: addiu $v1, $zero, 0xa
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006c3e1c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x6c3e3c;                          // 0x006c3e20: bne $a0, $v1, 0x6c3e3c
    /* nop */                                                   // 0x006c3e24: nop 
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3e28: lw $a0, -0x5ec8($gp)
    v1 = 3;                                                     // 0x006c3e2c: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((a0) + 0x37);                              // 0x006c3e30: lbu $a0, 0x37($a0)
    if (a0 == v1) goto label_0x6c3de4;                          // 0x006c3e34: beq $a0, $v1, 0x6c3de4
    /* nop */                                                   // 0x006c3e38: nop 
label_0x6c3e3c:
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c3e3c: lw $v1, -0x5ec8($gp)
    *(uint8_t*)(v1) = 0;                                        // 0x006c3e40: sb $zero, 0($v1)
label_0x6c3e44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c3e44: ld $ra, 0x20($sp)
label_0x6c3e48:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c3e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c3e4c: lq $s0, 0($sp)
    return;                                                     // 0x006c3e50: jr $ra
    sp = sp + 0x30;                                             // 0x006c3e54: addiu $sp, $sp, 0x30
}