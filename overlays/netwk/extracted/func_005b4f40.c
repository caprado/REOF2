void func_005b4f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 5;                                                     // 0x005b4f40: addiu $v1, $zero, 5
    *(uint8_t*)(a0) = v1;                                       // 0x005b4f44: sb $v1, 0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b4f48: sb $zero, 1($a0)
    return;                                                     // 0x005b4f4c: jr $ra
    *(uint32_t*)((a0) + 8) = a1;                                // 0x005b4f50: sw $a1, 8($a0)
}