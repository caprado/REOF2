/** @category game/physics @status complete @author caprado */
void func_005f2360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005f2360: lui $at, 0x39
    a1 = g_00394fc8;  // Global at 0x00394fc8                   // 0x005f2364: lw $a1, 0x4fc8($at)
    if (a1 < 0) goto label_0x5f237c;                            // 0x005f2368: bltz $a1, 0x5f237c
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005f236c: lwc1 $f2, 0($a0)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f2370: mtc1 $a1, $f0
    goto label_0x5f2398;                                        // 0x005f2374: b 0x5f2398
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2378: cvt.s.w $f0, $f0
label_0x5f237c:
    v1 = (unsigned)a1 >> 1;                                     // 0x005f237c: srl $v1, $a1, 1
    v0 = a1 & 1;                                                // 0x005f2380: andi $v0, $a1, 1
    v1 = v1 | v0;                                               // 0x005f2384: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2388: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f238c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2390: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2394: add.s $f0, $f0, $f0
label_0x5f2398:
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f2398: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5f23ec;                          // 0x005f239c: bc1t 0x5f23ec
    v0 = 0;                                                     // 0x005f23a0: move $v0, $zero
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f23a4: lwc1 $f1, 8($a0)
    at = 0x39 << 16;                                            // 0x005f23a8: lui $at, 0x39
    a0 = g_00394fcc;  // Global at 0x00394fcc                   // 0x005f23ac: lw $a0, 0x4fcc($at)
    if (a0 < 0) goto label_0x5f23c4;                            // 0x005f23b0: bltz $a0, 0x5f23c4
    v1 = (unsigned)a0 >> 1;                                     // 0x005f23b4: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f23b8: mtc1 $a0, $f0
    goto label_0x5f23dc;                                        // 0x005f23bc: b 0x5f23dc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f23c0: cvt.s.w $f0, $f0
label_0x5f23c4:
    v0 = a0 & 1;                                                // 0x005f23c4: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005f23c8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f23cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f23d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f23d4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f23d8: add.s $f0, $f0, $f0
label_0x5f23dc:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f23dc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f23f4;                         // 0x005f23e0: bc1f 0x5f23f4
    at = 0x39 << 16;                                            // 0x005f23e4: lui $at, 0x39
    v0 = 0;                                                     // 0x005f23e8: move $v0, $zero
label_0x5f23ec:
    goto label_0x5f249c;                                        // 0x005f23ec: b 0x5f249c
    /* nop */                                                   // 0x005f23f0: nop 
label_0x5f23f4:
    v1 = g_00394fb8;  // Global at 0x00394fb8                   // 0x005f23f4: lw $v1, 0x4fb8($at)
    at = 0x39 << 16;                                            // 0x005f23f8: lui $at, 0x39
    v0 = g_00394fc0;  // Global at 0x00394fc0                   // 0x005f23fc: lw $v0, 0x4fc0($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005f2400: mult $v0, $v1, $v0
    v0 = a1 + v0;                                               // 0x005f2404: addu $v0, $a1, $v0
    if (v0 < 0) goto label_0x5f241c;                            // 0x005f2408: bltz $v0, 0x5f241c
    v1 = (unsigned)v0 >> 1;                                     // 0x005f240c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2410: mtc1 $v0, $f0
    goto label_0x5f2434;                                        // 0x005f2414: b 0x5f2434
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2418: cvt.s.w $f0, $f0
label_0x5f241c:
    v0 = v0 & 1;                                                // 0x005f241c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2420: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2424: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2428: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f242c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2430: add.s $f0, $f0, $f0
label_0x5f2434:
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f2434: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5f249c;                         // 0x005f2438: bc1f 0x5f249c
    v0 = 0;                                                     // 0x005f243c: move $v0, $zero
    at = 0x39 << 16;                                            // 0x005f2440: lui $at, 0x39
    v1 = g_00394fbc;  // Global at 0x00394fbc                   // 0x005f2444: lw $v1, 0x4fbc($at)
    at = 0x39 << 16;                                            // 0x005f2448: lui $at, 0x39
    v0 = g_00394fc4;  // Global at 0x00394fc4                   // 0x005f244c: lw $v0, 0x4fc4($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005f2450: mult $v0, $v1, $v0
    v0 = a0 + v0;                                               // 0x005f2454: addu $v0, $a0, $v0
    if (v0 < 0) goto label_0x5f246c;                            // 0x005f2458: bltz $v0, 0x5f246c
    v1 = (unsigned)v0 >> 1;                                     // 0x005f245c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2460: mtc1 $v0, $f0
    goto label_0x5f2484;                                        // 0x005f2464: b 0x5f2484
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2468: cvt.s.w $f0, $f0
label_0x5f246c:
    v0 = v0 & 1;                                                // 0x005f246c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2470: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2474: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2478: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f247c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2480: add.s $f0, $f0, $f0
label_0x5f2484:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f2484: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f2498;                         // 0x005f2488: bc1f 0x5f2498
    v0 = 1;                                                     // 0x005f248c: addiu $v0, $zero, 1
    goto label_0x5f249c;                                        // 0x005f2490: b 0x5f249c
    /* nop */                                                   // 0x005f2494: nop 
label_0x5f2498:
    v0 = 0;                                                     // 0x005f2498: move $v0, $zero
label_0x5f249c:
    return;                                                     // 0x005f249c: jr $ra
}