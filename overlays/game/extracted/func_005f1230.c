void func_005f1230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005f1230: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005f1234: sd $ra, 0x30($sp)
    v0 = sp + 0x4c;                                             // 0x005f1238: addiu $v0, $sp, 0x4c
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f123c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f1240: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005f1244: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f1248: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005f124c: lw $s0, 0x24($a0)
    FPU_F0 = *(float*)((gp) + -0x75a0);  // Load float          // 0x005f1250: lwc1 $f0, -0x75a0($gp)
    func_006159e0();  // 6159e0                                 // 0x005f1254: jal 0x6159e0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f1258: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5f126c;                           // 0x005f125c: bnez $v0, 0x5f126c
    /* nop */                                                   // 0x005f1260: nop 
    goto label_0x5f1884;                                        // 0x005f1264: b 0x5f1884
    v0 = 0;                                                     // 0x005f1268: move $v0, $zero
label_0x5f126c:
    if (s0 != 0) goto label_0x5f127c;                           // 0x005f126c: bnez $s0, 0x5f127c
    v0 = 0;                                                     // 0x005f1270: move $v0, $zero
    goto label_0x5f1888;                                        // 0x005f1274: b 0x5f1888
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f1278: ld $ra, 0x30($sp)
label_0x5f127c:
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x005f127c: lbu $a0, 0xc42($s1)
    v0 = 2;                                                     // 0x005f1280: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x5f12c4;                          // 0x005f1284: bne $a0, $v0, 0x5f12c4
    v0 = a0 << 2;                                               // 0x005f1288: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x005f128c: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x005f1290: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x005f1294: addu $v0, $v0, $s1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005f1298: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005f129c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5f12b0;                           // 0x005f12a0: beqz $at, 0x5f12b0
    /* nop */                                                   // 0x005f12a4: nop 
    goto label_0x5f1884;                                        // 0x005f12a8: b 0x5f1884
    v0 = 0;                                                     // 0x005f12ac: move $v0, $zero
label_0x5f12b0:
    v0 = *(uint8_t*)((s0) + 0xc4a);                             // 0x005f12b0: lbu $v0, 0xc4a($s0)
    if (v0 != 0) goto label_0x5f1310;                           // 0x005f12b4: bnez $v0, 0x5f1310
    v0 = 0;                                                     // 0x005f12b8: move $v0, $zero
    goto label_0x5f1884;                                        // 0x005f12bc: b 0x5f1884
    /* nop */                                                   // 0x005f12c0: nop 
label_0x5f12c4:
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x005f12c4: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x005f12c8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005f12cc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005f12d0: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005f12d4: addu $v1, $v1, $s1
    v0 = v0 << 1;                                               // 0x005f12d8: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x005f12dc: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005f12e0: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005f12e4: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5f12f8;                           // 0x005f12e8: beqz $at, 0x5f12f8
    v0 = 0;                                                     // 0x005f12ec: move $v0, $zero
    goto label_0x5f1884;                                        // 0x005f12f0: b 0x5f1884
    /* nop */                                                   // 0x005f12f4: nop 
label_0x5f12f8:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005f12f8: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x005f12fc: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x5f1310;                           // 0x005f1300: beqz $v0, 0x5f1310
    v0 = 0;                                                     // 0x005f1304: move $v0, $zero
    goto label_0x5f1884;                                        // 0x005f1308: b 0x5f1884
    /* nop */                                                   // 0x005f130c: nop 
label_0x5f1310:
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005f1310: lb $a1, 3($s0)
    func_0057e190();  // 57e190                                 // 0x005f1314: jal 0x57e190
    a0 = s1;                                                    // 0x005f1318: move $a0, $s1
    if (v0 == 0) goto label_0x5f132c;                           // 0x005f131c: beqz $v0, 0x5f132c
    /* nop */                                                   // 0x005f1320: nop 
    goto label_0x5f1884;                                        // 0x005f1324: b 0x5f1884
    v0 = 0;                                                     // 0x005f1328: move $v0, $zero
label_0x5f132c:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005f132c: lbu $v0, 8($s1)
    a1 = 2;                                                     // 0x005f1330: addiu $a1, $zero, 2
    if (v0 != a1) goto label_0x5f1344;                          // 0x005f1334: bne $v0, $a1, 0x5f1344
    /* nop */                                                   // 0x005f1338: nop 
    goto label_0x5f1884;                                        // 0x005f133c: b 0x5f1884
    v0 = 0;                                                     // 0x005f1340: move $v0, $zero
label_0x5f1344:
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x005f1344: lbu $v1, 0xc42($s1)
    if (v1 != a1) goto label_0x5f1590;                          // 0x005f1348: bne $v1, $a1, 0x5f1590
    a0 = s1 + 0x38;                                             // 0x005f134c: addiu $a0, $s1, 0x38
    func_00191ac0();  // 191ac0                                 // 0x005f1350: jal 0x191ac0
    a1 = s0 + 0x38;                                             // 0x005f1354: addiu $a1, $s0, 0x38
    FPU_F20 = FPU_F0;                                           // 0x005f1358: mov.s $f20, $f0
    a0 = s1;                                                    // 0x005f135c: move $a0, $s1
    func_005eb980();  // 5eb980                                 // 0x005f1360: jal 0x5eb980
    a1 = s0;                                                    // 0x005f1364: move $a1, $s0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005f1368: dsll32 $a0, $v0, 0x10
    v0 = 0x42c8 << 16;                                          // 0x005f136c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1370: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f1374: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f1378: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x5f13f0;                         // 0x005f137c: bc1f 0x5f13f0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f1380: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005f1384: lh $v1, 0x542($s0)
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x005f1388: lh $a0, 0x540($s0)
    if (v1 >= 0) goto label_0x5f139c;                           // 0x005f138c: bgez $v1, 0x5f139c
    v0 = v1 >> 2;                                               // 0x005f1390: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x005f1394: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x005f1398: sra $v0, $v0, 2
label_0x5f139c:
    at = (v0 < a0) ? 1 : 0;                                     // 0x005f139c: slt $at, $v0, $a0
    if (at != 0) goto label_0x5f13c0;                           // 0x005f13a0: bnez $at, 0x5f13c0
    /* nop */                                                   // 0x005f13a4: nop 
    a0 = s1;                                                    // 0x005f13a8: move $a0, $s1
    a1 = 2;                                                     // 0x005f13ac: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f13b0: jal 0x5f1010
    a2 = 0;                                                     // 0x005f13b4: move $a2, $zero
    goto label_0x5f13d4;                                        // 0x005f13b8: b 0x5f13d4
    a0 = s1;                                                    // 0x005f13bc: move $a0, $s1
label_0x5f13c0:
    a0 = s1;                                                    // 0x005f13c0: move $a0, $s1
    a1 = 2;                                                     // 0x005f13c4: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f13c8: jal 0x5f1010
    a2 = 5;                                                     // 0x005f13cc: addiu $a2, $zero, 5
    a0 = s1;                                                    // 0x005f13d0: move $a0, $s1
label_0x5f13d4:
    func_005f07f0();  // 5f07f0                                 // 0x005f13d4: jal 0x5f07f0
    /* nop */                                                   // 0x005f13d8: nop 
    a0 = s1;                                                    // 0x005f13dc: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f13e0: jal 0x5f0850
    a1 = 0;                                                     // 0x005f13e4: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f13e8: b 0x5f1884
    v0 = 1;                                                     // 0x005f13ec: addiu $v0, $zero, 1
label_0x5f13f0:
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f13f0: lw $v0, -0x5fe4($gp)
    a1 = v0 + 0x5c;                                             // 0x005f13f4: addiu $a1, $v0, 0x5c
    v0 = *(int16_t*)((v0) + 0x5c);                              // 0x005f13f8: lh $v0, 0x5c($v0)
    if (v0 > 0) goto label_0x5f1480;                            // 0x005f13fc: bgtz $v0, 0x5f1480
    at = 0x31 << 16;                                            // 0x005f1400: lui $at, 0x31
    v0 = 0x4316 << 16;                                          // 0x005f1404: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1408: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f140c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f1410: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x5f1484;                         // 0x005f1414: bc1f 0x5f1484
    v0 = 0x23;                                                  // 0x005f1418: addiu $v0, $zero, 0x23
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f141c: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x005f1420: addiu $v1, $zero, 0xb4
    a0 = 1;                                                     // 0x005f1424: addiu $a0, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f1428: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f142c: nop 
    /* nop */                                                   // 0x005f1430: nop 
    v0 = lo;                                                    // 0x005f1434: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x005f1438: jal 0x1ae5c0
    *(uint16_t*)(a1) = v0;                                      // 0x005f143c: sh $v0, 0($a1)
    func_001ae5c0();  // 1ae5c0                                 // 0x005f1440: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005f1444: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005f1448: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x005f144c: move $a0, $s1
    v0 = v0 & 3;                                                // 0x005f1450: andi $v0, $v0, 3
    v0 = v0 + sp;                                               // 0x005f1454: addu $v0, $v0, $sp
    a2 = *(uint8_t*)((v0) + 0x4c);                              // 0x005f1458: lbu $a2, 0x4c($v0)
    func_005f1010();  // 5f1010                                 // 0x005f145c: jal 0x5f1010
    a1 = 2;                                                     // 0x005f1460: addiu $a1, $zero, 2
    func_005f07f0();  // 5f07f0                                 // 0x005f1464: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f1468: move $a0, $s1
    a0 = s1;                                                    // 0x005f146c: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1470: jal 0x5f0850
    a1 = 0;                                                     // 0x005f1474: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f1478: b 0x5f1884
    v0 = 1;                                                     // 0x005f147c: addiu $v0, $zero, 1
label_0x5f1480:
    v0 = 0x23;                                                  // 0x005f1480: addiu $v0, $zero, 0x23
label_0x5f1484:
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005f1484: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5f14a8;                          // 0x005f1488: bne $v1, $v0, 0x5f14a8
    v0 = (int64_t)a0 << 0x30;                                   // 0x005f148c: dsll32 $v0, $a0, 0x10
    at = 0x31 << 16;                                            // 0x005f1490: lui $at, 0x31
    v0 = 0x18;                                                  // 0x005f1494: addiu $v0, $zero, 0x18
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005f1498: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x5f1588;                          // 0x005f149c: beq $v1, $v0, 0x5f1588
    v0 = 0;                                                     // 0x005f14a0: move $v0, $zero
    v0 = (int64_t)a0 << 0x30;                                   // 0x005f14a4: dsll32 $v0, $a0, 0x10
label_0x5f14a8:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f14a8: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x1000) ? 1 : 0;                                 // 0x005f14ac: slti $at, $v0, 0x1000
    if (at == 0) goto label_0x5f1584;                           // 0x005f14b0: beqz $at, 0x5f1584
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x005f14b4: slti $at, $v0, -0xfff
    if (at != 0) goto label_0x5f1584;                           // 0x005f14b8: bnez $at, 0x5f1584
    /* nop */                                                   // 0x005f14bc: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005f14c0: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x005f14c4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f152c;                          // 0x005f14c8: bne $v1, $v0, 0x5f152c
    /* nop */                                                   // 0x005f14cc: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005f14d0: lbu $v0, 9($s1)
    a2 = 4;                                                     // 0x005f14d4: addiu $a2, $zero, 4
    if (v0 != a2) goto label_0x5f152c;                          // 0x005f14d8: bne $v0, $a2, 0x5f152c
    /* nop */                                                   // 0x005f14dc: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f14e0: lbu $v0, -0x5f20($gp)
    v1 = 0xf0;                                                  // 0x005f14e4: addiu $v1, $zero, 0xf0
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005f14e8: lh $a0, 0xe($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f14ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f14f0: nop 
    /* nop */                                                   // 0x005f14f4: nop 
    v0 = lo;                                                    // 0x005f14f8: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x005f14fc: slt $at, $v0, $a0
    if (at != 0) goto label_0x5f1584;                           // 0x005f1500: bnez $at, 0x5f1584
    a0 = s1;                                                    // 0x005f1504: move $a0, $s1
    func_005f1010();  // 5f1010                                 // 0x005f1508: jal 0x5f1010
    a1 = 2;                                                     // 0x005f150c: addiu $a1, $zero, 2
    func_005f07f0();  // 5f07f0                                 // 0x005f1510: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f1514: move $a0, $s1
    a0 = s1;                                                    // 0x005f1518: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f151c: jal 0x5f0850
    a1 = 0;                                                     // 0x005f1520: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f1524: b 0x5f1884
    v0 = 1;                                                     // 0x005f1528: addiu $v0, $zero, 1
label_0x5f152c:
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x005f152c: lbu $v1, 0xbfc($s1)
    v0 = 3;                                                     // 0x005f1530: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5f1584;                          // 0x005f1534: bne $v1, $v0, 0x5f1584
    /* nop */                                                   // 0x005f1538: nop 
    v0 = *(uint8_t*)((s1) + 0xbfd);                             // 0x005f153c: lbu $v0, 0xbfd($s1)
    if (v0 != 0) goto label_0x5f1584;                           // 0x005f1540: bnez $v0, 0x5f1584
    v0 = 0x4316 << 16;                                          // 0x005f1544: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1548: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f154c: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005f1550: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x5f1584;                          // 0x005f1554: bc1t 0x5f1584
    a0 = s1;                                                    // 0x005f1558: move $a0, $s1
    a1 = 2;                                                     // 0x005f155c: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f1560: jal 0x5f1010
    a2 = 4;                                                     // 0x005f1564: addiu $a2, $zero, 4
    func_005f07f0();  // 5f07f0                                 // 0x005f1568: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f156c: move $a0, $s1
    a0 = s1;                                                    // 0x005f1570: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1574: jal 0x5f0850
    a1 = 0;                                                     // 0x005f1578: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f157c: b 0x5f1884
    v0 = 1;                                                     // 0x005f1580: addiu $v0, $zero, 1
label_0x5f1584:
    v0 = 0;                                                     // 0x005f1584: move $v0, $zero
label_0x5f1588:
    goto label_0x5f1884;                                        // 0x005f1588: b 0x5f1884
    /* nop */                                                   // 0x005f158c: nop 
label_0x5f1590:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005f1590: lwc1 $f1, 0xbec($s1)
    v1 = 0x42c8 << 16;                                          // 0x005f1594: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f1598: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f159c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f15a0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5f1618;                         // 0x005f15a4: bc1f 0x5f1618
    /* nop */                                                   // 0x005f15a8: nop 
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005f15ac: lh $v1, 0x542($s0)
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x005f15b0: lh $a0, 0x540($s0)
    if (v1 >= 0) goto label_0x5f15c4;                           // 0x005f15b4: bgez $v1, 0x5f15c4
    v0 = v1 >> 2;                                               // 0x005f15b8: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x005f15bc: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x005f15c0: sra $v0, $v0, 2
label_0x5f15c4:
    at = (v0 < a0) ? 1 : 0;                                     // 0x005f15c4: slt $at, $v0, $a0
    if (at != 0) goto label_0x5f15e8;                           // 0x005f15c8: bnez $at, 0x5f15e8
    /* nop */                                                   // 0x005f15cc: nop 
    a0 = s1;                                                    // 0x005f15d0: move $a0, $s1
    a1 = 2;                                                     // 0x005f15d4: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f15d8: jal 0x5f1010
    a2 = 0;                                                     // 0x005f15dc: move $a2, $zero
    goto label_0x5f15fc;                                        // 0x005f15e0: b 0x5f15fc
    a0 = s1;                                                    // 0x005f15e4: move $a0, $s1
label_0x5f15e8:
    a0 = s1;                                                    // 0x005f15e8: move $a0, $s1
    a1 = 2;                                                     // 0x005f15ec: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f15f0: jal 0x5f1010
    a2 = 5;                                                     // 0x005f15f4: addiu $a2, $zero, 5
    a0 = s1;                                                    // 0x005f15f8: move $a0, $s1
label_0x5f15fc:
    func_005f07f0();  // 5f07f0                                 // 0x005f15fc: jal 0x5f07f0
    /* nop */                                                   // 0x005f1600: nop 
    a0 = s1;                                                    // 0x005f1604: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1608: jal 0x5f0850
    a1 = 0;                                                     // 0x005f160c: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f1610: b 0x5f1884
    v0 = 1;                                                     // 0x005f1614: addiu $v0, $zero, 1
label_0x5f1618:
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1618: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x5c);                              // 0x005f161c: lh $v1, 0x5c($a0)
    if (v1 > 0) goto label_0x5f16cc;                            // 0x005f1620: bgtz $v1, 0x5f16cc
    a2 = a0 + 0x5c;                                             // 0x005f1624: addiu $a2, $a0, 0x5c
    v1 = 0x4316 << 16;                                          // 0x005f1628: lui $v1, 0x4316
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f162c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f1630: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f1634: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5f16cc;                         // 0x005f1638: bc1f 0x5f16cc
    /* nop */                                                   // 0x005f163c: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f1640: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x005f1644: addiu $a0, $zero, 0xb4
    v0 = 0x80;                                                  // 0x005f1648: addiu $v0, $zero, 0x80
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f164c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f1650: nop 
    /* nop */                                                   // 0x005f1654: nop 
    v1 = lo;                                                    // 0x005f1658: mflo $v1
    *(uint16_t*)(a2) = v1;                                      // 0x005f165c: sh $v1, 0($a2)
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005f1660: lbu $v1, 0x54b($s0)
    if (v1 != v0) goto label_0x5f1680;                          // 0x005f1664: bne $v1, $v0, 0x5f1680
    a0 = 1;                                                     // 0x005f1668: addiu $a0, $zero, 1
    a0 = s1;                                                    // 0x005f166c: move $a0, $s1
    func_005f1010();  // 5f1010                                 // 0x005f1670: jal 0x5f1010
    a2 = 3;                                                     // 0x005f1674: addiu $a2, $zero, 3
    goto label_0x5f16b0;                                        // 0x005f1678: b 0x5f16b0
    a0 = s1;                                                    // 0x005f167c: move $a0, $s1
label_0x5f1680:
    func_001ae5c0();  // 1ae5c0                                 // 0x005f1680: jal 0x1ae5c0
    /* nop */                                                   // 0x005f1684: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005f1688: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005f168c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005f1690: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x005f1694: move $a0, $s1
    v0 = v0 & 3;                                                // 0x005f1698: andi $v0, $v0, 3
    v0 = v0 + sp;                                               // 0x005f169c: addu $v0, $v0, $sp
    a2 = *(uint8_t*)((v0) + 0x4c);                              // 0x005f16a0: lbu $a2, 0x4c($v0)
    func_005f1010();  // 5f1010                                 // 0x005f16a4: jal 0x5f1010
    a1 = 2;                                                     // 0x005f16a8: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005f16ac: move $a0, $s1
label_0x5f16b0:
    func_005f07f0();  // 5f07f0                                 // 0x005f16b0: jal 0x5f07f0
    /* nop */                                                   // 0x005f16b4: nop 
    a0 = s1;                                                    // 0x005f16b8: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f16bc: jal 0x5f0850
    a1 = 0;                                                     // 0x005f16c0: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f16c4: b 0x5f1884
    v0 = 1;                                                     // 0x005f16c8: addiu $v0, $zero, 1
label_0x5f16cc:
    v1 = *(int16_t*)((a0) + 0x5e);                              // 0x005f16cc: lh $v1, 0x5e($a0)
    if (v1 > 0) goto label_0x5f1784;                            // 0x005f16d0: bgtz $v1, 0x5f1784
    a3 = a0 + 0x5e;                                             // 0x005f16d4: addiu $a3, $a0, 0x5e
    a0 = *(int16_t*)((s1) + 0x542);                             // 0x005f16d8: lh $a0, 0x542($s1)
    v1 = 3;                                                     // 0x005f16dc: addiu $v1, $zero, 3
    a1 = *(int16_t*)((s1) + 0x540);                             // 0x005f16e0: lh $a1, 0x540($s1)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f16e4: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f16e8: nop 
    /* nop */                                                   // 0x005f16ec: nop 
    v1 = lo;                                                    // 0x005f16f0: mflo $v1
    at = (v1 < a1) ? 1 : 0;                                     // 0x005f16f4: slt $at, $v1, $a1
    if (at == 0) goto label_0x5f1728;                           // 0x005f16f8: beqz $at, 0x5f1728
    v1 = 0x4348 << 16;                                          // 0x005f16fc: lui $v1, 0x4348
    a0 = *(int16_t*)((s0) + 0x542);                             // 0x005f1700: lh $a0, 0x542($s0)
    a1 = *(int16_t*)((s0) + 0x540);                             // 0x005f1704: lh $a1, 0x540($s0)
    if (a0 >= 0) goto label_0x5f1718;                           // 0x005f1708: bgez $a0, 0x5f1718
    v1 = a0 >> 2;                                               // 0x005f170c: sra $v1, $a0, 2
    v1 = a0 + 3;                                                // 0x005f1710: addiu $v1, $a0, 3
    v1 = v1 >> 2;                                               // 0x005f1714: sra $v1, $v1, 2
label_0x5f1718:
    at = (v1 < a1) ? 1 : 0;                                     // 0x005f1718: slt $at, $v1, $a1
    if (at != 0) goto label_0x5f1784;                           // 0x005f171c: bnez $at, 0x5f1784
    /* nop */                                                   // 0x005f1720: nop 
    v1 = 0x4348 << 16;                                          // 0x005f1724: lui $v1, 0x4348
label_0x5f1728:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f1728: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f172c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f1730: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5f1784;                         // 0x005f1734: bc1f 0x5f1784
    /* nop */                                                   // 0x005f1738: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f173c: lbu $v0, -0x5f20($gp)
    v1 = 0x12c;                                                 // 0x005f1740: addiu $v1, $zero, 0x12c
    a1 = 2;                                                     // 0x005f1744: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005f1748: move $a0, $s1
    a2 = a1;                                                    // 0x005f174c: move $a2, $a1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f1750: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f1754: nop 
    /* nop */                                                   // 0x005f1758: nop 
    v0 = lo;                                                    // 0x005f175c: mflo $v0
    func_005f1010();  // 5f1010                                 // 0x005f1760: jal 0x5f1010
    *(uint16_t*)(a3) = v0;                                      // 0x005f1764: sh $v0, 0($a3)
    func_005f07f0();  // 5f07f0                                 // 0x005f1768: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f176c: move $a0, $s1
    a0 = s1;                                                    // 0x005f1770: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1774: jal 0x5f0850
    a1 = 0;                                                     // 0x005f1778: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f177c: b 0x5f1884
    v0 = 1;                                                     // 0x005f1780: addiu $v0, $zero, 1
label_0x5f1784:
    at = 0x31 << 16;                                            // 0x005f1784: lui $at, 0x31
    v1 = 0x23;                                                  // 0x005f1788: addiu $v1, $zero, 0x23
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005f178c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5f17a8;                          // 0x005f1790: bne $a0, $v1, 0x5f17a8
    at = 0x31 << 16;                                            // 0x005f1794: lui $at, 0x31
    v1 = 0x18;                                                  // 0x005f1798: addiu $v1, $zero, 0x18
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005f179c: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x5f1880;                          // 0x005f17a0: beq $a0, $v1, 0x5f1880
    /* nop */                                                   // 0x005f17a4: nop 
label_0x5f17a8:
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005f17a8: lh $v1, 0xbf4($s1)
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x005f17ac: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x5f1880;                           // 0x005f17b0: beqz $at, 0x5f1880
    at = (v1 < -0xfff) ? 1 : 0;                                 // 0x005f17b4: slti $at, $v1, -0xfff
    if (at != 0) goto label_0x5f1880;                           // 0x005f17b8: bnez $at, 0x5f1880
    v1 = 1;                                                     // 0x005f17bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5f1828;                          // 0x005f17c0: bne $v0, $v1, 0x5f1828
    /* nop */                                                   // 0x005f17c4: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005f17c8: lbu $v0, 9($s1)
    a2 = 4;                                                     // 0x005f17cc: addiu $a2, $zero, 4
    if (v0 != a2) goto label_0x5f1828;                          // 0x005f17d0: bne $v0, $a2, 0x5f1828
    /* nop */                                                   // 0x005f17d4: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f17d8: lbu $v0, -0x5f20($gp)
    v1 = 0xf0;                                                  // 0x005f17dc: addiu $v1, $zero, 0xf0
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005f17e0: lh $a0, 0xe($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f17e4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f17e8: nop 
    /* nop */                                                   // 0x005f17ec: nop 
    v0 = lo;                                                    // 0x005f17f0: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x005f17f4: slt $at, $v0, $a0
    if (at != 0) goto label_0x5f1884;                           // 0x005f17f8: bnez $at, 0x5f1884
    v0 = 0;                                                     // 0x005f17fc: move $v0, $zero
    a0 = s1;                                                    // 0x005f1800: move $a0, $s1
    func_005f1010();  // 5f1010                                 // 0x005f1804: jal 0x5f1010
    a1 = 2;                                                     // 0x005f1808: addiu $a1, $zero, 2
    func_005f07f0();  // 5f07f0                                 // 0x005f180c: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f1810: move $a0, $s1
    a0 = s1;                                                    // 0x005f1814: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1818: jal 0x5f0850
    a1 = 0;                                                     // 0x005f181c: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f1820: b 0x5f1884
    v0 = 1;                                                     // 0x005f1824: addiu $v0, $zero, 1
label_0x5f1828:
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x005f1828: lbu $v1, 0xbfc($s1)
    v0 = 3;                                                     // 0x005f182c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5f1880;                          // 0x005f1830: bne $v1, $v0, 0x5f1880
    /* nop */                                                   // 0x005f1834: nop 
    v0 = *(uint8_t*)((s1) + 0xbfd);                             // 0x005f1838: lbu $v0, 0xbfd($s1)
    if (v0 != 0) goto label_0x5f1880;                           // 0x005f183c: bnez $v0, 0x5f1880
    v0 = 0x4316 << 16;                                          // 0x005f1840: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1844: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f1848: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f184c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f1880;                          // 0x005f1850: bc1t 0x5f1880
    a0 = s1;                                                    // 0x005f1854: move $a0, $s1
    a1 = 2;                                                     // 0x005f1858: addiu $a1, $zero, 2
    func_005f1010();  // 5f1010                                 // 0x005f185c: jal 0x5f1010
    a2 = 4;                                                     // 0x005f1860: addiu $a2, $zero, 4
    func_005f07f0();  // 5f07f0                                 // 0x005f1864: jal 0x5f07f0
    a0 = s1;                                                    // 0x005f1868: move $a0, $s1
    a0 = s1;                                                    // 0x005f186c: move $a0, $s1
    func_005f0850();  // 5f0850                                 // 0x005f1870: jal 0x5f0850
    a1 = 0;                                                     // 0x005f1874: move $a1, $zero
    goto label_0x5f1884;                                        // 0x005f1878: b 0x5f1884
    v0 = 1;                                                     // 0x005f187c: addiu $v0, $zero, 1
label_0x5f1880:
    v0 = 0;                                                     // 0x005f1880: move $v0, $zero
label_0x5f1884:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f1884: ld $ra, 0x30($sp)
label_0x5f1888:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f1888: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f188c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f1890: lq $s0, 0x10($sp)
    return;                                                     // 0x005f1894: jr $ra
    sp = sp + 0x50;                                             // 0x005f1898: addiu $sp, $sp, 0x50
}