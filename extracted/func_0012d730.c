void func_0012d730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x0012d730: lui $v0, 0x20
    v1 = 0x20 << 16;                                            // 0x0012d734: lui $v1, 0x20
    g_001fed4c = a0;  // Global at 0x001fed4c                   // 0x0012d738: sw $a0, -0x12b4($v0)
    v0 = 0;                                                     // 0x0012d73c: move $v0, $zero
    return;                                                     // 0x0012d740: jr $ra
    g_001fed50 = a1;  // Global at 0x001fed50                   // 0x0012d744: sw $a1, -0x12b0($v1)
}