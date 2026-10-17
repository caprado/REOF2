void func_00633730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a2 << 0x38;                                   // 0x00633730: dsll32 $v1, $a2, 0x18
    v0 = 1;                                                     // 0x00633734: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00633738: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x6337f8;                          // 0x0063373c: beq $v1, $v0, 0x6337f8
    at = 0x49 << 16;                                            // 0x00633740: lui $at, 0x49
    if (v1 == 0) goto label_0x633754;                           // 0x00633744: beqz $v1, 0x633754
    /* nop */                                                   // 0x00633748: nop 
    goto label_0x633858;                                        // 0x0063374c: b 0x633858
    v0 = 0;                                                     // 0x00633750: move $v0, $zero
label_0x633754:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00633754: lw $v1, 0xbb8($a0)
    v0 = 0x1000 << 16;                                          // 0x00633758: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x0063375c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x633770;                           // 0x00633760: beqz $v0, 0x633770
    at = 0x49 << 16;                                            // 0x00633764: lui $at, 0x49
    goto label_0x633858;                                        // 0x00633768: b 0x633858
    v0 = 0;                                                     // 0x0063376c: move $v0, $zero
label_0x633770:
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00633770: lbu $v0, 0x1366($at)
    v0 = v0 & 8;                                                // 0x00633774: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6337b8;                           // 0x00633778: beqz $v0, 0x6337b8
    v0 = (int64_t)a1 << 0x30;                                   // 0x0063377c: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00633780: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6337b8;                           // 0x00633784: bgez $v0, 0x6337b8
    /* nop */                                                   // 0x00633788: nop 
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0063378c: mtc1 $a1, $f1
    v0 = 0x3f40 << 16;                                          // 0x00633790: lui $v0, 0x3f40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00633794: mtc1 $v0, $f0
    /* nop */                                                   // 0x00633798: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063379c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006337a0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006337a4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006337a8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006337ac: nop 
    a1 = (int64_t)v0 << 0x30;                                   // 0x006337b0: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006337b4: dsra32 $a1, $a1, 0x10
label_0x6337b8:
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006337b8: lh $v0, 0x540($a0)
    v0 = v0 - a1;                                               // 0x006337bc: subu $v0, $v0, $a1
    *(uint16_t*)((a0) + 0x540) = v0;                            // 0x006337c0: sh $v0, 0x540($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006337c4: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x6337dc;                            // 0x006337c8: bgtz $v1, 0x6337dc
    /* nop */                                                   // 0x006337cc: nop 
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x006337d0: sh $zero, 0x540($a0)
    goto label_0x633858;                                        // 0x006337d4: b 0x633858
    v0 = 1;                                                     // 0x006337d8: addiu $v0, $zero, 1
label_0x6337dc:
    v0 = *(int16_t*)((a0) + 0x542);                             // 0x006337dc: lh $v0, 0x542($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006337e0: slt $at, $v0, $v1
    if (at == 0) goto label_0x6337f0;                           // 0x006337e4: beqz $at, 0x6337f0
    /* nop */                                                   // 0x006337e8: nop 
    *(uint16_t*)((a0) + 0x540) = v0;                            // 0x006337ec: sh $v0, 0x540($a0)
label_0x6337f0:
    goto label_0x633858;                                        // 0x006337f0: b 0x633858
    v0 = 0;                                                     // 0x006337f4: move $v0, $zero
label_0x6337f8:
    v0 = g_00491366;  // Global at 0x00491366                   // 0x006337f8: lbu $v0, 0x1366($at)
    v0 = v0 & 8;                                                // 0x006337fc: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x633834;                           // 0x00633800: beqz $v0, 0x633834
    /* nop */                                                   // 0x00633804: nop 
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00633808: mtc1 $a1, $f1
    v0 = 0x3f40 << 16;                                          // 0x0063380c: lui $v0, 0x3f40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00633810: mtc1 $v0, $f0
    /* nop */                                                   // 0x00633814: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00633818: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063381c: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00633820: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00633824: mfc1 $v0, $f0
    /* nop */                                                   // 0x00633828: nop 
    a1 = (int64_t)v0 << 0x30;                                   // 0x0063382c: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00633830: dsra32 $a1, $a1, 0x10
label_0x633834:
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00633834: lh $v0, 0x540($a0)
    v0 = v0 + a1;                                               // 0x00633838: addu $v0, $v0, $a1
    *(uint16_t*)((a0) + 0x540) = v0;                            // 0x0063383c: sh $v0, 0x540($a0)
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x00633840: lh $v1, 0x542($a0)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00633844: lh $v0, 0x540($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00633848: slt $at, $v1, $v0
    if (at == 0) goto label_0x633858;                           // 0x0063384c: beqz $at, 0x633858
    v0 = 0;                                                     // 0x00633850: move $v0, $zero
    *(uint16_t*)((a0) + 0x540) = v1;                            // 0x00633854: sh $v1, 0x540($a0)
label_0x633858:
    return;                                                     // 0x00633858: jr $ra
}