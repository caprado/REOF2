void func_00706c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x00706c70: lui $v0, 0x74
    *(uint32_t*)((a0) + 4) = a1;                                // 0x00706c74: sw $a1, 4($a0)
    v0 = 0x007456a0;  // v0 + 0x56a0                            // 0x00706c78: addiu $v0, $v0, 0x56a0
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x00706c7c: sw $zero, 4($a1)
    *(uint32_t*)(a1) = 0;                                       // 0x00706c80: sw $zero, 0($a1)
    return;                                                     // 0x00706c84: jr $ra
    *(uint32_t*)(a0) = v0;                                      // 0x00706c88: sw $v0, 0($a0)
}