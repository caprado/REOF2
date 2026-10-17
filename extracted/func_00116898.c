void func_00116898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x25 << 16;                                            // 0x00116898: lui $v1, 0x25
    v1 = 0x0024c718;  // v1 + -0x38e8                           // 0x0011689c: addiu $v1, $v1, -0x38e8
    v0 = g_0024c72c;  // Global at 0x0024c72c                   // 0x001168a0: lw $v0, 0x14($v1)
    g_0024c730 = a1;  // Global at 0x0024c730                   // 0x001168a4: sw $a1, 0x18($v1)
    return;                                                     // 0x001168a8: jr $ra
    g_0024c72c = a0;  // Global at 0x0024c72c                   // 0x001168ac: sw $a0, 0x14($v1)
}