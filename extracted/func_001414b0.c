void func_001414b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x001414b0: lui $v1, 0x21
    v1 = 0x00210bf4;  // v1 + 0xbf4                             // 0x001414b4: addiu $v1, $v1, 0xbf4
    return;                                                     // 0x001414b8: jr $ra
    v0 = g_00210bf4;  // Global at 0x00210bf4                   // 0x001414bc: lw $v0, 0($v1)
}