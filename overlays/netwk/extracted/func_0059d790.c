void func_0059d790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b438;  // Global at 0x0024b438 (gp-0x5cb8)       // 0x0059d790: lw $v0, -0x5cb8($gp)
    if (v0 != 0) goto label_0x59d7a4;                           // 0x0059d794: bnez $v0, 0x59d7a4
    /* nop */                                                   // 0x0059d798: nop 
    goto label_0x59d7ac;                                        // 0x0059d79c: b 0x59d7ac
    v0 = 0;                                                     // 0x0059d7a0: move $v0, $zero
label_0x59d7a4:
    v1 = *(int32_t*)(v0);                                       // 0x0059d7a4: lw $v1, 0($v0)
    g_0024b438 = v1;  // Global at 0x0024b438 (gp-0x5cb8)       // 0x0059d7a8: sw $v1, -0x5cb8($gp)
label_0x59d7ac:
    return;                                                     // 0x0059d7ac: jr $ra
}