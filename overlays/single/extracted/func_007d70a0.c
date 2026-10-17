void func_007d70a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 1;                                                     // 0x007d70a0: addiu $a3, $zero, 1
    if (a2 != a3) goto label_0x7d70b0;                          // 0x007d70a4: bne $a2, $a3, 0x7d70b0
    /* nop */                                                   // 0x007d70a8: nop 
    a3 = a3 | 2;                                                // 0x007d70ac: ori $a3, $a3, 2
label_0x7d70b0:
    a2 = a1;                                                    // 0x007d70b0: move $a2, $a1
    return func_007d70e0();  // Tail call                       // 0x007d70b4: j 0x7d70e0
    a1 = 0;                                                     // 0x007d70b8: move $a1, $zero
}