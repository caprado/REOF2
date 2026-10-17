void func_001484e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x001484e8: move $a1, $a0
    a0 = 0x22 << 16;                                            // 0x001484ec: lui $a0, 0x22
    return func_00116508();  // Tail call                       // 0x001484f0: j 0x116508
    a0 = 0x002269b8;  // a0 + 0x69b8                            // 0x001484f4: addiu $a0, $a0, 0x69b8
}