void func_00102c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1000 << 16;                                          // 0x00102c30: lui $v1, 0x1000
    v1 = 0x10003c20;  // v1 | 0x3c20                            // 0x00102c34: ori $v1, $v1, 0x3c20
    return;                                                     // 0x00102c38: jr $ra
    v0 = g_10003c20;  // Global at 0x10003c20                   // 0x00102c3c: lw $v0, 0($v1)
}