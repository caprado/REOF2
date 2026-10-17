void func_005e3650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e3650: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e3654: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e3658: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e365c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005e3660: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5e3794;                           // 0x005e3664: beqz $s0, 0x5e3794
    s1 = a0;                                                    // 0x005e3668: move $s1, $a0
    a2 = 1;                                                     // 0x005e366c: addiu $a2, $zero, 1
    a1 = 0xff;                                                  // 0x005e3670: addiu $a1, $zero, 0xff
    *(uint8_t*)((s1) + 0xbbd) = a2;                             // 0x005e3674: sb $a2, 0xbbd($s1)
    v1 = 2;                                                     // 0x005e3678: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0xc9e) = a2;                             // 0x005e367c: sb $a2, 0xc9e($s1)
    *(uint8_t*)((s1) + 0x32) = a1;                              // 0x005e3680: sb $a1, 0x32($s1)
    a1 = *(int32_t*)((s1) + 0xcb0);                             // 0x005e3684: lw $a1, 0xcb0($s1)
    a1 = a1 | 0x301;                                            // 0x005e3688: ori $a1, $a1, 0x301
    *(uint32_t*)((s1) + 0xcb0) = a1;                            // 0x005e368c: sw $a1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x005e3690: lbu $a1, 9($s1)
    if (a1 == v1) goto label_0x5e372c;                          // 0x005e3694: beq $a1, $v1, 0x5e372c
    /* nop */                                                   // 0x005e3698: nop 
    if (a1 == a2) goto label_0x5e3700;                          // 0x005e369c: beq $a1, $a2, 0x5e3700
    /* nop */                                                   // 0x005e36a0: nop 
    if (a1 == 0) goto label_0x5e36b4;                           // 0x005e36a4: beqz $a1, 0x5e36b4
    /* nop */                                                   // 0x005e36a8: nop 
    goto label_0x5e3798;                                        // 0x005e36ac: b 0x5e3798
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e36b0: ld $ra, 0x20($sp)
label_0x5e36b4:
    v0 = a1 + 1;                                                // 0x005e36b4: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e36b8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005e36bc: sb $zero, 1($s1)
    func_00613780();  // 613780                                 // 0x005e36c0: jal 0x613780
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005e36c4: sh $zero, 0x540($s1)
    *(uint8_t*)((s1) + 0xc48) = 0;                              // 0x005e36c8: sb $zero, 0xc48($s1)
    v0 = 0x76 << 16;                                            // 0x005e36cc: lui $v0, 0x76
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e36d0: lbu $a2, 0xbb0($s1)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005e36d4: addiu $v0, $v0, 0x65a
    a0 = s1;                                                    // 0x005e36d8: move $a0, $s1
    a1 = 0x32;                                                  // 0x005e36dc: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005e36e0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005e36e4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005e36e8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e36ec: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005e36f0: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005e36f4: sb $zero, 0($v0)
    goto label_0x5e3794;                                        // 0x005e36f8: b 0x5e3794
    /* nop */                                                   // 0x005e36fc: nop 
label_0x5e3700:
    v1 = *(uint8_t*)((s1) + 0xc48);                             // 0x005e3700: lbu $v1, 0xc48($s1)
    if (v1 == 0) goto label_0x5e3794;                           // 0x005e3704: beqz $v1, 0x5e3794
    /* nop */                                                   // 0x005e3708: nop 
    v0 = a1 + 1;                                                // 0x005e370c: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3710: sb $v0, 9($s1)
    a1 = 8;                                                     // 0x005e3714: addiu $a1, $zero, 8
    v0 = *(int16_t*)((s1) + 0x542);                             // 0x005e3718: lh $v0, 0x542($s1)
    func_0057b350();  // 57b350                                 // 0x005e371c: jal 0x57b350
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x005e3720: sh $v0, 0x540($s1)
    goto label_0x5e3794;                                        // 0x005e3724: b 0x5e3794
    /* nop */                                                   // 0x005e3728: nop 
label_0x5e372c:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005e372c: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005e3730: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005e3734: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e3738: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e373c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5e3794;                           // 0x005e3740: bgez $v1, 0x5e3794
    a1 = 0xfa;                                                  // 0x005e3744: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005e3748: jal 0x612150
    /* nop */                                                   // 0x005e374c: nop 
    if (v0 == 0) goto label_0x5e3788;                           // 0x005e3750: beqz $v0, 0x5e3788
    a0 = s1;                                                    // 0x005e3754: move $a0, $s1
    if (s0 == 0) goto label_0x5e3784;                           // 0x005e3758: beqz $s0, 0x5e3784
    /* nop */                                                   // 0x005e375c: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005e3760: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x005e3764: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x5e3784;                           // 0x005e3768: bnez $v0, 0x5e3784
    a1 = 2;                                                     // 0x005e376c: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005e3770: move $a0, $s1
    func_005e3b10();  // 5e3b10                                 // 0x005e3774: jal 0x5e3b10
    a2 = a1;                                                    // 0x005e3778: move $a2, $a1
    goto label_0x5e3794;                                        // 0x005e377c: b 0x5e3794
    /* nop */                                                   // 0x005e3780: nop 
label_0x5e3784:
    a0 = s1;                                                    // 0x005e3784: move $a0, $s1
label_0x5e3788:
    a1 = 1;                                                     // 0x005e3788: addiu $a1, $zero, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e378c: jal 0x5e3b10
    a2 = 0;                                                     // 0x005e3790: move $a2, $zero
label_0x5e3794:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e3794: ld $ra, 0x20($sp)
label_0x5e3798:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e3798: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e379c: lq $s0, 0($sp)
    return;                                                     // 0x005e37a0: jr $ra
    sp = sp + 0x30;                                             // 0x005e37a4: addiu $sp, $sp, 0x30
}