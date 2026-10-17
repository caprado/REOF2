void func_006b9080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x006b9080: move $t2, $a0
    if (t2 == 0) goto label_0x6b90dc;                           // 0x006b9084: beqz $t2, 0x6b90dc
    v0 = 0x76 << 16;                                            // 0x006b9088: lui $v0, 0x76
    a0 = 0x76 << 16;                                            // 0x006b908c: lui $a0, 0x76
    v1 = g_00761970;  // Global at 0x00761970                   // 0x006b9090: lw $v1, 0x1970($v0)
    a1 = 0x76 << 16;                                            // 0x006b9094: lui $a1, 0x76
    a2 = 0x76 << 16;                                            // 0x006b9098: lui $a2, 0x76
    a3 = 0x76 << 16;                                            // 0x006b909c: lui $a3, 0x76
    *(uint32_t*)(t2) = v1;                                      // 0x006b90a0: sw $v1, 0($t2)
    t0 = 0x76 << 16;                                            // 0x006b90a4: lui $t0, 0x76
    t1 = 0x76 << 16;                                            // 0x006b90a8: lui $t1, 0x76
    v0 = g_00761974;  // Global at 0x00761974                   // 0x006b90ac: lw $v0, 0x1974($a0)
    *(uint32_t*)((t2) + 4) = v0;                                // 0x006b90b0: sw $v0, 4($t2)
    v1 = g_00761978;  // Global at 0x00761978                   // 0x006b90b4: lw $v1, 0x1978($a1)
    *(uint32_t*)((t2) + 8) = v1;                                // 0x006b90b8: sw $v1, 8($t2)
    v0 = g_00761980;  // Global at 0x00761980                   // 0x006b90bc: lw $v0, 0x1980($a2)
    *(uint32_t*)((t2) + 0xc) = v0;                              // 0x006b90c0: sw $v0, 0xc($t2)
    v1 = g_0076197c;  // Global at 0x0076197c                   // 0x006b90c4: lw $v1, 0x197c($a3)
    *(uint32_t*)((t2) + 0x10) = v1;                             // 0x006b90c8: sw $v1, 0x10($t2)
    v0 = g_00761984;  // Global at 0x00761984                   // 0x006b90cc: lw $v0, 0x1984($t0)
    *(uint32_t*)((t2) + 0x18) = v0;                             // 0x006b90d0: sw $v0, 0x18($t2)
    v1 = g_00761988;  // Global at 0x00761988                   // 0x006b90d4: lw $v1, 0x1988($t1)
    *(uint32_t*)((t2) + 0x14) = v1;                             // 0x006b90d8: sw $v1, 0x14($t2)
label_0x6b90dc:
    return;                                                     // 0x006b90dc: jr $ra
}