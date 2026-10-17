void func_00344150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F5 = *(float*)(a0);  // Load float                      // 0x00344150: lwc1 $f5, 0($a0)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00344154: lwc1 $f3, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00344158: lwc1 $f1, 4($a1)
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x0034415c: lwc1 $f4, 4($a0)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00344160: lwc1 $f2, 0($a2)
    FPU_F0 = *(float*)((a2) + 4);  // Load float                // 0x00344164: lwc1 $f0, 4($a2)
    FPU_F6 = FPU_F3 - FPU_F5;                                   // 0x00344168: sub.s $f6, $f3, $f5
    FPU_F3 = FPU_F1 - FPU_F4;                                   // 0x0034416c: sub.s $f3, $f1, $f4
    FPU_F1 = FPU_F4 * FPU_F3;                                   // 0x00344170: mul.s $f1, $f4, $f3
    FPU_ACC = FPU_F5 * FPU_F6;                                  // 0x00344174: mula.s $f5, $f6
    FPU_F2 = FPU_ACC - FPU_F6 * FPU_F2;                         // 0x00344178: msub.s $f2, $f6, $f2
    FPU_ACC = FPU_F1 + FPU_F2;                                  // 0x0034417c: adda.s $f1, $f2
    FPU_F2 = FPU_ACC - FPU_F3 * FPU_F0;                         // 0x00344180: msub.s $f2, $f3, $f0
    FPU_F0 = FPU_F6 * FPU_F6;                                   // 0x00344184: mul.s $f0, $f6, $f6
    FPU_F1 = -FPU_F0;                                           // 0x00344188: neg.s $f1, $f0
    FPU_F0 = FPU_F3 * FPU_F3;                                   // 0x0034418c: mul.s $f0, $f3, $f3
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00344190: sub.s $f0, $f1, $f0
    FPU_F2 = FPU_F2 / FPU_F0;                                   // 0x00344194: div.s $f2, $f2, $f0
    FPU_F0 = FPU_F6 * FPU_F2;                                   // 0x00344198: mul.s $f0, $f6, $f2
    FPU_F1 = FPU_F5 + FPU_F0;                                   // 0x0034419c: add.s $f1, $f5, $f0
    *(float*)(a3) = FPU_F1;  // Store float                     // 0x003441a0: swc1 $f1, 0($a3)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x003441a4: lwc1 $f1, 4($a0)
    FPU_F0 = FPU_F3 * FPU_F2;                                   // 0x003441a8: mul.s $f0, $f3, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003441ac: add.s $f0, $f1, $f0
    return;                                                     // 0x003441b0: jr $ra
    *(float*)((a3) + 4) = FPU_F0;  // Store float               // 0x003441b4: swc1 $f0, 4($a3)
}