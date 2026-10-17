void func_00671dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00671dc0: lui $at, 0x49
    v0 = 0;                                                     // 0x00671dc4: move $v0, $zero
    v1 = g_00491359;  // Global at 0x00491359                   // 0x00671dc8: lbu $v1, 0x1359($at)
    v1 = v1 | 1;                                                // 0x00671dcc: ori $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x00671dd0: lui $at, 0x49
    return;                                                     // 0x00671dd4: jr $ra
    g_00491359 = v1;  // Global at 0x00491359                   // 0x00671dd8: sb $v1, 0x1359($at)
}