void func_006d2860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a1;                                                    // 0x006d2860: move $a0, $a1
    a1 = a2;                                                    // 0x006d2864: move $a1, $a2
    if (a1 == a0) goto label_0x6d2878;                          // 0x006d2868: beq $a1, $a0, 0x6d2878
    a2 = a3;                                                    // 0x006d286c: move $a2, $a3
    return func_00107ab8();  // Tail call                       // 0x006d2870: j 0x107ab8
    /* nop */                                                   // 0x006d2874: nop 
label_0x6d2878:
    return;                                                     // 0x006d2878: jr $ra
}