void func_006889f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x688acc;                           // 0x006889f0: beqz $a1, 0x688acc
    /* nop */                                                   // 0x006889f4: nop 
    v1 = *(int8_t*)(a1);                                        // 0x006889f8: lb $v1, 0($a1)
    if (v1 != 0) goto label_0x688a0c;                           // 0x006889fc: bnez $v1, 0x688a0c
    /* nop */                                                   // 0x00688a00: nop 
    goto label_0x688acc;                                        // 0x00688a04: b 0x688acc
    /* nop */                                                   // 0x00688a08: nop 
label_0x688a0c:
    if (a0 == 0) goto label_0x688acc;                           // 0x00688a0c: beqz $a0, 0x688acc
    /* nop */                                                   // 0x00688a10: nop 
    a2 = 0x39 << 16;                                            // 0x00688a14: lui $a2, 0x39
    v1 = 0x4248 << 16;                                          // 0x00688a18: lui $v1, 0x4248
    a2 = 0x00397210;  // a2 + 0x7210                            // 0x00688a1c: addiu $a2, $a2, 0x7210
    FPU_F4 = *(float*)(a2);  // Load float                      // 0x00688a20: lwc1 $f4, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00688a24: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00688a28: lwc1 $f0, 8($a2)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00688a2c: mtc1 $v1, $f3
    v1 = 0x3f00 << 16;                                          // 0x00688a30: lui $v1, 0x3f00
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00688a34: mtc1 $v1, $f2
    *(float*)(a0) = FPU_F4;  // Store float                     // 0x00688a38: swc1 $f4, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00688a3c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00688a40: swc1 $f0, 8($a0)
    v1 = *(int8_t*)((a1) + 0x16);                               // 0x00688a44: lb $v1, 0x16($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00688a48: lwc1 $f0, 0($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00688a4c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00688a50: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00688a54: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688a58: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00688a5c: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00688a60: swc1 $f0, 0($a0)
    v1 = *(int8_t*)((a1) + 0x17);                               // 0x00688a64: lb $v1, 0x17($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00688a68: lwc1 $f0, 8($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00688a6c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00688a70: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00688a74: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688a78: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00688a7c: add.s $f0, $f0, $f1
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00688a80: swc1 $f0, 8($a0)
    v1 = *(int8_t*)((a1) + 0x1d);                               // 0x00688a84: lb $v1, 0x1d($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00688a88: lwc1 $f0, 0($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00688a8c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00688a90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00688a94: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688a98: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00688a9c: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00688aa0: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00688aa4: swc1 $f0, 0($a0)
    v1 = *(int8_t*)((a1) + 0x1f);                               // 0x00688aa8: lb $v1, 0x1f($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00688aac: lwc1 $f0, 8($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00688ab0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00688ab4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00688ab8: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688abc: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00688ac0: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00688ac4: add.s $f0, $f0, $f1
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00688ac8: swc1 $f0, 8($a0)
label_0x688acc:
    return;                                                     // 0x00688acc: jr $ra
}