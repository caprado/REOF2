void func_0066f9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066f9f0: lui $at, 0x49
    v0 = 0;                                                     // 0x0066f9f4: move $v0, $zero
    return;                                                     // 0x0066f9f8: jr $ra
    g_004900fc = 0;  // Global at 0x004900fc                    // 0x0066f9fc: sw $zero, 0xfc($at)
}