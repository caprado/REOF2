void func_00198aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x29 << 16;                                            // 0x00198aa0: lui $at, 0x29
    v1 = -2;                                                    // 0x00198aa4: addiu $v1, $zero, -2
    g_0029032c = a0;  // Global at 0x0029032c                   // 0x00198aa8: sw $a0, 0x32c($at)
    v1 = a1 & v1;                                               // 0x00198aac: and $v1, $a1, $v1
    at = 0x29 << 16;                                            // 0x00198ab0: lui $at, 0x29
    return;                                                     // 0x00198ab4: jr $ra
    g_00290330 = v1;  // Global at 0x00290330                   // 0x00198ab8: sw $v1, 0x330($at)
}