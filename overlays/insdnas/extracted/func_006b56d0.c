void func_006b56d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6e << 16;                                            // 0x006b56d0: lui $v1, 0x6e
    v0 = 0;                                                     // 0x006b56d4: move $v0, $zero
    v1 = 0x006d9128;  // v1 + -0x6ed8                           // 0x006b56d8: addiu $v1, $v1, -0x6ed8
    return;                                                     // 0x006b56dc: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006b56e0: sw $v1, 0($a0)
}