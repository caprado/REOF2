void func_005d4500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x005d4500: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x005d4504: lui $at, 0x49
    return;                                                     // 0x005d4508: jr $ra
    g_0049135d = v1;  // Global at 0x0049135d                   // 0x005d450c: sb $v1, 0x135d($at)
}