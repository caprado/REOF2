void func_00566930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566930: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566934: lui $at, 7
    a0 = 1;                                                     // 0x00566938: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056693c: addu $at, $v1, $at
    return;                                                     // 0x00566940: jr $ra
    *(uint8_t*)((at) + -0x717c) = a0;                           // 0x00566944: sb $a0, -0x717c($at)
}