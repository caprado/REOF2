void func_00543120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x00543120: move $a3, $a1
    t0 = a2;                                                    // 0x00543124: move $t0, $a2
    a1 = 0;                                                     // 0x00543128: move $a1, $zero
    return func_00543140();  // Tail call                       // 0x0054312c: j 0x543140
    a2 = 0;                                                     // 0x00543130: move $a2, $zero
}