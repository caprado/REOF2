void func_006c17d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c17d0: addiu $sp, $sp, -0x50
    at = 0x76 << 16;                                            // 0x006c17d4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c17d8: sd $ra, 0x40($sp)
    v1 = 2;                                                     // 0x006c17dc: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c17e0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c17e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c17e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c17ec: sq $s0, 0($sp)
    a0 = g_00767251;  // Global at 0x00767251                   // 0x006c17f0: lbu $a0, 0x7251($at)
    s0 = 0x76 << 16;                                            // 0x006c17f4: lui $s0, 0x76
    if (a0 == v1) goto label_0x6c23cc;                          // 0x006c17f8: beq $a0, $v1, 0x6c23cc
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006c17fc: addiu $s0, $s0, 0x7250
    v1 = 1;                                                     // 0x006c1800: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6c19e8;                          // 0x006c1804: beq $a0, $v1, 0x6c19e8
    /* nop */                                                   // 0x006c1808: nop 
    if (a0 == 0) goto label_0x6c181c;                           // 0x006c180c: beqz $a0, 0x6c181c
    /* nop */                                                   // 0x006c1810: nop 
    goto label_0x6c2a9c;                                        // 0x006c1814: b 0x6c2a9c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c1818: ld $ra, 0x40($sp)
label_0x6c181c:
    a0 = 0x76 << 16;                                            // 0x006c181c: lui $a0, 0x76
    a1 = 0;                                                     // 0x006c1820: move $a1, $zero
    a0 = 0x007671f0;  // a0 + 0x71f0                            // 0x006c1824: addiu $a0, $a0, 0x71f0
    func_00107c70();  // 107c70                                 // 0x006c1828: jal 0x107c70
    a2 = 0x5c;                                                  // 0x006c182c: addiu $a2, $zero, 0x5c
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1830: lw $a0, -0x5ec4($gp)
    a1 = 0;                                                     // 0x006c1834: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c1838: jal 0x107c70
    a2 = 0x3138;                                                // 0x006c183c: addiu $a2, $zero, 0x3138
    at = 0x49 << 16;                                            // 0x006c1840: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006c1844: lui $a0, 0x48
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006c1848: lbu $a3, 0x12bd($at)
    a2 = 4;                                                     // 0x006c184c: addiu $a2, $zero, 4
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1850: lw $a1, -0x5ec4($gp)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006c1854: addiu $a0, $a0, -0x42d0
    v1 = 9;                                                     // 0x006c1858: addiu $v1, $zero, 9
    at = 0x39 << 16;                                            // 0x006c185c: lui $at, 0x39
    *(uint8_t*)((a1) + 5) = a3;                                 // 0x006c1860: sb $a3, 5($a1)
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1864: lw $a1, -0x5ec4($gp)
    *(uint8_t*)((a1) + 0x3109) = a2;                            // 0x006c1868: sb $a2, 0x3109($a1)
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c186c: lw $a1, -0x5ec4($gp)
    *(uint8_t*)((a1) + 0x310a) = a2;                            // 0x006c1870: sb $a2, 0x310a($a1)
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1874: lw $a1, -0x5ec4($gp)
    *(uint8_t*)((a1) + 0x310b) = a2;                            // 0x006c1878: sb $a2, 0x310b($a1)
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c187c: lw $a1, -0x5ec4($gp)
    *(uint8_t*)((a1) + 0x310c) = a2;                            // 0x006c1880: sb $a2, 0x310c($a1)
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1884: lw $a1, -0x5ec4($gp)
    a2 = *(uint8_t*)((a1) + 5);                                 // 0x006c1888: lbu $a2, 5($a1)
    a1 = a2 << 4;                                               // 0x006c188c: sll $a1, $a2, 4
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006c1890: sb $zero, -0x51d0($at)
    a1 = a1 + a2;                                               // 0x006c1894: addu $a1, $a1, $a2
    g_0076a60a = 0;  // Global at 0x0076a60a                    // 0x006c1898: sb $zero, 0x33ba($s0)
    a1 = a1 << 8;                                               // 0x006c189c: sll $a1, $a1, 8
    s1 = a0 + a1;                                               // 0x006c18a0: addu $s1, $a0, $a1
    a0 = *(uint8_t*)((s1) + 0x54b);                             // 0x006c18a4: lbu $a0, 0x54b($s1)
    if (a0 != v1) goto label_0x6c19a0;                          // 0x006c18a8: bne $a0, $v1, 0x6c19a0
    v1 = 1;                                                     // 0x006c18ac: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006c18b0: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x006c18b4: addiu $v0, $zero, 2
    g_00767251 = v1;  // Global at 0x00767251                   // 0x006c18b8: sb $v1, 1($s0)
    at = 0x49 << 16;                                            // 0x006c18bc: lui $at, 0x49
    g_00767252 = v0;  // Global at 0x00767252                   // 0x006c18c0: sb $v0, 2($s0)
    g_00491354 = 0;  // Global at 0x00491354                    // 0x006c18c4: sb $zero, 0x1354($at)
    at = 0x49 << 16;                                            // 0x006c18c8: lui $at, 0x49
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c18cc: lw $v1, -0x5ec4($gp)
    g_00491355 = 0;  // Global at 0x00491355                    // 0x006c18d0: sb $zero, 0x1355($at)
    at = 0x77 << 16;                                            // 0x006c18d4: lui $at, 0x77
    g_0076a606 = 0;  // Global at 0x0076a606                    // 0x006c18d8: sb $zero, -0x59fa($at)
    at = 0x77 << 16;                                            // 0x006c18dc: lui $at, 0x77
    g_0076a607 = 0;  // Global at 0x0076a607                    // 0x006c18e0: sb $zero, -0x59f9($at)
    *(uint8_t*)((v1) + 0x1ca0) = 0;                             // 0x006c18e4: sb $zero, 0x1ca0($v1)
    v0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x006c18e8: lbu $v0, 0xc8a($s1)
    *(uint16_t*)((v1) + 0x1ca2) = v0;                           // 0x006c18ec: sh $v0, 0x1ca2($v1)
    a0 = *(uint8_t*)((v1) + 0x1ca2);                            // 0x006c18f0: lbu $a0, 0x1ca2($v1)
    func_00588cc0();  // 588cc0                                 // 0x006c18f4: jal 0x588cc0
    s2 = v1 + 0x1ca0;                                           // 0x006c18f8: addiu $s2, $v1, 0x1ca0
    a0 = *(int32_t*)(v0);                                       // 0x006c18fc: lw $a0, 0($v0)
    v1 = 0x39 << 16;                                            // 0x006c1900: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x006c1904: addiu $v1, $v1, 0x7b40
    a1 = s2;                                                    // 0x006c1908: move $a1, $s2
    *(uint32_t*)((s2) + 0x48) = a0;                             // 0x006c190c: sw $a0, 0x48($s2)
    v0 = *(int8_t*)((v0) + 0xc);                                // 0x006c1910: lb $v0, 0xc($v0)
    *(uint8_t*)((s2) + 0x4f) = v0;                              // 0x006c1914: sb $v0, 0x4f($s2)
    a0 = *(uint16_t*)((s2) + 2);                                // 0x006c1918: lhu $a0, 2($s2)
    v0 = a0 << 4;                                               // 0x006c191c: sll $v0, $a0, 4
    v0 = v0 - a0;                                               // 0x006c1920: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006c1924: sll $v0, $v0, 2
    func_006bd890();  // 6bd890                                 // 0x006c1928: jal 0x6bd890
    a0 = v1 + v0;                                               // 0x006c192c: addu $a0, $v1, $v0
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1930: lw $a0, -0x5ec4($gp)
    a1 = *(uint8_t*)((a0) + 5);                                 // 0x006c1934: lbu $a1, 5($a0)
    v1 = a0 + a1;                                               // 0x006c1938: addu $v1, $a0, $a1
    a2 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c193c: lbu $a2, 0x3109($v1)
    goto label_0x6c195c;                                        // 0x006c1940: b 0x6c195c
    a3 = 0;                                                     // 0x006c1944: move $a3, $zero
label_0x6c1948:
    v1 = s1 + a3;                                               // 0x006c1948: addu $v1, $s1, $a3
    v1 = *(uint8_t*)((v1) + 0xc94);                             // 0x006c194c: lbu $v1, 0xc94($v1)
    if (v1 == 0) goto label_0x6c196c;                           // 0x006c1950: beqz $v1, 0x6c196c
    v1 = a1 + a0;                                               // 0x006c1954: addu $v1, $a1, $a0
    a3 = a3 + 1;                                                // 0x006c1958: addiu $a3, $a3, 1
label_0x6c195c:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x006c195c: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x6c1948;                           // 0x006c1960: bnez $v1, 0x6c1948
    /* nop */                                                   // 0x006c1964: nop 
    v1 = a1 + a0;                                               // 0x006c1968: addu $v1, $a1, $a0
label_0x6c196c:
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c196c: lbu $v1, 0x3109($v1)
    if (a3 != v1) goto label_0x6c1984;                          // 0x006c1970: bne $a3, $v1, 0x6c1984
    /* nop */                                                   // 0x006c1974: nop 
    at = 0x39 << 16;                                            // 0x006c1978: lui $at, 0x39
    goto label_0x6c198c;                                        // 0x006c197c: b 0x6c198c
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006c1980: sb $zero, -0x51d0($at)
label_0x6c1984:
    at = 0x39 << 16;                                            // 0x006c1984: lui $at, 0x39
    g_0038ae30 = a3;  // Global at 0x0038ae30                   // 0x006c1988: sb $a3, -0x51d0($at)
label_0x6c198c:
    at = 0x39 << 16;                                            // 0x006c198c: lui $at, 0x39
    v1 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c1990: lbu $v1, -0x51d0($at)
    goto label_0x6c19a8;                                        // 0x006c1994: b 0x6c19a8
    *(uint8_t*)((s0) + 0x33ba) = v1;                            // 0x006c1998: sb $v1, 0x33ba($s0)
    v1 = 1;                                                     // 0x006c199c: addiu $v1, $zero, 1
label_0x6c19a0:
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006c19a0: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x006c19a4: sb $zero, 2($s0)
label_0x6c19a8:
    v1 = 1;                                                     // 0x006c19a8: addiu $v1, $zero, 1
    at = 0x76 << 16;                                            // 0x006c19ac: lui $at, 0x76
    a1 = 0;                                                     // 0x006c19b0: move $a1, $zero
    g_007671f0 = v1;  // Global at 0x007671f0                   // 0x006c19b4: sb $v1, 0x71f0($at)
    a0 = 0xff;                                                  // 0x006c19b8: addiu $a0, $zero, 0xff
label_0x6c19bc:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c19bc: lw $v1, -0x5ec4($gp)
    v1 = v1 + a1;                                               // 0x006c19c0: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0x14) = a0;                              // 0x006c19c4: sb $a0, 0x14($v1)
    a1 = a1 + 1;                                                // 0x006c19c8: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x006c19cc: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x6c19bc;                           // 0x006c19d0: bnez $v1, 0x6c19bc
    /* nop */                                                   // 0x006c19d4: nop 
    func_006bef40();  // 6bef40                                 // 0x006c19d8: jal 0x6bef40
    /* nop */                                                   // 0x006c19dc: nop 
    goto label_0x6c2a98;                                        // 0x006c19e0: b 0x6c2a98
    /* nop */                                                   // 0x006c19e4: nop 
label_0x6c19e8:
    at = 0x76 << 16;                                            // 0x006c19e8: lui $at, 0x76
    func_006c9110();  // 6c9110                                 // 0x006c19ec: jal 0x6c9110
    g_00767208 = 0;  // Global at 0x00767208                    // 0x006c19f0: sb $zero, 0x7208($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c19f4: lw $v0, -0x5ec4($gp)
    func_006bd370();  // 6bd370                                 // 0x006c19f8: jal 0x6bd370
    t1 = *(uint8_t*)((v0) + 5);                                 // 0x006c19fc: lbu $t1, 5($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1a00: lw $v0, -0x5ec4($gp)
    a0 = *(uint8_t*)((v0) + 5);                                 // 0x006c1a04: lbu $a0, 5($v0)
    if (a0 == t1) goto label_0x6c1a20;                          // 0x006c1a08: beq $a0, $t1, 0x6c1a20
    a1 = v0 + 5;                                                // 0x006c1a0c: addiu $a1, $v0, 5
    func_006c1730();  // 6c1730                                 // 0x006c1a10: jal 0x6c1730
    /* nop */                                                   // 0x006c1a14: nop 
    goto label_0x6c2a98;                                        // 0x006c1a18: b 0x6c2a98
    /* nop */                                                   // 0x006c1a1c: nop 
label_0x6c1a20:
    v0 = a0 << 4;                                               // 0x006c1a20: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x006c1a24: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x006c1a28: addu $a0, $v0, $a0
    at = 0x76 << 16;                                            // 0x006c1a2c: lui $at, 0x76
    v0 = 1;                                                     // 0x006c1a30: addiu $v0, $zero, 1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006c1a34: addiu $v1, $v1, -0x42d0
    g_00767212 = v0;  // Global at 0x00767212                   // 0x006c1a38: sb $v0, 0x7212($at)
    v0 = a0 << 8;                                               // 0x006c1a3c: sll $v0, $a0, 8
    a0 = *(uint8_t*)(a1);                                       // 0x006c1a40: lbu $a0, 0($a1)
    func_006bdb50();  // 6bdb50                                 // 0x006c1a44: jal 0x6bdb50
    s1 = v1 + v0;                                               // 0x006c1a48: addu $s1, $v1, $v0
    a0 = g_00767252;  // Global at 0x00767252                   // 0x006c1a4c: lbu $a0, 2($s0)
    v1 = 2;                                                     // 0x006c1a50: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6c1aac;                          // 0x006c1a54: beq $a0, $v1, 0x6c1aac
    /* nop */                                                   // 0x006c1a58: nop 
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1a5c: lw $a2, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1a60: lui $at, 0x76
    a0 = g_007671fc;  // Global at 0x007671fc                   // 0x006c1a64: lbu $a0, 0x71fc($at)
    a1 = *(uint8_t*)((a2) + 5);                                 // 0x006c1a68: lbu $a1, 5($a2)
    v1 = a0 << 3;                                               // 0x006c1a6c: sll $v1, $a0, 3
    at = 0x76 << 16;                                            // 0x006c1a70: lui $at, 0x76
    v1 = v1 + a0;                                               // 0x006c1a74: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c1a78: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c1a7c: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c1a80: sll $v1, $v1, 3
    a0 = a1 << 3;                                               // 0x006c1a84: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x006c1a88: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c1a8c: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x006c1a90: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006c1a94: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x006c1a98: addu $a0, $a2, $a0
    v1 = a0 + v1;                                               // 0x006c1a9c: addu $v1, $a0, $v1
    v1 = v1 + 0x20;                                             // 0x006c1aa0: addiu $v1, $v1, 0x20
    goto label_0x6c1ab8;                                        // 0x006c1aa4: b 0x6c1ab8
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c1aa8: sw $v1, 0x71f4($at)
label_0x6c1aac:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1aac: lw $v1, -0x5ec4($gp)
    a0 = 1;                                                     // 0x006c1ab0: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x1ca0) = a0;                            // 0x006c1ab4: sb $a0, 0x1ca0($v1)
label_0x6c1ab8:
    v1 = g_00767252;  // Global at 0x00767252                   // 0x006c1ab8: lbu $v1, 2($s0)
    a2 = 2;                                                     // 0x006c1abc: addiu $a2, $zero, 2
    if (v1 == a2) goto label_0x6c1ffc;                          // 0x006c1ac0: beq $v1, $a2, 0x6c1ffc
    /* nop */                                                   // 0x006c1ac4: nop 
    a1 = 1;                                                     // 0x006c1ac8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6c1ef8;                          // 0x006c1acc: beq $v1, $a1, 0x6c1ef8
    /* nop */                                                   // 0x006c1ad0: nop 
    if (v1 == 0) goto label_0x6c1ae4;                           // 0x006c1ad4: beqz $v1, 0x6c1ae4
    /* nop */                                                   // 0x006c1ad8: nop 
    goto label_0x6c2a98;                                        // 0x006c1adc: b 0x6c2a98
    /* nop */                                                   // 0x006c1ae0: nop 
label_0x6c1ae4:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c1ae4: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x8010;                                           // 0x006c1ae8: andi $v1, $a0, 0x8010
    if (v1 == 0) goto label_0x6c1b08;                           // 0x006c1aec: beqz $v1, 0x6c1b08
    v1 = a0 & 0x400;                                            // 0x006c1af0: andi $v1, $a0, 0x400
    func_006be350();  // 6be350                                 // 0x006c1af4: jal 0x6be350
    /* nop */                                                   // 0x006c1af8: nop 
    goto label_0x6c2a98;                                        // 0x006c1afc: b 0x6c2a98
    /* nop */                                                   // 0x006c1b00: nop 
    v1 = a0 & 0x400;                                            // 0x006c1b04: andi $v1, $a0, 0x400
label_0x6c1b08:
    if (v1 == 0) goto label_0x6c1b1c;                           // 0x006c1b08: beqz $v1, 0x6c1b1c
    v1 = a0 & 0x800;                                            // 0x006c1b0c: andi $v1, $a0, 0x800
    goto label_0x6c2a98;                                        // 0x006c1b10: b 0x6c2a98
    g_0076a610 = a1;  // Global at 0x0076a610                   // 0x006c1b14: sb $a1, 0x33c0($s0)
    v1 = a0 & 0x800;                                            // 0x006c1b18: andi $v1, $a0, 0x800
label_0x6c1b1c:
    if (v1 == 0) goto label_0x6c1b2c;                           // 0x006c1b1c: beqz $v1, 0x6c1b2c
    /* nop */                                                   // 0x006c1b20: nop 
    goto label_0x6c2a98;                                        // 0x006c1b24: b 0x6c2a98
    g_0076a610 = a2;  // Global at 0x0076a610                   // 0x006c1b28: sb $a2, 0x33c0($s0)
label_0x6c1b2c:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1b2c: lw $v1, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c1b30: lui $at, 0x39
    a2 = 0x39 << 16;                                            // 0x006c1b34: lui $a2, 0x39
    s2 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c1b38: lbu $s2, -0x51d0($at)
    a0 = s0;                                                    // 0x006c1b3c: move $a0, $s0
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c1b40: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006c1b44: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c1b48: lbu $a1, 0x3109($v0)
    func_006bec00();  // 6bec00                                 // 0x006c1b4c: jal 0x6bec00
    a2 = 0x0038ae30;  // a2 + -0x51d0                           // 0x006c1b50: addiu $a2, $a2, -0x51d0
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c1b54: lhu $a0, 0x32c0($s0)
    v0 = a0 & 2;                                                // 0x006c1b58: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x6c1bb4;                           // 0x006c1b5c: beqz $v0, 0x6c1bb4
    v0 = a0 & 0xc;                                              // 0x006c1b60: andi $v0, $a0, 0xc
    at = 0x39 << 16;                                            // 0x006c1b64: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c1b68: lbu $v0, -0x51d0($at)
    if (s2 != v0) goto label_0x6c1bb0;                          // 0x006c1b6c: bne $s2, $v0, 0x6c1bb0
    /* nop */                                                   // 0x006c1b70: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1b74: lw $v1, -0x5ec4($gp)
    at = 0x49 << 16;                                            // 0x006c1b78: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c1b7c: lbu $v0, 0x12bd($at)
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x006c1b80: lbu $v1, 5($v1)
    if (v1 != v0) goto label_0x6c1bb0;                          // 0x006c1b84: bne $v1, $v0, 0x6c1bb0
    /* nop */                                                   // 0x006c1b88: nop 
    v0 = 2;                                                     // 0x006c1b8c: addiu $v0, $zero, 2
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c1b90: sb $v0, 1($s0)
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c1b94: sb $zero, 2($s0)
    g_0076a60c = 0;  // Global at 0x0076a60c                    // 0x006c1b98: sb $zero, 0x33bc($s0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1b9c: lw $v0, -0x5ec4($gp)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c1ba0: jal 0x1b7fd0
    *(uint8_t*)((v0) + 0x306e) = 0;                             // 0x006c1ba4: sb $zero, 0x306e($v0)
    goto label_0x6c2a98;                                        // 0x006c1ba8: b 0x6c2a98
    /* nop */                                                   // 0x006c1bac: nop 
label_0x6c1bb0:
    v0 = a0 & 0xc;                                              // 0x006c1bb0: andi $v0, $a0, 0xc
label_0x6c1bb4:
    if (v0 == 0) goto label_0x6c1c04;                           // 0x006c1bb4: beqz $v0, 0x6c1c04
    /* nop */                                                   // 0x006c1bb8: nop 
    at = 0x39 << 16;                                            // 0x006c1bbc: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c1bc0: lbu $v0, -0x51d0($at)
    if (s2 != v0) goto label_0x6c1c04;                          // 0x006c1bc4: bne $s2, $v0, 0x6c1c04
    /* nop */                                                   // 0x006c1bc8: nop 
    func_006c2cc0();  // 6c2cc0                                 // 0x006c1bcc: jal 0x6c2cc0
    /* nop */                                                   // 0x006c1bd0: nop 
    v1 = -1;                                                    // 0x006c1bd4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x6c1c04;                          // 0x006c1bd8: beq $v0, $v1, 0x6c1c04
    /* nop */                                                   // 0x006c1bdc: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1be0: lw $v1, -0x5ec4($gp)
    a0 = v1 + 5;                                                // 0x006c1be4: addiu $a0, $v1, 5
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x006c1be8: lbu $v1, 5($v1)
    if (v0 == v1) goto label_0x6c1c04;                          // 0x006c1bec: beq $v0, $v1, 0x6c1c04
    /* nop */                                                   // 0x006c1bf0: nop 
    func_006c1730();  // 6c1730                                 // 0x006c1bf4: jal 0x6c1730
    *(uint8_t*)(a0) = v0;                                       // 0x006c1bf8: sb $v0, 0($a0)
    goto label_0x6c2a98;                                        // 0x006c1bfc: b 0x6c2a98
    /* nop */                                                   // 0x006c1c00: nop 
label_0x6c1c04:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1c04: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c1c08: lui $at, 0x39
    a0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c1c0c: lbu $a0, -0x51d0($at)
    a1 = 0x0076a60a;  // s0 + 0x33ba                            // 0x006c1c10: addiu $a1, $s0, 0x33ba
    a3 = 0;                                                     // 0x006c1c14: move $a3, $zero
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c1c18: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c1c1c: jal 0x6be460
    t0 = 0;                                                     // 0x006c1c20: move $t0, $zero
    a3 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1c24: lw $a3, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1c28: lui $at, 0x76
    a1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c1c2c: lbu $a1, 0x71fc($at)
    a2 = *(uint8_t*)((a3) + 5);                                 // 0x006c1c30: lbu $a2, 5($a3)
    a0 = a1 << 3;                                               // 0x006c1c34: sll $a0, $a1, 3
    at = 0x76 << 16;                                            // 0x006c1c38: lui $at, 0x76
    a0 = a0 + a1;                                               // 0x006c1c3c: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c1c40: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c1c44: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c1c48: sll $a0, $a0, 3
    a1 = a2 << 3;                                               // 0x006c1c4c: sll $a1, $a2, 3
    a1 = a1 - a2;                                               // 0x006c1c50: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x006c1c54: sll $a1, $a1, 3
    a1 = a1 + a2;                                               // 0x006c1c58: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006c1c5c: sll $a1, $a1, 5
    a1 = a3 + a1;                                               // 0x006c1c60: addu $a1, $a3, $a1
    a0 = a1 + a0;                                               // 0x006c1c64: addu $a0, $a1, $a0
    a0 = a0 + 0x20;                                             // 0x006c1c68: addiu $a0, $a0, 0x20
    g_007671f4 = a0;  // Global at 0x007671f4                   // 0x006c1c6c: sw $a0, 0x71f4($at)
    at = 0x76 << 16;                                            // 0x006c1c70: lui $at, 0x76
    a2 = g_007671f4;  // Global at 0x007671f4                   // 0x006c1c74: lw $a2, 0x71f4($at)
    if (a2 == 0) goto label_0x6c1c90;                           // 0x006c1c78: beqz $a2, 0x6c1c90
    v1 = a3 + 5;                                                // 0x006c1c7c: addiu $v1, $a3, 5
    a0 = 1;                                                     // 0x006c1c80: addiu $a0, $zero, 1
    at = 0x77 << 16;                                            // 0x006c1c84: lui $at, 0x77
    goto label_0x6c1c98;                                        // 0x006c1c88: b 0x6c1c98
    g_0076a604 = a0;  // Global at 0x0076a604                   // 0x006c1c8c: sb $a0, -0x59fc($at)
label_0x6c1c90:
    at = 0x77 << 16;                                            // 0x006c1c90: lui $at, 0x77
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c1c94: sb $zero, -0x59fc($at)
label_0x6c1c98:
    a1 = g_0076a510;  // Global at 0x0076a510                   // 0x006c1c98: lhu $a1, 0x32c0($s0)
    a0 = a1 & 0x20;                                             // 0x006c1c9c: andi $a0, $a1, 0x20
    if (a0 == 0) goto label_0x6c1e30;                           // 0x006c1ca0: beqz $a0, 0x6c1e30
    a0 = a1 & 0x100;                                            // 0x006c1ca4: andi $a0, $a1, 0x100
    at = 0x49 << 16;                                            // 0x006c1ca8: lui $at, 0x49
    v1 = *(uint8_t*)(v1);                                       // 0x006c1cac: lbu $v1, 0($v1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c1cb0: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x6c1da8;                          // 0x006c1cb4: beq $v1, $v0, 0x6c1da8
    /* nop */                                                   // 0x006c1cb8: nop 
    v0 = *(uint8_t*)(a2);                                       // 0x006c1cbc: lbu $v0, 0($a2)
    if (v0 == 0) goto label_0x6c1d98;                           // 0x006c1cc0: beqz $v0, 0x6c1d98
    /* nop */                                                   // 0x006c1cc4: nop 
    func_001afb40();  // 1afb40                                 // 0x006c1cc8: jal 0x1afb40
    /* nop */                                                   // 0x006c1ccc: nop 
    if (v0 != 0) goto label_0x6c1ce8;                           // 0x006c1cd0: bnez $v0, 0x6c1ce8
    /* nop */                                                   // 0x006c1cd4: nop 
    v0 = 0x11;                                                  // 0x006c1cd8: addiu $v0, $zero, 0x11
    at = 0x76 << 16;                                            // 0x006c1cdc: lui $at, 0x76
    goto label_0x6c1cf4;                                        // 0x006c1ce0: b 0x6c1cf4
    g_00767255 = v0;  // Global at 0x00767255                   // 0x006c1ce4: sb $v0, 0x7255($at)
label_0x6c1ce8:
    v0 = 0xf;                                                   // 0x006c1ce8: addiu $v0, $zero, 0xf
    at = 0x76 << 16;                                            // 0x006c1cec: lui $at, 0x76
    g_00767255 = v0;  // Global at 0x00767255                   // 0x006c1cf0: sb $v0, 0x7255($at)
label_0x6c1cf4:
    at = 0x39 << 16;                                            // 0x006c1cf4: lui $at, 0x39
    v0 = 1;                                                     // 0x006c1cf8: addiu $v0, $zero, 1
    g_0038ae31 = 0;  // Global at 0x0038ae31                    // 0x006c1cfc: sb $zero, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006c1d00: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006c1d04: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c1d08: sb $v0, -0x51cc($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1d0c: lw $v1, -0x5ec4($gp)
    v0 = 0x76 << 16;                                            // 0x006c1d10: lui $v0, 0x76
    at = 0x76 << 16;                                            // 0x006c1d14: lui $at, 0x76
    a0 = 1;                                                     // 0x006c1d18: addiu $a0, $zero, 1
    v0 = 0x00767245;  // v0 + 0x7245                            // 0x006c1d1c: addiu $v0, $v0, 0x7245
    *(uint8_t*)((v1) + 0x3038) = 0;                             // 0x006c1d20: sb $zero, 0x3038($v1)
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006c1d24: sb $zero, 0x71f2($at)
    at = 0x76 << 16;                                            // 0x006c1d28: lui $at, 0x76
    g_00767210 = a0;  // Global at 0x00767210                   // 0x006c1d2c: sb $a0, 0x7210($at)
    at = 0x76 << 16;                                            // 0x006c1d30: lui $at, 0x76
    v1 = g_00767255;  // Global at 0x00767255                   // 0x006c1d34: lbu $v1, 0x7255($at)
    at = 0x77 << 16;                                            // 0x006c1d38: lui $at, 0x77
    g_0076a608 = v1;  // Global at 0x0076a608                   // 0x006c1d3c: sb $v1, -0x59f8($at)
    at = 0x76 << 16;                                            // 0x006c1d40: lui $at, 0x76
    g_00767211 = v1;  // Global at 0x00767211                   // 0x006c1d44: sb $v1, 0x7211($at)
    g_00767252 = a0;  // Global at 0x00767252                   // 0x006c1d48: sb $a0, 2($s0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1d4c: lw $v1, -0x5ec4($gp)
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x006c1d50: lbu $v1, 5($v1)
    v0 = v0 + v1;                                               // 0x006c1d54: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006c1d58: lbu $v0, 0($v0)
    if (v0 != a0) goto label_0x6c1d88;                          // 0x006c1d5c: bne $v0, $a0, 0x6c1d88
    /* nop */                                                   // 0x006c1d60: nop 
    at = 0x39 << 16;                                            // 0x006c1d64: lui $at, 0x39
    v0 = 0x10;                                                  // 0x006c1d68: addiu $v0, $zero, 0x10
    g_0038ae35 = 0;  // Global at 0x0038ae35                    // 0x006c1d6c: sb $zero, -0x51cb($at)
    at = 0x76 << 16;                                            // 0x006c1d70: lui $at, 0x76
    g_00767255 = v0;  // Global at 0x00767255                   // 0x006c1d74: sb $v0, 0x7255($at)
    at = 0x77 << 16;                                            // 0x006c1d78: lui $at, 0x77
    g_0076a608 = v0;  // Global at 0x0076a608                   // 0x006c1d7c: sb $v0, -0x59f8($at)
    at = 0x76 << 16;                                            // 0x006c1d80: lui $at, 0x76
    g_00767211 = v0;  // Global at 0x00767211                   // 0x006c1d84: sb $v0, 0x7211($at)
label_0x6c1d88:
    func_001b7ff0();  // 1b7ff0                                 // 0x006c1d88: jal 0x1b7ff0
    /* nop */                                                   // 0x006c1d8c: nop 
    goto label_0x6c2a98;                                        // 0x006c1d90: b 0x6c2a98
    /* nop */                                                   // 0x006c1d94: nop 
label_0x6c1d98:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1d98: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1d9c: nop 
    goto label_0x6c2a98;                                        // 0x006c1da0: b 0x6c2a98
    /* nop */                                                   // 0x006c1da4: nop 
label_0x6c1da8:
    a0 = g_0076a60a;  // Global at 0x0076a60a                   // 0x006c1da8: lbu $a0, 0x33ba($s0)
    func_006be890();  // 6be890                                 // 0x006c1dac: jal 0x6be890
    a1 = 0;                                                     // 0x006c1db0: move $a1, $zero
    if (v0 == 0) goto label_0x6c1e1c;                           // 0x006c1db4: beqz $v0, 0x6c1e1c
    s2 = v0;                                                    // 0x006c1db8: move $s2, $v0
    at = 0x76 << 16;                                            // 0x006c1dbc: lui $at, 0x76
    v0 = 1;                                                     // 0x006c1dc0: addiu $v0, $zero, 1
    g_00767255 = s2;  // Global at 0x00767255                   // 0x006c1dc4: sb $s2, 0x7255($at)
    a0 = s1;                                                    // 0x006c1dc8: move $a0, $s1
    at = 0x39 << 16;                                            // 0x006c1dcc: lui $at, 0x39
    g_0038ae31 = 0;  // Global at 0x0038ae31                    // 0x006c1dd0: sb $zero, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006c1dd4: lui $at, 0x39
    func_005c6bb0();  // 5c6bb0                                 // 0x006c1dd8: jal 0x5c6bb0
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c1ddc: sb $v0, -0x51cc($at)
    func_006c9460();  // 6c9460                                 // 0x006c1de0: jal 0x6c9460
    /* nop */                                                   // 0x006c1de4: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1de8: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1dec: lui $at, 0x76
    v0 = 1;                                                     // 0x006c1df0: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x3038) = 0;                             // 0x006c1df4: sb $zero, 0x3038($v1)
    g_00767211 = s2;  // Global at 0x00767211                   // 0x006c1df8: sb $s2, 0x7211($at)
    at = 0x76 << 16;                                            // 0x006c1dfc: lui $at, 0x76
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006c1e00: sb $zero, 0x71f2($at)
    at = 0x76 << 16;                                            // 0x006c1e04: lui $at, 0x76
    g_00767210 = v0;  // Global at 0x00767210                   // 0x006c1e08: sb $v0, 0x7210($at)
    func_001b7ff0();  // 1b7ff0                                 // 0x006c1e0c: jal 0x1b7ff0
    g_00767252 = v0;  // Global at 0x00767252                   // 0x006c1e10: sb $v0, 2($s0)
    goto label_0x6c2a98;                                        // 0x006c1e14: b 0x6c2a98
    /* nop */                                                   // 0x006c1e18: nop 
label_0x6c1e1c:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1e1c: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1e20: nop 
    goto label_0x6c2a98;                                        // 0x006c1e24: b 0x6c2a98
    /* nop */                                                   // 0x006c1e28: nop 
    a0 = a1 & 0x100;                                            // 0x006c1e2c: andi $a0, $a1, 0x100
label_0x6c1e30:
    if (a0 == 0) goto label_0x6c2a98;                           // 0x006c1e30: beqz $a0, 0x6c2a98
    /* nop */                                                   // 0x006c1e34: nop 
    a0 = *(uint8_t*)(v1);                                       // 0x006c1e38: lbu $a0, 0($v1)
    at = 0x49 << 16;                                            // 0x006c1e3c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c1e40: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6c2a98;                          // 0x006c1e44: bne $a0, $v1, 0x6c2a98
    /* nop */                                                   // 0x006c1e48: nop 
    a0 = g_0076a60a;  // Global at 0x0076a60a                   // 0x006c1e4c: lbu $a0, 0x33ba($s0)
    func_006be890();  // 6be890                                 // 0x006c1e50: jal 0x6be890
    a1 = 0;                                                     // 0x006c1e54: move $a1, $zero
    if (v0 == 0) goto label_0x6c2a98;                           // 0x006c1e58: beqz $v0, 0x6c2a98
    /* nop */                                                   // 0x006c1e5c: nop 
    a0 = v0 & 0xff;                                             // 0x006c1e60: andi $a0, $v0, 0xff
    func_005ca940();  // 5ca940                                 // 0x006c1e64: jal 0x5ca940
    a1 = 6;                                                     // 0x006c1e68: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x6c1ee8;                           // 0x006c1e6c: beqz $v0, 0x6c1ee8
    /* nop */                                                   // 0x006c1e70: nop 
    a0 = s1;                                                    // 0x006c1e74: move $a0, $s1
    func_005c57a0();  // 5c57a0                                 // 0x006c1e78: jal 0x5c57a0
    a1 = 6;                                                     // 0x006c1e7c: addiu $a1, $zero, 6
    if (v0 != 0) goto label_0x6c1ee8;                           // 0x006c1e80: bnez $v0, 0x6c1ee8
    /* nop */                                                   // 0x006c1e84: nop 
    at = 0x76 << 16;                                            // 0x006c1e88: lui $at, 0x76
    v1 = 1;                                                     // 0x006c1e8c: addiu $v1, $zero, 1
    a1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c1e90: lw $a1, 0x71f4($at)
    v0 = 0x24;                                                  // 0x006c1e94: addiu $v0, $zero, 0x24
    a0 = s1;                                                    // 0x006c1e98: move $a0, $s1
    a1 = *(uint8_t*)((a1) + 1);                                 // 0x006c1e9c: lbu $a1, 1($a1)
    *(uint8_t*)((s1) + 0xc8f) = a1;                             // 0x006c1ea0: sb $a1, 0xc8f($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006c1ea4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006c1ea8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006c1eac: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006c1eb0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006c1eb4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006c1eb8: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006c1ebc: jal 0x65d140
    a1 = 1;                                                     // 0x006c1ec0: addiu $a1, $zero, 1
    func_006be350();  // 6be350                                 // 0x006c1ec4: jal 0x6be350
    /* nop */                                                   // 0x006c1ec8: nop 
    at = 0x49 << 16;                                            // 0x006c1ecc: lui $at, 0x49
    v1 = -0x101;                                                // 0x006c1ed0: addiu $v1, $zero, -0x101
    a0 = g_00491360;  // Global at 0x00491360                   // 0x006c1ed4: lw $a0, 0x1360($at)
    v1 = a0 & v1;                                               // 0x006c1ed8: and $v1, $a0, $v1
    at = 0x49 << 16;                                            // 0x006c1edc: lui $at, 0x49
    goto label_0x6c2a98;                                        // 0x006c1ee0: b 0x6c2a98
    g_00491360 = v1;  // Global at 0x00491360                   // 0x006c1ee4: sw $v1, 0x1360($at)
label_0x6c1ee8:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c1ee8: jal 0x1b7fe0
    /* nop */                                                   // 0x006c1eec: nop 
    goto label_0x6c2a98;                                        // 0x006c1ef0: b 0x6c2a98
    /* nop */                                                   // 0x006c1ef4: nop 
label_0x6c1ef8:
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1ef8: lw $a2, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1efc: lui $at, 0x76
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c1f00: lbu $v1, 0x71fc($at)
    a0 = *(uint8_t*)((a2) + 5);                                 // 0x006c1f04: lbu $a0, 5($a2)
    v0 = v1 << 3;                                               // 0x006c1f08: sll $v0, $v1, 3
    at = 0x76 << 16;                                            // 0x006c1f0c: lui $at, 0x76
    v0 = v0 + v1;                                               // 0x006c1f10: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006c1f14: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x006c1f18: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x006c1f1c: sll $v0, $v0, 3
    v1 = a0 << 3;                                               // 0x006c1f20: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x006c1f24: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c1f28: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x006c1f2c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006c1f30: sll $v1, $v1, 5
    v1 = a2 + v1;                                               // 0x006c1f34: addu $v1, $a2, $v1
    v0 = v1 + v0;                                               // 0x006c1f38: addu $v0, $v1, $v0
    v0 = v0 + 0x20;                                             // 0x006c1f3c: addiu $v0, $v0, 0x20
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c1f40: sw $v0, 0x71f4($at)
    at = 0x76 << 16;                                            // 0x006c1f44: lui $at, 0x76
    a0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c1f48: lw $a0, 0x71f4($at)
    if (a0 == 0) goto label_0x6c1f60;                           // 0x006c1f4c: beqz $a0, 0x6c1f60
    /* nop */                                                   // 0x006c1f50: nop 
    at = 0x77 << 16;                                            // 0x006c1f54: lui $at, 0x77
    goto label_0x6c1f68;                                        // 0x006c1f58: b 0x6c1f68
    g_0076a604 = a1;  // Global at 0x0076a604                   // 0x006c1f5c: sb $a1, -0x59fc($at)
label_0x6c1f60:
    at = 0x77 << 16;                                            // 0x006c1f60: lui $at, 0x77
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c1f64: sb $zero, -0x59fc($at)
label_0x6c1f68:
    s3 = *(uint16_t*)((a0) + 2);                                // 0x006c1f68: lhu $s3, 2($a0)
    s1 = *(uint8_t*)((a0) + 1);                                 // 0x006c1f6c: lbu $s1, 1($a0)
    func_006bf640();  // 6bf640                                 // 0x006c1f70: jal 0x6bf640
    s2 = *(uint8_t*)(a0);                                       // 0x006c1f74: lbu $s2, 0($a0)
    if (v0 != 0) goto label_0x6c1f90;                           // 0x006c1f78: bnez $v0, 0x6c1f90
    /* nop */                                                   // 0x006c1f7c: nop 
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c1f80: sb $zero, 2($s0)
    at = 0x76 << 16;                                            // 0x006c1f84: lui $at, 0x76
    goto label_0x6c2a98;                                        // 0x006c1f88: b 0x6c2a98
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c1f8c: sb $zero, 0x7210($at)
label_0x6c1f90:
    at = 0x76 << 16;                                            // 0x006c1f90: lui $at, 0x76
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c1f94: lw $v1, 0x71f4($at)
    v1 = *(uint8_t*)(v1);                                       // 0x006c1f98: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x6c1fbc;                           // 0x006c1f9c: bnez $v1, 0x6c1fbc
    a0 = s2;                                                    // 0x006c1fa0: move $a0, $s2
    at = 0x76 << 16;                                            // 0x006c1fa4: lui $at, 0x76
    v1 = 0x10;                                                  // 0x006c1fa8: addiu $v1, $zero, 0x10
    a0 = g_00767255;  // Global at 0x00767255                   // 0x006c1fac: lbu $a0, 0x7255($at)
    if (a0 == v1) goto label_0x6c2a98;                          // 0x006c1fb0: beq $a0, $v1, 0x6c2a98
    /* nop */                                                   // 0x006c1fb4: nop 
    a0 = s2;                                                    // 0x006c1fb8: move $a0, $s2
label_0x6c1fbc:
    a1 = s1;                                                    // 0x006c1fbc: move $a1, $s1
    func_006c1780();  // 6c1780                                 // 0x006c1fc0: jal 0x6c1780
    a2 = s3;                                                    // 0x006c1fc4: move $a2, $s3
    if (v0 == 0) goto label_0x6c2a98;                           // 0x006c1fc8: beqz $v0, 0x6c2a98
    /* nop */                                                   // 0x006c1fcc: nop 
    at = 0x76 << 16;                                            // 0x006c1fd0: lui $at, 0x76
    func_006c9460();  // 6c9460                                 // 0x006c1fd4: jal 0x6c9460
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c1fd8: sb $zero, 0x7213($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1fdc: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c1fe0: lui $at, 0x76
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006c1fe4: sb $zero, 1($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c1fe8: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c1fec: sh $zero, 0x3046($v1)
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c1ff0: sb $zero, 2($s0)
    goto label_0x6c2a98;                                        // 0x006c1ff4: b 0x6c2a98
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c1ff8: sb $zero, 0x7210($at)
label_0x6c1ffc:
    at = 0x49 << 16;                                            // 0x006c1ffc: lui $at, 0x49
    v1 = g_00491354;  // Global at 0x00491354                   // 0x006c2000: lbu $v1, 0x1354($at)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006c2004: slti $at, $v1, 2
    if (at == 0) goto label_0x6c2334;                           // 0x006c2008: beqz $at, 0x6c2334
    /* nop */                                                   // 0x006c200c: nop 
    at = 0x39 << 16;                                            // 0x006c2010: lui $at, 0x39
    v0 = 4;                                                     // 0x006c2014: addiu $v0, $zero, 4
    s2 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c2018: lbu $s2, -0x51d0($at)
    if (s2 == v0) goto label_0x6c2098;                          // 0x006c201c: beq $s2, $v0, 0x6c2098
    /* nop */                                                   // 0x006c2020: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2024: lw $v1, -0x5ec4($gp)
    a2 = 0x39 << 16;                                            // 0x006c2028: lui $a2, 0x39
    a0 = s0;                                                    // 0x006c202c: move $a0, $s0
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c2030: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006c2034: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c2038: lbu $a1, 0x3109($v0)
    func_006bec00();  // 6bec00                                 // 0x006c203c: jal 0x6bec00
    a2 = 0x0038ae30;  // a2 + -0x51d0                           // 0x006c2040: addiu $a2, $a2, -0x51d0
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2044: lhu $v0, 0x32c0($s0)
    v0 = v0 & 2;                                                // 0x006c2048: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c20c0;                           // 0x006c204c: beqz $v0, 0x6c20c0
    /* nop */                                                   // 0x006c2050: nop 
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006c2054: lbu $v0, 0xbb0($s1)
    v0 = (v0 < 6) ? 1 : 0;                                      // 0x006c2058: slti $v0, $v0, 6
    if (v0 != 0) goto label_0x6c20c0;                           // 0x006c205c: bnez $v0, 0x6c20c0
    /* nop */                                                   // 0x006c2060: nop 
    at = 0x39 << 16;                                            // 0x006c2064: lui $at, 0x39
    v1 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c2068: lbu $v1, -0x51d0($at)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c206c: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c20c0;                           // 0x006c2070: bnez $v0, 0x6c20c0
    /* nop */                                                   // 0x006c2074: nop 
    if (s2 != v1) goto label_0x6c20c0;                          // 0x006c2078: bne $s2, $v1, 0x6c20c0
    /* nop */                                                   // 0x006c207c: nop 
    v0 = 4;                                                     // 0x006c2080: addiu $v0, $zero, 4
    at = 0x39 << 16;                                            // 0x006c2084: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006c2088: jal 0x1b7fd0
    g_0038ae30 = v0;  // Global at 0x0038ae30                   // 0x006c208c: sb $v0, -0x51d0($at)
    goto label_0x6c2a98;                                        // 0x006c2090: b 0x6c2a98
    /* nop */                                                   // 0x006c2094: nop 
label_0x6c2098:
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2098: lhu $v0, 0x32c0($s0)
    v0 = v0 & 1;                                                // 0x006c209c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c20c0;                           // 0x006c20a0: beqz $v0, 0x6c20c0
    /* nop */                                                   // 0x006c20a4: nop 
    v0 = s2 + -1;                                               // 0x006c20a8: addiu $v0, $s2, -1
    at = 0x39 << 16;                                            // 0x006c20ac: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x006c20b0: jal 0x1b7fd0
    g_0038ae30 = v0;  // Global at 0x0038ae30                   // 0x006c20b4: sb $v0, -0x51d0($at)
    goto label_0x6c2a98;                                        // 0x006c20b8: b 0x6c2a98
    /* nop */                                                   // 0x006c20bc: nop 
label_0x6c20c0:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c20c0: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006c20c4: lui $at, 0x39
    a0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c20c8: lbu $a0, -0x51d0($at)
    a1 = 0x0076a60a;  // s0 + 0x33ba                            // 0x006c20cc: addiu $a1, $s0, 0x33ba
    a3 = 0;                                                     // 0x006c20d0: move $a3, $zero
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c20d4: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c20d8: jal 0x6be460
    t0 = 0;                                                     // 0x006c20dc: move $t0, $zero
    at = 0x39 << 16;                                            // 0x006c20e0: lui $at, 0x39
    a0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c20e4: lbu $a0, -0x51d0($at)
    at = (a0 < 4) ? 1 : 0;                                      // 0x006c20e8: slti $at, $a0, 4
    if (at == 0) goto label_0x6c216c;                           // 0x006c20ec: beqz $at, 0x6c216c
    v1 = 4;                                                     // 0x006c20f0: addiu $v1, $zero, 4
    a3 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c20f4: lw $a3, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c20f8: lui $at, 0x76
    a1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c20fc: lbu $a1, 0x71fc($at)
    a2 = *(uint8_t*)((a3) + 5);                                 // 0x006c2100: lbu $a2, 5($a3)
    v1 = a1 << 3;                                               // 0x006c2104: sll $v1, $a1, 3
    at = 0x76 << 16;                                            // 0x006c2108: lui $at, 0x76
    v1 = v1 + a1;                                               // 0x006c210c: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006c2110: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006c2114: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x006c2118: sll $v1, $v1, 3
    a1 = a2 << 3;                                               // 0x006c211c: sll $a1, $a2, 3
    a1 = a1 - a2;                                               // 0x006c2120: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x006c2124: sll $a1, $a1, 3
    a1 = a1 + a2;                                               // 0x006c2128: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006c212c: sll $a1, $a1, 5
    a1 = a3 + a1;                                               // 0x006c2130: addu $a1, $a3, $a1
    v1 = a1 + v1;                                               // 0x006c2134: addu $v1, $a1, $v1
    v1 = v1 + 0x20;                                             // 0x006c2138: addiu $v1, $v1, 0x20
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c213c: sw $v1, 0x71f4($at)
    at = 0x76 << 16;                                            // 0x006c2140: lui $at, 0x76
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c2144: lw $v1, 0x71f4($at)
    if (v1 == 0) goto label_0x6c2160;                           // 0x006c2148: beqz $v1, 0x6c2160
    /* nop */                                                   // 0x006c214c: nop 
    v1 = 1;                                                     // 0x006c2150: addiu $v1, $zero, 1
    at = 0x77 << 16;                                            // 0x006c2154: lui $at, 0x77
    goto label_0x6c2168;                                        // 0x006c2158: b 0x6c2168
    g_0076a604 = v1;  // Global at 0x0076a604                   // 0x006c215c: sb $v1, -0x59fc($at)
label_0x6c2160:
    at = 0x77 << 16;                                            // 0x006c2160: lui $at, 0x77
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c2164: sb $zero, -0x59fc($at)
label_0x6c2168:
    v1 = 4;                                                     // 0x006c2168: addiu $v1, $zero, 4
label_0x6c216c:
    if (a0 != v1) goto label_0x6c21dc;                          // 0x006c216c: bne $a0, $v1, 0x6c21dc
    at = (a0 < 4) ? 1 : 0;                                      // 0x006c2170: slti $at, $a0, 4
    g_0076a606 = 0;  // Global at 0x0076a606                    // 0x006c2174: sb $zero, 0x33b6($s0)
    at = 0x49 << 16;                                            // 0x006c2178: lui $at, 0x49
    a0 = g_0076a606;  // Global at 0x0076a606                   // 0x006c217c: lbu $a0, 0x33b6($s0)
    v1 = g_00491354;  // Global at 0x00491354                   // 0x006c2180: lbu $v1, 0x1354($at)
    if (v1 == a0) goto label_0x6c2194;                          // 0x006c2184: beq $v1, $a0, 0x6c2194
    /* nop */                                                   // 0x006c2188: nop 
    at = 0x49 << 16;                                            // 0x006c218c: lui $at, 0x49
    g_00491354 = a0;  // Global at 0x00491354                   // 0x006c2190: sb $a0, 0x1354($at)
label_0x6c2194:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2194: lw $v1, -0x5ec4($gp)
    a0 = 1;                                                     // 0x006c2198: addiu $a0, $zero, 1
    at = 0x39 << 16;                                            // 0x006c219c: lui $at, 0x39
    *(uint8_t*)((v1) + 0x306a) = a0;                            // 0x006c21a0: sb $a0, 0x306a($v1)
    a0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c21a4: lbu $a0, -0x51d0($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c21a8: lw $v1, -0x5ec4($gp)
    a1 = a0 + -4;                                               // 0x006c21ac: addiu $a1, $a0, -4
    at = 0x76 << 16;                                            // 0x006c21b0: lui $at, 0x76
    a0 = a1 << 3;                                               // 0x006c21b4: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c21b8: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c21bc: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c21c0: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c21c4: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006c21c8: addu $v1, $v1, $a0
    v1 = v1 + 0x1d38;                                           // 0x006c21cc: addiu $v1, $v1, 0x1d38
    goto label_0x6c2a98;                                        // 0x006c21d0: b 0x6c2a98
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c21d4: sw $v1, 0x71f4($at)
    at = (a0 < 4) ? 1 : 0;                                      // 0x006c21d8: slti $at, $a0, 4
label_0x6c21dc:
    if (at == 0) goto label_0x6c2310;                           // 0x006c21dc: beqz $at, 0x6c2310
    /* nop */                                                   // 0x006c21e0: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c21e4: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c21e8: lui $at, 0x76
    t0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c21ec: lw $t0, 0x71f4($at)
    a3 = 0;                                                     // 0x006c21f0: move $a3, $zero
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x006c21f4: lbu $v1, 5($v0)
    a2 = v0 + v1;                                               // 0x006c21f8: addu $a2, $v0, $v1
    t1 = *(uint8_t*)((a2) + 0x3109);                            // 0x006c21fc: lbu $t1, 0x3109($a2)
    goto label_0x6c2238;                                        // 0x006c2200: b 0x6c2238
    a1 = 0;                                                     // 0x006c2204: move $a1, $zero
label_0x6c2208:
    a2 = *(uint8_t*)(t0);                                       // 0x006c2208: lbu $a2, 0($t0)
    if (a2 == 0) goto label_0x6c2230;                           // 0x006c220c: beqz $a2, 0x6c2230
    /* nop */                                                   // 0x006c2210: nop 
    a2 = a2 & 0xff;                                             // 0x006c2214: andi $a2, $a2, 0xff
    a2 = a2 & 0x80;                                             // 0x006c2218: andi $a2, $a2, 0x80
    if (a2 == 0) goto label_0x6c222c;                           // 0x006c221c: beqz $a2, 0x6c222c
    /* nop */                                                   // 0x006c2220: nop 
    goto label_0x6c2230;                                        // 0x006c2224: b 0x6c2230
    a1 = a1 + 2;                                                // 0x006c2228: addiu $a1, $a1, 2
label_0x6c222c:
    a1 = a1 + 1;                                                // 0x006c222c: addiu $a1, $a1, 1
label_0x6c2230:
    t0 = t0 + 0x98;                                             // 0x006c2230: addiu $t0, $t0, 0x98
    a3 = a3 + 1;                                                // 0x006c2234: addiu $a3, $a3, 1
label_0x6c2238:
    a2 = (a3 < t1) ? 1 : 0;                                     // 0x006c2238: slt $a2, $a3, $t1
    if (a2 != 0) goto label_0x6c2208;                           // 0x006c223c: bnez $a2, 0x6c2208
    /* nop */                                                   // 0x006c2240: nop 
    a2 = a0 & 0xff;                                             // 0x006c2244: andi $a2, $a0, 0xff
    a3 = v1 << 3;                                               // 0x006c2248: sll $a3, $v1, 3
    a0 = a2 << 3;                                               // 0x006c224c: sll $a0, $a2, 3
    a3 = a3 - v1;                                               // 0x006c2250: subu $a3, $a3, $v1
    a0 = a0 + a2;                                               // 0x006c2254: addu $a0, $a0, $a2
    a3 = a3 << 3;                                               // 0x006c2258: sll $a3, $a3, 3
    a0 = a0 << 1;                                               // 0x006c225c: sll $a0, $a0, 1
    a0 = a0 + a2;                                               // 0x006c2260: addu $a0, $a0, $a2
    a2 = a3 + v1;                                               // 0x006c2264: addu $a2, $a3, $v1
    a0 = a0 << 3;                                               // 0x006c2268: sll $a0, $a0, 3
    a2 = a2 << 5;                                               // 0x006c226c: sll $a2, $a2, 5
    a2 = v0 + a2;                                               // 0x006c2270: addu $a2, $v0, $a2
    a0 = a2 + a0;                                               // 0x006c2274: addu $a0, $a2, $a0
    a2 = a0 + 0x20;                                             // 0x006c2278: addiu $a2, $a0, 0x20
    a0 = *(uint8_t*)((a0) + 0x20);                              // 0x006c227c: lbu $a0, 0x20($a0)
    if (a0 == 0) goto label_0x6c228c;                           // 0x006c2280: beqz $a0, 0x6c228c
    a1 = a1 + 1;                                                // 0x006c2284: addiu $a1, $a1, 1
    a1 = a1 + -1;                                               // 0x006c2288: addiu $a1, $a1, -1
label_0x6c228c:
    a0 = a0 & 0xff;                                             // 0x006c228c: andi $a0, $a0, 0xff
    a0 = a0 & 0x80;                                             // 0x006c2290: andi $a0, $a0, 0x80
    if (a0 == 0) goto label_0x6c22a0;                           // 0x006c2294: beqz $a0, 0x6c22a0
    /* nop */                                                   // 0x006c2298: nop 
    a1 = a1 + -1;                                               // 0x006c229c: addiu $a1, $a1, -1
label_0x6c22a0:
    v1 = v1 + v0;                                               // 0x006c22a0: addu $v1, $v1, $v0
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c22a4: lbu $v1, 0x3109($v1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x006c22a8: slt $at, $v1, $a1
    if (at == 0) goto label_0x6c22bc;                           // 0x006c22ac: beqz $at, 0x6c22bc
    /* nop */                                                   // 0x006c22b0: nop 
    goto label_0x6c22c4;                                        // 0x006c22b4: b 0x6c22c4
    *(uint8_t*)((v0) + 0x306a) = 0;                             // 0x006c22b8: sb $zero, 0x306a($v0)
label_0x6c22bc:
    v1 = 1;                                                     // 0x006c22bc: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x306a) = v1;                            // 0x006c22c0: sb $v1, 0x306a($v0)
label_0x6c22c4:
    *(uint8_t*)((s0) + 0x33b6) = 0;                             // 0x006c22c4: sb $zero, 0x33b6($s0)
    a1 = *(uint8_t*)((s1) + 0xc8a);                             // 0x006c22c8: lbu $a1, 0xc8a($s1)
    func_00588720();  // 588720                                 // 0x006c22cc: jal 0x588720
    a0 = *(uint8_t*)((a2) + 0x4c);                              // 0x006c22d0: lbu $a0, 0x4c($a2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006c22d4: dsll32 $a0, $v0, 0x10
    v1 = 4;                                                     // 0x006c22d8: addiu $v1, $zero, 4
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006c22dc: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x6c22f0;                          // 0x006c22e0: bne $a0, $v1, 0x6c22f0
    /* nop */                                                   // 0x006c22e4: nop 
    v1 = 1;                                                     // 0x006c22e8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x33b6) = v1;                            // 0x006c22ec: sb $v1, 0x33b6($s0)
label_0x6c22f0:
    at = 0x49 << 16;                                            // 0x006c22f0: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 0x33b6);                            // 0x006c22f4: lbu $a0, 0x33b6($s0)
    v1 = g_00491354;  // Global at 0x00491354                   // 0x006c22f8: lbu $v1, 0x1354($at)
    if (v1 == a0) goto label_0x6c2a98;                          // 0x006c22fc: beq $v1, $a0, 0x6c2a98
    /* nop */                                                   // 0x006c2300: nop 
    at = 0x49 << 16;                                            // 0x006c2304: lui $at, 0x49
    goto label_0x6c2a98;                                        // 0x006c2308: b 0x6c2a98
    g_00491354 = a0;  // Global at 0x00491354                   // 0x006c230c: sb $a0, 0x1354($at)
label_0x6c2310:
    g_0076a606 = 0;  // Global at 0x0076a606                    // 0x006c2310: sb $zero, 0x33b6($s0)
    at = 0x49 << 16;                                            // 0x006c2314: lui $at, 0x49
    a0 = g_0076a606;  // Global at 0x0076a606                   // 0x006c2318: lbu $a0, 0x33b6($s0)
    v1 = g_00491354;  // Global at 0x00491354                   // 0x006c231c: lbu $v1, 0x1354($at)
    if (v1 == a0) goto label_0x6c2a98;                          // 0x006c2320: beq $v1, $a0, 0x6c2a98
    /* nop */                                                   // 0x006c2324: nop 
    at = 0x49 << 16;                                            // 0x006c2328: lui $at, 0x49
    goto label_0x6c2a98;                                        // 0x006c232c: b 0x6c2a98
    g_00491354 = a0;  // Global at 0x00491354                   // 0x006c2330: sb $a0, 0x1354($at)
label_0x6c2334:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2334: lw $v1, -0x5ec4($gp)
    v1 = *(uint8_t*)((v1) + 0x306a);                            // 0x006c2338: lbu $v1, 0x306a($v1)
    if (v1 == 0) goto label_0x6c2a98;                           // 0x006c233c: beqz $v1, 0x6c2a98
    /* nop */                                                   // 0x006c2340: nop 
    at = 0x77 << 16;                                            // 0x006c2344: lui $at, 0x77
    v1 = g_0076a606;  // Global at 0x0076a606                   // 0x006c2348: lbu $v1, -0x59fa($at)
    if (v1 == 0) goto label_0x6c2a98;                           // 0x006c234c: beqz $v1, 0x6c2a98
    /* nop */                                                   // 0x006c2350: nop 
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2354: lhu $a0, 0x32c0($s0)
    v1 = a0 & 4;                                                // 0x006c2358: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x6c2390;                           // 0x006c235c: beqz $v1, 0x6c2390
    v1 = a0 & 8;                                                // 0x006c2360: andi $v1, $a0, 8
    v1 = g_0076a607;  // Global at 0x0076a607                   // 0x006c2364: lbu $v1, 0x33b7($s0)
    if (v1 != 0) goto label_0x6c238c;                           // 0x006c2368: bnez $v1, 0x6c238c
    /* nop */                                                   // 0x006c236c: nop 
    v0 = 1;                                                     // 0x006c2370: addiu $v0, $zero, 1
    a0 = 0xb;                                                   // 0x006c2374: addiu $a0, $zero, 0xb
    g_0076a607 = v0;  // Global at 0x0076a607                   // 0x006c2378: sb $v0, 0x33b7($s0)
    func_001b7f90();  // 1b7f90                                 // 0x006c237c: jal 0x1b7f90
    a1 = 0;                                                     // 0x006c2380: move $a1, $zero
    goto label_0x6c23bc;                                        // 0x006c2384: b 0x6c23bc
    v1 = g_0076a607;  // Global at 0x0076a607                   // 0x006c2388: lbu $v1, 0x33b7($s0)
label_0x6c238c:
    v1 = a0 & 8;                                                // 0x006c238c: andi $v1, $a0, 8
label_0x6c2390:
    if (v1 == 0) goto label_0x6c23b8;                           // 0x006c2390: beqz $v1, 0x6c23b8
    /* nop */                                                   // 0x006c2394: nop 
    a0 = g_0076a607;  // Global at 0x0076a607                   // 0x006c2398: lbu $a0, 0x33b7($s0)
    v1 = 1;                                                     // 0x006c239c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6c23b8;                          // 0x006c23a0: bne $a0, $v1, 0x6c23b8
    /* nop */                                                   // 0x006c23a4: nop 
    a0 = 0xb;                                                   // 0x006c23a8: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x006c23ac: move $a1, $zero
    func_001b7f90();  // 1b7f90                                 // 0x006c23b0: jal 0x1b7f90
    g_0076a607 = 0;  // Global at 0x0076a607                    // 0x006c23b4: sb $zero, 0x33b7($s0)
label_0x6c23b8:
    v1 = g_0076a607;  // Global at 0x0076a607                   // 0x006c23b8: lbu $v1, 0x33b7($s0)
label_0x6c23bc:
    at = 0x49 << 16;                                            // 0x006c23bc: lui $at, 0x49
    g_00491355 = v1;  // Global at 0x00491355                   // 0x006c23c0: sb $v1, 0x1355($at)
    goto label_0x6c2a98;                                        // 0x006c23c4: b 0x6c2a98
    /* nop */                                                   // 0x006c23c8: nop 
label_0x6c23cc:
    at = 0x77 << 16;                                            // 0x006c23cc: lui $at, 0x77
    v0 = 1;                                                     // 0x006c23d0: addiu $v0, $zero, 1
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c23d4: sb $zero, -0x59fc($at)
    at = 0x76 << 16;                                            // 0x006c23d8: lui $at, 0x76
    g_00767212 = v0;  // Global at 0x00767212                   // 0x006c23dc: sb $v0, 0x7212($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c23e0: lw $v0, -0x5ec4($gp)
    func_006bdb50();  // 6bdb50                                 // 0x006c23e4: jal 0x6bdb50
    a0 = *(uint8_t*)((v0) + 5);                                 // 0x006c23e8: lbu $a0, 5($v0)
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c23ec: lw $a2, -0x5ec4($gp)
    a1 = 0x48 << 16;                                            // 0x006c23f0: lui $a1, 0x48
    a0 = g_00767252;  // Global at 0x00767252                   // 0x006c23f4: lbu $a0, 2($s0)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x006c23f8: addiu $a1, $a1, -0x42d0
    v1 = 3;                                                     // 0x006c23fc: addiu $v1, $zero, 3
    a3 = *(uint8_t*)((a2) + 5);                                 // 0x006c2400: lbu $a3, 5($a2)
    t0 = a2 + 5;                                                // 0x006c2404: addiu $t0, $a2, 5
    a2 = a3 << 4;                                               // 0x006c2408: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x006c240c: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x006c2410: sll $a2, $a2, 8
    if (a0 == v1) goto label_0x6c2968;                          // 0x006c2414: beq $a0, $v1, 0x6c2968
    s2 = a1 + a2;                                               // 0x006c2418: addu $s2, $a1, $a2
    a1 = 2;                                                     // 0x006c241c: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6c26f8;                          // 0x006c2420: beq $a0, $a1, 0x6c26f8
    /* nop */                                                   // 0x006c2424: nop 
    a3 = 1;                                                     // 0x006c2428: addiu $a3, $zero, 1
    if (a0 == a3) goto label_0x6c26cc;                          // 0x006c242c: beq $a0, $a3, 0x6c26cc
    /* nop */                                                   // 0x006c2430: nop 
    if (a0 == 0) goto label_0x6c2444;                           // 0x006c2434: beqz $a0, 0x6c2444
    /* nop */                                                   // 0x006c2438: nop 
    goto label_0x6c2a98;                                        // 0x006c243c: b 0x6c2a98
    /* nop */                                                   // 0x006c2440: nop 
label_0x6c2444:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2444: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x400;                                            // 0x006c2448: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x6c2460;                           // 0x006c244c: beqz $v1, 0x6c2460
    v1 = a0 & 0x800;                                            // 0x006c2450: andi $v1, $a0, 0x800
    goto label_0x6c2a98;                                        // 0x006c2454: b 0x6c2a98
    g_0076a610 = a3;  // Global at 0x0076a610                   // 0x006c2458: sb $a3, 0x33c0($s0)
    v1 = a0 & 0x800;                                            // 0x006c245c: andi $v1, $a0, 0x800
label_0x6c2460:
    if (v1 == 0) goto label_0x6c2470;                           // 0x006c2460: beqz $v1, 0x6c2470
    /* nop */                                                   // 0x006c2464: nop 
    goto label_0x6c2a98;                                        // 0x006c2468: b 0x6c2a98
    g_0076a610 = a1;  // Global at 0x0076a610                   // 0x006c246c: sb $a1, 0x33c0($s0)
label_0x6c2470:
    at = 0x76 << 16;                                            // 0x006c2470: lui $at, 0x76
    a1 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2474: addiu $a1, $s0, 0x33bc
    g_00767208 = a3;  // Global at 0x00767208                   // 0x006c2478: sb $a3, 0x7208($at)
    a2 = *(uint8_t*)(t0);                                       // 0x006c247c: lbu $a2, 0($t0)
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c2480: lbu $a0, 0x33bc($s0)
    func_006be460();  // 6be460                                 // 0x006c2484: jal 0x6be460
    t0 = 0;                                                     // 0x006c2488: move $t0, $zero
    at = 0x76 << 16;                                            // 0x006c248c: lui $at, 0x76
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2490: lw $a0, -0x5ec4($gp)
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c2494: lbu $v1, 0x71fc($at)
    v0 = v1 << 3;                                               // 0x006c2498: sll $v0, $v1, 3
    at = 0x76 << 16;                                            // 0x006c249c: lui $at, 0x76
    v0 = v0 + v1;                                               // 0x006c24a0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006c24a4: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x006c24a8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x006c24ac: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x006c24b0: addu $v0, $a0, $v0
    v0 = v0 + 0x1d38;                                           // 0x006c24b4: addiu $v0, $v0, 0x1d38
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c24b8: sw $v0, 0x71f4($at)
    *(uint8_t*)((a0) + 0x306b) = v1;                            // 0x006c24bc: sb $v1, 0x306b($a0)
    a1 = g_0076a510;  // Global at 0x0076a510                   // 0x006c24c0: lhu $a1, 0x32c0($s0)
    v0 = a1 & 0x8010;                                           // 0x006c24c4: andi $v0, $a1, 0x8010
    if (v0 == 0) goto label_0x6c24e4;                           // 0x006c24c8: beqz $v0, 0x6c24e4
    v0 = a1 & 0x20;                                             // 0x006c24cc: andi $v0, $a1, 0x20
    func_006be350();  // 6be350                                 // 0x006c24d0: jal 0x6be350
    /* nop */                                                   // 0x006c24d4: nop 
    goto label_0x6c2a98;                                        // 0x006c24d8: b 0x6c2a98
    /* nop */                                                   // 0x006c24dc: nop 
    v0 = a1 & 0x20;                                             // 0x006c24e0: andi $v0, $a1, 0x20
label_0x6c24e4:
    if (v0 == 0) goto label_0x6c2698;                           // 0x006c24e4: beqz $v0, 0x6c2698
    v0 = a1 & 1;                                                // 0x006c24e8: andi $v0, $a1, 1
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c24ec: lbu $a0, 0x33bc($s0)
    func_006be890();  // 6be890                                 // 0x006c24f0: jal 0x6be890
    a1 = 1;                                                     // 0x006c24f4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6c25e4;                           // 0x006c24f8: beqz $v0, 0x6c25e4
    s1 = v0;                                                    // 0x006c24fc: move $s1, $v0
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2500: lbu $v0, 0xbb0($s2)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006c2504: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6c2580;                           // 0x006c2508: bnez $v0, 0x6c2580
    /* nop */                                                   // 0x006c250c: nop 
    a3 = 2;                                                     // 0x006c2510: addiu $a3, $zero, 2
    a1 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2514: addiu $a1, $s0, 0x33bc
    g_00767252 = a3;  // Global at 0x00767252                   // 0x006c2518: sb $a3, 2($s0)
    g_0076a60c = 0;  // Global at 0x0076a60c                    // 0x006c251c: sb $zero, 0x33bc($s0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2520: lw $v0, -0x5ec4($gp)
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c2524: lbu $a0, 0x33bc($s0)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c2528: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c252c: jal 0x6be460
    t0 = 0;                                                     // 0x006c2530: move $t0, $zero
    at = 0x76 << 16;                                            // 0x006c2534: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2538: lw $v0, -0x5ec4($gp)
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c253c: lbu $v1, 0x71fc($at)
    a0 = v1 + 1;                                                // 0x006c2540: addiu $a0, $v1, 1
    at = 0x76 << 16;                                            // 0x006c2544: lui $at, 0x76
    v1 = a0 << 3;                                               // 0x006c2548: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006c254c: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c2550: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c2554: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c2558: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006c255c: addu $v0, $v0, $v1
    v0 = v0 + 0x1d38;                                           // 0x006c2560: addiu $v0, $v0, 0x1d38
    func_006bef20();  // 6bef20                                 // 0x006c2564: jal 0x6bef20
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c2568: sw $v0, 0x71f4($at)
    func_006beed0();  // 6beed0                                 // 0x006c256c: jal 0x6beed0
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2570: lbu $a0, 0xbb0($s2)
    at = 0x76 << 16;                                            // 0x006c2574: lui $at, 0x76
    goto label_0x6c25d4;                                        // 0x006c2578: b 0x6c25d4
    g_0076720f = v0;  // Global at 0x0076720f                   // 0x006c257c: sb $v0, 0x720f($at)
label_0x6c2580:
    at = 0x76 << 16;                                            // 0x006c2580: lui $at, 0x76
    v0 = 1;                                                     // 0x006c2584: addiu $v0, $zero, 1
    g_00767255 = s1;  // Global at 0x00767255                   // 0x006c2588: sb $s1, 0x7255($at)
    a0 = s2;                                                    // 0x006c258c: move $a0, $s2
    at = 0x39 << 16;                                            // 0x006c2590: lui $at, 0x39
    g_0038ae31 = 0;  // Global at 0x0038ae31                    // 0x006c2594: sb $zero, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006c2598: lui $at, 0x39
    func_005c6bb0();  // 5c6bb0                                 // 0x006c259c: jal 0x5c6bb0
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c25a0: sb $v0, -0x51cc($at)
    func_006c9460();  // 6c9460                                 // 0x006c25a4: jal 0x6c9460
    /* nop */                                                   // 0x006c25a8: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c25ac: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c25b0: lui $at, 0x76
    v0 = 1;                                                     // 0x006c25b4: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x3038) = 0;                             // 0x006c25b8: sb $zero, 0x3038($v1)
    g_00767211 = s1;  // Global at 0x00767211                   // 0x006c25bc: sb $s1, 0x7211($at)
    at = 0x76 << 16;                                            // 0x006c25c0: lui $at, 0x76
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006c25c4: sb $zero, 0x71f2($at)
    at = 0x76 << 16;                                            // 0x006c25c8: lui $at, 0x76
    g_00767210 = v0;  // Global at 0x00767210                   // 0x006c25cc: sb $v0, 0x7210($at)
    g_00767252 = v0;  // Global at 0x00767252                   // 0x006c25d0: sb $v0, 2($s0)
label_0x6c25d4:
    func_001b7ff0();  // 1b7ff0                                 // 0x006c25d4: jal 0x1b7ff0
    /* nop */                                                   // 0x006c25d8: nop 
    goto label_0x6c268c;                                        // 0x006c25dc: b 0x6c268c
    /* nop */                                                   // 0x006c25e0: nop 
label_0x6c25e4:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c25e4: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 0x1d38);                            // 0x006c25e8: lbu $v0, 0x1d38($v1)
    if (v0 == 0) goto label_0x6c2684;                           // 0x006c25ec: beqz $v0, 0x6c2684
    /* nop */                                                   // 0x006c25f0: nop 
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c25f4: lbu $v0, 0xbb0($s2)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006c25f8: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6c2684;                           // 0x006c25fc: bnez $v0, 0x6c2684
    /* nop */                                                   // 0x006c2600: nop 
    v0 = 1;                                                     // 0x006c2604: addiu $v0, $zero, 1
    a3 = 2;                                                     // 0x006c2608: addiu $a3, $zero, 2
    *(uint8_t*)((v1) + 0x306e) = v0;                            // 0x006c260c: sb $v0, 0x306e($v1)
    a1 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2610: addiu $a1, $s0, 0x33bc
    g_00767252 = a3;  // Global at 0x00767252                   // 0x006c2614: sb $a3, 2($s0)
    g_0076a60c = 0;  // Global at 0x0076a60c                    // 0x006c2618: sb $zero, 0x33bc($s0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c261c: lw $v0, -0x5ec4($gp)
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c2620: lbu $a0, 0x33bc($s0)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c2624: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c2628: jal 0x6be460
    t0 = 0;                                                     // 0x006c262c: move $t0, $zero
    at = 0x76 << 16;                                            // 0x006c2630: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2634: lw $v0, -0x5ec4($gp)
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c2638: lbu $v1, 0x71fc($at)
    a0 = v1 + 1;                                                // 0x006c263c: addiu $a0, $v1, 1
    at = 0x76 << 16;                                            // 0x006c2640: lui $at, 0x76
    v1 = a0 << 3;                                               // 0x006c2644: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006c2648: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c264c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c2650: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c2654: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006c2658: addu $v0, $v0, $v1
    v0 = v0 + 0x1d38;                                           // 0x006c265c: addiu $v0, $v0, 0x1d38
    func_006bef20();  // 6bef20                                 // 0x006c2660: jal 0x6bef20
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c2664: sw $v0, 0x71f4($at)
    func_006beed0();  // 6beed0                                 // 0x006c2668: jal 0x6beed0
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c266c: lbu $a0, 0xbb0($s2)
    at = 0x76 << 16;                                            // 0x006c2670: lui $at, 0x76
    func_001b7ff0();  // 1b7ff0                                 // 0x006c2674: jal 0x1b7ff0
    g_0076720f = v0;  // Global at 0x0076720f                   // 0x006c2678: sb $v0, 0x720f($at)
    goto label_0x6c268c;                                        // 0x006c267c: b 0x6c268c
    /* nop */                                                   // 0x006c2680: nop 
label_0x6c2684:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c2684: jal 0x1b7fe0
    /* nop */                                                   // 0x006c2688: nop 
label_0x6c268c:
    goto label_0x6c2a98;                                        // 0x006c268c: b 0x6c2a98
    /* nop */                                                   // 0x006c2690: nop 
    v0 = a1 & 1;                                                // 0x006c2694: andi $v0, $a1, 1
label_0x6c2698:
    if (v0 == 0) goto label_0x6c26b8;                           // 0x006c2698: beqz $v0, 0x6c26b8
    /* nop */                                                   // 0x006c269c: nop 
    v0 = 1;                                                     // 0x006c26a0: addiu $v0, $zero, 1
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c26a4: sb $v0, 1($s0)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c26a8: jal 0x1b7fd0
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c26ac: sb $zero, 2($s0)
    goto label_0x6c2a98;                                        // 0x006c26b0: b 0x6c2a98
    /* nop */                                                   // 0x006c26b4: nop 
label_0x6c26b8:
    a2 = g_0076a514;  // Global at 0x0076a514                   // 0x006c26b8: lhu $a2, 0x32c4($s0)
    func_006c9480();  // 6c9480                                 // 0x006c26bc: jal 0x6c9480
    a0 = s2;                                                    // 0x006c26c0: move $a0, $s2
    goto label_0x6c2a98;                                        // 0x006c26c4: b 0x6c2a98
    /* nop */                                                   // 0x006c26c8: nop 
label_0x6c26cc:
    at = 0x76 << 16;                                            // 0x006c26cc: lui $at, 0x76
    g_00767208 = a3;  // Global at 0x00767208                   // 0x006c26d0: sb $a3, 0x7208($at)
    at = 0x76 << 16;                                            // 0x006c26d4: lui $at, 0x76
    func_006c0520();  // 6c0520                                 // 0x006c26d8: jal 0x6c0520
    a0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c26dc: lw $a0, 0x71f4($at)
    if (v0 != 0) goto label_0x6c2a98;                           // 0x006c26e0: bnez $v0, 0x6c2a98
    /* nop */                                                   // 0x006c26e4: nop 
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c26e8: sb $zero, 2($s0)
    at = 0x76 << 16;                                            // 0x006c26ec: lui $at, 0x76
    goto label_0x6c2a98;                                        // 0x006c26f0: b 0x6c2a98
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c26f4: sb $zero, 0x7210($at)
label_0x6c26f8:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c26f8: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x400;                                            // 0x006c26fc: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x6c2718;                           // 0x006c2700: beqz $v1, 0x6c2718
    v1 = a0 & 0x800;                                            // 0x006c2704: andi $v1, $a0, 0x800
    v1 = 1;                                                     // 0x006c2708: addiu $v1, $zero, 1
    goto label_0x6c2a98;                                        // 0x006c270c: b 0x6c2a98
    g_0076a610 = v1;  // Global at 0x0076a610                   // 0x006c2710: sb $v1, 0x33c0($s0)
    v1 = a0 & 0x800;                                            // 0x006c2714: andi $v1, $a0, 0x800
label_0x6c2718:
    if (v1 == 0) goto label_0x6c2728;                           // 0x006c2718: beqz $v1, 0x6c2728
    /* nop */                                                   // 0x006c271c: nop 
    goto label_0x6c2a98;                                        // 0x006c2720: b 0x6c2a98
    g_0076a610 = a1;  // Global at 0x0076a610                   // 0x006c2724: sb $a1, 0x33c0($s0)
label_0x6c2728:
    at = 0x76 << 16;                                            // 0x006c2728: lui $at, 0x76
    v0 = 0x0024a230;  // gp-0x6ec0                              // 0x006c272c: addiu $v0, $gp, -0x6ec0
    g_00767208 = a1;  // Global at 0x00767208                   // 0x006c2730: sb $a1, 0x7208($at)
    a0 = s0;                                                    // 0x006c2734: move $a0, $s0
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2738: lbu $v1, 0xbb0($s2)
    at = 0x76 << 16;                                            // 0x006c273c: lui $at, 0x76
    v0 = v0 + v1;                                               // 0x006c2740: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006c2744: lb $v0, 0($v0)
    g_0076720f = v0;  // Global at 0x0076720f                   // 0x006c2748: sb $v0, 0x720f($at)
    at = 0x76 << 16;                                            // 0x006c274c: lui $at, 0x76
    a1 = g_0076720f;  // Global at 0x0076720f                   // 0x006c2750: lbu $a1, 0x720f($at)
    func_006bec00();  // 6bec00                                 // 0x006c2754: jal 0x6bec00
    a2 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2758: addiu $a2, $s0, 0x33bc
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c275c: lw $v0, -0x5ec4($gp)
    a1 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2760: addiu $a1, $s0, 0x33bc
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c2764: lbu $a0, 0x33bc($s0)
    a3 = 2;                                                     // 0x006c2768: addiu $a3, $zero, 2
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c276c: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c2770: jal 0x6be460
    t0 = 0;                                                     // 0x006c2774: move $t0, $zero
    at = 0x76 << 16;                                            // 0x006c2778: lui $at, 0x76
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c277c: lw $a0, -0x5ec4($gp)
    a1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c2780: lbu $a1, 0x71fc($at)
    v1 = 7;                                                     // 0x006c2784: addiu $v1, $zero, 7
    a1 = a1 + 1;                                                // 0x006c2788: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 0x306b) = a1;                            // 0x006c278c: sb $a1, 0x306b($a0)
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2790: lbu $a0, 0xbb0($s2)
    if (a0 != v1) goto label_0x6c27dc;                          // 0x006c2794: bne $a0, $v1, 0x6c27dc
    /* nop */                                                   // 0x006c2798: nop 
    at = 0x76 << 16;                                            // 0x006c279c: lui $at, 0x76
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c27a0: lw $v1, -0x5ec4($gp)
    a1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c27a4: lbu $a1, 0x71fc($at)
    a0 = a1 << 3;                                               // 0x006c27a8: sll $a0, $a1, 3
    at = 0x76 << 16;                                            // 0x006c27ac: lui $at, 0x76
    a0 = a0 + a1;                                               // 0x006c27b0: addu $a0, $a0, $a1
    a1 = a0 + 1;                                                // 0x006c27b4: addiu $a1, $a0, 1
    a0 = a1 << 3;                                               // 0x006c27b8: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c27bc: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c27c0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c27c4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c27c8: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006c27cc: addu $v1, $v1, $a0
    v1 = v1 + 0x1d38;                                           // 0x006c27d0: addiu $v1, $v1, 0x1d38
    goto label_0x6c2810;                                        // 0x006c27d4: b 0x6c2810
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c27d8: sw $v1, 0x71f4($at)
label_0x6c27dc:
    at = 0x76 << 16;                                            // 0x006c27dc: lui $at, 0x76
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c27e0: lw $v1, -0x5ec4($gp)
    a0 = g_007671fc;  // Global at 0x007671fc                   // 0x006c27e4: lbu $a0, 0x71fc($at)
    a1 = a0 + 1;                                                // 0x006c27e8: addiu $a1, $a0, 1
    at = 0x76 << 16;                                            // 0x006c27ec: lui $at, 0x76
    a0 = a1 << 3;                                               // 0x006c27f0: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006c27f4: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006c27f8: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006c27fc: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006c2800: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006c2804: addu $v1, $v1, $a0
    v1 = v1 + 0x1d38;                                           // 0x006c2808: addiu $v1, $v1, 0x1d38
    g_007671f4 = v1;  // Global at 0x007671f4                   // 0x006c280c: sw $v1, 0x71f4($at)
label_0x6c2810:
    at = 0x77 << 16;                                            // 0x006c2810: lui $at, 0x77
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c2814: sb $zero, -0x59fc($at)
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2818: lbu $v1, 0xbb0($s2)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x006c281c: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x6c2844;                           // 0x006c2820: bnez $v1, 0x6c2844
    /* nop */                                                   // 0x006c2824: nop 
    at = 0x76 << 16;                                            // 0x006c2828: lui $at, 0x76
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c282c: lw $v1, 0x71f4($at)
    if (v1 == 0) goto label_0x6c2844;                           // 0x006c2830: beqz $v1, 0x6c2844
    /* nop */                                                   // 0x006c2834: nop 
    v1 = 1;                                                     // 0x006c2838: addiu $v1, $zero, 1
    at = 0x77 << 16;                                            // 0x006c283c: lui $at, 0x77
    g_0076a604 = v1;  // Global at 0x0076a604                   // 0x006c2840: sb $v1, -0x59fc($at)
label_0x6c2844:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2844: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x10;                                             // 0x006c2848: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x6c2880;                           // 0x006c284c: beqz $v1, 0x6c2880
    v1 = a0 & 0x20;                                             // 0x006c2850: andi $v1, $a0, 0x20
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c2854: sb $zero, 2($s0)
    at = 0x77 << 16;                                            // 0x006c2858: lui $at, 0x77
    g_0076a60c = 0;  // Global at 0x0076a60c                    // 0x006c285c: sb $zero, 0x33bc($s0)
    func_006bef40();  // 6bef40                                 // 0x006c2860: jal 0x6bef40
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c2864: sb $zero, -0x59fc($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2868: lw $v0, -0x5ec4($gp)
    func_001b7fc0();  // 1b7fc0                                 // 0x006c286c: jal 0x1b7fc0
    *(uint8_t*)((v0) + 0x306e) = 0;                             // 0x006c2870: sb $zero, 0x306e($v0)
    goto label_0x6c2a98;                                        // 0x006c2874: b 0x6c2a98
    /* nop */                                                   // 0x006c2878: nop 
    v1 = a0 & 0x20;                                             // 0x006c287c: andi $v1, $a0, 0x20
label_0x6c2880:
    if (v1 == 0) goto label_0x6c2a98;                           // 0x006c2880: beqz $v1, 0x6c2a98
    /* nop */                                                   // 0x006c2884: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2888: lbu $a0, 0xbb0($s2)
    v1 = 7;                                                     // 0x006c288c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x6c28b8;                          // 0x006c2890: beq $a0, $v1, 0x6c28b8
    /* nop */                                                   // 0x006c2894: nop 
    v1 = 6;                                                     // 0x006c2898: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x6c28b0;                          // 0x006c289c: beq $a0, $v1, 0x6c28b0
    s1 = 0xa;                                                   // 0x006c28a0: addiu $s1, $zero, 0xa
    goto label_0x6c28ec;                                        // 0x006c28a4: b 0x6c28ec
    v0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c28a8: lbu $v0, 0x33bc($s0)
    s1 = 0xa;                                                   // 0x006c28ac: addiu $s1, $zero, 0xa
label_0x6c28b0:
    goto label_0x6c28fc;                                        // 0x006c28b0: b 0x6c28fc
    /* nop */                                                   // 0x006c28b4: nop 
label_0x6c28b8:
    at = 0x76 << 16;                                            // 0x006c28b8: lui $at, 0x76
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c28bc: lw $v1, 0x71f4($at)
    v1 = *(uint8_t*)(v1);                                       // 0x006c28c0: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6c28d8;                           // 0x006c28c4: beqz $v1, 0x6c28d8
    s1 = 0;                                                     // 0x006c28c8: move $s1, $zero
    goto label_0x6c28fc;                                        // 0x006c28cc: b 0x6c28fc
    s1 = 0xb;                                                   // 0x006c28d0: addiu $s1, $zero, 0xb
    s1 = 0;                                                     // 0x006c28d4: move $s1, $zero
label_0x6c28d8:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c28d8: jal 0x1b7fe0
    /* nop */                                                   // 0x006c28dc: nop 
    goto label_0x6c28fc;                                        // 0x006c28e0: b 0x6c28fc
    /* nop */                                                   // 0x006c28e4: nop 
    v0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c28e8: lbu $v0, 0x33bc($s0)
label_0x6c28ec:
    a1 = 1;                                                     // 0x006c28ec: addiu $a1, $zero, 1
    func_006be890();  // 6be890                                 // 0x006c28f0: jal 0x6be890
    a0 = v0 + 1;                                                // 0x006c28f4: addiu $a0, $v0, 1
    s1 = v0;                                                    // 0x006c28f8: move $s1, $v0
label_0x6c28fc:
    if (s1 == 0) goto label_0x6c2a98;                           // 0x006c28fc: beqz $s1, 0x6c2a98
    /* nop */                                                   // 0x006c2900: nop 
    at = 0x76 << 16;                                            // 0x006c2904: lui $at, 0x76
    v0 = 1;                                                     // 0x006c2908: addiu $v0, $zero, 1
    g_00767255 = s1;  // Global at 0x00767255                   // 0x006c290c: sb $s1, 0x7255($at)
    a0 = s2;                                                    // 0x006c2910: move $a0, $s2
    at = 0x39 << 16;                                            // 0x006c2914: lui $at, 0x39
    g_0038ae31 = 0;  // Global at 0x0038ae31                    // 0x006c2918: sb $zero, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006c291c: lui $at, 0x39
    func_005c6bb0();  // 5c6bb0                                 // 0x006c2920: jal 0x5c6bb0
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006c2924: sb $v0, -0x51cc($at)
    func_006c9460();  // 6c9460                                 // 0x006c2928: jal 0x6c9460
    /* nop */                                                   // 0x006c292c: nop 
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2930: lw $a0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006c2934: addiu $v1, $zero, 1
    at = 0x76 << 16;                                            // 0x006c2938: lui $at, 0x76
    v0 = 3;                                                     // 0x006c293c: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 0x3038) = 0;                             // 0x006c2940: sb $zero, 0x3038($a0)
    g_00767210 = v1;  // Global at 0x00767210                   // 0x006c2944: sb $v1, 0x7210($at)
    at = 0x76 << 16;                                            // 0x006c2948: lui $at, 0x76
    g_00767211 = s1;  // Global at 0x00767211                   // 0x006c294c: sb $s1, 0x7211($at)
    at = 0x76 << 16;                                            // 0x006c2950: lui $at, 0x76
    g_007671f2 = 0;  // Global at 0x007671f2                    // 0x006c2954: sb $zero, 0x71f2($at)
    func_001b7ff0();  // 1b7ff0                                 // 0x006c2958: jal 0x1b7ff0
    g_00767252 = v0;  // Global at 0x00767252                   // 0x006c295c: sb $v0, 2($s0)
    goto label_0x6c2a98;                                        // 0x006c2960: b 0x6c2a98
    /* nop */                                                   // 0x006c2964: nop 
label_0x6c2968:
    at = 0x77 << 16;                                            // 0x006c2968: lui $at, 0x77
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006c296c: sb $zero, -0x59fc($at)
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006c2970: lbu $v0, 0xbb0($s2)
    v0 = (v0 < 6) ? 1 : 0;                                      // 0x006c2974: slti $v0, $v0, 6
    if (v0 != 0) goto label_0x6c299c;                           // 0x006c2978: bnez $v0, 0x6c299c
    /* nop */                                                   // 0x006c297c: nop 
    at = 0x76 << 16;                                            // 0x006c2980: lui $at, 0x76
    v0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c2984: lw $v0, 0x71f4($at)
    if (v0 == 0) goto label_0x6c299c;                           // 0x006c2988: beqz $v0, 0x6c299c
    /* nop */                                                   // 0x006c298c: nop 
    v0 = 1;                                                     // 0x006c2990: addiu $v0, $zero, 1
    at = 0x77 << 16;                                            // 0x006c2994: lui $at, 0x77
    g_0076a604 = v0;  // Global at 0x0076a604                   // 0x006c2998: sb $v0, -0x59fc($at)
label_0x6c299c:
    at = 0x76 << 16;                                            // 0x006c299c: lui $at, 0x76
    v0 = 2;                                                     // 0x006c29a0: addiu $v0, $zero, 2
    a0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c29a4: lw $a0, 0x71f4($at)
    at = 0x76 << 16;                                            // 0x006c29a8: lui $at, 0x76
    g_00767208 = v0;  // Global at 0x00767208                   // 0x006c29ac: sb $v0, 0x7208($at)
    s2 = *(uint16_t*)((a0) + 2);                                // 0x006c29b0: lhu $s2, 2($a0)
    s1 = *(uint8_t*)((a0) + 1);                                 // 0x006c29b4: lbu $s1, 1($a0)
    func_006c0520();  // 6c0520                                 // 0x006c29b8: jal 0x6c0520
    s3 = *(uint8_t*)(a0);                                       // 0x006c29bc: lbu $s3, 0($a0)
    if (v0 != 0) goto label_0x6c29dc;                           // 0x006c29c0: bnez $v0, 0x6c29dc
    /* nop */                                                   // 0x006c29c4: nop 
    v1 = 2;                                                     // 0x006c29c8: addiu $v1, $zero, 2
    at = 0x76 << 16;                                            // 0x006c29cc: lui $at, 0x76
    g_00767252 = v1;  // Global at 0x00767252                   // 0x006c29d0: sb $v1, 2($s0)
    goto label_0x6c2a98;                                        // 0x006c29d4: b 0x6c2a98
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c29d8: sb $zero, 0x7210($at)
label_0x6c29dc:
    at = 0x76 << 16;                                            // 0x006c29dc: lui $at, 0x76
    v1 = 0xa;                                                   // 0x006c29e0: addiu $v1, $zero, 0xa
    a0 = g_00767255;  // Global at 0x00767255                   // 0x006c29e4: lbu $a0, 0x7255($at)
    if (a0 == v1) goto label_0x6c2a98;                          // 0x006c29e8: beq $a0, $v1, 0x6c2a98
    /* nop */                                                   // 0x006c29ec: nop 
    v1 = 0xe;                                                   // 0x006c29f0: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x6c2a98;                          // 0x006c29f4: beq $a0, $v1, 0x6c2a98
    /* nop */                                                   // 0x006c29f8: nop 
    a0 = s3;                                                    // 0x006c29fc: move $a0, $s3
    a1 = s1;                                                    // 0x006c2a00: move $a1, $s1
    func_006c1780();  // 6c1780                                 // 0x006c2a04: jal 0x6c1780
    a2 = s2;                                                    // 0x006c2a08: move $a2, $s2
    if (v0 == 0) goto label_0x6c2a98;                           // 0x006c2a0c: beqz $v0, 0x6c2a98
    /* nop */                                                   // 0x006c2a10: nop 
    a3 = 2;                                                     // 0x006c2a14: addiu $a3, $zero, 2
    a1 = 0x0076a60c;  // s0 + 0x33bc                            // 0x006c2a18: addiu $a1, $s0, 0x33bc
    g_00767252 = a3;  // Global at 0x00767252                   // 0x006c2a1c: sb $a3, 2($s0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2a20: lw $v0, -0x5ec4($gp)
    a0 = g_0076a60c;  // Global at 0x0076a60c                   // 0x006c2a24: lbu $a0, 0x33bc($s0)
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006c2a28: lbu $a2, 5($v0)
    func_006be460();  // 6be460                                 // 0x006c2a2c: jal 0x6be460
    t0 = 0;                                                     // 0x006c2a30: move $t0, $zero
    at = 0x76 << 16;                                            // 0x006c2a34: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2a38: lw $v0, -0x5ec4($gp)
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006c2a3c: lbu $v1, 0x71fc($at)
    a0 = v1 + 1;                                                // 0x006c2a40: addiu $a0, $v1, 1
    at = 0x76 << 16;                                            // 0x006c2a44: lui $at, 0x76
    v1 = a0 << 3;                                               // 0x006c2a48: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006c2a4c: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006c2a50: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006c2a54: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006c2a58: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006c2a5c: addu $v0, $v0, $v1
    v0 = v0 + 0x1d38;                                           // 0x006c2a60: addiu $v0, $v0, 0x1d38
    func_006bef20();  // 6bef20                                 // 0x006c2a64: jal 0x6bef20
    g_007671f4 = v0;  // Global at 0x007671f4                   // 0x006c2a68: sw $v0, 0x71f4($at)
    at = 0x76 << 16;                                            // 0x006c2a6c: lui $at, 0x76
    g_007671f8 = 0;  // Global at 0x007671f8                    // 0x006c2a70: sw $zero, 0x71f8($at)
    at = 0x76 << 16;                                            // 0x006c2a74: lui $at, 0x76
    func_006c9460();  // 6c9460                                 // 0x006c2a78: jal 0x6c9460
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c2a7c: sb $zero, 0x7213($at)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2a80: lw $v1, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c2a84: lui $at, 0x76
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006c2a88: sb $zero, 1($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2a8c: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x3046) = 0;                            // 0x006c2a90: sh $zero, 0x3046($v1)
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c2a94: sb $zero, 0x7210($at)
label_0x6c2a98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2a98: ld $ra, 0x40($sp)
label_0x6c2a9c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c2a9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c2aa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c2aa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c2aa8: lq $s0, 0($sp)
    return;                                                     // 0x006c2aac: jr $ra
    sp = sp + 0x50;                                             // 0x006c2ab0: addiu $sp, $sp, 0x50
}