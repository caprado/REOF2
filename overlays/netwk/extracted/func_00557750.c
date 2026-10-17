void func_00557750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x67 << 16;                                            // 0x00557750: lui $at, 0x67
    v1 = g_00671a20;  // Global at 0x00671a20                   // 0x00557754: lw $v1, 0x1a20($at)
    return;                                                     // 0x00557758: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0055775c: sw $v1, 0($a0)
}