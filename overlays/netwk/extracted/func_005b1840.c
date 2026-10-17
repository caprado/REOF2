void func_005b1840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x240;                                                 // 0x005b1840: addiu $v1, $zero, 0x240
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b1844: sh $v1, 0x26($a0)
    v1 = 0xee;                                                  // 0x005b1848: addiu $v1, $zero, 0xee
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b184c: sh $v1, 0x28($a0)
    v1 = 0x6a;                                                  // 0x005b1850: addiu $v1, $zero, 0x6a
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b1854: sh $v1, 0x22($a0)
    a1 = *(uint16_t*)((a0) + 0x24);                             // 0x005b1858: lhu $a1, 0x24($a0)
    v1 = 0x10;                                                  // 0x005b185c: addiu $v1, $zero, 0x10
    a1 = a1 | 0x200;                                            // 0x005b1860: ori $a1, $a1, 0x200
    *(uint16_t*)((a0) + 0x24) = a1;                             // 0x005b1864: sh $a1, 0x24($a0)
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x005b1868: sh $v1, 0x3c($a0)
    a1 = g_0024b488;  // Global at 0x0024b488 (gp-0x5c68)       // 0x005b186c: lh $a1, -0x5c68($gp)
    at = (a1 < 6) ? 1 : 0;                                      // 0x005b1870: slti $at, $a1, 6
    if (at == 0) goto label_0x5b1888;                           // 0x005b1874: beqz $at, 0x5b1888
    v1 = 0x3f80 << 16;                                          // 0x005b1878: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b187c: mtc1 $v1, $f1
    goto label_0x5b18a4;                                        // 0x005b1880: b 0x5b18a4
    v1 = 0x42a8 << 16;                                          // 0x005b1884: lui $v1, 0x42a8
label_0x5b1888:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005b1888: mtc1 $a1, $f0
    v1 = 0x40a0 << 16;                                          // 0x005b188c: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b1890: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b1894: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b1898: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005b189c: div.s $f1, $f1, $f0
    v1 = 0x42a8 << 16;                                          // 0x005b18a0: lui $v1, 0x42a8
label_0x5b18a4:
    a1 = a1 + -5;                                               // 0x005b18a4: addiu $a1, $a1, -5
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b18a8: mtc1 $v1, $f0
    if (a1 > 0) goto label_0x5b18c0;                            // 0x005b18ac: bgtz $a1, 0x5b18c0
    FPU_F3 = FPU_F0 * FPU_F1;                                   // 0x005b18b0: mul.s $f3, $f0, $f1
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x005b18b4: mtc1 $zero, $f2
    goto label_0x5b18d8;                                        // 0x005b18b8: b 0x5b18d8
    v1 = g_0024b48c;  // Global at 0x0024b48c (gp-0x5c64)       // 0x005b18bc: lh $v1, -0x5c64($gp)
label_0x5b18c0:
    FPU_F1 = FPU_F0 - FPU_F3;                                   // 0x005b18c0: sub.s $f1, $f0, $f3
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005b18c4: mtc1 $a1, $f0
    /* nop */                                                   // 0x005b18c8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b18cc: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005b18d0: div.s $f2, $f1, $f0
    v1 = g_0024b48c;  // Global at 0x0024b48c (gp-0x5c64)       // 0x005b18d4: lh $v1, -0x5c64($gp)
label_0x5b18d8:
    FPU_F0 = (int32_t)FPU_F3;  // float -> int                  // 0x005b18d8: cvt.w.s $f0, $f3
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b18dc: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b18e0: nop 
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b18e4: mfc1 $v1, $f0
    FPU_F0 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b18e8: cvt.s.w $f0, $f1
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005b18ec: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b18f0: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b18f4: mfc1 $a1, $f0
    /* nop */                                                   // 0x005b18f8: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x005b18fc: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b1900: dsra32 $a1, $a1, 0x10
    a1 = a1 + 0xee;                                             // 0x005b1904: addiu $a1, $a1, 0xee
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x005b1908: sh $a1, 0x28($a0)
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x005b190c: sh $v1, 0x3e($a0)
    v1 = *(int16_t*)((a0) + 0x3e);                              // 0x005b1910: lh $v1, 0x3e($a0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005b1914: slti $at, $v1, 2
    if (at == 0) goto label_0x5b1924;                           // 0x005b1918: beqz $at, 0x5b1924
    v1 = 2;                                                     // 0x005b191c: addiu $v1, $zero, 2
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x005b1920: sh $v1, 0x3e($a0)
label_0x5b1924:
    return;                                                     // 0x005b1924: jr $ra
}