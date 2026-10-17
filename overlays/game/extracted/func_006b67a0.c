void func_006b67a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b67a0: lui $at, 0x76
    v1 = 0x76 << 16;                                            // 0x006b67a4: lui $v1, 0x76
    v0 = g_00767188;  // Global at 0x00767188                   // 0x006b67a8: lw $v0, 0x7188($at)
    if (v0 != 0) goto label_0x6b67bc;                           // 0x006b67ac: bnez $v0, 0x6b67bc
    v1 = 0x00767110;  // v1 + 0x7110                            // 0x006b67b0: addiu $v1, $v1, 0x7110
    goto label_0x6b6888;                                        // 0x006b67b4: b 0x6b6888
    v0 = 0;                                                     // 0x006b67b8: move $v0, $zero
label_0x6b67bc:
    t0 = *(uint8_t*)((a0) + 0x14);                              // 0x006b67bc: lbu $t0, 0x14($a0)
    t1 = g_00767188;  // Global at 0x00767188                   // 0x006b67c0: lw $t1, 0x78($v1)
    v0 = t0 << 1;                                               // 0x006b67c4: sll $v0, $t0, 1
    v0 = v0 + t0;                                               // 0x006b67c8: addu $v0, $v0, $t0
    v1 = -1;                                                    // 0x006b67cc: addiu $v1, $zero, -1
    v0 = v0 << 3;                                               // 0x006b67d0: sll $v0, $v0, 3
    v0 = v0 - t0;                                               // 0x006b67d4: subu $v0, $v0, $t0
    v0 = v0 << 2;                                               // 0x006b67d8: sll $v0, $v0, 2
    t1 = t1 + v0;                                               // 0x006b67dc: addu $t1, $t1, $v0
    v0 = *(int16_t*)((t1) + 0x48);                              // 0x006b67e0: lh $v0, 0x48($t1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b67e4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b67e8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b67ec: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x1c) = FPU_F0;  // Store float            // 0x006b67f0: swc1 $f0, 0x1c($a0)
    t0 = *(int16_t*)((t1) + 0x4a);                              // 0x006b67f4: lh $t0, 0x4a($t1)
    if (t0 != v1) goto label_0x6b6820;                          // 0x006b67f8: bne $t0, $v1, 0x6b6820
    /* nop */                                                   // 0x006b67fc: nop 
    v0 = *(int16_t*)((t1) + 0x4c);                              // 0x006b6800: lh $v0, 0x4c($t1)
    if (v0 != v1) goto label_0x6b6820;                          // 0x006b6804: bne $v0, $v1, 0x6b6820
    /* nop */                                                   // 0x006b6808: nop 
    v0 = *(int16_t*)((t1) + 0x4e);                              // 0x006b680c: lh $v0, 0x4e($t1)
    if (v0 != v1) goto label_0x6b6820;                          // 0x006b6810: bne $v0, $v1, 0x6b6820
    v0 = 0;                                                     // 0x006b6814: move $v0, $zero
    goto label_0x6b6888;                                        // 0x006b6818: b 0x6b6888
    /* nop */                                                   // 0x006b681c: nop 
label_0x6b6820:
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x006b6820: mtc1 $a1, $f1
    v1 = 0x42c8 << 16;                                          // 0x006b6824: lui $v1, 0x42c8
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x006b6828: mtc1 $t0, $f0
    v0 = 1;                                                     // 0x006b682c: addiu $v0, $zero, 1
    FPU_F3 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b6830: cvt.s.w $f3, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6834: cvt.s.w $f0, $f0
    FPU_F3 = FPU_F3 - FPU_F0;                                   // 0x006b6838: sub.s $f3, $f3, $f0
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x006b683c: mtc1 $v1, $f4
    FPU_F2 = *(float*)((a0) + 0x1c);  // Load float             // 0x006b6840: lwc1 $f2, 0x1c($a0)
    FPU_F3 = FPU_F3 / FPU_F4;                                   // 0x006b6844: div.s $f3, $f3, $f4
    FPU_F1 = *(float*)((a0) + 0x20);  // Load float             // 0x006b6848: lwc1 $f1, 0x20($a0)
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x006b684c: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b6850: mul.s $f1, $f1, $f2
    *(float*)(a3) = FPU_F1;  // Store float                     // 0x006b6854: swc1 $f1, 0($a3)
    v1 = *(int16_t*)((t1) + 0x4e);                              // 0x006b6858: lh $v1, 0x4e($t1)
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006b685c: mtc1 $a2, $f0
    FPU_F1 = *(float*)((a0) + 0x1c);  // Load float             // 0x006b6860: lwc1 $f1, 0x1c($a0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6864: cvt.s.w $f2, $f0
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b6868: mtc1 $v1, $f3
    FPU_F0 = *(float*)((a0) + 0x20);  // Load float             // 0x006b686c: lwc1 $f0, 0x20($a0)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x006b6870: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x006b6874: sub.s $f2, $f2, $f3
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b6878: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b687c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b6880: mul.s $f0, $f0, $f1
    *(float*)((a3) + 4) = FPU_F0;  // Store float               // 0x006b6884: swc1 $f0, 4($a3)
label_0x6b6888:
    return;                                                     // 0x006b6888: jr $ra
}