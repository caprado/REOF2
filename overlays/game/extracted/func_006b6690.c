void func_006b6690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b6690: lui $at, 0x76
    v1 = 0x76 << 16;                                            // 0x006b6694: lui $v1, 0x76
    v0 = g_00767188;  // Global at 0x00767188                   // 0x006b6698: lw $v0, 0x7188($at)
    if (v0 != 0) goto label_0x6b66ac;                           // 0x006b669c: bnez $v0, 0x6b66ac
    v1 = 0x00767110;  // v1 + 0x7110                            // 0x006b66a0: addiu $v1, $v1, 0x7110
    goto label_0x6b6798;                                        // 0x006b66a4: b 0x6b6798
    v0 = 0;                                                     // 0x006b66a8: move $v0, $zero
label_0x6b66ac:
    a3 = *(uint8_t*)((a0) + 0x14);                              // 0x006b66ac: lbu $a3, 0x14($a0)
    t0 = g_00767188;  // Global at 0x00767188                   // 0x006b66b0: lw $t0, 0x78($v1)
    v0 = a3 << 1;                                               // 0x006b66b4: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x006b66b8: addu $v0, $v0, $a3
    v1 = -1;                                                    // 0x006b66bc: addiu $v1, $zero, -1
    v0 = v0 << 3;                                               // 0x006b66c0: sll $v0, $v0, 3
    v0 = v0 - a3;                                               // 0x006b66c4: subu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x006b66c8: sll $v0, $v0, 2
    t0 = t0 + v0;                                               // 0x006b66cc: addu $t0, $t0, $v0
    v0 = *(int16_t*)((t0) + 0x48);                              // 0x006b66d0: lh $v0, 0x48($t0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b66d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b66d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b66dc: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x1c) = FPU_F0;  // Store float            // 0x006b66e0: swc1 $f0, 0x1c($a0)
    a3 = *(int16_t*)((t0) + 0x4a);                              // 0x006b66e4: lh $a3, 0x4a($t0)
    if (a3 != v1) goto label_0x6b6714;                          // 0x006b66e8: bne $a3, $v1, 0x6b6714
    v0 = a1 << 4;                                               // 0x006b66ec: sll $v0, $a1, 4
    v0 = *(int16_t*)((t0) + 0x4c);                              // 0x006b66f0: lh $v0, 0x4c($t0)
    if (v0 != v1) goto label_0x6b6710;                          // 0x006b66f4: bne $v0, $v1, 0x6b6710
    /* nop */                                                   // 0x006b66f8: nop 
    v0 = *(int16_t*)((t0) + 0x4e);                              // 0x006b66fc: lh $v0, 0x4e($t0)
    if (v0 != v1) goto label_0x6b6710;                          // 0x006b6700: bne $v0, $v1, 0x6b6710
    v0 = 0;                                                     // 0x006b6704: move $v0, $zero
    goto label_0x6b6798;                                        // 0x006b6708: b 0x6b6798
    /* nop */                                                   // 0x006b670c: nop 
label_0x6b6710:
    v0 = a1 << 4;                                               // 0x006b6710: sll $v0, $a1, 4
label_0x6b6714:
    v1 = v0 + a1;                                               // 0x006b6714: addu $v1, $v0, $a1
    v0 = 0x48 << 16;                                            // 0x006b6718: lui $v0, 0x48
    a1 = 0x42c8 << 16;                                          // 0x006b671c: lui $a1, 0x42c8
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x006b6720: mtc1 $a3, $f0
    v0 = 0x0047bd68;  // v0 + -0x4298                           // 0x006b6724: addiu $v0, $v0, -0x4298
    v1 = v1 << 8;                                               // 0x006b6728: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006b672c: addu $v0, $v0, $v1
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006b6730: lwc1 $f3, 0($v0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6734: cvt.s.w $f2, $f0
    v0 = 0x48 << 16;                                            // 0x006b6738: lui $v0, 0x48
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b673c: sub.s $f2, $f3, $f2
    v0 = 0x0047bd70;  // v0 + -0x4290                           // 0x006b6740: addiu $v0, $v0, -0x4290
    v1 = v0 + v1;                                               // 0x006b6744: addu $v1, $v0, $v1
    v0 = 1;                                                     // 0x006b6748: addiu $v0, $zero, 1
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x006b674c: mtc1 $a1, $f4
    FPU_F1 = *(float*)((a0) + 0x1c);  // Load float             // 0x006b6750: lwc1 $f1, 0x1c($a0)
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b6754: div.s $f2, $f2, $f4
    FPU_F0 = *(float*)((a0) + 0x20);  // Load float             // 0x006b6758: lwc1 $f0, 0x20($a0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b675c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b6760: mul.s $f0, $f0, $f1
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x006b6764: swc1 $f0, 0($a2)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006b6768: lwc1 $f3, 0($v1)
    FPU_F1 = *(float*)((a0) + 0x1c);  // Load float             // 0x006b676c: lwc1 $f1, 0x1c($a0)
    FPU_F0 = *(float*)((a0) + 0x20);  // Load float             // 0x006b6770: lwc1 $f0, 0x20($a0)
    v1 = *(int16_t*)((t0) + 0x4e);                              // 0x006b6774: lh $v1, 0x4e($t0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b6778: mtc1 $v1, $f2
    /* nop */                                                   // 0x006b677c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b6780: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b6784: sub.s $f2, $f3, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b6788: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b678c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b6790: mul.s $f0, $f0, $f1
    *(float*)((a2) + 4) = FPU_F0;  // Store float               // 0x006b6794: swc1 $f0, 4($a2)
label_0x6b6798:
    return;                                                     // 0x006b6798: jr $ra
}