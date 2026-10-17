void func_00558800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 2);                                // 0x00558800: lhu $v1, 2($a0)
    v1 = v1 >> 8;                                               // 0x00558804: sra $v1, $v1, 8
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00558808: sb $v1, 8($a0)
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0055880c: lhu $v1, 2($a0)
    return;                                                     // 0x00558810: jr $ra
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00558814: sb $v1, 9($a0)
}