void func_006d3688() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x20;                                   // 0x006d3688: dsll32 $a0, $a0, 0
    v0 = 0x6e << 16;                                            // 0x006d368c: lui $v0, 0x6e
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006d3690: dsrl32 $a0, $a0, 0
    return;                                                     // 0x006d3694: jr $ra
    g_006de950 = a0;  // Global at 0x006de950                   // 0x006d3698: sd $a0, -0x16b0($v0)
}