void func_006d15e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d15e0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d15e4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006d15e8: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d15ec: sd $s2, 0x10($sp)
    s2 = t1;                                                    // 0x006d15f0: move $s2, $t1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d15f4: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006d15f8: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d15fc: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006d1600: move $s4, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d1604: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006d1608: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d160c: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006d1610: move $s7, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d1614: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d1618: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d161c: sd $ra, 0x40($sp)
    v1 = 0x6d << 16;                                            // 0x006d1620: lui $v1, 0x6d
    v1 = 0x006d166c;  // v1 + 0x166c                            // 0x006d1624: addiu $v1, $v1, 0x166c
    v0 = g_006d166c;  // Global at 0x006d166c                   // 0x006d1628: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d164c;                           // 0x006d162c: bnez $v0, 0x6d164c
    /* nop */                                                   // 0x006d1630: nop 
    a0 = 0x6d << 16;                                            // 0x006d1634: lui $a0, 0x6d
    a0 = 0x006d1680;  // a0 + 0x1680                            // 0x006d1638: addiu $a0, $a0, 0x1680
    a3 = g_006d1674;  // Global at 0x006d1674                   // 0x006d163c: lw $a3, 8($v1)
    a1 = g_006d1678;  // Global at 0x006d1678                   // 0x006d1640: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d1644: jal 0x6cfda8
    a2 = g_006d1670;  // Global at 0x006d1670                   // 0x006d1648: lw $a2, 4($v1)
label_0x6d164c:
    goto label_0x6d1680;                                        // 0x006d164c: b 0x6d1680
    /* nop */                                                   // 0x006d1650: nop 
    s5 = *(int32_t*)((k0) + 0x2ec5);                            // 0x006d1654: lw $s5, 0x2ec5($k0)
    *(uint64_t*)((s0) + 0x272) = v0;                            // 0x006d1658: sd $v0, 0x272($s0)
    s4 = *(int16_t*)((t8) + 0x14e3);                            // 0x006d165c: lh $s4, 0x14e3($t8)
    k1 = s0 + -0x3610;                                          // 0x006d1660: addiu $k1, $s0, -0x3610
    g_0024d551 = s6;  // Global at 0x0024d551 (gp-0x3b9f)       // 0x006d1664: sb $s6, -0x3b9f($gp)
    *(uint64_t*)((s7) + -0x4386) = t6;                          // 0x006d1668: sd $t6, -0x4386($s7)
    /* nop */                                                   // 0x006d166c: nop 
    gp = ((unsigned)t0 < (unsigned)0x19eb) ? 1 : 0;             // 0x006d1670: sltiu $gp, $t0, 0x19eb
    s3 = ((unsigned)0 < (unsigned)0x3ec2) ? 1 : 0;              // 0x006d1674: sltiu $s3, $zero, 0x3ec2
    gp = ((unsigned)t0 < (unsigned)0x18ef) ? 1 : 0;             // 0x006d1678: sltiu $gp, $t0, 0x18ef
    /* nop */                                                   // 0x006d167c: nop 
label_0x6d1680:
    if (t1 == t8) { /* .word 0xc3a92851 (not an instruction) */ goto label_0x6db7c8; }  // 0x006d1680: beql $t1, $t8, 0x6db7c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1684: .word 0xc3a92851
    /* .word 0xed8b2051 (not an instruction) */                 // 0x006d1688: .word 0xed8b2051
    /* .word 0xd3e90751 (not an instruction) */                 // 0x006d168c: .word 0xd3e90751
    /* .word 0xc3b8a841 (not an instruction) */                 // 0x006d1690: .word 0xc3b8a841
    v1 = 0x6e << 16;                                            // 0x006d1694: lui $v1, 0x6e
    /* .word 0xc3cb0949 (not an instruction) */                 // 0x006d1698: .word 0xc3cb0949
    v1 = *(int32_t*)((v1) + 0x810);                             // 0x006d169c: lw $v1, 0x810($v1)
    /* .word 0xc3c92051 (not an instruction) */                 // 0x006d16a0: .word 0xc3c92051
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d16a4: .word 0xc3a92851
label_0x6d16a8:
    /* .word 0xc1a90571 (not an instruction) */                 // 0x006d16a8: .word 0xc1a90571
    /* .word 0xc1e90579 (not an instruction) */                 // 0x006d16ac: .word 0xc1e90579
    /* .word 0xc1a90561 (not an instruction) */                 // 0x006d16b0: .word 0xc1a90561
    *(float*)((t7) + 0x2051) = FPU_F14;  // Store float         // 0x006d16b4: swc1 $f14, 0x2051($t7)
    *(float*)((sp) + 0x3d51) = FPU_F1;  // Store float          // 0x006d16b8: swc1 $f1, 0x3d51($sp)
    func_006d4de8();  // 6d4de8                                 // 0x006d16bc: jal 0x6d4de8
    *(float*)((sp) + -0x2852) = FPU_F28;  // Store float        // 0x006d16c0: swc1 $f28, -0x2852($sp)
    FPU_F9 = *(float*)((ra) + 0x751);  // Load float            // 0x006d16c4: lwc1 $f9, 0x751($ra)
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d16c8: .word 0xc3a92851
label_0x6d16cc:
    /* .word 0xc3b82878 (not an instruction) */                 // 0x006d16cc: .word 0xc3b82878
    /* .word 0xc1a90571 (not an instruction) */                 // 0x006d16d0: .word 0xc1a90571
    /* .word 0xc1cc0979 (not an instruction) */                 // 0x006d16d4: .word 0xc1cc0979
    /* .word 0xc1a90561 (not an instruction) */                 // 0x006d16d8: .word 0xc1a90561
    /* .word 0xc3090569 (not an instruction) */                 // 0x006d16dc: .word 0xc3090569
    *(float*)((t8) + 0x2051) = FPU_F12;  // Store float         // 0x006d16e0: swc1 $f12, 0x2051($t8)
    func_006d49e8();  // 6d49e8                                 // 0x006d16e4: jal 0x6d49e8
    *(float*)((sp) + 0x3d51) = FPU_F1;  // Store float          // 0x006d16e8: swc1 $f1, 0x3d51($sp)
    FPU_F8 = *(float*)((ra) + 0x3f51);  // Load float           // 0x006d16ec: lwc1 $f8, 0x3f51($ra)
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d16f0: .word 0xc3a92851
    /* .word 0xd3a90b51 (not an instruction) */                 // 0x006d16f4: .word 0xd3a90b51
    *(float*)((sp) + -0x2852) = FPU_F28;  // Store float        // 0x006d16f8: swc1 $f28, -0x2852($sp)
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d16fc: .word 0xc3a92851
label_0x6d1700:
    /* .word 0xc1a90571 (not an instruction) */                 // 0x006d1700: .word 0xc1a90571
    *(float*)((t7) + 0x2c51) = FPU_F12;  // Store float         // 0x006d1704: swc1 $f12, 0x2c51($t7)
    /* .word 0xc1a90561 (not an instruction) */                 // 0x006d1708: .word 0xc1a90561
    *(float*)((t7) + 0x2451) = FPU_F14;  // Store float         // 0x006d170c: swc1 $f14, 0x2451($t7)
    *(float*)((sp) + 0x3d51) = FPU_F1;  // Store float          // 0x006d1710: swc1 $f1, 0x3d51($sp)
    func_006d49e8();  // 6d49e8                                 // 0x006d1714: jal 0x6d49e8
    *(float*)((sp) + -0x2852) = FPU_F28;  // Store float        // 0x006d1718: swc1 $f28, -0x2852($sp)
    FPU_F9 = *(float*)((ra) + 0x3151);  // Load float           // 0x006d171c: lwc1 $f9, 0x3151($ra)
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d1720: .word 0xc3a92851
label_0x6d1724:
    /* .word 0xc3b82878 (not an instruction) */                 // 0x006d1724: .word 0xc3b82878
    /* .word 0xc1a90571 (not an instruction) */                 // 0x006d1728: .word 0xc1a90571
    /* .word 0xc1cc0979 (not an instruction) */                 // 0x006d172c: .word 0xc1cc0979
    /* .word 0xc1a90561 (not an instruction) */                 // 0x006d1730: .word 0xc1a90561
    *(float*)((sp) + 0x3d51) = FPU_F1;  // Store float          // 0x006d1734: swc1 $f1, 0x3d51($sp)
    *(float*)((t8) + 0x2051) = FPU_F14;  // Store float         // 0x006d1738: swc1 $f14, 0x2051($t8)
    func_006d4de8();  // 6d4de8                                 // 0x006d173c: jal 0x6d4de8
    *(float*)((sp) + -0x2852) = FPU_F28;  // Store float        // 0x006d1740: swc1 $f28, -0x2852($sp)
    FPU_F9 = *(float*)((ra) + 0x2751);  // Load float           // 0x006d1744: lwc1 $f9, 0x2751($ra)
    /* .word 0xc3a92851 (not an instruction) */                 // 0x006d1748: .word 0xc3a92851
    /* .word 0xd1892c51 (not an instruction) */                 // 0x006d174c: .word 0xd1892c51
    /* .word 0xc1380941 (not an instruction) */                 // 0x006d1750: .word 0xc1380941
    /* .word 0xd3a9e4ae (not an instruction) */                 // 0x006d1754: .word 0xd3a9e4ae
    if (ra == t8) { /* .word 0xc3a92851 (not an instruction) */ goto label_0x6db8a0; }  // 0x006d1758: beql $ra, $t8, 0x6db8a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d175c: .word 0xc3a92851
    /* .word 0xc1a90571 (not an instruction) */                 // 0x006d1760: .word 0xc1a90571
    /* .word 0xc1690579 (not an instruction) */                 // 0x006d1764: .word 0xc1690579
    /* .word 0xc1490569 (not an instruction) */                 // 0x006d1768: .word 0xc1490569
    /* .word 0xc3290561 (not an instruction) */                 // 0x006d176c: .word 0xc3290561
    *(float*)((sp) + 0x3d51) = FPU_F1;  // Store float          // 0x006d1770: swc1 $f1, 0x3d51($sp)
    func_006d49e8();  // 6d49e8                                 // 0x006d1774: jal 0x6d49e8
    *(float*)((sp) + -0x2852) = FPU_F28;  // Store float        // 0x006d1778: swc1 $f28, -0x2852($sp)
    /* .word 0xebeb2851 (not an instruction) */                 // 0x006d177c: .word 0xebeb2851
    /* .word 0xc3ab22f9 (not an instruction) */                 // 0x006d1780: .word 0xc3ab22f9
    goto label_0x6d17b4;                                        // 0x006d1784: b 0x6d17b4
    /* nop */                                                   // 0x006d1788: nop 
    s4 = *(int16_t*)((fp) + 0x78ab);                            // 0x006d178c: lh $s4, 0x78ab($fp)
    *(uint8_t*)((s4) + -0x7f7f) = sp;                           // 0x006d1790: sb $sp, -0x7f7f($s4)
    func_011eb8b0();  // 11eb8b0                                // 0x006d1794: jal 0x11eb8b0
    s7 = *(int64_t*)((t5) + -0x2149);                           // 0x006d1798: ld $s7, -0x2149($t5)
    ra = *(int64_t*)((s3) + -0x6451);                           // 0x006d179c: ld $ra, -0x6451($s3)
    *(uint64_t*)((t3) + -0x6026) = t2;                          // 0x006d17a0: sd $t2, -0x6026($t3)
    gp = ((unsigned)t0 < (unsigned)0x19be) ? 1 : 0;             // 0x006d17a4: sltiu $gp, $t0, 0x19be
    s3 = ((unsigned)0 < (unsigned)0x3ec3) ? 1 : 0;              // 0x006d17a8: sltiu $s3, $zero, 0x3ec3
    gp = ((unsigned)t0 < (unsigned)0x18ba) ? 1 : 0;             // 0x006d17ac: sltiu $gp, $t0, 0x18ba
    /* nop */                                                   // 0x006d17b0: nop 
label_0x6d17b4:
    v0 = 0x6d << 16;                                            // 0x006d17b4: lui $v0, 0x6d
    v0 = 0x006d17a4;  // v0 + 0x17a4                            // 0x006d17b8: addiu $v0, $v0, 0x17a4
    a0 = 0x6d << 16;                                            // 0x006d17bc: lui $a0, 0x6d
    a0 = 0x006d1784;  // a0 + 0x1784                            // 0x006d17c0: addiu $a0, $a0, 0x1784
    a3 = g_006d17a8;  // Global at 0x006d17a8                   // 0x006d17c4: lw $a3, 4($v0)
    a1 = g_006d17ac;  // Global at 0x006d17ac                   // 0x006d17c8: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d17cc: jal 0x6cfda8
    a2 = g_006d17a4;  // Global at 0x006d17a4                   // 0x006d17d0: lw $a2, 0($v0)
    v0 = s5;                                                    // 0x006d17d4: move $v0, $s5
    s0 = *(int64_t*)(sp);                                       // 0x006d17d8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d17dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d17e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d17e4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d17e8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d17ec: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d17f0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d17f4: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d17f8: ld $ra, 0x40($sp)
    return;                                                     // 0x006d17fc: jr $ra
    sp = sp + 0x50;                                             // 0x006d1800: addiu $sp, $sp, 0x50
}