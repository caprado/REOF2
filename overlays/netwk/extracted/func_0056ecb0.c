void func_0056ecb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ecb0: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056ecb4: lui $at, 4
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056ecb8: ori $at, $at, 0xf47c
    return func_0056f650();  // Tail call                       // 0x0056ecbc: j 0x56f650
    a0 = v0 + at;                                               // 0x0056ecc0: addu $a0, $v0, $at
}