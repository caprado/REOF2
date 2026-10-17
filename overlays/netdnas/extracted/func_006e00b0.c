void func_006e00b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6e00c0;                           // 0x006e00b0: beqz $a0, 0x6e00c0
    v0 = 0x74 << 16;                                            // 0x006e00b4: lui $v0, 0x74
    v1 = g_00743b94;  // Global at 0x00743b94                   // 0x006e00b8: lw $v1, 0x3b94($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006e00bc: sw $v1, 0($a0)
label_0x6e00c0:
    if (a1 == 0) goto label_0x6e00d0;                           // 0x006e00c0: beqz $a1, 0x6e00d0
    v0 = 0x74 << 16;                                            // 0x006e00c4: lui $v0, 0x74
    v1 = g_00743b98;  // Global at 0x00743b98                   // 0x006e00c8: lw $v1, 0x3b98($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006e00cc: sw $v1, 0($a1)
label_0x6e00d0:
    return;                                                     // 0x006e00d0: jr $ra
}