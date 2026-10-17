void func_006f1778() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f1778: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f177c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f1780: sd $s4, 0x40($sp)
    s6 = a0;                                                    // 0x006f1784: move $s6, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f1788: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f178c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f1790: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f1794: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f1798: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f179c: sd $s0, 0($sp)
    v0 = *(int32_t*)((s6) + 0xb0);                              // 0x006f17a0: lw $v0, 0xb0($s6)
    s0 = *(int32_t*)((v0) + 0x90);                              // 0x006f17a4: lw $s0, 0x90($v0)
    if (s0 != 0) goto label_0x6f17d0;                           // 0x006f17a8: bnez $s0, 0x6f17d0
    s4 = 0;                                                     // 0x006f17ac: move $s4, $zero
    a0 = 0x14;                                                  // 0x006f17b0: addiu $a0, $zero, 0x14
    a1 = 0x82;                                                  // 0x006f17b4: addiu $a1, $zero, 0x82
    a2 = 0x9d;                                                  // 0x006f17b8: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006f17bc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f17c0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f17c4: move $t0, $zero
    goto label_0x6f1a10;                                        // 0x006f17c8: b 0x6f1a10
    v0 = 0;                                                     // 0x006f17cc: move $v0, $zero
label_0x6f17d0:
    v0 = *(int32_t*)((s6) + 0x54);                              // 0x006f17d0: lw $v0, 0x54($s6)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f17d4: lw $v1, 0x15c($v0)
    s2 = *(int64_t*)((v1) + 0x10);                              // 0x006f17d8: ld $s2, 0x10($v1)
    v0 = s2 & 0x300;                                            // 0x006f17dc: andi $v0, $s2, 0x300
    if (v0 == 0) goto label_0x6f17f0;                           // 0x006f17e0: beqz $v0, 0x6f17f0
    s5 = *(int64_t*)((v1) + 0x18);                              // 0x006f17e4: ld $s5, 0x18($v1)
label_0x6f17e8:
    goto label_0x6f1a10;                                        // 0x006f17e8: b 0x6f1a10
    v0 = 1;                                                     // 0x006f17ec: addiu $v0, $zero, 1
label_0x6f17f0:
    v0 = 0x10 << 16;                                            // 0x006f17f0: lui $v0, 0x10
    v0 = s2 & v0;                                               // 0x006f17f4: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f1824;                           // 0x006f17f8: beqz $v0, 0x6f1824
    v0 = s5 & 0xff00;                                           // 0x006f17fc: andi $v0, $s5, 0xff00
    v1 = 0x400;                                                 // 0x006f1800: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f1804: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1808: dsra32 $v0, $v0, 0
    if (v0 == v1) { s4 = *(int32_t*)((s0) + 0x28); goto label_0x6f1814; }  // 0x006f180c: beql $v0, $v1, 0x6f1814
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1810: lw $s4, 0x28($s0)
label_0x6f1814:
    if (s4 == 0) { s4 = *(int32_t*)((s0) + 0x24); goto label_0x6f181c; }  // 0x006f1814: beqzl $s4, 0x6f181c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1818: lw $s4, 0x24($s0)
label_0x6f181c:
    goto label_0x6f182c;                                        // 0x006f181c: b 0x6f182c
    s3 = *(int32_t*)((s0) + 0x30);                              // 0x006f1820: lw $s3, 0x30($s0)
label_0x6f1824:
    s4 = *(int32_t*)((s0) + 0x20);                              // 0x006f1824: lw $s4, 0x20($s0)
    s3 = *(int32_t*)((s0) + 0x2c);                              // 0x006f1828: lw $s3, 0x2c($s0)
label_0x6f182c:
    v0 = *(int32_t*)(s0);                                       // 0x006f182c: lw $v0, 0($s0)
    s0 = s0 + 0x40;                                             // 0x006f1830: addiu $s0, $s0, 0x40
    v0 = v0 << 3;                                               // 0x006f1834: sll $v0, $v0, 3
    s0 = s0 + v0;                                               // 0x006f1838: addu $s0, $s0, $v0
    func_006cbef0();  // 6cbef0                                 // 0x006f183c: jal 0x6cbef0
    a0 = *(int32_t*)(s0);                                       // 0x006f1840: lw $a0, 0($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006f1844: lw $a0, 0($s0)
    func_006cc010();  // 6cc010                                 // 0x006f1848: jal 0x6cc010
    s1 = v0;                                                    // 0x006f184c: move $s1, $v0
    a0 = s1;                                                    // 0x006f1850: move $a0, $s1
    func_006f7db0();  // 6f7db0                                 // 0x006f1854: jal 0x6f7db0
    a1 = v0;                                                    // 0x006f1858: move $a1, $v0
    a0 = v0;                                                    // 0x006f185c: move $a0, $v0
    v0 = s2 & 0x20;                                             // 0x006f1860: andi $v0, $s2, 0x20
    if (v0 == 0) goto label_0x6f1884;                           // 0x006f1864: beqz $v0, 0x6f1884
    v1 = a0 & 0x11;                                             // 0x006f1868: andi $v1, $a0, 0x11
    v0 = 0x11;                                                  // 0x006f186c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x6f1884;                          // 0x006f1870: beq $v1, $v0, 0x6f1884
    a1 = 0x82;                                                  // 0x006f1874: addiu $a1, $zero, 0x82
    a0 = 0x14;                                                  // 0x006f1878: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f187c: b 0x6f19f0
    a2 = 0xaa;                                                  // 0x006f1880: addiu $a2, $zero, 0xaa
label_0x6f1884:
    v0 = s2 & 0x40;                                             // 0x006f1884: andi $v0, $s2, 0x40
    if (v0 == 0) goto label_0x6f18a8;                           // 0x006f1888: beqz $v0, 0x6f18a8
    v1 = a0 & 0x12;                                             // 0x006f188c: andi $v1, $a0, 0x12
    v0 = 0x12;                                                  // 0x006f1890: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x6f18a8;                          // 0x006f1894: beq $v1, $v0, 0x6f18a8
    a1 = 0x82;                                                  // 0x006f1898: addiu $a1, $zero, 0x82
    a0 = 0x14;                                                  // 0x006f189c: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f18a0: b 0x6f19f0
    a2 = 0xa5;                                                  // 0x006f18a4: addiu $a2, $zero, 0xa5
label_0x6f18a8:
    a1 = s2 & 1;                                                // 0x006f18a8: andi $a1, $s2, 1
    v0 = (int64_t)a1 << 0x20;                                   // 0x006f18ac: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f18b0: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f18dc;                           // 0x006f18b4: beqz $v0, 0x6f18dc
    v1 = a0 & 0x21;                                             // 0x006f18b8: andi $v1, $a0, 0x21
    v0 = 0x21;                                                  // 0x006f18bc: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x6f18e0;                          // 0x006f18c0: beq $v1, $v0, 0x6f18e0
    v0 = s2 & 0x10;                                             // 0x006f18c4: andi $v0, $s2, 0x10
    if (s4 != 0) goto label_0x6f18e0;                           // 0x006f18c8: bnez $s4, 0x6f18e0
    a2 = 0xa9;                                                  // 0x006f18cc: addiu $a2, $zero, 0xa9
    a0 = 0x14;                                                  // 0x006f18d0: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f18d4: b 0x6f19f0
    a1 = 0x82;                                                  // 0x006f18d8: addiu $a1, $zero, 0x82
label_0x6f18dc:
    v0 = s2 & 0x10;                                             // 0x006f18dc: andi $v0, $s2, 0x10
label_0x6f18e0:
    if (v0 == 0) goto label_0x6f1908;                           // 0x006f18e0: beqz $v0, 0x6f1908
    v1 = a0 & 0x44;                                             // 0x006f18e4: andi $v1, $a0, 0x44
    v0 = 0x44;                                                  // 0x006f18e8: addiu $v0, $zero, 0x44
    if (v1 == v0) goto label_0x6f190c;                          // 0x006f18ec: beq $v1, $v0, 0x6f190c
    v0 = s2 & 2;                                                // 0x006f18f0: andi $v0, $s2, 2
    if (s3 != 0) goto label_0x6f190c;                           // 0x006f18f4: bnez $s3, 0x6f190c
    a2 = 0xa3;                                                  // 0x006f18f8: addiu $a2, $zero, 0xa3
    a0 = 0x14;                                                  // 0x006f18fc: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f1900: b 0x6f19f0
    a1 = 0x82;                                                  // 0x006f1904: addiu $a1, $zero, 0x82
label_0x6f1908:
    v0 = s2 & 2;                                                // 0x006f1908: andi $v0, $s2, 2
label_0x6f190c:
    if (v0 == 0) goto label_0x6f192c;                           // 0x006f190c: beqz $v0, 0x6f192c
    v1 = a0 & 0x104;                                            // 0x006f1910: andi $v1, $a0, 0x104
    v0 = 0x104;                                                 // 0x006f1914: addiu $v0, $zero, 0x104
    if (v1 == v0) goto label_0x6f192c;                          // 0x006f1918: beq $v1, $v0, 0x6f192c
    a2 = 0xa4;                                                  // 0x006f191c: addiu $a2, $zero, 0xa4
    a0 = 0x14;                                                  // 0x006f1920: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f1924: b 0x6f19f0
    a1 = 0x82;                                                  // 0x006f1928: addiu $a1, $zero, 0x82
label_0x6f192c:
    v0 = s2 & 4;                                                // 0x006f192c: andi $v0, $s2, 4
    if (v0 == 0) goto label_0x6f1950;                           // 0x006f1930: beqz $v0, 0x6f1950
    v1 = a0 & 0x204;                                            // 0x006f1934: andi $v1, $a0, 0x204
    v0 = 0x204;                                                 // 0x006f1938: addiu $v0, $zero, 0x204
    if (v1 == v0) goto label_0x6f1950;                          // 0x006f193c: beq $v1, $v0, 0x6f1950
    a2 = 0xa2;                                                  // 0x006f1940: addiu $a2, $zero, 0xa2
    a0 = 0x14;                                                  // 0x006f1944: addiu $a0, $zero, 0x14
    goto label_0x6f19f0;                                        // 0x006f1948: b 0x6f19f0
    a1 = 0x82;                                                  // 0x006f194c: addiu $a1, $zero, 0x82
label_0x6f1950:
    v0 = 0x10 << 16;                                            // 0x006f1950: lui $v0, 0x10
    v0 = s2 & v0;                                               // 0x006f1954: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f17e8;                           // 0x006f1958: beqz $v0, 0x6f17e8
    v0 = a0 & 0x1000;                                           // 0x006f195c: andi $v0, $a0, 0x1000
    if (v0 != 0) goto label_0x6f1a10;                           // 0x006f1960: bnez $v0, 0x6f1a10
    v0 = 1;                                                     // 0x006f1964: addiu $v0, $zero, 1
    v0 = (int64_t)a1 << 0x20;                                   // 0x006f1968: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f196c: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f19ac;                           // 0x006f1970: beqz $v0, 0x6f19ac
    v0 = s2 & 0x16;                                             // 0x006f1974: andi $v0, $s2, 0x16
    if (s4 == 0) goto label_0x6f19a0;                           // 0x006f1978: beqz $s4, 0x6f19a0
    a0 = 0x14;                                                  // 0x006f197c: addiu $a0, $zero, 0x14
    func_006e4df0();  // 6e4df0                                 // 0x006f1980: jal 0x6e4df0
    a0 = s4;                                                    // 0x006f1984: move $a0, $s4
    v1 = s5 & 0xff00;                                           // 0x006f1988: andi $v1, $s5, 0xff00
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f198c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f1990: dsra32 $v1, $v1, 0
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f1994: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f17e8;                           // 0x006f1998: beqz $v1, 0x6f17e8
    a0 = 0x14;                                                  // 0x006f199c: addiu $a0, $zero, 0x14
label_0x6f19a0:
    a1 = 0x82;                                                  // 0x006f19a0: addiu $a1, $zero, 0x82
    goto label_0x6f19f0;                                        // 0x006f19a4: b 0x6f19f0
    a2 = 0xa7;                                                  // 0x006f19a8: addiu $a2, $zero, 0xa7
label_0x6f19ac:
    if (v0 == 0) goto label_0x6f19e8;                           // 0x006f19ac: beqz $v0, 0x6f19e8
    a0 = 0x14;                                                  // 0x006f19b0: addiu $a0, $zero, 0x14
    if (s3 == 0) goto label_0x6f19e0;                           // 0x006f19b4: beqz $s3, 0x6f19e0
    a1 = 0x82;                                                  // 0x006f19b8: addiu $a1, $zero, 0x82
    func_006d1960();  // 6d1960                                 // 0x006f19bc: jal 0x6d1960
    a0 = s3;                                                    // 0x006f19c0: move $a0, $s3
    v1 = s5 & 0xff00;                                           // 0x006f19c4: andi $v1, $s5, 0xff00
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f19c8: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f19cc: dsra32 $v1, $v1, 0
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f19d0: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f17e8;                           // 0x006f19d4: beqz $v1, 0x6f17e8
    a0 = 0x14;                                                  // 0x006f19d8: addiu $a0, $zero, 0x14
    a1 = 0x82;                                                  // 0x006f19dc: addiu $a1, $zero, 0x82
label_0x6f19e0:
    goto label_0x6f19f0;                                        // 0x006f19e0: b 0x6f19f0
    a2 = 0xa6;                                                  // 0x006f19e4: addiu $a2, $zero, 0xa6
label_0x6f19e8:
    a1 = 0x82;                                                  // 0x006f19e8: addiu $a1, $zero, 0x82
    a2 = 0xfa;                                                  // 0x006f19ec: addiu $a2, $zero, 0xfa
label_0x6f19f0:
    a3 = 0;                                                     // 0x006f19f0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f19f4: jal 0x6d3230
    t0 = 0;                                                     // 0x006f19f8: move $t0, $zero
    a0 = s6;                                                    // 0x006f19fc: move $a0, $s6
    a1 = 2;                                                     // 0x006f1a00: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f1a04: jal 0x6f2d78
    a2 = 0x28;                                                  // 0x006f1a08: addiu $a2, $zero, 0x28
    v0 = 0;                                                     // 0x006f1a0c: move $v0, $zero
label_0x6f1a10:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f1a10: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f1a14: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f1a18: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f1a1c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f1a20: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f1a24: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f1a28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f1a2c: ld $s0, 0($sp)
    return;                                                     // 0x006f1a30: jr $ra
    sp = sp + 0x80;                                             // 0x006f1a34: addiu $sp, $sp, 0x80
}