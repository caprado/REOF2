void func_005c9260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c9260: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005c9264: lui $at, 7
    a1 = 4;                                                     // 0x005c9268: addiu $a1, $zero, 4
    at = v1 + at;                                               // 0x005c926c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a1;                           // 0x005c9270: sb $a1, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c9274: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005c9278: lui $at, 7
    at = v1 + at;                                               // 0x005c927c: addu $at, $v1, $at
    return;                                                     // 0x005c9280: jr $ra
    *(uint8_t*)((at) + -0x7179) = a0;                           // 0x005c9284: sb $a0, -0x7179($at)
}