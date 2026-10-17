void func_0058dc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058dc10: lui $at, 0x6b
    g_006ae258 = 0;  // Global at 0x006ae258                    // 0x0058dc14: sb $zero, -0x1da8($at)
    at = 0x6b << 16;                                            // 0x0058dc18: lui $at, 0x6b
    g_006ae259 = 0;  // Global at 0x006ae259                    // 0x0058dc1c: sb $zero, -0x1da7($at)
    at = 0x6b << 16;                                            // 0x0058dc20: lui $at, 0x6b
    g_006ae25a = 0;  // Global at 0x006ae25a                    // 0x0058dc24: sb $zero, -0x1da6($at)
    at = 0x6b << 16;                                            // 0x0058dc28: lui $at, 0x6b
    g_006ae25b = 0;  // Global at 0x006ae25b                    // 0x0058dc2c: sb $zero, -0x1da5($at)
    at = 0x6b << 16;                                            // 0x0058dc30: lui $at, 0x6b
    g_006ae25c = 0;  // Global at 0x006ae25c                    // 0x0058dc34: sb $zero, -0x1da4($at)
    at = 0x6b << 16;                                            // 0x0058dc38: lui $at, 0x6b
    g_006ae25d = 0;  // Global at 0x006ae25d                    // 0x0058dc3c: sb $zero, -0x1da3($at)
    at = 0x6b << 16;                                            // 0x0058dc40: lui $at, 0x6b
    v1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dc44: lw $v1, -0x1db4($at)
    v1 = v1 | 0x1000;                                           // 0x0058dc48: ori $v1, $v1, 0x1000
    at = 0x6b << 16;                                            // 0x0058dc4c: lui $at, 0x6b
    return;                                                     // 0x0058dc50: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058dc54: sw $v1, -0x1db4($at)
}