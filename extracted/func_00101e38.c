void func_00101e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = VPU_VI28;                                              // 0x00101e38: cfc2 $v0, $vi28
    v0 = v0 | 2;                                                // 0x00101e3c: ori $v0, $v0, 2
    VPU_VI28 = v0;                                              // 0x00101e40: ctc2 $v0, $vi28
    return;                                                     // 0x00101e44: jr $ra
}