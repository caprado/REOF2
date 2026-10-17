void func_001912e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x001912e0: lwc1 $f0, 0($a1)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x001912e4: swc1 $f0, 0($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x001912e8: lwc1 $f0, 4($a1)
    *(float*)((a0) + 4) = FPU_F0;  // Store float               // 0x001912ec: swc1 $f0, 4($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x001912f0: lwc1 $f0, 8($a1)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x001912f4: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((a1) + 0x10);  // Load float             // 0x001912f8: lwc1 $f0, 0x10($a1)
    *(float*)((a0) + 0x10) = FPU_F0;  // Store float            // 0x001912fc: swc1 $f0, 0x10($a0)
    FPU_F0 = *(float*)((a1) + 0x14);  // Load float             // 0x00191300: lwc1 $f0, 0x14($a1)
    *(float*)((a0) + 0x14) = FPU_F0;  // Store float            // 0x00191304: swc1 $f0, 0x14($a0)
    FPU_F0 = *(float*)((a1) + 0x18);  // Load float             // 0x00191308: lwc1 $f0, 0x18($a1)
    *(float*)((a0) + 0x18) = FPU_F0;  // Store float            // 0x0019130c: swc1 $f0, 0x18($a0)
    FPU_F0 = *(float*)((a1) + 0x20);  // Load float             // 0x00191310: lwc1 $f0, 0x20($a1)
    *(float*)((a0) + 0x20) = FPU_F0;  // Store float            // 0x00191314: swc1 $f0, 0x20($a0)
    FPU_F0 = *(float*)((a1) + 0x24);  // Load float             // 0x00191318: lwc1 $f0, 0x24($a1)
    *(float*)((a0) + 0x24) = FPU_F0;  // Store float            // 0x0019131c: swc1 $f0, 0x24($a0)
    FPU_F0 = *(float*)((a1) + 0x28);  // Load float             // 0x00191320: lwc1 $f0, 0x28($a1)
    return;                                                     // 0x00191324: jr $ra
    *(float*)((a0) + 0x28) = FPU_F0;  // Store float            // 0x00191328: swc1 $f0, 0x28($a0)
}