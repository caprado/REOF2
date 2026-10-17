void func_006d4b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6d4b20;                           // 0x006d4b10: beqz $a0, 0x6d4b20
    /* nop */                                                   // 0x006d4b14: nop 
    return func_006defa8();  // Tail call                       // 0x006d4b18: j 0x6defa8
    /* nop */                                                   // 0x006d4b1c: nop 
label_0x6d4b20:
    return;                                                     // 0x006d4b20: jr $ra
}