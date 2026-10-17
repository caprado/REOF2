void func_00703bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x00703bf0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x3c) = v1;                              // 0x00703bf4: sb $v1, 0x3c($a0)
    v1 = 0x11;                                                  // 0x00703bf8: addiu $v1, $zero, 0x11
    return;                                                     // 0x00703bfc: jr $ra
    *(uint8_t*)((a0) + 0x40) = v1;                              // 0x00703c00: sb $v1, 0x40($a0)
}