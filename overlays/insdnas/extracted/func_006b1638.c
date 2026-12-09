void func_006b1638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b1638: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b163c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b1640: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1644: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006b1648: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b164c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1650: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1654: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b1658: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b165c: sd $ra, 0x30($sp)
    v1 = 0x6b << 16;                                            // 0x006b1660: lui $v1, 0x6b
    v1 = 0x006b16ac;  // v1 + 0x16ac                            // 0x006b1664: addiu $v1, $v1, 0x16ac
    v0 = g_006b16ac;  // Global at 0x006b16ac                   // 0x006b1668: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b168c;                           // 0x006b166c: bnez $v0, 0x6b168c
    /* nop */                                                   // 0x006b1670: nop 
    a0 = 0x6b << 16;                                            // 0x006b1674: lui $a0, 0x6b
    a0 = 0x006b16c0;  // a0 + 0x16c0                            // 0x006b1678: addiu $a0, $a0, 0x16c0
    a3 = g_006b16b4;  // Global at 0x006b16b4                   // 0x006b167c: lw $a3, 8($v1)
    a1 = g_006b16b8;  // Global at 0x006b16b8                   // 0x006b1680: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b1684: jal 0x6b1ab8
    a2 = g_006b16b0;  // Global at 0x006b16b0                   // 0x006b1688: lw $a2, 4($v1)
label_0x6b168c:
    goto label_0x6b16c0;                                        // 0x006b168c: b 0x6b16c0
    /* nop */                                                   // 0x006b1690: nop 
    *(uint64_t*)((s7) + -0x316e) = v0;                          // 0x006b1694: sd $v0, -0x316e($s7)
    func_01bf1218();  // 1bf1218                                // 0x006b1698: jal 0x1bf1218
    *(uint8_t*)((s2) + -0x665f) = sp;                           // 0x006b169c: sb $sp, -0x665f($s2)
    *(uint8_t*)((s0) + 0x15d9) = s5;                            // 0x006b16a0: sb $s5, 0x15d9($s0)
    *(uint8_t*)((t5) + -0x377) = gp;                            // 0x006b16a4: sb $gp, -0x377($t5)
    s0 = *(int32_t*)((fp) + -0x739b);                           // 0x006b16a8: lw $s0, -0x739b($fp)
    /* nop */                                                   // 0x006b16ac: nop 
    /* .word 0xd3ed3aa2 (not an instruction) */                 // 0x006b16b0: .word 0xd3ed3aa2
    /* sdl $a2, 0x4138($t0) */                                  // 0x006b16b4: sdl $a2, 0x4138($t0)
    /* .word 0xd3ed3b2a (not an instruction) */                 // 0x006b16b8: .word 0xd3ed3b2a
    /* nop */                                                   // 0x006b16bc: nop 
label_0x6b16c0:
    s4 = 0x6e << 16;                                            // 0x006b16c0: lui $s4, 0x6e
    func_00114320();  // 114320                                 // 0x006b16c4: jal 0x114320
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b16c8: lw $a0, 0xa98($s4)
    v1 = 0x6e << 16;                                            // 0x006b16cc: lui $v1, 0x6e
    v1 = 0x006e0af4;  // v1 + 0xaf4                             // 0x006b16d0: addiu $v1, $v1, 0xaf4
    *(vec128_t*)((s2) + -0x5b04) = t5;                          // 0x006b16d4: sq $t5, -0x5b04($s2)
    t7 = a2 + -0x5b04;                                          // 0x006b16d8: daddiu $t7, $a2, -0x5b04
    *(vec128_t*)((v0) + -0x5b04) = t5;                          // 0x006b16dc: sq $t5, -0x5b04($v0)
    FPU_F11 = *(float*)((gp) + -0x7b04);  // Load float         // 0x006b16e0: lwc1 $f11, -0x7b04($gp)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b16e4: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b16e8: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b16ec: .word 0x768b84fc
    /* .word 0x748d626e (not an instruction) */                 // 0x006b16f0: .word 0x748d626e
    sp = *(int8_t*)((a2) + -0x4c37);                            // 0x006b16f4: lb $sp, -0x4c37($a2)
    sp = *(int8_t*)((a0) + 0x62b9);                             // 0x006b16f8: lb $sp, 0x62b9($a0)
    /* .word 0x40dca10b (not an instruction) */                 // 0x006b16fc: .word 0x40dca10b
    sp = 0x006e4d2e;  // v1 + 0x423a                            // 0x006b1700: daddi $sp, $v1, 0x423a
    /* .word 0x4529167a (not an instruction) */                 // 0x006b1704: .word 0x4529167a
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1708: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b170c: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1710: .word 0x768b84fc
    a1 = 0x6b << 16;                                            // 0x006b1714: lui $a1, 0x6b
    a1 = 0x006b16f0;  // a1 + 0x16f0                            // 0x006b1718: addiu $a1, $a1, 0x16f0
    s5 = 0x6e << 16;                                            // 0x006b171c: lui $s5, 0x6e
    v1 = 0x6e << 16;                                            // 0x006b1720: lui $v1, 0x6e
    s0 = 0x006e0a9c;  // s5 + 0xa9c                             // 0x006b1724: addiu $s0, $s5, 0xa9c
    t3 = a2 + -0x3b04;                                          // 0x006b1728: daddiu $t3, $a2, -0x3b04
    *(vec128_t*)((s3) + -0x6b04) = t2;                          // 0x006b172c: sq $t2, -0x6b04($s3)
    g_006e0aec = a1;  // Global at 0x006e0aec                   // 0x006b1730: sw $a1, 0xaec($v1)
    t1 = a3 + -0x5b04;                                          // 0x006b1734: daddiu $t1, $a3, -0x5b04
    t7 = 0x0024d5ed;  // gp-0x3b03                              // 0x006b1738: daddiu $t7, $gp, -0x3b03
    g_006da4fc = t3;  // Global at 0x006da4fc                   // 0x006b173c: sq $t3, -0x5b04($v1)
    if (gp < -0x7b04) trap();                                   // 0x006b1740: tltiu $gp, -0x7b04
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1744: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1748: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b174c: .word 0x768b84fc
    if (t6 == sp) { if (t7 == t5) goto label_0x6b6684; goto label_0x69e200; }  // 0x006b1750: beql $t6, $sp, 0x69e200
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1754: beql $t7, $t5, 0x6b6684
    sp = a0 + -0x4906;                                          // 0x006b1758: addi $sp, $a0, -0x4906
    /* sdr $t1, 0x623a($s4) */                                  // 0x006b175c: sdr $t1, 0x623a($s4)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1760: .word 0x768b84fc
    a0 = 0x6b << 16;                                            // 0x006b1764: lui $a0, 0x6b
    a0 = 0x006b1750;  // a0 + 0x1750                            // 0x006b1768: addiu $a0, $a0, 0x1750
    func_006af318();  // 6af318                                 // 0x006b176c: jal 0x6af318
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1770: .word 0x768b84fc
    /* .word 0xf78b84f5 (not an instruction) */                 // 0x006b1774: .word 0xf78b84f5
    *(vec128_t*)((v1) + -0x6b04) = t2;                          // 0x006b1778: sq $t2, -0x6b04($v1)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b177c: .word 0x768b84fc
    *(float*)((sp) + -0x7b03) = FPU_F15;  // Store float        // 0x006b1780: swc1 $f15, -0x7b03($sp)
    s0 = 0x6e << 16;                                            // 0x006b1784: lui $s0, 0x6e
    v0 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b1788: lw $v0, -0x7380($s0)
    t7 = *(uint16_t*)((fp) + -0x7b02);                          // 0x006b178c: lhu $t7, -0x7b02($fp)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1790: .word 0x768b84fc
    /* sdr $t3, -0x7b04($gp) */                                 // 0x006b1794: sdr $t3, -0x7b04($gp)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1798: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b179c: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17a0: .word 0x768b84fc
    *(uint8_t*)((v0) + 0x42ea) = t5;                            // 0x006b17a4: sb $t5, 0x42ea($v0)
    t9 = *(int16_t*)0x2ca;                                      // 0x006b17a8: lh $t9, 0x2ca($zero)
    /* MMI: psrlw $s2, $sp, 9 */                                // 0x006b17ac: psrlw $s2, $sp, 9
    /* .word 0x71edd21e (not an instruction) */                 // 0x006b17b0: .word 0x71edd21e
    t1 = a1 + -0x7c26;                                          // 0x006b17b4: addi $t1, $a1, -0x7c26
    t5 = a0 + 0x62aa;                                           // 0x006b17b8: addiu $t5, $a0, 0x62aa
    /* .word 0x404d42ea (not an instruction) */                 // 0x006b17bc: .word 0x404d42ea
    t1 = 0x006e62ba;  // s4 + 0x62ba                            // 0x006b17c0: addiu $t1, $s4, 0x62ba
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17c4: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17c8: .word 0x768b84fc
    a0 = 0x6b << 16;                                            // 0x006b17cc: lui $a0, 0x6b
    a0 = 0x006b17a4;  // a0 + 0x17a4                            // 0x006b17d0: addiu $a0, $a0, 0x17a4
    func_006af318();  // 6af318                                 // 0x006b17d4: jal 0x6af318
    g_006d8dfe = t3;  // Global at 0x006d8dfe                   // 0x006b17d8: sh $t3, -0x7202($s4)
    /* .word 0x478b84fc (not an instruction) */                 // 0x006b17dc: .word 0x478b84fc
    v0 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b17e0: lw $v0, -0x7380($s0)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17e4: .word 0x768b84fc
    v0 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b17e8: lw $v0, -0x7380($s0)
    if (fp != t7) goto label_0x692be4;                          // 0x006b17ec: bne $fp, $t7, 0x692be4
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17f0: .word 0x768b84fc
    /* sdr $t3, -0x7b04($gp) */                                 // 0x006b17f4: sdr $t3, -0x7b04($gp)
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17f8: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b17fc: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1800: .word 0x768b84fc
    /* .word 0x404d42ea (not an instruction) */                 // 0x006b1804: .word 0x404d42ea
    /* .word 0x70bcb10e (not an instruction) */                 // 0x006b1808: .word 0x70bcb10e
    t5 = v1 + -0x3ef6;                                          // 0x006b180c: addi $t5, $v1, -0x3ef6
    fp = v0 + 0x73ca;                                           // 0x006b1810: daddi $fp, $v0, 0x73ca
    sp = v1 + 0x423a;                                           // 0x006b1814: daddi $sp, $v1, 0x423a
    /* .word 0x406d110a (not an instruction) */                 // 0x006b1818: .word 0x406d110a
    *(float*)0x3ba = FPU_F25;  // Store float                   // 0x006b181c: swc1 $f25, 0x3ba($zero)
    /* .word 0x71ad129e (not an instruction) */                 // 0x006b1820: .word 0x71ad129e
    /* .word 0x468963bb (not an instruction) */                 // 0x006b1824: .word 0x468963bb
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1828: .word 0x768b84fc
    a0 = 0x6b << 16;                                            // 0x006b182c: lui $a0, 0x6b
    a0 = 0x006b1804;  // a0 + 0x1804                            // 0x006b1830: addiu $a0, $a0, 0x1804
    func_006af318();  // 6af318                                 // 0x006b1834: jal 0x6af318
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1838: .word 0x768b84fc
    if (gp != t3) goto label_0x692c28;                          // 0x006b183c: bne $gp, $t3, 0x692c28
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1840: .word 0x768b84fc
    /* .word 0x768b84fc (not an instruction) */                 // 0x006b1844: .word 0x768b84fc
    goto label_0x6b1878;                                        // 0x006b1848: b 0x6b1878
    /* nop */                                                   // 0x006b184c: nop 
    t7 = *(int64_t*)((t4) + -0x5b69);                           // 0x006b1850: ld $t7, -0x5b69($t4)
    *(uint8_t*)((s3) + -0x568f) = s4;                           // 0x006b1854: sb $s4, -0x568f($s3)
    v1 = 0x006e0390;  // s4 + 0x390                             // 0x006b1858: addiu $v1, $s4, 0x390
    t1 = t7 + s5;                                               // 0x006b185c: add $t1, $t7, $s5
    t5 = *(int16_t*)((t2) + 0x3ff3);                            // 0x006b1860: lh $t5, 0x3ff3($t2)
    fp = *(int32_t*)((t8) + -0x3373);                           // 0x006b1864: lw $fp, -0x3373($t8)
    /* .word 0xd3e2aa3d (not an instruction) */                 // 0x006b1868: .word 0xd3e2aa3d
    /* sdl $a2, 0x4139($t0) */                                  // 0x006b186c: sdl $a2, 0x4139($t0)
    /* .word 0xd3e2abb5 (not an instruction) */                 // 0x006b1870: .word 0xd3e2abb5
    /* nop */                                                   // 0x006b1874: nop 
label_0x6b1878:
    s1 = 0x6e << 16;                                            // 0x006b1878: lui $s1, 0x6e
    v0 = g_006e0adc;  // Global at 0x006e0adc                   // 0x006b187c: lw $v0, 0xadc($s1)
    if (v0 == 0) goto label_0x6b18a0;                           // 0x006b1880: beqz $v0, 0x6b18a0
    /* nop */                                                   // 0x006b1884: nop 
    if (s3 != 0) goto label_0x6b18a0;                           // 0x006b1888: bnez $s3, 0x6b18a0
    a0 = s2;                                                    // 0x006b188c: move $a0, $s2
    func_006b01c8();  // 6b01c8                                 // 0x006b1890: jal 0x6b01c8
    s0 = 0;                                                     // 0x006b1894: move $s0, $zero
    goto label_0x6b18c8;                                        // 0x006b1898: b 0x6b18c8
    v1 = 0x006e0a9c;  // s5 + 0xa9c                             // 0x006b189c: addiu $v1, $s5, 0xa9c
label_0x6b18a0:
    if (s2 != 0) { a0 = s2; goto label_0x6b18b8; }              // 0x006b18a0: bnezl $s2, 0x6b18b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b18a4: move $a0, $s2
    func_006af928();  // 6af928                                 // 0x006b18a8: jal 0x6af928
    a0 = s3;                                                    // 0x006b18ac: move $a0, $s3
    goto label_0x6b18c4;                                        // 0x006b18b0: b 0x6b18c4
    s0 = v0;                                                    // 0x006b18b4: move $s0, $v0
label_0x6b18b8:
    func_006afac8();  // 6afac8                                 // 0x006b18b8: jal 0x6afac8
    a1 = s3;                                                    // 0x006b18bc: move $a1, $s3
    s0 = v0;                                                    // 0x006b18c0: move $s0, $v0
label_0x6b18c4:
    v1 = 0x006e0a9c;  // s5 + 0xa9c                             // 0x006b18c4: addiu $v1, $s5, 0xa9c
label_0x6b18c8:
    v0 = g_006e0a9c;  // Global at 0x006e0a9c                   // 0x006b18c8: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b18cc: addiu $v0, $v0, -1
    g_006e0a9c = v0;  // Global at 0x006e0a9c                   // 0x006b18d0: sw $v0, 0($v1)
    func_00114300();  // 114300                                 // 0x006b18d4: jal 0x114300
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b18d8: lw $a0, 0xa98($s4)
    if (s0 != 0) goto label_0x6b19e4;                           // 0x006b18dc: bnez $s0, 0x6b19e4
    v0 = s0;                                                    // 0x006b18e0: move $v0, $s0
    if (s3 != 0) goto label_0x6b18fc;                           // 0x006b18e4: bnez $s3, 0x6b18fc
    v0 = 0x6e << 16;                                            // 0x006b18e8: lui $v0, 0x6e
    v0 = g_006e0adc;  // Global at 0x006e0adc                   // 0x006b18ec: lw $v0, 0xadc($s1)
    if (v0 != 0) goto label_0x6b19e4;                           // 0x006b18f0: bnez $v0, 0x6b19e4
    v0 = s0;                                                    // 0x006b18f4: move $v0, $s0
    v0 = 0x6e << 16;                                            // 0x006b18f8: lui $v0, 0x6e
label_0x6b18fc:
    v1 = g_006e0ad8;  // Global at 0x006e0ad8                   // 0x006b18fc: lw $v1, 0xad8($v0)
    if (v1 == 0) goto label_0x6b19e4;                           // 0x006b1900: beqz $v1, 0x6b19e4
    v0 = s0;                                                    // 0x006b1904: move $v0, $s0
    v1 = 0x6b << 16;                                            // 0x006b1908: lui $v1, 0x6b
    v1 = 0x006b1954;  // v1 + 0x1954                            // 0x006b190c: addiu $v1, $v1, 0x1954
    v0 = g_006b1954;  // Global at 0x006b1954                   // 0x006b1910: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b1934;                           // 0x006b1914: bnez $v0, 0x6b1934
    /* nop */                                                   // 0x006b1918: nop 
    a0 = 0x6b << 16;                                            // 0x006b191c: lui $a0, 0x6b
    a0 = 0x006b1968;  // a0 + 0x1968                            // 0x006b1920: addiu $a0, $a0, 0x1968
    a3 = g_006b195c;  // Global at 0x006b195c                   // 0x006b1924: lw $a3, 8($v1)
    a1 = g_006b1960;  // Global at 0x006b1960                   // 0x006b1928: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b192c: jal 0x6b1ab8
    a2 = g_006b1958;  // Global at 0x006b1958                   // 0x006b1930: lw $a2, 4($v1)
label_0x6b1934:
    goto label_0x6b1968;                                        // 0x006b1934: b 0x6b1968
    /* nop */                                                   // 0x006b1938: nop 
    s7 = *(int16_t*)((a2) + 0x1733);                            // 0x006b193c: lh $s7, 0x1733($a2)
    gp = t7 + -0x6800;                                          // 0x006b1940: addiu $gp, $t7, -0x6800
    s5 = t3 + k1;                                               // 0x006b1944: add $s5, $t3, $k1
    t2 = *(int16_t*)((a1) + -0x60c5);                           // 0x006b1948: lh $t2, -0x60c5($a1)
    s6 = t6 + sp;                                               // 0x006b194c: add $s6, $t6, $sp
    t9 = *(int64_t*)((ra) + -0x6aa1);                           // 0x006b1950: ld $t9, -0x6aa1($ra)
    /* nop */                                                   // 0x006b1954: nop 
    *(uint64_t*)0xffff91c2 = 0;                                 // 0x006b1958: sd $zero, -0x6e3e($zero)
    /* sdl $a2, 0x42f2($t0) */                                  // 0x006b195c: sdl $a2, 0x42f2($t0)
    *(uint64_t*)0xffff91f6 = 0;                                 // 0x006b1960: sd $zero, -0x6e0a($zero)
    /* nop */                                                   // 0x006b1964: nop 
label_0x6b1968:
    /* add to $zero (no effect) */                              // 0x006b1968: add $zero, $zero, $v0
    /* nop */                                                   // 0x006b196c: nop 
    /* nop */                                                   // 0x006b1970: nop 
    /* nop */                                                   // 0x006b1974: nop 
    g_006e0dee = a0;  // Global at 0x006e0dee                   // 0x006b1978: sw $a0, 0xdee($s4)
    FPU_F13 = *(float*)0xffffadec;  // Load float               // 0x006b197c: lwc1 $f13, -0x5214($zero)
    *(uint32_t*)((t7) + 0x4cad) = t6;                           // 0x006b1980: sw $t6, 0x4cad($t7)
    /* .word 0xc0000f25 (not an instruction) */                 // 0x006b1984: .word 0xc0000f25
    /* nop */                                                   // 0x006b1988: nop 
    a0 = 0x6b << 16;                                            // 0x006b198c: lui $a0, 0x6b
    a0 = 0x006b1978;  // a0 + 0x1978                            // 0x006b1990: addiu $a0, $a0, 0x1978
    func_006af310();  // 6af310                                 // 0x006b1994: jal 0x6af310
    /* nop */                                                   // 0x006b1998: nop 
    goto label_0x6b19cc;                                        // 0x006b199c: b 0x6b19cc
    /* nop */                                                   // 0x006b19a0: nop 
    a3 = *(int16_t*)((s2) + 0x52f3);                            // 0x006b19a4: lh $a3, 0x52f3($s2)
    fp = *(int64_t*)((fp) + -0x7ed1);                           // 0x006b19a8: ld $fp, -0x7ed1($fp)
    *(uint64_t*)((s2) + 0x622a) = s7;                           // 0x006b19ac: sd $s7, 0x622a($s2)
    s1 = *(int64_t*)((k0) + 0x2aaf);                            // 0x006b19b0: ld $s1, 0x2aaf($k0)
    *(uint8_t*)((fp) + -0x2197) = s7;                           // 0x006b19b4: sb $s7, -0x2197($fp)
    s0 = v0 + t7;                                               // 0x006b19b8: add $s0, $v0, $t7
    /* .word 0xf2c1900c (not an instruction) */                 // 0x006b19bc: .word 0xf2c1900c
    /* sdl $a2, 0x42f3($t0) */                                  // 0x006b19c0: sdl $a2, 0x42f3($t0)
    /* .word 0xf2c19038 (not an instruction) */                 // 0x006b19c4: .word 0xf2c19038
    /* nop */                                                   // 0x006b19c8: nop 
label_0x6b19cc:
    goto label_0x6b19e4;                                        // 0x006b19cc: b 0x6b19e4
    v0 = s0;                                                    // 0x006b19d0: move $v0, $s0
    /* nop */                                                   // 0x006b19d4: nop 
    func_00114300();  // 114300                                 // 0x006b19d8: jal 0x114300
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b19dc: lw $a0, 0xa98($s4)
    v0 = 0;                                                     // 0x006b19e0: move $v0, $zero
label_0x6b19e4:
    s0 = *(int64_t*)(sp);                                       // 0x006b19e4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b19e8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b19ec: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b19f0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b19f4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b19f8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b19fc: ld $ra, 0x30($sp)
    return;                                                     // 0x006b1a00: jr $ra
    sp = sp + 0x40;                                             // 0x006b1a04: addiu $sp, $sp, 0x40
}