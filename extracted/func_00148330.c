void func_00148330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0x860) = 0;                             // 0x00148330: sw $zero, 0x860($a0)
    return func_00143c48();  // Tail call                       // 0x00148334: j 0x143c48
    a0 = 1;                                                     // 0x00148338: addiu $a0, $zero, 1
}