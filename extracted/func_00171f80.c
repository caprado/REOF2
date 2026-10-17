void func_00171f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x00171f80: addiu $v1, $zero, 3
    v0 = 0;                                                     // 0x00171f84: move $v0, $zero
    return;                                                     // 0x00171f88: jr $ra
    *(uint32_t*)((a0) + 0x4c) = v1;                             // 0x00171f8c: sw $v1, 0x4c($a0)
}