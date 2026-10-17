void func_001c7780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001c7780: lui $at, 0x31
    return func_00114300();  // Tail call                       // 0x001c7784: j 0x114300
    a0 = g_00316610;  // Global at 0x00316610                   // 0x001c7788: lw $a0, 0x6610($at)
}