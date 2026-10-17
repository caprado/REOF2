void func_007d35d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x007d35d0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d35d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d35d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d35dc: sq $s0, 0($sp)
    goto label_0x7d3718;                                        // 0x007d35e0: b 0x7d3718
    s0 = 0;                                                     // 0x007d35e4: move $s0, $zero
label_0x7d35e8:
    a0 = 0x7f << 16;                                            // 0x007d35e8: lui $a0, 0x7f
    a1 = v1 + s0;                                               // 0x007d35ec: addu $a1, $v1, $s0
    a0 = 0x007f2db0;  // a0 + 0x2db0                            // 0x007d35f0: addiu $a0, $a0, 0x2db0
    a1 = a1 << 2;                                               // 0x007d35f4: sll $a1, $a1, 2
    v1 = -1;                                                    // 0x007d35f8: addiu $v1, $zero, -1
    s1 = a0 + a1;                                               // 0x007d35fc: addu $s1, $a0, $a1
    a0 = *(int16_t*)(s1);                                       // 0x007d3600: lh $a0, 0($s1)
    if (a0 == v1) goto label_0x7d3714;                          // 0x007d3604: beq $a0, $v1, 0x7d3714
    /* nop */                                                   // 0x007d3608: nop 
    v1 = *(int16_t*)((s1) + 2);                                 // 0x007d360c: lh $v1, 2($s1)
    if (v1 == 0) goto label_0x7d3714;                           // 0x007d3610: beqz $v1, 0x7d3714
    at = 0x80 << 16;                                            // 0x007d3614: lui $at, 0x80
    v0 = g_008054c3;  // Global at 0x008054c3                   // 0x007d3618: lb $v0, 0x54c3($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007d361c: slti $at, $v0, 2
    if (at == 0) goto label_0x7d366c;                           // 0x007d3620: beqz $at, 0x7d366c
    a0 = 0;                                                     // 0x007d3624: move $a0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d3628: jal 0x1b7a70
    /* nop */                                                   // 0x007d362c: nop 
    if (v0 == 0) goto label_0x7d3728;                           // 0x007d3630: beqz $v0, 0x7d3728
    t0 = 0;                                                     // 0x007d3634: move $t0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d3638: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d363c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d3724;                           // 0x007d3640: beqz $v0, 0x7d3724
    at = 0x80 << 16;                                            // 0x007d3644: lui $at, 0x80
    a3 = 0x7f << 16;                                            // 0x007d3648: lui $a3, 0x7f
    t0 = g_008054c3;  // Global at 0x008054c3                   // 0x007d364c: lb $t0, 0x54c3($at)
    a0 = 0xf;                                                   // 0x007d3650: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d3654: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d3658: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d365c: jal 0x1b3190
    a3 = 0x007f25d0;  // a3 + 0x25d0                            // 0x007d3660: addiu $a3, $a3, 0x25d0
    goto label_0x7d3724;                                        // 0x007d3664: b 0x7d3724
    /* nop */                                                   // 0x007d3668: nop 
label_0x7d366c:
    *(uint8_t*)((sp) + 0x30) = 0;                               // 0x007d366c: sb $zero, 0x30($sp)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x007d3670: lbu $v0, 2($s1)
    v0 = v0 + 4;                                                // 0x007d3674: addiu $v0, $v0, 4
    *(uint8_t*)((sp) + 0x32) = s0;                              // 0x007d3678: sb $s0, 0x32($sp)
    *(uint8_t*)((sp) + 0x31) = v0;                              // 0x007d367c: sb $v0, 0x31($sp)
    *(uint8_t*)((sp) + 0x33) = 0;                               // 0x007d3680: sb $zero, 0x33($sp)
    a2 = *(int16_t*)((s1) + 2);                                 // 0x007d3684: lh $a2, 2($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x007d3688: lw $a1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x007d368c: jal 0x107ab8
    a0 = sp + 0x34;                                             // 0x007d3690: addiu $a0, $sp, 0x34
    a0 = *(int16_t*)(s1);                                       // 0x007d3694: lh $a0, 0($s1)
    a1 = sp + 0x30;                                             // 0x007d3698: addiu $a1, $sp, 0x30
    a2 = 0;                                                     // 0x007d369c: move $a2, $zero
    func_007d2940();  // 7d2940                                 // 0x007d36a0: jal 0x7d2940
    a3 = 4;                                                     // 0x007d36a4: addiu $a3, $zero, 4
    func_001b7a70();  // 1b7a70                                 // 0x007d36a8: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d36ac: move $a0, $zero
    if (v0 == 0) goto label_0x7d3714;                           // 0x007d36b0: beqz $v0, 0x7d3714
    a0 = 0x68;                                                  // 0x007d36b4: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d36b8: jal 0x1b7a70
    /* nop */                                                   // 0x007d36bc: nop 
    if (v0 == 0) goto label_0x7d3714;                           // 0x007d36c0: beqz $v0, 0x7d3714
    /* nop */                                                   // 0x007d36c4: nop 
    t0 = *(int16_t*)(s1);                                       // 0x007d36c8: lh $t0, 0($s1)
    if (t0 >= 0) goto label_0x7d36e0;                           // 0x007d36cc: bgez $t0, 0x7d36e0
    a0 = t0 & 3;                                                // 0x007d36d0: andi $a0, $t0, 3
    if (a0 == 0) goto label_0x7d36e4;                           // 0x007d36d4: beqz $a0, 0x7d36e4
    v1 = a0 << 1;                                               // 0x007d36d8: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d36dc: addiu $a0, $a0, -4
label_0x7d36e0:
    v1 = a0 << 1;                                               // 0x007d36e0: sll $v1, $a0, 1
label_0x7d36e4:
    v0 = t0 >> 2;                                               // 0x007d36e4: sra $v0, $t0, 2
    v1 = v1 + a0;                                               // 0x007d36e8: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d36ec: sll $v1, $v1, 1
    if (t0 >= 0) goto label_0x7d3700;                           // 0x007d36f0: bgez $t0, 0x7d3700
    a0 = v1 + 0xd;                                              // 0x007d36f4: addiu $a0, $v1, 0xd
    v0 = t0 + 3;                                                // 0x007d36f8: addiu $v0, $t0, 3
    v0 = v0 >> 2;                                               // 0x007d36fc: sra $v0, $v0, 2
label_0x7d3700:
    a3 = 0x7f << 16;                                            // 0x007d3700: lui $a3, 0x7f
    a1 = v0 + 0xc;                                              // 0x007d3704: addiu $a1, $v0, 0xc
    a2 = 0xffff << 16;                                          // 0x007d3708: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d370c: jal 0x1b3190
    a3 = 0x007f2608;  // a3 + 0x2608                            // 0x007d3710: addiu $a3, $a3, 0x2608
label_0x7d3714:
    s0 = s0 + 1;                                                // 0x007d3714: addiu $s0, $s0, 1
label_0x7d3718:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x007d3718: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x7d35e8;                           // 0x007d371c: bnez $v1, 0x7d35e8
    v1 = s0 << 1;                                               // 0x007d3720: sll $v1, $s0, 1
label_0x7d3724:
    t0 = 0;                                                     // 0x007d3724: move $t0, $zero
label_0x7d3728:
    a2 = 0x7f << 16;                                            // 0x007d3728: lui $a2, 0x7f
    a0 = -1;                                                    // 0x007d372c: addiu $a0, $zero, -1
    a2 = 0x007f2db0;  // a2 + 0x2db0                            // 0x007d3730: addiu $a2, $a2, 0x2db0
label_0x7d3734:
    v1 = t0 << 1;                                               // 0x007d3734: sll $v1, $t0, 1
    v1 = v1 + t0;                                               // 0x007d3738: addu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x007d373c: sll $v1, $v1, 2
    t0 = t0 + 1;                                                // 0x007d3740: addiu $t0, $t0, 1
    a3 = a2 + v1;                                               // 0x007d3744: addu $a3, $a2, $v1
    a1 = *(int32_t*)((a3) + 4);                                 // 0x007d3748: lw $a1, 4($a3)
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x007d374c: slti $v1, $t0, 4
    *(uint32_t*)((a3) + 8) = a1;                                // 0x007d3750: sw $a1, 8($a3)
    *(uint16_t*)((a3) + 2) = 0;                                 // 0x007d3754: sh $zero, 2($a3)
    if (v1 != 0) goto label_0x7d3734;                           // 0x007d3758: bnez $v1, 0x7d3734
    *(uint16_t*)(a3) = a0;                                      // 0x007d375c: sh $a0, 0($a3)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d3760: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d3764: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d3768: lq $s0, 0($sp)
    return;                                                     // 0x007d376c: jr $ra
    sp = sp + 0xa0;                                             // 0x007d3770: addiu $sp, $sp, 0xa0
}