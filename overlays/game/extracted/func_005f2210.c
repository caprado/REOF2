/** @category game/physics @status complete @author caprado */
void func_005f2210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005f2210: lui $at, 0x39
    a1 = g_00394fa8;  // Global at 0x00394fa8                   // 0x005f2214: lw $a1, 0x4fa8($at)
    if (a1 < 0) goto label_0x5f222c;                            // 0x005f2218: bltz $a1, 0x5f222c
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005f221c: lwc1 $f2, 0($a0)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f2220: mtc1 $a1, $f0
    goto label_0x5f2248;                                        // 0x005f2224: b 0x5f2248
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2228: cvt.s.w $f0, $f0
label_0x5f222c:
    v1 = (unsigned)a1 >> 1;                                     // 0x005f222c: srl $v1, $a1, 1
    v0 = a1 & 1;                                                // 0x005f2230: andi $v0, $a1, 1
    v1 = v1 | v0;                                               // 0x005f2234: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2238: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f223c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2240: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2244: add.s $f0, $f0, $f0
label_0x5f2248:
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f2248: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5f229c;                          // 0x005f224c: bc1t 0x5f229c
    v0 = 0;                                                     // 0x005f2250: move $v0, $zero
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f2254: lwc1 $f1, 8($a0)
    at = 0x39 << 16;                                            // 0x005f2258: lui $at, 0x39
    a0 = g_00394fac;  // Global at 0x00394fac                   // 0x005f225c: lw $a0, 0x4fac($at)
    if (a0 < 0) goto label_0x5f2274;                            // 0x005f2260: bltz $a0, 0x5f2274
    v1 = (unsigned)a0 >> 1;                                     // 0x005f2264: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f2268: mtc1 $a0, $f0
    goto label_0x5f228c;                                        // 0x005f226c: b 0x5f228c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2270: cvt.s.w $f0, $f0
label_0x5f2274:
    v0 = a0 & 1;                                                // 0x005f2274: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005f2278: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f227c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2280: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2284: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2288: add.s $f0, $f0, $f0
label_0x5f228c:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f228c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f22a4;                         // 0x005f2290: bc1f 0x5f22a4
    at = 0x39 << 16;                                            // 0x005f2294: lui $at, 0x39
    v0 = 0;                                                     // 0x005f2298: move $v0, $zero
label_0x5f229c:
    goto label_0x5f234c;                                        // 0x005f229c: b 0x5f234c
    /* nop */                                                   // 0x005f22a0: nop 
label_0x5f22a4:
    v1 = g_00394f98;  // Global at 0x00394f98                   // 0x005f22a4: lw $v1, 0x4f98($at)
    at = 0x39 << 16;                                            // 0x005f22a8: lui $at, 0x39
    v0 = g_00394fa0;  // Global at 0x00394fa0                   // 0x005f22ac: lw $v0, 0x4fa0($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005f22b0: mult $v0, $v1, $v0
    v0 = a1 + v0;                                               // 0x005f22b4: addu $v0, $a1, $v0
    if (v0 < 0) goto label_0x5f22cc;                            // 0x005f22b8: bltz $v0, 0x5f22cc
    v1 = (unsigned)v0 >> 1;                                     // 0x005f22bc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f22c0: mtc1 $v0, $f0
    goto label_0x5f22e4;                                        // 0x005f22c4: b 0x5f22e4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f22c8: cvt.s.w $f0, $f0
label_0x5f22cc:
    v0 = v0 & 1;                                                // 0x005f22cc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f22d0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f22d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f22d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f22dc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f22e0: add.s $f0, $f0, $f0
label_0x5f22e4:
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f22e4: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5f234c;                         // 0x005f22e8: bc1f 0x5f234c
    v0 = 0;                                                     // 0x005f22ec: move $v0, $zero
    at = 0x39 << 16;                                            // 0x005f22f0: lui $at, 0x39
    v1 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f22f4: lw $v1, 0x4f9c($at)
    at = 0x39 << 16;                                            // 0x005f22f8: lui $at, 0x39
    v0 = g_00394fa4;  // Global at 0x00394fa4                   // 0x005f22fc: lw $v0, 0x4fa4($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005f2300: mult $v0, $v1, $v0
    v0 = a0 + v0;                                               // 0x005f2304: addu $v0, $a0, $v0
    if (v0 < 0) goto label_0x5f231c;                            // 0x005f2308: bltz $v0, 0x5f231c
    v1 = (unsigned)v0 >> 1;                                     // 0x005f230c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2310: mtc1 $v0, $f0
    goto label_0x5f2334;                                        // 0x005f2314: b 0x5f2334
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2318: cvt.s.w $f0, $f0
label_0x5f231c:
    v0 = v0 & 1;                                                // 0x005f231c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2320: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2324: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2328: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f232c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2330: add.s $f0, $f0, $f0
label_0x5f2334:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f2334: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f2348;                         // 0x005f2338: bc1f 0x5f2348
    v0 = 1;                                                     // 0x005f233c: addiu $v0, $zero, 1
    goto label_0x5f234c;                                        // 0x005f2340: b 0x5f234c
    /* nop */                                                   // 0x005f2344: nop 
label_0x5f2348:
    v0 = 0;                                                     // 0x005f2348: move $v0, $zero
label_0x5f234c:
    return;                                                     // 0x005f234c: jr $ra
}