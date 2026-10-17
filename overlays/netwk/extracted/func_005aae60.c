void func_005aae60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x005aae60: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005aae64: sb $v1, 1($a0)
    v1 = -0x1a;                                                 // 0x005aae68: addiu $v1, $zero, -0x1a
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x005aae6c: sw $zero, 0x30($a0)
    return;                                                     // 0x005aae70: jr $ra
    *(uint32_t*)((a0) + 0x34) = v1;                             // 0x005aae74: sw $v1, 0x34($a0)
}