void func_005a5390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0x429) = 0;                              // 0x005a5390: sb $zero, 0x429($a0)
    return;                                                     // 0x005a5394: jr $ra
    *(uint8_t*)((a0) + 0x42a) = 0;                              // 0x005a5398: sb $zero, 0x42a($a0)
}