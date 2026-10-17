void func_00114db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = COP0_REG12;  // Read system control register           // 0x00114db0: mfc0 $v0, $12
    v0 = v0 ^ 1;                                                // 0x00114db4: xori $v0, $v0, 1
    return;                                                     // 0x00114db8: jr $ra
    v0 = v0 & 1;                                                // 0x00114dbc: andi $v0, $v0, 1
}