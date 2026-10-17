void func_006d08f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0xd2c);  // Load float            // 0x006d08f0: lwc1 $f1, 0xd2c($a0)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006d08f4: lwc1 $f0, 0xc60($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d08f8: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d090c;                          // 0x006d08fc: bc1t 0x6d090c
    v0 = 0;                                                     // 0x006d0900: move $v0, $zero
    goto label_0x6d0944;                                        // 0x006d0904: b 0x6d0944
    /* nop */                                                   // 0x006d0908: nop 
label_0x6d090c:
    FPU_F1 = *(float*)((a0) + 0xd30);  // Load float            // 0x006d090c: lwc1 $f1, 0xd30($a0)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006d0910: lwc1 $f0, 0xc64($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d0914: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d0928;                          // 0x006d0918: bc1t 0x6d0928
    v0 = 0;                                                     // 0x006d091c: move $v0, $zero
    goto label_0x6d0944;                                        // 0x006d0920: b 0x6d0944
    /* nop */                                                   // 0x006d0924: nop 
label_0x6d0928:
    FPU_F1 = *(float*)((a0) + 0xd34);  // Load float            // 0x006d0928: lwc1 $f1, 0xd34($a0)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006d092c: lwc1 $f0, 0xc68($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d0930: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6d0940;                          // 0x006d0934: bc1t 0x6d0940
    v0 = 1;                                                     // 0x006d0938: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x006d093c: move $v0, $zero
label_0x6d0940:
    v0 = v0 & 0xff;                                             // 0x006d0940: andi $v0, $v0, 0xff
label_0x6d0944:
    return;                                                     // 0x006d0944: jr $ra
}