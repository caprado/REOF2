void func_00555000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555000: lw $v1, -0x5ddc($gp)
    *(float*)((v1) + 0x44) = FPU_F12;  // Store float           // 0x00555004: swc1 $f12, 0x44($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555008: lw $v1, -0x5ddc($gp)
    return;                                                     // 0x0055500c: jr $ra
    *(uint16_t*)((v1) + 0x3c) = a0;                             // 0x00555010: sh $a0, 0x3c($v1)
}