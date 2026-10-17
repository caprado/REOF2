void func_0058dba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058dba0: lui $at, 0x6b
    v1 = 0x20 << 16;                                            // 0x0058dba4: lui $v1, 0x20
    g_006ae256 = a1;  // Global at 0x006ae256                   // 0x0058dba8: sb $a1, -0x1daa($at)
    at = 0x6b << 16;                                            // 0x0058dbac: lui $at, 0x6b
    a1 = 8 << 16;                                               // 0x0058dbb0: lui $a1, 8
    g_006ae257 = a0;  // Global at 0x006ae257                   // 0x0058dbb4: sb $a0, -0x1da9($at)
    at = 0x6b << 16;                                            // 0x0058dbb8: lui $at, 0x6b
    a0 = 0x10 << 16;                                            // 0x0058dbbc: lui $a0, 0x10
    g_006ae24a = 0;  // Global at 0x006ae24a                    // 0x0058dbc0: sb $zero, -0x1db6($at)
    at = 0x6b << 16;                                            // 0x0058dbc4: lui $at, 0x6b
    g_006ae24b = 0;  // Global at 0x006ae24b                    // 0x0058dbc8: sb $zero, -0x1db5($at)
    at = 0x6b << 16;                                            // 0x0058dbcc: lui $at, 0x6b
    a2 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dbd0: lw $a2, -0x1db4($at)
    a1 = a2 | a1;                                               // 0x0058dbd4: or $a1, $a2, $a1
    at = 0x6b << 16;                                            // 0x0058dbd8: lui $at, 0x6b
    g_006ae24c = a1;  // Global at 0x006ae24c                   // 0x0058dbdc: sw $a1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058dbe0: lui $at, 0x6b
    a1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dbe4: lw $a1, -0x1db4($at)
    a0 = a1 | a0;                                               // 0x0058dbe8: or $a0, $a1, $a0
    at = 0x6b << 16;                                            // 0x0058dbec: lui $at, 0x6b
    g_006ae24c = a0;  // Global at 0x006ae24c                   // 0x0058dbf0: sw $a0, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058dbf4: lui $at, 0x6b
    a0 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058dbf8: lw $a0, -0x1db4($at)
    v1 = a0 | v1;                                               // 0x0058dbfc: or $v1, $a0, $v1
    at = 0x6b << 16;                                            // 0x0058dc00: lui $at, 0x6b
    return;                                                     // 0x0058dc04: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058dc08: sw $v1, -0x1db4($at)
}