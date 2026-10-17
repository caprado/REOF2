void func_005a1600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a1600: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a1604: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1608: sq $s1, 0x10($sp)
    s1 = (int64_t)a0 << 0x30;                                   // 0x005a160c: dsll32 $s1, $a0, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x005a1610: sq $s0, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1614: lw $a0, -0x5ddc($gp)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1618: dsra32 $s1, $s1, 0x10
    s0 = *(int8_t*)((a0) + 0x32);                               // 0x005a161c: lb $s0, 0x32($a0)
label_0x5a1620:
    if (s1 != 0) goto label_0x5a1650;                           // 0x005a1620: bnez $s1, 0x5a1650
    v1 = 1;                                                     // 0x005a1624: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((a0) + 0x28);                              // 0x005a1628: lbu $v0, 0x28($a0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a162c: slti $at, $v0, 2
    if (at == 0) goto label_0x5a1644;                           // 0x005a1630: beqz $at, 0x5a1644
    v1 = a0 + 0x28;                                             // 0x005a1634: addiu $v1, $a0, 0x28
    v0 = 0x14;                                                  // 0x005a1638: addiu $v0, $zero, 0x14
    goto label_0x5a1680;                                        // 0x005a163c: b 0x5a1680
    *(uint8_t*)(v1) = v0;                                       // 0x005a1640: sb $v0, 0($v1)
label_0x5a1644:
    v0 = v0 + -1;                                               // 0x005a1644: addiu $v0, $v0, -1
    goto label_0x5a1680;                                        // 0x005a1648: b 0x5a1680
    *(uint8_t*)(v1) = v0;                                       // 0x005a164c: sb $v0, 0($v1)
label_0x5a1650:
    if (s1 != v1) goto label_0x5a1684;                          // 0x005a1650: bne $s1, $v1, 0x5a1684
    v0 = 2;                                                     // 0x005a1654: addiu $v0, $zero, 2
    v0 = *(uint8_t*)((a0) + 0x28);                              // 0x005a1658: lbu $v0, 0x28($a0)
    v0 = v0 + 1;                                                // 0x005a165c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x28) = v0;                              // 0x005a1660: sb $v0, 0x28($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1664: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x28;                                             // 0x005a1668: addiu $a0, $v0, 0x28
    v0 = *(uint8_t*)((v0) + 0x28);                              // 0x005a166c: lbu $v0, 0x28($v0)
    at = (v0 < 0x15) ? 1 : 0;                                   // 0x005a1670: slti $at, $v0, 0x15
    if (at != 0) goto label_0x5a1680;                           // 0x005a1674: bnez $at, 0x5a1680
    /* nop */                                                   // 0x005a1678: nop 
    *(uint8_t*)(a0) = v1;                                       // 0x005a167c: sb $v1, 0($a0)
label_0x5a1680:
    v0 = 2;                                                     // 0x005a1680: addiu $v0, $zero, 2
label_0x5a1684:
    if (s1 != v0) goto label_0x5a16b4;                          // 0x005a1684: bne $s1, $v0, 0x5a16b4
    v1 = 3;                                                     // 0x005a1688: addiu $v1, $zero, 3
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a168c: lw $v0, -0x5ddc($gp)
    v1 = v0 + 0x29;                                             // 0x005a1690: addiu $v1, $v0, 0x29
    v0 = *(uint8_t*)((v0) + 0x29);                              // 0x005a1694: lbu $v0, 0x29($v0)
    if (v0 > 0) goto label_0x5a16a8;                            // 0x005a1698: bgtz $v0, 0x5a16a8
    /* nop */                                                   // 0x005a169c: nop 
    goto label_0x5a16f0;                                        // 0x005a16a0: b 0x5a16f0
    *(uint8_t*)(v1) = 0;                                        // 0x005a16a4: sb $zero, 0($v1)
label_0x5a16a8:
    v0 = v0 + -1;                                               // 0x005a16a8: addiu $v0, $v0, -1
    goto label_0x5a16d8;                                        // 0x005a16ac: b 0x5a16d8
    *(uint8_t*)(v1) = v0;                                       // 0x005a16b0: sb $v0, 0($v1)
label_0x5a16b4:
    if (s1 != v1) goto label_0x5a16d8;                          // 0x005a16b4: bne $s1, $v1, 0x5a16d8
    /* nop */                                                   // 0x005a16b8: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a16bc: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x29;                                             // 0x005a16c0: addiu $a0, $v0, 0x29
    v0 = *(uint8_t*)((v0) + 0x29);                              // 0x005a16c4: lbu $v0, 0x29($v0)
    if (v0 == v1) goto label_0x5a16f0;                          // 0x005a16c8: beq $v0, $v1, 0x5a16f0
    /* nop */                                                   // 0x005a16cc: nop 
    v0 = v0 + 1;                                                // 0x005a16d0: addiu $v0, $v0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x005a16d4: sb $v0, 0($a0)
label_0x5a16d8:
    func_00552a10();  // 552a10                                 // 0x005a16d8: jal 0x552a10
    /* nop */                                                   // 0x005a16dc: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a16e0: lw $a0, -0x5ddc($gp)
    v0 = *(int8_t*)((a0) + 0x32);                               // 0x005a16e4: lb $v0, 0x32($a0)
    if (s0 == v0) goto label_0x5a1620;                          // 0x005a16e8: beq $s0, $v0, 0x5a1620
    /* nop */                                                   // 0x005a16ec: nop 
label_0x5a16f0:
    func_001b8010();  // 1b8010                                 // 0x005a16f0: jal 0x1b8010
    a0 = 0;                                                     // 0x005a16f4: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a16f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a16fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1700: lq $s0, 0($sp)
    return;                                                     // 0x005a1704: jr $ra
    sp = sp + 0x30;                                             // 0x005a1708: addiu $sp, $sp, 0x30
}