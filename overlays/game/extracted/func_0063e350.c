void func_0063e350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x63e42c;                           // 0x0063e350: beqz $a1, 0x63e42c
    /* nop */                                                   // 0x0063e354: nop 
    v1 = *(int8_t*)(a1);                                        // 0x0063e358: lb $v1, 0($a1)
    if (v1 != 0) goto label_0x63e36c;                           // 0x0063e35c: bnez $v1, 0x63e36c
    /* nop */                                                   // 0x0063e360: nop 
    goto label_0x63e42c;                                        // 0x0063e364: b 0x63e42c
    /* nop */                                                   // 0x0063e368: nop 
label_0x63e36c:
    if (a0 == 0) goto label_0x63e42c;                           // 0x0063e36c: beqz $a0, 0x63e42c
    /* nop */                                                   // 0x0063e370: nop 
    a2 = 0x39 << 16;                                            // 0x0063e374: lui $a2, 0x39
    v1 = 0x4248 << 16;                                          // 0x0063e378: lui $v1, 0x4248
    a2 = 0x00397210;  // a2 + 0x7210                            // 0x0063e37c: addiu $a2, $a2, 0x7210
    FPU_F4 = *(float*)(a2);  // Load float                      // 0x0063e380: lwc1 $f4, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x0063e384: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0063e388: lwc1 $f0, 8($a2)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0063e38c: mtc1 $v1, $f3
    v1 = 0x3f00 << 16;                                          // 0x0063e390: lui $v1, 0x3f00
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0063e394: mtc1 $v1, $f2
    *(float*)(a0) = FPU_F4;  // Store float                     // 0x0063e398: swc1 $f4, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0063e39c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063e3a0: swc1 $f0, 8($a0)
    v1 = *(int8_t*)((a1) + 0x16);                               // 0x0063e3a4: lb $v1, 0x16($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0063e3a8: lwc1 $f0, 0($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063e3ac: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063e3b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063e3b4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0063e3b8: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063e3bc: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0063e3c0: swc1 $f0, 0($a0)
    v1 = *(int8_t*)((a1) + 0x17);                               // 0x0063e3c4: lb $v1, 0x17($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0063e3c8: lwc1 $f0, 8($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063e3cc: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063e3d0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063e3d4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0063e3d8: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063e3dc: add.s $f0, $f0, $f1
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063e3e0: swc1 $f0, 8($a0)
    v1 = *(int8_t*)((a1) + 0x1d);                               // 0x0063e3e4: lb $v1, 0x1d($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0063e3e8: lwc1 $f0, 0($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063e3ec: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063e3f0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063e3f4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0063e3f8: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0063e3fc: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063e400: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0063e404: swc1 $f0, 0($a0)
    v1 = *(int8_t*)((a1) + 0x1f);                               // 0x0063e408: lb $v1, 0x1f($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0063e40c: lwc1 $f0, 8($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063e410: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063e414: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063e418: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0063e41c: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0063e420: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063e424: add.s $f0, $f0, $f1
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063e428: swc1 $f0, 8($a0)
label_0x63e42c:
    return;                                                     // 0x0063e42c: jr $ra
}