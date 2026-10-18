/** @category utility/math @status complete @author caprado */
void func_003440b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F6 = *(float*)((a0) + 4);  // Load float                // 0x003440b0: lwc1 $f6, 4($a0)
    FPU_F3 = *(float*)((a1) + 4);  // Load float                // 0x003440b4: lwc1 $f3, 4($a1)
    FPU_F7 = *(float*)(a0);  // Load float                      // 0x003440b8: lwc1 $f7, 0($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x003440bc: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x003440c0: lwc1 $f1, 8($a1)
    FPU_F5 = *(float*)((a0) + 8);  // Load float                // 0x003440c4: lwc1 $f5, 8($a0)
    FPU_F4 = *(float*)(a2);  // Load float                      // 0x003440c8: lwc1 $f4, 0($a2)
    FPU_F9 = FPU_F3 - FPU_F6;                                   // 0x003440cc: sub.s $f9, $f3, $f6
    FPU_F10 = FPU_F0 - FPU_F7;                                  // 0x003440d0: sub.s $f10, $f0, $f7
    FPU_F8 = FPU_F1 - FPU_F5;                                   // 0x003440d4: sub.s $f8, $f1, $f5
    FPU_ACC = FPU_F7 * FPU_F10;                                 // 0x003440d8: mula.s $f7, $f10
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x003440dc: lwc1 $f2, 4($a2)
    FPU_F3 = FPU_F6 * FPU_F9;                                   // 0x003440e0: mul.s $f3, $f6, $f9
    FPU_F4 = FPU_ACC - FPU_F10 * FPU_F4;                        // 0x003440e4: msub.s $f4, $f10, $f4
    FPU_ACC = FPU_F3 + FPU_F4;                                  // 0x003440e8: adda.s $f3, $f4
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x003440ec: lwc1 $f0, 8($a2)
    FPU_F1 = FPU_F5 * FPU_F8;                                   // 0x003440f0: mul.s $f1, $f5, $f8
    FPU_F2 = FPU_ACC - FPU_F9 * FPU_F2;                         // 0x003440f4: msub.s $f2, $f9, $f2
    FPU_ACC = FPU_F1 + FPU_F2;                                  // 0x003440f8: adda.s $f1, $f2
    FPU_F2 = FPU_ACC - FPU_F8 * FPU_F0;                         // 0x003440fc: msub.s $f2, $f8, $f0
    FPU_F0 = FPU_F10 * FPU_F10;                                 // 0x00344100: mul.s $f0, $f10, $f10
    FPU_F1 = -FPU_F0;                                           // 0x00344104: neg.s $f1, $f0
    FPU_F0 = FPU_F9 * FPU_F9;                                   // 0x00344108: mul.s $f0, $f9, $f9
    FPU_ACC = FPU_F1 - FPU_F0;                                  // 0x0034410c: suba.s $f1, $f0
    FPU_F0 = FPU_ACC - FPU_F8 * FPU_F8;                         // 0x00344110: msub.s $f0, $f8, $f8
    FPU_F3 = FPU_F2 / FPU_F0;                                   // 0x00344114: div.s $f3, $f2, $f0
    FPU_F0 = FPU_F10 * FPU_F3;                                  // 0x00344118: mul.s $f0, $f10, $f3
    FPU_F0 = FPU_F7 + FPU_F0;                                   // 0x0034411c: add.s $f0, $f7, $f0
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x00344120: swc1 $f0, 0($a3)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x00344124: lwc1 $f2, 4($a0)
    FPU_F1 = FPU_F9 * FPU_F3;                                   // 0x00344128: mul.s $f1, $f9, $f3
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0034412c: add.s $f1, $f2, $f1
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x00344130: swc1 $f1, 4($a3)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00344134: lwc1 $f1, 8($a0)
    FPU_F0 = FPU_F8 * FPU_F3;                                   // 0x00344138: mul.s $f0, $f8, $f3
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034413c: add.s $f0, $f1, $f0
    return;                                                     // 0x00344140: jr $ra
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00344144: swc1 $f0, 8($a3)
}