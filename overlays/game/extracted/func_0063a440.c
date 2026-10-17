void func_0063a440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x63a458;                                        // 0x0063a440: b 0x63a458
    v0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x0063a444: lw $v0, -0x6134($gp)
label_0x63a448:
    v1 = *(uint16_t*)((v0) + 0xbc8);                            // 0x0063a448: lhu $v1, 0xbc8($v0)
    if (v1 == a0) goto label_0x63a468;                          // 0x0063a44c: beq $v1, $a0, 0x63a468
    /* nop */                                                   // 0x0063a450: nop 
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x0063a454: lw $v0, 0x1c($v0)
label_0x63a458:
    /* nop */                                                   // 0x0063a458: nop 
    /* nop */                                                   // 0x0063a45c: nop 
    if (v0 != 0) goto label_0x63a448;                           // 0x0063a460: bnez $v0, 0x63a448
    /* nop */                                                   // 0x0063a464: nop 
label_0x63a468:
    return;                                                     // 0x0063a468: jr $ra
}