void func_005c4b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4b40: lw $v1, -0x5c20($gp)
    at = 2 << 16;                                               // 0x005c4b44: lui $at, 2
    at = v1 + at;                                               // 0x005c4b48: addu $at, $v1, $at
    return;                                                     // 0x005c4b4c: jr $ra
    *(uint32_t*)((at) + -0x5140) = a0;                          // 0x005c4b50: sw $a0, -0x5140($at)
}