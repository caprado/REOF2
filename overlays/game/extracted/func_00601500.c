void func_00601500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x00601500: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x00601504: lui $at, 0x49
    *(uint8_t*)((a0) + 0xbe8) = v1;                             // 0x00601508: sb $v1, 0xbe8($a0)
    return;                                                     // 0x0060150c: jr $ra
    g_00490108 = v1;  // Global at 0x00490108                   // 0x00601510: sb $v1, 0x108($at)
}