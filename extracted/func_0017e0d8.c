void func_0017e0d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x21 << 16;                                            // 0x0017e0d8: lui $v0, 0x21
    v0 = 0x00215f78;  // v0 + 0x5f78                            // 0x0017e0dc: addiu $v0, $v0, 0x5f78
    v1 = g_00215f78;  // Global at 0x00215f78                   // 0x0017e0e0: lw $v1, 0($v0)
    if (v1 <= 0) goto label_0x17e0f0;                           // 0x0017e0e4: blez $v1, 0x17e0f0
    a0 = v1 + -1;                                               // 0x0017e0e8: addiu $a0, $v1, -1
    g_00215f78 = a0;  // Global at 0x00215f78                   // 0x0017e0ec: sw $a0, 0($v0)
label_0x17e0f0:
    return;                                                     // 0x0017e0f0: jr $ra
}