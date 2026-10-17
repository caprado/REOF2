void func_006f1500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f1500: addiu $sp, $sp, -0x50
    v1 = 3;                                                     // 0x006f1504: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f1508: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f150c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f1510: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f1514: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x006f1518: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x6f1750;                          // 0x006f151c: beq $a0, $v1, 0x6f1750
    v1 = 2;                                                     // 0x006f1520: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6f16ec;                          // 0x006f1524: beq $a0, $v1, 0x6f16ec
    /* nop */                                                   // 0x006f1528: nop 
    v1 = 1;                                                     // 0x006f152c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f15b0;                          // 0x006f1530: beq $a0, $v1, 0x6f15b0
    /* nop */                                                   // 0x006f1534: nop 
    if (a0 == 0) goto label_0x6f1548;                           // 0x006f1538: beqz $a0, 0x6f1548
    /* nop */                                                   // 0x006f153c: nop 
    goto label_0x6f18a4;                                        // 0x006f1540: b 0x6f18a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1544: ld $ra, 0x20($sp)
label_0x6f1548:
    v0 = a0 + 1;                                                // 0x006f1548: addiu $v0, $a0, 1
    a1 = -1;                                                    // 0x006f154c: addiu $a1, $zero, -1
    a0 = s1 + 0x38;                                             // 0x006f1550: addiu $a0, $s1, 0x38
    func_00610370();  // 610370                                 // 0x006f1554: jal 0x610370
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f1558: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006f155c: sb $v0, 0xcb7($s1)
    a0 = s1 + 0xc60;                                            // 0x006f1560: addiu $a0, $s1, 0xc60
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006f1564: lbu $v0, 0xcb7($s1)
    a1 = s1 + 0x38;                                             // 0x006f1568: addiu $a1, $s1, 0x38
    a3 = 0;                                                     // 0x006f156c: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x006f1570: sb $v0, 0xcb6($s1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x006f1574: lb $a2, 0xcb6($s1)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x006f1578: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x006f157c: jal 0x610570
    t0 = -1;                                                    // 0x006f1580: addiu $t0, $zero, -1
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006f1584: sb $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x006f1588: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f158c: lwc1 $f1, 0xc64($s1)
    v0 = 0x4248 << 16;                                          // 0x006f1590: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f1594: mtc1 $v0, $f0
    a1 = 0;                                                     // 0x006f1598: move $a1, $zero
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f159c: add.s $f0, $f1, $f0
    func_006f1f50();  // 6f1f50                                 // 0x006f15a0: jal 0x6f1f50
    *(float*)((s1) + 0xc64) = FPU_F0;  // Store float           // 0x006f15a4: swc1 $f0, 0xc64($s1)
    func_0055efb0();  // 55efb0                                 // 0x006f15a8: jal 0x55efb0
    a0 = s1;                                                    // 0x006f15ac: move $a0, $s1
label_0x6f15b0:
    v0 = 0x3f80 << 16;                                          // 0x006f15b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f15b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f15b8: jal 0x55eb00
    a0 = s1;                                                    // 0x006f15bc: move $a0, $s1
    a0 = s1;                                                    // 0x006f15c0: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006f15c4: addiu $a1, $s1, 0xc60
    func_00614d70();  // 614d70                                 // 0x006f15c8: jal 0x614d70
    a2 = 0x1000;                                                // 0x006f15cc: addiu $a2, $zero, 0x1000
    a1 = 0x75 << 16;                                            // 0x006f15d0: lui $a1, 0x75
    v0 = 0x4780 << 16;                                          // 0x006f15d4: lui $v0, 0x4780
    a1 = 0x0074e958;  // a1 + -0x16a8                           // 0x006f15d8: addiu $a1, $a1, -0x16a8
    a0 = sp + 0x30;                                             // 0x006f15dc: addiu $a0, $sp, 0x30
    v1 = g_0074e958;  // Global at 0x0074e958                   // 0x006f15e0: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006f15e4: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f15e8: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006f15ec: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f15f0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x006f15f4: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f15f8: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f15fc: mtc1 $v0, $f2
    /* nop */                                                   // 0x006f1600: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f1604: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f1608: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f160c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f1610: nop 
    /* nop */                                                   // 0x006f1614: nop 
    func_00191970();  // 191970                                 // 0x006f1618: jal 0x191970
    /* nop */                                                   // 0x006f161c: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006f1620: lwc1 $f2, 0x38($s1)
    v1 = 0x42c8 << 16;                                          // 0x006f1624: lui $v1, 0x42c8
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x006f1628: lwc1 $f1, 0x30($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f162c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f1630: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f1634: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x006f1638: swc1 $f1, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x006f163c: lwc1 $f2, 0x40($s1)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x006f1640: lwc1 $f1, 0x38($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f1644: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x006f1648: swc1 $f1, 0x40($s1)
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f164c: lwc1 $f2, 0xc64($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f1650: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f1654: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f1658: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f1678;                          // 0x006f165c: bc1t 0x6f1678
    v1 = 0x4140 << 16;                                          // 0x006f1660: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1664: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f1668: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f166c: sub.s $f0, $f1, $f0
    goto label_0x6f1694;                                        // 0x006f1670: b 0x6f1694
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006f1674: swc1 $f0, 0x3c($s1)
label_0x6f1678:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f1678: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x6f1694;                         // 0x006f167c: bc1f 0x6f1694
    v1 = 0x4140 << 16;                                          // 0x006f1680: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1684: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f1688: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f168c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006f1690: swc1 $f0, 0x3c($s1)
label_0x6f1694:
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f1694: lwc1 $f2, 0xc64($s1)
    v1 = 0x42c8 << 16;                                          // 0x006f1698: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f169c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f16a0: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f16a4: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f16a8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6f18a0;                         // 0x006f16ac: bc1f 0x6f18a0
    /* nop */                                                   // 0x006f16b0: nop 
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f16b4: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x6f18a0;                          // 0x006f16b8: bc1t 0x6f18a0
    /* nop */                                                   // 0x006f16bc: nop 
    v0 = 0x42a0 << 16;                                          // 0x006f16c0: lui $v0, 0x42a0
    a0 = s1 + 0xc60;                                            // 0x006f16c4: addiu $a0, $s1, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f16c8: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x006f16cc: jal 0x615c30
    a1 = s1 + 0x38;                                             // 0x006f16d0: addiu $a1, $s1, 0x38
    if (v0 == 0) goto label_0x6f18a0;                           // 0x006f16d4: beqz $v0, 0x6f18a0
    /* nop */                                                   // 0x006f16d8: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006f16dc: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x006f16e0: addiu $v1, $v1, 1
    goto label_0x6f18a0;                                        // 0x006f16e4: b 0x6f18a0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006f16e8: sb $v1, 0xa($s1)
label_0x6f16ec:
    v0 = a0 + 1;                                                // 0x006f16ec: addiu $v0, $a0, 1
    a1 = sp + 0x40;                                             // 0x006f16f0: addiu $a1, $sp, 0x40
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f16f4: sb $v0, 0xa($s1)
    a0 = s1 + 0xc60;                                            // 0x006f16f8: addiu $a0, $s1, 0xc60
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006f16fc: lbu $v0, 0xcb7($s1)
    a3 = 0;                                                     // 0x006f1700: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x006f1704: sb $v0, 0xcb6($s1)
    FPU_F2 = *(float*)((s1) + 0xc60);  // Load float            // 0x006f1708: lwc1 $f2, 0xc60($s1)
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f170c: lwc1 $f1, 0xc64($s1)
    FPU_F0 = *(float*)((s1) + 0xc68);  // Load float            // 0x006f1710: lwc1 $f0, 0xc68($s1)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x006f1714: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x006f1718: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006f171c: swc1 $f0, 8($a1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x006f1720: lb $a2, 0xcb6($s1)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x006f1724: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x006f1728: jal 0x610570
    t0 = -1;                                                    // 0x006f172c: addiu $t0, $zero, -1
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006f1730: sb $v0, 0xcb7($s1)
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f1734: lwc1 $f1, 0xc64($s1)
    v0 = 0x4248 << 16;                                          // 0x006f1738: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f173c: mtc1 $v0, $f0
    v0 = 0x400;                                                 // 0x006f1740: addiu $v0, $zero, 0x400
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1744: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc64) = FPU_F0;  // Store float           // 0x006f1748: swc1 $f0, 0xc64($s1)
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006f174c: sh $v0, 0x9a($s1)
label_0x6f1750:
    v0 = 0x3f80 << 16;                                          // 0x006f1750: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1754: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f1758: jal 0x55eb00
    a0 = s1;                                                    // 0x006f175c: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x006f1760: lh $v0, 0x9a($s1)
    v0 = v0 + 0x80;                                             // 0x006f1764: addiu $v0, $v0, 0x80
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006f1768: sh $v0, 0x9a($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f176c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f1770: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x2000) ? 1 : 0;                                 // 0x006f1774: slti $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x6f1820;                           // 0x006f1778: bnez $v0, 0x6f1820
    v0 = 0x2000;                                                // 0x006f177c: addiu $v0, $zero, 0x2000
    a0 = s1 + 0x38;                                             // 0x006f1780: addiu $a0, $s1, 0x38
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006f1784: sh $v0, 0x9a($s1)
    func_00349ed0();  // 349ed0                                 // 0x006f1788: jal 0x349ed0
    a1 = s1 + 0xc60;                                            // 0x006f178c: addiu $a1, $s1, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x006f1790: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f1794: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f1798: dsra32 $v1, $v1, 0x10
    s0 = v1 - v0;                                               // 0x006f179c: subu $s0, $v1, $v0
    if (s0 >= 0) goto label_0x6f17b0;                           // 0x006f17a0: bgez $s0, 0x6f17b0
    /* nop */                                                   // 0x006f17a4: nop 
    v0 = 1 << 16;                                               // 0x006f17a8: lui $v0, 1
    s0 = s0 + v0;                                               // 0x006f17ac: addu $s0, $s0, $v0
label_0x6f17b0:
    v1 = *(int16_t*)((s1) + 0x9a);                              // 0x006f17b0: lh $v1, 0x9a($s1)
    v0 = s0 + -0x100;                                           // 0x006f17b4: addiu $v0, $s0, -0x100
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006f17b8: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6f17cc;                           // 0x006f17bc: bnez $v0, 0x6f17cc
    v0 = s0 + 0x100;                                            // 0x006f17c0: addiu $v0, $s0, 0x100
    goto label_0x6f1808;                                        // 0x006f17c4: b 0x6f1808
    s0 = v1;                                                    // 0x006f17c8: move $s0, $v1
label_0x6f17cc:
    at = (v0 < v1) ? 1 : 0;                                     // 0x006f17cc: slt $at, $v0, $v1
    if (at == 0) goto label_0x6f17fc;                           // 0x006f17d0: beqz $at, 0x6f17fc
    a0 = 0x200;                                                 // 0x006f17d4: addiu $a0, $zero, 0x200
    func_001ae5c0();  // 1ae5c0                                 // 0x006f17d8: jal 0x1ae5c0
    /* nop */                                                   // 0x006f17dc: nop 
    v0 = v0 & 0xffff;                                           // 0x006f17e0: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x006f17e4: move $a0, $s1
    v0 = v0 + -0x100;                                           // 0x006f17e8: addiu $v0, $v0, -0x100
    func_006f1c10();  // 6f1c10                                 // 0x006f17ec: jal 0x6f1c10
    s0 = s0 + v0;                                               // 0x006f17f0: addu $s0, $s0, $v0
    goto label_0x6f180c;                                        // 0x006f17f4: b 0x6f180c
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f17f8: lh $v0, 0x92($s1)
label_0x6f17fc:
    s0 = v1;                                                    // 0x006f17fc: move $s0, $v1
    func_006f1c10();  // 6f1c10                                 // 0x006f1800: jal 0x6f1c10
    a0 = s1;                                                    // 0x006f1804: move $a0, $s1
label_0x6f1808:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f1808: lh $v0, 0x92($s1)
label_0x6f180c:
    v1 = (int64_t)s0 << 0x30;                                   // 0x006f180c: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f1810: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006f1814: addu $v0, $v0, $v1
    goto label_0x6f1830;                                        // 0x006f1818: b 0x6f1830
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006f181c: sh $v0, 0x92($s1)
label_0x6f1820:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006f1820: lh $v1, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x006f1824: lh $v0, 0x9a($s1)
    v0 = v1 + v0;                                               // 0x006f1828: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006f182c: sh $v0, 0x92($s1)
label_0x6f1830:
    a1 = 0x75 << 16;                                            // 0x006f1830: lui $a1, 0x75
    v0 = 0x4780 << 16;                                          // 0x006f1834: lui $v0, 0x4780
    a1 = 0x0074e958;  // a1 + -0x16a8                           // 0x006f1838: addiu $a1, $a1, -0x16a8
    a0 = sp + 0x30;                                             // 0x006f183c: addiu $a0, $sp, 0x30
    v1 = g_0074e958;  // Global at 0x0074e958                   // 0x006f1840: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006f1844: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f1848: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006f184c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f1850: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x006f1854: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f1858: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f185c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006f1860: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f1864: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f1868: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f186c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f1870: nop 
    /* nop */                                                   // 0x006f1874: nop 
    func_00191970();  // 191970                                 // 0x006f1878: jal 0x191970
    /* nop */                                                   // 0x006f187c: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x006f1880: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006f1884: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1888: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006f188c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006f1890: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006f1894: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1898: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006f189c: swc1 $f0, 0x40($s1)
label_0x6f18a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f18a0: ld $ra, 0x20($sp)
label_0x6f18a4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f18a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f18a8: lq $s0, 0($sp)
    return;                                                     // 0x006f18ac: jr $ra
    sp = sp + 0x50;                                             // 0x006f18b0: addiu $sp, $sp, 0x50
}