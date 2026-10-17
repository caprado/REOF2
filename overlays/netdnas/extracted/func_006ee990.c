void func_006ee990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006ee990: lui $v1, 0x74
    v0 = 1;                                                     // 0x006ee994: addiu $v0, $zero, 1
    return;                                                     // 0x006ee998: jr $ra
    g_00744780 = 0;  // Global at 0x00744780                    // 0x006ee99c: sw $zero, 0x4780($v1)
}