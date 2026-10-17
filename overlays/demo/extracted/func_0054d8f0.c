void func_0054d8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0054d8f0: lui $at, 0x31
    a0 = a0 & 0xff;                                             // 0x0054d8f4: andi $a0, $a0, 0xff
    v1 = g_00311d53;  // Global at 0x00311d53                   // 0x0054d8f8: lbu $v1, 0x1d53($at)
    v1 = v1 | a0;                                               // 0x0054d8fc: or $v1, $v1, $a0
    at = 0x31 << 16;                                            // 0x0054d900: lui $at, 0x31
    return;                                                     // 0x0054d904: jr $ra
    g_00311d53 = v1;  // Global at 0x00311d53                   // 0x0054d908: sb $v1, 0x1d53($at)
}