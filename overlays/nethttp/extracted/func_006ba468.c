void func_006ba468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ba468: lui $v0, 0x71
    g_0070ec88 = a0;  // Global at 0x0070ec88                   // 0x006ba46c: sw $a0, -0x1378($v0)
    a1 = gp;                                                    // 0x006ba470: move $a1, $gp
    v0 = 0x6c << 16;                                            // 0x006ba474: lui $v0, 0x6c
    a0 = 0x71 << 16;                                            // 0x006ba478: lui $a0, 0x71
    v0 = 0x006b9630;  // v0 + -0x69d0                           // 0x006ba47c: addiu $v0, $v0, -0x69d0
    v1 = 0x70 << 16;                                            // 0x006ba480: lui $v1, 0x70
    g_0070ec94 = a1;  // Global at 0x0070ec94                   // 0x006ba484: sw $a1, -0x136c($a0)
    return;                                                     // 0x006ba488: jr $ra
    g_007041f4 = v0;  // Global at 0x007041f4                   // 0x006ba48c: sw $v0, 0x41f4($v1)
}