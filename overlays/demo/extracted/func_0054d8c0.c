void func_0054d8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0054d8c0: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0054d8c4: lui $at, 0x31
    a0 = v1 << a0;                                              // 0x0054d8c8: sllv $a0, $v1, $a0
    v1 = g_00311d55;  // Global at 0x00311d55                   // 0x0054d8cc: lbu $v1, 0x1d55($at)
    a0 = a0 & 0xff;                                             // 0x0054d8d0: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0054d8d4: or $v1, $v1, $a0
    at = 0x31 << 16;                                            // 0x0054d8d8: lui $at, 0x31
    return;                                                     // 0x0054d8dc: jr $ra
    g_00311d55 = v1;  // Global at 0x00311d55                   // 0x0054d8e0: sb $v1, 0x1d55($at)
}