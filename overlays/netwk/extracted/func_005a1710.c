void func_005a1710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1710: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x34);                               // 0x005a1714: lb $v0, 0x34($v1)
    if (v0 != 0) goto label_0x5a1774;                           // 0x005a1718: bnez $v0, 0x5a1774
    v0 = 0;                                                     // 0x005a171c: move $v0, $zero
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1720: lbu $v0, 0x33($v1)
    if (v0 == 0) goto label_0x5a1734;                           // 0x005a1724: beqz $v0, 0x5a1734
    v0 = 0;                                                     // 0x005a1728: move $v0, $zero
    goto label_0x5a1774;                                        // 0x005a172c: b 0x5a1774
    /* nop */                                                   // 0x005a1730: nop 
label_0x5a1734:
    a0 = *(uint8_t*)((v1) + 0x23);                              // 0x005a1734: lbu $a0, 0x23($v1)
    v0 = 4;                                                     // 0x005a1738: addiu $v0, $zero, 4
    if (a0 != v0) goto label_0x5a1760;                          // 0x005a173c: bne $a0, $v0, 0x5a1760
    v0 = 5;                                                     // 0x005a1740: addiu $v0, $zero, 5
    v0 = *(uint8_t*)((v1) + 0x39);                              // 0x005a1744: lbu $v0, 0x39($v1)
    v0 = v0 & 0xf;                                              // 0x005a1748: andi $v0, $v0, 0xf
    if (v0 != 0) goto label_0x5a175c;                           // 0x005a174c: bnez $v0, 0x5a175c
    v0 = 1;                                                     // 0x005a1750: addiu $v0, $zero, 1
    goto label_0x5a1774;                                        // 0x005a1754: b 0x5a1774
    /* nop */                                                   // 0x005a1758: nop 
label_0x5a175c:
    v0 = 5;                                                     // 0x005a175c: addiu $v0, $zero, 5
label_0x5a1760:
    if (a0 != v0) goto label_0x5a1770;                          // 0x005a1760: bne $a0, $v0, 0x5a1770
    v0 = 1;                                                     // 0x005a1764: addiu $v0, $zero, 1
    goto label_0x5a1774;                                        // 0x005a1768: b 0x5a1774
    /* nop */                                                   // 0x005a176c: nop 
label_0x5a1770:
    v0 = 0;                                                     // 0x005a1770: move $v0, $zero
label_0x5a1774:
    return;                                                     // 0x005a1774: jr $ra
}