void func_0012a848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1f << 16;                                            // 0x0012a848: lui $v1, 0x1f
    v1 = 0x001f6aa0;  // v1 + 0x6aa0                            // 0x0012a84c: addiu $v1, $v1, 0x6aa0
    v0 = g_001f6aa0;  // Global at 0x001f6aa0                   // 0x0012a850: ld $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0012a854: daddiu $v0, $v0, 1
    return;                                                     // 0x0012a858: jr $ra
    g_001f6aa0 = v0;  // Global at 0x001f6aa0                   // 0x0012a85c: sd $v0, 0($v1)
}