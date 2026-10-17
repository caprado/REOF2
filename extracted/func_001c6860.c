void func_001c6860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x31 << 16;                                            // 0x001c6860: lui $a1, 0x31
    a2 = 0x10;                                                  // 0x001c6864: addiu $a2, $zero, 0x10
    return func_00107ab8();  // Tail call                       // 0x001c6868: j 0x107ab8
    a1 = 0x003135a0;  // a1 + 0x35a0                            // 0x001c686c: addiu $a1, $a1, 0x35a0
}