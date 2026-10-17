void func_005864d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005864d0: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x005864d4: move $a1, $zero
    a2 = 0x20;                                                  // 0x005864d8: addiu $a2, $zero, 0x20
    return func_00107c70();  // Tail call                       // 0x005864dc: j 0x107c70
    a0 = v0 + 0x2c3;                                            // 0x005864e0: addiu $a0, $v0, 0x2c3
}