void func_00101fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x00101fc0: andi $a0, $a0, 0xffff
    VPU_VI27 = a0;                                              // 0x00101fc4: ctc2 $a0, $vi27
    return;                                                     // 0x00101fc8: jr $ra
    /* VU0: vcallmsr $vi27 */                                   // 0x00101fcc: vcallmsr $vi27
}