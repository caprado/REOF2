void func_005cac90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cac90: lw $a3, -0x5c0c($gp)
    v0 = 0x31 << 16;                                            // 0x005cac94: lui $v0, 0x31
    v1 = 0x2f << 16;                                            // 0x005cac98: lui $v1, 0x2f
    a1 = 0x0031f000;  // v0 | 0xf000                            // 0x005cac9c: ori $a1, $v0, 0xf000
    a2 = 0x002ff000;  // v1 | 0xf000                            // 0x005caca0: ori $a2, $v1, 0xf000
    v0 = 0x33 << 16;                                            // 0x005caca4: lui $v0, 0x33
    v1 = 0x0033f000;  // v0 | 0xf000                            // 0x005caca8: ori $v1, $v0, 0xf000
    at = 0x31 << 16;                                            // 0x005cacac: lui $at, 0x31
    *(uint8_t*)((a3) + 0xd) = 0;                                // 0x005cacb0: sb $zero, 0xd($a3)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacb4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x79) = 0;                               // 0x005cacb8: sb $zero, 0x79($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacbc: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x005cacc0: sb $zero, 0x160($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacc4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = 0;                              // 0x005cacc8: sb $zero, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caccc: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x162) = 0;                              // 0x005cacd0: sb $zero, 0x162($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacd4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x163) = 0;                              // 0x005cacd8: sb $zero, 0x163($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacdc: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x164) = 0;                             // 0x005cace0: sw $zero, 0x164($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cace4: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x005cace8: sw $a0, 0x168($v0)
    a3 = g_003137fc;  // Global at 0x003137fc                   // 0x005cacec: lw $a3, 0x37fc($at)
    a0 = 1;                                                     // 0x005cacf0: addiu $a0, $zero, 1
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cacf4: lw $v0, -0x5c0c($gp)
    a2 = a3 + a2;                                               // 0x005cacf8: addu $a2, $a3, $a2
    at = 0x31 << 16;                                            // 0x005cacfc: lui $at, 0x31
    *(uint32_t*)((v0) + 0x170) = a2;                            // 0x005cad00: sw $a2, 0x170($v0)
    a2 = g_003137fc;  // Global at 0x003137fc                   // 0x005cad04: lw $a2, 0x37fc($at)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cad08: lw $v0, -0x5c0c($gp)
    a1 = a2 + a1;                                               // 0x005cad0c: addu $a1, $a2, $a1
    at = 0x31 << 16;                                            // 0x005cad10: lui $at, 0x31
    *(uint32_t*)((v0) + 0x174) = a1;                            // 0x005cad14: sw $a1, 0x174($v0)
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x005cad18: lw $a1, 0x37fc($at)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cad1c: lw $v0, -0x5c0c($gp)
    v1 = a1 + v1;                                               // 0x005cad20: addu $v1, $a1, $v1
    return func_001bfb20();  // Tail call                       // 0x005cad24: j 0x1bfb20
    *(uint32_t*)((v0) + 0x178) = v1;                            // 0x005cad28: sw $v1, 0x178($v0)
}