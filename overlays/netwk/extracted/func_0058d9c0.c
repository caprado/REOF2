void func_0058d9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058d9c0: lui $at, 0x6b
    a2 = ~(a0 | 0);                                             // 0x0058d9c4: nor $a2, $a0, $zero
    a1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058d9c8: lw $a1, -0x1db4($at)
    v1 = 0x200;                                                 // 0x0058d9cc: addiu $v1, $zero, 0x200
    a1 = a1 & a2;                                               // 0x0058d9d0: and $a1, $a1, $a2
    at = 0x6b << 16;                                            // 0x0058d9d4: lui $at, 0x6b
    if (a0 != v1) goto label_0x58da10;                          // 0x0058d9d8: bne $a0, $v1, 0x58da10
    g_006ae24c = a1;  // Global at 0x006ae24c                   // 0x0058d9dc: sw $a1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058d9e0: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058d9e4: addiu $v1, $zero, 1
    g_006ae25e = 0;  // Global at 0x006ae25e                    // 0x0058d9e8: sb $zero, -0x1da2($at)
    a0 = 0x80 << 16;                                            // 0x0058d9ec: lui $a0, 0x80
    at = 0x6b << 16;                                            // 0x0058d9f0: lui $at, 0x6b
    a1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058d9f4: lw $a1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058d9f8: lui $at, 0x6b
    g_006ae25f = v1;  // Global at 0x006ae25f                   // 0x0058d9fc: sb $v1, -0x1da1($at)
    v1 = a1 | a0;                                               // 0x0058da00: or $v1, $a1, $a0
    at = 0x6b << 16;                                            // 0x0058da04: lui $at, 0x6b
    goto label_0x58da44;                                        // 0x0058da08: b 0x58da44
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058da0c: sw $v1, -0x1db4($at)
label_0x58da10:
    v1 = 0x20 << 16;                                            // 0x0058da10: lui $v1, 0x20
    if (a0 != v1) goto label_0x58da44;                          // 0x0058da14: bne $a0, $v1, 0x58da44
    at = 0x6b << 16;                                            // 0x0058da18: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058da1c: addiu $v1, $zero, 1
    g_006ae25e = 0;  // Global at 0x006ae25e                    // 0x0058da20: sb $zero, -0x1da2($at)
    a0 = 0x100 << 16;                                           // 0x0058da24: lui $a0, 0x100
    at = 0x6b << 16;                                            // 0x0058da28: lui $at, 0x6b
    a1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058da2c: lw $a1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058da30: lui $at, 0x6b
    g_006ae25f = v1;  // Global at 0x006ae25f                   // 0x0058da34: sb $v1, -0x1da1($at)
    v1 = a1 | a0;                                               // 0x0058da38: or $v1, $a1, $a0
    at = 0x6b << 16;                                            // 0x0058da3c: lui $at, 0x6b
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058da40: sw $v1, -0x1db4($at)
label_0x58da44:
    return;                                                     // 0x0058da44: jr $ra
}