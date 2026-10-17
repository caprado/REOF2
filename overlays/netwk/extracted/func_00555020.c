void func_00555020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555020: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x00555024: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x34) = a0;                              // 0x00555028: sb $a0, 0x34($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055502c: lw $v1, -0x5ddc($gp)
    return;                                                     // 0x00555030: jr $ra
    *(uint8_t*)((v1) + 0x2a) = 0;                               // 0x00555034: sb $zero, 0x2a($v1)
}