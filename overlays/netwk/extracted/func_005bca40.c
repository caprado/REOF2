void func_005bca40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bca40: addiu $sp, $sp, -0x10
    at = 0x6a << 16;                                            // 0x005bca44: lui $at, 0x6a
    *(uint64_t*)(sp) = ra;                                      // 0x005bca48: sd $ra, 0($sp)
    v0 = -8;                                                    // 0x005bca4c: addiu $v0, $zero, -8
    g_006a762c = 0;  // Global at 0x006a762c                    // 0x005bca50: sw $zero, 0x762c($at)
    at = 0x6a << 16;                                            // 0x005bca54: lui $at, 0x6a
    a2 = g_006a7614;  // Global at 0x006a7614                   // 0x005bca58: lw $a2, 0x7614($at)
    at = 0x6a << 16;                                            // 0x005bca5c: lui $at, 0x6a
    v1 = g_006a7610;  // Global at 0x006a7610                   // 0x005bca60: lw $v1, 0x7610($at)
    at = 0x6a << 16;                                            // 0x005bca64: lui $at, 0x6a
    a1 = g_006a7620;  // Global at 0x006a7620                   // 0x005bca68: lw $a1, 0x7620($at)
    at = 0x6a << 16;                                            // 0x005bca6c: lui $at, 0x6a
    a0 = g_006a761e;  // Global at 0x006a761e                   // 0x005bca70: lbu $a0, 0x761e($at)
    at = 0x6a << 16;                                            // 0x005bca74: lui $at, 0x6a
    g_006a7678 = a2;  // Global at 0x006a7678                   // 0x005bca78: sw $a2, 0x7678($at)
    at = 0x6a << 16;                                            // 0x005bca7c: lui $at, 0x6a
    g_006a767c = v1;  // Global at 0x006a767c                   // 0x005bca80: sw $v1, 0x767c($at)
    v1 = v1 + 7;                                                // 0x005bca84: addiu $v1, $v1, 7
    at = 0x6a << 16;                                            // 0x005bca88: lui $at, 0x6a
    v1 = v1 & v0;                                               // 0x005bca8c: and $v1, $v1, $v0
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x005bca90: mult $v1, $v1, $a0
    v0 = a1 + 1;                                                // 0x005bca94: addiu $v0, $a1, 1
    g_006a7680 = v0;  // Global at 0x006a7680                   // 0x005bca98: sw $v0, 0x7680($at)
    v0 = a0 + 7;                                                // 0x005bca9c: addiu $v0, $a0, 7
    v0 = v0 >> 3;                                               // 0x005bcaa0: sra $v0, $v0, 3
    v1 = v1 + 7;                                                // 0x005bcaa4: addiu $v1, $v1, 7
    v1 = (unsigned)v1 >> 3;                                     // 0x005bcaa8: srl $v1, $v1, 3
    v1 = v1 + 1;                                                // 0x005bcaac: addiu $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005bcab0: addu $v0, $v0, $v1
    func_005bc6d0();  // 5bc6d0                                 // 0x005bcab4: jal 0x5bc6d0
    a0 = v0 + 0x40;                                             // 0x005bcab8: addiu $a0, $v0, 0x40
    at = 0x6a << 16;                                            // 0x005bcabc: lui $at, 0x6a
    g_006a7684 = v0;  // Global at 0x006a7684                   // 0x005bcac0: sw $v0, 0x7684($at)
    at = 0x6a << 16;                                            // 0x005bcac4: lui $at, 0x6a
    v1 = g_006a7684;  // Global at 0x006a7684                   // 0x005bcac8: lw $v1, 0x7684($at)
    at = 0x6a << 16;                                            // 0x005bcacc: lui $at, 0x6a
    v1 = v1 + 0x20;                                             // 0x005bcad0: addiu $v1, $v1, 0x20
    v0 = g_006a7620;  // Global at 0x006a7620                   // 0x005bcad4: lw $v0, 0x7620($at)
    at = 0x6a << 16;                                            // 0x005bcad8: lui $at, 0x6a
    a0 = v0 + 1;                                                // 0x005bcadc: addiu $a0, $v0, 1
    func_005bc6d0();  // 5bc6d0                                 // 0x005bcae0: jal 0x5bc6d0
    g_006a7688 = v1;  // Global at 0x006a7688                   // 0x005bcae4: sw $v1, 0x7688($at)
    at = 0x6a << 16;                                            // 0x005bcae8: lui $at, 0x6a
    a1 = 0;                                                     // 0x005bcaec: move $a1, $zero
    g_006a768c = v0;  // Global at 0x006a768c                   // 0x005bcaf0: sw $v0, 0x768c($at)
    at = 0x6a << 16;                                            // 0x005bcaf4: lui $at, 0x6a
    v0 = g_006a7620;  // Global at 0x006a7620                   // 0x005bcaf8: lw $v0, 0x7620($at)
    at = 0x6a << 16;                                            // 0x005bcafc: lui $at, 0x6a
    a0 = g_006a768c;  // Global at 0x006a768c                   // 0x005bcb00: lw $a0, 0x768c($at)
    func_00107c70();  // 107c70                                 // 0x005bcb04: jal 0x107c70
    a2 = v0 + 1;                                                // 0x005bcb08: addiu $a2, $v0, 1
    v1 = 1;                                                     // 0x005bcb0c: addiu $v1, $zero, 1
    at = 0x6a << 16;                                            // 0x005bcb10: lui $at, 0x6a
    g_006a76ac = v1;  // Global at 0x006a76ac                   // 0x005bcb14: sb $v1, 0x76ac($at)
    ra = *(int64_t*)(sp);                                       // 0x005bcb18: ld $ra, 0($sp)
    return;                                                     // 0x005bcb1c: jr $ra
    sp = sp + 0x10;                                             // 0x005bcb20: addiu $sp, $sp, 0x10
}