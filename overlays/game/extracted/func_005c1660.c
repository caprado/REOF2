void func_005c1660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005c1660: addiu $sp, $sp, -0xa0
    v0 = 1;                                                     // 0x005c1664: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c1668: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c166c: sq $s0, 0($sp)
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005c1670: lh $v1, -0x6348($gp)
    if (v1 == v0) goto label_0x5c1768;                          // 0x005c1674: beq $v1, $v0, 0x5c1768
    at = 0x31 << 16;                                            // 0x005c1678: lui $at, 0x31
    a0 = sp + 0x20;                                             // 0x005c167c: addiu $a0, $sp, 0x20
    v0 = g_00313818;  // Global at 0x00313818                   // 0x005c1680: lw $v0, 0x3818($at)
    a1 = 0;                                                     // 0x005c1684: move $a1, $zero
    a2 = 0x80;                                                  // 0x005c1688: addiu $a2, $zero, 0x80
    at = 4 << 16;                                               // 0x005c168c: lui $at, 4
    v0 = v0 + at;                                               // 0x005c1690: addu $v0, $v0, $at
    func_00107c70();  // 107c70                                 // 0x005c1694: jal 0x107c70
    g_0024af08 = v0;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c1698: sw $v0, -0x61e8($gp)
    at = 0x31 << 16;                                            // 0x005c169c: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005c16a0: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5c1710;                           // 0x005c16a4: bnez $v0, 0x5c1710
    at = 0x36 << 16;                                            // 0x005c16a8: lui $at, 0x36
    at = 0x31 << 16;                                            // 0x005c16ac: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x005c16b0: lui $a1, 0x75
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c16b4: lhu $a2, 0x37ba($at)
    a0 = sp + 0x20;                                             // 0x005c16b8: addiu $a0, $sp, 0x20
    a1 = 0x00751e90;  // a1 + 0x1e90                            // 0x005c16bc: addiu $a1, $a1, 0x1e90
    at = 0x36 << 16;                                            // 0x005c16c0: lui $at, 0x36
    a3 = g_00361810;  // Global at 0x00361810                   // 0x005c16c4: lbu $a3, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c16c8: lui $at, 0x36
    t0 = g_00361811;  // Global at 0x00361811                   // 0x005c16cc: lbu $t0, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c16d0: lui $at, 0x36
    v0 = g_00361812;  // Global at 0x00361812                   // 0x005c16d4: lbu $v0, 0x1812($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005c16d8: jal 0x10a4d8
    t1 = v0 + 0x61;                                             // 0x005c16dc: addiu $t1, $v0, 0x61
    func_0018d910();  // 18d910                                 // 0x005c16e0: jal 0x18d910
    a0 = sp + 0x20;                                             // 0x005c16e4: addiu $a0, $sp, 0x20
    a1 = g_0024af08;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c16e8: lw $a1, -0x61e8($gp)
    s0 = v0;                                                    // 0x005c16ec: move $s0, $v0
    a0 = sp + 0x20;                                             // 0x005c16f0: addiu $a0, $sp, 0x20
    a2 = 1;                                                     // 0x005c16f4: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x005c16f8: jal 0x1d3390
    a3 = s0;                                                    // 0x005c16fc: move $a3, $s0
    if (v0 != 0) goto label_0x5c1758;                           // 0x005c1700: bnez $v0, 0x5c1758
    /* nop */                                                   // 0x005c1704: nop 
    goto label_0x5c1770;                                        // 0x005c1708: b 0x5c1770
    v0 = 1;                                                     // 0x005c170c: addiu $v0, $zero, 1
label_0x5c1710:
    a1 = 0x75 << 16;                                            // 0x005c1710: lui $a1, 0x75
    a2 = g_00361810;  // Global at 0x00361810                   // 0x005c1714: lbu $a2, 0x1810($at)
    a0 = sp + 0x20;                                             // 0x005c1718: addiu $a0, $sp, 0x20
    a1 = 0x00751ec0;  // a1 + 0x1ec0                            // 0x005c171c: addiu $a1, $a1, 0x1ec0
    at = 0x36 << 16;                                            // 0x005c1720: lui $at, 0x36
    a3 = g_00361811;  // Global at 0x00361811                   // 0x005c1724: lbu $a3, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c1728: lui $at, 0x36
    v0 = g_00361812;  // Global at 0x00361812                   // 0x005c172c: lbu $v0, 0x1812($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005c1730: jal 0x10a4d8
    t0 = v0 + 0x61;                                             // 0x005c1734: addiu $t0, $v0, 0x61
    a1 = g_0024af08;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c1738: lw $a1, -0x61e8($gp)
    func_001a9b30();  // 1a9b30                                 // 0x005c173c: jal 0x1a9b30
    a0 = sp + 0x20;                                             // 0x005c1740: addiu $a0, $sp, 0x20
    s0 = v0;                                                    // 0x005c1744: move $s0, $v0
    if (s0 != 0) goto label_0x5c1758;                           // 0x005c1748: bnez $s0, 0x5c1758
    /* nop */                                                   // 0x005c174c: nop 
    goto label_0x5c1770;                                        // 0x005c1750: b 0x5c1770
    v0 = 1;                                                     // 0x005c1754: addiu $v0, $zero, 1
label_0x5c1758:
    v0 = g_0024af08;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c1758: lw $v0, -0x61e8($gp)
    v1 = -1;                                                    // 0x005c175c: addiu $v1, $zero, -1
    v0 = v0 + s0;                                               // 0x005c1760: addu $v0, $v0, $s0
    *(uint32_t*)(v0) = v1;                                      // 0x005c1764: sw $v1, 0($v0)
label_0x5c1768:
    func_005c50c0();  // 5c50c0                                 // 0x005c1768: jal 0x5c50c0
    a0 = g_0024af08;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c176c: lw $a0, -0x61e8($gp)
label_0x5c1770:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c1770: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1774: lq $s0, 0($sp)
    return;                                                     // 0x005c1778: jr $ra
    sp = sp + 0xa0;                                             // 0x005c177c: addiu $sp, $sp, 0xa0
}