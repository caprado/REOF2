void func_00139d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x00139d18: lui $v0, 0x20
    v1 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x00139d1c: sltiu $v1, $a0, 2
    v0 = 0x002031ec;  // v0 + 0x31ec                            // 0x00139d20: addiu $v0, $v0, 0x31ec
    if (v1 != 0) goto label_0x139d30;                           // 0x00139d24: bnez $v1, 0x139d30
    g_002031ec = a0;  // Global at 0x002031ec                   // 0x00139d28: sw $a0, 0($v0)
    g_002031ec = 0;  // Global at 0x002031ec                    // 0x00139d2c: sw $zero, 0($v0)
label_0x139d30:
    return;                                                     // 0x00139d30: jr $ra
}