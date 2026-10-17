void func_005582e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x005582e0: lbu $v1, 0($a1)
    v0 = a1 + 1;                                                // 0x005582e4: addiu $v0, $a1, 1
    return;                                                     // 0x005582e8: jr $ra
    *(uint8_t*)(a0) = v1;                                       // 0x005582ec: sb $v1, 0($a0)
}