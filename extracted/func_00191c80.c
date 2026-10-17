void func_00191c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00191c80: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00191c84: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00191c88: lwc1 $f0, 8($a1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00191c8c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00191c90: swc1 $f1, 4($a0)
    return;                                                     // 0x00191c94: jr $ra
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00191c98: swc1 $f0, 8($a0)
}