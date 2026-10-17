void func_005b7540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b7540: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7544: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7548: sq $s0, 0($sp)
    a3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b754c: lw $a3, -0x5ddc($gp)
    v1 = *(uint8_t*)((a3) + 0x33);                              // 0x005b7550: lbu $v1, 0x33($a3)
    if (v1 == 0) goto label_0x5b7604;                           // 0x005b7554: beqz $v1, 0x5b7604
    /* nop */                                                   // 0x005b7558: nop 
    v1 = *(int8_t*)((a3) + 0x360);                              // 0x005b755c: lb $v1, 0x360($a3)
    if (v1 == 0) goto label_0x5b7604;                           // 0x005b7560: beqz $v1, 0x5b7604
    /* nop */                                                   // 0x005b7564: nop 
    v1 = *(int8_t*)((a3) + 0x3a);                               // 0x005b7568: lb $v1, 0x3a($a3)
    if (v1 != 0) goto label_0x5b7604;                           // 0x005b756c: bnez $v1, 0x5b7604
    /* nop */                                                   // 0x005b7570: nop 
    a0 = *(int32_t*)((a3) + 0x154);                             // 0x005b7574: lw $a0, 0x154($a3)
    a1 = 0x6a << 16;                                            // 0x005b7578: lui $a1, 0x6a
    a2 = a3 + 0x460;                                            // 0x005b757c: addiu $a2, $a3, 0x460
    a1 = 0x006a6f00;  // a1 + 0x6f00                            // 0x005b7580: addiu $a1, $a1, 0x6f00
    t0 = sp + 0x2e;                                             // 0x005b7584: addiu $t0, $sp, 0x2e
    func_00594d00();  // 594d00                                 // 0x005b7588: jal 0x594d00
    a3 = a3 + 0x560;                                            // 0x005b758c: addiu $a3, $a3, 0x560
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7590: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b7594: addiu $a0, $v0, 0x460
    func_00594dd0();  // 594dd0                                 // 0x005b7598: jal 0x594dd0
    a1 = v0 + 0x560;                                            // 0x005b759c: addiu $a1, $v0, 0x560
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75a0: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b75a4: addiu $a0, $v0, 0x460
    func_00594dd0();  // 594dd0                                 // 0x005b75a8: jal 0x594dd0
    a1 = v0 + 0x560;                                            // 0x005b75ac: addiu $a1, $v0, 0x560
    s0 = v0;                                                    // 0x005b75b0: move $s0, $v0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75b4: lw $v0, -0x5ddc($gp)
    func_005b6880();  // 5b6880                                 // 0x005b75b8: jal 0x5b6880
    *(uint32_t*)((v0) + 0x158) = s0;                            // 0x005b75bc: sw $s0, 0x158($v0)
    if (s0 == 0) goto label_0x5b7604;                           // 0x005b75c0: beqz $s0, 0x5b7604
    /* nop */                                                   // 0x005b75c4: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75c8: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005b75cc: jal 0x10ae00
    a0 = v0 + 0x360;                                            // 0x005b75d0: addiu $a0, $v0, 0x360
    s0 = v0;                                                    // 0x005b75d4: move $s0, $v0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75d8: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005b75dc: jal 0x10ae00
    a0 = v0 + 0x460;                                            // 0x005b75e0: addiu $a0, $v0, 0x460
    v1 = s0 - v0;                                               // 0x005b75e4: subu $v1, $s0, $v0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75e8: lw $v0, -0x5ddc($gp)
    v0 = v1 + v0;                                               // 0x005b75ec: addu $v0, $v1, $v0
    func_005b6990();  // 5b6990                                 // 0x005b75f0: jal 0x5b6990
    *(uint8_t*)((v0) + 0x360) = 0;                              // 0x005b75f4: sb $zero, 0x360($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b75f8: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005b75fc: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b7600: sw $v0, 0x158($v1)
label_0x5b7604:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7604: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7608: lq $s0, 0($sp)
    return;                                                     // 0x005b760c: jr $ra
    sp = sp + 0x30;                                             // 0x005b7610: addiu $sp, $sp, 0x30
}