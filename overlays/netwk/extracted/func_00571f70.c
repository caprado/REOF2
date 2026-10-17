void func_00571f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00571f70: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00571f74: lui $at, 7
    a3 = 2;                                                     // 0x00571f78: addiu $a3, $zero, 2
    a2 = 3;                                                     // 0x00571f7c: addiu $a2, $zero, 3
    at = v1 + at;                                               // 0x00571f80: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x00571f84: sb $a0, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00571f88: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00571f8c: lui $at, 7
    at = v1 + at;                                               // 0x00571f90: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a3;                           // 0x00571f94: sb $a3, -0x717a($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00571f98: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x00571f9c: sb $a1, 2($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00571fa0: lw $v1, -0x5d90($gp)
    return;                                                     // 0x00571fa4: jr $ra
    *(uint8_t*)((v1) + 1) = a2;                                 // 0x00571fa8: sb $a2, 1($v1)
}