void func_005c55e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005c55e0: lui $at, 0x49
    v0 = g_004912de;  // Global at 0x004912de                   // 0x005c55e4: lbu $v0, 0x12de($at)
    v0 = v0 & 1;                                                // 0x005c55e8: andi $v0, $v0, 1
    return;                                                     // 0x005c55ec: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005c55f0: sltu $v0, $zero, $v0
}