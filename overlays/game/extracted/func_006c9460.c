void func_006c9460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x77 << 16;                                            // 0x006c9460: lui $at, 0x77
    g_0076a550 = 0;  // Global at 0x0076a550                    // 0x006c9464: sw $zero, -0x5ab0($at)
    at = 0x77 << 16;                                            // 0x006c9468: lui $at, 0x77
    return;                                                     // 0x006c946c: jr $ra
    g_0076a554 = 0;  // Global at 0x0076a554                    // 0x006c9470: sb $zero, -0x5aac($at)
}