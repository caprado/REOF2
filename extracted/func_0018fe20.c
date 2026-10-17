void func_0018fe20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x30);  // Load float             // 0x0018fe20: lwc1 $f0, 0x30($a0)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x0018fe24: add.s $f0, $f0, $f12
    *(float*)((a0) + 0x30) = FPU_F0;  // Store float            // 0x0018fe28: swc1 $f0, 0x30($a0)
    FPU_F0 = *(float*)((a0) + 0x34);  // Load float             // 0x0018fe2c: lwc1 $f0, 0x34($a0)
    FPU_F0 = FPU_F0 + FPU_F13;                                  // 0x0018fe30: add.s $f0, $f0, $f13
    *(float*)((a0) + 0x34) = FPU_F0;  // Store float            // 0x0018fe34: swc1 $f0, 0x34($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0018fe38: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F14;                                  // 0x0018fe3c: add.s $f0, $f0, $f14
    return;                                                     // 0x0018fe40: jr $ra
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x0018fe44: swc1 $f0, 0x38($a0)
}