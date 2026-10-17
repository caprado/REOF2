void func_006d1440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1440: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006d1444: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d144c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006d1450: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x6d14c0;                          // 0x006d1454: beq $a2, $a1, 0x6d14c0
    s0 = a0;                                                    // 0x006d1458: move $s0, $a0
    if (a2 == 0) goto label_0x6d149c;                           // 0x006d145c: beqz $a2, 0x6d149c
    v1 = 0xff;                                                  // 0x006d1460: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6d1474;                          // 0x006d1464: beq $a2, $v1, 0x6d1474
    /* nop */                                                   // 0x006d1468: nop 
    goto label_0x6d14ec;                                        // 0x006d146c: b 0x6d14ec
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006d1470: lbu $a0, 0xb($s0)
label_0x6d1474:
    v0 = 0x4120 << 16;                                          // 0x006d1474: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006d1478: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d147c: mtc1 $zero, $f12
    a1 = 0x14;                                                  // 0x006d1480: addiu $a1, $zero, 0x14
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1484: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d1488: jal 0x6d4870
    a2 = 0;                                                     // 0x006d148c: move $a2, $zero
    v1 = 0x3c;                                                  // 0x006d1490: addiu $v1, $zero, 0x3c
    goto label_0x6d14e8;                                        // 0x006d1494: b 0x6d14e8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d1498: sb $v1, 0xc54($s0)
label_0x6d149c:
    v0 = 0x4120 << 16;                                          // 0x006d149c: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006d14a0: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d14a4: mtc1 $zero, $f12
    a1 = 0x14;                                                  // 0x006d14a8: addiu $a1, $zero, 0x14
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d14ac: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d14b0: jal 0x6d4870
    a2 = 0;                                                     // 0x006d14b4: move $a2, $zero
    goto label_0x6d14e8;                                        // 0x006d14b8: b 0x6d14e8
    /* nop */                                                   // 0x006d14bc: nop 
label_0x6d14c0:
    v0 = 0x3f80 << 16;                                          // 0x006d14c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d14c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d14c8: jal 0x55eb00
    /* nop */                                                   // 0x006d14cc: nop 
    if (v0 == 0) goto label_0x6d14e8;                           // 0x006d14d0: beqz $v0, 0x6d14e8
    a0 = s0;                                                    // 0x006d14d4: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d14d8: jal 0x6d4980
    /* nop */                                                   // 0x006d14dc: nop 
    goto label_0x6d160c;                                        // 0x006d14e0: b 0x6d160c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d14e4: ld $ra, 0x10($sp)
label_0x6d14e8:
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006d14e8: lbu $a0, 0xb($s0)
label_0x6d14ec:
    v1 = 1;                                                     // 0x006d14ec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6d15ac;                          // 0x006d14f0: beq $a0, $v1, 0x6d15ac
    /* nop */                                                   // 0x006d14f4: nop 
    if (a0 == 0) goto label_0x6d1508;                           // 0x006d14f8: beqz $a0, 0x6d1508
    /* nop */                                                   // 0x006d14fc: nop 
    goto label_0x6d1608;                                        // 0x006d1500: b 0x6d1608
    /* nop */                                                   // 0x006d1504: nop 
label_0x6d1508:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006d1508: lbu $a0, 9($s0)
    v1 = 0x0024a2b0;  // gp-0x6e40                              // 0x006d150c: addiu $v1, $gp, -0x6e40
    v1 = v1 + a0;                                               // 0x006d1510: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d1514: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x6d152c;                            // 0x006d1518: bltz $v1, 0x6d152c
    a0 = (unsigned)v1 >> 1;                                     // 0x006d151c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d1520: mtc1 $v1, $f0
    goto label_0x6d1544;                                        // 0x006d1524: b 0x6d1544
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1528: cvt.s.w $f1, $f0
label_0x6d152c:
    v1 = v1 & 1;                                                // 0x006d152c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d1530: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d1534: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d1538: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d153c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006d1540: add.s $f1, $f1, $f1
label_0x6d1544:
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d1544: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006d1548: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6d1608;                          // 0x006d154c: bc1t 0x6d1608
    /* nop */                                                   // 0x006d1550: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1554: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d1558: move $a0, $s0
    a2 = 0x1554;                                                // 0x006d155c: addiu $a2, $zero, 0x1554
    func_00613cf0();  // 613cf0                                 // 0x006d1560: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d1564: addiu $a1, $v0, 0x38
    if (v0 != 0) goto label_0x6d15a4;                           // 0x006d1568: bnez $v0, 0x6d15a4
    v1 = 0x63;                                                  // 0x006d156c: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x006d1570: addiu $v1, $zero, 1
    v0 = 0x0024a2c0;  // gp-0x6e30                              // 0x006d1574: addiu $v0, $gp, -0x6e30
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d1578: sb $v1, 0xb($s0)
    a0 = s0;                                                    // 0x006d157c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d1580: lbu $v1, 9($s0)
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1584: lw $a1, -0x5e8c($gp)
    v1 = v1 << 1;                                               // 0x006d1588: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d158c: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006d1590: lh $a2, 0($v0)
    func_006d1360();  // 6d1360                                 // 0x006d1594: jal 0x6d1360
    a1 = a1 + 0x38;                                             // 0x006d1598: addiu $a1, $a1, 0x38
    goto label_0x6d1608;                                        // 0x006d159c: b 0x6d1608
    /* nop */                                                   // 0x006d15a0: nop 
label_0x6d15a4:
    goto label_0x6d1608;                                        // 0x006d15a4: b 0x6d1608
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d15a8: sb $v1, 0xb($s0)
label_0x6d15ac:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d15ac: lbu $v1, 9($s0)
    v0 = 0x0024a2b8;  // gp-0x6e38                              // 0x006d15b0: addiu $v0, $gp, -0x6e38
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d15b4: lw $a1, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d15b8: move $a0, $s0
    v1 = v1 << 1;                                               // 0x006d15bc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d15c0: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006d15c4: lh $a2, 0($v0)
    func_00613cf0();  // 613cf0                                 // 0x006d15c8: jal 0x613cf0
    a1 = a1 + 0x38;                                             // 0x006d15cc: addiu $a1, $a1, 0x38
    if (v0 == 0) goto label_0x6d15e8;                           // 0x006d15d0: beqz $v0, 0x6d15e8
    a0 = s0;                                                    // 0x006d15d4: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006d15d8: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x006d15dc: addiu $v1, $v1, 1
    goto label_0x6d1608;                                        // 0x006d15e0: b 0x6d1608
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d15e4: sb $v1, 0xb($s0)
label_0x6d15e8:
    func_006d1240();  // 6d1240                                 // 0x006d15e8: jal 0x6d1240
    /* nop */                                                   // 0x006d15ec: nop 
    if (v0 == 0) goto label_0x6d1608;                           // 0x006d15f0: beqz $v0, 0x6d1608
    /* nop */                                                   // 0x006d15f4: nop 
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d15f8: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006d15fc: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x006d1600: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d1604: sh $v1, 0x92($s0)
label_0x6d1608:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1608: ld $ra, 0x10($sp)
label_0x6d160c:
    s0 = *(vec128_t*)(sp);                                      // 0x006d160c: lq $s0, 0($sp)
    return;                                                     // 0x006d1610: jr $ra
    sp = sp + 0x20;                                             // 0x006d1614: addiu $sp, $sp, 0x20
}