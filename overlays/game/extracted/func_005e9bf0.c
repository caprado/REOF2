void func_005e9bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x005e9bf0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005e9bf4: sb $v1, 8($a0)
    v1 = 8;                                                     // 0x005e9bf8: addiu $v1, $zero, 8
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005e9bfc: sb $v1, 9($a0)
    return;                                                     // 0x005e9c00: jr $ra
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005e9c04: sb $zero, 0xa($a0)
}