void func_00571f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x00571f20: andi $a0, $a0, 0xffff
    return func_005720e0();  // Tail call                       // 0x00571f24: j 0x5720e0
    a1 = a1 & 0xffff;                                           // 0x00571f28: andi $a1, $a1, 0xffff
}