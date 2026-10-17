void func_00543100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2;                                                    // 0x00543100: move $v0, $a2
    t0 = a3;                                                    // 0x00543104: move $t0, $a3
    a2 = a1;                                                    // 0x00543108: move $a2, $a1
    a3 = v0;                                                    // 0x0054310c: move $a3, $v0
    return func_00543140();  // Tail call                       // 0x00543110: j 0x543140
    a1 = 0;                                                     // 0x00543114: move $a1, $zero
}