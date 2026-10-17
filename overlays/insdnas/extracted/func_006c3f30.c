void func_006c3f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6e << 16;                                            // 0x006c3f30: lui $v1, 0x6e
    v0 = 1;                                                     // 0x006c3f34: addiu $v0, $zero, 1
    v1 = 0x006da530;  // v1 + -0x5ad0                           // 0x006c3f38: addiu $v1, $v1, -0x5ad0
    return;                                                     // 0x006c3f3c: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006c3f40: sw $v1, 0($a0)
}