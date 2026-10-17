void func_0017e010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x0017e010: lwc1 $f0, 0x3c($a0)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0017e014: swc1 $f0, 0($a1)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0017e018: lwc1 $f1, 0x40($a0)
    return;                                                     // 0x0017e01c: jr $ra
    *(float*)(a2) = FPU_F1;  // Store float                     // 0x0017e020: swc1 $f1, 0($a2)
}