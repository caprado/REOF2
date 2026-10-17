void func_005bc6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x005bc6d0: move $a2, $a0
    a1 = 1;                                                     // 0x005bc6d4: addiu $a1, $zero, 1
    return func_005bc590();  // Tail call                       // 0x005bc6d8: j 0x5bc590
    a0 = 0;                                                     // 0x005bc6dc: move $a0, $zero
}