void func_00138b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x20 << 16;                                            // 0x00138b68: lui $v1, 0x20
    v1 = 0x00202a20;  // v1 + 0x2a20                            // 0x00138b6c: addiu $v1, $v1, 0x2a20
    v0 = g_00202a20;  // Global at 0x00202a20                   // 0x00138b70: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00138b74: addiu $v0, $v0, 1
    return;                                                     // 0x00138b78: jr $ra
    g_00202a20 = v0;  // Global at 0x00202a20                   // 0x00138b7c: sw $v0, 0($v1)
}