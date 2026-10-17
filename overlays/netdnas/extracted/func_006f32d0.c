void func_006f32d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006f32d0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006f32d4: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006f32d8: sd $s7, 0x90($sp)
    fp = 0;                                                     // 0x006f32dc: move $fp, $zero
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006f32e0: sd $s6, 0x80($sp)
    s7 = 0;                                                     // 0x006f32e4: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006f32e8: sd $s5, 0x70($sp)
    s6 = a1;                                                    // 0x006f32ec: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006f32f0: sd $s4, 0x60($sp)
    s5 = a3;                                                    // 0x006f32f4: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006f32f8: sd $s1, 0x30($sp)
    s4 = 0;                                                     // 0x006f32fc: move $s4, $zero
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006f3300: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006f3304: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006f3308: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006f330c: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006f3310: sd $s0, 0x20($sp)
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f3314: lw $a1, 0x54($s1)
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006f3318: sw $a2, 0x10($sp)
    v0 = *(int32_t*)((a1) + 0x94);                              // 0x006f331c: lw $v0, 0x94($a1)
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006f3320: sw $zero, 0x14($sp)
    if (v0 != 0) goto label_0x6f333c;                           // 0x006f3324: bnez $v0, 0x6f333c
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006f3328: sw $zero, 0x18($sp)
    func_006ea720();  // 6ea720                                 // 0x006f332c: jal 0x6ea720
    /* nop */                                                   // 0x006f3330: nop 
    if (v0 == 0) goto label_0x6f3a30;                           // 0x006f3334: beqz $v0, 0x6f3a30
    v0 = -1;                                                    // 0x006f3338: addiu $v0, $zero, -1
label_0x6f333c:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f333c: lw $v0, 0x1c($s1)
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f33a4; }  // 0x006f3340: bnezl $v0, 0x6f33a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3344: lw $a1, 0x54($s1)
    func_006ee960();  // 6ee960                                 // 0x006f3348: jal 0x6ee960
    a0 = s1;                                                    // 0x006f334c: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006f3350: andi $v0, $v0, 0x3000
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f33a4; }  // 0x006f3354: beqzl $v0, 0x6f33a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3358: lw $a1, 0x54($s1)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f335c: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6f3374;                           // 0x006f3360: bnez $v0, 0x6f3374
    a0 = 0x14;                                                  // 0x006f3364: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f3368: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f336c: b 0x6f3754
    a2 = 0x44d;                                                 // 0x006f3370: addiu $a2, $zero, 0x44d
label_0x6f3374:
    /* call function at address in v0 */                        // 0x006f3374: jalr $v0
    a0 = s1;                                                    // 0x006f3378: move $a0, $s1
    s2 = v0;                                                    // 0x006f337c: move $s2, $v0
    if (s2 < 0) goto label_0x6f3a34;                            // 0x006f3380: bltz $s2, 0x6f3a34
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f3384: ld $ra, 0xb0($sp)
    if (s2 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f33a4; }  // 0x006f3388: bnezl $s2, 0x6f33a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f338c: lw $a1, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f3390: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f3394: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f3398: b 0x6f3754
    a2 = 0xe5;                                                  // 0x006f339c: addiu $a2, $zero, 0xe5
label_0x6f33a0:
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f33a0: lw $a1, 0x54($s1)
label_0x6f33a4:
    v1 = 1;                                                     // 0x006f33a4: addiu $v1, $zero, 1
    s3 = a1 + 0xb4;                                             // 0x006f33a8: addiu $s3, $a1, 0xb4
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f33ac: sw $v1, 0x18($s1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006f33b0: lw $v0, 4($s3)
    if (v0 == 0) goto label_0x6f33c8;                           // 0x006f33b4: beqz $v0, 0x6f33c8
    v0 = 0xf1;                                                  // 0x006f33b8: addiu $v0, $zero, 0xf1
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006f33bc: lw $v1, 0x38($s1)
    if (v1 != v0) { v0 = *(int32_t*)((a1) + 0x100); goto label_0x6f33e0; }  // 0x006f33c0: bnel $v1, $v0, 0x6f33e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f33c4: lw $v0, 0x100($a1)
label_0x6f33c8:
    func_006f2a88();  // 6f2a88                                 // 0x006f33c8: jal 0x6f2a88
    a0 = s1;                                                    // 0x006f33cc: move $a0, $s1
    if (v0 <= 0) goto label_0x6f3a34;                           // 0x006f33d0: blez $v0, 0x6f3a34
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f33d4: ld $ra, 0xb0($sp)
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f33d8: lw $a1, 0x54($s1)
    v0 = *(int32_t*)((a1) + 0x100);                             // 0x006f33dc: lw $v0, 0x100($a1)
label_0x6f33e0:
    if (v0 == 0) goto label_0x6f33f4;                           // 0x006f33e0: beqz $v0, 0x6f33f4
    v0 = 0x16;                                                  // 0x006f33e4: addiu $v0, $zero, 0x16
    v1 = *(int32_t*)(s3);                                       // 0x006f33e8: lw $v1, 0($s3)
    if (v1 != v0) { a0 = 0x14; goto label_0x6f3414; }           // 0x006f33ec: bnel $v1, $v0, 0x6f3414
    /* (delay slot executed only when the branch above is taken) */  // 0x006f33f0: addiu $a0, $zero, 0x14
label_0x6f33f4:
    v0 = *(int64_t*)(a1);                                       // 0x006f33f4: ld $v0, 0($a1)
    v1 = 0x80 << 16;                                            // 0x006f33f8: lui $v1, 0x80
    v0 = v0 & v1;                                               // 0x006f33fc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f3420;                           // 0x006f3400: beqz $v0, 0x6f3420
    v0 = 0x14;                                                  // 0x006f3404: addiu $v0, $zero, 0x14
    v1 = *(int32_t*)(s3);                                       // 0x006f3408: lw $v1, 0($s3)
    if (v1 == v0) goto label_0x6f3420;                          // 0x006f340c: beq $v1, $v0, 0x6f3420
    a0 = 0x14;                                                  // 0x006f3410: addiu $a0, $zero, 0x14
label_0x6f3414:
    a1 = 0x95;                                                  // 0x006f3414: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f3418: b 0x6f3754
    a2 = 0x91;                                                  // 0x006f341c: addiu $a2, $zero, 0x91
label_0x6f3420:
    a2 = *(int32_t*)((s1) + 0x2c);                              // 0x006f3420: lw $a2, 0x2c($s1)
    v0 = a2 & 2;                                                // 0x006f3424: andi $v0, $a2, 2
    if (v0 == 0) goto label_0x6f3440;                           // 0x006f3428: beqz $v0, 0x6f3440
    v0 = 1;                                                     // 0x006f342c: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f3430: sw $zero, 4($s3)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f3434: sw $v0, 0x18($s1)
    goto label_0x6f3a30;                                        // 0x006f3438: b 0x6f3a30
    v0 = 0;                                                     // 0x006f343c: move $v0, $zero
label_0x6f3440:
    a0 = *(int32_t*)(s3);                                       // 0x006f3440: lw $a0, 0($s3)
    v0 = 0x16;                                                  // 0x006f3444: addiu $v0, $zero, 0x16
    if (a0 != v0) goto label_0x6f3578;                          // 0x006f3448: bne $a0, $v0, 0x6f3578
    a3 = a0;                                                    // 0x006f344c: move $a3, $a0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f3450: lw $v1, 4($s3)
    v0 = 4;                                                     // 0x006f3454: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6f3578;                          // 0x006f3458: bne $v1, $v0, 0x6f3578
    /* nop */                                                   // 0x006f345c: nop 
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x006f3460: lw $v1, 0xc($s3)
    v0 = *(uint8_t*)(v1);                                       // 0x006f3464: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6f3578;                           // 0x006f3468: bnez $v0, 0x6f3578
    /* nop */                                                   // 0x006f346c: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f3470: lw $v0, 0xb0($s1)
    if (v0 == 0) goto label_0x6f3578;                           // 0x006f3474: beqz $v0, 0x6f3578
    /* nop */                                                   // 0x006f3478: nop 
    v0 = *(int32_t*)((v0) + 0xac);                              // 0x006f347c: lw $v0, 0xac($v0)
    if (v0 == 0) goto label_0x6f3578;                           // 0x006f3480: beqz $v0, 0x6f3578
    /* nop */                                                   // 0x006f3484: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006f3488: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x6f34ac;                           // 0x006f348c: bnez $v0, 0x6f34ac
    a0 = 0x14;                                                  // 0x006f3490: addiu $a0, $zero, 0x14
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x006f3494: lbu $v0, 2($v1)
    if (v0 != 0) goto label_0x6f34ac;                           // 0x006f3498: bnez $v0, 0x6f34ac
    /* nop */                                                   // 0x006f349c: nop 
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x006f34a0: lbu $v0, 3($v1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xc0); goto label_0x6f34b8; }  // 0x006f34a4: beqzl $v0, 0x6f34b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f34a8: lw $v0, 0xc0($s1)
label_0x6f34ac:
    a1 = 0x95;                                                  // 0x006f34ac: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f34b0: b 0x6f3754
    a2 = 0x69;                                                  // 0x006f34b4: addiu $a2, $zero, 0x69
label_0x6f34b8:
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0xdc); goto label_0x6f34c8; }  // 0x006f34b8: beqzl $v0, 0x6f34c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f34bc: lw $v1, 0xdc($s1)
    goto label_0x6f34d0;                                        // 0x006f34c0: b 0x6f34d0
    s7 = v0;                                                    // 0x006f34c4: move $s7, $v0
label_0x6f34c8:
    v0 = *(int32_t*)((v1) + 0x7c);                              // 0x006f34c8: lw $v0, 0x7c($v1)
    if (v0 != 0) s7 = v0;                                       // 0x006f34cc: movn $s7, $v0, $v0
label_0x6f34d0:
    if (s7 == 0) goto label_0x6f34f4;                           // 0x006f34d0: beqz $s7, 0x6f34f4
    v0 = 0x1101;                                                // 0x006f34d4: addiu $v0, $zero, 0x1101
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006f34d8: lw $s0, 0x30($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f34dc: sw $v0, 0x30($s1)
    a0 = s1;                                                    // 0x006f34e0: move $a0, $s1
    a1 = 0x1001;                                                // 0x006f34e4: addiu $a1, $zero, 0x1001
    /* call function at address in s7 */                        // 0x006f34e8: jalr $s7
    a2 = 1;                                                     // 0x006f34ec: addiu $a2, $zero, 1
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006f34f0: sw $s0, 0x30($s1)
label_0x6f34f4:
    func_006ee960();  // 6ee960                                 // 0x006f34f4: jal 0x6ee960
    a0 = s1;                                                    // 0x006f34f8: move $a0, $s1
    v1 = 3;                                                     // 0x006f34fc: addiu $v1, $zero, 3
    if (v0 != v1) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f33a0; }  // 0x006f3500: bnel $v0, $v1, 0x6f33a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3504: sw $zero, 4($s3)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f3508: lw $v1, 0x54($s1)
    v0 = *(int64_t*)(v1);                                       // 0x006f350c: ld $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006f3510: andi $v0, $v0, 1
    if (v0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f33a0; }  // 0x006f3514: bnezl $v0, 0x6f33a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3518: sw $zero, 4($s3)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006f351c: lw $v0, 0x114($v1)
    if (v0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f33a0; }  // 0x006f3520: bnezl $v0, 0x6f33a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3524: sw $zero, 4($s3)
    func_006ec788();  // 6ec788                                 // 0x006f3528: jal 0x6ec788
    a0 = s1;                                                    // 0x006f352c: move $a0, $s1
    func_006ec7c8();  // 6ec7c8                                 // 0x006f3530: jal 0x6ec7c8
    a0 = s1;                                                    // 0x006f3534: move $a0, $s1
    if (v0 == 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f33a0; }  // 0x006f3538: beqzl $v0, 0x6f33a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f353c: sw $zero, 4($s3)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f3540: lw $v0, 0x20($s1)
    /* call function at address in v0 */                        // 0x006f3544: jalr $v0
    a0 = s1;                                                    // 0x006f3548: move $a0, $s1
    s0 = v0;                                                    // 0x006f354c: move $s0, $v0
    if (s0 < 0) goto label_0x6f3a34;                            // 0x006f3550: bltz $s0, 0x6f3a34
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f3554: ld $ra, 0xb0($sp)
    if (s0 != 0) { *(uint32_t*)((s3) + 4) = 0; goto label_0x6f33a0; }  // 0x006f3558: bnezl $s0, 0x6f33a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f355c: sw $zero, 4($s3)
    a0 = 0x14;                                                  // 0x006f3560: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f3564: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f3568: b 0x6f3754
    a2 = 0xe5;                                                  // 0x006f356c: addiu $a2, $zero, 0xe5
label_0x6f3570:
    goto label_0x6f33a0;                                        // 0x006f3570: b 0x6f33a0
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f3574: sw $zero, 4($s3)
label_0x6f3578:
    if (a3 != s6) goto label_0x6f358c;                          // 0x006f3578: bne $a3, $s6, 0x6f358c
    v0 = 0x15;                                                  // 0x006f357c: addiu $v0, $zero, 0x15
    v0 = a2 & 1;                                                // 0x006f3580: andi $v0, $a2, 1
    if (v0 == 0) goto label_0x6f3904;                           // 0x006f3584: beqz $v0, 0x6f3904
    v0 = 0x15;                                                  // 0x006f3588: addiu $v0, $zero, 0x15
label_0x6f358c:
    if (a0 != v0) goto label_0x6f36fc;                          // 0x006f358c: bne $a0, $v0, 0x6f36fc
    v0 = a2 & 1;                                                // 0x006f3590: andi $v0, $a2, 1
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f3594: lw $v1, 4($s3)
    v0 = 2;                                                     // 0x006f3598: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f35b0;                          // 0x006f359c: bne $v1, $v0, 0x6f35b0
    s0 = 0x32;                                                  // 0x006f35a0: addiu $s0, $zero, 0x32
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f35a4: lw $v0, 8($s3)
    if (v0 == 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6f35c0; }  // 0x006f35a8: beqzl $v0, 0x6f35c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f35ac: lw $v0, 0xc($s3)
label_0x6f35b0:
    a0 = 0x14;                                                  // 0x006f35b0: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f35b4: addiu $a1, $zero, 0x95
    goto label_0x6f393c;                                        // 0x006f35b8: b 0x6f393c
    a2 = 0x65;                                                  // 0x006f35bc: addiu $a2, $zero, 0x65
label_0x6f35c0:
    s0 = *(uint8_t*)((v0) + 1);                                 // 0x006f35c0: lbu $s0, 1($v0)
    s2 = *(uint8_t*)(v0);                                       // 0x006f35c4: lbu $s2, 0($v0)
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f35c8: sw $zero, 4($s3)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006f35cc: lw $v0, 0xc0($s1)
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0xdc); goto label_0x6f35e0; }  // 0x006f35d0: beqzl $v0, 0x6f35e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f35d4: lw $v1, 0xdc($s1)
    goto label_0x6f35e8;                                        // 0x006f35d8: b 0x6f35e8
    s4 = v0;                                                    // 0x006f35dc: move $s4, $v0
label_0x6f35e0:
    v0 = *(int32_t*)((v1) + 0x7c);                              // 0x006f35e0: lw $v0, 0x7c($v1)
    if (v0 != 0) s4 = v0;                                       // 0x006f35e4: movn $s4, $v0, $v0
label_0x6f35e8:
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006f35e8: lw $v0, 0xc4($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f3600; }  // 0x006f35ec: beqzl $v0, 0x6f3600
    /* (delay slot executed only when the branch above is taken) */  // 0x006f35f0: lw $v0, 0xdc($s1)
    fp = v0;                                                    // 0x006f35f4: move $fp, $v0
    goto label_0x6f3614;                                        // 0x006f35f8: b 0x6f3614
    v0 = *(int32_t*)((s1) + 0xc8);                              // 0x006f35fc: lw $v0, 0xc8($s1)
label_0x6f3600:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006f3600: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6f3618;                           // 0x006f3604: beqz $v1, 0x6f3618
    /* nop */                                                   // 0x006f3608: nop 
    v0 = *(int32_t*)((v0) + 0x84);                              // 0x006f360c: lw $v0, 0x84($v0)
    fp = v1;                                                    // 0x006f3610: move $fp, $v1
label_0x6f3614:
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006f3614: sw $v0, 0x14($sp)
label_0x6f3618:
    if (s4 == 0) goto label_0x6f3630;                           // 0x006f3618: beqz $s4, 0x6f3630
    a2 = s2 << 8;                                               // 0x006f361c: sll $a2, $s2, 8
    a0 = s1;                                                    // 0x006f3620: move $a0, $s1
    a2 = a2 | s0;                                               // 0x006f3624: or $a2, $a2, $s0
    /* call function at address in s4 */                        // 0x006f3628: jalr $s4
    a1 = 0x4004;                                                // 0x006f362c: addiu $a1, $zero, 0x4004
label_0x6f3630:
    if (fp == 0) goto label_0x6f364c;                           // 0x006f3630: beqz $fp, 0x6f364c
    a2 = s2 << 8;                                               // 0x006f3634: sll $a2, $s2, 8
    a3 = *(int32_t*)((sp) + 0x14);                              // 0x006f3638: lw $a3, 0x14($sp)
    a0 = s1;                                                    // 0x006f363c: move $a0, $s1
    a2 = a2 | s0;                                               // 0x006f3640: or $a2, $a2, $s0
    /* call function at address in fp */                        // 0x006f3644: jalr $fp
    a1 = 0x4004;                                                // 0x006f3648: addiu $a1, $zero, 0x4004
label_0x6f364c:
    v1 = 1;                                                     // 0x006f364c: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x6f3678;                          // 0x006f3650: bne $s2, $v1, 0x6f3678
    v0 = 2;                                                     // 0x006f3654: addiu $v0, $zero, 2
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f3658: lw $v0, 0x54($s1)
    if (s0 != 0) goto label_0x6f3570;                           // 0x006f365c: bnez $s0, 0x6f3570
    *(uint32_t*)((v0) + 0x104) = s0;                            // 0x006f3660: sw $s0, 0x104($v0)
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f3664: lw $v1, 0x2c($s1)
    v0 = 0;                                                     // 0x006f3668: move $v0, $zero
    v1 = v1 | 2;                                                // 0x006f366c: ori $v1, $v1, 2
    goto label_0x6f3a30;                                        // 0x006f3670: b 0x6f3a30
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x006f3674: sw $v1, 0x2c($s1)
label_0x6f3678:
    if (s2 != v0) { s0 = 0x2f; goto label_0x6f36ec; }           // 0x006f3678: bnel $s2, $v0, 0x6f36ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f367c: addiu $s0, $zero, 0x2f
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f3680: lw $v0, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f3684: addiu $a0, $zero, 0x14
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f3688: sw $v1, 0x18($s1)
    a1 = 0x95;                                                  // 0x006f368c: addiu $a1, $zero, 0x95
    *(uint32_t*)((v0) + 0x108) = s0;                            // 0x006f3690: sw $s0, 0x108($v0)
    a2 = s0 + 0x3e8;                                            // 0x006f3694: addiu $a2, $s0, 0x3e8
    a3 = 0;                                                     // 0x006f3698: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f369c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f36a0: move $t0, $zero
    a1 = 0x75 << 16;                                            // 0x006f36a4: lui $a1, 0x75
    a2 = s0;                                                    // 0x006f36a8: move $a2, $s0
    a1 = 0x0074e2b8;  // a1 + -0x1d48                           // 0x006f36ac: addiu $a1, $a1, -0x1d48
    func_0010a4d8();  // 10a4d8                                 // 0x006f36b0: jal 0x10a4d8
    a0 = sp;                                                    // 0x006f36b4: move $a0, $sp
    a1 = 0x75 << 16;                                            // 0x006f36b8: lui $a1, 0x75
    a0 = 2;                                                     // 0x006f36bc: addiu $a0, $zero, 2
    a1 = 0x0074e2c0;  // a1 + -0x1d40                           // 0x006f36c0: addiu $a1, $a1, -0x1d40
    func_006d3618();  // 6d3618                                 // 0x006f36c4: jal 0x6d3618
    a2 = sp;                                                    // 0x006f36c8: move $a2, $sp
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f36cc: lw $v0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f36d0: lw $a1, 0xb0($s1)
    v0 = v0 | 2;                                                // 0x006f36d4: ori $v0, $v0, 2
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f36d8: lw $a0, 0xdc($s1)
    func_006f81a8();  // 6f81a8                                 // 0x006f36dc: jal 0x6f81a8
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x006f36e0: sw $v0, 0x2c($s1)
    goto label_0x6f3a30;                                        // 0x006f36e4: b 0x6f3a30
    v0 = 0;                                                     // 0x006f36e8: move $v0, $zero
label_0x6f36ec:
    a0 = 0x14;                                                  // 0x006f36ec: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f36f0: addiu $a1, $zero, 0x95
    goto label_0x6f393c;                                        // 0x006f36f4: b 0x6f393c
    a2 = 0xf6;                                                  // 0x006f36f8: addiu $a2, $zero, 0xf6
label_0x6f36fc:
    if (v0 == 0) goto label_0x6f3714;                           // 0x006f36fc: beqz $v0, 0x6f3714
    v1 = 1;                                                     // 0x006f3700: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006f3704: move $v0, $zero
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f3708: sw $v1, 0x18($s1)
    goto label_0x6f3a30;                                        // 0x006f370c: b 0x6f3a30
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f3710: sw $zero, 4($s3)
label_0x6f3714:
    v0 = 0x14;                                                  // 0x006f3714: addiu $v0, $zero, 0x14
    if (a0 != v0) goto label_0x6f378c;                          // 0x006f3718: bne $a0, $v0, 0x6f378c
    v0 = 0x16;                                                  // 0x006f371c: addiu $v0, $zero, 0x16
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006f3720: lw $a0, 4($s3)
    v0 = 1;                                                     // 0x006f3724: addiu $v0, $zero, 1
    if (a0 != v0) { a0 = 0x14; goto label_0x6f374c; }           // 0x006f3728: bnel $a0, $v0, 0x6f374c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f372c: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f3730: lw $v0, 8($s3)
    if (v0 != 0) { a0 = 0x14; goto label_0x6f374c; }            // 0x006f3734: bnezl $v0, 0x6f374c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3738: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006f373c: lw $v0, 0xc($s3)
    v1 = *(uint8_t*)(v0);                                       // 0x006f3740: lbu $v1, 0($v0)
    if (v1 == a0) goto label_0x6f3768;                          // 0x006f3744: beq $v1, $a0, 0x6f3768
    a0 = 0x14;                                                  // 0x006f3748: addiu $a0, $zero, 0x14
label_0x6f374c:
    a1 = 0x95;                                                  // 0x006f374c: addiu $a1, $zero, 0x95
    a2 = 0x67;                                                  // 0x006f3750: addiu $a2, $zero, 0x67
label_0x6f3754:
    a3 = 0;                                                     // 0x006f3754: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f3758: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f375c: move $t0, $zero
    goto label_0x6f3a30;                                        // 0x006f3760: b 0x6f3a30
    v0 = -1;                                                    // 0x006f3764: addiu $v0, $zero, -1
label_0x6f3768:
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006f3768: sw $zero, 4($s3)
    a0 = s1;                                                    // 0x006f376c: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f3770: lw $v0, 0x54($s1)
    func_006f3a60();  // 6f3a60                                 // 0x006f3774: jal 0x6f3a60
    *(uint32_t*)((v0) + 0x100) = v1;                            // 0x006f3778: sw $v1, 0x100($v0)
    if (v0 == 0) goto label_0x6f3a30;                           // 0x006f377c: beqz $v0, 0x6f3a30
    v0 = -1;                                                    // 0x006f3780: addiu $v0, $zero, -1
    goto label_0x6f33a4;                                        // 0x006f3784: b 0x6f33a4
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f3788: lw $a1, 0x54($s1)
label_0x6f378c:
    if (a0 != v0) goto label_0x6f3850;                          // 0x006f378c: bne $a0, $v0, 0x6f3850
    v0 = (a3 < 0x14) ? 1 : 0;                                   // 0x006f3790: slti $v0, $a3, 0x14
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f3794: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6f3850;                           // 0x006f3798: bnez $v0, 0x6f3850
    v0 = (a3 < 0x14) ? 1 : 0;                                   // 0x006f379c: slti $v0, $a3, 0x14
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006f37a0: lw $v0, 0x30($s1)
    v1 = 3;                                                     // 0x006f37a4: addiu $v1, $zero, 3
    v0 = v0 & 0xfff;                                            // 0x006f37a8: andi $v0, $v0, 0xfff
    if (v0 != v1) { v0 = *(int32_t*)((s1) + 0x20); goto label_0x6f37fc; }  // 0x006f37ac: bnel $v0, $v1, 0x6f37fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f37b0: lw $v0, 0x20($s1)
    v1 = *(int64_t*)(a1);                                       // 0x006f37b4: ld $v1, 0($a1)
    v0 = v1 & 1;                                                // 0x006f37b8: andi $v0, $v1, 1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x20); goto label_0x6f37fc; }  // 0x006f37bc: bnezl $v0, 0x6f37fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f37c0: lw $v0, 0x20($s1)
    v0 = v1 & 0x10;                                             // 0x006f37c4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6f37e8;                           // 0x006f37c8: beqz $v0, 0x6f37e8
    v0 = 0x11d0;                                                // 0x006f37cc: addiu $v0, $zero, 0x11d0
    a0 = -0x11;                                                 // 0x006f37d0: addiu $a0, $zero, -0x11
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f37d4: sw $v0, 0x30($s1)
    v1 = *(int64_t*)(a1);                                       // 0x006f37d8: ld $v1, 0($a1)
    v1 = v1 & a0;                                               // 0x006f37dc: and $v1, $v1, $a0
    goto label_0x6f37f8;                                        // 0x006f37e0: b 0x6f37f8
    *(uint64_t*)(a1) = v1;                                      // 0x006f37e4: sd $v1, 0($a1)
label_0x6f37e8:
    v0 = 0x2000;                                                // 0x006f37e8: addiu $v0, $zero, 0x2000
    v1 = 1;                                                     // 0x006f37ec: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f37f0: sw $v0, 0x30($s1)
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x006f37f4: sw $v1, 0x28($s1)
label_0x6f37f8:
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f37f8: lw $v0, 0x20($s1)
label_0x6f37fc:
    /* call function at address in v0 */                        // 0x006f37fc: jalr $v0
    a0 = s1;                                                    // 0x006f3800: move $a0, $s1
    s0 = v0;                                                    // 0x006f3804: move $s0, $v0
    if (s0 < 0) goto label_0x6f3a34;                            // 0x006f3808: bltz $s0, 0x6f3a34
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f380c: ld $ra, 0xb0($sp)
    if (s0 != 0) goto label_0x6f3828;                           // 0x006f3810: bnez $s0, 0x6f3828
    v0 = 3;                                                     // 0x006f3814: addiu $v0, $zero, 3
    a0 = 0x14;                                                  // 0x006f3818: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f381c: addiu $a1, $zero, 0x95
    goto label_0x6f3754;                                        // 0x006f3820: b 0x6f3754
    a2 = 0xe5;                                                  // 0x006f3824: addiu $a2, $zero, 0xe5
label_0x6f3828:
    a0 = s1;                                                    // 0x006f3828: move $a0, $s1
    func_006ed2a0();  // 6ed2a0                                 // 0x006f382c: jal 0x6ed2a0
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f3830: sw $v0, 0x18($s1)
    s0 = v0;                                                    // 0x006f3834: move $s0, $v0
    func_006c29e0();  // 6c29e0                                 // 0x006f3838: jal 0x6c29e0
    a0 = s0;                                                    // 0x006f383c: move $a0, $s0
    func_006c29a8();  // 6c29a8                                 // 0x006f3840: jal 0x6c29a8
    a0 = s0;                                                    // 0x006f3844: move $a0, $s0
    goto label_0x6f3a30;                                        // 0x006f3848: b 0x6f3a30
    v0 = -1;                                                    // 0x006f384c: addiu $v0, $zero, -1
label_0x6f3850:
    if (v0 != 0) { v1 = *(int32_t*)(s1); goto label_0x6f3874; } // 0x006f3850: bnezl $v0, 0x6f3874
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3854: lw $v1, 0($s1)
    v0 = (a0 < 0x17) ? 1 : 0;                                   // 0x006f3858: slti $v0, $a0, 0x17
    if (v0 != 0) goto label_0x6f3880;                           // 0x006f385c: bnez $v0, 0x6f3880
    s0 = 0xa;                                                   // 0x006f3860: addiu $s0, $zero, 0xa
    v0 = 0x17;                                                  // 0x006f3864: addiu $v0, $zero, 0x17
    if (a0 == v0) { v0 = *(int32_t*)((a1) + 0x120); goto label_0x6f3890; }  // 0x006f3868: beql $a0, $v0, 0x6f3890
    /* (delay slot executed only when the branch above is taken) */  // 0x006f386c: lw $v0, 0x120($a1)
    v1 = *(int32_t*)(s1);                                       // 0x006f3870: lw $v1, 0($s1)
label_0x6f3874:
    v0 = 0x301;                                                 // 0x006f3874: addiu $v0, $zero, 0x301
    if (v1 == v0) goto label_0x6f33a4;                          // 0x006f3878: beq $v1, $v0, 0x6f33a4
    s0 = 0xa;                                                   // 0x006f387c: addiu $s0, $zero, 0xa
label_0x6f3880:
    a0 = 0x14;                                                  // 0x006f3880: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f3884: addiu $a1, $zero, 0x95
    goto label_0x6f393c;                                        // 0x006f3888: b 0x6f393c
    a2 = 0xf5;                                                  // 0x006f388c: addiu $a2, $zero, 0xf5
label_0x6f3890:
    if (v0 == 0) goto label_0x6f38f4;                           // 0x006f3890: beqz $v0, 0x6f38f4
    s0 = 0xa;                                                   // 0x006f3894: addiu $s0, $zero, 0xa
    v0 = *(int32_t*)((a1) + 0x118);                             // 0x006f3898: lw $v0, 0x118($a1)
    if (v0 == 0) goto label_0x6f38f8;                           // 0x006f389c: beqz $v0, 0x6f38f8
    a0 = 0x14;                                                  // 0x006f38a0: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006f38a4: lw $v1, 0x30($s1)
    v0 = v1 & 0x1000;                                           // 0x006f38a8: andi $v0, $v1, 0x1000
    if (v0 == 0) goto label_0x6f38cc;                           // 0x006f38ac: beqz $v0, 0x6f38cc
    a0 = v1;                                                    // 0x006f38b0: move $a0, $v1
    v0 = (v1 < 0x1110) ? 1 : 0;                                 // 0x006f38b4: slti $v0, $v1, 0x1110
    if (v0 != 0) goto label_0x6f38d0;                           // 0x006f38b8: bnez $v0, 0x6f38d0
    v0 = a0 & 0x2000;                                           // 0x006f38bc: andi $v0, $a0, 0x2000
    v0 = (v1 < 0x1121) ? 1 : 0;                                 // 0x006f38c0: slti $v0, $v1, 0x1121
    if (v0 != 0) { *(uint32_t*)((a1) + 0x120) = 0; goto label_0x6f3a2c; }  // 0x006f38c4: bnezl $v0, 0x6f3a2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f38c8: sw $zero, 0x120($a1)
label_0x6f38cc:
    v0 = a0 & 0x2000;                                           // 0x006f38cc: andi $v0, $a0, 0x2000
label_0x6f38d0:
    if (v0 == 0) goto label_0x6f38f0;                           // 0x006f38d0: beqz $v0, 0x6f38f0
    v0 = (v1 < 0x2121) ? 1 : 0;                                 // 0x006f38d4: slti $v0, $v1, 0x2121
    if (v0 == 0) goto label_0x6f38f0;                           // 0x006f38d8: beqz $v0, 0x6f38f0
    v0 = (v1 < 0x2110) ? 1 : 0;                                 // 0x006f38dc: slti $v0, $v1, 0x2110
    if (v0 != 0) goto label_0x6f38f4;                           // 0x006f38e0: bnez $v0, 0x6f38f4
    s0 = 0xa;                                                   // 0x006f38e4: addiu $s0, $zero, 0xa
    goto label_0x6f3a2c;                                        // 0x006f38e8: b 0x6f3a2c
    *(uint32_t*)((a1) + 0x120) = 0;                             // 0x006f38ec: sw $zero, 0x120($a1)
label_0x6f38f0:
    s0 = 0xa;                                                   // 0x006f38f0: addiu $s0, $zero, 0xa
label_0x6f38f4:
    a0 = 0x14;                                                  // 0x006f38f4: addiu $a0, $zero, 0x14
label_0x6f38f8:
    a1 = 0x95;                                                  // 0x006f38f8: addiu $a1, $zero, 0x95
    goto label_0x6f393c;                                        // 0x006f38fc: b 0x6f393c
    a2 = 0xf5;                                                  // 0x006f3900: addiu $a2, $zero, 0xf5
label_0x6f3904:
    func_006ee960();  // 6ee960                                 // 0x006f3904: jal 0x6ee960
    a0 = s1;                                                    // 0x006f3908: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006f390c: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6f3950;                           // 0x006f3910: beqz $v0, 0x6f3950
    v0 = 0x17;                                                  // 0x006f3914: addiu $v0, $zero, 0x17
    if (s6 != v0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6f3954; }  // 0x006f3918: bnel $s6, $v0, 0x6f3954
    /* (delay slot executed only when the branch above is taken) */  // 0x006f391c: lw $v0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x70);                              // 0x006f3920: lw $v0, 0x70($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6f3954; }  // 0x006f3924: bnezl $v0, 0x6f3954
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3928: lw $v0, 0x1c($s1)
    s0 = 0xa;                                                   // 0x006f392c: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f3930: addiu $a0, $zero, 0x14
    a1 = 0x95;                                                  // 0x006f3934: addiu $a1, $zero, 0x95
    a2 = 0x64;                                                  // 0x006f3938: addiu $a2, $zero, 0x64
label_0x6f393c:
    a3 = 0;                                                     // 0x006f393c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f3940: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f3944: move $t0, $zero
    goto label_0x6f3a20;                                        // 0x006f3948: b 0x6f3a20
    a0 = s1;                                                    // 0x006f394c: move $a0, $s1
label_0x6f3950:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f3950: lw $v0, 0x1c($s1)
label_0x6f3954:
    if (v0 != 0) goto label_0x6f39a0;                           // 0x006f3954: bnez $v0, 0x6f39a0
    /* nop */                                                   // 0x006f3958: nop 
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006f395c: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f3974; }  // 0x006f3960: beqzl $v0, 0x6f3974
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3964: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006f3968: move $s4, $v0
    goto label_0x6f3988;                                        // 0x006f396c: b 0x6f3988
    v0 = *(int32_t*)((s1) + 0xd0);                              // 0x006f3970: lw $v0, 0xd0($s1)
label_0x6f3974:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006f3974: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6f398c;                           // 0x006f3978: beqz $v1, 0x6f398c
    /* nop */                                                   // 0x006f397c: nop 
    v0 = *(int32_t*)((v0) + 0x8c);                              // 0x006f3980: lw $v0, 0x8c($v0)
    s4 = v1;                                                    // 0x006f3984: move $s4, $v1
label_0x6f3988:
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006f3988: sw $v0, 0x18($sp)
label_0x6f398c:
    if (s4 == 0) goto label_0x6f39a0;                           // 0x006f398c: beqz $s4, 0x6f39a0
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006f3990: lw $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006f3994: move $a0, $s1
    /* call function at address in s4 */                        // 0x006f3998: jalr $s4
    a1 = 4;                                                     // 0x006f399c: addiu $a1, $zero, 4
label_0x6f39a0:
    if (s5 > 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6f39b0; }  // 0x006f39a0: bgtzl $s5, 0x6f39b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f39a4: lw $v1, 4($s3)
    goto label_0x6f3a30;                                        // 0x006f39a8: b 0x6f3a30
    v0 = s5;                                                    // 0x006f39ac: move $v0, $s5
label_0x6f39b0:
    s0 = s5;                                                    // 0x006f39b0: move $s0, $s5
    a2 = *(int32_t*)((s3) + 0xc);                               // 0x006f39b4: lw $a2, 0xc($s3)
    a1 = *(int32_t*)((s3) + 8);                                 // 0x006f39b8: lw $a1, 8($s3)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006f39bc: sltu $v0, $v1, $s0
    if (v0 != 0) s0 = v1;                                       // 0x006f39c0: movn $s0, $v1, $v0
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006f39c4: lw $a0, 0x10($sp)
    a1 = a2 + a1;                                               // 0x006f39c8: addu $a1, $a2, $a1
    func_00107ab8();  // 107ab8                                 // 0x006f39cc: jal 0x107ab8
    a2 = s0;                                                    // 0x006f39d0: move $a2, $s0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006f39d4: lw $v1, 4($s3)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006f39d8: lw $v0, 8($s3)
    v1 = v1 - s0;                                               // 0x006f39dc: subu $v1, $v1, $s0
    v0 = v0 + s0;                                               // 0x006f39e0: addu $v0, $v0, $s0
    *(uint32_t*)((s3) + 4) = v1;                                // 0x006f39e4: sw $v1, 4($s3)
    if (v1 != 0) goto label_0x6f39fc;                           // 0x006f39e8: bnez $v1, 0x6f39fc
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006f39ec: sw $v0, 8($s3)
    v0 = 0xf0;                                                  // 0x006f39f0: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006f39f4: sw $v0, 0x38($s1)
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x006f39f8: sw $zero, 8($s3)
label_0x6f39fc:
    v0 = 0x16;                                                  // 0x006f39fc: addiu $v0, $zero, 0x16
    if (s6 != v0) goto label_0x6f3a30;                          // 0x006f3a00: bne $s6, $v0, 0x6f3a30
    v0 = s0;                                                    // 0x006f3a04: move $v0, $s0
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006f3a08: lw $a1, 0x10($sp)
    a0 = s1;                                                    // 0x006f3a0c: move $a0, $s1
    func_006eb7c8();  // 6eb7c8                                 // 0x006f3a10: jal 0x6eb7c8
    a2 = s0;                                                    // 0x006f3a14: move $a2, $s0
    goto label_0x6f3a30;                                        // 0x006f3a18: b 0x6f3a30
    v0 = s0;                                                    // 0x006f3a1c: move $v0, $s0
label_0x6f3a20:
    a2 = s0;                                                    // 0x006f3a20: move $a2, $s0
    func_006f3ba8();  // 6f3ba8                                 // 0x006f3a24: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006f3a28: addiu $a1, $zero, 2
label_0x6f3a2c:
    v0 = -1;                                                    // 0x006f3a2c: addiu $v0, $zero, -1
label_0x6f3a30:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f3a30: ld $ra, 0xb0($sp)
label_0x6f3a34:
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006f3a34: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006f3a38: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006f3a3c: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006f3a40: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006f3a44: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006f3a48: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006f3a4c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006f3a50: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006f3a54: ld $s0, 0x20($sp)
    return;                                                     // 0x006f3a58: jr $ra
    sp = sp + 0xc0;                                             // 0x006f3a5c: addiu $sp, $sp, 0xc0
}