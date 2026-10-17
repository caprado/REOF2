void func_006e0850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e0850: lui $v0, 0x74
    t0 = g_00743bc4;  // Global at 0x00743bc4                   // 0x006e0854: lw $t0, 0x3bc4($v0)
    if (t0 == 0) goto label_0x6e08ac;                           // 0x006e0858: beqz $t0, 0x6e08ac
    v0 = 0x275d;                                                // 0x006e085c: addiu $v0, $zero, 0x275d
    if (a0 == 0) goto label_0x6e0874;                           // 0x006e0860: beqz $a0, 0x6e0874
    v1 = 0x74 << 16;                                            // 0x006e0864: lui $v1, 0x74
    v0 = g_00743bc0;  // Global at 0x00743bc0                   // 0x006e0868: lw $v0, 0x3bc0($v1)
    v0 = t0 - v0;                                               // 0x006e086c: subu $v0, $t0, $v0
    *(uint32_t*)(a0) = v0;                                      // 0x006e0870: sw $v0, 0($a0)
label_0x6e0874:
    if (a1 == 0) goto label_0x6e0884;                           // 0x006e0874: beqz $a1, 0x6e0884
    v0 = 0x7c << 16;                                            // 0x006e0878: lui $v0, 0x7c
    v1 = g_007c0e38;  // Global at 0x007c0e38                   // 0x006e087c: lw $v1, 0xe38($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006e0880: sw $v1, 0($a1)
label_0x6e0884:
    if (a2 == 0) goto label_0x6e0894;                           // 0x006e0884: beqz $a2, 0x6e0894
    v0 = 0x7c << 16;                                            // 0x006e0888: lui $v0, 0x7c
    v1 = g_007c0e30;  // Global at 0x007c0e30                   // 0x006e088c: lw $v1, 0xe30($v0)
    *(uint32_t*)(a2) = v1;                                      // 0x006e0890: sw $v1, 0($a2)
label_0x6e0894:
    if (a3 == 0) goto label_0x6e08a4;                           // 0x006e0894: beqz $a3, 0x6e08a4
    v0 = 0x7c << 16;                                            // 0x006e0898: lui $v0, 0x7c
    v1 = g_007c0e34;  // Global at 0x007c0e34                   // 0x006e089c: lw $v1, 0xe34($v0)
    *(uint32_t*)(a3) = v1;                                      // 0x006e08a0: sw $v1, 0($a3)
label_0x6e08a4:
    return;                                                     // 0x006e08a4: jr $ra
    v0 = 0;                                                     // 0x006e08a8: move $v0, $zero
label_0x6e08ac:
    return;                                                     // 0x006e08ac: jr $ra
}