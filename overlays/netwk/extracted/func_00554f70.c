void func_00554f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return func_00554370();  // Tail call                       // 0x00554f70: j 0x554370
    a0 = g_0024a7e0;  // Global at 0x0024a7e0 (gp-0x6910)       // 0x00554f74: lw $a0, -0x6910($gp)
}