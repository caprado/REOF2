void func_005d1430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d1430: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005d1434: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d1438: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d143c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005d1440: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005d1444: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005d1448: move $s1, $a1
    v0 = *(int8_t*)((a0) + 0x44f);                              // 0x005d144c: lb $v0, 0x44f($a0)
    if (v0 != 0) goto label_0x5d14d8;                           // 0x005d1450: bnez $v0, 0x5d14d8
    s0 = a2;                                                    // 0x005d1454: move $s0, $a2
    a2 = *(int16_t*)((s1) + 8);                                 // 0x005d1458: lh $a2, 8($s1)
    at = (a2 < 8) ? 1 : 0;                                      // 0x005d145c: slti $at, $a2, 8
    if (at != 0) goto label_0x5d146c;                           // 0x005d1460: bnez $at, 0x5d146c
    a3 = a2;                                                    // 0x005d1464: move $a3, $a2
    a3 = 7;                                                     // 0x005d1468: addiu $a3, $zero, 7
label_0x5d146c:
    v1 = 0x6b << 16;                                            // 0x005d146c: lui $v1, 0x6b
    t0 = 0;                                                     // 0x005d1470: move $t0, $zero
    goto label_0x5d14c4;                                        // 0x005d1474: b 0x5d14c4
    v1 = 0x006ae420;  // v1 + -0x1be0                           // 0x005d1478: addiu $v1, $v1, -0x1be0
label_0x5d147c:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005d147c: lh $v0, 0xc($s1)
    a1 = v0 + t0;                                               // 0x005d1480: addu $a1, $v0, $t0
    v0 = a1 << 1;                                               // 0x005d1484: sll $v0, $a1, 1
    a0 = v0 + a1;                                               // 0x005d1488: addu $a0, $v0, $a1
    v0 = a0 << 2;                                               // 0x005d148c: sll $v0, $a0, 2
    v0 = v1 + v0;                                               // 0x005d1490: addu $v0, $v1, $v0
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x005d1494: lh $v0, 0xa($v0)
    if (v0 > 0) goto label_0x5d14c0;                            // 0x005d1498: bgtz $v0, 0x5d14c0
    v0 = 0x60 << 16;                                            // 0x005d149c: lui $v0, 0x60
    a1 = (int64_t)a1 << 0x38;                                   // 0x005d14a0: dsll32 $a1, $a1, 0x18
    v1 = a0 << 4;                                               // 0x005d14a4: sll $v1, $a0, 4
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005d14a8: addiu $v0, $v0, -0x2c80
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005d14ac: dsra32 $a1, $a1, 0x18
    func_005cbbf0();  // 5cbbf0                                 // 0x005d14b0: jal 0x5cbbf0
    a0 = v0 + v1;                                               // 0x005d14b4: addu $a0, $v0, $v1
    goto label_0x5d15d4;                                        // 0x005d14b8: b 0x5d15d4
    v0 = 0;                                                     // 0x005d14bc: move $v0, $zero
label_0x5d14c0:
    t0 = t0 + 1;                                                // 0x005d14c0: addiu $t0, $t0, 1
label_0x5d14c4:
    v0 = (t0 < a3) ? 1 : 0;                                     // 0x005d14c4: slt $v0, $t0, $a3
    if (v0 != 0) goto label_0x5d147c;                           // 0x005d14c8: bnez $v0, 0x5d147c
    /* nop */                                                   // 0x005d14cc: nop 
    goto label_0x5d14e8;                                        // 0x005d14d0: b 0x5d14e8
    /* nop */                                                   // 0x005d14d4: nop 
label_0x5d14d8:
    func_005cbc70();  // 5cbc70                                 // 0x005d14d8: jal 0x5cbc70
    /* nop */                                                   // 0x005d14dc: nop 
    goto label_0x5d15d4;                                        // 0x005d14e0: b 0x5d15d4
    v0 = 0;                                                     // 0x005d14e4: move $v0, $zero
label_0x5d14e8:
    if (a2 == 0) goto label_0x5d150c;                           // 0x005d14e8: beqz $a2, 0x5d150c
    a0 = 0x20;                                                  // 0x005d14ec: addiu $a0, $zero, 0x20
    a2 = a2 & 0xff;                                             // 0x005d14f0: andi $a2, $a2, 0xff
    a0 = s1 + 0xc;                                              // 0x005d14f4: addiu $a0, $s1, 0xc
    a1 = s1 + 0xa;                                              // 0x005d14f8: addiu $a1, $s1, 0xa
    a3 = 7;                                                     // 0x005d14fc: addiu $a3, $zero, 7
    func_00547f80();  // 547f80                                 // 0x005d1500: jal 0x547f80
    t0 = 0;                                                     // 0x005d1504: move $t0, $zero
    a0 = 0x20;                                                  // 0x005d1508: addiu $a0, $zero, 0x20
label_0x5d150c:
    func_00548290();  // 548290                                 // 0x005d150c: jal 0x548290
    /* nop */                                                   // 0x005d1510: nop 
    if (v0 == 0) goto label_0x5d15b0;                           // 0x005d1514: beqz $v0, 0x5d15b0
    a0 = 0x10;                                                  // 0x005d1518: addiu $a0, $zero, 0x10
    a0 = s0;                                                    // 0x005d151c: move $a0, $s0
    a1 = 0;                                                     // 0x005d1520: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1524: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005d1528: addiu $a2, $zero, 0x1d
    a1 = *(int16_t*)((s1) + 0xc);                               // 0x005d152c: lh $a1, 0xc($s1)
    v0 = 0x60 << 16;                                            // 0x005d1530: lui $v0, 0x60
    v1 = *(int16_t*)((s1) + 0xa);                               // 0x005d1534: lh $v1, 0xa($s1)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005d1538: addiu $v0, $v0, -0x2c80
    a0 = s0 + 1;                                                // 0x005d153c: addiu $a0, $s0, 1
    a2 = 8;                                                     // 0x005d1540: addiu $a2, $zero, 8
    a1 = a1 + v1;                                               // 0x005d1544: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005d1548: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d154c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005d1550: sll $v1, $v1, 4
    func_0010b2a0();  // 10b2a0                                 // 0x005d1554: jal 0x10b2a0
    a1 = v0 + v1;                                               // 0x005d1558: addu $a1, $v0, $v1
    a1 = *(int16_t*)((s1) + 0xc);                               // 0x005d155c: lh $a1, 0xc($s1)
    v0 = 0x60 << 16;                                            // 0x005d1560: lui $v0, 0x60
    v1 = *(int16_t*)((s1) + 0xa);                               // 0x005d1564: lh $v1, 0xa($s1)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005d1568: addiu $v0, $v0, -0x2c80
    a0 = s0 + 9;                                                // 0x005d156c: addiu $a0, $s0, 9
    a2 = 0x10;                                                  // 0x005d1570: addiu $a2, $zero, 0x10
    a1 = a1 + v1;                                               // 0x005d1574: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005d1578: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d157c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005d1580: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005d1584: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005d1588: jal 0x10b2a0
    a1 = v0 + 8;                                                // 0x005d158c: addiu $a1, $v0, 8
    func_001b8010();  // 1b8010                                 // 0x005d1590: jal 0x1b8010
    a0 = 1;                                                     // 0x005d1594: addiu $a0, $zero, 1
    a0 = s2 + 0x1252;                                           // 0x005d1598: addiu $a0, $s2, 0x1252
    a1 = 0;                                                     // 0x005d159c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d15a0: jal 0x107c70
    a2 = 0x19e;                                                 // 0x005d15a4: addiu $a2, $zero, 0x19e
    goto label_0x5d15d4;                                        // 0x005d15a8: b 0x5d15d4
    v0 = 1;                                                     // 0x005d15ac: addiu $v0, $zero, 1
label_0x5d15b0:
    func_00548290();  // 548290                                 // 0x005d15b0: jal 0x548290
    /* nop */                                                   // 0x005d15b4: nop 
    if (v0 == 0) goto label_0x5d15d0;                           // 0x005d15b8: beqz $v0, 0x5d15d0
    a0 = 2;                                                     // 0x005d15bc: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005d15c0: jal 0x1b8010
    /* nop */                                                   // 0x005d15c4: nop 
    goto label_0x5d15d4;                                        // 0x005d15c8: b 0x5d15d4
    v0 = 1;                                                     // 0x005d15cc: addiu $v0, $zero, 1
label_0x5d15d0:
    v0 = 0;                                                     // 0x005d15d0: move $v0, $zero
label_0x5d15d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d15d4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d15d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d15dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d15e0: lq $s0, 0($sp)
    return;                                                     // 0x005d15e4: jr $ra
    sp = sp + 0x40;                                             // 0x005d15e8: addiu $sp, $sp, 0x40
}