void func_006e0050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6e006c;                           // 0x006e0050: beqz $a0, 0x6e006c
    /* nop */                                                   // 0x006e0054: nop 
    if (a1 == 0) goto label_0x6e006c;                           // 0x006e0058: beqz $a1, 0x6e006c
    v0 = 0x74 << 16;                                            // 0x006e005c: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006e0060: lui $v1, 0x74
    g_00743b94 = a0;  // Global at 0x00743b94                   // 0x006e0064: sw $a0, 0x3b94($v0)
    g_00743b98 = a1;  // Global at 0x00743b98                   // 0x006e0068: sw $a1, 0x3b98($v1)
label_0x6e006c:
    return;                                                     // 0x006e006c: jr $ra
}