void func_0015d470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x168);                             // 0x0015d470: lw $v0, 0x168($a0)
    v0 = v0 + -1;                                               // 0x0015d474: addiu $v0, $v0, -1
    return;                                                     // 0x0015d478: jr $ra
    *(uint32_t*)((a0) + 0x168) = v0;                            // 0x0015d47c: sw $v0, 0x168($a0)
}