void func_0054de20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x0054de20: lui $at, 0x63
    v1 = 0xe10;                                                 // 0x0054de24: addiu $v1, $zero, 0xe10
    g_0062e75c = 0;  // Global at 0x0062e75c                    // 0x0054de28: sw $zero, -0x18a4($at)
    at = 0x63 << 16;                                            // 0x0054de2c: lui $at, 0x63
    return;                                                     // 0x0054de30: jr $ra
    g_0062e758 = v1;  // Global at 0x0062e758                   // 0x0054de34: sw $v1, -0x18a8($at)
}