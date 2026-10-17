void func_001bdb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x001bdb20: addiu $v1, $zero, 1
    g_0024adc4 = v1;  // Global at 0x0024adc4 (gp-0x632c)       // 0x001bdb24: sw $v1, -0x632c($gp)
    v1 = 0x42c8 << 16;                                          // 0x001bdb28: lui $v1, 0x42c8
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x001bdb2c: sw $zero, 8($a0)
    return;                                                     // 0x001bdb30: jr $ra
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x001bdb34: sw $v1, 0x38($a0)
}