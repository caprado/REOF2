void func_006e0818() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x74 << 16;                                            // 0x006e0818: lui $t1, 0x74
    t0 = a0;                                                    // 0x006e081c: move $t0, $a0
    v0 = g_00743bc0;  // Global at 0x00743bc0                   // 0x006e0820: lw $v0, 0x3bc0($t1)
    v0 = ((unsigned)t0 < (unsigned)v0) ? 1 : 0;                 // 0x006e0824: sltu $v0, $t0, $v0
    if (v0 == 0) goto label_0x6e0848;                           // 0x006e0828: beqz $v0, 0x6e0848
    v0 = 0x7c << 16;                                            // 0x006e082c: lui $v0, 0x7c
    v1 = 0x7c << 16;                                            // 0x006e0830: lui $v1, 0x7c
    a0 = 0x7c << 16;                                            // 0x006e0834: lui $a0, 0x7c
    g_00743bc0 = t0;  // Global at 0x00743bc0                   // 0x006e0838: sw $t0, 0x3bc0($t1)
    g_007c0e38 = a1;  // Global at 0x007c0e38                   // 0x006e083c: sw $a1, 0xe38($v0)
    g_007c0e30 = a2;  // Global at 0x007c0e30                   // 0x006e0840: sw $a2, 0xe30($v1)
    g_007c0e34 = a3;  // Global at 0x007c0e34                   // 0x006e0844: sw $a3, 0xe34($a0)
label_0x6e0848:
    return;                                                     // 0x006e0848: jr $ra
    v0 = 0;                                                     // 0x006e084c: move $v0, $zero
}