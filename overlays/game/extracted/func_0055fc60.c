void func_0055fc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0055fc60: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0055fc64: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x0055fc68: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0055fc6c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0055fc70: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x0055fc74: lbu $v1, 5($a0)
    if (v1 == 0) goto label_0x55fcd4;                           // 0x0055fc78: beqz $v1, 0x55fcd4
    /* nop */                                                   // 0x0055fc7c: nop 
    if (v1 < 0) goto label_0x55fc94;                            // 0x0055fc80: bltz $v1, 0x55fc94
    a1 = (unsigned)v1 >> 1;                                     // 0x0055fc84: srl $a1, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055fc88: mtc1 $v1, $f0
    goto label_0x55fcac;                                        // 0x0055fc8c: b 0x55fcac
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055fc90: cvt.s.w $f2, $f0
label_0x55fc94:
    v1 = v1 & 1;                                                // 0x0055fc94: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x0055fc98: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0055fc9c: mtc1 $a1, $f0
    /* nop */                                                   // 0x0055fca0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055fca4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055fca8: add.s $f2, $f2, $f2
label_0x55fcac:
    FPU_F1 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0055fcac: lwc1 $f1, -0x7f40($gp)
    v1 = 0x3f80 << 16;                                          // 0x0055fcb0: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055fcb4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055fcb8: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055fcbc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0055fcc0: sub.s $f0, $f0, $f1
    *(float*)((a0) + 0xa8) = FPU_F0;  // Store float            // 0x0055fcc4: swc1 $f0, 0xa8($a0)
    v1 = *(int16_t*)((a0) + 0x23e);                             // 0x0055fcc8: lh $v1, 0x23e($a0)
    v1 = v1 | 0x100;                                            // 0x0055fccc: ori $v1, $v1, 0x100
    *(uint16_t*)((a0) + 0x23e) = v1;                            // 0x0055fcd0: sh $v1, 0x23e($a0)
label_0x55fcd4:
    return;                                                     // 0x0055fcd4: jr $ra
}