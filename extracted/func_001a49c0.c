/** @category graphics/render @status complete @author caprado */
void func_001a49c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return;                                                     // 0x001a49c0: jr $ra
    g_0024acd4 = a0;  // Global at 0x0024acd4 (gp-0x641c)       // 0x001a49c4: sw $a0, -0x641c($gp)
}