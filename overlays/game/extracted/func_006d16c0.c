void func_006d16c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d16c0: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x006d16c4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d16c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006d16cc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006d16d0: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x006d16d4: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x006d16d8: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x006d16dc: sb $v1, 0x115($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d16e0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6d19d0;                          // 0x006d16e4: beq $v1, $v0, 0x6d19d0
    s0 = a0;                                                    // 0x006d16e8: move $s0, $a0
    v0 = 3;                                                     // 0x006d16ec: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6d1988;                          // 0x006d16f0: beq $v1, $v0, 0x6d1988
    v0 = 0x3f80 << 16;                                          // 0x006d16f4: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x006d16f8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d1924;                          // 0x006d16fc: beq $v1, $v0, 0x6d1924
    v0 = 0x3f80 << 16;                                          // 0x006d1700: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006d1704: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d17c4;                          // 0x006d1708: beq $v1, $v0, 0x6d17c4
    /* nop */                                                   // 0x006d170c: nop 
    if (v1 == 0) goto label_0x6d1738;                           // 0x006d1710: beqz $v1, 0x6d1738
    v0 = 1;                                                     // 0x006d1714: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006d1718: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6d1730;                          // 0x006d171c: beq $v1, $v0, 0x6d1730
    v0 = 0x40;                                                  // 0x006d1720: addiu $v0, $zero, 0x40
    goto label_0x6d1a00;                                        // 0x006d1724: b 0x6d1a00
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1728: lw $v0, -0x5e8c($gp)
    v0 = 0x40;                                                  // 0x006d172c: addiu $v0, $zero, 0x40
label_0x6d1730:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d1730: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006d1734: addiu $v0, $zero, 1
label_0x6d1738:
    a0 = s0;                                                    // 0x006d1738: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d173c: sb $v0, 0xa($s0)
    a1 = s0 + 0xc60;                                            // 0x006d1740: addiu $a1, $s0, 0xc60
    a2 = 0x7ff8;                                                // 0x006d1744: addiu $a2, $zero, 0x7ff8
    func_00613cf0();  // 613cf0                                 // 0x006d1748: jal 0x613cf0
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006d174c: sb $zero, 0xd84($s0)
    if (v0 != 0) goto label_0x6d178c;                           // 0x006d1750: bnez $v0, 0x6d178c
    /* nop */                                                   // 0x006d1754: nop 
    v0 = 0x4120 << 16;                                          // 0x006d1758: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006d175c: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1760: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1764: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1768: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d176c: move $a0, $s0
    a1 = 7;                                                     // 0x006d1770: addiu $a1, $zero, 7
    func_006d4870();  // 6d4870                                 // 0x006d1774: jal 0x6d4870
    a2 = 0;                                                     // 0x006d1778: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d177c: jal 0x55ef80
    a0 = s0;                                                    // 0x006d1780: move $a0, $s0
    goto label_0x6d1c78;                                        // 0x006d1784: b 0x6d1c78
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1788: ld $ra, 0x20($sp)
label_0x6d178c:
    at = 0x75 << 16;                                            // 0x006d178c: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d1790: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc26;  // Global at 0x0074cc26                   // 0x006d1794: lh $v1, -0x33da($at)
    if (v1 == v0) goto label_0x6d19fc;                          // 0x006d1798: beq $v1, $v0, 0x6d19fc
    /* nop */                                                   // 0x006d179c: nop 
    v0 = 0x4120 << 16;                                          // 0x006d17a0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d17a4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d17a8: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006d17ac: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d17b0: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d17b4: jal 0x6d4870
    a2 = 0;                                                     // 0x006d17b8: move $a2, $zero
    goto label_0x6d19fc;                                        // 0x006d17bc: b 0x6d19fc
    /* nop */                                                   // 0x006d17c0: nop 
label_0x6d17c4:
    func_006d4bb0();  // 6d4bb0                                 // 0x006d17c4: jal 0x6d4bb0
    /* nop */                                                   // 0x006d17c8: nop 
    if (v0 == 0) goto label_0x6d187c;                           // 0x006d17cc: beqz $v0, 0x6d187c
    /* nop */                                                   // 0x006d17d0: nop 
    func_006d2590();  // 6d2590                                 // 0x006d17d4: jal 0x6d2590
    a0 = s0;                                                    // 0x006d17d8: move $a0, $s0
    if (v0 < 0) goto label_0x6d17f4;                            // 0x006d17dc: bltz $v0, 0x6d17f4
    v1 = (unsigned)v0 >> 1;                                     // 0x006d17e0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d17e4: mtc1 $v0, $f0
    goto label_0x6d180c;                                        // 0x006d17e8: b 0x6d180c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006d17ec: cvt.s.w $f20, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x006d17f0: srl $v1, $v0, 1
label_0x6d17f4:
    v0 = v0 & 1;                                                // 0x006d17f4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006d17f8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d17fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d1800: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006d1804: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006d1808: add.s $f20, $f20, $f20
label_0x6d180c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d180c: mtc1 $zero, $f0
    /* nop */                                                   // 0x006d1810: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x006d1814: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x6d1880;                          // 0x006d1818: bc1t 0x6d1880
    v0 = 0x3f80 << 16;                                          // 0x006d181c: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006d1820: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006d1824: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006d1828: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x006d182c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006d1830: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d1834: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d1838: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d183c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1840: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006d1844: addiu $a1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x006d1848: mov.s $f12, $f20
    func_006d4870();  // 6d4870                                 // 0x006d184c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d1850: move $a2, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x006d1854: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006d1858: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x006d185c: andi $a0, $v0, 0xffff
    v1 = 0x0024a2d8;  // gp-0x6e18                              // 0x006d1860: addiu $v1, $gp, -0x6e18
    a0 = a0 & 7;                                                // 0x006d1864: andi $a0, $a0, 7
    v1 = v1 + a0;                                               // 0x006d1868: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d186c: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d1870: sb $v1, 0xb($s0)
    goto label_0x6d1c74;                                        // 0x006d1874: b 0x6d1c74
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006d1878: sb $zero, 0x115($s0)
label_0x6d187c:
    v0 = 0x3f80 << 16;                                          // 0x006d187c: lui $v0, 0x3f80
label_0x6d1880:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1880: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1884: jal 0x55eb00
    a0 = s0;                                                    // 0x006d1888: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d188c: lbu $v0, 0xc43($s0)
    v0 = v0 << 1;                                               // 0x006d1890: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x006d1894: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006d1898: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x006d189c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x6d18b8;                           // 0x006d18a0: beqz $at, 0x6d18b8
    /* nop */                                                   // 0x006d18a4: nop 
    func_006d4980();  // 6d4980                                 // 0x006d18a8: jal 0x6d4980
    a0 = s0;                                                    // 0x006d18ac: move $a0, $s0
    goto label_0x6d1c74;                                        // 0x006d18b0: b 0x6d1c74
    /* nop */                                                   // 0x006d18b4: nop 
label_0x6d18b8:
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d18b8: lw $a1, -0x5e8c($gp)
    v0 = 0x432a << 16;                                          // 0x006d18bc: lui $v0, 0x432a
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d18c0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006d18c4: move $a0, $s0
    a2 = 0x4718;                                                // 0x006d18c8: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x006d18cc: jal 0x611690
    a3 = 0x14;                                                  // 0x006d18d0: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d18f0;                           // 0x006d18d4: beqz $v0, 0x6d18f0
    a0 = s0;                                                    // 0x006d18d8: move $a0, $s0
    func_006d4cb0();  // 6d4cb0                                 // 0x006d18dc: jal 0x6d4cb0
    a0 = s0;                                                    // 0x006d18e0: move $a0, $s0
    goto label_0x6d1c74;                                        // 0x006d18e4: b 0x6d1c74
    /* nop */                                                   // 0x006d18e8: nop 
    a0 = s0;                                                    // 0x006d18ec: move $a0, $s0
label_0x6d18f0:
    func_006d54b0();  // 6d54b0                                 // 0x006d18f0: jal 0x6d54b0
    /* nop */                                                   // 0x006d18f4: nop 
    if (v0 == 0) goto label_0x6d19fc;                           // 0x006d18f8: beqz $v0, 0x6d19fc
    /* nop */                                                   // 0x006d18fc: nop 
    v1 = 1;                                                     // 0x006d1900: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x006d1904: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d1908: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006d190c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006d1910: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1914: sb $v1, 0xa($s0)
    goto label_0x6d1c74;                                        // 0x006d1918: b 0x6d1c74
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d191c: sb $zero, 0xb($s0)
    v0 = 0x3f80 << 16;                                          // 0x006d1920: lui $v0, 0x3f80
label_0x6d1924:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1924: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1928: jal 0x55eb00
    /* nop */                                                   // 0x006d192c: nop 
    if (v0 == 0) goto label_0x6d1c74;                           // 0x006d1930: beqz $v0, 0x6d1c74
    /* nop */                                                   // 0x006d1934: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006d1938: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d193c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1940: mtc1 $v0, $f13
    v1 = 4;                                                     // 0x006d1944: addiu $v1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1948: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d194c: move $a0, $s0
    a1 = 3;                                                     // 0x006d1950: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006d1954: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006d1958: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d195c: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d1960: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d1964: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d1968: nop 
    /* nop */                                                   // 0x006d196c: nop 
    v0 = lo;                                                    // 0x006d1970: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d1974: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d1978: sh $v0, 0xc($s0)
    goto label_0x6d1c74;                                        // 0x006d197c: b 0x6d1c74
    /* nop */                                                   // 0x006d1980: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d1984: lui $v0, 0x3f80
label_0x6d1988:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1988: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d198c: jal 0x55eb00
    /* nop */                                                   // 0x006d1990: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006d1994: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006d1998: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d199c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d19a0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d19a4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d1c74;                            // 0x006d19a8: bgtz $v1, 0x6d1c74
    /* nop */                                                   // 0x006d19ac: nop 
    a0 = 1;                                                     // 0x006d19b0: addiu $a0, $zero, 1
    v1 = -0x8000;                                               // 0x006d19b4: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006d19b8: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d19bc: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006d19c0: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d19c4: sh $v1, 0x92($s0)
    goto label_0x6d1c74;                                        // 0x006d19c8: b 0x6d1c74
    /* nop */                                                   // 0x006d19cc: nop 
label_0x6d19d0:
    v0 = 0x3f80 << 16;                                          // 0x006d19d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d19d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d19d8: jal 0x55eb00
    /* nop */                                                   // 0x006d19dc: nop 
    func_006d2500();  // 6d2500                                 // 0x006d19e0: jal 0x6d2500
    a0 = s0;                                                    // 0x006d19e4: move $a0, $s0
    if (v0 == 0) goto label_0x6d1c74;                           // 0x006d19e8: beqz $v0, 0x6d1c74
    /* nop */                                                   // 0x006d19ec: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006d19f0: sb $zero, 0xa($s0)
    goto label_0x6d1c74;                                        // 0x006d19f4: b 0x6d1c74
    /* nop */                                                   // 0x006d19f8: nop 
label_0x6d19fc:
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d19fc: lw $v0, -0x5e8c($gp)
label_0x6d1a00:
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x006d1a00: lbu $a1, 3($v0)
    func_006d5050();  // 6d5050                                 // 0x006d1a04: jal 0x6d5050
    a0 = s0;                                                    // 0x006d1a08: move $a0, $s0
    if (v0 == 0) goto label_0x6d1af8;                           // 0x006d1a0c: beqz $v0, 0x6d1af8
    /* nop */                                                   // 0x006d1a10: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d1a14: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006d1a18: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d1a1c: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d1a20: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006d1a24: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d1a28: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d1a2c: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d1a30: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d1a34: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d1a38: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d1a3c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d1a40: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006d1a44: swc1 $f0, -0x5e9c($gp)
    v0 = *(uint8_t*)((s0) + 0xd84);                             // 0x006d1a48: lbu $v0, 0xd84($s0)
    if (v0 == 0) goto label_0x6d1a88;                           // 0x006d1a4c: beqz $v0, 0x6d1a88
    /* nop */                                                   // 0x006d1a50: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006d1a54: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006d1a58: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d1a5c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006d1a60: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006d1a64: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x6d1a80;                           // 0x006d1a68: blez $v0, 0x6d1a80
    /* nop */                                                   // 0x006d1a6c: nop 
    v0 = *(int16_t*)((s0) + 0xd6c);                             // 0x006d1a70: lh $v0, 0xd6c($s0)
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x006d1a74: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x6d1a8c;                           // 0x006d1a78: bnez $v0, 0x6d1a8c
    /* nop */                                                   // 0x006d1a7c: nop 
label_0x6d1a80:
    goto label_0x6d1a8c;                                        // 0x006d1a80: b 0x6d1a8c
    g_0024b254 = 0;  // Global at 0x0024b254 (gp-0x5e9c)        // 0x006d1a84: sw $zero, -0x5e9c($gp)
label_0x6d1a88:
    g_0024b254 = 0;  // Global at 0x0024b254 (gp-0x5e9c)        // 0x006d1a88: sw $zero, -0x5e9c($gp)
label_0x6d1a8c:
    FPU_F1 = *(float*)((gp) + -0x5e9c);  // Load float          // 0x006d1a8c: lwc1 $f1, -0x5e9c($gp)
    v0 = 0x42c8 << 16;                                          // 0x006d1a90: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1a94: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1a98: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d1a9c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1af0;                         // 0x006d1aa0: bc1f 0x6d1af0
    v0 = 1;                                                     // 0x006d1aa4: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d1aa8: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d1aac: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x006d1ab0: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x006d1ab4: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d1ab8: sb $v0, 0xcb6($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1abc: lw $v0, -0x5e8c($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d1ac0: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x006d1ac4: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x006d1ac8: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d1acc: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006d1ad0: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d1ad4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d1ad8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d1adc: nop 
    /* nop */                                                   // 0x006d1ae0: nop 
    v0 = lo;                                                    // 0x006d1ae4: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d1ae8: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x006d1aec: addiu $v0, $zero, 1
label_0x6d1af0:
    goto label_0x6d1ba0;                                        // 0x006d1af0: b 0x6d1ba0
    *(uint8_t*)((s0) + 0xd84) = v0;                             // 0x006d1af4: sb $v0, 0xd84($s0)
label_0x6d1af8:
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006d1af8: sb $zero, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d1afc: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006d1b00: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d1b04: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d1b08: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006d1b0c: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d1b10: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d1b14: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d1b18: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d1b1c: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d1b20: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d1b24: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d1b28: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006d1b2c: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d1b30: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d1b34: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d1b38: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d1b88;                         // 0x006d1b3c: bc1f 0x6d1b88
    /* nop */                                                   // 0x006d1b40: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d1b44: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d1b48: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x006d1b4c: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x006d1b50: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d1b54: sb $v0, 0xcb6($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1b58: lw $v0, -0x5e8c($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d1b5c: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x006d1b60: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x006d1b64: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d1b68: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006d1b6c: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d1b70: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d1b74: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d1b78: nop 
    /* nop */                                                   // 0x006d1b7c: nop 
    v0 = lo;                                                    // 0x006d1b80: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d1b84: sh $v0, 0xe($s0)
label_0x6d1b88:
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1b88: lw $v0, -0x5e8c($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006d1b8c: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006d1b90: swc1 $f0, 0xc60($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1b94: lw $v0, -0x5e8c($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006d1b98: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006d1b9c: swc1 $f0, 0xc68($s0)
label_0x6d1ba0:
    func_006d2460();  // 6d2460                                 // 0x006d1ba0: jal 0x6d2460
    a0 = s0;                                                    // 0x006d1ba4: move $a0, $s0
    if (v0 == 0) goto label_0x6d1c1c;                           // 0x006d1ba8: beqz $v0, 0x6d1c1c
    /* nop */                                                   // 0x006d1bac: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006d1bb0: lwc1 $f1, 0xbec($s0)
    v0 = 0x432a << 16;                                          // 0x006d1bb4: lui $v0, 0x432a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1bb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1bbc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d1bc0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1c1c;                         // 0x006d1bc4: bc1f 0x6d1c1c
    /* nop */                                                   // 0x006d1bc8: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1bcc: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d1bd0: move $a0, $s0
    a2 = 0x5550;                                                // 0x006d1bd4: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x006d1bd8: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d1bdc: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x6d1c1c;                           // 0x006d1be0: beqz $v0, 0x6d1c1c
    /* nop */                                                   // 0x006d1be4: nop 
    v0 = 0x4120 << 16;                                          // 0x006d1be8: lui $v0, 0x4120
    v1 = 4;                                                     // 0x006d1bec: addiu $v1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1bf0: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1bf4: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1bf8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d1bfc: move $a0, $s0
    a1 = 2;                                                     // 0x006d1c00: addiu $a1, $zero, 2
    func_006d4870();  // 6d4870                                 // 0x006d1c04: jal 0x6d4870
    a2 = 0;                                                     // 0x006d1c08: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006d1c0c: jal 0x55efb0
    a0 = s0;                                                    // 0x006d1c10: move $a0, $s0
    goto label_0x6d1c74;                                        // 0x006d1c14: b 0x6d1c74
    /* nop */                                                   // 0x006d1c18: nop 
label_0x6d1c1c:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006d1c1c: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6d1c50;                           // 0x006d1c20: beqz $v0, 0x6d1c50
    /* nop */                                                   // 0x006d1c24: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006d1c28: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006d1c2c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d1c30: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006d1c34: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006d1c38: jal 0x613e30
    t0 = 0;                                                     // 0x006d1c3c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d1c40: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d1c44: addu $v1, $v1, $v0
    goto label_0x6d1c74;                                        // 0x006d1c48: b 0x6d1c74
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d1c4c: sh $v1, 0x92($s0)
label_0x6d1c50:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006d1c50: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006d1c54: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006d1c58: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006d1c5c: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006d1c60: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006d1c64: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d1c68: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d1c6c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d1c70: sh $v1, 0x92($s0)
label_0x6d1c74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1c74: ld $ra, 0x20($sp)
label_0x6d1c78:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006d1c78: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006d1c7c: lq $s0, 0x10($sp)
    return;                                                     // 0x006d1c80: jr $ra
    sp = sp + 0x30;                                             // 0x006d1c84: addiu $sp, $sp, 0x30
}