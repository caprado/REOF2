void func_006f1390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f1390: addiu $sp, $sp, -0xa0
    v1 = 0x1190;                                                // 0x006f1394: addiu $v1, $zero, 0x1190
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f1398: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f139c: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006f13a0: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f13a4: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f13a8: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f13ac: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f13b0: sd $s0, 0x40($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006f13b4: lw $v0, 0x30($s1)
    if (v0 != v1) { a0 = s1; goto label_0x6f1538; }             // 0x006f13b8: bnel $v0, $v1, 0x6f1538
    /* (delay slot executed only when the branch above is taken) */  // 0x006f13bc: move $a0, $s1
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006f13c0: lw $v1, 8($s1)
    s3 = sp + 0x10;                                             // 0x006f13c4: addiu $s3, $sp, 0x10
    v0 = *(int32_t*)((s1) + 0x84);                              // 0x006f13c8: lw $v0, 0x84($s1)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006f13cc: lw $a1, 0x54($v1)
    a2 = s3;                                                    // 0x006f13d0: move $a2, $s3
    a3 = *(int32_t*)((s1) + 0x3c);                              // 0x006f13d4: lw $a3, 0x3c($s1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f13d8: lw $v1, 4($v0)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f13dc: lw $t0, 0x54($s1)
    s0 = *(int32_t*)((a3) + 4);                                 // 0x006f13e0: lw $s0, 4($a3)
    v0 = *(int32_t*)((a1) + 0x1c);                              // 0x006f13e4: lw $v0, 0x1c($a1)
    a1 = *(int32_t*)((t0) + 0xfc);                              // 0x006f13e8: lw $a1, 0xfc($t0)
    s4 = s0 + 4;                                                // 0x006f13ec: addiu $s4, $s0, 4
    /* call function at address in v0 */                        // 0x006f13f0: jalr $v0
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006f13f4: lw $s2, 4($v1)
    if (v0 == 0) goto label_0x6f1548;                           // 0x006f13f8: beqz $v0, 0x6f1548
    v0 = 6;                                                     // 0x006f13fc: addiu $v0, $zero, 6
    v1 = *(int32_t*)(s2);                                       // 0x006f1400: lw $v1, 0($s2)
    if (v1 != v0) goto label_0x6f1474;                          // 0x006f1404: bne $v1, $v0, 0x6f1474
    v0 = 0x74;                                                  // 0x006f1408: addiu $v0, $zero, 0x74
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006f140c: lw $a1, 8($s1)
    a0 = s1;                                                    // 0x006f1410: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1414: lw $v0, 0x54($s1)
    v1 = *(int32_t*)((a1) + 0x54);                              // 0x006f1418: lw $v1, 0x54($a1)
    a1 = *(int32_t*)((v0) + 0xf8);                              // 0x006f141c: lw $a1, 0xf8($v0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006f1420: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x006f1424: jalr $v0
    a2 = sp;                                                    // 0x006f1428: move $a2, $sp
    if (v0 == 0) goto label_0x6f1548;                           // 0x006f142c: beqz $v0, 0x6f1548
    a0 = 0x24;                                                  // 0x006f1430: addiu $a0, $zero, 0x24
    a3 = *(int32_t*)((s2) + 0xc);                               // 0x006f1434: lw $a3, 0xc($s2)
    a1 = sp;                                                    // 0x006f1438: move $a1, $sp
    a2 = s0 + 6;                                                // 0x006f143c: addiu $a2, $s0, 6
    func_006e5180();  // 6e5180                                 // 0x006f1440: jal 0x6e5180
    t0 = 1;                                                     // 0x006f1444: addiu $t0, $zero, 1
    a0 = v0;                                                    // 0x006f1448: move $a0, $v0
    if (a0 > 0) goto label_0x6f1464;                            // 0x006f144c: bgtz $a0, 0x6f1464
    v0 = a0 >> 8;                                               // 0x006f1450: sra $v0, $a0, 8
    a0 = 0x14;                                                  // 0x006f1454: addiu $a0, $zero, 0x14
    a1 = 0x9a;                                                  // 0x006f1458: addiu $a1, $zero, 0x9a
    goto label_0x6f14d4;                                        // 0x006f145c: b 0x6f14d4
    a2 = 0x804;                                                 // 0x006f1460: addiu $a2, $zero, 0x804
label_0x6f1464:
    v1 = a0 + 2;                                                // 0x006f1464: addiu $v1, $a0, 2
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006f1468: sb $v0, 4($s0)
    goto label_0x6f14e8;                                        // 0x006f146c: b 0x6f14e8
    *(uint8_t*)((s4) + 1) = a0;                                 // 0x006f1470: sb $a0, 1($s4)
label_0x6f1474:
    if (v1 != v0) goto label_0x6f14cc;                          // 0x006f1474: bne $v1, $v0, 0x6f14cc
    a0 = 0x14;                                                  // 0x006f1478: addiu $a0, $zero, 0x14
    t1 = *(int32_t*)((s2) + 0xc);                               // 0x006f147c: lw $t1, 0xc($s2)
    a1 = s3;                                                    // 0x006f1480: move $a1, $s3
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006f1484: lw $a0, 4($s2)
    a2 = 0x14;                                                  // 0x006f1488: addiu $a2, $zero, 0x14
    a3 = s0 + 6;                                                // 0x006f148c: addiu $a3, $s0, 6
    func_006d1fc0();  // 6d1fc0                                 // 0x006f1490: jal 0x6d1fc0
    t0 = sp + 0x30;                                             // 0x006f1494: addiu $t0, $sp, 0x30
    if (v0 != 0) goto label_0x6f14b0;                           // 0x006f1498: bnez $v0, 0x6f14b0
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006f149c: lw $v0, 0x30($sp)
    a0 = 0x14;                                                  // 0x006f14a0: addiu $a0, $zero, 0x14
    a1 = 0x9a;                                                  // 0x006f14a4: addiu $a1, $zero, 0x9a
    goto label_0x6f14d4;                                        // 0x006f14a8: b 0x6f14d4
    a2 = 0x80a;                                                 // 0x006f14ac: addiu $a2, $zero, 0x80a
label_0x6f14b0:
    v0 = v0 >> 8;                                               // 0x006f14b0: sra $v0, $v0, 8
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006f14b4: sb $v0, 4($s0)
    v1 = *(uint8_t*)((sp) + 0x30);                              // 0x006f14b8: lbu $v1, 0x30($sp)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006f14bc: sb $v1, 1($s4)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006f14c0: lw $v0, 0x30($sp)
    goto label_0x6f14e8;                                        // 0x006f14c4: b 0x6f14e8
    v1 = v0 + 2;                                                // 0x006f14c8: addiu $v1, $v0, 2
label_0x6f14cc:
    a1 = 0x9a;                                                  // 0x006f14cc: addiu $a1, $zero, 0x9a
    a2 = 0x9d;                                                  // 0x006f14d0: addiu $a2, $zero, 0x9d
label_0x6f14d4:
    a3 = 0;                                                     // 0x006f14d4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f14d8: jal 0x6d3230
    t0 = 0;                                                     // 0x006f14dc: move $t0, $zero
    goto label_0x6f154c;                                        // 0x006f14e0: b 0x6f154c
    v0 = -1;                                                    // 0x006f14e4: addiu $v0, $zero, -1
label_0x6f14e8:
    v0 = 0xf;                                                   // 0x006f14e8: addiu $v0, $zero, 0xf
    a0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006f14ec: dsrl $a0, $v1, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006f14f0: sb $v0, 0($s0)
    a1 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006f14f4: dsrl $a1, $v1, 8
    v0 = v1 & 0xff;                                             // 0x006f14f8: andi $v0, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006f14fc: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f1500: andi $a1, $a1, 0xff
    s0 = s0 + 1;                                                // 0x006f1504: addiu $s0, $s0, 1
    a0 = a0 & 0xff;                                             // 0x006f1508: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f150c: andi $a1, $a1, 0xff
    v0 = v0 & 0xff;                                             // 0x006f1510: andi $v0, $v0, 0xff
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f1514: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f1518: dsra32 $v1, $v1, 0
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x006f151c: sb $v0, 2($s0)
    v1 = v1 + 4;                                                // 0x006f1520: addiu $v1, $v1, 4
    *(uint8_t*)(s0) = a0;                                       // 0x006f1524: sb $a0, 0($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f1528: sb $a1, 1($s0)
    *(uint32_t*)((s1) + 0x40) = v1;                             // 0x006f152c: sw $v1, 0x40($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006f1530: sw $zero, 0x44($s1)
    a0 = s1;                                                    // 0x006f1534: move $a0, $s1
label_0x6f1538:
    func_006f2fa8();  // 6f2fa8                                 // 0x006f1538: jal 0x6f2fa8
    a1 = 0x16;                                                  // 0x006f153c: addiu $a1, $zero, 0x16
    goto label_0x6f1550;                                        // 0x006f1540: b 0x6f1550
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f1544: ld $ra, 0x90($sp)
label_0x6f1548:
    v0 = -1;                                                    // 0x006f1548: addiu $v0, $zero, -1
label_0x6f154c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f154c: ld $ra, 0x90($sp)
label_0x6f1550:
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f1550: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f1554: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f1558: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f155c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f1560: ld $s0, 0x40($sp)
    return;                                                     // 0x006f1564: jr $ra
    sp = sp + 0xa0;                                             // 0x006f1568: addiu $sp, $sp, 0xa0
}