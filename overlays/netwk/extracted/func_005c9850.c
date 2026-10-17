void func_005c9850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9850: lw $v1, -0x5c0c($gp)
    *(uint8_t*)(v1) = a0;                                       // 0x005c9854: sb $a0, 0($v1)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9858: lw $v1, -0x5c0c($gp)
    return;                                                     // 0x005c985c: jr $ra
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x005c9860: sb $zero, 1($v1)
}