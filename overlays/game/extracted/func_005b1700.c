void func_005b1700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b1700: addiu $sp, $sp, -0x20
    v1 = 0x74;                                                  // 0x005b1704: addiu $v1, $zero, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1708: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b170c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x36);                             // 0x005b1710: lhu $a1, 0x36($a0)
    if (a1 == v1) goto label_0x5b1770;                          // 0x005b1714: beq $a1, $v1, 0x5b1770
    s0 = a0;                                                    // 0x005b1718: move $s0, $a0
    v1 = 0x6a;                                                  // 0x005b171c: addiu $v1, $zero, 0x6a
    if (a1 == v1) goto label_0x5b1758;                          // 0x005b1720: beq $a1, $v1, 0x5b1758
    v1 = 0x6f;                                                  // 0x005b1724: addiu $v1, $zero, 0x6f
    if (a1 == v1) goto label_0x5b1758;                          // 0x005b1728: beq $a1, $v1, 0x5b1758
    /* nop */                                                   // 0x005b172c: nop 
    v1 = 0x6e;                                                  // 0x005b1730: addiu $v1, $zero, 0x6e
    if (a1 == v1) goto label_0x5b1744;                          // 0x005b1734: beq $a1, $v1, 0x5b1744
    /* nop */                                                   // 0x005b1738: nop 
    goto label_0x5b1790;                                        // 0x005b173c: b 0x5b1790
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1740: ld $ra, 0x10($sp)
label_0x5b1744:
    a1 = 0;                                                     // 0x005b1744: move $a1, $zero
    func_005b17a0();  // 5b17a0                                 // 0x005b1748: jal 0x5b17a0
    a2 = 0xbf;                                                  // 0x005b174c: addiu $a2, $zero, 0xbf
    goto label_0x5b178c;                                        // 0x005b1750: b 0x5b178c
    /* nop */                                                   // 0x005b1754: nop 
label_0x5b1758:
    a0 = s0;                                                    // 0x005b1758: move $a0, $s0
    a1 = 1;                                                     // 0x005b175c: addiu $a1, $zero, 1
    func_005b17a0();  // 5b17a0                                 // 0x005b1760: jal 0x5b17a0
    a2 = 0xc0;                                                  // 0x005b1764: addiu $a2, $zero, 0xc0
    goto label_0x5b178c;                                        // 0x005b1768: b 0x5b178c
    /* nop */                                                   // 0x005b176c: nop 
label_0x5b1770:
    a1 = 2;                                                     // 0x005b1770: addiu $a1, $zero, 2
    func_005b17a0();  // 5b17a0                                 // 0x005b1774: jal 0x5b17a0
    a2 = 0x5a;                                                  // 0x005b1778: addiu $a2, $zero, 0x5a
    a0 = s0;                                                    // 0x005b177c: move $a0, $s0
    a1 = 3;                                                     // 0x005b1780: addiu $a1, $zero, 3
    func_005b17a0();  // 5b17a0                                 // 0x005b1784: jal 0x5b17a0
    a2 = 0x5b;                                                  // 0x005b1788: addiu $a2, $zero, 0x5b
label_0x5b178c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b178c: ld $ra, 0x10($sp)
label_0x5b1790:
    s0 = *(vec128_t*)(sp);                                      // 0x005b1790: lq $s0, 0($sp)
    return;                                                     // 0x005b1794: jr $ra
    sp = sp + 0x20;                                             // 0x005b1798: addiu $sp, $sp, 0x20
}