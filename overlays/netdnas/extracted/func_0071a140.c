void func_0071a140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x20;                                   // 0x0071a140: dsll32 $a0, $a0, 0
    v0 = 0x75 << 16;                                            // 0x0071a144: lui $v0, 0x75
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x0071a148: dsrl32 $a0, $a0, 0
    return;                                                     // 0x0071a14c: jr $ra
    g_0074ad10 = a0;  // Global at 0x0074ad10                   // 0x0071a150: sd $a0, -0x52f0($v0)
}