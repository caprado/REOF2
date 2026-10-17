void func_0034a610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0034a610: lui $at, 0x31
    v0 = g_00313860;  // Global at 0x00313860                   // 0x0034a614: lw $v0, 0x3860($at)
    g_0024affc = v0;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a618: sw $v0, -0x60f4($gp)
    return;                                                     // 0x0034a61c: jr $ra
    v0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a620: lw $v0, -0x60f4($gp)
}