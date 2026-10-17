void func_006e07f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e07f0: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006e07f4: lui $v1, 0x74
    g_00743bc4 = a0;  // Global at 0x00743bc4                   // 0x006e07f8: sw $a0, 0x3bc4($v0)
    g_00743bc0 = a0;  // Global at 0x00743bc0                   // 0x006e07fc: sw $a0, 0x3bc0($v1)
    return;                                                     // 0x006e0800: jr $ra
    v0 = 0;                                                     // 0x006e0804: move $v0, $zero
}