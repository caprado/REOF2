void func_006370c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xbb0) = a1;                             // 0x006370c0: sb $a1, 0xbb0($a0)
    v1 = 1;                                                     // 0x006370c4: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x549) = a2;                             // 0x006370c8: sb $a2, 0x549($a0)
    *(uint8_t*)((a0) + 0xbd0) = 0;                              // 0x006370cc: sb $zero, 0xbd0($a0)
    return;                                                     // 0x006370d0: jr $ra
    *(uint8_t*)((a0) + 0x54f) = v1;                             // 0x006370d4: sb $v1, 0x54f($a0)
}