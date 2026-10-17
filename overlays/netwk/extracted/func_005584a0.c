void func_005584a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x67 << 16;                                            // 0x005584a0: lui $a1, 0x67
    return func_005582e0();  // Tail call                       // 0x005584a4: j 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005584a8: addiu $a1, $a1, 0x1c50
}