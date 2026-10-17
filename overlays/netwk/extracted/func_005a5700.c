void func_005a5700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a5700: lui $at, 0x63
    v1 = 0x20;                                                  // 0x005a5704: addiu $v1, $zero, 0x20
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005a5708: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5a5734;                          // 0x005a570c: bne $a0, $v1, 0x5a5734
    at = 0x63 << 16;                                            // 0x005a5710: lui $at, 0x63
    v1 = 2;                                                     // 0x005a5714: addiu $v1, $zero, 2
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005a5718: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005a571c: lui $at, 0x63
    a0 = g_0062e219;  // Global at 0x0062e219                   // 0x005a5720: lb $a0, -0x1de7($at)
    if (a0 != v1) goto label_0x5a5734;                          // 0x005a5724: bne $a0, $v1, 0x5a5734
    v1 = a0 + 1;                                                // 0x005a5728: addiu $v1, $a0, 1
    at = 0x63 << 16;                                            // 0x005a572c: lui $at, 0x63
    g_0062e219 = v1;  // Global at 0x0062e219                   // 0x005a5730: sb $v1, -0x1de7($at)
label_0x5a5734:
    return;                                                     // 0x005a5734: jr $ra
}