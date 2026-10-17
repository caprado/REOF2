void func_005b1710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x005b1710: lbu $a2, 2($a0)
    a1 = 0x0024aa10;  // gp-0x66e0                              // 0x005b1714: addiu $a1, $gp, -0x66e0
    v1 = 0x0024aa12;  // gp-0x66de                              // 0x005b1718: addiu $v1, $gp, -0x66de
    a2 = a2 << 2;                                               // 0x005b171c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005b1720: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005b1724: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005b1728: sh $a1, 0x26($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005b172c: lbu $a1, 2($a0)
    a1 = a1 << 2;                                               // 0x005b1730: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005b1734: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005b1738: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b173c: sh $v1, 0x28($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005b1740: lbu $v1, 2($a0)
    if (v1 == 0) goto label_0x5b1834;                           // 0x005b1744: beqz $v1, 0x5b1834
    /* nop */                                                   // 0x005b1748: nop 
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005b174c: lhu $v1, 0x24($a0)
    at = 0x63 << 16;                                            // 0x005b1750: lui $at, 0x63
    v1 = v1 | 0x200;                                            // 0x005b1754: ori $v1, $v1, 0x200
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005b1758: sh $v1, 0x24($a0)
    v1 = g_0024aa18;  // Global at 0x0024aa18 (gp-0x66d8)       // 0x005b175c: lh $v1, -0x66d8($gp)
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x005b1760: sh $v1, 0x3c($a0)
    a1 = g_0062e792;  // Global at 0x0062e792                   // 0x005b1764: lb $a1, -0x186e($at)
    at = (a1 < 0xa) ? 1 : 0;                                    // 0x005b1768: slti $at, $a1, 0xa
    if (at == 0) goto label_0x5b1780;                           // 0x005b176c: beqz $at, 0x5b1780
    v1 = 0x3f80 << 16;                                          // 0x005b1770: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b1774: mtc1 $v1, $f1
    goto label_0x5b179c;                                        // 0x005b1778: b 0x5b179c
    v1 = 0x4320 << 16;                                          // 0x005b177c: lui $v1, 0x4320
label_0x5b1780:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005b1780: mtc1 $a1, $f0
    v1 = 0x4110 << 16;                                          // 0x005b1784: lui $v1, 0x4110
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b1788: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b178c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b1790: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005b1794: div.s $f1, $f1, $f0
    v1 = 0x4320 << 16;                                          // 0x005b1798: lui $v1, 0x4320
label_0x5b179c:
    a1 = a1 + -9;                                               // 0x005b179c: addiu $a1, $a1, -9
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b17a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b17a4: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005b17a8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b17ac: cvt.w.s $f0, $f0
    if (a1 > 0) goto label_0x5b17c4;                            // 0x005b17b0: bgtz $a1, 0x5b17c4
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b17b4: cvt.s.w $f3, $f0
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x005b17b8: mtc1 $zero, $f2
    goto label_0x5b17e0;                                        // 0x005b17bc: b 0x5b17e0
    /* nop */                                                   // 0x005b17c0: nop 
label_0x5b17c4:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005b17c4: mtc1 $a1, $f0
    v1 = 0x433c << 16;                                          // 0x005b17c8: lui $v1, 0x433c
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b17cc: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b17d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b17d4: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x005b17d8: sub.s $f1, $f1, $f3
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005b17dc: div.s $f2, $f1, $f0
label_0x5b17e0:
    at = 0x63 << 16;                                            // 0x005b17e0: lui $at, 0x63
    v1 = g_0062e7b4;  // Global at 0x0062e7b4                   // 0x005b17e4: lb $v1, -0x184c($at)
    FPU_F0 = (int32_t)FPU_F3;  // float -> int                  // 0x005b17e8: cvt.w.s $f0, $f3
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b17ec: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b17f0: nop 
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b17f4: mfc1 $v1, $f0
    FPU_F0 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b17f8: cvt.s.w $f0, $f1
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005b17fc: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b1800: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b1804: mfc1 $a1, $f0
    /* nop */                                                   // 0x005b1808: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x005b180c: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b1810: dsra32 $a1, $a1, 0x10
    a1 = a1 + 0x90;                                             // 0x005b1814: addiu $a1, $a1, 0x90
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x005b1818: sh $a1, 0x28($a0)
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x005b181c: sh $v1, 0x3e($a0)
    v1 = *(int16_t*)((a0) + 0x3e);                              // 0x005b1820: lh $v1, 0x3e($a0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005b1824: slti $at, $v1, 2
    if (at == 0) goto label_0x5b1834;                           // 0x005b1828: beqz $at, 0x5b1834
    v1 = 2;                                                     // 0x005b182c: addiu $v1, $zero, 2
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x005b1830: sh $v1, 0x3e($a0)
label_0x5b1834:
    return;                                                     // 0x005b1834: jr $ra
}