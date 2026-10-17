void func_001cc0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 0x1e8) = a1;                            // 0x001cc0c0: sh $a1, 0x1e8($a0)
    return;                                                     // 0x001cc0c4: jr $ra
    *(uint16_t*)((a0) + 0x1e0) = 0;                             // 0x001cc0c8: sh $zero, 0x1e0($a0)
}