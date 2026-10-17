void func_006e0000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006e0000: move $t0, $a0
    t1 = a1;                                                    // 0x006e0004: move $t1, $a1
    if (t0 == 0) goto label_0x6e0044;                           // 0x006e0008: beqz $t0, 0x6e0044
    a3 = a2;                                                    // 0x006e000c: move $a3, $a2
    if (t1 == 0) goto label_0x6e0044;                           // 0x006e0010: beqz $t1, 0x6e0044
    /* nop */                                                   // 0x006e0014: nop 
    if (a3 == 0) goto label_0x6e0044;                           // 0x006e0018: beqz $a3, 0x6e0044
    a2 = 0x74 << 16;                                            // 0x006e001c: lui $a2, 0x74
    a0 = 0x74 << 16;                                            // 0x006e0020: lui $a0, 0x74
    a1 = 0x74 << 16;                                            // 0x006e0024: lui $a1, 0x74
    v0 = 0x74 << 16;                                            // 0x006e0028: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006e002c: lui $v1, 0x74
    g_00743ba0 = t1;  // Global at 0x00743ba0                   // 0x006e0030: sw $t1, 0x3ba0($a0)
    g_00743b94 = t0;  // Global at 0x00743b94                   // 0x006e0034: sw $t0, 0x3b94($v0)
    g_00743b98 = a3;  // Global at 0x00743b98                   // 0x006e0038: sw $a3, 0x3b98($v1)
    g_00743b9c = t0;  // Global at 0x00743b9c                   // 0x006e003c: sw $t0, 0x3b9c($a2)
    g_00743ba4 = a3;  // Global at 0x00743ba4                   // 0x006e0040: sw $a3, 0x3ba4($a1)
label_0x6e0044:
    return;                                                     // 0x006e0044: jr $ra
}