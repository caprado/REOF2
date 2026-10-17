void func_00575ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x0024b350;  // gp-0x5da0                              // 0x00575ac0: addiu $a0, $gp, -0x5da0
    a1 = 0;                                                     // 0x00575ac4: move $a1, $zero
    a2 = 4;                                                     // 0x00575ac8: addiu $a2, $zero, 4
    return func_00107c70();  // Tail call                       // 0x00575acc: j 0x107c70
    g_0024b354 = 0;  // Global at 0x0024b354 (gp-0x5d9c)        // 0x00575ad0: sb $zero, -0x5d9c($gp)
}