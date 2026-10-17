void func_007d4f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b53c;  // Global at 0x0024b53c (gp-0x5bb4)       // 0x007d4f50: lw $v1, -0x5bb4($gp)
    *(uint32_t*)(a0) = v1;                                      // 0x007d4f54: sw $v1, 0($a0)
    v1 = g_0024b538;  // Global at 0x0024b538 (gp-0x5bb8)       // 0x007d4f58: lw $v1, -0x5bb8($gp)
    return;                                                     // 0x007d4f5c: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x007d4f60: sw $v1, 0($a1)
}