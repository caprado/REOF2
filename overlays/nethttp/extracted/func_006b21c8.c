void func_006b21c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 + -1;                                               // 0x006b21c8: addiu $v0, $a1, -1
    v0 = ((unsigned)v0 < (unsigned)0x7f) ? 1 : 0;               // 0x006b21cc: sltiu $v0, $v0, 0x7f
    if (v0 != 0) goto label_0x6b21e0;                           // 0x006b21d0: bnez $v0, 0x6b21e0
    a2 = a0;                                                    // 0x006b21d4: move $a2, $a0
    return;                                                     // 0x006b21d8: jr $ra
    v0 = -1;                                                    // 0x006b21dc: addiu $v0, $zero, -1
label_0x6b21e0:
    a0 = 0x70 << 16;                                            // 0x006b21e0: lui $a0, 0x70
    v0 = 0;                                                     // 0x006b21e4: move $v0, $zero
    v1 = 0x00703e28;  // a0 + 0x3e28                            // 0x006b21e8: addiu $v1, $a0, 0x3e28
    g_00703e28 = a2;  // Global at 0x00703e28                   // 0x006b21ec: sw $a2, 0x3e28($a0)
    g_00703e3c = a1;  // Global at 0x00703e3c                   // 0x006b21f0: sw $a1, 0x14($v1)
    g_00703e38 = a2;  // Global at 0x00703e38                   // 0x006b21f4: sw $a2, 0x10($v1)
    g_00703e2c = a1;  // Global at 0x00703e2c                   // 0x006b21f8: sw $a1, 4($v1)
    g_00703e30 = a2;  // Global at 0x00703e30                   // 0x006b21fc: sw $a2, 8($v1)
    return;                                                     // 0x006b2200: jr $ra
    g_00703e34 = a1;  // Global at 0x00703e34                   // 0x006b2204: sw $a1, 0xc($v1)
}