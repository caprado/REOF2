void func_006dfe28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006dfe28: lui $v1, 0x74
    v0 = 1;                                                     // 0x006dfe2c: addiu $v0, $zero, 1
    return;                                                     // 0x006dfe30: jr $ra
    g_00743b14 = a0;  // Global at 0x00743b14                   // 0x006dfe34: sw $a0, 0x3b14($v1)
}