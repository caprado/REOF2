void func_001ce6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x1ce6b0;                                        // 0x001ce6a0: j 0x1ce6b0
    /* nop */                                                   // 0x001ce6a4: nop 
    /* nop */                                                   // 0x001ce6a8: nop 
    /* nop */                                                   // 0x001ce6ac: nop 
label_0x1ce6b0:
    return func_00107ab8();  // Tail call                       // 0x001ce6b0: j 0x107ab8
    a2 = 0x14;                                                  // 0x001ce6b4: addiu $a2, $zero, 0x14
}