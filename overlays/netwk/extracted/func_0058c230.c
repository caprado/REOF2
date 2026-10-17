void func_0058c230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058c230: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058c234: addiu $v1, $zero, 1
    g_006ae37d = 0;  // Global at 0x006ae37d                    // 0x0058c238: sb $zero, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058c23c: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c240: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c244: lui $at, 0x6b
    return;                                                     // 0x0058c248: jr $ra
    g_006ae231 = v1;  // Global at 0x006ae231                   // 0x0058c24c: sb $v1, -0x1dcf($at)
}