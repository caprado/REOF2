void func_001bbd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x30 << 16;                                            // 0x001bbd70: lui $at, 0x30
    v0 = g_00307fc0;  // Global at 0x00307fc0                   // 0x001bbd74: lbu $v0, 0x7fc0($at)
    v0 = v0 ^ 1;                                                // 0x001bbd78: xori $v0, $v0, 1
    return;                                                     // 0x001bbd7c: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x001bbd80: sltiu $v0, $v0, 1
}