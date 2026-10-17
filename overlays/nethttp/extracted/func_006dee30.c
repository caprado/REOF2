void func_006dee30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006dee30: move $t0, $a0
    t1 = a1;                                                    // 0x006dee34: move $t1, $a1
    if (t0 == 0) goto label_0x6dee74;                           // 0x006dee38: beqz $t0, 0x6dee74
    a3 = a2;                                                    // 0x006dee3c: move $a3, $a2
    if (t1 == 0) goto label_0x6dee74;                           // 0x006dee40: beqz $t1, 0x6dee74
    /* nop */                                                   // 0x006dee44: nop 
    if (a3 == 0) goto label_0x6dee74;                           // 0x006dee48: beqz $a3, 0x6dee74
    a2 = 0x70 << 16;                                            // 0x006dee4c: lui $a2, 0x70
    a0 = 0x70 << 16;                                            // 0x006dee50: lui $a0, 0x70
    a1 = 0x70 << 16;                                            // 0x006dee54: lui $a1, 0x70
    v0 = 0x70 << 16;                                            // 0x006dee58: lui $v0, 0x70
    v1 = 0x70 << 16;                                            // 0x006dee5c: lui $v1, 0x70
    g_00707690 = t1;  // Global at 0x00707690                   // 0x006dee60: sw $t1, 0x7690($a0)
    g_00707684 = t0;  // Global at 0x00707684                   // 0x006dee64: sw $t0, 0x7684($v0)
    g_00707688 = a3;  // Global at 0x00707688                   // 0x006dee68: sw $a3, 0x7688($v1)
    g_0070768c = t0;  // Global at 0x0070768c                   // 0x006dee6c: sw $t0, 0x768c($a2)
    g_00707694 = a3;  // Global at 0x00707694                   // 0x006dee70: sw $a3, 0x7694($a1)
label_0x6dee74:
    return;                                                     // 0x006dee74: jr $ra
}