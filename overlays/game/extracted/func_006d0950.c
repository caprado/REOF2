void func_006d0950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0xabc);  // Load float            // 0x006d0950: lwc1 $f1, 0xabc($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006d0954: lwc1 $f0, 0xc60($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d0958: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d096c;                          // 0x006d095c: bc1t 0x6d096c
    v0 = 0;                                                     // 0x006d0960: move $v0, $zero
    goto label_0x6d09a4;                                        // 0x006d0964: b 0x6d09a4
    /* nop */                                                   // 0x006d0968: nop 
label_0x6d096c:
    FPU_F1 = *(float*)((a0) + 0xac0);  // Load float            // 0x006d096c: lwc1 $f1, 0xac0($a0)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006d0970: lwc1 $f0, 0xc64($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d0974: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d0988;                          // 0x006d0978: bc1t 0x6d0988
    v0 = 0;                                                     // 0x006d097c: move $v0, $zero
    goto label_0x6d09a4;                                        // 0x006d0980: b 0x6d09a4
    /* nop */                                                   // 0x006d0984: nop 
label_0x6d0988:
    FPU_F1 = *(float*)((a0) + 0xac4);  // Load float            // 0x006d0988: lwc1 $f1, 0xac4($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006d098c: lwc1 $f0, 0xc68($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d0990: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d09a0;                          // 0x006d0994: bc1t 0x6d09a0
    v0 = 1;                                                     // 0x006d0998: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x006d099c: move $v0, $zero
label_0x6d09a0:
    v0 = v0 & 0xff;                                             // 0x006d09a0: andi $v0, $v0, 0xff
label_0x6d09a4:
    return;                                                     // 0x006d09a4: jr $ra
}