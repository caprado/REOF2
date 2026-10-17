void func_006df680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df680: lui $v0, 0x70
    t0 = g_007076b4;  // Global at 0x007076b4                   // 0x006df684: lw $t0, 0x76b4($v0)
    if (t0 == 0) goto label_0x6df6dc;                           // 0x006df688: beqz $t0, 0x6df6dc
    v0 = 0x275d;                                                // 0x006df68c: addiu $v0, $zero, 0x275d
    if (a0 == 0) goto label_0x6df6a4;                           // 0x006df690: beqz $a0, 0x6df6a4
    v1 = 0x70 << 16;                                            // 0x006df694: lui $v1, 0x70
    v0 = g_007076b0;  // Global at 0x007076b0                   // 0x006df698: lw $v0, 0x76b0($v1)
    v0 = t0 - v0;                                               // 0x006df69c: subu $v0, $t0, $v0
    *(uint32_t*)(a0) = v0;                                      // 0x006df6a0: sw $v0, 0($a0)
label_0x6df6a4:
    if (a1 == 0) goto label_0x6df6b4;                           // 0x006df6a4: beqz $a1, 0x6df6b4
    v0 = 0x71 << 16;                                            // 0x006df6a8: lui $v0, 0x71
    v1 = g_0070f730;  // Global at 0x0070f730                   // 0x006df6ac: lw $v1, -0x8d0($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006df6b0: sw $v1, 0($a1)
label_0x6df6b4:
    if (a2 == 0) goto label_0x6df6c4;                           // 0x006df6b4: beqz $a2, 0x6df6c4
    v0 = 0x71 << 16;                                            // 0x006df6b8: lui $v0, 0x71
    v1 = g_0070f728;  // Global at 0x0070f728                   // 0x006df6bc: lw $v1, -0x8d8($v0)
    *(uint32_t*)(a2) = v1;                                      // 0x006df6c0: sw $v1, 0($a2)
label_0x6df6c4:
    if (a3 == 0) goto label_0x6df6d4;                           // 0x006df6c4: beqz $a3, 0x6df6d4
    v0 = 0x71 << 16;                                            // 0x006df6c8: lui $v0, 0x71
    v1 = g_0070f72c;  // Global at 0x0070f72c                   // 0x006df6cc: lw $v1, -0x8d4($v0)
    *(uint32_t*)(a3) = v1;                                      // 0x006df6d0: sw $v1, 0($a3)
label_0x6df6d4:
    return;                                                     // 0x006df6d4: jr $ra
    v0 = 0;                                                     // 0x006df6d8: move $v0, $zero
label_0x6df6dc:
    return;                                                     // 0x006df6dc: jr $ra
}