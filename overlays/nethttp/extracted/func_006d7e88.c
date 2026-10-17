void func_006d7e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006d7e88: lui $v1, 0x70
    v0 = g_0070749c;  // Global at 0x0070749c                   // 0x006d7e8c: lw $v0, 0x749c($v1)
    a0 = v0 + a0;                                               // 0x006d7e90: addu $a0, $v0, $a0
    return;                                                     // 0x006d7e94: jr $ra
    g_0070749c = a0;  // Global at 0x0070749c                   // 0x006d7e98: sw $a0, 0x749c($v1)
}