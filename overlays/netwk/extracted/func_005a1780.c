void func_005a1780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1780: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1784: sd $ra, 0x10($sp)
    func_005a1710();  // 5a1710                                 // 0x005a1788: jal 0x5a1710
    *(vec128_t*)(sp) = s0;                                      // 0x005a178c: sq $s0, 0($sp)
    a0 = 1;                                                     // 0x005a1790: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x5a17ac;                          // 0x005a1794: bne $v0, $a0, 0x5a17ac
    /* nop */                                                   // 0x005a1798: nop 
    func_005a1600();  // 5a1600                                 // 0x005a179c: jal 0x5a1600
    /* nop */                                                   // 0x005a17a0: nop 
    goto label_0x5a1920;                                        // 0x005a17a4: b 0x5a1920
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a17a8: ld $ra, 0x10($sp)
label_0x5a17ac:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a17ac: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a17b0: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a18a8;                           // 0x005a17b4: bnez $v0, 0x5a18a8
    /* nop */                                                   // 0x005a17b8: nop 
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a17bc: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a182c;                           // 0x005a17c0: beqz $v0, 0x5a182c
    a0 = v1 + 0x160;                                            // 0x005a17c4: addiu $a0, $v1, 0x160
    func_0010ae00();  // 10ae00                                 // 0x005a17c8: jal 0x10ae00
    s0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a17cc: lhu $s0, 0x30($v1)
    at = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x005a17d0: sltu $at, $s0, $v0
    if (at == 0) goto label_0x5a191c;                           // 0x005a17d4: beqz $at, 0x5a191c
    /* nop */                                                   // 0x005a17d8: nop 
    func_005a0ac0();  // 5a0ac0                                 // 0x005a17dc: jal 0x5a0ac0
    /* nop */                                                   // 0x005a17e0: nop 
    if (v0 != 0) goto label_0x5a1800;                           // 0x005a17e4: bnez $v0, 0x5a1800
    /* nop */                                                   // 0x005a17e8: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a17ec: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a17f0: lhu $v0, 0x30($v1)
    v0 = v0 + 2;                                                // 0x005a17f4: addiu $v0, $v0, 2
    goto label_0x5a1814;                                        // 0x005a17f8: b 0x5a1814
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x005a17fc: sh $v0, 0x30($v1)
label_0x5a1800:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1800: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a1804: jal 0x10ae00
    a0 = v0 + 0x160;                                            // 0x005a1808: addiu $a0, $v0, 0x160
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a180c: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x005a1810: sh $v0, 0x30($v1)
label_0x5a1814:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1814: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005a1818: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a181c: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a1820: sb $zero, 0x2c($v0)
    goto label_0x5a191c;                                        // 0x005a1824: b 0x5a191c
    /* nop */                                                   // 0x005a1828: nop 
label_0x5a182c:
    s0 = *(uint16_t*)((v1) + 0x2e);                             // 0x005a182c: lhu $s0, 0x2e($v1)
    func_0010ae00();  // 10ae00                                 // 0x005a1830: jal 0x10ae00
    a0 = v1 + 0x4c;                                             // 0x005a1834: addiu $a0, $v1, 0x4c
    v1 = v0 & 0xffff;                                           // 0x005a1838: andi $v1, $v0, 0xffff
    at = (s0 < v1) ? 1 : 0;                                     // 0x005a183c: slt $at, $s0, $v1
    if (at == 0) goto label_0x5a191c;                           // 0x005a1840: beqz $at, 0x5a191c
    /* nop */                                                   // 0x005a1844: nop 
    func_005a0ac0();  // 5a0ac0                                 // 0x005a1848: jal 0x5a0ac0
    /* nop */                                                   // 0x005a184c: nop 
    if (v0 != 0) goto label_0x5a187c;                           // 0x005a1850: bnez $v0, 0x5a187c
    /* nop */                                                   // 0x005a1854: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1858: lw $v0, -0x5ddc($gp)
    a1 = *(uint16_t*)((v0) + 0x2e);                             // 0x005a185c: lhu $a1, 0x2e($v0)
    s0 = v0 + 0x2e;                                             // 0x005a1860: addiu $s0, $v0, 0x2e
    func_005b7b20();  // 5b7b20                                 // 0x005a1864: jal 0x5b7b20
    a0 = v0 + 0x4c;                                             // 0x005a1868: addiu $a0, $v0, 0x4c
    v1 = *(uint16_t*)(s0);                                      // 0x005a186c: lhu $v1, 0($s0)
    v0 = v1 + v0;                                               // 0x005a1870: addu $v0, $v1, $v0
    goto label_0x5a1890;                                        // 0x005a1874: b 0x5a1890
    *(uint16_t*)(s0) = v0;                                      // 0x005a1878: sh $v0, 0($s0)
label_0x5a187c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a187c: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a1880: jal 0x10ae00
    a0 = v0 + 0x4c;                                             // 0x005a1884: addiu $a0, $v0, 0x4c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1888: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x2e) = v0;                             // 0x005a188c: sh $v0, 0x2e($v1)
label_0x5a1890:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1890: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005a1894: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a1898: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a189c: sb $zero, 0x2c($v0)
    goto label_0x5a191c;                                        // 0x005a18a0: b 0x5a191c
    /* nop */                                                   // 0x005a18a4: nop 
label_0x5a18a8:
    v0 = *(int8_t*)((v1) + 0x34);                               // 0x005a18a8: lb $v0, 0x34($v1)
    if (v0 != 0) goto label_0x5a18dc;                           // 0x005a18ac: bnez $v0, 0x5a18dc
    /* nop */                                                   // 0x005a18b0: nop 
    func_005a0ab0();  // 5a0ab0                                 // 0x005a18b4: jal 0x5a0ab0
    /* nop */                                                   // 0x005a18b8: nop 
    if (v0 != 0) goto label_0x5a18dc;                           // 0x005a18bc: bnez $v0, 0x5a18dc
    /* nop */                                                   // 0x005a18c0: nop 
    func_005b7620();  // 5b7620                                 // 0x005a18c4: jal 0x5b7620
    /* nop */                                                   // 0x005a18c8: nop 
    func_001b8010();  // 1b8010                                 // 0x005a18cc: jal 0x1b8010
    a0 = 0;                                                     // 0x005a18d0: move $a0, $zero
    goto label_0x5a191c;                                        // 0x005a18d4: b 0x5a191c
    /* nop */                                                   // 0x005a18d8: nop 
label_0x5a18dc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a18dc: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005a18e0: addiu $a0, $v0, 0x460
    func_00594d70();  // 594d70                                 // 0x005a18e4: jal 0x594d70
    a1 = v0 + 0x560;                                            // 0x005a18e8: addiu $a1, $v0, 0x560
    if (v0 <= 0) goto label_0x5a191c;                           // 0x005a18ec: blez $v0, 0x5a191c
    /* nop */                                                   // 0x005a18f0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a18f4: lw $v1, -0x5ddc($gp)
    func_005b6880();  // 5b6880                                 // 0x005a18f8: jal 0x5b6880
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a18fc: sw $v0, 0x158($v1)
    func_005b6990();  // 5b6990                                 // 0x005a1900: jal 0x5b6990
    /* nop */                                                   // 0x005a1904: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1908: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a190c: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1910: sw $v0, 0x158($v1)
    func_001b8010();  // 1b8010                                 // 0x005a1914: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1918: move $a0, $zero
label_0x5a191c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a191c: ld $ra, 0x10($sp)
label_0x5a1920:
    s0 = *(vec128_t*)(sp);                                      // 0x005a1920: lq $s0, 0($sp)
    return;                                                     // 0x005a1924: jr $ra
    sp = sp + 0x20;                                             // 0x005a1928: addiu $sp, $sp, 0x20
}