void func_005952a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x005952a0: lui $at, 0x3b
    v1 = 1;                                                     // 0x005952a4: addiu $v1, $zero, 1
    a0 = g_003b31f5;  // Global at 0x003b31f5                   // 0x005952a8: lbu $a0, 0x31f5($at)
    if (a0 != v1) goto label_0x5952c0;                          // 0x005952ac: bne $a0, $v1, 0x5952c0
    v1 = 3;                                                     // 0x005952b0: addiu $v1, $zero, 3
    at = 0x3b << 16;                                            // 0x005952b4: lui $at, 0x3b
    goto label_0x5952c8;                                        // 0x005952b8: b 0x5952c8
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x005952bc: sb $zero, 0x31f5($at)
label_0x5952c0:
    at = 0x3b << 16;                                            // 0x005952c0: lui $at, 0x3b
    g_003b31f5 = v1;  // Global at 0x003b31f5                   // 0x005952c4: sb $v1, 0x31f5($at)
label_0x5952c8:
    return;                                                     // 0x005952c8: jr $ra
}