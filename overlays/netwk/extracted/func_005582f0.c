void func_005582f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x005582f0: lbu $v1, 0($a1)
    v0 = a1 + 2;                                                // 0x005582f4: addiu $v0, $a1, 2
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005582f8: sb $v1, 1($a0)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005582fc: lbu $v1, 1($a1)
    return;                                                     // 0x00558300: jr $ra
    *(uint8_t*)(a0) = v1;                                       // 0x00558304: sb $v1, 0($a0)
}