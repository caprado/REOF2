void func_006bb658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006bb658: lui $v1, 0x74
    v0 = 0;                                                     // 0x006bb65c: move $v0, $zero
    return;                                                     // 0x006bb660: jr $ra
    g_00740708 = a0;  // Global at 0x00740708                   // 0x006bb664: sw $a0, 0x708($v1)
}