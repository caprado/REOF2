void func_005b36f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005b36f0: lb $a1, 4($a0)
    v1 = 1;                                                     // 0x005b36f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b3714;                          // 0x005b36f8: beq $a1, $v1, 0x5b3714
    /* nop */                                                   // 0x005b36fc: nop 
    if (a1 == 0) goto label_0x5b3710;                           // 0x005b3700: beqz $a1, 0x5b3710
    v1 = a1 + 1;                                                // 0x005b3704: addiu $v1, $a1, 1
    goto label_0x5b37b4;                                        // 0x005b3708: b 0x5b37b4
    /* nop */                                                   // 0x005b370c: nop 
label_0x5b3710:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b3710: sb $v1, 4($a0)
label_0x5b3714:
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005b3714: lbu $a1, 2($a0)
    a2 = 0x3a8;                                                 // 0x005b3718: addiu $a2, $zero, 0x3a8
    v1 = 0x63 << 16;                                            // 0x005b371c: lui $v1, 0x63
    v1 = 0x00630c5c;  // v1 + 0xc5c                             // 0x005b3720: addiu $v1, $v1, 0xc5c
    a1 = lo = (uint64_t)a1 * a2; hi = high32;                   // 0x005b3724: mult $a1, $a1, $a2
    v1 = v1 + a1;                                               // 0x005b3728: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x005b372c: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5b3740;                           // 0x005b3730: bnez $v1, 0x5b3740
    a1 = 1;                                                     // 0x005b3734: addiu $a1, $zero, 1
    goto label_0x5b377c;                                        // 0x005b3738: b 0x5b377c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b373c: sb $zero, 1($a0)
label_0x5b3740:
    v1 = 0x63 << 16;                                            // 0x005b3740: lui $v1, 0x63
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005b3744: sb $a1, 1($a0)
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005b3748: addiu $v1, $v1, -0x2210
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005b374c: lbu $a1, 2($a0)
    a1 = lo = (uint64_t)a1 * a2; hi = high32;                   // 0x005b3750: mult $a1, $a1, $a2
    v1 = v1 + a1;                                               // 0x005b3754: addu $v1, $v1, $a1
    a1 = v1 + 0x2e88;                                           // 0x005b3758: addiu $a1, $v1, 0x2e88
    v1 = *(int16_t*)((v1) + 0x2f52);                            // 0x005b375c: lh $v1, 0x2f52($v1)
    if (v1 != 0) goto label_0x5b3778;                           // 0x005b3760: bnez $v1, 0x5b3778
    v1 = 0xd6;                                                  // 0x005b3764: addiu $v1, $zero, 0xd6
    v1 = *(int16_t*)((a1) + 0xc8);                              // 0x005b3768: lh $v1, 0xc8($a1)
    v1 = v1 + 0xce;                                             // 0x005b376c: addiu $v1, $v1, 0xce
    goto label_0x5b377c;                                        // 0x005b3770: b 0x5b377c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b3774: sh $v1, 0x22($a0)
label_0x5b3778:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b3778: sh $v1, 0x22($a0)
label_0x5b377c:
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x005b377c: lbu $a2, 2($a0)
    a1 = 0x5f << 16;                                            // 0x005b3780: lui $a1, 0x5f
    v1 = 0x5f << 16;                                            // 0x005b3784: lui $v1, 0x5f
    a1 = 0x005e8960;  // a1 + -0x76a0                           // 0x005b3788: addiu $a1, $a1, -0x76a0
    v1 = 0x005e8962;  // v1 + -0x769e                           // 0x005b378c: addiu $v1, $v1, -0x769e
    a2 = a2 << 2;                                               // 0x005b3790: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005b3794: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005b3798: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005b379c: sh $a1, 0x26($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005b37a0: lbu $a1, 2($a0)
    a1 = a1 << 2;                                               // 0x005b37a4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005b37a8: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005b37ac: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b37b0: sh $v1, 0x28($a0)
label_0x5b37b4:
    return;                                                     // 0x005b37b4: jr $ra
}