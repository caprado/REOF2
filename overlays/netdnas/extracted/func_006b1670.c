void func_006b1670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1670: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b1674: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b1678: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b167c: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1680: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1684: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1688: sd $s2, 0x10($sp)
    s2 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b168c: addiu $s2, $s0, -0xd0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1690: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b1694: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1698: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b169c: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b16a0: ori $s3, $s3, 0x700
    s3 = s3 + s2;                                               // 0x006b16a4: addu $s3, $s3, $s2
    if (v1 == 0) goto label_0x6b1810;                           // 0x006b16a8: beqz $v1, 0x6b1810
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b16ac: sd $ra, 0x20($sp)
    func_00717000();  // 717000                                 // 0x006b16b0: jal 0x717000
    /* nop */                                                   // 0x006b16b4: nop 
    v1 = v0;                                                    // 0x006b16b8: move $v1, $v0
    if (v1 <= 0) goto label_0x6b16e8;                           // 0x006b16bc: blez $v1, 0x6b16e8
    /* nop */                                                   // 0x006b16c0: nop 
    func_007172b8();  // 7172b8                                 // 0x006b16c4: jal 0x7172b8
    /* nop */                                                   // 0x006b16c8: nop 
    v1 = v0;                                                    // 0x006b16cc: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1814; }  // 0x006b16d0: bltzl $v1, 0x6b1814
    /* (delay slot executed only when the branch above is taken) */  // 0x006b16d4: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b16f0;                           // 0x006b16d8: bnez $v1, 0x6b16f0
    /* nop */                                                   // 0x006b16dc: nop 
    goto label_0x6b1810;                                        // 0x006b16e0: b 0x6b1810
    v0 = -0x194;                                                // 0x006b16e4: addiu $v0, $zero, -0x194
label_0x6b16e8:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1814; }  // 0x006b16e8: bltzl $v1, 0x6b1814
    /* (delay slot executed only when the branch above is taken) */  // 0x006b16ec: ld $s0, 0($sp)
label_0x6b16f0:
    func_006afc70();  // 6afc70                                 // 0x006b16f0: jal 0x6afc70
    /* nop */                                                   // 0x006b16f4: nop 
    if (v0 != 0) goto label_0x6b1708;                           // 0x006b16f8: bnez $v0, 0x6b1708
    v1 = -0x3801;                                               // 0x006b16fc: addiu $v1, $zero, -0x3801
    goto label_0x6b1810;                                        // 0x006b1700: b 0x6b1810
    v0 = -3;                                                    // 0x006b1704: addiu $v0, $zero, -3
label_0x6b1708:
    v0 = 1 << 16;                                               // 0x006b1708: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b170c: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1710: ld $v0, 0x688($v0)
    a0 = 0x800;                                                 // 0x006b1714: addiu $a0, $zero, 0x800
    a1 = -0x701;                                                // 0x006b1718: addiu $a1, $zero, -0x701
    v0 = v0 & v1;                                               // 0x006b171c: and $v0, $v0, $v1
    at = 1 << 16;                                               // 0x006b1720: lui $at, 1
    at = at + s2;                                               // 0x006b1724: addu $at, $at, $s2
    *(uint32_t*)((at) + 0x694) = s1;                            // 0x006b1728: sw $s1, 0x694($at)
    v0 = v0 | a0;                                               // 0x006b172c: or $v0, $v0, $a0
    v0 = v0 & a1;                                               // 0x006b1730: and $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b1734: lui $at, 1
    at = at + s2;                                               // 0x006b1738: addu $at, $at, $s2
    func_00717000();  // 717000                                 // 0x006b173c: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b1740: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b1744: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1790;                           // 0x006b1748: blez $v1, 0x6b1790
    /* nop */                                                   // 0x006b174c: nop 
    v1 = s0 + -0xd0;                                            // 0x006b1750: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b1754: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b1758: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b175c: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b1760: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b1798;                           // 0x006b1764: bnez $v0, 0x6b1798
    a0 = 0 | 0x8000;                                            // 0x006b1768: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b176c: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1770: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1774: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1778: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b177c: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1780: and $v0, $v0, $v1
    goto label_0x6b17b0;                                        // 0x006b1784: b 0x6b17b0
    v0 = v0 | a0;                                               // 0x006b1788: or $v0, $v0, $a0
    /* nop */                                                   // 0x006b178c: nop 
label_0x6b1790:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b1814; } // 0x006b1790: bnezl $v1, 0x6b1814
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1794: ld $s0, 0($sp)
label_0x6b1798:
    v0 = 1 << 16;                                               // 0x006b1798: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b179c: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b17a0: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b17a4: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b17a8: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b17ac: and $v0, $v0, $v1
label_0x6b17b0:
    at = 1 << 16;                                               // 0x006b17b0: lui $at, 1
    at = at + s2;                                               // 0x006b17b4: addu $at, $at, $s2
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b17b8: sd $v0, 0x688($at)
    s0 = s0 + -0xd0;                                            // 0x006b17bc: addiu $s0, $s0, -0xd0
    s1 = 1;                                                     // 0x006b17c0: addiu $s1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b17c4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b17c8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b17cc: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b17d0: lui $at, 1
    at = at + s2;                                               // 0x006b17d4: addu $at, $at, $s2
    func_00114320();  // 114320                                 // 0x006b17d8: jal 0x114320
    *(uint32_t*)((at) + 0x6e0) = s1;                            // 0x006b17dc: sw $s1, 0x6e0($at)
    v1 = 9;                                                     // 0x006b17e0: addiu $v1, $zero, 9
    a0 = 1 << 16;                                               // 0x006b17e4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b17e8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b17ec: lw $a0, 0x6c8($a0)
    *(uint32_t*)(s3) = v1;                                      // 0x006b17f0: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b17f4: jal 0x114300
    *(uint32_t*)((s3) + 8) = s1;                                // 0x006b17f8: sw $s1, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b17fc: jal 0x6afc90
    /* nop */                                                   // 0x006b1800: nop 
    func_006afcb8();  // 6afcb8                                 // 0x006b1804: jal 0x6afcb8
    /* nop */                                                   // 0x006b1808: nop 
    v0 = 0;                                                     // 0x006b180c: move $v0, $zero
label_0x6b1810:
    s0 = *(int64_t*)(sp);                                       // 0x006b1810: ld $s0, 0($sp)
label_0x6b1814:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1814: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1818: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b181c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b1820: ld $ra, 0x20($sp)
    return;                                                     // 0x006b1824: jr $ra
    sp = sp + 0x30;                                             // 0x006b1828: addiu $sp, $sp, 0x30
}