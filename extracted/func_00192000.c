void func_00192000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x00192000: lwc1 $f4, 4($a0)
    FPU_F5 = *(float*)(a0);  // Load float                      // 0x00192004: lwc1 $f5, 0($a0)
    FPU_F3 = *(float*)((a0) + 8);  // Load float                // 0x00192008: lwc1 $f3, 8($a0)
    FPU_F2 = *(float*)((a0) + 0xc);  // Load float              // 0x0019200c: lwc1 $f2, 0xc($a0)
    FPU_F9 = 0;  // move to FPU (bit copy)                      // 0x00192010: mtc1 $zero, $f9
    FPU_F7 = FPU_F4 * FPU_F4;                                   // 0x00192014: mul.s $f7, $f4, $f4
    FPU_F8 = FPU_F5 * FPU_F5;                                   // 0x00192018: mul.s $f8, $f5, $f5
    FPU_F6 = FPU_F3 * FPU_F3;                                   // 0x0019201c: mul.s $f6, $f3, $f3
    FPU_F0 = FPU_F8 + FPU_F7;                                   // 0x00192020: add.s $f0, $f8, $f7
    FPU_F1 = FPU_F2 * FPU_F2;                                   // 0x00192024: mul.s $f1, $f2, $f2
    FPU_F0 = FPU_F6 + FPU_F0;                                   // 0x00192028: add.s $f0, $f6, $f0
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x0019202c: add.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F9);                              // 0x00192030: c.le.s $f1, $f9
    if (FPU_cond) goto label_0x192054;                          // 0x00192034: bc1t 0x192054
    v1 = 0x4000 << 16;                                          // 0x00192038: lui $v1, 0x4000
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0019203c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00192040: nop 
    FPU_F9 = FPU_F0 / FPU_F1;                                   // 0x00192044: div.s $f9, $f0, $f1
    /* nop */                                                   // 0x00192048: nop 
    /* nop */                                                   // 0x0019204c: nop 
    /* nop */                                                   // 0x00192050: nop 
label_0x192054:
    FPU_F0 = FPU_F5 * FPU_F4;                                   // 0x00192054: mul.s $f0, $f5, $f4
    v1 = 0x3f80 << 16;                                          // 0x00192058: lui $v1, 0x3f80
    FPU_F11 = FPU_F9 * FPU_F0;                                  // 0x0019205c: mul.s $f11, $f9, $f0
    FPU_F0 = FPU_F5 * FPU_F3;                                   // 0x00192060: mul.s $f0, $f5, $f3
    FPU_F10 = FPU_F9 * FPU_F0;                                  // 0x00192064: mul.s $f10, $f9, $f0
    FPU_F0 = FPU_F2 * FPU_F5;                                   // 0x00192068: mul.s $f0, $f2, $f5
    FPU_F13 = FPU_F9 * FPU_F7;                                  // 0x0019206c: mul.s $f13, $f9, $f7
    FPU_F7 = FPU_F9 * FPU_F0;                                   // 0x00192070: mul.s $f7, $f9, $f0
    FPU_F14 = FPU_F9 * FPU_F8;                                  // 0x00192074: mul.s $f14, $f9, $f8
    FPU_F0 = FPU_F4 * FPU_F3;                                   // 0x00192078: mul.s $f0, $f4, $f3
    FPU_F8 = FPU_F9 * FPU_F0;                                   // 0x0019207c: mul.s $f8, $f9, $f0
    FPU_F0 = FPU_F2 * FPU_F3;                                   // 0x00192080: mul.s $f0, $f2, $f3
    FPU_F3 = FPU_F9 * FPU_F0;                                   // 0x00192084: mul.s $f3, $f9, $f0
    FPU_F1 = FPU_F2 * FPU_F4;                                   // 0x00192088: mul.s $f1, $f2, $f4
    FPU_F12 = FPU_F9 * FPU_F6;                                  // 0x0019208c: mul.s $f12, $f9, $f6
    FPU_F6 = FPU_F9 * FPU_F1;                                   // 0x00192090: mul.s $f6, $f9, $f1
    FPU_F2 = FPU_F11 + FPU_F3;                                  // 0x00192094: add.s $f2, $f11, $f3
    FPU_F4 = FPU_F13 + FPU_F12;                                 // 0x00192098: add.s $f4, $f13, $f12
    FPU_F5 = v1;  // move to FPU (bit copy)                     // 0x0019209c: mtc1 $v1, $f5
    FPU_F1 = FPU_F14 + FPU_F12;                                 // 0x001920a0: add.s $f1, $f14, $f12
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x001920a4: sub.s $f4, $f5, $f4
    *(float*)(a1) = FPU_F4;  // Store float                     // 0x001920a8: swc1 $f4, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x001920ac: swc1 $f2, 4($a1)
    FPU_F4 = FPU_F10 - FPU_F6;                                  // 0x001920b0: sub.s $f4, $f10, $f6
    FPU_F0 = FPU_F14 + FPU_F13;                                 // 0x001920b4: add.s $f0, $f14, $f13
    FPU_F3 = FPU_F11 - FPU_F3;                                  // 0x001920b8: sub.s $f3, $f11, $f3
    *(float*)((a1) + 8) = FPU_F4;  // Store float               // 0x001920bc: swc1 $f4, 8($a1)
    *(float*)((a1) + 0x10) = FPU_F3;  // Store float            // 0x001920c0: swc1 $f3, 0x10($a1)
    FPU_F1 = FPU_F5 - FPU_F1;                                   // 0x001920c4: sub.s $f1, $f5, $f1
    *(float*)((a1) + 0x14) = FPU_F1;  // Store float            // 0x001920c8: swc1 $f1, 0x14($a1)
    FPU_F3 = FPU_F8 + FPU_F7;                                   // 0x001920cc: add.s $f3, $f8, $f7
    FPU_F2 = FPU_F10 + FPU_F6;                                  // 0x001920d0: add.s $f2, $f10, $f6
    *(float*)((a1) + 0x18) = FPU_F3;  // Store float            // 0x001920d4: swc1 $f3, 0x18($a1)
    FPU_F1 = FPU_F8 - FPU_F7;                                   // 0x001920d8: sub.s $f1, $f8, $f7
    *(float*)((a1) + 0x20) = FPU_F2;  // Store float            // 0x001920dc: swc1 $f2, 0x20($a1)
    FPU_F0 = FPU_F5 - FPU_F0;                                   // 0x001920e0: sub.s $f0, $f5, $f0
    *(float*)((a1) + 0x24) = FPU_F1;  // Store float            // 0x001920e4: swc1 $f1, 0x24($a1)
    *(float*)((a1) + 0x28) = FPU_F0;  // Store float            // 0x001920e8: swc1 $f0, 0x28($a1)
    *(uint32_t*)((a1) + 0x2c) = 0;                              // 0x001920ec: sw $zero, 0x2c($a1)
    *(uint32_t*)((a1) + 0x1c) = 0;                              // 0x001920f0: sw $zero, 0x1c($a1)
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x001920f4: sw $zero, 0xc($a1)
    *(uint32_t*)((a1) + 0x38) = 0;                              // 0x001920f8: sw $zero, 0x38($a1)
    *(uint32_t*)((a1) + 0x34) = 0;                              // 0x001920fc: sw $zero, 0x34($a1)
    *(uint32_t*)((a1) + 0x30) = 0;                              // 0x00192100: sw $zero, 0x30($a1)
    return;                                                     // 0x00192104: jr $ra
    *(uint32_t*)((a1) + 0x3c) = v1;                             // 0x00192108: sw $v1, 0x3c($a1)
}