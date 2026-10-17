void func_005b8f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xa;                                                   // 0x005b8f30: addiu $v1, $zero, 0xa
    *(uint8_t*)(a0) = v1;                                       // 0x005b8f34: sb $v1, 0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b8f38: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005b8f3c: sb $zero, 0x11($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005b8f40: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005b8f44: sb $zero, 0xf($a0)
    return;                                                     // 0x005b8f48: jr $ra
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005b8f4c: sb $zero, 0xe($a0)
}