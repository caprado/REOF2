void func_007d4ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b9a << 16;                                          // 0x007d4ef0: lui $at, 0x3b9a
    at = 0x3b9aca00;  // at | 0xca00                            // 0x007d4ef4: ori $at, $at, 0xca00
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007d4ef8: sltu $at, $a0, $at
    if (at != 0) goto label_0x7d4f08;                           // 0x007d4efc: bnez $at, 0x7d4f08
    v1 = 0x3b9a << 16;                                          // 0x007d4f00: lui $v1, 0x3b9a
    a0 = 0x3b9ac9ff;  // v1 | 0xc9ff                            // 0x007d4f04: ori $a0, $v1, 0xc9ff
label_0x7d4f08:
    return;                                                     // 0x007d4f08: jr $ra
    g_0024b538 = a0;  // Global at 0x0024b538 (gp-0x5bb8)       // 0x007d4f0c: sw $a0, -0x5bb8($gp)
}