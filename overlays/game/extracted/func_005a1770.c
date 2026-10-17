void func_005a1770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a1770: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005a1774: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a1778: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a177c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1780: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a1784: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a1788: move $s0, $a0
    v1 = v1 | 0x18;                                             // 0x005a178c: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a1790: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a1794: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a1798: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a17a8;                           // 0x005a179c: beqz $v0, 0x5a17a8
    /* nop */                                                   // 0x005a17a0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a17a4: sb $zero, 0xa($s0)
label_0x5a17a8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a17a8: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a17ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a194c;                          // 0x005a17b0: beq $a0, $v1, 0x5a194c
    at = 0x31 << 16;                                            // 0x005a17b4: lui $at, 0x31
    a1 = 1;                                                     // 0x005a17b8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a1924;                          // 0x005a17bc: beq $a0, $a1, 0x5a1924
    /* nop */                                                   // 0x005a17c0: nop 
    if (a0 == 0) goto label_0x5a17d4;                           // 0x005a17c4: beqz $a0, 0x5a17d4
    v1 = a0 + 1;                                                // 0x005a17c8: addiu $v1, $a0, 1
    goto label_0x5a19c4;                                        // 0x005a17cc: b 0x5a19c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a17d0: ld $ra, 0x20($sp)
label_0x5a17d4:
    v0 = 0x90;                                                  // 0x005a17d4: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a17d8: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a17dc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a17e0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a17e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a17e8: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a17ec: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a17f0: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a17f4: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a1858;                           // 0x005a17f8: bnez $v0, 0x5a1858
    a0 = s0 + 0x38;                                             // 0x005a17fc: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a1800: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a1804: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a1808: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a180c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a1810: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a1814: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a1818: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a181c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a1820: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a1824: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a1828: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a182c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a1830: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a1834: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1838: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a183c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a1840: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1844: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1848: jal 0x55efb0
    a0 = s0;                                                    // 0x005a184c: move $a0, $s0
    goto label_0x5a19c0;                                        // 0x005a1850: b 0x5a19c0
    /* nop */                                                   // 0x005a1854: nop 
label_0x5a1858:
    func_00349ed0();  // 349ed0                                 // 0x005a1858: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a185c: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a1860: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a1864: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1868: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a186c: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1870: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1874: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a1878: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a187c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a1880: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a1884: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1888: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a188c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a1890: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a18b8;                         // 0x005a1894: bc1f 0x5a18b8
    /* nop */                                                   // 0x005a1898: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a189c: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x005a18a0: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x005a18a4: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a18a8: dsll32 $v0, $v0, 0x10
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a18ac: sb $zero, 0xb($s0)
    goto label_0x5a18e0;                                        // 0x005a18b0: b 0x5a18e0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a18b4: dsra32 $v0, $v0, 0x10
label_0x5a18b8:
    a0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a18b8: lbu $a0, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x005a18bc: addiu $v0, $s1, 0x7fff
    v1 = v0 + 1;                                                // 0x005a18c0: addiu $v1, $v0, 1
    v0 = 1;                                                     // 0x005a18c4: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005a18c8: sh $v1, 0x92($s0)
    v1 = a0 << 1;                                               // 0x005a18cc: sll $v1, $a0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005a18d0: sb $v0, 0xb($s0)
    v0 = v1 + 1;                                                // 0x005a18d4: addiu $v0, $v1, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a18d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a18dc: dsra32 $v0, $v0, 0x10
label_0x5a18e0:
    v1 = 0x4120 << 16;                                          // 0x005a18e0: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a18e4: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a18e8: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a18ec: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a18f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a18f4: move $a0, $s0
    v1 = v0 << 3;                                               // 0x005a18f8: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a18fc: lui $v0, 0x72
    v0 = 0x00719040;  // v0 + -0x6fc0                           // 0x005a1900: addiu $v0, $v0, -0x6fc0
    func_005a4ff0();  // 5a4ff0                                 // 0x005a1904: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a1908: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a190c: jal 0x1b8430
    a0 = s0;                                                    // 0x005a1910: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a1914: jal 0x637370
    a0 = s0;                                                    // 0x005a1918: move $a0, $s0
    goto label_0x5a19c0;                                        // 0x005a191c: b 0x5a19c0
    /* nop */                                                   // 0x005a1920: nop 
label_0x5a1924:
    v0 = 0x3f80 << 16;                                          // 0x005a1924: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a1928: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a192c: jal 0x55eb00
    a0 = s0;                                                    // 0x005a1930: move $a0, $s0
    if (v0 == 0) goto label_0x5a19c0;                           // 0x005a1934: beqz $v0, 0x5a19c0
    /* nop */                                                   // 0x005a1938: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a193c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a1940: addiu $v1, $v1, 1
    goto label_0x5a19c0;                                        // 0x005a1944: b 0x5a19c0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a1948: sb $v1, 0xa($s0)
label_0x5a194c:
    v1 = 0x1e;                                                  // 0x005a194c: addiu $v1, $zero, 0x1e
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a1950: lbu $a0, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x005a1954: addiu $v0, $zero, 0x3c
    if (a0 == 0) v1 = v0;                                       // 0x005a1958: movz $v1, $v0, $a0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005a195c: sb $v1, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005a1960: lbu $v0, 0xb($s0)
    if (v0 != 0) goto label_0x5a1994;                           // 0x005a1964: bnez $v0, 0x5a1994
    /* nop */                                                   // 0x005a1968: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a196c: lh $v0, 0x92($s0)
    v0 = v0 + -0x4000;                                          // 0x005a1970: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a1974: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005a1978: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005a197c: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a1980: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a1984: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a1988: addiu $a0, $v0, 0x40
    goto label_0x5a19b8;                                        // 0x005a198c: b 0x5a19b8
    a0 = s0;                                                    // 0x005a1990: move $a0, $s0
label_0x5a1994:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a1994: lh $v0, 0x92($s0)
    v0 = v0 + 0x4000;                                           // 0x005a1998: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a199c: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005a19a0: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005a19a4: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a19a8: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a19ac: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a19b0: addiu $a0, $v0, 0x40
    a0 = s0;                                                    // 0x005a19b4: move $a0, $s0
label_0x5a19b8:
    func_0063c500();  // 63c500                                 // 0x005a19b8: jal 0x63c500
    a1 = 1;                                                     // 0x005a19bc: addiu $a1, $zero, 1
label_0x5a19c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a19c0: ld $ra, 0x20($sp)
label_0x5a19c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a19c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a19c8: lq $s0, 0($sp)
    return;                                                     // 0x005a19cc: jr $ra
    sp = sp + 0x30;                                             // 0x005a19d0: addiu $sp, $sp, 0x30
}