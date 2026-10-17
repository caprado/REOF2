void func_0017cc08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x21 << 16;                                            // 0x0017cc08: lui $v0, 0x21
    v0 = 0x002158a8;  // v0 + 0x58a8                            // 0x0017cc0c: addiu $v0, $v0, 0x58a8
    g_002158ac = a1;  // Global at 0x002158ac                   // 0x0017cc10: sw $a1, 4($v0)
    return;                                                     // 0x0017cc14: jr $ra
    g_002158a8 = a0;  // Global at 0x002158a8                   // 0x0017cc18: sw $a0, 0($v0)
}