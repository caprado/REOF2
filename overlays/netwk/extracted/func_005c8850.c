void func_005c8850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x67 << 16;                                            // 0x005c8850: lui $at, 0x67
    v1 = 0x67 << 16;                                            // 0x005c8854: lui $v1, 0x67
    a2 = g_0066e428;  // Global at 0x0066e428                   // 0x005c8858: lbu $a2, -0x1bd8($at)
    v1 = 0x0066e42c;  // v1 + -0x1bd4                           // 0x005c885c: addiu $v1, $v1, -0x1bd4
    v0 = 0;                                                     // 0x005c8860: move $v0, $zero
    *(uint8_t*)(a0) = a2;                                       // 0x005c8864: sb $a2, 0($a0)
    return;                                                     // 0x005c8868: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x005c886c: sw $v1, 0($a1)
}