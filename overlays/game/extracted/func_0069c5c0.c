void func_0069c5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0xd30);  // Load float            // 0x0069c5c0: lwc1 $f1, 0xd30($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x0069c5c4: lwc1 $f0, 0xc60($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0069c5c8: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x69c5dc;                          // 0x0069c5cc: bc1t 0x69c5dc
    v0 = 0;                                                     // 0x0069c5d0: move $v0, $zero
    goto label_0x69c614;                                        // 0x0069c5d4: b 0x69c614
    /* nop */                                                   // 0x0069c5d8: nop 
label_0x69c5dc:
    FPU_F1 = *(float*)((a0) + 0xd34);  // Load float            // 0x0069c5dc: lwc1 $f1, 0xd34($a0)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x0069c5e0: lwc1 $f0, 0xc64($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0069c5e4: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x69c5f8;                          // 0x0069c5e8: bc1t 0x69c5f8
    v0 = 0;                                                     // 0x0069c5ec: move $v0, $zero
    goto label_0x69c614;                                        // 0x0069c5f0: b 0x69c614
    /* nop */                                                   // 0x0069c5f4: nop 
label_0x69c5f8:
    FPU_F1 = *(float*)((a0) + 0xd38);  // Load float            // 0x0069c5f8: lwc1 $f1, 0xd38($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x0069c5fc: lwc1 $f0, 0xc68($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0069c600: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x69c610;                          // 0x0069c604: bc1t 0x69c610
    v0 = 1;                                                     // 0x0069c608: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x0069c60c: move $v0, $zero
label_0x69c610:
    v0 = v0 & 0xff;                                             // 0x0069c610: andi $v0, $v0, 0xff
label_0x69c614:
    return;                                                     // 0x0069c614: jr $ra
}