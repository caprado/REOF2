void func_001cd5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x32 << 16;                                            // 0x001cd5e0: lui $a0, 0x32
    a1 = -1;                                                    // 0x001cd5e4: addiu $a1, $zero, -1
    return func_001ce830();  // Tail call                       // 0x001cd5e8: j 0x1ce830
    a0 = 0x00323710;  // a0 + 0x3710                            // 0x001cd5ec: addiu $a0, $a0, 0x3710
}