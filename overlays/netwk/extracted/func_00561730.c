void func_00561730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561730: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00561734: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00561738: addiu $v1, $v1, 1
    return;                                                     // 0x0056173c: jr $ra
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00561740: sb $v1, 2($a0)
}