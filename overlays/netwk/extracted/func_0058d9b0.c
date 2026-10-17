void func_0058d9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0058d9b0: addiu $v1, $zero, 1
    at = 0x6b << 16;                                            // 0x0058d9b4: lui $at, 0x6b
    return;                                                     // 0x0058d9b8: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058d9bc: sw $v1, -0x1db4($at)
}