void func_006f1570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f1570: addiu $sp, $sp, -0x50
    v0 = 0x1170;                                                // 0x006f1574: addiu $v0, $zero, 0x1170
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f1578: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f157c: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006f1580: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f1584: sd $s2, 0x30($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006f1588: sw $zero, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f158c: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s0) + 0x30);                              // 0x006f1590: lw $s1, 0x30($s0)
    if (s1 != v0) goto label_0x6f15d8;                          // 0x006f1594: bne $s1, $v0, 0x6f15d8
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006f1598: sw $zero, 4($sp)
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006f159c: lw $v0, 0x84($s0)
    if (v0 == 0) { v0 = 0x1171; goto label_0x6f15c8; }          // 0x006f15a0: beqzl $v0, 0x6f15c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f15a4: addiu $v0, $zero, 0x1171
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f15a8: lw $v1, 4($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f15ac: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6f15c8;                           // 0x006f15b0: beqz $v0, 0x6f15c8
    v0 = 0x1171;                                                // 0x006f15b4: addiu $v0, $zero, 0x1171
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f15b8: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6f15d0;                           // 0x006f15bc: bnez $v0, 0x6f15d0
    v0 = 0x1172;                                                // 0x006f15c0: addiu $v0, $zero, 0x1172
    v0 = 0x1171;                                                // 0x006f15c4: addiu $v0, $zero, 0x1171
label_0x6f15c8:
    goto label_0x6f15d4;                                        // 0x006f15c8: b 0x6f15d4
    s1 = 0x1171;                                                // 0x006f15cc: addiu $s1, $zero, 0x1171
label_0x6f15d0:
    s1 = 0x1172;                                                // 0x006f15d0: addiu $s1, $zero, 0x1172
label_0x6f15d4:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f15d4: sw $v0, 0x30($s0)
label_0x6f15d8:
    v0 = 0x1171;                                                // 0x006f15d8: addiu $v0, $zero, 0x1171
    if (s1 != v0) goto label_0x6f1708;                          // 0x006f15dc: bne $s1, $v0, 0x6f1708
    v0 = 0x1172;                                                // 0x006f15e0: addiu $v0, $zero, 0x1172
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f15e4: lw $v0, 0xdc($s0)
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006f15e8: lw $v0, 0xdc($v0)
    if (v0 == 0) goto label_0x6f1608;                           // 0x006f15ec: beqz $v0, 0x6f1608
    s2 = 0;                                                     // 0x006f15f0: move $s2, $zero
    a0 = s0;                                                    // 0x006f15f4: move $a0, $s0
    a1 = sp;                                                    // 0x006f15f8: move $a1, $sp
    /* call function at address in v0 */                        // 0x006f15fc: jalr $v0
    a2 = sp | 4;                                                // 0x006f1600: ori $a2, $sp, 4
    s2 = v0;                                                    // 0x006f1604: move $s2, $v0
label_0x6f1608:
    if (s2 >= 0) goto label_0x6f1620;                           // 0x006f1608: bgez $s2, 0x6f1620
    v0 = 1;                                                     // 0x006f160c: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x006f1610: addiu $v1, $zero, 4
    v0 = -1;                                                    // 0x006f1614: addiu $v0, $zero, -1
    goto label_0x6f175c;                                        // 0x006f1618: b 0x6f175c
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006f161c: sw $v1, 0x18($s0)
label_0x6f1620:
    if (s2 != v0) goto label_0x6f1690;                          // 0x006f1620: bne $s2, $v0, 0x6f1690
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f1624: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f1628: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6f1668;                           // 0x006f162c: beqz $v0, 0x6f1668
    a1 = *(int32_t*)(sp);                                       // 0x006f1630: lw $a1, 0($sp)
    if (a1 == 0) goto label_0x6f166c;                           // 0x006f1634: beqz $a1, 0x6f166c
    v0 = 1;                                                     // 0x006f1638: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x30) = s1;                             // 0x006f163c: sw $s1, 0x30($s0)
    func_006ed830();  // 6ed830                                 // 0x006f1640: jal 0x6ed830
    a0 = s0;                                                    // 0x006f1644: move $a0, $s0
    if (v0 == 0) goto label_0x6f1660;                           // 0x006f1648: beqz $v0, 0x6f1660
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006f164c: lw $a1, 4($sp)
    func_006eda88();  // 6eda88                                 // 0x006f1650: jal 0x6eda88
    a0 = s0;                                                    // 0x006f1654: move $a0, $s0
    if (v0 != 0) goto label_0x6f1694;                           // 0x006f1658: bnez $v0, 0x6f1694
    a0 = *(int32_t*)(sp);                                       // 0x006f165c: lw $a0, 0($sp)
label_0x6f1660:
    goto label_0x6f1690;                                        // 0x006f1660: b 0x6f1690
    s2 = 0;                                                     // 0x006f1664: move $s2, $zero
label_0x6f1668:
    v0 = 1;                                                     // 0x006f1668: addiu $v0, $zero, 1
label_0x6f166c:
    if (s2 != v0) goto label_0x6f1694;                          // 0x006f166c: bne $s2, $v0, 0x6f1694
    a0 = *(int32_t*)(sp);                                       // 0x006f1670: lw $a0, 0($sp)
    s2 = 0;                                                     // 0x006f1674: move $s2, $zero
    a0 = 0x14;                                                  // 0x006f1678: addiu $a0, $zero, 0x14
    a1 = 0x98;                                                  // 0x006f167c: addiu $a1, $zero, 0x98
    a2 = 0x6a;                                                  // 0x006f1680: addiu $a2, $zero, 0x6a
    a3 = 0;                                                     // 0x006f1684: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1688: jal 0x6d3230
    t0 = 0;                                                     // 0x006f168c: move $t0, $zero
label_0x6f1690:
    a0 = *(int32_t*)(sp);                                       // 0x006f1690: lw $a0, 0($sp)
label_0x6f1694:
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6f16a8; }  // 0x006f1694: beqzl $a0, 0x6f16a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1698: lw $a0, 4($sp)
    func_006cbd40();  // 6cbd40                                 // 0x006f169c: jal 0x6cbd40
    /* nop */                                                   // 0x006f16a0: nop 
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f16a4: lw $a0, 4($sp)
label_0x6f16a8:
    if (a0 == 0) goto label_0x6f16b8;                           // 0x006f16a8: beqz $a0, 0x6f16b8
    /* nop */                                                   // 0x006f16ac: nop 
    func_006ccd18();  // 6ccd18                                 // 0x006f16b0: jal 0x6ccd18
    /* nop */                                                   // 0x006f16b4: nop 
label_0x6f16b8:
    if (s2 != 0) goto label_0x6f16fc;                           // 0x006f16b8: bnez $s2, 0x6f16fc
    v0 = 0x1172;                                                // 0x006f16bc: addiu $v0, $zero, 0x1172
    v1 = *(int32_t*)(s0);                                       // 0x006f16c0: lw $v1, 0($s0)
    v0 = 0x300;                                                 // 0x006f16c4: addiu $v0, $zero, 0x300
    if (v1 != v0) { v1 = *(int32_t*)((s0) + 0x54); goto label_0x6f16f0; }  // 0x006f16c8: bnel $v1, $v0, 0x6f16f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f16cc: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f16d0: lw $v0, 0x54($s0)
    a0 = s0;                                                    // 0x006f16d4: move $a0, $s0
    a1 = 1;                                                     // 0x006f16d8: addiu $a1, $zero, 1
    a2 = 0x29;                                                  // 0x006f16dc: addiu $a2, $zero, 0x29
    func_006f2d78();  // 6f2d78                                 // 0x006f16e0: jal 0x6f2d78
    *(uint32_t*)((v0) + 0x16c) = 0;                             // 0x006f16e4: sw $zero, 0x16c($v0)
    goto label_0x6f175c;                                        // 0x006f16e8: b 0x6f175c
    v0 = 1;                                                     // 0x006f16ec: addiu $v0, $zero, 1
label_0x6f16f0:
    v0 = 2;                                                     // 0x006f16f0: addiu $v0, $zero, 2
    *(uint32_t*)((v1) + 0x16c) = v0;                            // 0x006f16f4: sw $v0, 0x16c($v1)
    v0 = 0x1172;                                                // 0x006f16f8: addiu $v0, $zero, 0x1172
label_0x6f16fc:
    s1 = 0x1172;                                                // 0x006f16fc: addiu $s1, $zero, 0x1172
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f1700: sw $v0, 0x30($s0)
    v0 = 0x1172;                                                // 0x006f1704: addiu $v0, $zero, 0x1172
label_0x6f1708:
    if (s1 != v0) goto label_0x6f1754;                          // 0x006f1708: bne $s1, $v0, 0x6f1754
    a0 = s0;                                                    // 0x006f170c: move $a0, $s0
    v0 = 0x1173;                                                // 0x006f1710: addiu $v0, $zero, 0x1173
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006f1714: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f1718: sw $v0, 0x30($s0)
    v1 = 2;                                                     // 0x006f171c: addiu $v1, $zero, 2
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006f1720: lw $v0, 0x16c($a0)
    if (v0 == v1) { a1 = 0; goto label_0x6f1738; }              // 0x006f1724: beql $v0, $v1, 0x6f1738
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1728: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006f172c: lw $v0, 0x84($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f1730: lw $v1, 4($v0)
    a1 = *(int32_t*)(v1);                                       // 0x006f1734: lw $a1, 0($v1)
label_0x6f1738:
    func_006e8da0();  // 6e8da0                                 // 0x006f1738: jal 0x6e8da0
    a0 = s0;                                                    // 0x006f173c: move $a0, $s0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f1740: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1744: dsra32 $v0, $v0, 0
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006f1748: sw $zero, 0x44($s0)
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006f174c: sw $v0, 0x40($s0)
    a0 = s0;                                                    // 0x006f1750: move $a0, $s0
label_0x6f1754:
    func_006f2fa8();  // 6f2fa8                                 // 0x006f1754: jal 0x6f2fa8
    a1 = 0x16;                                                  // 0x006f1758: addiu $a1, $zero, 0x16
label_0x6f175c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f175c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f1760: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f1764: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f1768: ld $s0, 0x10($sp)
    return;                                                     // 0x006f176c: jr $ra
    sp = sp + 0x50;                                             // 0x006f1770: addiu $sp, $sp, 0x50
}