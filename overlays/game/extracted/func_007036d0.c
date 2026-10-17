void func_007036d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 2;                                                     // 0x007036d0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0xfeb) = v1;                             // 0x007036d4: sb $v1, 0xfeb($a0)
    v1 = 1;                                                     // 0x007036d8: addiu $v1, $zero, 1
    return;                                                     // 0x007036dc: jr $ra
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x007036e0: sb $v1, 1($a0)
}