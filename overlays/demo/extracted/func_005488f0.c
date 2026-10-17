void func_005488f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488f0: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x005488f4: lhu $v1, 0x3a($a0)
    v1 = v1 & 1;                                                // 0x005488f8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x54893c;                           // 0x005488fc: beqz $v1, 0x54893c
    /* nop */                                                   // 0x00548900: nop 
    FPU_F2 = *(float*)((a0) + 0x20c8);  // Load float           // 0x00548904: lwc1 $f2, 0x20c8($a0)
    v1 = 0x4000 << 16;                                          // 0x00548908: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054890c: mtc1 $v1, $f1
    v1 = 0x4348 << 16;                                          // 0x00548910: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00548914: mtc1 $v1, $f0
    /* nop */                                                   // 0x00548918: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054891c: sub.s $f1, $f2, $f1
    *(float*)((a0) + 0x20c8) = FPU_F1;  // Store float          // 0x00548920: swc1 $f1, 0x20c8($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548924: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20c8);  // Load float           // 0x00548928: lwc1 $f1, 0x20c8($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0054892c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x54893c;                         // 0x00548930: bc1f 0x54893c
    a0 = v1 + 0x20c8;                                           // 0x00548934: addiu $a0, $v1, 0x20c8
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00548938: swc1 $f0, 0($a0)
label_0x54893c:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054893c: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00548940: lhu $v1, 0x3a($a0)
    v1 = v1 & 2;                                                // 0x00548944: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x548988;                           // 0x00548948: beqz $v1, 0x548988
    /* nop */                                                   // 0x0054894c: nop 
    FPU_F2 = *(float*)((a0) + 0x20c8);  // Load float           // 0x00548950: lwc1 $f2, 0x20c8($a0)
    v1 = 0x4000 << 16;                                          // 0x00548954: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00548958: mtc1 $v1, $f1
    v1 = 0x4461 << 16;                                          // 0x0054895c: lui $v1, 0x4461
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00548960: mtc1 $v1, $f0
    /* nop */                                                   // 0x00548964: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00548968: add.s $f1, $f2, $f1
    *(float*)((a0) + 0x20c8) = FPU_F1;  // Store float          // 0x0054896c: swc1 $f1, 0x20c8($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548970: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20c8);  // Load float           // 0x00548974: lwc1 $f1, 0x20c8($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00548978: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x548988;                          // 0x0054897c: bc1t 0x548988
    a0 = v1 + 0x20c8;                                           // 0x00548980: addiu $a0, $v1, 0x20c8
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00548984: swc1 $f0, 0($a0)
label_0x548988:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548988: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x36);                             // 0x0054898c: lhu $v1, 0x36($a0)
    v1 = v1 & 1;                                                // 0x00548990: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5489d4;                           // 0x00548994: beqz $v1, 0x5489d4
    /* nop */                                                   // 0x00548998: nop 
    FPU_F2 = *(float*)((a0) + 0x20e8);  // Load float           // 0x0054899c: lwc1 $f2, 0x20e8($a0)
    v1 = 0x3f80 << 16;                                          // 0x005489a0: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005489a4: mtc1 $v1, $f1
    v1 = 0x4282 << 16;                                          // 0x005489a8: lui $v1, 0x4282
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005489ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x005489b0: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005489b4: add.s $f1, $f2, $f1
    *(float*)((a0) + 0x20e8) = FPU_F1;  // Store float          // 0x005489b8: swc1 $f1, 0x20e8($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005489bc: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20e8);  // Load float           // 0x005489c0: lwc1 $f1, 0x20e8($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005489c4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5489d4;                          // 0x005489c8: bc1t 0x5489d4
    a0 = v1 + 0x20e8;                                           // 0x005489cc: addiu $a0, $v1, 0x20e8
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005489d0: swc1 $f0, 0($a0)
label_0x5489d4:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005489d4: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x36);                             // 0x005489d8: lhu $v1, 0x36($a0)
    v1 = v1 & 2;                                                // 0x005489dc: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x548a20;                           // 0x005489e0: beqz $v1, 0x548a20
    /* nop */                                                   // 0x005489e4: nop 
    FPU_F2 = *(float*)((a0) + 0x20e8);  // Load float           // 0x005489e8: lwc1 $f2, 0x20e8($a0)
    v1 = 0x3f80 << 16;                                          // 0x005489ec: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005489f0: mtc1 $v1, $f1
    v1 = 0xc296 << 16;                                          // 0x005489f4: lui $v1, 0xc296
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005489f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005489fc: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00548a00: sub.s $f1, $f2, $f1
    *(float*)((a0) + 0x20e8) = FPU_F1;  // Store float          // 0x00548a04: swc1 $f1, 0x20e8($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548a08: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20e8);  // Load float           // 0x00548a0c: lwc1 $f1, 0x20e8($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00548a10: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x548a20;                         // 0x00548a14: bc1f 0x548a20
    a0 = v1 + 0x20e8;                                           // 0x00548a18: addiu $a0, $v1, 0x20e8
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00548a1c: swc1 $f0, 0($a0)
label_0x548a20:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548a20: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x36);                             // 0x00548a24: lhu $v1, 0x36($a0)
    v1 = v1 & 8;                                                // 0x00548a28: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x548a6c;                           // 0x00548a2c: beqz $v1, 0x548a6c
    /* nop */                                                   // 0x00548a30: nop 
    FPU_F2 = *(float*)((a0) + 0x20e4);  // Load float           // 0x00548a34: lwc1 $f2, 0x20e4($a0)
    v1 = 0x3f80 << 16;                                          // 0x00548a38: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00548a3c: mtc1 $v1, $f1
    v1 = 0x4248 << 16;                                          // 0x00548a40: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00548a44: mtc1 $v1, $f0
    /* nop */                                                   // 0x00548a48: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00548a4c: add.s $f1, $f2, $f1
    *(float*)((a0) + 0x20e4) = FPU_F1;  // Store float          // 0x00548a50: swc1 $f1, 0x20e4($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548a54: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20e4);  // Load float           // 0x00548a58: lwc1 $f1, 0x20e4($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00548a5c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x548a6c;                          // 0x00548a60: bc1t 0x548a6c
    a0 = v1 + 0x20e4;                                           // 0x00548a64: addiu $a0, $v1, 0x20e4
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00548a68: swc1 $f0, 0($a0)
label_0x548a6c:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548a6c: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x36);                             // 0x00548a70: lhu $v1, 0x36($a0)
    v1 = v1 & 4;                                                // 0x00548a74: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x548ab8;                           // 0x00548a78: beqz $v1, 0x548ab8
    /* nop */                                                   // 0x00548a7c: nop 
    FPU_F2 = *(float*)((a0) + 0x20e4);  // Load float           // 0x00548a80: lwc1 $f2, 0x20e4($a0)
    v1 = 0x3f80 << 16;                                          // 0x00548a84: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00548a88: mtc1 $v1, $f1
    v1 = 0xc248 << 16;                                          // 0x00548a8c: lui $v1, 0xc248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00548a90: mtc1 $v1, $f0
    /* nop */                                                   // 0x00548a94: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00548a98: sub.s $f1, $f2, $f1
    *(float*)((a0) + 0x20e4) = FPU_F1;  // Store float          // 0x00548a9c: swc1 $f1, 0x20e4($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548aa0: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x20e4);  // Load float           // 0x00548aa4: lwc1 $f1, 0x20e4($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00548aa8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x548ab8;                         // 0x00548aac: bc1f 0x548ab8
    a0 = v1 + 0x20e4;                                           // 0x00548ab0: addiu $a0, $v1, 0x20e4
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00548ab4: swc1 $f0, 0($a0)
label_0x548ab8:
    return;                                                     // 0x00548ab8: jr $ra
}