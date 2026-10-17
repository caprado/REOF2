void func_005b6400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b6400: lui $at, 0x63
    v1 = g_0062e348;  // Global at 0x0062e348                   // 0x005b6404: lw $v1, -0x1cb8($at)
    return;                                                     // 0x005b6408: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x005b640c: sw $v1, 0($a0)
}