void func_006144a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x45);                              // 0x006144a0: lbu $v1, 0x45($a0)
    v1 = v1 & 0xdf;                                             // 0x006144a4: andi $v1, $v1, 0xdf
    return;                                                     // 0x006144a8: jr $ra
    *(uint8_t*)((a0) + 0x45) = v1;                              // 0x006144ac: sb $v1, 0x45($a0)
}