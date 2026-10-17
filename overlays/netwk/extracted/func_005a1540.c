void func_005a1540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a1540: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a1544: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1548: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a154c: sq $s0, 0($sp)
    s1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1550: lw $s1, -0x5ddc($gp)
    v0 = *(uint8_t*)((s1) + 0x33);                              // 0x005a1554: lbu $v0, 0x33($s1)
    if (v0 != 0) goto label_0x5a15c0;                           // 0x005a1558: bnez $v0, 0x5a15c0
    /* nop */                                                   // 0x005a155c: nop 
    v0 = *(uint8_t*)((s1) + 0x160);                             // 0x005a1560: lbu $v0, 0x160($s1)
    if (v0 == 0) goto label_0x5a1594;                           // 0x005a1564: beqz $v0, 0x5a1594
    a0 = s1 + 0x160;                                            // 0x005a1568: addiu $a0, $s1, 0x160
    func_0010ae00();  // 10ae00                                 // 0x005a156c: jal 0x10ae00
    s0 = *(uint16_t*)((s1) + 0x30);                             // 0x005a1570: lhu $s0, 0x30($s1)
    at = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x005a1574: sltu $at, $s0, $v0
    if (at == 0) goto label_0x5a15c0;                           // 0x005a1578: beqz $at, 0x5a15c0
    a0 = s1 + 0x160;                                            // 0x005a157c: addiu $a0, $s1, 0x160
    func_0010ae00();  // 10ae00                                 // 0x005a1580: jal 0x10ae00
    /* nop */                                                   // 0x005a1584: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1588: lw $v1, -0x5ddc($gp)
    goto label_0x5a15c0;                                        // 0x005a158c: b 0x5a15c0
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x005a1590: sh $v0, 0x30($v1)
label_0x5a1594:
    s0 = *(uint16_t*)((s1) + 0x2e);                             // 0x005a1594: lhu $s0, 0x2e($s1)
    func_0010ae00();  // 10ae00                                 // 0x005a1598: jal 0x10ae00
    a0 = s1 + 0x4c;                                             // 0x005a159c: addiu $a0, $s1, 0x4c
    v0 = v0 & 0xffff;                                           // 0x005a15a0: andi $v0, $v0, 0xffff
    at = (s0 < v0) ? 1 : 0;                                     // 0x005a15a4: slt $at, $s0, $v0
    if (at == 0) goto label_0x5a15c0;                           // 0x005a15a8: beqz $at, 0x5a15c0
    a0 = s1 + 0x4c;                                             // 0x005a15ac: addiu $a0, $s1, 0x4c
    func_0010ae00();  // 10ae00                                 // 0x005a15b0: jal 0x10ae00
    /* nop */                                                   // 0x005a15b4: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a15b8: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x2e) = v0;                             // 0x005a15bc: sh $v0, 0x2e($v1)
label_0x5a15c0:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a15c0: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a15c4: jal 0x10ae00
    a0 = v0 + 0x160;                                            // 0x005a15c8: addiu $a0, $v0, 0x160
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a15cc: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a15d0: addiu $a0, $zero, 1
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x005a15d4: sh $v0, 0x30($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a15d8: lw $v0, -0x5ddc($gp)
    func_001b8010();  // 1b8010                                 // 0x005a15dc: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a15e0: sb $zero, 0x2c($v0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a15e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a15e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a15ec: lq $s0, 0($sp)
    return;                                                     // 0x005a15f0: jr $ra
    sp = sp + 0x30;                                             // 0x005a15f4: addiu $sp, $sp, 0x30
}