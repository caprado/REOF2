void func_00586840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586840: lw $v1, -0x5d74($gp)
    a0 = -1;                                                    // 0x00586844: addiu $a0, $zero, -1
    *(uint8_t*)((v1) + 0xf16) = 0;                              // 0x00586848: sb $zero, 0xf16($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058684c: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0xf17) = 0;                              // 0x00586850: sb $zero, 0xf17($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586854: lw $v1, -0x5d74($gp)
    return;                                                     // 0x00586858: jr $ra
    *(uint32_t*)((v1) + 0xf18) = a0;                            // 0x0058685c: sw $a0, 0xf18($v1)
}