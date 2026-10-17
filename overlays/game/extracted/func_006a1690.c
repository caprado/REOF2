void func_006a1690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a1690: addiu $sp, $sp, -0x20
    v1 = 6;                                                     // 0x006a1694: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a1698: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a169c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a16a0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x006a16a4: lbu $a0, 9($a0)
    if (a0 != v1) goto label_0x6a16c0;                          // 0x006a16a8: bne $a0, $v1, 0x6a16c0
    /* nop */                                                   // 0x006a16ac: nop 
    v1 = 0x3fc0 << 16;                                          // 0x006a16b0: lui $v1, 0x3fc0
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006a16b4: mtc1 $v1, $f12
    goto label_0x6a16e4;                                        // 0x006a16b8: b 0x6a16e4
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a16bc: lbu $a0, 0xa($s0)
label_0x6a16c0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a16c0: lbu $a1, 0xbb9($s0)
    v1 = 0x73 << 16;                                            // 0x006a16c4: lui $v1, 0x73
    v1 = 0x00735190;  // v1 + 0x5190                            // 0x006a16c8: addiu $v1, $v1, 0x5190
    a0 = a1 << 1;                                               // 0x006a16cc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a16d0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006a16d4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006a16d8: addu $v1, $v1, $a0
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x006a16dc: lwc1 $f12, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a16e0: lbu $a0, 0xa($s0)
label_0x6a16e4:
    v1 = 3;                                                     // 0x006a16e4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6a18ec;                          // 0x006a16e8: beq $a0, $v1, 0x6a18ec
    /* nop */                                                   // 0x006a16ec: nop 
    v1 = 2;                                                     // 0x006a16f0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6a1850;                          // 0x006a16f4: beq $a0, $v1, 0x6a1850
    /* nop */                                                   // 0x006a16f8: nop 
    v1 = 1;                                                     // 0x006a16fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a17bc;                          // 0x006a1700: beq $a0, $v1, 0x6a17bc
    /* nop */                                                   // 0x006a1704: nop 
    if (a0 == 0) goto label_0x6a172c;                           // 0x006a1708: beqz $a0, 0x6a172c
    /* nop */                                                   // 0x006a170c: nop 
    v1 = 0xff;                                                  // 0x006a1710: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6a1724;                          // 0x006a1714: beq $a0, $v1, 0x6a1724
    /* nop */                                                   // 0x006a1718: nop 
    goto label_0x6a1918;                                        // 0x006a171c: b 0x6a1918
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1720: ld $ra, 0x10($sp)
label_0x6a1724:
    v0 = 0x40;                                                  // 0x006a1724: addiu $v0, $zero, 0x40
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a1728: sb $v0, 0xc54($s0)
label_0x6a172c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a172c: lbu $v1, 9($s0)
    v0 = 6;                                                     // 0x006a1730: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6a1740;                          // 0x006a1734: bne $v1, $v0, 0x6a1740
    /* nop */                                                   // 0x006a1738: nop 
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006a173c: sh $zero, 0xc4c($s0)
label_0x6a1740:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a1740: lhu $v1, 0x1f2($s0)
    v0 = 0x67;                                                  // 0x006a1744: addiu $v0, $zero, 0x67
    if (v1 == v0) goto label_0x6a1774;                          // 0x006a1748: beq $v1, $v0, 0x6a1774
    v0 = 2;                                                     // 0x006a174c: addiu $v0, $zero, 2
    v0 = 0x66;                                                  // 0x006a1750: addiu $v0, $zero, 0x66
    if (v1 == v0) goto label_0x6a1768;                          // 0x006a1754: beq $v1, $v0, 0x6a1768
    v0 = 1;                                                     // 0x006a1758: addiu $v0, $zero, 1
    goto label_0x6a1780;                                        // 0x006a175c: b 0x6a1780
    v0 = 1;                                                     // 0x006a1760: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x006a1764: addiu $v0, $zero, 1
label_0x6a1768:
    goto label_0x6a17ac;                                        // 0x006a1768: b 0x6a17ac
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a176c: sb $v0, 0xa($s0)
    v0 = 2;                                                     // 0x006a1770: addiu $v0, $zero, 2
label_0x6a1774:
    goto label_0x6a17ac;                                        // 0x006a1774: b 0x6a17ac
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1778: sb $v0, 0xa($s0)
    v0 = 1;                                                     // 0x006a177c: addiu $v0, $zero, 1
label_0x6a1780:
    a0 = s0;                                                    // 0x006a1780: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1784: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1788: sb $v0, 0xa($s0)
    a1 = 2;                                                     // 0x006a178c: addiu $a1, $zero, 2
    a2 = 0xa;                                                   // 0x006a1790: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a1794: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1798: move $a3, $zero
    func_0055ef80();  // 55ef80                                 // 0x006a179c: jal 0x55ef80
    a0 = s0;                                                    // 0x006a17a0: move $a0, $s0
    goto label_0x6a1914;                                        // 0x006a17a4: b 0x6a1914
    /* nop */                                                   // 0x006a17a8: nop 
label_0x6a17ac:
    func_0055eb00();  // 55eb00                                 // 0x006a17ac: jal 0x55eb00
    a0 = s0;                                                    // 0x006a17b0: move $a0, $s0
    goto label_0x6a1914;                                        // 0x006a17b4: b 0x6a1914
    /* nop */                                                   // 0x006a17b8: nop 
label_0x6a17bc:
    func_0055eb00();  // 55eb00                                 // 0x006a17bc: jal 0x55eb00
    a0 = s0;                                                    // 0x006a17c0: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a17c4: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a17c8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a1914;                           // 0x006a17cc: beqz $v1, 0x6a1914
    /* nop */                                                   // 0x006a17d0: nop 
    v0 = 0x44c;                                                 // 0x006a17d4: addiu $v0, $zero, 0x44c
    a0 = s0;                                                    // 0x006a17d8: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a17dc: mtc1 $v0, $f0
    func_006a2ee0();  // 6a2ee0                                 // 0x006a17e0: jal 0x6a2ee0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a17e4: cvt.s.w $f12, $f0
    v1 = v0 & 0xff;                                             // 0x006a17e8: andi $v1, $v0, 0xff
    a1 = 0xff;                                                  // 0x006a17ec: addiu $a1, $zero, 0xff
    if (v1 == a1) goto label_0x6a1808;                          // 0x006a17f0: beq $v1, $a1, 0x6a1808
    /* nop */                                                   // 0x006a17f4: nop 
    if (v1 == 0) goto label_0x6a1808;                           // 0x006a17f8: beqz $v1, 0x6a1808
    /* nop */                                                   // 0x006a17fc: nop 
    goto label_0x6a1838;                                        // 0x006a1800: b 0x6a1838
    a0 = 1;                                                     // 0x006a1804: addiu $a0, $zero, 1
label_0x6a1808:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1808: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a180c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1810: move $a0, $s0
    a1 = 3;                                                     // 0x006a1814: addiu $a1, $zero, 3
    a2 = 0xa;                                                   // 0x006a1818: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a181c: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a1820: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a1824: jal 0x6a2850
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1828: sb $v0, 0xa($s0)
    goto label_0x6a1914;                                        // 0x006a182c: b 0x6a1914
    /* nop */                                                   // 0x006a1830: nop 
    a0 = 1;                                                     // 0x006a1834: addiu $a0, $zero, 1
label_0x6a1838:
    v1 = 5;                                                     // 0x006a1838: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006a183c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006a1840: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006a1844: sb $a1, 0xa($s0)
    goto label_0x6a1914;                                        // 0x006a1848: b 0x6a1914
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a184c: sb $zero, 0xb($s0)
label_0x6a1850:
    func_0055eb00();  // 55eb00                                 // 0x006a1850: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1854: move $a0, $s0
    v0 = 0x44c;                                                 // 0x006a1858: addiu $v0, $zero, 0x44c
    a0 = s0;                                                    // 0x006a185c: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a1860: mtc1 $v0, $f0
    func_006a2ee0();  // 6a2ee0                                 // 0x006a1864: jal 0x6a2ee0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a1868: cvt.s.w $f12, $f0
    v1 = v0 & 0xff;                                             // 0x006a186c: andi $v1, $v0, 0xff
    a1 = 0xff;                                                  // 0x006a1870: addiu $a1, $zero, 0xff
    if (v1 == a1) goto label_0x6a18a4;                          // 0x006a1874: beq $v1, $a1, 0x6a18a4
    a0 = s0;                                                    // 0x006a1878: move $a0, $s0
    if (v1 == 0) goto label_0x6a18a0;                           // 0x006a187c: beqz $v1, 0x6a18a0
    /* nop */                                                   // 0x006a1880: nop 
    a0 = 1;                                                     // 0x006a1884: addiu $a0, $zero, 1
    v1 = 5;                                                     // 0x006a1888: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006a188c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006a1890: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006a1894: sb $a1, 0xa($s0)
    goto label_0x6a1914;                                        // 0x006a1898: b 0x6a1914
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a189c: sb $zero, 0xb($s0)
label_0x6a18a0:
    a0 = s0;                                                    // 0x006a18a0: move $a0, $s0
label_0x6a18a4:
    func_00612150();  // 612150                                 // 0x006a18a4: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a18a8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a1914;                           // 0x006a18ac: beqz $v0, 0x6a1914
    /* nop */                                                   // 0x006a18b0: nop 
    v0 = 0x44c;                                                 // 0x006a18b4: addiu $v0, $zero, 0x44c
    a1 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a18b8: lw $a1, -0x5ee8($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a18bc: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x006a18c0: move $a0, $s0
    a2 = 0x2aa8;                                                // 0x006a18c4: addiu $a2, $zero, 0x2aa8
    a3 = 0;                                                     // 0x006a18c8: move $a3, $zero
    func_00611690();  // 611690                                 // 0x006a18cc: jal 0x611690
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a18d0: cvt.s.w $f12, $f0
    if (v0 == 0) goto label_0x6a1914;                           // 0x006a18d4: beqz $v0, 0x6a1914
    /* nop */                                                   // 0x006a18d8: nop 
    func_006a2fd0();  // 6a2fd0                                 // 0x006a18dc: jal 0x6a2fd0
    a0 = s0;                                                    // 0x006a18e0: move $a0, $s0
    goto label_0x6a1914;                                        // 0x006a18e4: b 0x6a1914
    /* nop */                                                   // 0x006a18e8: nop 
label_0x6a18ec:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a18ec: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a18f0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a18f4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a18f8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a18fc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1900: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1904: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1908: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a190c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1910: move $a0, $s0
label_0x6a1914:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1914: ld $ra, 0x10($sp)
label_0x6a1918:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1918: lq $s0, 0($sp)
    return;                                                     // 0x006a191c: jr $ra
    sp = sp + 0x20;                                             // 0x006a1920: addiu $sp, $sp, 0x20
}