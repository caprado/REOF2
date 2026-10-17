void func_0058db40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058db40: lui $at, 0x6b
    g_006ae254 = a1;  // Global at 0x006ae254                   // 0x0058db44: sb $a1, -0x1dac($at)
    at = 0x6b << 16;                                            // 0x0058db48: lui $at, 0x6b
    g_006ae255 = a0;  // Global at 0x006ae255                   // 0x0058db4c: sb $a0, -0x1dab($at)
    at = 0x6b << 16;                                            // 0x0058db50: lui $at, 0x6b
    g_006ae24a = 0;  // Global at 0x006ae24a                    // 0x0058db54: sb $zero, -0x1db6($at)
    at = 0x6b << 16;                                            // 0x0058db58: lui $at, 0x6b
    g_006ae24b = 0;  // Global at 0x006ae24b                    // 0x0058db5c: sb $zero, -0x1db5($at)
    at = 0x6b << 16;                                            // 0x0058db60: lui $at, 0x6b
    v1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058db64: lw $v1, -0x1db4($at)
    v1 = v1 | 0x80;                                             // 0x0058db68: ori $v1, $v1, 0x80
    at = 0x6b << 16;                                            // 0x0058db6c: lui $at, 0x6b
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058db70: sw $v1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058db74: lui $at, 0x6b
    v1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058db78: lw $v1, -0x1db4($at)
    v1 = v1 | 0x100;                                            // 0x0058db7c: ori $v1, $v1, 0x100
    at = 0x6b << 16;                                            // 0x0058db80: lui $at, 0x6b
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058db84: sw $v1, -0x1db4($at)
    at = 0x6b << 16;                                            // 0x0058db88: lui $at, 0x6b
    v1 = g_006ae24c;  // Global at 0x006ae24c                   // 0x0058db8c: lw $v1, -0x1db4($at)
    v1 = v1 | 0x200;                                            // 0x0058db90: ori $v1, $v1, 0x200
    at = 0x6b << 16;                                            // 0x0058db94: lui $at, 0x6b
    return;                                                     // 0x0058db98: jr $ra
    g_006ae24c = v1;  // Global at 0x006ae24c                   // 0x0058db9c: sw $v1, -0x1db4($at)
}