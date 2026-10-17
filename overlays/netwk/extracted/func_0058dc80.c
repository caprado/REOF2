void func_0058dc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058dc80: lui $at, 0x6b
    v1 = 0x200 << 16;                                           // 0x0058dc84: lui $v1, 0x200
    g_006ae258 = 0;  // Global at 0x006ae258                    // 0x0058dc88: sb $zero, -0x1da8($at)
    at = 0x6b << 16;                                            // 0x0058dc8c: lui $at, 0x6b
    g_006ae259 = 0;  // Global at 0x006ae259                    // 0x0058dc90: sb $zero, -0x1da7($at)
    at = 0x6b << 16;                                            // 0x0058dc94: lui $at, 0x6b
    g_006ae25a = 0;  // Global at 0x006ae25a                    // 0x0058dc98: sb $zero, -0x1da6($at)
    at = 0x6b << 16;                                            // 0x0058dc9c: lui $at, 0x6b
    g_006ae25b = 0;  // Global at 0x006ae25b                    // 0x0058dca0: sb $zero, -0x1da5($at)
    at = 0x6b << 16;                                            // 0x0058dca4: lui $at, 0x6b
    g_006ae25c = 0;  // Global at 0x006ae25c                    // 0x0058dca8: sb $zero, -0x1da4($at)
    at = 0x6b << 16;                                            // 0x0058dcac: lui $at, 0x6b
    g_006ae25d = 0;  // Global at 0x006ae25d                    // 0x0058dcb0: sb $zero, -0x1da3($at)
    at = 0x6b << 16;                                            // 0x0058dcb4: lui $at, 0x6b
    a0 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dcb8: lw $a0, -0x1db4($at)
    a0 = a0 | 0x4000;                                           // 0x0058dcbc: ori $a0, $a0, 0x4000
    at = 0x6b << 16;                                            // 0x0058dcc0: lui $at, 0x6b
    g_006ae24c = a0;  // Global at 0x006ae24c                   // 0x0058dcc4: sw $a0, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058dcc8: lui $at, 0x6b
    a0 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dccc: lw $a0, -0x1db4($at)
    a0 = a0 | 0x8000;                                           // 0x0058dcd0: ori $a0, $a0, 0x8000
    at = 0x6b << 16;                                            // 0x0058dcd4: lui $at, 0x6b
    g_006ae24c = a0;  // Global at 0x006ae24c                   // 0x0058dcd8: sw $a0, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058dcdc: lui $at, 0x6b
    a0 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dce0: lw $a0, -0x1db4($at)
    v1 = a0 | v1;                                               // 0x0058dce4: or $v1, $a0, $v1
    at = 0x6b << 16;                                            // 0x0058dce8: lui $at, 0x6b
    return;                                                     // 0x0058dcec: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058dcf0: sw $v1, -0x1db4($at)
}