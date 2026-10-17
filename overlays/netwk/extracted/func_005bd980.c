void func_005bd980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005bd980: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005bd984: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bd988: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bd98c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005bd990: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bd994: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x005bd998: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd99c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005bd9a0: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd9a4: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x005bd9a8: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x005bd9ac: sq $s0, 0($sp)
    func_005bc4a0();  // 5bc4a0                                 // 0x005bd9b0: jal 0x5bc4a0
    s0 = a1;                                                    // 0x005bd9b4: move $s0, $a1
    a0 = 0x6a << 16;                                            // 0x005bd9b8: lui $a0, 0x6a
    a1 = 0;                                                     // 0x005bd9bc: move $a1, $zero
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd9c0: addiu $a0, $a0, 0x7600
    func_00107c70();  // 107c70                                 // 0x005bd9c4: jal 0x107c70
    a2 = 0xc0;                                                  // 0x005bd9c8: addiu $a2, $zero, 0xc0
    at = 0x6a << 16;                                            // 0x005bd9cc: lui $at, 0x6a
    g_006a7604 = s0;  // Global at 0x006a7604                   // 0x005bd9d0: sw $s0, 0x7604($at)
    at = 0x6a << 16;                                            // 0x005bd9d4: lui $at, 0x6a
    g_006a7600 = s0;  // Global at 0x006a7600                   // 0x005bd9d8: sw $s0, 0x7600($at)
    at = 0x6a << 16;                                            // 0x005bd9dc: lui $at, 0x6a
    func_0019ce60();  // 19ce60                                 // 0x005bd9e0: jal 0x19ce60
    g_006a7608 = 0;  // Global at 0x006a7608                    // 0x005bd9e4: sw $zero, 0x7608($at)
    s1 = v0;                                                    // 0x005bd9e8: move $s1, $v0
    if (s1 != 0) goto label_0x5bd9fc;                           // 0x005bd9ec: bnez $s1, 0x5bd9fc
    /* nop */                                                   // 0x005bd9f0: nop 
    goto label_0x5bdb74;                                        // 0x005bd9f4: b 0x5bdb74
    v0 = -1;                                                    // 0x005bd9f8: addiu $v0, $zero, -1
label_0x5bd9fc:
    v0 = s1 & 0xffff;                                           // 0x005bd9fc: andi $v0, $s1, 0xffff
    a1 = s5;                                                    // 0x005bda00: move $a1, $s5
    a2 = v0 + -1;                                               // 0x005bda04: addiu $a2, $v0, -1
    a0 = sp + 0x70;                                             // 0x005bda08: addiu $a0, $sp, 0x70
    v1 = a2 << 3;                                               // 0x005bda0c: sll $v1, $a2, 3
    v0 = 0x29 << 16;                                            // 0x005bda10: lui $v0, 0x29
    v1 = v1 - a2;                                               // 0x005bda14: subu $v1, $v1, $a2
    v0 = 0x00288c80;  // v0 + -0x7380                           // 0x005bda18: addiu $v0, $v0, -0x7380
    v1 = v1 << 3;                                               // 0x005bda1c: sll $v1, $v1, 3
    func_005bcfe0();  // 5bcfe0                                 // 0x005bda20: jal 0x5bcfe0
    s0 = v0 + v1;                                               // 0x005bda24: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x5bda40;                           // 0x005bda28: bnez $v0, 0x5bda40
    a0 = sp + 0x70;                                             // 0x005bda2c: addiu $a0, $sp, 0x70
    func_005bc6e0();  // 5bc6e0                                 // 0x005bda30: jal 0x5bc6e0
    /* nop */                                                   // 0x005bda34: nop 
    goto label_0x5bdb74;                                        // 0x005bda38: b 0x5bdb74
    v0 = -2;                                                    // 0x005bda3c: addiu $v0, $zero, -2
label_0x5bda40:
    a1 = 1;                                                     // 0x005bda40: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x005bda44: move $a2, $s1
    func_0019c870();  // 19c870                                 // 0x005bda48: jal 0x19c870
    a3 = s4;                                                    // 0x005bda4c: move $a3, $s4
    if (v0 != 0) goto label_0x5bda68;                           // 0x005bda50: bnez $v0, 0x5bda68
    /* nop */                                                   // 0x005bda54: nop 
    func_005bc6e0();  // 5bc6e0                                 // 0x005bda58: jal 0x5bc6e0
    /* nop */                                                   // 0x005bda5c: nop 
    goto label_0x5bdb74;                                        // 0x005bda60: b 0x5bdb74
    v0 = -3;                                                    // 0x005bda64: addiu $v0, $zero, -3
label_0x5bda68:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x005bda68: lw $a0, 8($s0)
    func_0018dab0();  // 18dab0                                 // 0x005bda6c: jal 0x18dab0
    a1 = 2;                                                     // 0x005bda70: addiu $a1, $zero, 2
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005bda74: sw $v0, 0x24($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005bda78: lw $a0, 0x24($s0)
    if (a0 != 0) goto label_0x5bda9c;                           // 0x005bda7c: bnez $a0, 0x5bda9c
    /* nop */                                                   // 0x005bda80: nop 
    func_005bc6e0();  // 5bc6e0                                 // 0x005bda84: jal 0x5bc6e0
    /* nop */                                                   // 0x005bda88: nop 
    func_005bd930();  // 5bd930                                 // 0x005bda8c: jal 0x5bd930
    a0 = s1;                                                    // 0x005bda90: move $a0, $s1
    goto label_0x5bdb74;                                        // 0x005bda94: b 0x5bdb74
    v0 = -1;                                                    // 0x005bda98: addiu $v0, $zero, -1
label_0x5bda9c:
    func_0018db00();  // 18db00                                 // 0x005bda9c: jal 0x18db00
    /* nop */                                                   // 0x005bdaa0: nop 
    a1 = v0;                                                    // 0x005bdaa4: move $a1, $v0
    func_005bd670();  // 5bd670                                 // 0x005bdaa8: jal 0x5bd670
    a0 = sp + 0x70;                                             // 0x005bdaac: addiu $a0, $sp, 0x70
    at = 0x6a << 16;                                            // 0x005bdab0: lui $at, 0x6a
    v0 = g_006a760c;  // Global at 0x006a760c                   // 0x005bdab4: lb $v0, 0x760c($at)
    if (v0 == 0) goto label_0x5bdaec;                           // 0x005bdab8: beqz $v0, 0x5bdaec
    a0 = s1;                                                    // 0x005bdabc: move $a0, $s1
    a0 = 0x6a << 16;                                            // 0x005bdac0: lui $a0, 0x6a
    func_005bb0d0();  // 5bb0d0                                 // 0x005bdac4: jal 0x5bb0d0
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bdac8: addiu $a0, $a0, 0x7628
    func_005bc6e0();  // 5bc6e0                                 // 0x005bdacc: jal 0x5bc6e0
    /* nop */                                                   // 0x005bdad0: nop 
    func_0018daf0();  // 18daf0                                 // 0x005bdad4: jal 0x18daf0
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005bdad8: lw $a0, 0x24($s0)
    func_005bd930();  // 5bd930                                 // 0x005bdadc: jal 0x5bd930
    a0 = s1;                                                    // 0x005bdae0: move $a0, $s1
    goto label_0x5bdb74;                                        // 0x005bdae4: b 0x5bdb74
    v0 = -2;                                                    // 0x005bdae8: addiu $v0, $zero, -2
label_0x5bdaec:
    func_0019ca80();  // 19ca80                                 // 0x005bdaec: jal 0x19ca80
    a1 = s4;                                                    // 0x005bdaf0: move $a1, $s4
    at = 0x6a << 16;                                            // 0x005bdaf4: lui $at, 0x6a
    v0 = 8;                                                     // 0x005bdaf8: addiu $v0, $zero, 8
    v1 = g_006a761e;  // Global at 0x006a761e                   // 0x005bdafc: lbu $v1, 0x761e($at)
    if (v1 != v0) goto label_0x5bdb44;                          // 0x005bdb00: bne $v1, $v0, 0x5bdb44
    /* nop */                                                   // 0x005bdb04: nop 
    func_005bdba0();  // 5bdba0                                 // 0x005bdb08: jal 0x5bdba0
    a0 = s4;                                                    // 0x005bdb0c: move $a0, $s4
    if (v0 != 0) goto label_0x5bdb40;                           // 0x005bdb10: bnez $v0, 0x5bdb40
    a0 = 0x6a << 16;                                            // 0x005bdb14: lui $a0, 0x6a
    func_005bb0d0();  // 5bb0d0                                 // 0x005bdb18: jal 0x5bb0d0
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bdb1c: addiu $a0, $a0, 0x7628
    func_005bc6e0();  // 5bc6e0                                 // 0x005bdb20: jal 0x5bc6e0
    /* nop */                                                   // 0x005bdb24: nop 
    func_0018daf0();  // 18daf0                                 // 0x005bdb28: jal 0x18daf0
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005bdb2c: lw $a0, 0x24($s0)
    func_005bd930();  // 5bd930                                 // 0x005bdb30: jal 0x5bd930
    a0 = s1;                                                    // 0x005bdb34: move $a0, $s1
    goto label_0x5bdb74;                                        // 0x005bdb38: b 0x5bdb74
    v0 = -1;                                                    // 0x005bdb3c: addiu $v0, $zero, -1
label_0x5bdb40:
    s1 = s1 | v0;                                               // 0x005bdb40: or $s1, $s1, $v0
label_0x5bdb44:
    a0 = 0x6a << 16;                                            // 0x005bdb44: lui $a0, 0x6a
    func_005bb0d0();  // 5bb0d0                                 // 0x005bdb48: jal 0x5bb0d0
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bdb4c: addiu $a0, $a0, 0x7628
    func_005bc6e0();  // 5bc6e0                                 // 0x005bdb50: jal 0x5bc6e0
    /* nop */                                                   // 0x005bdb54: nop 
    at = 0x6a << 16;                                            // 0x005bdb58: lui $at, 0x6a
    v0 = s1;                                                    // 0x005bdb5c: move $v0, $s1
    v1 = g_006a7610;  // Global at 0x006a7610                   // 0x005bdb60: lw $v1, 0x7610($at)
    *(uint16_t*)(s3) = v1;                                      // 0x005bdb64: sh $v1, 0($s3)
    at = 0x6a << 16;                                            // 0x005bdb68: lui $at, 0x6a
    v1 = g_006a7614;  // Global at 0x006a7614                   // 0x005bdb6c: lw $v1, 0x7614($at)
    *(uint16_t*)(s2) = v1;                                      // 0x005bdb70: sh $v1, 0($s2)
label_0x5bdb74:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bdb74: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bdb78: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bdb7c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bdb80: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bdb84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdb88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bdb8c: lq $s0, 0($sp)
    return;                                                     // 0x005bdb90: jr $ra
    sp = sp + 0xc0;                                             // 0x005bdb94: addiu $sp, $sp, 0xc0
}