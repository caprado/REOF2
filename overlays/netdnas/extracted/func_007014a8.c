void func_007014a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x007014a8: lui $v0, 0x74
    return;                                                     // 0x007014ac: jr $ra
    v0 = 0x00744fb8;  // v0 + 0x4fb8                            // 0x007014b0: addiu $v0, $v0, 0x4fb8
}