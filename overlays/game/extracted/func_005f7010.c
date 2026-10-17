void func_005f7010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x005f7010: lwc1 $f4, 4($a0)
    FPU_F3 = *(float*)((a1) + 4);  // Load float                // 0x005f7014: lwc1 $f3, 4($a1)
    FPU_F0 = FPU_F12 + FPU_F13;                                 // 0x005f7018: add.s $f0, $f12, $f13
    FPU_F6 = *(float*)(a0);  // Load float                      // 0x005f701c: lwc1 $f6, 0($a0)
    FPU_F5 = *(float*)(a1);  // Load float                      // 0x005f7020: lwc1 $f5, 0($a1)
    FPU_F2 = *(float*)((a0) + 8);  // Load float                // 0x005f7024: lwc1 $f2, 8($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005f7028: lwc1 $f1, 8($a1)
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x005f702c: sub.s $f4, $f4, $f3
    FPU_F5 = FPU_F6 - FPU_F5;                                   // 0x005f7030: sub.s $f5, $f6, $f5
    FPU_F3 = FPU_F2 - FPU_F1;                                   // 0x005f7034: sub.s $f3, $f2, $f1
    FPU_F2 = FPU_F5 * FPU_F5;                                   // 0x005f7038: mul.s $f2, $f5, $f5
    FPU_F1 = FPU_F4 * FPU_F4;                                   // 0x005f703c: mul.s $f1, $f4, $f4
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x005f7040: adda.s $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x005f7044: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_ACC + FPU_F3 * FPU_F3;                         // 0x005f7048: madd.s $f1, $f3, $f3
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f704c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f705c;                          // 0x005f7050: bc1t 0x5f705c
    v0 = 1;                                                     // 0x005f7054: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005f7058: move $v0, $zero
label_0x5f705c:
    return;                                                     // 0x005f705c: jr $ra
    v0 = v0 & 0xff;                                             // 0x005f7060: andi $v0, $v0, 0xff
}