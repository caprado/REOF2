void func_006df648() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x70 << 16;                                            // 0x006df648: lui $t1, 0x70
    t0 = a0;                                                    // 0x006df64c: move $t0, $a0
    v0 = g_007076b0;  // Global at 0x007076b0                   // 0x006df650: lw $v0, 0x76b0($t1)
    v0 = ((unsigned)t0 < (unsigned)v0) ? 1 : 0;                 // 0x006df654: sltu $v0, $t0, $v0
    if (v0 == 0) goto label_0x6df678;                           // 0x006df658: beqz $v0, 0x6df678
    v0 = 0x71 << 16;                                            // 0x006df65c: lui $v0, 0x71
    v1 = 0x71 << 16;                                            // 0x006df660: lui $v1, 0x71
    a0 = 0x71 << 16;                                            // 0x006df664: lui $a0, 0x71
    g_007076b0 = t0;  // Global at 0x007076b0                   // 0x006df668: sw $t0, 0x76b0($t1)
    g_0070f730 = a1;  // Global at 0x0070f730                   // 0x006df66c: sw $a1, -0x8d0($v0)
    g_0070f728 = a2;  // Global at 0x0070f728                   // 0x006df670: sw $a2, -0x8d8($v1)
    g_0070f72c = a3;  // Global at 0x0070f72c                   // 0x006df674: sw $a3, -0x8d4($a0)
label_0x6df678:
    return;                                                     // 0x006df678: jr $ra
    v0 = 0;                                                     // 0x006df67c: move $v0, $zero
}