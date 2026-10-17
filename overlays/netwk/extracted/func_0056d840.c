void func_0056d840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056d840: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x0056d844: lui $at, 7
    a0 = 1;                                                     // 0x0056d848: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x0056d84c: sw $zero, 0x20($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d850: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056d854: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fec) = 0;                           // 0x0056d858: sw $zero, -0x6fec($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d85c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056d860: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d864: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0056d868: sb $zero, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d86c: lw $v1, -0x5d94($gp)
    return;                                                     // 0x0056d870: jr $ra
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0056d874: sb $zero, 3($v1)
}