void func_006e0078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6e0088;                           // 0x006e0078: beqz $a0, 0x6e0088
    v0 = 0x74 << 16;                                            // 0x006e007c: lui $v0, 0x74
    v1 = g_00743b9c;  // Global at 0x00743b9c                   // 0x006e0080: lw $v1, 0x3b9c($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006e0084: sw $v1, 0($a0)
label_0x6e0088:
    if (a1 == 0) goto label_0x6e0098;                           // 0x006e0088: beqz $a1, 0x6e0098
    v0 = 0x74 << 16;                                            // 0x006e008c: lui $v0, 0x74
    v1 = g_00743ba0;  // Global at 0x00743ba0                   // 0x006e0090: lw $v1, 0x3ba0($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006e0094: sw $v1, 0($a1)
label_0x6e0098:
    if (a2 == 0) goto label_0x6e00a8;                           // 0x006e0098: beqz $a2, 0x6e00a8
    v0 = 0x74 << 16;                                            // 0x006e009c: lui $v0, 0x74
    v1 = g_00743ba4;  // Global at 0x00743ba4                   // 0x006e00a0: lw $v1, 0x3ba4($v0)
    *(uint32_t*)(a2) = v1;                                      // 0x006e00a4: sw $v1, 0($a2)
label_0x6e00a8:
    return;                                                     // 0x006e00a8: jr $ra
}