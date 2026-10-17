void func_006f3600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3600: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f3604: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3608: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f360c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3610: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f36d4;                          // 0x006f3614: beq $a1, $v1, 0x6f36d4
    s0 = a0;                                                    // 0x006f3618: move $s0, $a0
    v1 = 1;                                                     // 0x006f361c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f365c;                          // 0x006f3620: beq $a1, $v1, 0x6f365c
    /* nop */                                                   // 0x006f3624: nop 
    if (a1 == 0) goto label_0x6f3638;                           // 0x006f3628: beqz $a1, 0x6f3638
    /* nop */                                                   // 0x006f362c: nop 
    goto label_0x6f3748;                                        // 0x006f3630: b 0x6f3748
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3634: ld $ra, 0x10($sp)
label_0x6f3638:
    v0 = a1 + 1;                                                // 0x006f3638: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f363c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006f3640: addiu $a1, $zero, 4
    func_006f7500();  // 6f7500                                 // 0x006f3644: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3648: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f364c: jal 0x55efb0
    a0 = s0;                                                    // 0x006f3650: move $a0, $s0
    goto label_0x6f3744;                                        // 0x006f3654: b 0x6f3744
    /* nop */                                                   // 0x006f3658: nop 
label_0x6f365c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f365c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3678;                           // 0x006f3660: beqz $v0, 0x6f3678
    v0 = 0x3f80 << 16;                                          // 0x006f3664: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f3668: jal 0x6f6e50
    /* nop */                                                   // 0x006f366c: nop 
    goto label_0x6f3744;                                        // 0x006f3670: b 0x6f3744
    /* nop */                                                   // 0x006f3674: nop 
label_0x6f3678:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3678: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f367c: jal 0x55eb00
    /* nop */                                                   // 0x006f3680: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f3684: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f3688: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006f368c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f36a8;                          // 0x006f3690: bne $v1, $v0, 0x6f36a8
    a0 = s0;                                                    // 0x006f3694: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f3698: jal 0x6f6ce0
    a0 = s0;                                                    // 0x006f369c: move $a0, $s0
    goto label_0x6f3744;                                        // 0x006f36a0: b 0x6f3744
    /* nop */                                                   // 0x006f36a4: nop 
label_0x6f36a8:
    func_00612150();  // 612150                                 // 0x006f36a8: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f36ac: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f3744;                           // 0x006f36b0: beqz $v0, 0x6f3744
    /* nop */                                                   // 0x006f36b4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f36b8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f36bc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f36c0: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f36c4: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f36c8: lbu $a0, 0xca2($s0)
    goto label_0x6f3744;                                        // 0x006f36cc: b 0x6f3744
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f36d0: sh $v0, 0xc($s0)
label_0x6f36d4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f36d4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f36f0;                           // 0x006f36d8: beqz $v0, 0x6f36f0
    /* nop */                                                   // 0x006f36dc: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f36e0: jal 0x6f6e50
    /* nop */                                                   // 0x006f36e4: nop 
    goto label_0x6f3738;                                        // 0x006f36e8: b 0x6f3738
    v0 = 0x3f80 << 16;                                          // 0x006f36ec: lui $v0, 0x3f80
label_0x6f36f0:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f36f0: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f36f4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f36f8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f36fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f3700: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f3734;                           // 0x006f3704: bgez $v0, 0x6f3734
    a1 = 0xfa;                                                  // 0x006f3708: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f370c: jal 0x612150
    /* nop */                                                   // 0x006f3710: nop 
    if (v0 == 0) goto label_0x6f372c;                           // 0x006f3714: beqz $v0, 0x6f372c
    a0 = s0;                                                    // 0x006f3718: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f371c: jal 0x6f6e50
    /* nop */                                                   // 0x006f3720: nop 
    goto label_0x6f3734;                                        // 0x006f3724: b 0x6f3734
    /* nop */                                                   // 0x006f3728: nop 
label_0x6f372c:
    v0 = 1;                                                     // 0x006f372c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3730: sb $v0, 0xa($s0)
label_0x6f3734:
    v0 = 0x3f80 << 16;                                          // 0x006f3734: lui $v0, 0x3f80
label_0x6f3738:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3738: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f373c: jal 0x55eb00
    a0 = s0;                                                    // 0x006f3740: move $a0, $s0
label_0x6f3744:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3744: ld $ra, 0x10($sp)
label_0x6f3748:
    s0 = *(vec128_t*)(sp);                                      // 0x006f3748: lq $s0, 0($sp)
    return;                                                     // 0x006f374c: jr $ra
    sp = sp + 0x20;                                             // 0x006f3750: addiu $sp, $sp, 0x20
}