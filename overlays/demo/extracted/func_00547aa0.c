void func_00547aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547aa0: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x508);  // Load float            // 0x00547aa4: lwc1 $f0, 0x508($a0)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x00547aa8: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547aac: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4e4) = FPU_F0;  // Store float           // 0x00547ab0: swc1 $f0, 0x4e4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547ab4: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x50c);  // Load float            // 0x00547ab8: lwc1 $f0, 0x50c($a0)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x00547abc: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547ac0: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4e8) = FPU_F0;  // Store float           // 0x00547ac4: swc1 $f0, 0x4e8($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547ac8: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x510);  // Load float            // 0x00547acc: lwc1 $f0, 0x510($a0)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x00547ad0: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547ad4: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4ec) = FPU_F0;  // Store float           // 0x00547ad8: swc1 $f0, 0x4ec($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547adc: lw $v1, 4($a1)
    FPU_F2 = *(float*)((v1) + 0x70);  // Load float             // 0x00547ae0: lwc1 $f2, 0x70($v1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x00547ae4: lwc1 $f1, 0x74($v1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x00547ae8: lwc1 $f0, 0x78($v1)
    *(float*)((a0) + 0x508) = FPU_F2;  // Store float           // 0x00547aec: swc1 $f2, 0x508($a0)
    *(float*)((a0) + 0x50c) = FPU_F1;  // Store float           // 0x00547af0: swc1 $f1, 0x50c($a0)
    *(float*)((a0) + 0x510) = FPU_F0;  // Store float           // 0x00547af4: swc1 $f0, 0x510($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547af8: lw $v1, 4($a1)
    *(uint32_t*)((v1) + 0x70) = 0;                              // 0x00547afc: sw $zero, 0x70($v1)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547b00: lw $v1, 4($a1)
    *(uint32_t*)((v1) + 0x74) = 0;                              // 0x00547b04: sw $zero, 0x74($v1)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00547b08: lw $v1, 4($a1)
    return;                                                     // 0x00547b0c: jr $ra
    *(uint32_t*)((v1) + 0x78) = 0;                              // 0x00547b10: sw $zero, 0x78($v1)
}