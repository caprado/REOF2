void func_007d33c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d33c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d33c4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d33c8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d33cc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d33d0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d33d4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007d33d8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d33dc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d33e0: sq $s1, 0x10($sp)
    if (s5 == 0) goto label_0x7d35a8;                           // 0x007d33e4: beqz $s5, 0x7d35a8
    *(vec128_t*)(sp) = s0;                                      // 0x007d33e8: sq $s0, 0($sp)
    s2 = *(uint8_t*)((s4) + 1);                                 // 0x007d33ec: lbu $s2, 1($s4)
    a1 = s5 + -1;                                               // 0x007d33f0: addiu $a1, $s5, -1
    a0 = a1 << 1;                                               // 0x007d33f4: sll $a0, $a1, 1
    v1 = 0x7f << 16;                                            // 0x007d33f8: lui $v1, 0x7f
    a0 = a0 + a1;                                               // 0x007d33fc: addu $a0, $a0, $a1
    v1 = 0x007f2db0;  // v1 + 0x2db0                            // 0x007d3400: addiu $v1, $v1, 0x2db0
    a0 = a0 << 2;                                               // 0x007d3404: sll $a0, $a0, 2
    if (s2 == 0) goto label_0x7d35a8;                           // 0x007d3408: beqz $s2, 0x7d35a8
    s0 = v1 + a0;                                               // 0x007d340c: addu $s0, $v1, $a0
    v1 = s2 + 3;                                                // 0x007d3410: addiu $v1, $s2, 3
    if (v1 >= 0) goto label_0x7d3424;                           // 0x007d3414: bgez $v1, 0x7d3424
    v0 = v1 >> 2;                                               // 0x007d3418: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x007d341c: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x007d3420: sra $v0, $v0, 2
label_0x7d3424:
    v1 = *(int16_t*)(s0);                                       // 0x007d3424: lh $v1, 0($s0)
    s1 = v0 << 2;                                               // 0x007d3428: sll $s1, $v0, 2
    v0 = -1;                                                    // 0x007d342c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7d34bc;                          // 0x007d3430: beq $v1, $v0, 0x7d34bc
    /* nop */                                                   // 0x007d3434: nop 
    if (v1 == s5) goto label_0x7d34bc;                          // 0x007d3438: beq $v1, $s5, 0x7d34bc
    /* nop */                                                   // 0x007d343c: nop 
    a0 = s5;                                                    // 0x007d3440: move $a0, $s5
    a1 = s4;                                                    // 0x007d3444: move $a1, $s4
    func_007d2940();  // 7d2940                                 // 0x007d3448: jal 0x7d2940
    a3 = 4;                                                     // 0x007d344c: addiu $a3, $zero, 4
    func_001b7a70();  // 1b7a70                                 // 0x007d3450: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d3454: move $a0, $zero
    if (v0 == 0) goto label_0x7d34bc;                           // 0x007d3458: beqz $v0, 0x7d34bc
    /* nop */                                                   // 0x007d345c: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d3460: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d3464: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d34bc;                           // 0x007d3468: beqz $v0, 0x7d34bc
    /* nop */                                                   // 0x007d346c: nop 
    if (s5 >= 0) goto label_0x7d3484;                           // 0x007d3470: bgez $s5, 0x7d3484
    a0 = s5 & 3;                                                // 0x007d3474: andi $a0, $s5, 3
    if (a0 == 0) goto label_0x7d3488;                           // 0x007d3478: beqz $a0, 0x7d3488
    v1 = a0 << 1;                                               // 0x007d347c: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d3480: addiu $a0, $a0, -4
label_0x7d3484:
    v1 = a0 << 1;                                               // 0x007d3484: sll $v1, $a0, 1
label_0x7d3488:
    v0 = s5 >> 2;                                               // 0x007d3488: sra $v0, $s5, 2
    v1 = v1 + a0;                                               // 0x007d348c: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d3490: sll $v1, $v1, 1
    if (s5 >= 0) goto label_0x7d34a4;                           // 0x007d3494: bgez $s5, 0x7d34a4
    a0 = v1 + 0xd;                                              // 0x007d3498: addiu $a0, $v1, 0xd
    v0 = s5 + 3;                                                // 0x007d349c: addiu $v0, $s5, 3
    v0 = v0 >> 2;                                               // 0x007d34a0: sra $v0, $v0, 2
label_0x7d34a4:
    a3 = 0x7f << 16;                                            // 0x007d34a4: lui $a3, 0x7f
    a1 = v0 + 0xc;                                              // 0x007d34a8: addiu $a1, $v0, 0xc
    a2 = 0xffff << 16;                                          // 0x007d34ac: lui $a2, 0xffff
    a3 = 0x007f2608;  // a3 + 0x2608                            // 0x007d34b0: addiu $a3, $a3, 0x2608
    func_001b3190();  // 1b3190                                 // 0x007d34b4: jal 0x1b3190
    t0 = s5;                                                    // 0x007d34b8: move $t0, $s5
label_0x7d34bc:
    at = 0x80 << 16;                                            // 0x007d34bc: lui $at, 0x80
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d34c0: lh $v0, 2($s0)
    if (v0 == 0) goto label_0x7d34dc;                           // 0x007d34c4: beqz $v0, 0x7d34dc
    s3 = g_008054e8;  // Global at 0x008054e8                   // 0x007d34c8: lw $s3, 0x54e8($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007d34cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007d34d0: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x10;                                             // 0x007d34d4: addiu $v0, $v0, 0x10
    s3 = s3 + v0;                                               // 0x007d34d8: addu $s3, $s3, $v0
label_0x7d34dc:
    v0 = (s3 < 0x200) ? 1 : 0;                                  // 0x007d34dc: slti $v0, $s3, 0x200
    if (v0 != 0) goto label_0x7d352c;                           // 0x007d34e0: bnez $v0, 0x7d352c
    /* nop */                                                   // 0x007d34e4: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d34e8: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d34ec: move $a0, $zero
    if (v0 == 0) goto label_0x7d35a8;                           // 0x007d34f0: beqz $v0, 0x7d35a8
    /* nop */                                                   // 0x007d34f4: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d34f8: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d34fc: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d35a8;                           // 0x007d3500: beqz $v0, 0x7d35a8
    /* nop */                                                   // 0x007d3504: nop 
    a3 = 0x7f << 16;                                            // 0x007d3508: lui $a3, 0x7f
    t0 = s3;                                                    // 0x007d350c: move $t0, $s3
    a0 = 0xf;                                                   // 0x007d3510: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d3514: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d3518: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d351c: jal 0x1b3190
    a3 = 0x007f25f0;  // a3 + 0x25f0                            // 0x007d3520: addiu $a3, $a3, 0x25f0
    goto label_0x7d35ac;                                        // 0x007d3524: b 0x7d35ac
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d3528: ld $ra, 0x60($sp)
label_0x7d352c:
    *(uint16_t*)(s0) = s5;                                      // 0x007d352c: sh $s5, 0($s0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d3530: lh $v0, 2($s0)
    s3 = v0 + s1;                                               // 0x007d3534: addu $s3, $v0, $s1
    v0 = (s3 < 0x6c) ? 1 : 0;                                   // 0x007d3538: slti $v0, $s3, 0x6c
    if (v0 != 0) goto label_0x7d3588;                           // 0x007d353c: bnez $v0, 0x7d3588
    /* nop */                                                   // 0x007d3540: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d3544: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d3548: move $a0, $zero
    if (v0 == 0) goto label_0x7d35a8;                           // 0x007d354c: beqz $v0, 0x7d35a8
    /* nop */                                                   // 0x007d3550: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d3554: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d3558: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d35a8;                           // 0x007d355c: beqz $v0, 0x7d35a8
    /* nop */                                                   // 0x007d3560: nop 
    a3 = 0x7f << 16;                                            // 0x007d3564: lui $a3, 0x7f
    t0 = s3;                                                    // 0x007d3568: move $t0, $s3
    a0 = 0xf;                                                   // 0x007d356c: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d3570: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d3574: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d3578: jal 0x1b3190
    a3 = 0x007f2610;  // a3 + 0x2610                            // 0x007d357c: addiu $a3, $a3, 0x2610
    goto label_0x7d35a8;                                        // 0x007d3580: b 0x7d35a8
    /* nop */                                                   // 0x007d3584: nop 
label_0x7d3588:
    *(uint16_t*)((s0) + 2) = s3;                                // 0x007d3588: sh $s3, 2($s0)
    a1 = s4;                                                    // 0x007d358c: move $a1, $s4
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007d3590: lw $a0, 8($s0)
    func_00107ab8();  // 107ab8                                 // 0x007d3594: jal 0x107ab8
    a2 = s2;                                                    // 0x007d3598: move $a2, $s2
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007d359c: lw $v1, 8($s0)
    v1 = v1 + s1;                                               // 0x007d35a0: addu $v1, $v1, $s1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x007d35a4: sw $v1, 8($s0)
label_0x7d35a8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d35a8: ld $ra, 0x60($sp)
label_0x7d35ac:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d35ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d35b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d35b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d35b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d35bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d35c0: lq $s0, 0($sp)
    return;                                                     // 0x007d35c4: jr $ra
    sp = sp + 0x70;                                             // 0x007d35c8: addiu $sp, $sp, 0x70
}