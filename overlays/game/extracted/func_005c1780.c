void func_005c1780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x005c1780: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005c1784: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005c1788: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005c178c: sq $s7, 0x70($sp)
    fp = sp + 0xa4;                                             // 0x005c1790: addiu $fp, $sp, 0xa4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c1794: sq $s6, 0x60($sp)
    s7 = sp + 0xac;                                             // 0x005c1798: addiu $s7, $sp, 0xac
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c179c: sq $s5, 0x50($sp)
    s6 = sp + 0xa8;                                             // 0x005c17a0: addiu $s6, $sp, 0xa8
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c17a4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c17a8: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005c17ac: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c17b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c17b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c17b8: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x005c17bc: sw $zero, 0xa0($sp)
    *(uint32_t*)(fp) = 0;                                       // 0x005c17c0: sw $zero, 0($fp)
    *(uint32_t*)(s6) = 0;                                       // 0x005c17c4: sw $zero, 0($s6)
    if (s4 != 0) goto label_0x5c1810;                           // 0x005c17c8: bnez $s4, 0x5c1810
    *(uint32_t*)(s7) = 0;                                       // 0x005c17cc: sw $zero, 0($s7)
    at = 0x31 << 16;                                            // 0x005c17d0: lui $at, 0x31
    s1 = sp + 0xb0;                                             // 0x005c17d4: addiu $s1, $sp, 0xb0
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x005c17d8: lw $a0, 0x37fc($at)
    s0 = sp + 0xb4;                                             // 0x005c17dc: addiu $s0, $sp, 0xb4
    s5 = sp + 0xb8;                                             // 0x005c17e0: addiu $s5, $sp, 0xb8
    a1 = 0;                                                     // 0x005c17e4: move $a1, $zero
    a2 = 0x3000;                                                // 0x005c17e8: addiu $a2, $zero, 0x3000
    *(uint32_t*)(s1) = a0;                                      // 0x005c17ec: sw $a0, 0($s1)
    v0 = a0 + 0x4000;                                           // 0x005c17f0: addiu $v0, $a0, 0x4000
    *(uint32_t*)(s0) = v0;                                      // 0x005c17f4: sw $v0, 0($s0)
    at = 0 | 0x8000;                                            // 0x005c17f8: ori $at, $zero, 0x8000
    v0 = a0 + at;                                               // 0x005c17fc: addu $v0, $a0, $at
    func_00107c70();  // 107c70                                 // 0x005c1800: jal 0x107c70
    *(uint32_t*)(s5) = v0;                                      // 0x005c1804: sw $v0, 0($s5)
    goto label_0x5c1864;                                        // 0x005c1808: b 0x5c1864
    s3 = 0;                                                     // 0x005c180c: move $s3, $zero
label_0x5c1810:
    at = 0x31 << 16;                                            // 0x005c1810: lui $at, 0x31
    s1 = sp + 0xb0;                                             // 0x005c1814: addiu $s1, $sp, 0xb0
    v0 = g_0031381c;  // Global at 0x0031381c                   // 0x005c1818: lw $v0, 0x381c($at)
    s0 = sp + 0xb4;                                             // 0x005c181c: addiu $s0, $sp, 0xb4
    s5 = sp + 0xb8;                                             // 0x005c1820: addiu $s5, $sp, 0xb8
    a1 = 0;                                                     // 0x005c1824: move $a1, $zero
    a2 = 0x3000;                                                // 0x005c1828: addiu $a2, $zero, 0x3000
    at = 1 << 16;                                               // 0x005c182c: lui $at, 1
    at = 0x00018000;  // at | 0x8000                            // 0x005c1830: ori $at, $at, 0x8000
    a0 = v0 + at;                                               // 0x005c1834: addu $a0, $v0, $at
    at = 1 << 16;                                               // 0x005c1838: lui $at, 1
    *(uint32_t*)(s1) = a0;                                      // 0x005c183c: sw $a0, 0($s1)
    at = 0x00019000;  // at | 0x9000                            // 0x005c1840: ori $at, $at, 0x9000
    v1 = v0 + at;                                               // 0x005c1844: addu $v1, $v0, $at
    at = 1 << 16;                                               // 0x005c1848: lui $at, 1
    *(uint32_t*)(s0) = v1;                                      // 0x005c184c: sw $v1, 0($s0)
    at = 0x0001a000;  // at | 0xa000                            // 0x005c1850: ori $at, $at, 0xa000
    v0 = v0 + at;                                               // 0x005c1854: addu $v0, $v0, $at
    func_00107c70();  // 107c70                                 // 0x005c1858: jal 0x107c70
    *(uint32_t*)(s5) = v0;                                      // 0x005c185c: sw $v0, 0($s5)
    s3 = 0;                                                     // 0x005c1860: move $s3, $zero
label_0x5c1864:
    goto label_0x5c1970;                                        // 0x005c1864: b 0x5c1970
    /* nop */                                                   // 0x005c1868: nop 
label_0x5c186c:
    if (s4 == 0) goto label_0x5c1880;                           // 0x005c186c: beqz $s4, 0x5c1880
    at = 0x31 << 16;                                            // 0x005c1870: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x005c1874: lui $at, 0x31
    goto label_0x5c188c;                                        // 0x005c1878: b 0x5c188c
    s2 = g_0031381c;  // Global at 0x0031381c                   // 0x005c187c: lw $s2, 0x381c($at)
label_0x5c1880:
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x005c1880: lw $v0, 0x37fc($at)
    at = 4 << 16;                                               // 0x005c1884: lui $at, 4
    s2 = v0 + at;                                               // 0x005c1888: addu $s2, $v0, $at
label_0x5c188c:
    a0 = sp + 0xe0;                                             // 0x005c188c: addiu $a0, $sp, 0xe0
    a1 = 0;                                                     // 0x005c1890: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005c1894: jal 0x107c70
    a2 = 0x80;                                                  // 0x005c1898: addiu $a2, $zero, 0x80
    at = 0x31 << 16;                                            // 0x005c189c: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005c18a0: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5c190c;                           // 0x005c18a4: bnez $v0, 0x5c190c
    v1 = s3 << 1;                                               // 0x005c18a8: sll $v1, $s3, 1
    v1 = s3 << 1;                                               // 0x005c18ac: sll $v1, $s3, 1
    v0 = 0x49 << 16;                                            // 0x005c18b0: lui $v0, 0x49
    v0 = 0x004912a0;  // v0 + 0x12a0                            // 0x005c18b4: addiu $v0, $v0, 0x12a0
    v1 = v1 + s3;                                               // 0x005c18b8: addu $v1, $v1, $s3
    v0 = v0 + v1;                                               // 0x005c18bc: addu $v0, $v0, $v1
    at = 0x31 << 16;                                            // 0x005c18c0: lui $at, 0x31
    a3 = *(uint8_t*)((v0) + 0x66);                              // 0x005c18c4: lbu $a3, 0x66($v0)
    a1 = 0x75 << 16;                                            // 0x005c18c8: lui $a1, 0x75
    t0 = *(uint8_t*)((v0) + 0x67);                              // 0x005c18cc: lbu $t0, 0x67($v0)
    a0 = sp + 0xe0;                                             // 0x005c18d0: addiu $a0, $sp, 0xe0
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c18d4: lhu $a2, 0x37ba($at)
    a1 = 0x00751e90;  // a1 + 0x1e90                            // 0x005c18d8: addiu $a1, $a1, 0x1e90
    v0 = *(uint8_t*)((v0) + 0x68);                              // 0x005c18dc: lbu $v0, 0x68($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c18e0: jal 0x10a4d8
    t1 = v0 + 0x61;                                             // 0x005c18e4: addiu $t1, $v0, 0x61
    a0 = sp + 0xe0;                                             // 0x005c18e8: addiu $a0, $sp, 0xe0
    a1 = s2;                                                    // 0x005c18ec: move $a1, $s2
    a2 = 1;                                                     // 0x005c18f0: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x005c18f4: jal 0x1d3390
    a3 = 0;                                                     // 0x005c18f8: move $a3, $zero
    if (v0 != 0) goto label_0x5c1954;                           // 0x005c18fc: bnez $v0, 0x5c1954
    a0 = s2;                                                    // 0x005c1900: move $a0, $s2
    goto label_0x5c1970;                                        // 0x005c1904: b 0x5c1970
    s3 = s3 + 1;                                                // 0x005c1908: addiu $s3, $s3, 1
label_0x5c190c:
    v0 = 0x49 << 16;                                            // 0x005c190c: lui $v0, 0x49
    v0 = 0x004912a0;  // v0 + 0x12a0                            // 0x005c1910: addiu $v0, $v0, 0x12a0
    v1 = v1 + s3;                                               // 0x005c1914: addu $v1, $v1, $s3
    v0 = v0 + v1;                                               // 0x005c1918: addu $v0, $v0, $v1
    a1 = 0x75 << 16;                                            // 0x005c191c: lui $a1, 0x75
    a2 = *(uint8_t*)((v0) + 0x66);                              // 0x005c1920: lbu $a2, 0x66($v0)
    a0 = sp + 0xe0;                                             // 0x005c1924: addiu $a0, $sp, 0xe0
    a3 = *(uint8_t*)((v0) + 0x67);                              // 0x005c1928: lbu $a3, 0x67($v0)
    a1 = 0x00751ec0;  // a1 + 0x1ec0                            // 0x005c192c: addiu $a1, $a1, 0x1ec0
    v0 = *(uint8_t*)((v0) + 0x68);                              // 0x005c1930: lbu $v0, 0x68($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c1934: jal 0x10a4d8
    t0 = v0 + 0x61;                                             // 0x005c1938: addiu $t0, $v0, 0x61
    a0 = sp + 0xe0;                                             // 0x005c193c: addiu $a0, $sp, 0xe0
    func_001a9b30();  // 1a9b30                                 // 0x005c1940: jal 0x1a9b30
    a1 = s2;                                                    // 0x005c1944: move $a1, $s2
    if (v0 == 0) goto label_0x5c196c;                           // 0x005c1948: beqz $v0, 0x5c196c
    /* nop */                                                   // 0x005c194c: nop 
    a0 = s2;                                                    // 0x005c1950: move $a0, $s2
label_0x5c1954:
    func_005c1d90();  // 5c1d90                                 // 0x005c1954: jal 0x5c1d90
    a1 = sp + 0xc0;                                             // 0x005c1958: addiu $a1, $sp, 0xc0
    if (v0 != 0) goto label_0x5c196c;                           // 0x005c195c: bnez $v0, 0x5c196c
    a0 = sp + 0xc0;                                             // 0x005c1960: addiu $a0, $sp, 0xc0
    func_005c1b50();  // 5c1b50                                 // 0x005c1964: jal 0x5c1b50
    a1 = sp + 0xa0;                                             // 0x005c1968: addiu $a1, $sp, 0xa0
label_0x5c196c:
    s3 = s3 + 1;                                                // 0x005c196c: addiu $s3, $s3, 1
label_0x5c1970:
    at = 0x49 << 16;                                            // 0x005c1970: lui $at, 0x49
    v0 = g_004912db;  // Global at 0x004912db                   // 0x005c1974: lbu $v0, 0x12db($at)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x005c1978: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x5c186c;                           // 0x005c197c: bnez $v0, 0x5c186c
    at = 0x36 << 16;                                            // 0x005c1980: lui $at, 0x36
    g_0024af28 = 0;  // Global at 0x0024af28 (gp-0x61c8)        // 0x005c1984: sw $zero, -0x61c8($gp)
    g_003617f4 = 0;  // Global at 0x003617f4                    // 0x005c1988: sh $zero, 0x17f4($at)
    at = 0x36 << 16;                                            // 0x005c198c: lui $at, 0x36
    g_0024af1c = 0;  // Global at 0x0024af1c (gp-0x61d4)        // 0x005c1990: sw $zero, -0x61d4($gp)
    g_003617f6 = 0;  // Global at 0x003617f6                    // 0x005c1994: sh $zero, 0x17f6($at)
    at = 0x36 << 16;                                            // 0x005c1998: lui $at, 0x36
    g_0024af18 = 0;  // Global at 0x0024af18 (gp-0x61d8)        // 0x005c199c: sw $zero, -0x61d8($gp)
    g_003617f8 = 0;  // Global at 0x003617f8                    // 0x005c19a0: sh $zero, 0x17f8($at)
    at = 0x36 << 16;                                            // 0x005c19a4: lui $at, 0x36
    g_0024af14 = 0;  // Global at 0x0024af14 (gp-0x61dc)        // 0x005c19a8: sw $zero, -0x61dc($gp)
    g_003617fc = 0;  // Global at 0x003617fc                    // 0x005c19ac: sh $zero, 0x17fc($at)
    at = 0x36 << 16;                                            // 0x005c19b0: lui $at, 0x36
    g_0024af10 = 0;  // Global at 0x0024af10 (gp-0x61e0)        // 0x005c19b4: sw $zero, -0x61e0($gp)
    g_00361800 = 0;  // Global at 0x00361800                    // 0x005c19b8: sh $zero, 0x1800($at)
    at = 0x36 << 16;                                            // 0x005c19bc: lui $at, 0x36
    g_0024af0c = 0;  // Global at 0x0024af0c (gp-0x61e4)        // 0x005c19c0: sw $zero, -0x61e4($gp)
    g_00361802 = 0;  // Global at 0x00361802                    // 0x005c19c4: sh $zero, 0x1802($at)
    at = 0x36 << 16;                                            // 0x005c19c8: lui $at, 0x36
    g_0024aefc = 0;  // Global at 0x0024aefc (gp-0x61f4)        // 0x005c19cc: sw $zero, -0x61f4($gp)
    g_0036180e = 0;  // Global at 0x0036180e                    // 0x005c19d0: sb $zero, 0x180e($at)
    v1 = *(int32_t*)(s6);                                       // 0x005c19d4: lw $v1, 0($s6)
    at = 0x36 << 16;                                            // 0x005c19d8: lui $at, 0x36
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x005c19dc: lw $v0, 0xa0($sp)
    g_003617fa = v1;  // Global at 0x003617fa                   // 0x005c19e0: sh $v1, 0x17fa($at)
    v1 = *(int32_t*)(s7);                                       // 0x005c19e4: lw $v1, 0($s7)
    at = 0x36 << 16;                                            // 0x005c19e8: lui $at, 0x36
    g_003617fe = v1;  // Global at 0x003617fe                   // 0x005c19ec: sh $v1, 0x17fe($at)
    at = 0x36 << 16;                                            // 0x005c19f0: lui $at, 0x36
    if (s4 != 0) goto label_0x5c1a2c;                           // 0x005c19f4: bnez $s4, 0x5c1a2c
    g_003617f0 = v0;  // Global at 0x003617f0                   // 0x005c19f8: sw $v0, 0x17f0($at)
    at = 0x31 << 16;                                            // 0x005c19fc: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x005c1a00: lui $v0, 1
    v1 = g_00313818;  // Global at 0x00313818                   // 0x005c1a04: lw $v1, 0x3818($at)
    a1 = 0;                                                     // 0x005c1a08: move $a1, $zero
    a2 = 0x00018000;  // v0 | 0x8000                            // 0x005c1a0c: ori $a2, $v0, 0x8000
    at = 4 << 16;                                               // 0x005c1a10: lui $at, 4
    s2 = v1 + at;                                               // 0x005c1a14: addu $s2, $v1, $at
    a0 = s2;                                                    // 0x005c1a18: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x005c1a1c: jal 0x107c70
    g_0024af08 = s2;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c1a20: sw $s2, -0x61e8($gp)
    goto label_0x5c1a50;                                        // 0x005c1a24: b 0x5c1a50
    v1 = *(int32_t*)(fp);                                       // 0x005c1a28: lw $v1, 0($fp)
label_0x5c1a2c:
    at = 0x31 << 16;                                            // 0x005c1a2c: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x005c1a30: lui $v0, 1
    s2 = g_0031381c;  // Global at 0x0031381c                   // 0x005c1a34: lw $s2, 0x381c($at)
    a1 = 0;                                                     // 0x005c1a38: move $a1, $zero
    a2 = 0x00018000;  // v0 | 0x8000                            // 0x005c1a3c: ori $a2, $v0, 0x8000
    a0 = s2;                                                    // 0x005c1a40: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x005c1a44: jal 0x107c70
    g_0024af08 = s2;  // Global at 0x0024af08 (gp-0x61e8)       // 0x005c1a48: sw $s2, -0x61e8($gp)
    v1 = *(int32_t*)(fp);                                       // 0x005c1a4c: lw $v1, 0($fp)
label_0x5c1a50:
    a0 = s2;                                                    // 0x005c1a50: move $a0, $s2
    a1 = *(int32_t*)(s1);                                       // 0x005c1a54: lw $a1, 0($s1)
    v0 = v1 << 1;                                               // 0x005c1a58: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005c1a5c: addu $v0, $v0, $v1
    func_0018da10();  // 18da10                                 // 0x005c1a60: jal 0x18da10
    a2 = v0 << 3;                                               // 0x005c1a64: sll $a2, $v0, 3
    a0 = *(int32_t*)(fp);                                       // 0x005c1a68: lw $a0, 0($fp)
    if (a0 == 0) goto label_0x5c1a7c;                           // 0x005c1a6c: beqz $a0, 0x5c1a7c
    /* nop */                                                   // 0x005c1a70: nop 
    goto label_0x5c1a80;                                        // 0x005c1a74: b 0x5c1a80
    g_0024af2c = s2;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c1a78: sw $s2, -0x61c4($gp)
label_0x5c1a7c:
    g_0024af2c = 0;  // Global at 0x0024af2c (gp-0x61c4)        // 0x005c1a7c: sw $zero, -0x61c4($gp)
label_0x5c1a80:
    v1 = a0 << 1;                                               // 0x005c1a80: sll $v1, $a0, 1
    v0 = -4;                                                    // 0x005c1a84: addiu $v0, $zero, -4
    v1 = v1 + a0;                                               // 0x005c1a88: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005c1a8c: sll $v1, $v1, 5
    v1 = s2 + v1;                                               // 0x005c1a90: addu $v1, $s2, $v1
    v1 = v1 + 3;                                                // 0x005c1a94: addiu $v1, $v1, 3
    s1 = v1 & v0;                                               // 0x005c1a98: and $s1, $v1, $v0
    g_0024af24 = s1;  // Global at 0x0024af24 (gp-0x61cc)       // 0x005c1a9c: sw $s1, -0x61cc($gp)
    a0 = s1;                                                    // 0x005c1aa0: move $a0, $s1
    v1 = *(int32_t*)(s6);                                       // 0x005c1aa4: lw $v1, 0($s6)
    a1 = *(int32_t*)(s0);                                       // 0x005c1aa8: lw $a1, 0($s0)
    v0 = v1 << 2;                                               // 0x005c1aac: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1ab0: addu $v0, $v0, $v1
    func_0018da10();  // 18da10                                 // 0x005c1ab4: jal 0x18da10
    a2 = v0 << 3;                                               // 0x005c1ab8: sll $a2, $v0, 3
    a2 = *(int32_t*)(s6);                                       // 0x005c1abc: lw $a2, 0($s6)
    a0 = -4;                                                    // 0x005c1ac0: addiu $a0, $zero, -4
    v1 = *(int32_t*)(s7);                                       // 0x005c1ac4: lw $v1, 0($s7)
    a1 = *(int32_t*)(s5);                                       // 0x005c1ac8: lw $a1, 0($s5)
    v0 = a2 << 2;                                               // 0x005c1acc: sll $v0, $a2, 2
    v0 = v0 + a2;                                               // 0x005c1ad0: addu $v0, $v0, $a2
    a2 = v0 << 5;                                               // 0x005c1ad4: sll $a2, $v0, 5
    v0 = v1 << 2;                                               // 0x005c1ad8: sll $v0, $v1, 2
    a2 = s1 + a2;                                               // 0x005c1adc: addu $a2, $s1, $a2
    v0 = v0 + v1;                                               // 0x005c1ae0: addu $v0, $v0, $v1
    v1 = a2 + 3;                                                // 0x005c1ae4: addiu $v1, $a2, 3
    s0 = v1 & a0;                                               // 0x005c1ae8: and $s0, $v1, $a0
    a2 = v0 << 3;                                               // 0x005c1aec: sll $a2, $v0, 3
    func_0018da10();  // 18da10                                 // 0x005c1af0: jal 0x18da10
    a0 = s0;                                                    // 0x005c1af4: move $a0, $s0
    v0 = *(int32_t*)(s7);                                       // 0x005c1af8: lw $v0, 0($s7)
    if (v0 == 0) goto label_0x5c1b0c;                           // 0x005c1afc: beqz $v0, 0x5c1b0c
    /* nop */                                                   // 0x005c1b00: nop 
    goto label_0x5c1b10;                                        // 0x005c1b04: b 0x5c1b10
    g_0024af20 = s0;  // Global at 0x0024af20 (gp-0x61d0)       // 0x005c1b08: sw $s0, -0x61d0($gp)
label_0x5c1b0c:
    g_0024af20 = 0;  // Global at 0x0024af20 (gp-0x61d0)        // 0x005c1b0c: sw $zero, -0x61d0($gp)
label_0x5c1b10:
    func_001db220();  // 1db220                                 // 0x005c1b10: jal 0x1db220
    a0 = s4;                                                    // 0x005c1b14: move $a0, $s4
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005c1b18: ld $ra, 0x90($sp)
    v0 = 0;                                                     // 0x005c1b1c: move $v0, $zero
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005c1b20: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005c1b24: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c1b28: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c1b2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c1b30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c1b34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c1b38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c1b3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1b40: lq $s0, 0($sp)
    return;                                                     // 0x005c1b44: jr $ra
    sp = sp + 0x160;                                            // 0x005c1b48: addiu $sp, $sp, 0x160
}