void func_005a1460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1460: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1464: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1468: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a146c: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x005a1470: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5a14c8;                           // 0x005a1474: bnez $v0, 0x5a14c8
    s0 = 5;                                                     // 0x005a1478: addiu $s0, $zero, 5
    func_005a0ac0();  // 5a0ac0                                 // 0x005a147c: jal 0x5a0ac0
    s0 = 1;                                                     // 0x005a1480: addiu $s0, $zero, 1
    if (v0 != 0) goto label_0x5a149c;                           // 0x005a1484: bnez $v0, 0x5a149c
    /* nop */                                                   // 0x005a1488: nop 
    func_005a1dd0();  // 5a1dd0                                 // 0x005a148c: jal 0x5a1dd0
    /* nop */                                                   // 0x005a1490: nop 
    goto label_0x5a14cc;                                        // 0x005a1494: b 0x5a14cc
    a0 = s0;                                                    // 0x005a1498: move $a0, $s0
label_0x5a149c:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a149c: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a14a0: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a14bc;                           // 0x005a14a4: beqz $v0, 0x5a14bc
    a0 = v1 + 0x160;                                            // 0x005a14a8: addiu $a0, $v1, 0x160
    func_005a14f0();  // 5a14f0                                 // 0x005a14ac: jal 0x5a14f0
    a1 = *(uint16_t*)((v1) + 0x30);                             // 0x005a14b0: lhu $a1, 0x30($v1)
    goto label_0x5a14c8;                                        // 0x005a14b4: b 0x5a14c8
    /* nop */                                                   // 0x005a14b8: nop 
label_0x5a14bc:
    a1 = *(uint16_t*)((v1) + 0x2e);                             // 0x005a14bc: lhu $a1, 0x2e($v1)
    func_005a14f0();  // 5a14f0                                 // 0x005a14c0: jal 0x5a14f0
    a0 = v1 + 0x4c;                                             // 0x005a14c4: addiu $a0, $v1, 0x4c
label_0x5a14c8:
    a0 = s0;                                                    // 0x005a14c8: move $a0, $s0
label_0x5a14cc:
    func_001b8010();  // 1b8010                                 // 0x005a14cc: jal 0x1b8010
    /* nop */                                                   // 0x005a14d0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a14d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a14d8: lq $s0, 0($sp)
    return;                                                     // 0x005a14dc: jr $ra
    sp = sp + 0x20;                                             // 0x005a14e0: addiu $sp, $sp, 0x20
}