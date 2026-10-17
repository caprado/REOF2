void func_007d4f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    g_0024b53c = a0;  // Global at 0x0024b53c (gp-0x5bb4)       // 0x007d4f10: sw $a0, -0x5bb4($gp)
    v1 = g_0024b53c;  // Global at 0x0024b53c (gp-0x5bb4)       // 0x007d4f14: lw $v1, -0x5bb4($gp)
    if (v1 >= 0) goto label_0x7d4f28;                           // 0x007d4f18: bgez $v1, 0x7d4f28
    at = 0x405f << 16;                                          // 0x007d4f1c: lui $at, 0x405f
    goto label_0x7d4f44;                                        // 0x007d4f20: b 0x7d4f44
    v1 = 0;                                                     // 0x007d4f24: move $v1, $zero
label_0x7d4f28:
    at = 0x405f76f9;  // at | 0x76f9                            // 0x007d4f28: ori $at, $at, 0x76f9
    at = (v1 < at) ? 1 : 0;                                     // 0x007d4f2c: slt $at, $v1, $at
    if (at != 0) goto label_0x7d4f44;                           // 0x007d4f30: bnez $at, 0x7d4f44
    /* nop */                                                   // 0x007d4f34: nop 
    v1 = 0x405f << 16;                                          // 0x007d4f38: lui $v1, 0x405f
    goto label_0x7d4f44;                                        // 0x007d4f3c: b 0x7d4f44
    v1 = 0x405f76f8;  // v1 | 0x76f8                            // 0x007d4f40: ori $v1, $v1, 0x76f8
label_0x7d4f44:
    return;                                                     // 0x007d4f44: jr $ra
    g_0024b53c = v1;  // Global at 0x0024b53c (gp-0x5bb4)       // 0x007d4f48: sw $v1, -0x5bb4($gp)
}