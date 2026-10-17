void func_007d5ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x81 << 16;                                            // 0x007d5ed0: lui $at, 0x81
    v0 = g_0080aa80;  // Global at 0x0080aa80                   // 0x007d5ed4: lw $v0, -0x5580($at)
    return;                                                     // 0x007d5ed8: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x007d5edc: sltu $v0, $zero, $v0
}