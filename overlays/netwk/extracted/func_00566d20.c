void func_00566d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566d20: lw $v1, -0x5d94($gp)
    at = 7 << 16;                                               // 0x00566d24: lui $at, 7
    a0 = 1;                                                     // 0x00566d28: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x33) = 0;                               // 0x00566d2c: sb $zero, 0x33($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566d30: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00566d34: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x00566d38: sb $a0, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566d3c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566d40: lui $at, 7
    at = v1 + at;                                               // 0x00566d44: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a0;                           // 0x00566d48: sb $a0, -0x717a($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566d4c: lw $v1, -0x5d90($gp)
    return;                                                     // 0x00566d50: jr $ra
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x00566d54: sb $zero, 1($v1)
}