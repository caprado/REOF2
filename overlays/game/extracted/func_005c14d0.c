void func_005c14d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c14d0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005c14d4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c14d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c14dc: sq $s0, 0($sp)
    g_004912c8 = 0;  // Global at 0x004912c8                    // 0x005c14e0: sb $zero, 0x12c8($at)
    at = 0x49 << 16;                                            // 0x005c14e4: lui $at, 0x49
    g_00491370 = 0;  // Global at 0x00491370                    // 0x005c14e8: sb $zero, 0x1370($at)
    at = 0x49 << 16;                                            // 0x005c14ec: lui $at, 0x49
    func_005c10c0();  // 5c10c0                                 // 0x005c14f0: jal 0x5c10c0
    g_004912de = 0;  // Global at 0x004912de                    // 0x005c14f4: sb $zero, 0x12de($at)
    a0 = 1;                                                     // 0x005c14f8: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005c14fc: jal 0x1bb280
    a1 = a0;                                                    // 0x005c1500: move $a1, $a0
    s0 = 0;                                                     // 0x005c1504: move $s0, $zero
    v1 = s0 << 3;                                               // 0x005c1508: sll $v1, $s0, 3
label_0x5c150c:
    v0 = 0x36 << 16;                                            // 0x005c150c: lui $v0, 0x36
    a0 = v1 - s0;                                               // 0x005c1510: subu $a0, $v1, $s0
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c1514: addiu $v0, $v0, 0x17e0
    v1 = a0 << 2;                                               // 0x005c1518: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005c151c: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x005c1520: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005c1524: addu $v1, $v0, $v1
    v0 = *(int8_t*)((v1) + 0x138);                              // 0x005c1528: lb $v0, 0x138($v1)
    if (v0 != 0) goto label_0x5c154c;                           // 0x005c152c: bnez $v0, 0x5c154c
    /* nop */                                                   // 0x005c1530: nop 
    v0 = *(int8_t*)((v1) + 0x13a);                              // 0x005c1534: lb $v0, 0x13a($v1)
    if (v0 == 0) goto label_0x5c154c;                           // 0x005c1538: beqz $v0, 0x5c154c
    /* nop */                                                   // 0x005c153c: nop 
    a1 = *(int32_t*)((v1) + 0x13c);                             // 0x005c1540: lw $a1, 0x13c($v1)
    func_005bfdb0();  // 5bfdb0                                 // 0x005c1544: jal 0x5bfdb0
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x005c1548: lbu $a0, 3($a1)
label_0x5c154c:
    s0 = s0 + 1;                                                // 0x005c154c: addiu $s0, $s0, 1
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x005c1550: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x5c150c;                           // 0x005c1554: bnez $v0, 0x5c150c
    v1 = s0 << 3;                                               // 0x005c1558: sll $v1, $s0, 3
    func_001b1ae0();  // 1b1ae0                                 // 0x005c155c: jal 0x1b1ae0
    /* nop */                                                   // 0x005c1560: nop 
    at = 0x36 << 16;                                            // 0x005c1564: lui $at, 0x36
    v0 = 0x49 << 16;                                            // 0x005c1568: lui $v0, 0x49
    a1 = g_0036180b;  // Global at 0x0036180b                   // 0x005c156c: lbu $a1, 0x180b($at)
    v0 = 0x004900f0;  // v0 + 0xf0                              // 0x005c1570: addiu $v0, $v0, 0xf0
    at = 0x36 << 16;                                            // 0x005c1574: lui $at, 0x36
    v1 = g_0036180d;  // Global at 0x0036180d                   // 0x005c1578: lbu $v1, 0x180d($at)
    at = 0x49 << 16;                                            // 0x005c157c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c1580: lbu $a0, 0x12bd($at)
    at = 0x31 << 16;                                            // 0x005c1584: lui $at, 0x31
    g_003137ba = a1;  // Global at 0x003137ba                   // 0x005c1588: sh $a1, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005c158c: lui $at, 0x31
    g_003137be = v1;  // Global at 0x003137be                   // 0x005c1590: sh $v1, 0x37be($at)
    v1 = a0 << 1;                                               // 0x005c1594: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c1598: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005c159c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c15a0: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5c15c0;                           // 0x005c15a4: beqz $v0, 0x5c15c0
    v0 = 0x49 << 16;                                            // 0x005c15a8: lui $v0, 0x49
    at = 0x36 << 16;                                            // 0x005c15ac: lui $at, 0x36
    v0 = g_0036180c;  // Global at 0x0036180c                   // 0x005c15b0: lbu $v0, 0x180c($at)
    at = 0x31 << 16;                                            // 0x005c15b4: lui $at, 0x31
    goto label_0x5c15e4;                                        // 0x005c15b8: b 0x5c15e4
    g_003137bc = v0;  // Global at 0x003137bc                   // 0x005c15bc: sh $v0, 0x37bc($at)
label_0x5c15c0:
    at = 0x31 << 16;                                            // 0x005c15c0: lui $at, 0x31
    v0 = 0x004900f1;  // v0 + 0xf1                              // 0x005c15c4: addiu $v0, $v0, 0xf1
    v0 = v0 + v1;                                               // 0x005c15c8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c15cc: lbu $v0, 0($v0)
    g_003137bc = v0;  // Global at 0x003137bc                   // 0x005c15d0: sh $v0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005c15d4: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005c15d8: lhu $v0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005c15dc: lui $at, 0x31
    g_003137c2 = v0;  // Global at 0x003137c2                   // 0x005c15e0: sh $v0, 0x37c2($at)
label_0x5c15e4:
    a1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005c15e4: lw $a1, -0x6124($gp)
    a0 = 0x48 << 16;                                            // 0x005c15e8: lui $a0, 0x48
    a2 = 0;                                                     // 0x005c15ec: move $a2, $zero
    goto label_0x5c1614;                                        // 0x005c15f0: b 0x5c1614
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x005c15f4: addiu $a0, $a0, -0x42d0
label_0x5c15f8:
    v0 = v0 + a2;                                               // 0x005c15f8: addu $v0, $v0, $a2
    v0 = v0 << 8;                                               // 0x005c15fc: sll $v0, $v0, 8
    a2 = a2 + 1;                                                // 0x005c1600: addiu $a2, $a2, 1
    v1 = a0 + v0;                                               // 0x005c1604: addu $v1, $a0, $v0
    v0 = *(int32_t*)((v1) + 0xbbc);                             // 0x005c1608: lw $v0, 0xbbc($v1)
    v0 = v0 | 0x80;                                             // 0x005c160c: ori $v0, $v0, 0x80
    *(uint32_t*)((v1) + 0xbbc) = v0;                            // 0x005c1610: sw $v0, 0xbbc($v1)
label_0x5c1614:
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x005c1614: sltu $v0, $a2, $a1
    if (v0 != 0) goto label_0x5c15f8;                           // 0x005c1618: bnez $v0, 0x5c15f8
    v0 = a2 << 4;                                               // 0x005c161c: sll $v0, $a2, 4
    at = 0x36 << 16;                                            // 0x005c1620: lui $at, 0x36
    g_00361910 = 0;  // Global at 0x00361910                    // 0x005c1624: sw $zero, 0x1910($at)
    at = 0x36 << 16;                                            // 0x005c1628: lui $at, 0x36
    func_001b3860();  // 1b3860                                 // 0x005c162c: jal 0x1b3860
    g_00361914 = 0;  // Global at 0x00361914                    // 0x005c1630: sw $zero, 0x1914($at)
    func_0018db10();  // 18db10                                 // 0x005c1634: jal 0x18db10
    /* nop */                                                   // 0x005c1638: nop 
    func_001ba060();  // 1ba060                                 // 0x005c163c: jal 0x1ba060
    /* nop */                                                   // 0x005c1640: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005c1644: jal 0x1bb2c0
    a0 = 0;                                                     // 0x005c1648: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c164c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1650: lq $s0, 0($sp)
    return;                                                     // 0x005c1654: jr $ra
    sp = sp + 0x20;                                             // 0x005c1658: addiu $sp, $sp, 0x20
}