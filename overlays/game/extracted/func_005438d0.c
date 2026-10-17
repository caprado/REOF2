void func_005438d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x005438d0: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x005438d4: andi $a1, $a1, 0xff
    return func_00543730();  // Tail call                       // 0x005438d8: j 0x543730
    a2 = 3;                                                     // 0x005438dc: addiu $a2, $zero, 3
}