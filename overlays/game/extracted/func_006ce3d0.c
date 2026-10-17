void func_006ce3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x38 << 16;                                            // 0x006ce3d0: lui $a2, 0x38
    v1 = 1;                                                     // 0x006ce3d4: addiu $v1, $zero, 1
    a2 = 0x00387d90;  // a2 + 0x7d90                            // 0x006ce3d8: addiu $a2, $a2, 0x7d90
    a1 = g_00387d90;  // Global at 0x00387d90                   // 0x006ce3dc: lbu $a1, 0($a2)
    if (a1 != v1) goto label_0x6ce3fc;                          // 0x006ce3e0: bne $a1, $v1, 0x6ce3fc
    v1 = (int64_t)a0 << 0x38;                                   // 0x006ce3e4: dsll32 $v1, $a0, 0x18
    a0 = g_00387d91;  // Global at 0x00387d91                   // 0x006ce3e8: lbu $a0, 1($a2)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ce3ec: dsra32 $v1, $v1, 0x18
    if (a0 != v1) goto label_0x6ce3fc;                          // 0x006ce3f0: bne $a0, $v1, 0x6ce3fc
    /* nop */                                                   // 0x006ce3f4: nop 
    g_00387d90 = 0;  // Global at 0x00387d90                    // 0x006ce3f8: sb $zero, 0($a2)
label_0x6ce3fc:
    return;                                                     // 0x006ce3fc: jr $ra
}