void func_007046a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x007046a0: sb $zero, 1($a0)
    a1 = 0xf;                                                   // 0x007046a4: addiu $a1, $zero, 0xf
    v1 = 0xff;                                                  // 0x007046a8: addiu $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x007046ac: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x007046b0: sb $v1, 0x32($a0)
    return;                                                     // 0x007046b4: jr $ra
    *(uint8_t*)((a0) + 0xc55) = 0;                              // 0x007046b8: sb $zero, 0xc55($a0)
}