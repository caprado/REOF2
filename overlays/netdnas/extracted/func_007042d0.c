void func_007042d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x007042d0: lui $v1, 0x74
    v0 = 0;                                                     // 0x007042d4: move $v0, $zero
    v1 = 0x00745368;  // v1 + 0x5368                            // 0x007042d8: addiu $v1, $v1, 0x5368
    return;                                                     // 0x007042dc: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x007042e0: sw $v1, 0($a0)
}