void func_00138c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x00138c20: sw $zero, 0x2c($a0)
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x00138c24: sw $zero, 0x20($a0)
    *(uint32_t*)((a0) + 0x24) = 0;                              // 0x00138c28: sw $zero, 0x24($a0)
    return;                                                     // 0x00138c2c: jr $ra
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x00138c30: sw $zero, 0x28($a0)
}