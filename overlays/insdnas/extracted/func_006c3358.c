void func_006c3358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c3358: addiu $sp, $sp, -0x80
    v0 = 0x20c;                                                 // 0x006c335c: addiu $v0, $zero, 0x20c
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006c3360: sd $s3, 0x48($sp)
    s3 = a1;                                                    // 0x006c3364: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c3368: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x006c336c: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c3370: sd $s6, 0x60($sp)
    s6 = t0;                                                    // 0x006c3374: move $s6, $t0
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006c3378: sd $s7, 0x68($sp)
    s7 = a2;                                                    // 0x006c337c: move $s7, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c3380: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006c3384: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c3388: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006c338c: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x006c3390: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x006c3394: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x006c3398: sw $a3, 0x20($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006c339c: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x006c33a0: sw $zero, 0x1c($sp)
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006c33a4: sw $zero, 0x24($sp)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006c33a8: sw $zero, 0x10($sp)
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x006c33ac: sw $zero, 0x28($sp)
    if (s3 == 0) goto label_0x6c362c;                           // 0x006c33b0: beqz $s3, 0x6c362c
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006c33b4: sw $zero, 0x14($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006c33b8: lw $v1, 0($s3)
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x30); goto label_0x6c3630; }  // 0x006c33bc: bnezl $v1, 0x6c3630
    /* (delay slot executed only when the branch above is taken) */  // 0x006c33c0: ld $s0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006c33c4: lw $v1, 0x20($sp)
    /* call function at address in v1 */                        // 0x006c33c8: jalr $v1
    a0 = sp + 0x10;                                             // 0x006c33cc: addiu $a0, $sp, 0x10
    v1 = 2;                                                     // 0x006c33d0: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6c3438;                          // 0x006c33d4: beq $v0, $v1, 0x6c3438
    v0 = 0x205;                                                 // 0x006c33d8: addiu $v0, $zero, 0x205
    goto label_0x6c3630;                                        // 0x006c33dc: b 0x6c3630
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c33e0: ld $s0, 0x30($sp)
    /* nop */                                                   // 0x006c33e4: nop 
label_0x6c33e8:
    a1 = sp + 0x14;                                             // 0x006c33e8: addiu $a1, $sp, 0x14
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006c33ec: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006c33f0: jalr $v0
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x006c33f4: lw $a0, 0x1c($sp)
    if (v0 == 0) goto label_0x6c3410;                           // 0x006c33f8: beqz $v0, 0x6c3410
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006c33fc: sw $v0, 0x28($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006c3400: lw $v1, 0x28($sp)
    v0 = 0x20b;                                                 // 0x006c3404: addiu $v0, $zero, 0x20b
    if (v1 != v0) goto label_0x6c3478;                          // 0x006c3408: bne $v1, $v0, 0x6c3478
    s0 = *(int32_t*)((sp) + 0x28);                              // 0x006c340c: lw $s0, 0x28($sp)
label_0x6c3410:
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006c3410: lw $a2, 0x10($sp)
    a0 = s4;                                                    // 0x006c3414: move $a0, $s4
    a1 = s7;                                                    // 0x006c3418: move $a1, $s7
    func_006c3280();  // 6c3280                                 // 0x006c341c: jal 0x6c3280
    a3 = sp + 0x18;                                             // 0x006c3420: addiu $a3, $sp, 0x18
    s0 = 0x221;                                                 // 0x006c3424: addiu $s0, $zero, 0x221
    if (v0 == 0) goto label_0x6c3478;                           // 0x006c3428: beqz $v0, 0x6c3478
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006c342c: sw $v0, 0x24($sp)
    goto label_0x6c3478;                                        // 0x006c3430: b 0x6c3478
    s0 = 0;                                                     // 0x006c3434: move $s0, $zero
label_0x6c3438:
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006c3438: lw $a0, 0x10($sp)
    a1 = 0;                                                     // 0x006c343c: move $a1, $zero
    v1 = *(int32_t*)(a0);                                       // 0x006c3440: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006c3444: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006c3448: jalr $v0
    a2 = s6;                                                    // 0x006c344c: move $a2, $s6
    s0 = v0;                                                    // 0x006c3450: move $s0, $v0
    if (s0 != 0) goto label_0x6c3480;                           // 0x006c3454: bnez $s0, 0x6c3480
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006c3458: lw $v1, 0x10($sp)
    a0 = sp + 0x1c;                                             // 0x006c345c: addiu $a0, $sp, 0x1c
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c3460: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006c3464: jalr $v0
    a1 = s6;                                                    // 0x006c3468: move $a1, $s6
    s0 = v0;                                                    // 0x006c346c: move $s0, $v0
    if (s0 == 0) goto label_0x6c33e8;                           // 0x006c3470: beqz $s0, 0x6c33e8
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006c3474: lw $v1, 0x10($sp)
label_0x6c3478:
    if (s0 == 0) goto label_0x6c35e8;                           // 0x006c3478: beqz $s0, 0x6c35e8
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006c347c: lw $v1, 0x10($sp)
label_0x6c3480:
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006c3480: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006c3484: jalr $v0
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x006c3488: lw $a0, 0x1c($sp)
    goto label_0x6c362c;                                        // 0x006c348c: b 0x6c362c
    v0 = s0;                                                    // 0x006c3490: move $v0, $s0
    /* nop */                                                   // 0x006c3494: nop 
label_0x6c3498:
    a2 = s4;                                                    // 0x006c3498: move $a2, $s4
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c349c: lw $a1, 0x18($sp)
    v0 = *(int32_t*)(s3);                                       // 0x006c34a0: lw $v0, 0($s3)
    a1 = v1 + a1;                                               // 0x006c34a4: addu $a1, $v1, $a1
    a3 = *(int32_t*)((sp) + 0x10);                              // 0x006c34a8: lw $a3, 0x10($sp)
    v1 = a1 << 2;                                               // 0x006c34ac: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x006c34b0: addu $v0, $v0, $v1
    s1 = *(int32_t*)((v0) + -8);                                // 0x006c34b4: lw $s1, -8($v0)
    func_006c3040();  // 6c3040                                 // 0x006c34b8: jal 0x6c3040
    a0 = s1;                                                    // 0x006c34bc: move $a0, $s1
    s0 = v0;                                                    // 0x006c34c0: move $s0, $v0
    if (s0 != 0) goto label_0x6c361c;                           // 0x006c34c4: bnez $s0, 0x6c361c
    s2 = 0;                                                     // 0x006c34c8: move $s2, $zero
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006c34cc: lw $v0, 0x10($s1)
    s1 = 0;                                                     // 0x006c34d0: move $s1, $zero
    a3 = *(int32_t*)(s4);                                       // 0x006c34d4: lw $a3, 0($s4)
    if (a3 == 0) goto label_0x6c3594;                           // 0x006c34d8: beqz $a3, 0x6c3594
    fp = *(int32_t*)((v0) + 0x10);                              // 0x006c34dc: lw $fp, 0x10($v0)
    s5 = 0x6e << 16;                                            // 0x006c34e0: lui $s5, 0x6e
    v1 = *(int32_t*)(a3);                                       // 0x006c34e4: lw $v1, 0($a3)
    v0 = 0x006da4e0;  // s5 + -0x5b20                           // 0x006c34e8: addiu $v0, $s5, -0x5b20
    if (v1 == v0) goto label_0x6c3594;                          // 0x006c34ec: beq $v1, $v0, 0x6c3594
    /* nop */                                                   // 0x006c34f0: nop 
    a0 = 0;                                                     // 0x006c34f4: move $a0, $zero
    v1 = a0 + s4;                                               // 0x006c34f8: addu $v1, $a0, $s4
    /* nop */                                                   // 0x006c34fc: nop 
label_0x6c3500:
    a0 = *(int32_t*)(s3);                                       // 0x006c3500: lw $a0, 0($s3)
    a1 = *(int32_t*)(v1);                                       // 0x006c3504: lw $a1, 0($v1)
    v0 = s1 << 2;                                               // 0x006c3508: sll $v0, $s1, 2
    v0 = v0 + a0;                                               // 0x006c350c: addu $v0, $v0, $a0
    s1 = s1 + 1;                                                // 0x006c3510: addiu $s1, $s1, 1
    *(uint32_t*)(v0) = a1;                                      // 0x006c3514: sw $a1, 0($v0)
    v1 = s1 << 2;                                               // 0x006c3518: sll $v1, $s1, 2
    t4 = fp + v1;                                               // 0x006c351c: addu $t4, $fp, $v1
    v1 = *(int32_t*)(a3);                                       // 0x006c3520: lw $v1, 0($a3)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c3524: lw $v0, 0x10($sp)
    if (v1 != v0) goto label_0x6c3568;                          // 0x006c3528: bne $v1, $v0, 0x6c3568
    a2 = s1;                                                    // 0x006c352c: move $a2, $s1
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c3530: lw $a1, 0x18($sp)
    t1 = s7;                                                    // 0x006c3534: move $t1, $s7
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006c3538: lw $v0, 0x24($sp)
    t3 = s6;                                                    // 0x006c353c: move $t3, $s6
    a0 = *(int32_t*)(s3);                                       // 0x006c3540: lw $a0, 0($s3)
    t0 = *(int32_t*)((sp) + 0x28);                              // 0x006c3544: lw $t0, 0x28($sp)
    a1 = v0 + a1;                                               // 0x006c3548: addu $a1, $v0, $a1
    t2 = *(int32_t*)((sp) + 0x20);                              // 0x006c354c: lw $t2, 0x20($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c3550: sw $v1, 0($sp)
    func_006c2ea0();  // 6c2ea0                                 // 0x006c3554: jal 0x6c2ea0
    *(uint32_t*)((sp) + 8) = t4;                                // 0x006c3558: sw $t4, 8($sp)
    s0 = v0;                                                    // 0x006c355c: move $s0, $v0
    if (s0 != 0) goto label_0x6c361c;                           // 0x006c3560: bnez $s0, 0x6c361c
    s1 = s1 + 1;                                                // 0x006c3564: addiu $s1, $s1, 1
label_0x6c3568:
    s2 = s2 + 1;                                                // 0x006c3568: addiu $s2, $s2, 1
    v0 = s2 << 2;                                               // 0x006c356c: sll $v0, $s2, 2
    a0 = v0;                                                    // 0x006c3570: move $a0, $v0
    v1 = a0 + s4;                                               // 0x006c3574: addu $v1, $a0, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006c3578: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6c3594;                           // 0x006c357c: beqz $v0, 0x6c3594
    a3 = v0;                                                    // 0x006c3580: move $a3, $v0
    v1 = *(int32_t*)(a3);                                       // 0x006c3584: lw $v1, 0($a3)
    v0 = s5 + -0x5b20;                                          // 0x006c3588: addiu $v0, $s5, -0x5b20
    if (v1 != v0) goto label_0x6c3500;                          // 0x006c358c: bne $v1, $v0, 0x6c3500
    v1 = a0 + s4;                                               // 0x006c3590: addu $v1, $a0, $s4
label_0x6c3594:
    if (s0 != 0) goto label_0x6c361c;                           // 0x006c3594: bnez $s0, 0x6c361c
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c3598: lw $v0, 0x18($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c359c: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6c3614;                           // 0x006c35a0: beqz $v0, 0x6c3614
    s2 = 0;                                                     // 0x006c35a4: move $s2, $zero
    a1 = s7;                                                    // 0x006c35a8: move $a1, $s7
    /* nop */                                                   // 0x006c35ac: nop 
label_0x6c35b0:
    v1 = *(int32_t*)(s3);                                       // 0x006c35b0: lw $v1, 0($s3)
    v0 = s1 << 2;                                               // 0x006c35b4: sll $v0, $s1, 2
    a0 = *(int32_t*)(a1);                                       // 0x006c35b8: lw $a0, 0($a1)
    a1 = a1 + 4;                                                // 0x006c35bc: addiu $a1, $a1, 4
    v0 = v0 + v1;                                               // 0x006c35c0: addu $v0, $v0, $v1
    s2 = s2 + 1;                                                // 0x006c35c4: addiu $s2, $s2, 1
    *(uint32_t*)(v0) = a0;                                      // 0x006c35c8: sw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c35cc: lw $v0, 0x18($sp)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006c35d0: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x6c35b0;                           // 0x006c35d4: bnez $v0, 0x6c35b0
    s1 = s1 + 1;                                                // 0x006c35d8: addiu $s1, $s1, 1
    goto label_0x6c3614;                                        // 0x006c35dc: b 0x6c3614
    /* nop */                                                   // 0x006c35e0: nop 
    /* nop */                                                   // 0x006c35e4: nop 
label_0x6c35e8:
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c35e8: lw $a1, 0x18($sp)
    a0 = s3;                                                    // 0x006c35ec: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006c35f0: lw $v1, 0x24($sp)
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006c35f4: lw $a2, 0x10($sp)
    a3 = *(int32_t*)((sp) + 0x1c);                              // 0x006c35f8: lw $a3, 0x1c($sp)
    a1 = v1 + a1;                                               // 0x006c35fc: addu $a1, $v1, $a1
    func_006c3108();  // 6c3108                                 // 0x006c3600: jal 0x6c3108
    t0 = *(int32_t*)((sp) + 0x14);                              // 0x006c3604: lw $t0, 0x14($sp)
    s0 = v0;                                                    // 0x006c3608: move $s0, $v0
    if (s0 == 0) goto label_0x6c3498;                           // 0x006c360c: beqz $s0, 0x6c3498
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006c3610: lw $v1, 0x24($sp)
label_0x6c3614:
    if (s0 == 0) goto label_0x6c362c;                           // 0x006c3614: beqz $s0, 0x6c362c
    v0 = 0;                                                     // 0x006c3618: move $v0, $zero
label_0x6c361c:
    func_006c3660();  // 6c3660                                 // 0x006c361c: jal 0x6c3660
    a0 = s3;                                                    // 0x006c3620: move $a0, $s3
    *(uint32_t*)(s3) = 0;                                       // 0x006c3624: sw $zero, 0($s3)
    v0 = s0;                                                    // 0x006c3628: move $v0, $s0
label_0x6c362c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c362c: ld $s0, 0x30($sp)
label_0x6c3630:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c3630: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c3634: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006c3638: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c363c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006c3640: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c3644: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006c3648: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x006c364c: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x006c3650: ld $ra, 0x78($sp)
    return;                                                     // 0x006c3654: jr $ra
    sp = sp + 0x80;                                             // 0x006c3658: addiu $sp, $sp, 0x80
}