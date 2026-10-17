void func_006a1550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a1550: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a1554: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a1558: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006a155c: lbu $v1, 0xc43($a0)
    v1 = v1 << 1;                                               // 0x006a1560: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006a1564: addu $v1, $v1, $a0
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x006a1568: lh $v1, 0xc00($v1)
    at = (v1 < 0xfa) ? 1 : 0;                                   // 0x006a156c: slti $at, $v1, 0xfa
    if (at == 0) goto label_0x6a1588;                           // 0x006a1570: beqz $at, 0x6a1588
    s0 = a0;                                                    // 0x006a1574: move $s0, $a0
    func_006a28d0();  // 6a28d0                                 // 0x006a1578: jal 0x6a28d0
    a1 = 1;                                                     // 0x006a157c: addiu $a1, $zero, 1
    goto label_0x6a1684;                                        // 0x006a1580: b 0x6a1684
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1584: ld $ra, 0x10($sp)
label_0x6a1588:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1588: lbu $a1, 0xa($s0)
    v1 = 1;                                                     // 0x006a158c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a1618;                          // 0x006a1590: beq $a1, $v1, 0x6a1618
    /* nop */                                                   // 0x006a1594: nop 
    if (a1 == 0) goto label_0x6a15c0;                           // 0x006a1598: beqz $a1, 0x6a15c0
    a0 = 1;                                                     // 0x006a159c: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006a15a0: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a15b8;                          // 0x006a15a4: beq $a1, $v1, 0x6a15b8
    v1 = 0x40;                                                  // 0x006a15a8: addiu $v1, $zero, 0x40
    goto label_0x6a1680;                                        // 0x006a15ac: b 0x6a1680
    /* nop */                                                   // 0x006a15b0: nop 
    v1 = 0x40;                                                  // 0x006a15b4: addiu $v1, $zero, 0x40
label_0x6a15b8:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a15b8: sb $v1, 0xc54($s0)
    a0 = 1;                                                     // 0x006a15bc: addiu $a0, $zero, 1
label_0x6a15c0:
    v1 = 3;                                                     // 0x006a15c0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006a15c4: sb $a0, 0xa($s0)
    a2 = 0xa;                                                   // 0x006a15c8: addiu $a2, $zero, 0xa
    *(uint32_t*)((s0) + 0xd00) = v1;                            // 0x006a15cc: sw $v1, 0xd00($s0)
    at = 0x74 << 16;                                            // 0x006a15d0: lui $at, 0x74
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a15d4: lbu $v1, -0x5f20($gp)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x006a15d8: div $zero, $a2, $v1
    /* nop */                                                   // 0x006a15dc: nop 
    /* nop */                                                   // 0x006a15e0: nop 
    v1 = lo;                                                    // 0x006a15e4: mflo $v1
    *(uint16_t*)((s0) + 0xd04) = v1;                            // 0x006a15e8: sh $v1, 0xd04($s0)
    a0 = g_0073cb78;  // Global at 0x0073cb78                   // 0x006a15ec: lh $a0, -0x3488($at)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a15f0: lhu $v1, 0x1f2($s0)
    if (a0 == v1) goto label_0x6a1680;                          // 0x006a15f4: beq $a0, $v1, 0x6a1680
    /* nop */                                                   // 0x006a15f8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a15fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1600: move $a0, $s0
    a1 = 6;                                                     // 0x006a1604: addiu $a1, $zero, 6
    func_006a2850();  // 6a2850                                 // 0x006a1608: jal 0x6a2850
    a3 = 0;                                                     // 0x006a160c: move $a3, $zero
    goto label_0x6a1680;                                        // 0x006a1610: b 0x6a1680
    /* nop */                                                   // 0x006a1614: nop 
label_0x6a1618:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1618: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a161c: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x006a1620: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x006a1624: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1628: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a162c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1630: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a1634: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1638: lwc1 $f12, 0($v0)
    a0 = s0;                                                    // 0x006a163c: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a1640: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a1644: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a1680;                           // 0x006a1648: beqz $v0, 0x6a1680
    /* nop */                                                   // 0x006a164c: nop 
    v0 = 0x44c;                                                 // 0x006a1650: addiu $v0, $zero, 0x44c
    a1 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a1654: lw $a1, -0x5ee8($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a1658: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x006a165c: move $a0, $s0
    a2 = 0x2aa8;                                                // 0x006a1660: addiu $a2, $zero, 0x2aa8
    a3 = 0;                                                     // 0x006a1664: move $a3, $zero
    func_00611690();  // 611690                                 // 0x006a1668: jal 0x611690
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a166c: cvt.s.w $f12, $f0
    if (v0 == 0) goto label_0x6a1680;                           // 0x006a1670: beqz $v0, 0x6a1680
    /* nop */                                                   // 0x006a1674: nop 
    func_006a2fd0();  // 6a2fd0                                 // 0x006a1678: jal 0x6a2fd0
    a0 = s0;                                                    // 0x006a167c: move $a0, $s0
label_0x6a1680:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1680: ld $ra, 0x10($sp)
label_0x6a1684:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1684: lq $s0, 0($sp)
    return;                                                     // 0x006a1688: jr $ra
    sp = sp + 0x20;                                             // 0x006a168c: addiu $sp, $sp, 0x20
}