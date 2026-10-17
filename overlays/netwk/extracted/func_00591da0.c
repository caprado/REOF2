void func_00591da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x00591da0: lui $at, 0x6b
    v1 = 0x6e;                                                  // 0x00591da4: addiu $v1, $zero, 0x6e
    g_006ae29d = a0;  // Global at 0x006ae29d                   // 0x00591da8: sb $a0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00591dac: lui $at, 0x6b
    return;                                                     // 0x00591db0: jr $ra
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x00591db4: sb $v1, -0x1d64($at)
}