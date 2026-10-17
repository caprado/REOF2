void func_005a1410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1410: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1414: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a1450;                           // 0x005a1418: bnez $v0, 0x5a1450
    /* nop */                                                   // 0x005a141c: nop 
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a1420: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a1440;                           // 0x005a1424: beqz $v0, 0x5a1440
    /* nop */                                                   // 0x005a1428: nop 
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a142c: lhu $v0, 0x30($v1)
    if (v0 == 0) goto label_0x5a1450;                           // 0x005a1430: beqz $v0, 0x5a1450
    a0 = v1 + 0x30;                                             // 0x005a1434: addiu $a0, $v1, 0x30
    goto label_0x5a1450;                                        // 0x005a1438: b 0x5a1450
    *(uint16_t*)(a0) = 0;                                       // 0x005a143c: sh $zero, 0($a0)
label_0x5a1440:
    v0 = *(uint16_t*)((v1) + 0x2e);                             // 0x005a1440: lhu $v0, 0x2e($v1)
    if (v0 == 0) goto label_0x5a1450;                           // 0x005a1444: beqz $v0, 0x5a1450
    a0 = v1 + 0x2e;                                             // 0x005a1448: addiu $a0, $v1, 0x2e
    *(uint16_t*)(a0) = 0;                                       // 0x005a144c: sh $zero, 0($a0)
label_0x5a1450:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1450: lw $v0, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a1454: addiu $a0, $zero, 1
    return func_001b8010();  // Tail call                       // 0x005a1458: j 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a145c: sb $zero, 0x2c($v0)
}