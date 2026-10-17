void func_00192110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F6 = *(float*)((a0) + 0xc);  // Load float              // 0x00192110: lwc1 $f6, 0xc($a0)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00192114: lwc1 $f0, 0xc($a1)
    FPU_F3 = *(float*)((a0) + 4);  // Load float                // 0x00192118: lwc1 $f3, 4($a0)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0019211c: lwc1 $f2, 4($a1)
    FPU_F5 = *(float*)(a0);  // Load float                      // 0x00192120: lwc1 $f5, 0($a0)
    FPU_F4 = *(float*)(a1);  // Load float                      // 0x00192124: lwc1 $f4, 0($a1)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00192128: lwc1 $f1, 8($a0)
    FPU_ACC = FPU_F6 * FPU_F0;                                  // 0x0019212c: mula.s $f6, $f0
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00192130: lwc1 $f0, 8($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00192134: mul.s $f2, $f3, $f2
    FPU_F4 = FPU_ACC - FPU_F5 * FPU_F4;                         // 0x00192138: msub.s $f4, $f5, $f4
    FPU_ACC = FPU_F4 - FPU_F2;                                  // 0x0019213c: suba.s $f4, $f2
    FPU_F0 = FPU_ACC - FPU_F1 * FPU_F0;                         // 0x00192140: msub.s $f0, $f1, $f0
    *(float*)((a2) + 0xc) = FPU_F0;  // Store float             // 0x00192144: swc1 $f0, 0xc($a2)
    FPU_F6 = *(float*)((a0) + 0xc);  // Load float              // 0x00192148: lwc1 $f6, 0xc($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0019214c: lwc1 $f0, 0($a1)
    FPU_F3 = *(float*)((a0) + 4);  // Load float                // 0x00192150: lwc1 $f3, 4($a0)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x00192154: lwc1 $f2, 8($a1)
    FPU_F5 = *(float*)(a0);  // Load float                      // 0x00192158: lwc1 $f5, 0($a0)
    FPU_F4 = *(float*)((a1) + 0xc);  // Load float              // 0x0019215c: lwc1 $f4, 0xc($a1)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00192160: lwc1 $f1, 8($a0)
    FPU_ACC = FPU_F6 * FPU_F0;                                  // 0x00192164: mula.s $f6, $f0
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x00192168: lwc1 $f0, 4($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0019216c: mul.s $f2, $f3, $f2
    FPU_F4 = FPU_ACC + FPU_F5 * FPU_F4;                         // 0x00192170: madd.s $f4, $f5, $f4
    FPU_ACC = FPU_F2 + FPU_F4;                                  // 0x00192174: adda.s $f2, $f4
    FPU_F0 = FPU_ACC - FPU_F1 * FPU_F0;                         // 0x00192178: msub.s $f0, $f1, $f0
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x0019217c: swc1 $f0, 0($a2)
    FPU_F6 = *(float*)((a0) + 0xc);  // Load float              // 0x00192180: lwc1 $f6, 0xc($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x00192184: lwc1 $f0, 4($a1)
    FPU_F3 = *(float*)((a0) + 8);  // Load float                // 0x00192188: lwc1 $f3, 8($a0)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0019218c: lwc1 $f2, 0($a1)
    FPU_F5 = *(float*)((a0) + 4);  // Load float                // 0x00192190: lwc1 $f5, 4($a0)
    FPU_F4 = *(float*)((a1) + 0xc);  // Load float              // 0x00192194: lwc1 $f4, 0xc($a1)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00192198: lwc1 $f1, 0($a0)
    FPU_ACC = FPU_F6 * FPU_F0;                                  // 0x0019219c: mula.s $f6, $f0
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x001921a0: lwc1 $f0, 8($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x001921a4: mul.s $f2, $f3, $f2
    FPU_F4 = FPU_ACC + FPU_F5 * FPU_F4;                         // 0x001921a8: madd.s $f4, $f5, $f4
    FPU_ACC = FPU_F2 + FPU_F4;                                  // 0x001921ac: adda.s $f2, $f4
    FPU_F0 = FPU_ACC - FPU_F1 * FPU_F0;                         // 0x001921b0: msub.s $f0, $f1, $f0
    *(float*)((a2) + 4) = FPU_F0;  // Store float               // 0x001921b4: swc1 $f0, 4($a2)
    FPU_F6 = *(float*)((a0) + 0xc);  // Load float              // 0x001921b8: lwc1 $f6, 0xc($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x001921bc: lwc1 $f0, 8($a1)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x001921c0: lwc1 $f3, 0($a0)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x001921c4: lwc1 $f2, 4($a1)
    FPU_F5 = *(float*)((a0) + 8);  // Load float                // 0x001921c8: lwc1 $f5, 8($a0)
    FPU_F4 = *(float*)((a1) + 0xc);  // Load float              // 0x001921cc: lwc1 $f4, 0xc($a1)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x001921d0: lwc1 $f1, 4($a0)
    FPU_ACC = FPU_F6 * FPU_F0;                                  // 0x001921d4: mula.s $f6, $f0
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x001921d8: lwc1 $f0, 0($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x001921dc: mul.s $f2, $f3, $f2
    FPU_F4 = FPU_ACC + FPU_F5 * FPU_F4;                         // 0x001921e0: madd.s $f4, $f5, $f4
    FPU_ACC = FPU_F2 + FPU_F4;                                  // 0x001921e4: adda.s $f2, $f4
    FPU_F0 = FPU_ACC - FPU_F1 * FPU_F0;                         // 0x001921e8: msub.s $f0, $f1, $f0
    return;                                                     // 0x001921ec: jr $ra
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x001921f0: swc1 $f0, 8($a2)
}