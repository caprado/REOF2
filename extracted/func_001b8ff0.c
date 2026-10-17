void func_001b8ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x39 << 16;                                            // 0x001b8ff0: lui $a0, 0x39
    a1 = 0;                                                     // 0x001b8ff4: move $a1, $zero
    a0 = 0x00394fe0;  // a0 + 0x4fe0                            // 0x001b8ff8: addiu $a0, $a0, 0x4fe0
    return func_00107c70();  // Tail call                       // 0x001b8ffc: j 0x107c70
    a2 = 0xf0;                                                  // 0x001b9000: addiu $a2, $zero, 0xf0
}