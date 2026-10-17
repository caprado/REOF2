void func_006ba340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006ba340: lw $a2, -0x5eac($gp)
    v1 = 0x20a;                                                 // 0x006ba344: addiu $v1, $zero, 0x20a
    a1 = a0 << 3;                                               // 0x006ba348: sll $a1, $a0, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ba34c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ba350: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba354: cvt.s.w $f0, $f0
    a0 = a1 + a2;                                               // 0x006ba358: addu $a0, $a1, $a2
    FPU_F1 = *(float*)((a0) + 0x32c);  // Load float            // 0x006ba35c: lwc1 $f1, 0x32c($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ba360: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ba388;                         // 0x006ba364: bc1f 0x6ba388
    /* nop */                                                   // 0x006ba368: nop 
    *(float*)((a0) + 0x32c) = FPU_F0;  // Store float           // 0x006ba36c: swc1 $f0, 0x32c($a0)
    v1 = 0xbf80 << 16;                                          // 0x006ba370: lui $v1, 0xbf80
    FPU_F0 = *(float*)((a0) + 0x12c);  // Load float            // 0x006ba374: lwc1 $f0, 0x12c($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ba378: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ba37c: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006ba380: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0x12c) = FPU_F0;  // Store float           // 0x006ba384: swc1 $f0, 0x12c($a0)
label_0x6ba388:
    a0 = a1 + a2;                                               // 0x006ba388: addu $a0, $a1, $a2
    v1 = 0x43a7 << 16;                                          // 0x006ba38c: lui $v1, 0x43a7
    FPU_F1 = *(float*)((a0) + 0x330);  // Load float            // 0x006ba390: lwc1 $f1, 0x330($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ba394: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ba398: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ba39c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ba3c4;                         // 0x006ba3a0: bc1f 0x6ba3c4
    a3 = a0 + 0x330;                                            // 0x006ba3a4: addiu $a3, $a0, 0x330
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x006ba3a8: swc1 $f0, 0($a3)
    v1 = 0xbf80 << 16;                                          // 0x006ba3ac: lui $v1, 0xbf80
    FPU_F0 = *(float*)((a0) + 0x130);  // Load float            // 0x006ba3b0: lwc1 $f0, 0x130($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ba3b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ba3b8: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006ba3bc: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0x130) = FPU_F0;  // Store float           // 0x006ba3c0: swc1 $f0, 0x130($a0)
label_0x6ba3c4:
    a0 = a1 + a2;                                               // 0x006ba3c4: addu $a0, $a1, $a2
    v1 = 0x4411 << 16;                                          // 0x006ba3c8: lui $v1, 0x4411
    FPU_F1 = *(float*)((a0) + 0x32c);  // Load float            // 0x006ba3cc: lwc1 $f1, 0x32c($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ba3d0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ba3d4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ba3d8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ba400;                          // 0x006ba3dc: bc1t 0x6ba400
    v1 = a0 + 0x32c;                                            // 0x006ba3e0: addiu $v1, $a0, 0x32c
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006ba3e4: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)((a0) + 0x12c);  // Load float            // 0x006ba3e8: lwc1 $f0, 0x12c($a0)
    v1 = 0xbf80 << 16;                                          // 0x006ba3ec: lui $v1, 0xbf80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ba3f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ba3f4: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006ba3f8: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0x12c) = FPU_F0;  // Store float           // 0x006ba3fc: swc1 $f0, 0x12c($a0)
label_0x6ba400:
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x006ba400: lwc1 $f1, 0($a3)
    v1 = 0x43c4 << 16;                                          // 0x006ba404: lui $v1, 0x43c4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ba408: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ba40c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ba410: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ba43c;                          // 0x006ba414: bc1t 0x6ba43c
    /* nop */                                                   // 0x006ba418: nop 
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x006ba41c: swc1 $f0, 0($a3)
    a0 = a1 + a2;                                               // 0x006ba420: addu $a0, $a1, $a2
    FPU_F0 = *(float*)((a0) + 0x130);  // Load float            // 0x006ba424: lwc1 $f0, 0x130($a0)
    v1 = 0xbf80 << 16;                                          // 0x006ba428: lui $v1, 0xbf80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ba42c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ba430: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006ba434: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0x130) = FPU_F0;  // Store float           // 0x006ba438: swc1 $f0, 0x130($a0)
label_0x6ba43c:
    return;                                                     // 0x006ba43c: jr $ra
}