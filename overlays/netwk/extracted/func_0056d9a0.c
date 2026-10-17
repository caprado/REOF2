void func_0056d9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056d9a0: lw $v1, -0x5d90($gp)
    t0 = 7;                                                     // 0x0056d9a4: addiu $t0, $zero, 7
    a3 = 1;                                                     // 0x0056d9a8: addiu $a3, $zero, 1
    a2 = 5;                                                     // 0x0056d9ac: addiu $a2, $zero, 5
    at = 7 << 16;                                               // 0x0056d9b0: lui $at, 7
    a1 = 0xb;                                                   // 0x0056d9b4: addiu $a1, $zero, 0xb
    a0 = 2;                                                     // 0x0056d9b8: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 1) = t0;                                 // 0x0056d9bc: sb $t0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d9c0: lw $v1, -0x5d94($gp)
    *(uint8_t*)(v1) = 0;                                        // 0x0056d9c4: sb $zero, 0($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d9c8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a3;                                 // 0x0056d9cc: sb $a3, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d9d0: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = a2;                                 // 0x0056d9d4: sb $a2, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d9d8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0056d9dc: sb $zero, 3($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d9e0: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056d9e4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a1;                           // 0x0056d9e8: sb $a1, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d9ec: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056d9f0: lui $at, 7
    at = v1 + at;                                               // 0x0056d9f4: addu $at, $v1, $at
    return;                                                     // 0x0056d9f8: jr $ra
    *(uint8_t*)((at) + -0x717a) = a0;                           // 0x0056d9fc: sb $a0, -0x717a($at)
}