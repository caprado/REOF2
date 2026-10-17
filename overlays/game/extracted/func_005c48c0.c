void func_005c48c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b0cc;  // Global at 0x0024b0cc (gp-0x6024)       // 0x005c48c0: lb $a1, -0x6024($gp)
    v1 = 0x75 << 16;                                            // 0x005c48c4: lui $v1, 0x75
    v1 = 0x00755b60;  // v1 + 0x5b60                            // 0x005c48c8: addiu $v1, $v1, 0x5b60
    v1 = v1 + a1;                                               // 0x005c48cc: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = a0;                                       // 0x005c48d0: sb $a0, 0($v1)
    v1 = g_0024b0cc;  // Global at 0x0024b0cc (gp-0x6024)       // 0x005c48d4: lb $v1, -0x6024($gp)
    v1 = v1 + 1;                                                // 0x005c48d8: addiu $v1, $v1, 1
    return;                                                     // 0x005c48dc: jr $ra
    g_0024b0cc = v1;  // Global at 0x0024b0cc (gp-0x6024)       // 0x005c48e0: sb $v1, -0x6024($gp)
}