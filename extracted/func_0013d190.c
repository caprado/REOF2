void func_0013d190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x13d1a8;                           // 0x0013d190: bnez $a0, 0x13d1a8
    v0 = 0x20 << 16;                                            // 0x0013d194: lui $v0, 0x20
    v1 = 0x20 << 16;                                            // 0x0013d198: lui $v1, 0x20
    g_002045e8 = 0;  // Global at 0x002045e8                    // 0x0013d19c: sw $zero, 0x45e8($v0)
    return;                                                     // 0x0013d1a0: jr $ra
    g_002045ec = 0;  // Global at 0x002045ec                    // 0x0013d1a4: sw $zero, 0x45ec($v1)
label_0x13d1a8:
    v1 = 0x20 << 16;                                            // 0x0013d1a8: lui $v1, 0x20
    g_002045e8 = a0;  // Global at 0x002045e8                   // 0x0013d1ac: sw $a0, 0x45e8($v0)
    return;                                                     // 0x0013d1b0: jr $ra
    g_002045ec = a1;  // Global at 0x002045ec                   // 0x0013d1b4: sw $a1, 0x45ec($v1)
}