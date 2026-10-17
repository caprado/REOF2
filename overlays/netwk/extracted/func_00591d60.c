void func_00591d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x00591d60: lui $at, 0x6b
    v1 = 0x64;                                                  // 0x00591d64: addiu $v1, $zero, 0x64
    g_006ae29d = a0;  // Global at 0x006ae29d                   // 0x00591d68: sb $a0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00591d6c: lui $at, 0x6b
    g_006ae29e = a1;  // Global at 0x006ae29e                   // 0x00591d70: sb $a1, -0x1d62($at)
    at = 0x6b << 16;                                            // 0x00591d74: lui $at, 0x6b
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x00591d78: sb $v1, -0x1d64($at)
    v1 = 8;                                                     // 0x00591d7c: addiu $v1, $zero, 8
    at = 0x6b << 16;                                            // 0x00591d80: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x00591d84: sh $v1, -0x1ddc($at)
    v1 = 0x3a2;                                                 // 0x00591d88: addiu $v1, $zero, 0x3a2
    at = 0x6b << 16;                                            // 0x00591d8c: lui $at, 0x6b
    return;                                                     // 0x00591d90: jr $ra
    g_006ae226 = v1;  // Global at 0x006ae226                   // 0x00591d94: sh $v1, -0x1dda($at)
}