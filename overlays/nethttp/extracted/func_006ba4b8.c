void func_006ba4b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ba4b8: lui $v0, 0x71
    g_0070ec90 = a0;  // Global at 0x0070ec90                   // 0x006ba4bc: sw $a0, -0x1370($v0)
    a1 = gp;                                                    // 0x006ba4c0: move $a1, $gp
    v0 = 0x6c << 16;                                            // 0x006ba4c4: lui $v0, 0x6c
    a0 = 0x71 << 16;                                            // 0x006ba4c8: lui $a0, 0x71
    v0 = 0x006b96d0;  // v0 + -0x6930                           // 0x006ba4cc: addiu $v0, $v0, -0x6930
    v1 = 0x70 << 16;                                            // 0x006ba4d0: lui $v1, 0x70
    g_0070ec9c = a1;  // Global at 0x0070ec9c                   // 0x006ba4d4: sw $a1, -0x1364($a0)
    return;                                                     // 0x006ba4d8: jr $ra
    g_007041fc = v0;  // Global at 0x007041fc                   // 0x006ba4dc: sw $v0, 0x41fc($v1)
}