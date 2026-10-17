void func_00102498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = VPU_VI28;                                              // 0x00102498: cfc2 $v0, $vi28
    v0 = (unsigned)v0 >> 0xa;                                   // 0x0010249c: srl $v0, $v0, 0xa
    return;                                                     // 0x001024a0: jr $ra
    v0 = v0 & 1;                                                // 0x001024a4: andi $v0, $v0, 1
}