void func_006df620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df620: lui $v0, 0x70
    v1 = 0x70 << 16;                                            // 0x006df624: lui $v1, 0x70
    g_007076b4 = a0;  // Global at 0x007076b4                   // 0x006df628: sw $a0, 0x76b4($v0)
    g_007076b0 = a0;  // Global at 0x007076b0                   // 0x006df62c: sw $a0, 0x76b0($v1)
    return;                                                     // 0x006df630: jr $ra
    v0 = 0;                                                     // 0x006df634: move $v0, $zero
}