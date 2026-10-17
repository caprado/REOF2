void func_006ce348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 ^ 1;                                                // 0x006ce348: xori $a1, $a1, 1
    v0 = 0x2722;                                                // 0x006ce34c: addiu $v0, $zero, 0x2722
    return;                                                     // 0x006ce350: jr $ra
    if (a1 == 0) v0 = 0;                                        // 0x006ce354: movz $v0, $zero, $a1
}