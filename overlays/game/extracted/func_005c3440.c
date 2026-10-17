void func_005c3440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c3440: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c3444: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c3448: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c344c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3450: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3454: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3458: sq $s0, 0($sp)
    s4 = g_0024af2c;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c345c: lw $s4, -0x61c4($gp)
    if (s4 == 0) goto label_0x5c35b8;                           // 0x005c3460: beqz $s4, 0x5c35b8
    /* nop */                                                   // 0x005c3464: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c3468: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c346c: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c3470: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c3474: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c3490;                           // 0x005c3478: beqz $v1, 0x5c3490
    a2 = *(uint16_t*)((s4) + 2);                                // 0x005c347c: lhu $a2, 2($s4)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c3480: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3484: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c3488: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c348c: andi $a1, $v1, 0xffff
label_0x5c3490:
    a0 = a2 & 0xffff;                                           // 0x005c3490: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3494: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c35b4;                          // 0x005c3498: bne $a0, $v1, 0x5c35b4
    at = 0x31 << 16;                                            // 0x005c349c: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x005c34a0: lui $a0, 0x75
    s1 = g_00313828;  // Global at 0x00313828                   // 0x005c34a4: lw $s1, 0x3828($at)
    a0 = 0x00755c20;  // a0 + 0x5c20                            // 0x005c34a8: addiu $a0, $a0, 0x5c20
    a1 = 0;                                                     // 0x005c34ac: move $a1, $zero
    a2 = 0x14;                                                  // 0x005c34b0: addiu $a2, $zero, 0x14
    func_00107c70();  // 107c70                                 // 0x005c34b4: jal 0x107c70
    s0 = s1 + 4;                                                // 0x005c34b8: addiu $s0, $s1, 4
    v1 = *(int32_t*)(s0);                                       // 0x005c34bc: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x5c359c;                           // 0x005c34c0: beqz $v1, 0x5c359c
    at = 0x31 << 16;                                            // 0x005c34c4: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c34c8: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c34f4;                           // 0x005c34cc: beqz $v1, 0x5c34f4
    /* nop */                                                   // 0x005c34d0: nop 
    a0 = *(int32_t*)((s4) + 8);                                 // 0x005c34d4: lw $a0, 8($s4)
    if (a0 >= 0) goto label_0x5c34e8;                           // 0x005c34d8: bgez $a0, 0x5c34e8
    v1 = a0 >> 1;                                               // 0x005c34dc: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005c34e0: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005c34e4: sra $v1, $v1, 1
label_0x5c34e8:
    at = 0x75 << 16;                                            // 0x005c34e8: lui $at, 0x75
    goto label_0x5c3500;                                        // 0x005c34ec: b 0x5c3500
    g_00755c28 = v1;  // Global at 0x00755c28                   // 0x005c34f0: sh $v1, 0x5c28($at)
label_0x5c34f4:
    v1 = *(int32_t*)((s4) + 8);                                 // 0x005c34f4: lw $v1, 8($s4)
    at = 0x75 << 16;                                            // 0x005c34f8: lui $at, 0x75
    g_00755c28 = v1;  // Global at 0x00755c28                   // 0x005c34fc: sh $v1, 0x5c28($at)
label_0x5c3500:
    a0 = *(int16_t*)((s4) + 6);                                 // 0x005c3500: lh $a0, 6($s4)
    at = 0x75 << 16;                                            // 0x005c3504: lui $at, 0x75
    v1 = 0x00249830;  // gp-0x78c0                              // 0x005c3508: addiu $v1, $gp, -0x78c0
    s2 = 0;                                                     // 0x005c350c: move $s2, $zero
    g_00755c24 = a0;  // Global at 0x00755c24                   // 0x005c3510: sw $a0, 0x5c24($at)
    at = 0x75 << 16;                                            // 0x005c3514: lui $at, 0x75
    a0 = g_00755c24;  // Global at 0x00755c24                   // 0x005c3518: lw $a0, 0x5c24($at)
    a0 = a0 << 3;                                               // 0x005c351c: sll $a0, $a0, 3
    at = 0x75 << 16;                                            // 0x005c3520: lui $at, 0x75
    a1 = s0 + a0;                                               // 0x005c3524: addu $a1, $s0, $a0
    a0 = *(int32_t*)(a1);                                       // 0x005c3528: lw $a0, 0($a1)
    a0 = s1 + a0;                                               // 0x005c352c: addu $a0, $s1, $a0
    g_00755c30 = a0;  // Global at 0x00755c30                   // 0x005c3530: sw $a0, 0x5c30($at)
    s3 = *(int32_t*)((a1) + 4);                                 // 0x005c3534: lw $s3, 4($a1)
    a0 = s3 << 2;                                               // 0x005c3538: sll $a0, $s3, 2
    v1 = v1 + a0;                                               // 0x005c353c: addu $v1, $v1, $a0
    goto label_0x5c3590;                                        // 0x005c3540: b 0x5c3590
    s0 = v1 + -4;                                               // 0x005c3544: addiu $s0, $v1, -4
label_0x5c3548:
    t1 = s2 << 2;                                               // 0x005c3548: sll $t1, $s2, 2
    a3 = *(int16_t*)((at) + 0x5c28);                            // 0x005c354c: lh $a3, 0x5c28($at)
    v0 = t1 + s2;                                               // 0x005c3550: addu $v0, $t1, $s2
    a0 = v0 << 1;                                               // 0x005c3554: sll $a0, $v0, 1
    v1 = *(int32_t*)(s0);                                       // 0x005c3558: lw $v1, 0($s0)
    a1 = a0 + s2;                                               // 0x005c355c: addu $a1, $a0, $s2
    t0 = 0x18;                                                  // 0x005c3560: addiu $t0, $zero, 0x18
    a2 = a1 << 1;                                               // 0x005c3564: sll $a2, $a1, 1
    a0 = 0;                                                     // 0x005c3568: move $a0, $zero
    a1 = 0;                                                     // 0x005c356c: move $a1, $zero
    at = 0x75 << 16;                                            // 0x005c3570: lui $at, 0x75
    v0 = g_00755c30;  // Global at 0x00755c30                   // 0x005c3574: lw $v0, 0x5c30($at)
    a2 = v1 + a2;                                               // 0x005c3578: addu $a2, $v1, $a2
    v0 = v0 + t1;                                               // 0x005c357c: addu $v0, $v0, $t1
    v0 = *(int32_t*)(v0);                                       // 0x005c3580: lw $v0, 0($v0)
    func_001b42c0();  // 1b42c0                                 // 0x005c3584: jal 0x1b42c0
    t1 = s1 + v0;                                               // 0x005c3588: addu $t1, $s1, $v0
    s2 = s2 + 1;                                                // 0x005c358c: addiu $s2, $s2, 1
label_0x5c3590:
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x005c3590: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x5c3548;                           // 0x005c3594: bnez $v1, 0x5c3548
    at = 0x75 << 16;                                            // 0x005c3598: lui $at, 0x75
label_0x5c359c:
    s4 = s4 + 0x18;                                             // 0x005c359c: addiu $s4, $s4, 0x18
    v1 = 0 | 0xffff;                                            // 0x005c35a0: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s4) + 2);                                // 0x005c35a4: lhu $a0, 2($s4)
    if (a0 != v1) goto label_0x5c35b4;                          // 0x005c35a8: bne $a0, $v1, 0x5c35b4
    /* nop */                                                   // 0x005c35ac: nop 
    s4 = 0;                                                     // 0x005c35b0: move $s4, $zero
label_0x5c35b4:
    g_0024af2c = s4;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c35b4: sw $s4, -0x61c4($gp)
label_0x5c35b8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c35b8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c35bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c35c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c35c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c35c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c35cc: lq $s0, 0($sp)
    return;                                                     // 0x005c35d0: jr $ra
    sp = sp + 0x60;                                             // 0x005c35d4: addiu $sp, $sp, 0x60
}