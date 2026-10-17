void func_006deea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6deeb8;                           // 0x006deea8: beqz $a0, 0x6deeb8
    v0 = 0x70 << 16;                                            // 0x006deeac: lui $v0, 0x70
    v1 = g_0070768c;  // Global at 0x0070768c                   // 0x006deeb0: lw $v1, 0x768c($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006deeb4: sw $v1, 0($a0)
label_0x6deeb8:
    if (a1 == 0) goto label_0x6deec8;                           // 0x006deeb8: beqz $a1, 0x6deec8
    v0 = 0x70 << 16;                                            // 0x006deebc: lui $v0, 0x70
    v1 = g_00707690;  // Global at 0x00707690                   // 0x006deec0: lw $v1, 0x7690($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006deec4: sw $v1, 0($a1)
label_0x6deec8:
    if (a2 == 0) goto label_0x6deed8;                           // 0x006deec8: beqz $a2, 0x6deed8
    v0 = 0x70 << 16;                                            // 0x006deecc: lui $v0, 0x70
    v1 = g_00707694;  // Global at 0x00707694                   // 0x006deed0: lw $v1, 0x7694($v0)
    *(uint32_t*)(a2) = v1;                                      // 0x006deed4: sw $v1, 0($a2)
label_0x6deed8:
    return;                                                     // 0x006deed8: jr $ra
}