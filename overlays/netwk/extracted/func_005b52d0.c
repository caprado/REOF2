void func_005b52d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)(a0);                                        // 0x005b52d0: lb $v1, 0($a0)
    at = 0x63 << 16;                                            // 0x005b52d4: lui $at, 0x63
    v1 = v1 + 1;                                                // 0x005b52d8: addiu $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x005b52dc: sb $v1, 0($a0)
    v1 = g_0062e34c;  // Global at 0x0062e34c                   // 0x005b52e0: lw $v1, -0x1cb4($at)
    return;                                                     // 0x005b52e4: jr $ra
    g_0024b49c = v1;  // Global at 0x0024b49c (gp-0x5c54)       // 0x005b52e8: sw $v1, -0x5c54($gp)
}