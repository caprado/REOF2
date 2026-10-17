void func_005e13e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e13e0: addiu $sp, $sp, -0x30
    v1 = 0x72 << 16;                                            // 0x005e13e4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e13e8: sd $ra, 0x10($sp)
    v1 = 0x0071cb90;  // v1 + -0x3470                           // 0x005e13ec: addiu $v1, $v1, -0x3470
    *(vec128_t*)(sp) = s0;                                      // 0x005e13f0: sq $s0, 0($sp)
    a3 = sp + 0x20;                                             // 0x005e13f4: addiu $a3, $sp, 0x20
    a1 = g_0071cb90;  // Global at 0x0071cb90                   // 0x005e13f8: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e13fc: lwc1 $f0, 8($v1)
    a2 = 1;                                                     // 0x005e1400: addiu $a2, $zero, 1
    *(uint64_t*)(a3) = a1;                                      // 0x005e1404: sd $a1, 0($a3)
    v1 = 2;                                                     // 0x005e1408: addiu $v1, $zero, 2
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x005e140c: swc1 $f0, 8($a3)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x005e1410: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1414: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e1608;                          // 0x005e1418: beq $a1, $v1, 0x5e1608
    s0 = a0;                                                    // 0x005e141c: move $s0, $a0
    if (a1 == a2) goto label_0x5e1590;                          // 0x005e1420: beq $a1, $a2, 0x5e1590
    /* nop */                                                   // 0x005e1424: nop 
    if (a1 == 0) goto label_0x5e1438;                           // 0x005e1428: beqz $a1, 0x5e1438
    /* nop */                                                   // 0x005e142c: nop 
    goto label_0x5e1638;                                        // 0x005e1430: b 0x5e1638
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1434: ld $ra, 0x10($sp)
label_0x5e1438:
    v0 = a1 + 1;                                                // 0x005e1438: addiu $v0, $a1, 1
    a1 = 6;                                                     // 0x005e143c: addiu $a1, $zero, 6
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1440: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1444: sb $v0, 0xa($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005e1448: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005e144c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e1450: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x20;                                             // 0x005e1454: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e1458: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005e145c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005e1460: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e1464: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e1468: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e146c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e1470: nop 
    /* nop */                                                   // 0x005e1474: nop 
    func_00191970();  // 191970                                 // 0x005e1478: jal 0x191970
    /* nop */                                                   // 0x005e147c: nop 
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x005e1480: lwc1 $f1, 0x20($sp)
    v0 = 0x41c8 << 16;                                          // 0x005e1484: lui $v0, 0x41c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e1488: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e148c: nop 
    *(float*)((s0) + 0xd18) = FPU_F1;  // Store float           // 0x005e1490: swc1 $f1, 0xd18($s0)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x005e1494: lwc1 $f1, 0x28($sp)
    *(float*)((s0) + 0xd20) = FPU_F1;  // Store float           // 0x005e1498: swc1 $f1, 0xd20($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005e149c: lwc1 $f1, 0x170($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e14a0: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005e14a4: add.s $f0, $f0, $f1
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x005e14a8: sub.s $f1, $f2, $f0
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005e14ac: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005e14b0: lwc1 $f0, -0x7e5c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e14b4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e14c4;                         // 0x005e14b8: bc1f 0x5e14c4
    /* nop */                                                   // 0x005e14bc: nop 
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005e14c0: swc1 $f0, 0xc5c($s0)
label_0x5e14c4:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005e14c4: lwc1 $f12, 0xc5c($s0)
    v0 = 0x4120 << 16;                                          // 0x005e14c8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e14cc: mtc1 $v0, $f13
    func_005e4220();  // 5e4220                                 // 0x005e14d0: jal 0x5e4220
    a0 = s0;                                                    // 0x005e14d4: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e14d8: lh $v0, 0xe($s0)
    if (v0 <= 0) goto label_0x5e1504;                           // 0x005e14dc: blez $v0, 0x5e1504
    /* nop */                                                   // 0x005e14e0: nop 
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e14e4: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005e14e8: lwc1 $f0, 0x1e8($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e14ec: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e14f0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005e14f4: nop 
    /* nop */                                                   // 0x005e14f8: nop 
    goto label_0x5e150c;                                        // 0x005e14fc: b 0x5e150c
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005e1500: swc1 $f0, 0xc5c($s0)
label_0x5e1504:
    v0 = 0x3f80 << 16;                                          // 0x005e1504: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x005e1508: sw $v0, 0xc5c($s0)
label_0x5e150c:
    v0 = 1;                                                     // 0x005e150c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e1510: move $a0, $s0
    func_0057d400();  // 57d400                                 // 0x005e1514: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e1518: sb $v0, 1($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005e151c: swc1 $f0, 0xbc($s0)
    v1 = 0x76 << 16;                                            // 0x005e1520: lui $v1, 0x76
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e1524: swc1 $f0, 0xb8($s0)
    v0 = 0x76 << 16;                                            // 0x005e1528: lui $v0, 0x76
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005e152c: swc1 $f0, 0xb4($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e1530: addiu $v1, $v1, 0x675
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x005e1534: lh $a2, 0x542($s0)
    a3 = 1;                                                     // 0x005e1538: addiu $a3, $zero, 1
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005e153c: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005e1540: move $a0, $s0
    a1 = 0x32;                                                  // 0x005e1544: addiu $a1, $zero, 0x32
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x005e1548: sh $a2, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005e154c: sh $zero, 0xc4c($s0)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e1550: lbu $t0, 0xbb0($s0)
    a2 = t0 << 1;                                               // 0x005e1554: sll $a2, $t0, 1
    a2 = a2 + t0;                                               // 0x005e1558: addu $a2, $a2, $t0
    a2 = a2 << 5;                                               // 0x005e155c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005e1560: addu $v1, $v1, $a2
    *(uint8_t*)(v1) = 0;                                        // 0x005e1564: sb $zero, 0($v1)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005e1568: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e156c: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005e1570: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005e1574: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005e1578: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e157c: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005e1580: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005e1584: sb $a3, 0($v0)
    goto label_0x5e1634;                                        // 0x005e1588: b 0x5e1634
    /* nop */                                                   // 0x005e158c: nop 
label_0x5e1590:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005e1590: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005e1594: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005e1598: lwc1 $f0, 0xd1c($s0)
    a1 = a0;                                                    // 0x005e159c: move $a1, $a0
    a2 = s0 + 0xd18;                                            // 0x005e15a0: addiu $a2, $s0, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005e15a4: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005e15a8: jal 0x3434f0
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005e15ac: swc1 $f0, 0xd1c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e15b0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e15b4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e15b8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e15bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e15c0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e15f4;                           // 0x005e15c4: bgez $v0, 0x5e15f4
    /* nop */                                                   // 0x005e15c8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e15cc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e15d0: move $a0, $s0
    a1 = 7;                                                     // 0x005e15d4: addiu $a1, $zero, 7
    v0 = v0 + 1;                                                // 0x005e15d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e15dc: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005e15e0: lwc1 $f0, 0x170($s0)
    func_005e3fc0();  // 5e3fc0                                 // 0x005e15e4: jal 0x5e3fc0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005e15e8: swc1 $f0, 0x3c($s0)
    goto label_0x5e1634;                                        // 0x005e15ec: b 0x5e1634
    /* nop */                                                   // 0x005e15f0: nop 
label_0x5e15f4:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005e15f4: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x005e15f8: jal 0x55eb00
    a0 = s0;                                                    // 0x005e15fc: move $a0, $s0
    goto label_0x5e1634;                                        // 0x005e1600: b 0x5e1634
    /* nop */                                                   // 0x005e1604: nop 
label_0x5e1608:
    v0 = 0x3f80 << 16;                                          // 0x005e1608: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e160c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e1610: jal 0x55eb00
    /* nop */                                                   // 0x005e1614: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e1618: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e161c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e1634;                           // 0x005e1620: blez $v1, 0x5e1634
    a1 = 1;                                                     // 0x005e1624: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005e1628: move $a0, $s0
    func_005e3b10();  // 5e3b10                                 // 0x005e162c: jal 0x5e3b10
    a2 = a1;                                                    // 0x005e1630: move $a2, $a1
label_0x5e1634:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1634: ld $ra, 0x10($sp)
label_0x5e1638:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1638: lq $s0, 0($sp)
    return;                                                     // 0x005e163c: jr $ra
    sp = sp + 0x30;                                             // 0x005e1640: addiu $sp, $sp, 0x30
}