void func_006afed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006afed0: lui $v1, 0x74
    v0 = g_00740624;  // Global at 0x00740624                   // 0x006afed4: lw $v0, 0x624($v1)
    return;                                                     // 0x006afed8: jr $ra
    v0 = (0 < v0) ? 1 : 0;                                      // 0x006afedc: slt $v0, $zero, $v0
}