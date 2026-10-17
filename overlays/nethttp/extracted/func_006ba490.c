void func_006ba490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ba490: lui $v0, 0x71
    g_0070ec8c = a0;  // Global at 0x0070ec8c                   // 0x006ba494: sw $a0, -0x1374($v0)
    a1 = gp;                                                    // 0x006ba498: move $a1, $gp
    v0 = 0x6c << 16;                                            // 0x006ba49c: lui $v0, 0x6c
    a0 = 0x71 << 16;                                            // 0x006ba4a0: lui $a0, 0x71
    v0 = 0x006b9680;  // v0 + -0x6980                           // 0x006ba4a4: addiu $v0, $v0, -0x6980
    v1 = 0x70 << 16;                                            // 0x006ba4a8: lui $v1, 0x70
    g_0070ec98 = a1;  // Global at 0x0070ec98                   // 0x006ba4ac: sw $a1, -0x1368($a0)
    return;                                                     // 0x006ba4b0: jr $ra
    g_007041f8 = v0;  // Global at 0x007041f8                   // 0x006ba4b4: sw $v0, 0x41f8($v1)
}