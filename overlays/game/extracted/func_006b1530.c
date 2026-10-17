void func_006b1530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006b1530: addiu $sp, $sp, -0xe0
    v1 = 0xc;                                                   // 0x006b1534: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b1538: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b153c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006b1540: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006b1544: sq $s0, 0($sp)
    a0 = sp + 0xc0;                                             // 0x006b1548: addiu $a0, $sp, 0xc0
    if (a0 == 0) goto label_0x6b1570;                           // 0x006b154c: beqz $a0, 0x6b1570
    s0 = a1;                                                    // 0x006b1550: move $s0, $a1
label_0x6b1554:
    *(uint8_t*)(a0) = 0;                                        // 0x006b1554: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006b1558: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006b155c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006b1560: nop 
    /* nop */                                                   // 0x006b1564: nop 
    if (v1 != 0) goto label_0x6b1554;                           // 0x006b1568: bnez $v1, 0x6b1554
    /* nop */                                                   // 0x006b156c: nop 
label_0x6b1570:
    v1 = 0x74 << 16;                                            // 0x006b1570: lui $v1, 0x74
    a3 = 0x74 << 16;                                            // 0x006b1574: lui $a3, 0x74
    v1 = 0x0073e180;  // v1 + -0x1e80                           // 0x006b1578: addiu $v1, $v1, -0x1e80
    a1 = sp + 0xb0;                                             // 0x006b157c: addiu $a1, $sp, 0xb0
    a2 = g_0073e180;  // Global at 0x0073e180                   // 0x006b1580: ld $a2, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b1584: lwc1 $f0, 8($v1)
    a3 = 0x0073e190;  // a3 + -0x1e70                           // 0x006b1588: addiu $a3, $a3, -0x1e70
    a0 = sp + 0xa0;                                             // 0x006b158c: addiu $a0, $sp, 0xa0
    *(uint64_t*)(a1) = a2;                                      // 0x006b1590: sd $a2, 0($a1)
    v1 = 2;                                                     // 0x006b1594: addiu $v1, $zero, 2
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b1598: swc1 $f0, 8($a1)
    a2 = g_0073e190;  // Global at 0x0073e190                   // 0x006b159c: ld $a2, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006b15a0: lwc1 $f0, 8($a3)
    *(uint64_t*)(a0) = a2;                                      // 0x006b15a4: sd $a2, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006b15a8: swc1 $f0, 8($a0)
    a2 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006b15ac: lbu $a2, 0xbbb($s1)
    if (a2 == v1) goto label_0x6b162c;                          // 0x006b15b0: beq $a2, $v1, 0x6b162c
    v1 = 1;                                                     // 0x006b15b4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6b15e4;                          // 0x006b15b8: beq $a2, $v1, 0x6b15e4
    a0 = s1 + 0xd18;                                            // 0x006b15bc: addiu $a0, $s1, 0xd18
    if (a2 == 0) goto label_0x6b15d0;                           // 0x006b15c0: beqz $a2, 0x6b15d0
    a0 = s1 + 0x38;                                             // 0x006b15c4: addiu $a0, $s1, 0x38
    goto label_0x6b1698;                                        // 0x006b15c8: b 0x6b1698
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b15cc: ld $ra, 0x20($sp)
label_0x6b15d0:
    func_00349ed0();  // 349ed0                                 // 0x006b15d0: jal 0x349ed0
    a1 = s0;                                                    // 0x006b15d4: move $a1, $s0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b15d8: dsll32 $v0, $v0, 0x10
    goto label_0x6b1694;                                        // 0x006b15dc: b 0x6b1694
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b15e0: dsra32 $v0, $v0, 0x10
label_0x6b15e4:
    func_0057c7a0();  // 57c7a0                                 // 0x006b15e4: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x006b15e8: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x006b15ec: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x006b15f0: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006b15f4: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x006b15f8: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x006b15fc: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x006b1600: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x006b1604: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006b1608: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x006b160c: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x006b1610: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x006b1614: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x006b1618: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x006b161c: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b1620: dsll32 $v0, $v0, 0x10
    goto label_0x6b1694;                                        // 0x006b1624: b 0x6b1694
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b1628: dsra32 $v0, $v0, 0x10
label_0x6b162c:
    a1 = s1 + 0xd18;                                            // 0x006b162c: addiu $a1, $s1, 0xd18
    func_0057c7a0();  // 57c7a0                                 // 0x006b1630: jal 0x57c7a0
    a2 = sp + 0x50;                                             // 0x006b1634: addiu $a2, $sp, 0x50
    a0 = s1 + 0xd18;                                            // 0x006b1638: addiu $a0, $s1, 0xd18
    a1 = sp + 0xb0;                                             // 0x006b163c: addiu $a1, $sp, 0xb0
    func_0057c7a0();  // 57c7a0                                 // 0x006b1640: jal 0x57c7a0
    a2 = sp + 0x40;                                             // 0x006b1644: addiu $a2, $sp, 0x40
    a0 = sp + 0x50;                                             // 0x006b1648: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x006b164c: addiu $a1, $sp, 0x40
    func_00192110();  // 192110                                 // 0x006b1650: jal 0x192110
    a2 = sp + 0x30;                                             // 0x006b1654: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x006b1658: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x006b165c: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006b1660: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x006b1664: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x006b1668: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x006b166c: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x006b1670: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006b1674: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x006b1678: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x006b167c: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x006b1680: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x006b1684: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x006b1688: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b168c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b1690: dsra32 $v0, $v0, 0x10
label_0x6b1694:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b1694: ld $ra, 0x20($sp)
label_0x6b1698:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b1698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b169c: lq $s0, 0($sp)
    return;                                                     // 0x006b16a0: jr $ra
    sp = sp + 0xe0;                                             // 0x006b16a4: addiu $sp, $sp, 0xe0
}