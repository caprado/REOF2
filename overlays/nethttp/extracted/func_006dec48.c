void func_006dec48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006dec48: lui $v1, 0x70
    v0 = 1;                                                     // 0x006dec4c: addiu $v0, $zero, 1
    return;                                                     // 0x006dec50: jr $ra
    g_00707600 = a0;  // Global at 0x00707600                   // 0x006dec54: sw $a0, 0x7600($v1)
}