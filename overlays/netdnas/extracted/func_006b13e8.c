void func_006b13e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b13e8: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b13ec: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b13f0: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b13f4: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b13f8: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b13fc: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1400: sd $s1, 8($sp)
    s1 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b1404: addiu $s1, $s0, -0xd0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1408: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b140c: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1410: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b1414: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b1418: ori $s3, $s3, 0x700
    s3 = s3 + s1;                                               // 0x006b141c: addu $s3, $s3, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1420: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006b1424: move $s4, $a1
    if (v1 == 0) goto label_0x6b164c;                           // 0x006b1428: beqz $v1, 0x6b164c
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b142c: sd $ra, 0x28($sp)
    func_00717000();  // 717000                                 // 0x006b1430: jal 0x717000
    /* nop */                                                   // 0x006b1434: nop 
    v1 = v0;                                                    // 0x006b1438: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1468;                           // 0x006b143c: blez $v1, 0x6b1468
    /* nop */                                                   // 0x006b1440: nop 
    func_007172b8();  // 7172b8                                 // 0x006b1444: jal 0x7172b8
    /* nop */                                                   // 0x006b1448: nop 
    v1 = v0;                                                    // 0x006b144c: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1650; }  // 0x006b1450: bltzl $v1, 0x6b1650
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1454: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b1470;                           // 0x006b1458: bnez $v1, 0x6b1470
    /* nop */                                                   // 0x006b145c: nop 
    goto label_0x6b164c;                                        // 0x006b1460: b 0x6b164c
    v0 = -0x194;                                                // 0x006b1464: addiu $v0, $zero, -0x194
label_0x6b1468:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1650; }  // 0x006b1468: bltzl $v1, 0x6b1650
    /* (delay slot executed only when the branch above is taken) */  // 0x006b146c: ld $s0, 0($sp)
label_0x6b1470:
    func_006afc70();  // 6afc70                                 // 0x006b1470: jal 0x6afc70
    /* nop */                                                   // 0x006b1474: nop 
    if (v0 <= 0) goto label_0x6b15a8;                           // 0x006b1478: blez $v0, 0x6b15a8
    v1 = 0 | 0xffff;                                            // 0x006b147c: ori $v1, $zero, 0xffff
    a0 = *(int32_t*)(s2);                                       // 0x006b1480: lw $a0, 0($s2)
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b1484: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b164c;                           // 0x006b1488: bnez $v1, 0x6b164c
    v0 = -4;                                                    // 0x006b148c: addiu $v0, $zero, -4
    v0 = 1 << 16;                                               // 0x006b1490: lui $v0, 1
    v0 = v0 + s1;                                               // 0x006b1494: addu $v0, $v0, $s1
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1498: ld $v0, 0x688($v0)
    v1 = -0x3801;                                               // 0x006b149c: addiu $v1, $zero, -0x3801
    a0 = 0x2000;                                                // 0x006b14a0: addiu $a0, $zero, 0x2000
    a2 = -0x701;                                                // 0x006b14a4: addiu $a2, $zero, -0x701
    v0 = v0 & v1;                                               // 0x006b14a8: and $v0, $v0, $v1
    a1 = 0x200;                                                 // 0x006b14ac: addiu $a1, $zero, 0x200
    v0 = v0 | a0;                                               // 0x006b14b0: or $v0, $v0, $a0
    at = 1 << 16;                                               // 0x006b14b4: lui $at, 1
    at = at + s1;                                               // 0x006b14b8: addu $at, $at, $s1
    *(uint32_t*)((at) + 0x690) = s2;                            // 0x006b14bc: sw $s2, 0x690($at)
    v0 = v0 & a2;                                               // 0x006b14c0: and $v0, $v0, $a2
    v0 = v0 | a1;                                               // 0x006b14c4: or $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b14c8: lui $at, 1
    at = at + s1;                                               // 0x006b14cc: addu $at, $at, $s1
    func_00717000();  // 717000                                 // 0x006b14d0: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b14d4: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b14d8: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1520;                           // 0x006b14dc: blez $v1, 0x6b1520
    /* nop */                                                   // 0x006b14e0: nop 
    v1 = s0 + -0xd0;                                            // 0x006b14e4: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b14e8: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b14ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b14f0: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b14f4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b1528;                           // 0x006b14f8: bnez $v0, 0x6b1528
    a0 = 0 | 0x8000;                                            // 0x006b14fc: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b1500: lui $v0, 1
    v0 = v0 + s1;                                               // 0x006b1504: addu $v0, $v0, $s1
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1508: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b150c: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1510: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1514: and $v0, $v0, $v1
    goto label_0x6b1540;                                        // 0x006b1518: b 0x6b1540
    v0 = v0 | a0;                                               // 0x006b151c: or $v0, $v0, $a0
label_0x6b1520:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b1650; } // 0x006b1520: bnezl $v1, 0x6b1650
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1524: ld $s0, 0($sp)
label_0x6b1528:
    v0 = 1 << 16;                                               // 0x006b1528: lui $v0, 1
    v0 = v0 + s1;                                               // 0x006b152c: addu $v0, $v0, $s1
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1530: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1534: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1538: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b153c: and $v0, $v0, $v1
label_0x6b1540:
    at = 1 << 16;                                               // 0x006b1540: lui $at, 1
    at = at + s1;                                               // 0x006b1544: addu $at, $at, $s1
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b1548: sd $v0, 0x688($at)
    at = 1 << 16;                                               // 0x006b154c: lui $at, 1
    at = at + s1;                                               // 0x006b1550: addu $at, $at, $s1
    *(uint32_t*)((at) + 0x6e0) = s4;                            // 0x006b1554: sw $s4, 0x6e0($at)
    s0 = s0 + -0xd0;                                            // 0x006b1558: addiu $s0, $s0, -0xd0
    a0 = 1 << 16;                                               // 0x006b155c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1560: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b1564: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1568: lw $a0, 0x6c8($a0)
    v1 = 4;                                                     // 0x006b156c: addiu $v1, $zero, 4
    a0 = 1 << 16;                                               // 0x006b1570: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1574: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1578: lw $a0, 0x6c8($a0)
    v0 = 1;                                                     // 0x006b157c: addiu $v0, $zero, 1
    *(uint32_t*)(s3) = v1;                                      // 0x006b1580: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b1584: jal 0x114300
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006b1588: sw $v0, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b158c: jal 0x6afc90
    /* nop */                                                   // 0x006b1590: nop 
    func_006afcb8();  // 6afcb8                                 // 0x006b1594: jal 0x6afcb8
    /* nop */                                                   // 0x006b1598: nop 
    goto label_0x6b164c;                                        // 0x006b159c: b 0x6b164c
    v0 = 0;                                                     // 0x006b15a0: move $v0, $zero
    /* nop */                                                   // 0x006b15a4: nop 
label_0x6b15a8:
    func_006afc80();  // 6afc80                                 // 0x006b15a8: jal 0x6afc80
    /* nop */                                                   // 0x006b15ac: nop 
    if (v0 <= 0) goto label_0x6b164c;                           // 0x006b15b0: blez $v0, 0x6b164c
    v0 = -3;                                                    // 0x006b15b4: addiu $v0, $zero, -3
    a0 = *(int32_t*)(s2);                                       // 0x006b15b8: lw $a0, 0($s2)
    v1 = 0 | 0xffff;                                            // 0x006b15bc: ori $v1, $zero, 0xffff
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b15c0: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b164c;                           // 0x006b15c4: bnez $v1, 0x6b164c
    v0 = -4;                                                    // 0x006b15c8: addiu $v0, $zero, -4
    v1 = 1 << 16;                                               // 0x006b15cc: lui $v1, 1
    v1 = v1 + s1;                                               // 0x006b15d0: addu $v1, $v1, $s1
    v1 = *(int64_t*)((v1) + 0x688);                             // 0x006b15d4: ld $v1, 0x688($v1)
    a1 = -0x701;                                                // 0x006b15d8: addiu $a1, $zero, -0x701
    s0 = s0 + -0xd0;                                            // 0x006b15dc: addiu $s0, $s0, -0xd0
    v0 = 0x200;                                                 // 0x006b15e0: addiu $v0, $zero, 0x200
    a0 = 1 << 16;                                               // 0x006b15e4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b15e8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b15ec: lw $a0, 0x6c8($a0)
    v1 = v1 & a1;                                               // 0x006b15f0: and $v1, $v1, $a1
    v1 = v1 | v0;                                               // 0x006b15f4: or $v1, $v1, $v0
    at = 1 << 16;                                               // 0x006b15f8: lui $at, 1
    at = at + s1;                                               // 0x006b15fc: addu $at, $at, $s1
    *(uint32_t*)((at) + 0x6e0) = s4;                            // 0x006b1600: sw $s4, 0x6e0($at)
    at = 1 << 16;                                               // 0x006b1604: lui $at, 1
    at = at + s1;                                               // 0x006b1608: addu $at, $at, $s1
    *(uint64_t*)((at) + 0x688) = v1;                            // 0x006b160c: sd $v1, 0x688($at)
    at = 1 << 16;                                               // 0x006b1610: lui $at, 1
    at = at + s1;                                               // 0x006b1614: addu $at, $at, $s1
    func_00114320();  // 114320                                 // 0x006b1618: jal 0x114320
    *(uint32_t*)((at) + 0x690) = s2;                            // 0x006b161c: sw $s2, 0x690($at)
    a0 = 1 << 16;                                               // 0x006b1620: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1624: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1628: lw $a0, 0x6c8($a0)
    v1 = 3;                                                     // 0x006b162c: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x006b1630: addiu $v0, $zero, 4
    *(uint32_t*)((s3) + 8) = v1;                                // 0x006b1634: sw $v1, 8($s3)
    func_00114300();  // 114300                                 // 0x006b1638: jal 0x114300
    *(uint32_t*)(s3) = v0;                                      // 0x006b163c: sw $v0, 0($s3)
    func_006afcb8();  // 6afcb8                                 // 0x006b1640: jal 0x6afcb8
    /* nop */                                                   // 0x006b1644: nop 
    v0 = 0;                                                     // 0x006b1648: move $v0, $zero
label_0x6b164c:
    s0 = *(int64_t*)(sp);                                       // 0x006b164c: ld $s0, 0($sp)
label_0x6b1650:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1650: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1654: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1658: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b165c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b1660: ld $ra, 0x28($sp)
    return;                                                     // 0x006b1664: jr $ra
    sp = sp + 0x30;                                             // 0x006b1668: addiu $sp, $sp, 0x30
}