void func_0056d930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d930: lw $v1, -0x5d94($gp)
    a2 = 0xa;                                                   // 0x0056d934: addiu $a2, $zero, 0xa
    at = 7 << 16;                                               // 0x0056d938: lui $at, 7
    a1 = 1;                                                     // 0x0056d93c: addiu $a1, $zero, 1
    a0 = 5;                                                     // 0x0056d940: addiu $a0, $zero, 5
    *(uint8_t*)((v1) + 0x2e) = a2;                              // 0x0056d944: sb $a2, 0x2e($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d948: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056d94c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a1;                           // 0x0056d950: sb $a1, -0x717b($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d954: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056d958: sb $a1, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d95c: lw $v1, -0x5d94($gp)
    return;                                                     // 0x0056d960: jr $ra
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056d964: sb $a0, 2($v1)
}