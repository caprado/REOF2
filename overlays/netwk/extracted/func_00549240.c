void func_00549240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00549240: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x00549244: lui $a0, 0x63
    g_0062e790 = 0;  // Global at 0x0062e790                    // 0x00549248: sb $zero, -0x1870($at)
    v0 = 1;                                                     // 0x0054924c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00549250: lui $at, 0x63
    a0 = 0x006358a0;  // a0 + 0x58a0                            // 0x00549254: addiu $a0, $a0, 0x58a0
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x00549258: sb $zero, -0x1dd2($at)
    a1 = 0;                                                     // 0x0054925c: move $a1, $zero
    at = 0x63 << 16;                                            // 0x00549260: lui $at, 0x63
    a2 = 0x1500;                                                // 0x00549264: addiu $a2, $zero, 0x1500
    g_0062e237 = v0;  // Global at 0x0062e237                   // 0x00549268: sb $v0, -0x1dc9($at)
    v0 = -1;                                                    // 0x0054926c: addiu $v0, $zero, -1
    at = 0x63 << 16;                                            // 0x00549270: lui $at, 0x63
    return func_00107c70();  // Tail call                       // 0x00549274: j 0x107c70
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x00549278: sb $v0, -0x1dd3($at)
}