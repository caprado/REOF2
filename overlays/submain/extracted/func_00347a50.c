void func_00347a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return func_00347a60();  // Tail call                       // 0x00347a50: j 0x347a60
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x00347a54: lw $a0, 0x18($a0)
}