void func_00601000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x00601000: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x1150) = v1;                            // 0x00601004: sb $v1, 0x1150($a0)
    return;                                                     // 0x00601008: jr $ra
    *(uint8_t*)((a0) + 0x1151) = a1;                            // 0x0060100c: sb $a1, 0x1151($a0)
}