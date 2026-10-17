void func_006c1578() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = *(int32_t*)((a0) + 4);                                 // 0x006c1578: lw $t4, 4($a0)
    t1 = 0;                                                     // 0x006c157c: move $t1, $zero
    t2 = *(int32_t*)((a1) + 4);                                 // 0x006c1580: lw $t2, 4($a1)
    v0 = 0x109;                                                 // 0x006c1584: addiu $v0, $zero, 0x109
    t3 = *(int32_t*)((a1) + 8);                                 // 0x006c1588: lw $t3, 8($a1)
    v1 = (t2 < t4) ? 1 : 0;                                     // 0x006c158c: slt $v1, $t2, $t4
    if (v1 != 0) goto label_0x6c16b0;                           // 0x006c1590: bnez $v1, 0x6c16b0
    t5 = *(int32_t*)((a0) + 8);                                 // 0x006c1594: lw $t5, 8($a0)
    if (t4 <= 0) goto label_0x6c1654;                           // 0x006c1598: blez $t4, 0x6c1654
    a2 = 0;                                                     // 0x006c159c: move $a2, $zero
    v1 = a2 << 3;                                               // 0x006c15a0: sll $v1, $a2, 3
    /* nop */                                                   // 0x006c15a4: nop 
label_0x6c15a8:
    a0 = v1 + t5;                                               // 0x006c15a8: addu $a0, $v1, $t5
    v1 = v1 + t3;                                               // 0x006c15ac: addu $v1, $v1, $t3
    v0 = *(int64_t*)(a0);                                       // 0x006c15b0: ld $v0, 0($a0)
    a0 = *(int64_t*)(v1);                                       // 0x006c15b4: ld $a0, 0($v1)
    v0 = a0 - v0;  // 64-bit                                    // 0x006c15b8: dsubu $v0, $a0, $v0
    a0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006c15bc: sltu $a0, $a0, $v0
    t1 = (int64_t)a0 << 0x20;                                   // 0x006c15c0: dsll32 $t1, $a0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c15c4: dsra32 $t1, $t1, 0
    if (t1 == 0) goto label_0x6c1640;                           // 0x006c15c8: beqz $t1, 0x6c1640
    *(uint64_t*)(v1) = v0;                                      // 0x006c15cc: sd $v0, 0($v1)
    t0 = a2 + 1;                                                // 0x006c15d0: addiu $t0, $a2, 1
    v0 = (t0 < t2) ? 1 : 0;                                     // 0x006c15d4: slt $v0, $t0, $t2
    if (v0 == 0) goto label_0x6c1644;                           // 0x006c15d8: beqz $v0, 0x6c1644
    a3 = t0;                                                    // 0x006c15dc: move $a3, $t0
    v0 = t0 << 3;                                               // 0x006c15e0: sll $v0, $t0, 3
    a2 = v0 + t3;                                               // 0x006c15e4: addu $a2, $v0, $t3
    a0 = *(int64_t*)(a2);                                       // 0x006c15e8: ld $a0, 0($a2)
    v0 = a0 + -1;                                               // 0x006c15ec: daddiu $v0, $a0, -1
    v1 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006c15f0: sltu $v1, $a0, $v0
    t1 = (int64_t)v1 << 0x20;                                   // 0x006c15f4: dsll32 $t1, $v1, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c15f8: dsra32 $t1, $t1, 0
    if (t1 == 0) goto label_0x6c1644;                           // 0x006c15fc: beqz $t1, 0x6c1644
    *(uint64_t*)(a2) = v0;                                      // 0x006c1600: sd $v0, 0($a2)
    /* nop */                                                   // 0x006c1604: nop 
label_0x6c1608:
    a3 = a3 + 1;                                                // 0x006c1608: addiu $a3, $a3, 1
    v0 = (a3 < t2) ? 1 : 0;                                     // 0x006c160c: slt $v0, $a3, $t2
    if (v0 == 0) goto label_0x6c1644;                           // 0x006c1610: beqz $v0, 0x6c1644
    a2 = a2 + 8;                                                // 0x006c1614: addiu $a2, $a2, 8
    a0 = *(int64_t*)(a2);                                       // 0x006c1618: ld $a0, 0($a2)
    v0 = a0 + -1;                                               // 0x006c161c: daddiu $v0, $a0, -1
    v1 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006c1620: sltu $v1, $a0, $v0
    t1 = (int64_t)v1 << 0x20;                                   // 0x006c1624: dsll32 $t1, $v1, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c1628: dsra32 $t1, $t1, 0
    if (t1 != 0) goto label_0x6c1608;                           // 0x006c162c: bnez $t1, 0x6c1608
    *(uint64_t*)(a2) = v0;                                      // 0x006c1630: sd $v0, 0($a2)
    goto label_0x6c1648;                                        // 0x006c1634: b 0x6c1648
    a2 = t0;                                                    // 0x006c1638: move $a2, $t0
    /* nop */                                                   // 0x006c163c: nop 
label_0x6c1640:
    t0 = a2 + 1;                                                // 0x006c1640: addiu $t0, $a2, 1
label_0x6c1644:
    a2 = t0;                                                    // 0x006c1644: move $a2, $t0
label_0x6c1648:
    v0 = (a2 < t4) ? 1 : 0;                                     // 0x006c1648: slt $v0, $a2, $t4
    if (v0 != 0) goto label_0x6c15a8;                           // 0x006c164c: bnez $v0, 0x6c15a8
    v1 = a2 << 3;                                               // 0x006c1650: sll $v1, $a2, 3
label_0x6c1654:
    if (t1 != 0) goto label_0x6c16b0;                           // 0x006c1654: bnez $t1, 0x6c16b0
    v0 = 0x109;                                                 // 0x006c1658: addiu $v0, $zero, 0x109
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006c165c: lw $a2, 4($a1)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x006c1660: lw $a3, 8($a1)
    v0 = a2 << 3;                                               // 0x006c1664: sll $v0, $a2, 3
    v0 = a3 + v0;                                               // 0x006c1668: addu $v0, $a3, $v0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c166c: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x6c16b0;                           // 0x006c1670: bnez $v1, 0x6c16b0
    v0 = 0;                                                     // 0x006c1674: move $v0, $zero
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006c1678: slti $v0, $a2, 2
    if (v0 != 0) { v0 = 0; goto label_0x6c16b0; }               // 0x006c167c: bnezl $v0, 0x6c16b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1680: move $v0, $zero
    v0 = a2 + -1;                                               // 0x006c1684: addiu $v0, $a2, -1
label_0x6c1688:
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006c1688: sw $v0, 4($a1)
    v1 = v0 << 3;                                               // 0x006c168c: sll $v1, $v0, 3
    v1 = a3 + v1;                                               // 0x006c1690: addu $v1, $a3, $v1
    a2 = v0;                                                    // 0x006c1694: move $a2, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c1698: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c16ac;                           // 0x006c169c: bnez $a0, 0x6c16ac
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006c16a0: slti $v0, $a2, 2
    if (v0 == 0) { v0 = a2 + -1; goto label_0x6c1688; }         // 0x006c16a4: beqzl $v0, 0x6c1688
    /* (delay slot executed only when the branch above is taken) */  // 0x006c16a8: addiu $v0, $a2, -1
label_0x6c16ac:
    v0 = 0;                                                     // 0x006c16ac: move $v0, $zero
label_0x6c16b0:
    return;                                                     // 0x006c16b0: jr $ra
}