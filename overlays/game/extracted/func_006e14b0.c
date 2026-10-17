void func_006e14b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e14b0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006e14b4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e14b8: sd $ra, 0x30($sp)
    v1 = 0x400 << 16;                                           // 0x006e14bc: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e14c0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e14c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e14c8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e14cc: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e14d0: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e14d4: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e14d8: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e14dc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e14e0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e14e4: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e14e8: addu $a0, $a0, $a1
    a1 = *(int32_t*)(a0);                                       // 0x006e14ec: lw $a1, 0($a0)
    a0 = a1 & v1;                                               // 0x006e14f0: and $a0, $a1, $v1
    if (a0 != 0) goto label_0x6e1518;                           // 0x006e14f4: bnez $a0, 0x6e1518
    s0 = s1 + 0x60;                                             // 0x006e14f8: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e14fc: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e1500: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e1518;                           // 0x006e1504: bnez $v1, 0x6e1518
    v1 = 0x800 << 16;                                           // 0x006e1508: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006e150c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e1528;                           // 0x006e1510: beqz $v1, 0x6e1528
    /* nop */                                                   // 0x006e1514: nop 
label_0x6e1518:
    if (a0 == 0) goto label_0x6e152c;                           // 0x006e1518: beqz $a0, 0x6e152c
    v1 = 6;                                                     // 0x006e151c: addiu $v1, $zero, 6
    v1 = 6;                                                     // 0x006e1520: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e1524: sb $v1, 4($s1)
label_0x6e1528:
    v1 = 6;                                                     // 0x006e1528: addiu $v1, $zero, 6
label_0x6e152c:
    at = 0x49 << 16;                                            // 0x006e152c: lui $at, 0x49
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x006e1530: sb $v1, 3($s1)
    v1 = g_00491359;  // Global at 0x00491359                   // 0x006e1534: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x006e1538: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x006e153c: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006e1540: sb $v1, 0x1359($at)
    a1 = *(int8_t*)((s1) + 4);                                  // 0x006e1544: lb $a1, 4($s1)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x006e1548: sltiu $at, $a1, 7
    if (at == 0) goto label_0x6e1860;                           // 0x006e154c: beqz $at, 0x6e1860
    a0 = 0x75 << 16;                                            // 0x006e1550: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006e1554: sll $v1, $a1, 2
    a0 = 0x007553f0;  // a0 + 0x53f0                            // 0x006e1558: addiu $a0, $a0, 0x53f0
    v1 = v1 + a0;                                               // 0x006e155c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e1560: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006e1564: jr $v1
    /* nop */                                                   // 0x006e1568: nop 
label_0x6e156c:
    v1 = a1 + 1;                                                // 0x006e156c: addiu $v1, $a1, 1
    v0 = 0xff;                                                  // 0x006e1570: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e1574: sb $v1, 4($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e1578: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e1598;                          // 0x006e157c: beq $v1, $v0, 0x6e1598
    /* nop */                                                   // 0x006e1580: nop 
    v0 = 7;                                                     // 0x006e1584: addiu $v0, $zero, 7
    *(uint32_t*)((s1) + 0x68) = v0;                             // 0x006e1588: sw $v0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 0x68);                              // 0x006e158c: lbu $a0, 0x68($s1)
    func_005952d0();  // 5952d0                                 // 0x006e1590: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e1594: ori $a1, $zero, 0xffff
label_0x6e1598:
    at = 0x49 << 16;                                            // 0x006e1598: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e159c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e15a0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e15a4: addiu $v0, $v0, -0x42d0
    a1 = 0x28;                                                  // 0x006e15a8: addiu $a1, $zero, 0x28
    v1 = a0 << 4;                                               // 0x006e15ac: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e15b0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e15b4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e15b8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e15bc: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e15c0: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e15c4: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e15c8: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e15cc: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e15d0: addiu $a3, $zero, 2
    v1 = 0x14;                                                  // 0x006e15d4: addiu $v1, $zero, 0x14
    a1 = a2 << 4;                                               // 0x006e15d8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e15dc: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e15e0: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e15e4: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e15e8: sb $a3, 0($a0)
    goto label_0x6e1860;                                        // 0x006e15ec: b 0x6e1860
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e15f0: sh $v1, 0x18($s0)
label_0x6e15f4:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e15f4: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e15f8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e15fc: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e1600: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1860;                           // 0x006e1604: bnez $v1, 0x6e1860
    /* nop */                                                   // 0x006e1608: nop 
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e160c: lb $v0, 4($s1)
    a1 = 0x6e << 16;                                            // 0x006e1610: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006e1614: move $a0, $s1
    a1 = 0x006e5780;  // a1 + 0x5780                            // 0x006e1618: addiu $a1, $a1, 0x5780
    v0 = v0 + 1;                                                // 0x006e161c: addiu $v0, $v0, 1
    func_00545910();  // 545910                                 // 0x006e1620: jal 0x545910
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e1624: sb $v0, 4($s1)
    if (v0 == 0) goto label_0x6e163c;                           // 0x006e1628: beqz $v0, 0x6e163c
    s2 = v0;                                                    // 0x006e162c: move $s2, $v0
    func_00550790();  // 550790                                 // 0x006e1630: jal 0x550790
    a0 = 3;                                                     // 0x006e1634: addiu $a0, $zero, 3
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006e1638: sb $v0, 6($s2)
label_0x6e163c:
    a1 = 0x6e << 16;                                            // 0x006e163c: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006e1640: move $a0, $s1
    func_00545910();  // 545910                                 // 0x006e1644: jal 0x545910
    a1 = 0x006e5780;  // a1 + 0x5780                            // 0x006e1648: addiu $a1, $a1, 0x5780
    if (v0 == 0) goto label_0x6e1660;                           // 0x006e164c: beqz $v0, 0x6e1660
    s1 = v0;                                                    // 0x006e1650: move $s1, $v0
    func_00550790();  // 550790                                 // 0x006e1654: jal 0x550790
    a0 = 5;                                                     // 0x006e1658: addiu $a0, $zero, 5
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x006e165c: sb $v0, 6($s1)
label_0x6e1660:
    v1 = 0x5a;                                                  // 0x006e1660: addiu $v1, $zero, 0x5a
    goto label_0x6e1860;                                        // 0x006e1664: b 0x6e1860
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e1668: sh $v1, 0x18($s0)
label_0x6e166c:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e166c: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e1670: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e1674: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e1678: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1860;                           // 0x006e167c: bnez $v1, 0x6e1860
    /* nop */                                                   // 0x006e1680: nop 
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e1684: lb $a0, 4($s1)
    v1 = 0xff;                                                  // 0x006e1688: addiu $v1, $zero, 0xff
    a0 = a0 + 1;                                                // 0x006e168c: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x006e1690: sb $a0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e1694: lw $a0, 0x68($s1)
    if (a0 == v1) goto label_0x6e16b8;                          // 0x006e1698: beq $a0, $v1, 0x6e16b8
    v1 = 0x14;                                                  // 0x006e169c: addiu $v1, $zero, 0x14
    v0 = 8;                                                     // 0x006e16a0: addiu $v0, $zero, 8
    *(uint32_t*)((s1) + 0x68) = v0;                             // 0x006e16a4: sw $v0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 0x68);                              // 0x006e16a8: lbu $a0, 0x68($s1)
    func_005952d0();  // 5952d0                                 // 0x006e16ac: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e16b0: ori $a1, $zero, 0xffff
    v1 = 0x14;                                                  // 0x006e16b4: addiu $v1, $zero, 0x14
label_0x6e16b8:
    goto label_0x6e1860;                                        // 0x006e16b8: b 0x6e1860
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e16bc: sh $v1, 0x18($s0)
label_0x6e16c0:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e16c0: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e16c4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e16c8: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e16cc: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1860;                           // 0x006e16d0: bnez $v1, 0x6e1860
    /* nop */                                                   // 0x006e16d4: nop 
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e16d8: lb $a0, 4($s1)
    at = 0x49 << 16;                                            // 0x006e16dc: lui $at, 0x49
    v1 = 0x40 << 16;                                            // 0x006e16e0: lui $v1, 0x40
    a0 = a0 + 1;                                                // 0x006e16e4: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x006e16e8: sb $a0, 4($s1)
    a0 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006e16ec: lw $a0, -4($at)
    v1 = a0 & v1;                                               // 0x006e16f0: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e1724;                           // 0x006e16f4: bnez $v1, 0x6e1724
    v1 = 0x64;                                                  // 0x006e16f8: addiu $v1, $zero, 0x64
    a1 = 0x6e << 16;                                            // 0x006e16fc: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006e1700: move $a0, $s1
    func_00545910();  // 545910                                 // 0x006e1704: jal 0x545910
    a1 = 0x006e59f0;  // a1 + 0x59f0                            // 0x006e1708: addiu $a1, $a1, 0x59f0
    if (v0 == 0) goto label_0x6e1720;                           // 0x006e170c: beqz $v0, 0x6e1720
    s1 = v0;                                                    // 0x006e1710: move $s1, $v0
    func_00550790();  // 550790                                 // 0x006e1714: jal 0x550790
    a0 = 0;                                                     // 0x006e1718: move $a0, $zero
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x006e171c: sb $v0, 6($s1)
label_0x6e1720:
    v1 = 0x64;                                                  // 0x006e1720: addiu $v1, $zero, 0x64
label_0x6e1724:
    goto label_0x6e1860;                                        // 0x006e1724: b 0x6e1860
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e1728: sh $v1, 0x18($s0)
label_0x6e172c:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e172c: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e1730: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e1734: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e1738: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1860;                           // 0x006e173c: bnez $v1, 0x6e1860
    /* nop */                                                   // 0x006e1740: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e1744: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e1748: addiu $v1, $v1, 1
    goto label_0x6e1860;                                        // 0x006e174c: b 0x6e1860
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e1750: sb $v1, 4($s1)
label_0x6e1754:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e1754: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e1758: jal 0x5433f0
    a1 = 1;                                                     // 0x006e175c: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x006e1760: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e1764: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e1768: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e17a0;                          // 0x006e176c: bne $v1, $v0, 0x6e17a0
    /* nop */                                                   // 0x006e1770: nop 
    v0 = v1 << 4;                                               // 0x006e1774: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e1778: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e177c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e1780: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e1784: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e1788: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e178c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e1790: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e1794: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e1798: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e179c: sb $zero, 0($v0)
label_0x6e17a0:
    at = 0x49 << 16;                                            // 0x006e17a0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e17a4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e17a8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e17ac: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e17b0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e17b4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e17b8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e17bc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e17c0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e17c4: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e17c8: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e17cc: move $a0, $s1
    goto label_0x6e1864;                                        // 0x006e17d0: b 0x6e1864
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e17d4: ld $ra, 0x30($sp)
label_0x6e17d8:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e17d8: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e17dc: jal 0x5433f0
    a1 = 1;                                                     // 0x006e17e0: addiu $a1, $zero, 1
    a0 = 0x7d;                                                  // 0x006e17e4: addiu $a0, $zero, 0x7d
    func_005433f0();  // 5433f0                                 // 0x006e17e8: jal 0x5433f0
    a1 = 1;                                                     // 0x006e17ec: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x006e17f0: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e17f4: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e17f8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e1830;                          // 0x006e17fc: bne $v1, $v0, 0x6e1830
    /* nop */                                                   // 0x006e1800: nop 
    v0 = v1 << 4;                                               // 0x006e1804: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e1808: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e180c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e1810: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e1814: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e1818: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e181c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e1820: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e1824: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e1828: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e182c: sb $zero, 0($v0)
label_0x6e1830:
    at = 0x49 << 16;                                            // 0x006e1830: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e1834: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1838: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e183c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e1840: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e1844: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1848: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e184c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1850: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e1854: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e1858: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e185c: move $a0, $s1
label_0x6e1860:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e1860: ld $ra, 0x30($sp)
label_0x6e1864:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e1864: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e1868: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e186c: lq $s0, 0($sp)
    return;                                                     // 0x006e1870: jr $ra
    sp = sp + 0x40;                                             // 0x006e1874: addiu $sp, $sp, 0x40
}