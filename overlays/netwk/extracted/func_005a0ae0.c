void func_005a0ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0ae0: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x666);                             // 0x005a0ae4: lbu $v1, 0x666($a0)
    v1 = v1 ^ 1;                                                // 0x005a0ae8: xori $v1, $v1, 1
    return;                                                     // 0x005a0aec: jr $ra
    *(uint8_t*)((a0) + 0x666) = v1;                             // 0x005a0af0: sb $v1, 0x666($a0)
}