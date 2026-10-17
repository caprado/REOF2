void func_0059d7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x59d7d4;                           // 0x0059d7c0: beqz $a0, 0x59d7d4
    /* nop */                                                   // 0x0059d7c4: nop 
    v1 = g_0024b438;  // Global at 0x0024b438 (gp-0x5cb8)       // 0x0059d7c8: lw $v1, -0x5cb8($gp)
    *(uint32_t*)(a0) = v1;                                      // 0x0059d7cc: sw $v1, 0($a0)
    g_0024b438 = a0;  // Global at 0x0024b438 (gp-0x5cb8)       // 0x0059d7d0: sw $a0, -0x5cb8($gp)
label_0x59d7d4:
    return;                                                     // 0x0059d7d4: jr $ra
}