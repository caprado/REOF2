void func_0013ecf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (0 < a1) ? 1 : 0;                                      // 0x0013ecf8: slt $v0, $zero, $a1
    a2 = -0x3e7;                                                // 0x0013ecfc: addiu $a2, $zero, -0x3e7
    if (v0 != 0) a1 = 0;                                        // 0x0013ed00: movn $a1, $zero, $v0
    v1 = (a1 < -0x3e7) ? 1 : 0;                                 // 0x0013ed04: slti $v1, $a1, -0x3e7
    if (v1 != 0) a1 = a2;                                       // 0x0013ed08: movn $a1, $a2, $v1
    return;                                                     // 0x0013ed0c: jr $ra
    *(uint32_t*)((a0) + 0x30) = a1;                             // 0x0013ed10: sw $a1, 0x30($a0)
}