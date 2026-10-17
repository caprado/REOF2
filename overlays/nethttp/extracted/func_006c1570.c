void func_006c1570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a2 < (unsigned)2) ? 1 : 0;                  // 0x006c1570: sltiu $v0, $a2, 2
    if (v0 != 0) goto label_0x6c1670;                           // 0x006c1574: bnez $v0, 0x6c1670
    t2 = a0;                                                    // 0x006c1578: move $t2, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006c157c: lbu $v0, 0($a1)
    t1 = 1;                                                     // 0x006c1580: addiu $t1, $zero, 1
    a0 = 0x1f;                                                  // 0x006c1584: addiu $a0, $zero, 0x1f
    v1 = v0 & 0xe0;                                             // 0x006c1588: andi $v1, $v0, 0xe0
    a3 = v0 & 0x1f;                                             // 0x006c158c: andi $a3, $v0, 0x1f
    if (a3 != a0) goto label_0x6c15fc;                          // 0x006c1590: bne $a3, $a0, 0x6c15fc
    *(uint8_t*)((t2) + 0x14) = v1;                              // 0x006c1594: sb $v1, 0x14($t2)
    v0 = 1;                                                     // 0x006c1598: addiu $v0, $zero, 1
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c159c: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1670;                           // 0x006c15a0: beqz $v0, 0x6c1670
    t0 = 0;                                                     // 0x006c15a4: move $t0, $zero
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006c15a8: lbu $v0, 1($a1)
    t1 = 2;                                                     // 0x006c15ac: addiu $t1, $zero, 2
    v1 = v0 & 0x80;                                             // 0x006c15b0: andi $v1, $v0, 0x80
    if (v1 != 0) goto label_0x6c15fc;                           // 0x006c15b4: bnez $v1, 0x6c15fc
    a3 = v0 & 0x7f;                                             // 0x006c15b8: andi $a3, $v0, 0x7f
    /* nop */                                                   // 0x006c15bc: nop 
label_0x6c15c0:
    t0 = t0 + 7;                                                // 0x006c15c0: addiu $t0, $t0, 7
    v0 = ((unsigned)t0 < (unsigned)0x21) ? 1 : 0;               // 0x006c15c4: sltiu $v0, $t0, 0x21
    if (v0 == 0) goto label_0x6c1678;                           // 0x006c15c8: beqz $v0, 0x6c1678
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c15cc: dsll32 $v0, $t1, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c15d0: dsrl32 $v0, $v0, 0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c15d4: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1670;                           // 0x006c15d8: beqz $v0, 0x6c1670
    a3 = a3 << 7;                                               // 0x006c15dc: sll $a3, $a3, 7
    v0 = a1 + t1;                                               // 0x006c15e0: addu $v0, $a1, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006c15e4: lbu $v1, 0($v0)
    t1 = t1 + 1;                                                // 0x006c15e8: addiu $t1, $t1, 1
    v0 = v1 & 0x7f;                                             // 0x006c15ec: andi $v0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006c15f0: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6c15c0;                           // 0x006c15f4: beqz $v1, 0x6c15c0
    a3 = a3 | v0;                                               // 0x006c15f8: or $a3, $a3, $v0
label_0x6c15fc:
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c15fc: dsll32 $v0, $t1, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c1600: dsrl32 $v0, $v0, 0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c1604: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1670;                           // 0x006c1608: beqz $v0, 0x6c1670
    *(uint32_t*)((t2) + 0x10) = a3;                             // 0x006c160c: sw $a3, 0x10($t2)
    v0 = a1 + t1;                                               // 0x006c1610: addu $v0, $a1, $t1
    a0 = *(uint8_t*)(v0);                                       // 0x006c1614: lbu $a0, 0($v0)
    v0 = a0 & 0x80;                                             // 0x006c1618: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6c16b8;                           // 0x006c161c: beqz $v0, 0x6c16b8
    t1 = t1 + 1;                                                // 0x006c1620: addiu $t1, $t1, 1
    a0 = a0 & 0x7f;                                             // 0x006c1624: andi $a0, $a0, 0x7f
    if (a0 != 0) goto label_0x6c164c;                           // 0x006c1628: bnez $a0, 0x6c164c
    v0 = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x006c162c: sltiu $v0, $a0, 9
    v0 = *(uint8_t*)((t2) + 0x14);                              // 0x006c1630: lbu $v0, 0x14($t2)
    v1 = *(uint8_t*)((t2) + 0x16);                              // 0x006c1634: lbu $v1, 0x16($t2)
    v0 = v0 | 2;                                                // 0x006c1638: ori $v0, $v0, 2
    v1 = v1 | 8;                                                // 0x006c163c: ori $v1, $v1, 8
    *(uint8_t*)((t2) + 0x14) = v0;                              // 0x006c1640: sb $v0, 0x14($t2)
    goto label_0x6c16b8;                                        // 0x006c1644: b 0x6c16b8
    *(uint8_t*)((t2) + 0x16) = v1;                              // 0x006c1648: sb $v1, 0x16($t2)
label_0x6c164c:
    if (v0 != 0) goto label_0x6c165c;                           // 0x006c164c: bnez $v0, 0x6c165c
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c1650: dsll32 $v0, $t1, 0
    return;                                                     // 0x006c1654: jr $ra
    v0 = 3;                                                     // 0x006c1658: addiu $v0, $zero, 3
label_0x6c165c:
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c165c: dsrl32 $v0, $v0, 0
    v0 = v0 + a0;  // 64-bit                                    // 0x006c1660: daddu $v0, $v0, $a0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c1664: sltu $v0, $v0, $a2
    if (v0 != 0) goto label_0x6c1680;                           // 0x006c1668: bnez $v0, 0x6c1680
    v0 = a1 + t1;                                               // 0x006c166c: addu $v0, $a1, $t1
label_0x6c1670:
    return;                                                     // 0x006c1670: jr $ra
    v0 = 2;                                                     // 0x006c1674: addiu $v0, $zero, 2
label_0x6c1678:
    return;                                                     // 0x006c1678: jr $ra
    v0 = 1;                                                     // 0x006c167c: addiu $v0, $zero, 1
label_0x6c1680:
    t0 = (int64_t)a0 << 0x20;                                   // 0x006c1680: dsll32 $t0, $a0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006c1684: dsra32 $t0, $t0, 0
    a0 = *(uint8_t*)(v0);                                       // 0x006c1688: lbu $a0, 0($v0)
    t0 = t0 + -1;                                               // 0x006c168c: addiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6c16b8;                           // 0x006c1690: beqz $t0, 0x6c16b8
    t1 = t1 + 1;                                                // 0x006c1694: addiu $t1, $t1, 1
label_0x6c1698:
    v0 = a1 + t1;                                               // 0x006c1698: addu $v0, $a1, $t1
    a0 = a0 << 8;  // 64-bit                                    // 0x006c169c: dsll $a0, $a0, 8
    v1 = *(uint8_t*)(v0);                                       // 0x006c16a0: lbu $v1, 0($v0)
    t1 = t1 + 1;                                                // 0x006c16a4: addiu $t1, $t1, 1
    t0 = t0 + -1;                                               // 0x006c16a8: addiu $t0, $t0, -1
    a0 = a0 | v1;                                               // 0x006c16ac: or $a0, $a0, $v1
    if (t0 != 0) goto label_0x6c1698;                           // 0x006c16b0: bnez $t0, 0x6c1698
    /* nop */                                                   // 0x006c16b4: nop 
label_0x6c16b8:
    v1 = a1 + t1;                                               // 0x006c16b8: addu $v1, $a1, $t1
    *(uint8_t*)((t2) + 0x15) = t1;                              // 0x006c16bc: sb $t1, 0x15($t2)
    *(uint64_t*)(t2) = a0;                                      // 0x006c16c0: sd $a0, 0($t2)
    v0 = 0;                                                     // 0x006c16c4: move $v0, $zero
    return;                                                     // 0x006c16c8: jr $ra
    *(uint32_t*)((t2) + 8) = v1;                                // 0x006c16cc: sw $v1, 8($t2)
}