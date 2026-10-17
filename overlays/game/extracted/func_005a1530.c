void func_005a1530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a1530: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005a1534: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a1538: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a153c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1540: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a1544: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a1548: move $s0, $a0
    v1 = v1 | 8;                                                // 0x005a154c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a1550: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a1554: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a1558: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a1568;                           // 0x005a155c: beqz $v0, 0x5a1568
    /* nop */                                                   // 0x005a1560: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a1564: sb $zero, 0xa($s0)
label_0x5a1568:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a1568: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a156c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a16fc;                          // 0x005a1570: beq $a0, $v1, 0x5a16fc
    a1 = 1;                                                     // 0x005a1574: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a16d4;                          // 0x005a1578: beq $a0, $a1, 0x5a16d4
    /* nop */                                                   // 0x005a157c: nop 
    if (a0 == 0) goto label_0x5a1590;                           // 0x005a1580: beqz $a0, 0x5a1590
    v1 = a0 + 1;                                                // 0x005a1584: addiu $v1, $a0, 1
    goto label_0x5a1758;                                        // 0x005a1588: b 0x5a1758
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a158c: ld $ra, 0x20($sp)
label_0x5a1590:
    v0 = 0x90;                                                  // 0x005a1590: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a1594: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a1598: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a159c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a15a0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a15a4: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a15a8: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a15ac: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a15b0: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a1614;                           // 0x005a15b4: bnez $v0, 0x5a1614
    a0 = s0 + 0x38;                                             // 0x005a15b8: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a15bc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a15c0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a15c4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a15c8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a15cc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a15d0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a15d4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a15d8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a15dc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a15e0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a15e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a15e8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a15ec: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a15f0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a15f4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a15f8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a15fc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1600: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1604: jal 0x55efb0
    a0 = s0;                                                    // 0x005a1608: move $a0, $s0
    goto label_0x5a1754;                                        // 0x005a160c: b 0x5a1754
    /* nop */                                                   // 0x005a1610: nop 
label_0x5a1614:
    func_00349ed0();  // 349ed0                                 // 0x005a1614: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a1618: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a161c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a1620: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1624: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a1628: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a162c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1630: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a1634: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a1638: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a163c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a1640: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1644: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a1648: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a164c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a1670;                         // 0x005a1650: bc1f 0x5a1670
    /* nop */                                                   // 0x005a1654: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a1658: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x005a165c: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x005a1660: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1664: dsll32 $v0, $v0, 0x10
    goto label_0x5a1690;                                        // 0x005a1668: b 0x5a1690
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a166c: dsra32 $v0, $v0, 0x10
label_0x5a1670:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a1670: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x005a1674: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a1678: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a167c: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x005a1680: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x005a1684: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1688: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a168c: dsra32 $v0, $v0, 0x10
label_0x5a1690:
    v1 = 0x4120 << 16;                                          // 0x005a1690: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1694: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a1698: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a169c: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a16a0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a16a4: move $a0, $s0
    v1 = v0 << 3;                                               // 0x005a16a8: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a16ac: lui $v0, 0x72
    v0 = 0x00719020;  // v0 + -0x6fe0                           // 0x005a16b0: addiu $v0, $v0, -0x6fe0
    func_005a4ff0();  // 5a4ff0                                 // 0x005a16b4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a16b8: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a16bc: jal 0x1b8430
    a0 = s0;                                                    // 0x005a16c0: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a16c4: jal 0x637370
    a0 = s0;                                                    // 0x005a16c8: move $a0, $s0
    goto label_0x5a1754;                                        // 0x005a16cc: b 0x5a1754
    /* nop */                                                   // 0x005a16d0: nop 
label_0x5a16d4:
    v0 = 0x3f80 << 16;                                          // 0x005a16d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a16d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a16dc: jal 0x55eb00
    a0 = s0;                                                    // 0x005a16e0: move $a0, $s0
    if (v0 == 0) goto label_0x5a1754;                           // 0x005a16e4: beqz $v0, 0x5a1754
    /* nop */                                                   // 0x005a16e8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a16ec: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a16f0: addiu $v1, $v1, 1
    goto label_0x5a1754;                                        // 0x005a16f4: b 0x5a1754
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a16f8: sb $v1, 0xa($s0)
label_0x5a16fc:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a16fc: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x005a1700: move $a0, $s0
    a1 = 0;                                                     // 0x005a1704: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x005a1708: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a170c: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a1710: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a1714: sh $zero, 0x540($s0)
    v1 = 0xa0;                                                  // 0x005a1718: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a171c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a1720: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005a1724: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a1728: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005a172c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a1730: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a1734: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a1738: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x005a173c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005a1740: jal 0x65d140
    a1 = 1;                                                     // 0x005a1744: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a1748: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a174c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a1750: sw $zero, 0x4ec($s0)
label_0x5a1754:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a1754: ld $ra, 0x20($sp)
label_0x5a1758:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1758: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a175c: lq $s0, 0($sp)
    return;                                                     // 0x005a1760: jr $ra
    sp = sp + 0x30;                                             // 0x005a1764: addiu $sp, $sp, 0x30
}