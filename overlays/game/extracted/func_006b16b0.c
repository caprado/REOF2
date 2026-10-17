void func_006b16b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b16b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b16b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b16b8: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006b16bc: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x006b16c0: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b16c4: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b16c8: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6b16e0;                            // 0x006b16cc: bltz $v0, 0x6b16e0
    FPU_F21 = FPU_F13;                                          // 0x006b16d0: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b16d4: mtc1 $v0, $f0
    goto label_0x6b16fc;                                        // 0x006b16d8: b 0x6b16fc
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006b16dc: cvt.s.w $f20, $f0
label_0x6b16e0:
    v1 = (unsigned)v0 >> 1;                                     // 0x006b16e0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006b16e4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006b16e8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b16ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b16f0: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006b16f4: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006b16f8: add.s $f20, $f20, $f20
label_0x6b16fc:
    v0 = 0x4000 << 16;                                          // 0x006b16fc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b1700: mtc1 $v0, $f0
    *(float*)((s0) + 0xac) = FPU_F21;  // Store float           // 0x006b1704: swc1 $f21, 0xac($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006b1708: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x006b170c: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x006b1710: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x006b1714: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x006b1718: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x006b171c: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x006b1720: add.s $f0, $f21, $f0
    /* nop */                                                   // 0x006b1724: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x006b1728: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b172c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b1730: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b1734: nop 
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006b1738: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006b173c: lh $v1, 0xe($s0)
    if (v1 != 0) goto label_0x6b174c;                           // 0x006b1740: bnez $v1, 0x6b174c
    v1 = 1;                                                     // 0x006b1744: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006b1748: sh $v1, 0xe($s0)
label_0x6b174c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b174c: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006b1750: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b1754: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b1758: lwc1 $f20, 0($sp)
    return;                                                     // 0x006b175c: jr $ra
    sp = sp + 0x30;                                             // 0x006b1760: addiu $sp, $sp, 0x30
}