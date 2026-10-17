void func_006d4860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6d4870;                           // 0x006d4860: beqz $a0, 0x6d4870
    /* nop */                                                   // 0x006d4864: nop 
    return func_006e0178();  // Tail call                       // 0x006d4868: j 0x6e0178
    /* nop */                                                   // 0x006d486c: nop 
label_0x6d4870:
    return;                                                     // 0x006d4870: jr $ra
}