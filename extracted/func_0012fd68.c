void func_0012fd68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x28;                                                  // 0x0012fd68: addiu $v0, $zero, 0x28
    v1 = 0x20 << 16;                                            // 0x0012fd6c: lui $v1, 0x20
    v0 = v0 - a0;                                               // 0x0012fd70: subu $v0, $v0, $a0
    a1 = 0x20 << 16;                                            // 0x0012fd74: lui $a1, 0x20
    g_00200ea8 = v0;  // Global at 0x00200ea8                   // 0x0012fd78: sw $v0, 0xea8($v1)
    return;                                                     // 0x0012fd7c: jr $ra
    g_00200eac = a0;  // Global at 0x00200eac                   // 0x0012fd80: sw $a0, 0xeac($a1)
}