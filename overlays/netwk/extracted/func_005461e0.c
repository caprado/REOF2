void func_005461e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x86 << 16;                                            // 0x005461e0: lui $a0, 0x86
    a1 = 0;                                                     // 0x005461e4: move $a1, $zero
    a0 = 0x008676c0;  // a0 + 0x76c0                            // 0x005461e8: addiu $a0, $a0, 0x76c0
    return func_00107c70();  // Tail call                       // 0x005461ec: j 0x107c70
    a2 = 0x5a0;                                                 // 0x005461f0: addiu $a2, $zero, 0x5a0
}