void func_0013d0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x0013d0b0: move $a3, $a0
    if (a3 != 0) goto label_0x13d0d8;                           // 0x0013d0b4: bnez $a3, 0x13d0d8
    v0 = 0x20 << 16;                                            // 0x0013d0b8: lui $v0, 0x20
    v1 = 0x20 << 16;                                            // 0x0013d0bc: lui $v1, 0x20
    a0 = 0x20 << 16;                                            // 0x0013d0c0: lui $a0, 0x20
    g_002045d8 = 0;  // Global at 0x002045d8                    // 0x0013d0c4: sw $zero, 0x45d8($v0)
    g_002045dc = 0;  // Global at 0x002045dc                    // 0x0013d0c8: sw $zero, 0x45dc($v1)
    return;                                                     // 0x0013d0cc: jr $ra
    g_002045e0 = 0;  // Global at 0x002045e0                    // 0x0013d0d0: sw $zero, 0x45e0($a0)
    /* nop */                                                   // 0x0013d0d4: nop 
label_0x13d0d8:
    v1 = 0x20 << 16;                                            // 0x0013d0d8: lui $v1, 0x20
    a0 = 0x20 << 16;                                            // 0x0013d0dc: lui $a0, 0x20
    g_002045d8 = a3;  // Global at 0x002045d8                   // 0x0013d0e0: sw $a3, 0x45d8($v0)
    g_002045dc = a1;  // Global at 0x002045dc                   // 0x0013d0e4: sw $a1, 0x45dc($v1)
    return;                                                     // 0x0013d0e8: jr $ra
    g_002045e0 = a2;  // Global at 0x002045e0                   // 0x0013d0ec: sw $a2, 0x45e0($a0)
}