void func_006a3500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x006a3500: andi $a1, $a1, 0xff
    a0 = 0x76 << 16;                                            // 0x006a3504: lui $a0, 0x76
    v1 = a1 << 3;                                               // 0x006a3508: sll $v1, $a1, 3
    a0 = 0x007667a0;  // a0 + 0x67a0                            // 0x006a350c: addiu $a0, $a0, 0x67a0
    v1 = v1 - a1;                                               // 0x006a3510: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a3514: sll $v1, $v1, 2
    a0 = a0 + v1;                                               // 0x006a3518: addu $a0, $a0, $v1
    a1 = *(uint8_t*)(a0);                                       // 0x006a351c: lbu $a1, 0($a0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006a3520: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6a3748;                           // 0x006a3524: beqz $at, 0x6a3748
    a2 = 0x75 << 16;                                            // 0x006a3528: lui $a2, 0x75
    a1 = a1 << 2;                                               // 0x006a352c: sll $a1, $a1, 2
    a2 = 0x00753ce0;  // a2 + 0x3ce0                            // 0x006a3530: addiu $a2, $a2, 0x3ce0
    a1 = a1 + a2;                                               // 0x006a3534: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x006a3538: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x006a353c: jr $a1
    /* nop */                                                   // 0x006a3540: nop 
    a1 = 0x76 << 16;                                            // 0x006a3544: lui $a1, 0x76
    a1 = 0x007667a1;  // a1 + 0x67a1                            // 0x006a3548: addiu $a1, $a1, 0x67a1
    a2 = a1 + v1;                                               // 0x006a354c: addu $a2, $a1, $v1
    a1 = *(int8_t*)(a2);                                        // 0x006a3550: lb $a1, 0($a2)
    a1 = a1 + -1;                                               // 0x006a3554: addiu $a1, $a1, -1
    *(uint8_t*)(a2) = a1;                                       // 0x006a3558: sb $a1, 0($a2)
    a1 = (int64_t)a1 << 0x38;                                   // 0x006a355c: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006a3560: dsra32 $a1, $a1, 0x18
    if (a1 > 0) goto label_0x6a3748;                            // 0x006a3564: bgtz $a1, 0x6a3748
    a1 = 1;                                                     // 0x006a3568: addiu $a1, $zero, 1
    *(uint8_t*)(a0) = a1;                                       // 0x006a356c: sb $a1, 0($a0)
    a2 = 0x76 << 16;                                            // 0x006a3570: lui $a2, 0x76
    a1 = 0x76 << 16;                                            // 0x006a3574: lui $a1, 0x76
    a2 = 0x007667a6;  // a2 + 0x67a6                            // 0x006a3578: addiu $a2, $a2, 0x67a6
    a1 = 0x007667ae;  // a1 + 0x67ae                            // 0x006a357c: addiu $a1, $a1, 0x67ae
    a3 = a2 + v1;                                               // 0x006a3580: addu $a3, $a2, $v1
    a1 = a1 + v1;                                               // 0x006a3584: addu $a1, $a1, $v1
    a1 = *(int16_t*)(a1);                                       // 0x006a3588: lh $a1, 0($a1)
    a2 = *(int16_t*)(a3);                                       // 0x006a358c: lh $a2, 0($a3)
    a1 = a2 + a1;                                               // 0x006a3590: addu $a1, $a2, $a1
    *(uint16_t*)(a3) = a1;                                      // 0x006a3594: sh $a1, 0($a3)
    a1 = *(int16_t*)(a3);                                       // 0x006a3598: lh $a1, 0($a3)
    at = (a1 < 0x71d) ? 1 : 0;                                  // 0x006a359c: slti $at, $a1, 0x71d
    if (at != 0) goto label_0x6a3748;                           // 0x006a35a0: bnez $at, 0x6a3748
    /* nop */                                                   // 0x006a35a4: nop 
    a2 = *(uint8_t*)(a0);                                       // 0x006a35a8: lbu $a2, 0($a0)
    a1 = 0x76 << 16;                                            // 0x006a35ac: lui $a1, 0x76
    a1 = 0x007667b6;  // a1 + 0x67b6                            // 0x006a35b0: addiu $a1, $a1, 0x67b6
    a3 = a1 + v1;                                               // 0x006a35b4: addu $a3, $a1, $v1
    v1 = -0x14;                                                 // 0x006a35b8: addiu $v1, $zero, -0x14
    a1 = a2 + 1;                                                // 0x006a35bc: addiu $a1, $a2, 1
    *(uint8_t*)(a0) = a1;                                       // 0x006a35c0: sb $a1, 0($a0)
    *(uint16_t*)(a3) = v1;                                      // 0x006a35c4: sh $v1, 0($a3)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a35c8: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)(a3);                                       // 0x006a35cc: lh $v1, 0($a3)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006a35d0: mult $v1, $v1, $a0
    goto label_0x6a3748;                                        // 0x006a35d4: b 0x6a3748
    *(uint16_t*)(a3) = v1;                                      // 0x006a35d8: sh $v1, 0($a3)
    a1 = 0x76 << 16;                                            // 0x006a35dc: lui $a1, 0x76
    a2 = 0x76 << 16;                                            // 0x006a35e0: lui $a2, 0x76
    a1 = 0x007667a6;  // a1 + 0x67a6                            // 0x006a35e4: addiu $a1, $a1, 0x67a6
    a2 = 0x007667ae;  // a2 + 0x67ae                            // 0x006a35e8: addiu $a2, $a2, 0x67ae
    t0 = a1 + v1;                                               // 0x006a35ec: addu $t0, $a1, $v1
    t1 = a2 + v1;                                               // 0x006a35f0: addu $t1, $a2, $v1
    a1 = 0x76 << 16;                                            // 0x006a35f4: lui $a1, 0x76
    a3 = *(int16_t*)(t0);                                       // 0x006a35f8: lh $a3, 0($t0)
    a1 = 0x007667b6;  // a1 + 0x67b6                            // 0x006a35fc: addiu $a1, $a1, 0x67b6
    a2 = a1 + v1;                                               // 0x006a3600: addu $a2, $a1, $v1
    v1 = *(int16_t*)(t1);                                       // 0x006a3604: lh $v1, 0($t1)
    v1 = a3 + v1;                                               // 0x006a3608: addu $v1, $a3, $v1
    *(uint16_t*)(t0) = v1;                                      // 0x006a360c: sh $v1, 0($t0)
    a1 = *(int16_t*)(t1);                                       // 0x006a3610: lh $a1, 0($t1)
    v1 = *(int16_t*)(a2);                                       // 0x006a3614: lh $v1, 0($a2)
    v1 = a1 + v1;                                               // 0x006a3618: addu $v1, $a1, $v1
    *(uint16_t*)(t1) = v1;                                      // 0x006a361c: sh $v1, 0($t1)
    v1 = *(int16_t*)(t0);                                       // 0x006a3620: lh $v1, 0($t0)
    at = (v1 < 0x18e3) ? 1 : 0;                                 // 0x006a3624: slti $at, $v1, 0x18e3
    if (at != 0) goto label_0x6a3748;                           // 0x006a3628: bnez $at, 0x6a3748
    /* nop */                                                   // 0x006a362c: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x006a3630: lbu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x006a3634: addiu $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006a3638: sb $v1, 0($a0)
    v1 = *(int16_t*)(t1);                                       // 0x006a363c: lh $v1, 0($t1)
    v1 = -v1;                                                   // 0x006a3640: negu $v1, $v1
    *(uint16_t*)(t1) = v1;                                      // 0x006a3644: sh $v1, 0($t1)
    v1 = *(int16_t*)(a2);                                       // 0x006a3648: lh $v1, 0($a2)
    v1 = -v1;                                                   // 0x006a364c: negu $v1, $v1
    *(uint16_t*)(a2) = v1;                                      // 0x006a3650: sh $v1, 0($a2)
    goto label_0x6a3748;                                        // 0x006a3654: b 0x6a3748
    *(uint16_t*)(a2) = 0;                                       // 0x006a3658: sh $zero, 0($a2)
    a1 = 0x76 << 16;                                            // 0x006a365c: lui $a1, 0x76
    a2 = 0x76 << 16;                                            // 0x006a3660: lui $a2, 0x76
    a1 = 0x007667a6;  // a1 + 0x67a6                            // 0x006a3664: addiu $a1, $a1, 0x67a6
    a2 = 0x007667ae;  // a2 + 0x67ae                            // 0x006a3668: addiu $a2, $a2, 0x67ae
    a3 = a1 + v1;                                               // 0x006a366c: addu $a3, $a1, $v1
    t0 = a2 + v1;                                               // 0x006a3670: addu $t0, $a2, $v1
    a1 = 0x76 << 16;                                            // 0x006a3674: lui $a1, 0x76
    a2 = *(int16_t*)(a3);                                       // 0x006a3678: lh $a2, 0($a3)
    a1 = 0x007667b6;  // a1 + 0x67b6                            // 0x006a367c: addiu $a1, $a1, 0x67b6
    v1 = a1 + v1;                                               // 0x006a3680: addu $v1, $a1, $v1
    a1 = *(int16_t*)(t0);                                       // 0x006a3684: lh $a1, 0($t0)
    a1 = a2 + a1;                                               // 0x006a3688: addu $a1, $a2, $a1
    *(uint16_t*)(a3) = a1;                                      // 0x006a368c: sh $a1, 0($a3)
    v1 = *(int16_t*)(v1);                                       // 0x006a3690: lh $v1, 0($v1)
    a1 = *(int16_t*)(t0);                                       // 0x006a3694: lh $a1, 0($t0)
    v1 = a1 + v1;                                               // 0x006a3698: addu $v1, $a1, $v1
    *(uint16_t*)(t0) = v1;                                      // 0x006a369c: sh $v1, 0($t0)
    v1 = *(int16_t*)(a3);                                       // 0x006a36a0: lh $v1, 0($a3)
    at = (v1 < 0x9f4) ? 1 : 0;                                  // 0x006a36a4: slti $at, $v1, 0x9f4
    if (at == 0) goto label_0x6a3748;                           // 0x006a36a8: beqz $at, 0x6a3748
    /* nop */                                                   // 0x006a36ac: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x006a36b0: lbu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x006a36b4: addiu $v1, $v1, 1
    goto label_0x6a3748;                                        // 0x006a36b8: b 0x6a3748
    *(uint8_t*)(a0) = v1;                                       // 0x006a36bc: sb $v1, 0($a0)
    a2 = 0x76 << 16;                                            // 0x006a36c0: lui $a2, 0x76
    a1 = 0x76 << 16;                                            // 0x006a36c4: lui $a1, 0x76
    a2 = 0x007667a6;  // a2 + 0x67a6                            // 0x006a36c8: addiu $a2, $a2, 0x67a6
    a1 = 0x007667ae;  // a1 + 0x67ae                            // 0x006a36cc: addiu $a1, $a1, 0x67ae
    a3 = a2 + v1;                                               // 0x006a36d0: addu $a3, $a2, $v1
    a2 = a1 + v1;                                               // 0x006a36d4: addu $a2, $a1, $v1
    a1 = *(int16_t*)(a3);                                       // 0x006a36d8: lh $a1, 0($a3)
    v1 = *(int16_t*)(a2);                                       // 0x006a36dc: lh $v1, 0($a2)
    v1 = a1 + v1;                                               // 0x006a36e0: addu $v1, $a1, $v1
    *(uint16_t*)(a3) = v1;                                      // 0x006a36e4: sh $v1, 0($a3)
    v1 = *(int16_t*)(a3);                                       // 0x006a36e8: lh $v1, 0($a3)
    at = (v1 < 0x666) ? 1 : 0;                                  // 0x006a36ec: slti $at, $v1, 0x666
    if (at == 0) goto label_0x6a3748;                           // 0x006a36f0: beqz $at, 0x6a3748
    a1 = 1;                                                     // 0x006a36f4: addiu $a1, $zero, 1
    v1 = 0x18a;                                                 // 0x006a36f8: addiu $v1, $zero, 0x18a
    *(uint8_t*)(a0) = a1;                                       // 0x006a36fc: sb $a1, 0($a0)
    *(uint16_t*)(a2) = v1;                                      // 0x006a3700: sh $v1, 0($a2)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a3704: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)(a2);                                       // 0x006a3708: lh $v1, 0($a2)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006a370c: mult $v1, $v1, $a0
    goto label_0x6a3748;                                        // 0x006a3710: b 0x6a3748
    *(uint16_t*)(a2) = v1;                                      // 0x006a3714: sh $v1, 0($a2)
    a1 = 0x76 << 16;                                            // 0x006a3718: lui $a1, 0x76
    a1 = 0x007667a1;  // a1 + 0x67a1                            // 0x006a371c: addiu $a1, $a1, 0x67a1
    a1 = a1 + v1;                                               // 0x006a3720: addu $a1, $a1, $v1
    v1 = *(int8_t*)(a1);                                        // 0x006a3724: lb $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x006a3728: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x006a372c: sb $v1, 0($a1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x006a3730: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a3734: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x6a3748;                            // 0x006a3738: bgtz $v1, 0x6a3748
    /* nop */                                                   // 0x006a373c: nop 
    v1 = 1;                                                     // 0x006a3740: addiu $v1, $zero, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006a3744: sb $v1, 0($a0)
label_0x6a3748:
    return;                                                     // 0x006a3748: jr $ra
}