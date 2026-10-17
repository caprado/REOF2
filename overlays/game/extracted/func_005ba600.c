void func_005ba600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x005ba600: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005ba604: sb $v1, 8($a0)
    v1 = 0xd;                                                   // 0x005ba608: addiu $v1, $zero, 0xd
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005ba60c: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005ba610: sb $zero, 0xa($a0)
    return;                                                     // 0x005ba614: jr $ra
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005ba618: sb $zero, 0xb($a0)
}