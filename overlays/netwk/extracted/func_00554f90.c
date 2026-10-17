void func_00554f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554f90: lw $v0, -0x5ddc($gp)
    return;                                                     // 0x00554f94: jr $ra
    v0 = *(int8_t*)((v0) + 0x35);                               // 0x00554f98: lb $v0, 0x35($v0)
}