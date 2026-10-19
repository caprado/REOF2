/** @category game/physics @status complete @author caprado */
void func_005f24b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005f24b0: lui $at, 0x39
    v0 = g_00394fac;  // Global at 0x00394fac                   // 0x005f24b4: lw $v0, 0x4fac($at)
    if (v0 < 0) goto label_0x5f24cc;                            // 0x005f24b8: bltz $v0, 0x5f24cc
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f24bc: lwc1 $f1, 8($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f24c0: mtc1 $v0, $f0
    goto label_0x5f24e8;                                        // 0x005f24c4: b 0x5f24e8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f24c8: cvt.s.w $f0, $f0
label_0x5f24cc:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f24cc: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f24d0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f24d4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f24d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f24dc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f24e0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f24e4: add.s $f0, $f0, $f0
label_0x5f24e8:
    at = 0x39 << 16;                                            // 0x005f24e8: lui $at, 0x39
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f24ec: lw $v0, 0x4f9c($at)
    if (v0 < 0) goto label_0x5f2504;                            // 0x005f24f0: bltz $v0, 0x5f2504
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005f24f4: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f24f8: mtc1 $v0, $f0
    goto label_0x5f2520;                                        // 0x005f24fc: b 0x5f2520
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2500: cvt.s.w $f0, $f0
label_0x5f2504:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2504: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f2508: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f250c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2510: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2514: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2518: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f251c: add.s $f0, $f0, $f0
label_0x5f2520:
    /* nop */                                                   // 0x005f2520: nop 
    /* nop */                                                   // 0x005f2524: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f2528: div.s $f0, $f1, $f0
    at = 0x39 << 16;                                            // 0x005f252c: lui $at, 0x39
    v0 = g_00394fa8;  // Global at 0x00394fa8                   // 0x005f2530: lw $v0, 0x4fa8($at)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f2534: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f2538: mfc1 $a1, $f0
    if (v0 < 0) goto label_0x5f2550;                            // 0x005f253c: bltz $v0, 0x5f2550
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005f2540: lwc1 $f1, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2544: mtc1 $v0, $f0
    goto label_0x5f256c;                                        // 0x005f2548: b 0x5f256c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f254c: cvt.s.w $f0, $f0
label_0x5f2550:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2550: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f2554: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2558: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f255c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2560: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2564: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2568: add.s $f0, $f0, $f0
label_0x5f256c:
    at = 0x39 << 16;                                            // 0x005f256c: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x005f2570: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x5f2588;                            // 0x005f2574: bltz $v0, 0x5f2588
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005f2578: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f257c: mtc1 $v0, $f0
    goto label_0x5f25a4;                                        // 0x005f2580: b 0x5f25a4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2584: cvt.s.w $f0, $f0
label_0x5f2588:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2588: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f258c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2590: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2594: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2598: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f259c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f25a0: add.s $f0, $f0, $f0
label_0x5f25a4:
    /* nop */                                                   // 0x005f25a4: nop 
    /* nop */                                                   // 0x005f25a8: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f25ac: div.s $f0, $f1, $f0
    at = 0x39 << 16;                                            // 0x005f25b0: lui $at, 0x39
    v1 = g_00394fa4;  // Global at 0x00394fa4                   // 0x005f25b4: lw $v1, 0x4fa4($at)
    at = 0x39 << 16;                                            // 0x005f25b8: lui $at, 0x39
    v0 = g_00394fb0;  // Global at 0x00394fb0                   // 0x005f25bc: lw $v0, 0x4fb0($at)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f25c0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f25c4: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f25c8: nop 
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005f25cc: mult $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x005f25d0: addu $v1, $a1, $v1
    v1 = v1 << 2;                                               // 0x005f25d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f25d8: addu $v0, $v0, $v1
    return;                                                     // 0x005f25dc: jr $ra
    v0 = *(int32_t*)(v0);                                       // 0x005f25e0: lw $v0, 0($v0)
}