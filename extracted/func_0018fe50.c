/** @category utility/math @status complete @author caprado */
void func_0018fe50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0x30);  // Load float             // 0x0018fe50: lwc1 $f1, 0x30($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0018fe54: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0018fe58: add.s $f0, $f1, $f0
    *(float*)((a0) + 0x30) = FPU_F0;  // Store float            // 0x0018fe5c: swc1 $f0, 0x30($a0)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0018fe60: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x34);  // Load float             // 0x0018fe64: lwc1 $f0, 0x34($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0018fe68: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x34) = FPU_F0;  // Store float            // 0x0018fe6c: swc1 $f0, 0x34($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0018fe70: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0018fe74: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0018fe78: add.s $f0, $f0, $f1
    return;                                                     // 0x0018fe7c: jr $ra
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x0018fe80: swc1 $f0, 0x38($a0)
}