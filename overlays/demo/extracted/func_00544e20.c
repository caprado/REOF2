void func_00544e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544e20: lw $v1, -0x607c($gp)
    at = 0x31 << 16;                                            // 0x00544e24: lui $at, 0x31
    *(uint16_t*)((v1) + 0x3a) = 0;                              // 0x00544e28: sh $zero, 0x3a($v1)
    v1 = g_0031370c;  // Global at 0x0031370c                   // 0x00544e2c: lh $v1, 0x370c($at)
    if (v1 <= 0) goto label_0x544e48;                           // 0x00544e30: blez $v1, 0x544e48
    at = 0x31 << 16;                                            // 0x00544e34: lui $at, 0x31
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544e38: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00544e3c: lhu $v1, 0x3a($a0)
    v1 = v1 | 8;                                                // 0x00544e40: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00544e44: sh $v1, 0x3a($a0)
label_0x544e48:
    v1 = g_0031370c;  // Global at 0x0031370c                   // 0x00544e48: lh $v1, 0x370c($at)
    if (v1 >= 0) goto label_0x544e64;                           // 0x00544e4c: bgez $v1, 0x544e64
    /* nop */                                                   // 0x00544e50: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544e54: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00544e58: lhu $v1, 0x3a($a0)
    v1 = v1 | 4;                                                // 0x00544e5c: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00544e60: sh $v1, 0x3a($a0)
label_0x544e64:
    at = 0x31 << 16;                                            // 0x00544e64: lui $at, 0x31
    v1 = g_0031370e;  // Global at 0x0031370e                   // 0x00544e68: lh $v1, 0x370e($at)
    if (v1 <= 0) goto label_0x544e84;                           // 0x00544e6c: blez $v1, 0x544e84
    at = 0x31 << 16;                                            // 0x00544e70: lui $at, 0x31
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544e74: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00544e78: lhu $v1, 0x3a($a0)
    v1 = v1 | 2;                                                // 0x00544e7c: ori $v1, $v1, 2
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00544e80: sh $v1, 0x3a($a0)
label_0x544e84:
    v1 = g_0031370e;  // Global at 0x0031370e                   // 0x00544e84: lh $v1, 0x370e($at)
    if (v1 >= 0) goto label_0x544ea0;                           // 0x00544e88: bgez $v1, 0x544ea0
    /* nop */                                                   // 0x00544e8c: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544e90: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00544e94: lhu $v1, 0x3a($a0)
    v1 = v1 | 1;                                                // 0x00544e98: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00544e9c: sh $v1, 0x3a($a0)
label_0x544ea0:
    return;                                                     // 0x00544ea0: jr $ra
}