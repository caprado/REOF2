void func_0058ae70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x6b << 16;                                            // 0x0058ae70: lui $at, 0x6b
    v0 = 2;                                                     // 0x0058ae74: addiu $v0, $zero, 2
    a0 = g_006ae231;  // Global at 0x006ae231                   // 0x0058ae78: lbu $a0, -0x1dcf($at)
    v1 = 1;                                                     // 0x0058ae7c: addiu $v1, $zero, 1
    a0 = a0 & 1;                                                // 0x0058ae80: andi $a0, $a0, 1
    return;                                                     // 0x0058ae84: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x0058ae88: movn $v0, $v1, $a0
}