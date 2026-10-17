void func_001168b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x25 << 16;                                            // 0x001168b0: lui $v1, 0x25
    v1 = 0x0024c718;  // v1 + -0x38e8                           // 0x001168b4: addiu $v1, $v1, -0x38e8
    v0 = g_0024c724;  // Global at 0x0024c724                   // 0x001168b8: lw $v0, 0xc($v1)
    g_0024c728 = a1;  // Global at 0x0024c728                   // 0x001168bc: sw $a1, 0x10($v1)
    return;                                                     // 0x001168c0: jr $ra
    g_0024c724 = a0;  // Global at 0x0024c724                   // 0x001168c4: sw $a0, 0xc($v1)
}