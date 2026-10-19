/** @category game/physics @status complete @author caprado */
void func_005f2060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005f2060: lui $at, 0x39
    v1 = g_00394fac;  // Global at 0x00394fac                   // 0x005f2064: lw $v1, 0x4fac($at)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f2068: lwc1 $f1, 8($a0)
    if (v1 < 0) goto label_0x5f2080;                            // 0x005f206c: bltz $v1, 0x5f2080
    v0 = 0;                                                     // 0x005f2070: move $v0, $zero
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2074: mtc1 $v1, $f0
    goto label_0x5f209c;                                        // 0x005f2078: b 0x5f209c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f207c: cvt.s.w $f0, $f0
label_0x5f2080:
    a1 = (unsigned)v1 >> 1;                                     // 0x005f2080: srl $a1, $v1, 1
    v1 = v1 & 1;                                                // 0x005f2084: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x005f2088: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f208c: mtc1 $a1, $f0
    /* nop */                                                   // 0x005f2090: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2094: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2098: add.s $f0, $f0, $f0
label_0x5f209c:
    at = 0x39 << 16;                                            // 0x005f209c: lui $at, 0x39
    a2 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f20a0: lw $a2, 0x4f9c($at)
    if (a2 < 0) goto label_0x5f20b8;                            // 0x005f20a4: bltz $a2, 0x5f20b8
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x005f20a8: sub.s $f2, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005f20ac: mtc1 $a2, $f0
    goto label_0x5f20d4;                                        // 0x005f20b0: b 0x5f20d4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f20b4: cvt.s.w $f0, $f0
label_0x5f20b8:
    a1 = (unsigned)a2 >> 1;                                     // 0x005f20b8: srl $a1, $a2, 1
    v1 = a2 & 1;                                                // 0x005f20bc: andi $v1, $a2, 1
    a1 = a1 | v1;                                               // 0x005f20c0: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f20c4: mtc1 $a1, $f0
    /* nop */                                                   // 0x005f20c8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f20cc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f20d0: add.s $f0, $f0, $f0
label_0x5f20d4:
    /* nop */                                                   // 0x005f20d4: nop 
    /* nop */                                                   // 0x005f20d8: nop 
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x005f20dc: div.s $f0, $f2, $f0
    at = 0x39 << 16;                                            // 0x005f20e0: lui $at, 0x39
    a1 = g_00394f98;  // Global at 0x00394f98                   // 0x005f20e4: lw $a1, 0x4f98($at)
    at = 0x39 << 16;                                            // 0x005f20e8: lui $at, 0x39
    v1 = g_00394fa8;  // Global at 0x00394fa8                   // 0x005f20ec: lw $v1, 0x4fa8($at)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f20f0: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f20f4: mfc1 $a3, $f0
    if (v1 < 0) goto label_0x5f210c;                            // 0x005f20f8: bltz $v1, 0x5f210c
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005f20fc: lwc1 $f1, 0($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2100: mtc1 $v1, $f0
    goto label_0x5f2128;                                        // 0x005f2104: b 0x5f2128
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2108: cvt.s.w $f0, $f0
label_0x5f210c:
    a0 = (unsigned)v1 >> 1;                                     // 0x005f210c: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x005f2110: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005f2114: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f2118: mtc1 $a0, $f0
    /* nop */                                                   // 0x005f211c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2120: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2124: add.s $f0, $f0, $f0
label_0x5f2128:
    if (a1 < 0) goto label_0x5f213c;                            // 0x005f2128: bltz $a1, 0x5f213c
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005f212c: sub.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f2130: mtc1 $a1, $f0
    goto label_0x5f2158;                                        // 0x005f2134: b 0x5f2158
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2138: cvt.s.w $f0, $f0
label_0x5f213c:
    a0 = (unsigned)a1 >> 1;                                     // 0x005f213c: srl $a0, $a1, 1
    v1 = a1 & 1;                                                // 0x005f2140: andi $v1, $a1, 1
    a0 = a0 | v1;                                               // 0x005f2144: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f2148: mtc1 $a0, $f0
    /* nop */                                                   // 0x005f214c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2150: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2154: add.s $f0, $f0, $f0
label_0x5f2158:
    /* nop */                                                   // 0x005f2158: nop 
    /* nop */                                                   // 0x005f215c: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f2160: div.s $f0, $f1, $f0
    v1 = (unsigned)a1 >> 1;                                     // 0x005f2164: srl $v1, $a1, 1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f2168: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f216c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f2170: nop 
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x005f2174: mult $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005f2178: addu $v1, $v1, $a0
    if (v1 < 0) goto label_0x5f2190;                            // 0x005f217c: bltz $v1, 0x5f2190
    a0 = (unsigned)v1 >> 1;                                     // 0x005f2180: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2184: mtc1 $v1, $f0
    goto label_0x5f21a8;                                        // 0x005f2188: b 0x5f21a8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f218c: cvt.s.w $f0, $f0
label_0x5f2190:
    v1 = v1 & 1;                                                // 0x005f2190: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005f2194: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f2198: mtc1 $a0, $f0
    /* nop */                                                   // 0x005f219c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f21a0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f21a4: add.s $f0, $f0, $f0
label_0x5f21a8:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f21a8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f21bc;                          // 0x005f21ac: bc1t 0x5f21bc
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005f21b0: mult $v1, $a3, $a2
    v0 = 1;                                                     // 0x005f21b4: addiu $v0, $zero, 1
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005f21b8: mult $v1, $a3, $a2
label_0x5f21bc:
    a0 = (unsigned)a2 >> 1;                                     // 0x005f21bc: srl $a0, $a2, 1
    v1 = a0 + v1;                                               // 0x005f21c0: addu $v1, $a0, $v1
    if (v1 < 0) goto label_0x5f21d8;                            // 0x005f21c4: bltz $v1, 0x5f21d8
    a0 = (unsigned)v1 >> 1;                                     // 0x005f21c8: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f21cc: mtc1 $v1, $f0
    goto label_0x5f21f0;                                        // 0x005f21d0: b 0x5f21f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f21d4: cvt.s.w $f0, $f0
label_0x5f21d8:
    v1 = v1 & 1;                                                // 0x005f21d8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005f21dc: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f21e0: mtc1 $a0, $f0
    /* nop */                                                   // 0x005f21e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f21e8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f21ec: add.s $f0, $f0, $f0
label_0x5f21f0:
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f21f0: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5f2200;                          // 0x005f21f4: bc1t 0x5f2200
    /* nop */                                                   // 0x005f21f8: nop 
    v0 = v0 + 2;                                                // 0x005f21fc: addiu $v0, $v0, 2
label_0x5f2200:
    return;                                                     // 0x005f2200: jr $ra
}