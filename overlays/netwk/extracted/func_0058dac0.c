void func_0058dac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058dac0: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058dac4: addiu $v1, $zero, 1
    a0 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dac8: lw $a0, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058dacc: lui $at, 0x6b
    g_006ae250 = v1;  // Global at 0x006ae250                   // 0x0058dad0: sb $v1, -0x1db0($at)
    v1 = a0 | 0x400;                                            // 0x0058dad4: ori $v1, $a0, 0x400
    at = 0x6b << 16;                                            // 0x0058dad8: lui $at, 0x6b
    return;                                                     // 0x0058dadc: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058dae0: sw $v1, -0x1db4($at)
}