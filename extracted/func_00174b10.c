void func_00174b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3e8;                                                 // 0x00174b10: addiu $v0, $zero, 0x3e8
    *(uint32_t*)(a2) = 0;                                       // 0x00174b14: sw $zero, 0($a2)
    return;                                                     // 0x00174b18: jr $ra
    *(uint32_t*)(a3) = v0;                                      // 0x00174b1c: sw $v0, 0($a3)
}