void func_007e1710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e1710: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x007e1714: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e1718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e171c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1025);                            // 0x007e1720: lbu $v1, 0x1025($a0)
    if (v1 == v0) goto label_0x7e1820;                          // 0x007e1724: beq $v1, $v0, 0x7e1820
    s0 = a0;                                                    // 0x007e1728: move $s0, $a0
    v0 = 3;                                                     // 0x007e172c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e17d0;                          // 0x007e1730: beq $v1, $v0, 0x7e17d0
    v0 = 2;                                                     // 0x007e1734: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e17b0;                          // 0x007e1738: beq $v1, $v0, 0x7e17b0
    a1 = 1;                                                     // 0x007e173c: addiu $a1, $zero, 1
    v0 = 1;                                                     // 0x007e1740: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1764;                          // 0x007e1744: beq $v1, $v0, 0x7e1764
    a0 = s0;                                                    // 0x007e1748: move $a0, $s0
    if (v1 == 0) goto label_0x7e175c;                           // 0x007e174c: beqz $v1, 0x7e175c
    v0 = v1 + 1;                                                // 0x007e1750: addiu $v0, $v1, 1
    goto label_0x7e183c;                                        // 0x007e1754: b 0x7e183c
    v0 = 0xff;                                                  // 0x007e1758: addiu $v0, $zero, 0xff
label_0x7e175c:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e175c: sb $v0, 0x1025($s0)
    a0 = s0;                                                    // 0x007e1760: move $a0, $s0
label_0x7e1764:
    func_007e21c0();  // 7e21c0                                 // 0x007e1764: jal 0x7e21c0
    a1 = 5;                                                     // 0x007e1768: addiu $a1, $zero, 5
    v1 = 2;                                                     // 0x007e176c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x7e17a0;                          // 0x007e1770: beq $v0, $v1, 0x7e17a0
    v1 = 1;                                                     // 0x007e1774: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x7e1790;                          // 0x007e1778: beq $v0, $v1, 0x7e1790
    /* nop */                                                   // 0x007e177c: nop 
    if (v0 == 0) goto label_0x7e1840;                           // 0x007e1780: beqz $v0, 0x7e1840
    /* nop */                                                   // 0x007e1784: nop 
    goto label_0x7e17a4;                                        // 0x007e1788: b 0x7e17a4
    v0 = 0xff;                                                  // 0x007e178c: addiu $v0, $zero, 0xff
label_0x7e1790:
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1790: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e1794: addiu $v0, $v0, 1
    goto label_0x7e1840;                                        // 0x007e1798: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e179c: sb $v0, 0x1025($s0)
label_0x7e17a0:
    v0 = 0xff;                                                  // 0x007e17a0: addiu $v0, $zero, 0xff
label_0x7e17a4:
    *(uint8_t*)((s0) + 0x1024) = v0;                            // 0x007e17a4: sb $v0, 0x1024($s0)
    goto label_0x7e1840;                                        // 0x007e17a8: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e17ac: sb $v0, 0x1025($s0)
label_0x7e17b0:
    func_007e21c0();  // 7e21c0                                 // 0x007e17b0: jal 0x7e21c0
    /* nop */                                                   // 0x007e17b4: nop 
    if (v0 == 0) goto label_0x7e1840;                           // 0x007e17b8: beqz $v0, 0x7e1840
    /* nop */                                                   // 0x007e17bc: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e17c0: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e17c4: addiu $v0, $v0, 1
    goto label_0x7e1840;                                        // 0x007e17c8: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e17cc: sb $v0, 0x1025($s0)
label_0x7e17d0:
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e17d0: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e17e8;                           // 0x007e17d4: bnez $v0, 0x7e17e8
    a1 = 2;                                                     // 0x007e17d8: addiu $a1, $zero, 2
    v0 = v1 + 1;                                                // 0x007e17dc: addiu $v0, $v1, 1
    goto label_0x7e1840;                                        // 0x007e17e0: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e17e4: sb $v0, 0x1025($s0)
label_0x7e17e8:
    func_007e21c0();  // 7e21c0                                 // 0x007e17e8: jal 0x7e21c0
    /* nop */                                                   // 0x007e17ec: nop 
    if (v0 == 0) goto label_0x7e1840;                           // 0x007e17f0: beqz $v0, 0x7e1840
    /* nop */                                                   // 0x007e17f4: nop 
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e17f8: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e1814;                           // 0x007e17fc: bnez $v0, 0x7e1814
    /* nop */                                                   // 0x007e1800: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1804: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e1808: addiu $v0, $v0, 1
    goto label_0x7e1840;                                        // 0x007e180c: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1810: sb $v0, 0x1025($s0)
label_0x7e1814:
    v0 = v0 + -1;                                               // 0x007e1814: addiu $v0, $v0, -1
    goto label_0x7e1840;                                        // 0x007e1818: b 0x7e1840
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e181c: sh $v0, 0x105e($s0)
label_0x7e1820:
    func_007e21c0();  // 7e21c0                                 // 0x007e1820: jal 0x7e21c0
    a1 = 3;                                                     // 0x007e1824: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x7e1840;                           // 0x007e1828: beqz $v0, 0x7e1840
    /* nop */                                                   // 0x007e182c: nop 
    v0 = 0xff;                                                  // 0x007e1830: addiu $v0, $zero, 0xff
    goto label_0x7e1840;                                        // 0x007e1834: b 0x7e1840
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1838: sb $v0, 0x1025($s0)
label_0x7e183c:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e183c: sb $v0, 0x1025($s0)
label_0x7e1840:
    v1 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1840: lbu $v1, 0x1025($s0)
    v0 = 0xff;                                                  // 0x007e1844: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e1858;                          // 0x007e1848: bne $v1, $v0, 0x7e1858
    v0 = 0;                                                     // 0x007e184c: move $v0, $zero
    *(uint8_t*)((s0) + 0x1025) = 0;                             // 0x007e1850: sb $zero, 0x1025($s0)
    v0 = 1;                                                     // 0x007e1854: addiu $v0, $zero, 1
label_0x7e1858:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e1858: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e185c: lq $s0, 0($sp)
    return;                                                     // 0x007e1860: jr $ra
    sp = sp + 0x20;                                             // 0x007e1864: addiu $sp, $sp, 0x20
}