void func_006b2f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x006b2f00: addiu $v1, $zero, 1
    at = 0x25 << 16;                                            // 0x006b2f04: lui $at, 0x25
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006b2f08: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006b2f0c: sb $zero, 1($a0)
    *(uint16_t*)((a0) + 0x540) = v1;                            // 0x006b2f10: sh $v1, 0x540($a0)
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x006b2f14: sh $v1, 0xc($a0)
    v1 = g_0024970c;  // Global at 0x0024970c                   // 0x006b2f18: lw $v1, -0x68f4($at)
    return;                                                     // 0x006b2f1c: jr $ra
    *(uint32_t*)((a0) + 0x1d8) = v1;                            // 0x006b2f20: sw $v1, 0x1d8($a0)
}