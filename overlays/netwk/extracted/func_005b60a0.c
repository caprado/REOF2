void func_005b60a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x69 << 16;                                            // 0x005b60a0: lui $a0, 0x69
    v0 = 6;                                                     // 0x005b60a4: addiu $v0, $zero, 6
    at = 0x63 << 16;                                            // 0x005b60a8: lui $at, 0x63
    a0 = 0x00696de0;  // a0 + 0x6de0                            // 0x005b60ac: addiu $a0, $a0, 0x6de0
    g_0062e20a = v0;  // Global at 0x0062e20a                   // 0x005b60b0: sb $v0, -0x1df6($at)
    a1 = 0;                                                     // 0x005b60b4: move $a1, $zero
    return func_00107c70();  // Tail call                       // 0x005b60b8: j 0x107c70
    a2 = 0xc;                                                   // 0x005b60bc: addiu $a2, $zero, 0xc
}