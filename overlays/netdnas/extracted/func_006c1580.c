void func_006c1580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c1580: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1584: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1588: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c158c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006c1590: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1594: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c1598: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x6c15f0;                           // 0x006c159c: beqz $v1, 0x6c15f0
    s2 = 0;                                                     // 0x006c15a0: move $s2, $zero
    s1 = 0;                                                     // 0x006c15a4: move $s1, $zero
label_0x6c15a8:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c15a8: lw $v0, 8($s0)
    v0 = s1 + v0;                                               // 0x006c15ac: addu $v0, $s1, $v0
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006c15b0: lw $a0, 8($v0)
    if (a0 == 0) goto label_0x6c15e4;                           // 0x006c15b4: beqz $a0, 0x6c15e4
    s2 = s2 + 1;                                                // 0x006c15b8: addiu $s2, $s2, 1
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x006c15bc: lbu $v0, 0x16($v0)
    v0 = v0 & 1;                                                // 0x006c15c0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c15e4;                           // 0x006c15c4: beqz $v0, 0x6c15e4
    /* nop */                                                   // 0x006c15c8: nop 
    func_006e0178();  // 6e0178                                 // 0x006c15cc: jal 0x6e0178
    /* nop */                                                   // 0x006c15d0: nop 
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c15d4: lw $v0, 8($s0)
    v0 = s1 + v0;                                               // 0x006c15d8: addu $v0, $s1, $v0
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006c15dc: sw $zero, 8($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c15e0: lw $v1, 4($s0)
label_0x6c15e4:
    v0 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c15e4: sltu $v0, $s2, $v1
    if (v0 != 0) goto label_0x6c15a8;                           // 0x006c15e8: bnez $v0, 0x6c15a8
    s1 = s1 + 0x28;                                             // 0x006c15ec: addiu $s1, $s1, 0x28
label_0x6c15f0:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c15f0: lw $v1, 0xc($s0)
    v0 = v1 & 2;                                                // 0x006c15f4: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6c1620;                           // 0x006c15f8: beqz $v0, 0x6c1620
    v0 = v1 & 1;                                                // 0x006c15fc: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c1600: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6c1620;                           // 0x006c1604: beqz $a0, 0x6c1620
    /* nop */                                                   // 0x006c1608: nop 
    func_006e0178();  // 6e0178                                 // 0x006c160c: jal 0x6e0178
    /* nop */                                                   // 0x006c1610: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006c1614: sw $zero, 8($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c1618: lw $v1, 0xc($s0)
    v0 = v1 & 1;                                                // 0x006c161c: andi $v0, $v1, 1
label_0x6c1620:
    if (v0 == 0) goto label_0x6c1644;                           // 0x006c1620: beqz $v0, 0x6c1644
    *(uint32_t*)(s0) = 0;                                       // 0x006c1624: sw $zero, 0($s0)
    a0 = s0;                                                    // 0x006c1628: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c162c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1630: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1634: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1638: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c163c: j 0x6e0178
    sp = sp + 0x40;                                             // 0x006c1640: addiu $sp, $sp, 0x40
label_0x6c1644:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c1644: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1648: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c164c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1650: ld $s0, 0($sp)
    return;                                                     // 0x006c1654: jr $ra
    sp = sp + 0x40;                                             // 0x006c1658: addiu $sp, $sp, 0x40
}