void func_006e88c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x006e88c8: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x006e88cc: addiu $v0, $zero, 1
    return;                                                     // 0x006e88d0: jr $ra
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x006e88d4: sw $v1, 0x2c($a0)
}