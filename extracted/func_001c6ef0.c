void func_001c6ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xec);                              // 0x001c6ef0: lw $v0, 0xec($a0)
    return func_001aff60();  // Tail call                       // 0x001c6ef4: j 0x1aff60
    a0 = v0 + 0x108;                                            // 0x001c6ef8: addiu $a0, $v0, 0x108
}