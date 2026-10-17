void func_0055c790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c790: lw $v1, -0x6064($gp)
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0055c794: sb $zero, 3($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c798: lw $v1, -0x6064($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0055c79c: sb $zero, 2($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c7a0: lw $v1, -0x6064($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x0055c7a4: sb $zero, 1($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c7a8: lw $v1, -0x6064($gp)
    *(uint16_t*)((v1) + 0xa) = 0;                               // 0x0055c7ac: sh $zero, 0xa($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c7b0: lw $v1, -0x6064($gp)
    *(uint16_t*)((v1) + 8) = 0;                                 // 0x0055c7b4: sh $zero, 8($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c7b8: lw $v1, -0x6064($gp)
    return;                                                     // 0x0055c7bc: jr $ra
    *(uint16_t*)((v1) + 6) = 0;                                 // 0x0055c7c0: sh $zero, 6($v1)
}