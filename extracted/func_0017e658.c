void func_0017e658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x0017e658: lui $v1, 0x21
    return;                                                     // 0x0017e65c: jr $ra
    v0 = g_00215f80;  // Global at 0x00215f80                   // 0x0017e660: ld $v0, 0x5f80($v1)
}