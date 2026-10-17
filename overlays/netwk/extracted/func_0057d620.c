void func_0057d620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0057d620: addiu $sp, $sp, -0x80
    a1 = a1 & 0xff;                                             // 0x0057d624: andi $a1, $a1, 0xff
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0057d628: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x0057d62c: sq $s3, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0057d630: sq $s2, 0x50($sp)
    s3 = a0;                                                    // 0x0057d634: move $s3, $a0
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x0057d638: sq $s1, 0x40($sp)
    s2 = 0;                                                     // 0x0057d63c: move $s2, $zero
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0057d640: sq $s0, 0x30($sp)
    s1 = a1 << 1;                                               // 0x0057d644: sll $s1, $a1, 1
    *(float*)((sp) + 0x20) = FPU_F24;  // Store float           // 0x0057d648: swc1 $f24, 0x20($sp)
    s0 = a1 << 2;                                               // 0x0057d64c: sll $s0, $a1, 2
    *(float*)((sp) + 0x1c) = FPU_F23;  // Store float           // 0x0057d650: swc1 $f23, 0x1c($sp)
    *(float*)((sp) + 0x18) = FPU_F22;  // Store float           // 0x0057d654: swc1 $f22, 0x18($sp)
    *(float*)((sp) + 0x14) = FPU_F21;  // Store float           // 0x0057d658: swc1 $f21, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x0057d65c: swc1 $f20, 0x10($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057d660: lw $v1, -0x5d94($gp)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x0057d664: lwc1 $f1, 0x38($a0)
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0057d668: mtc1 $zero, $f21
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0057d66c: lwc1 $f0, 8($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d670: cvt.s.w $f0, $f0
    FPU_F23 = FPU_F1 - FPU_F0;                                  // 0x0057d674: sub.s $f23, $f1, $f0
label_0x57d678:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057d678: lw $a2, -0x5d94($gp)
    v1 = 6 << 16;                                               // 0x0057d67c: lui $v1, 6
    a0 = 0x00068e50;  // v1 | 0x8e50                            // 0x0057d680: ori $a0, $v1, 0x8e50
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057d684: lw $v1, -0x5d98($gp)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x0057d688: lwc1 $f2, 0x38($s3)
    FPU_F0 = *(float*)((s3) + 0x44);  // Load float             // 0x0057d68c: lwc1 $f0, 0x44($s3)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x0057d690: lwc1 $f1, 8($a2)
    a1 = s1 + v1;                                               // 0x0057d694: addu $a1, $s1, $v1
    a0 = a1 + a0;                                               // 0x0057d698: addu $a0, $a1, $a0
    a0 = *(uint16_t*)(a0);                                      // 0x0057d69c: lhu $a0, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057d6a0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0057d6a4: sub.s $f1, $f2, $f1
    if (a0 < 0) goto label_0x57d6bc;                            // 0x0057d6a8: bltz $a0, 0x57d6bc
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0057d6ac: add.s $f1, $f0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d6b0: mtc1 $a0, $f0
    goto label_0x57d6d8;                                        // 0x0057d6b4: b 0x57d6d8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d6b8: cvt.s.w $f0, $f0
label_0x57d6bc:
    a1 = (unsigned)a0 >> 1;                                     // 0x0057d6bc: srl $a1, $a0, 1
    a0 = a0 & 1;                                                // 0x0057d6c0: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x0057d6c4: or $a1, $a1, $a0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057d6c8: mtc1 $a1, $f0
    /* nop */                                                   // 0x0057d6cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d6d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057d6d4: add.s $f0, $f0, $f0
label_0x57d6d8:
    FPU_F0 = FPU_F23 + FPU_F0;                                  // 0x0057d6d8: add.s $f0, $f23, $f0
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x0057d6dc: sub.s $f1, $f0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d6e0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d6e4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057d6e8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x57d6f8;                         // 0x0057d6ec: bc1f 0x57d6f8
    a0 = 1;                                                     // 0x0057d6f0: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x0057d6f4: move $a0, $zero
label_0x57d6f8:
    a0 = a0 ^ 1;                                                // 0x0057d6f8: xori $a0, $a0, 1
    if (a0 != 0) goto label_0x57d718;                           // 0x0057d6fc: bnez $a0, 0x57d718
    /* nop */                                                   // 0x0057d700: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d704: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d708: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0057d70c: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x57db34;                          // 0x0057d710: bc1t 0x57db34
    FPU_F21 = FPU_F1;                                           // 0x0057d714: mov.s $f21, $f1
label_0x57d718:
    a0 = 0x3f80 << 16;                                          // 0x0057d718: lui $a0, 0x3f80
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d71c: mtc1 $a0, $f0
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x0057d720: lwc1 $f1, 4($a2)
    FPU_F20 = FPU_F0 - FPU_F21;                                 // 0x0057d724: sub.s $f20, $f0, $f21
    FPU_F2 = *(float*)((s3) + 0x34);  // Load float             // 0x0057d728: lwc1 $f2, 0x34($s3)
    FPU_F0 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057d72c: cvt.s.w $f0, $f1
    FPU_F24 = FPU_F2 - FPU_F0;                                  // 0x0057d730: sub.s $f24, $f2, $f0
    FPU_F22 = 0;  // move to FPU (bit copy)                     // 0x0057d734: mtc1 $zero, $f22
label_0x57d738:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057d738: lw $a2, -0x5d94($gp)
    a0 = 6 << 16;                                               // 0x0057d73c: lui $a0, 6
    FPU_F2 = *(float*)((s3) + 0x34);  // Load float             // 0x0057d740: lwc1 $f2, 0x34($s3)
    a1 = s1 + v1;                                               // 0x0057d744: addu $a1, $s1, $v1
    a0 = 0x00068e28;  // a0 | 0x8e28                            // 0x0057d748: ori $a0, $a0, 0x8e28
    a0 = a1 + a0;                                               // 0x0057d74c: addu $a0, $a1, $a0
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x0057d750: lwc1 $f0, 0x40($s3)
    a0 = *(uint16_t*)(a0);                                      // 0x0057d754: lhu $a0, 0($a0)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x0057d758: lwc1 $f1, 4($a2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057d75c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0057d760: sub.s $f1, $f2, $f1
    if (a0 < 0) goto label_0x57d778;                            // 0x0057d764: bltz $a0, 0x57d778
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0057d768: add.s $f1, $f0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d76c: mtc1 $a0, $f0
    goto label_0x57d794;                                        // 0x0057d770: b 0x57d794
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d774: cvt.s.w $f0, $f0
label_0x57d778:
    a1 = (unsigned)a0 >> 1;                                     // 0x0057d778: srl $a1, $a0, 1
    a0 = a0 & 1;                                                // 0x0057d77c: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x0057d780: or $a1, $a1, $a0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057d784: mtc1 $a1, $f0
    /* nop */                                                   // 0x0057d788: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d78c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057d790: add.s $f0, $f0, $f0
label_0x57d794:
    FPU_F0 = FPU_F24 + FPU_F0;                                  // 0x0057d794: add.s $f0, $f24, $f0
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x0057d798: sub.s $f1, $f0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d79c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d7a0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057d7a4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x57d7b4;                         // 0x0057d7a8: bc1f 0x57d7b4
    a0 = 1;                                                     // 0x0057d7ac: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x0057d7b0: move $a0, $zero
label_0x57d7b4:
    a0 = a0 ^ 1;                                                // 0x0057d7b4: xori $a0, $a0, 1
    if (a0 != 0) goto label_0x57d7d4;                           // 0x0057d7b8: bnez $a0, 0x57d7d4
    /* nop */                                                   // 0x0057d7bc: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d7c0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d7c4: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0057d7c8: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x57dad4;                          // 0x0057d7cc: bc1t 0x57dad4
    FPU_F22 = FPU_F1;                                           // 0x0057d7d0: mov.s $f22, $f1
label_0x57d7d4:
    v0 = 6 << 16;                                               // 0x0057d7d4: lui $v0, 6
    a1 = s1 + v1;                                               // 0x0057d7d8: addu $a1, $s1, $v1
    v0 = 0x00068e28;  // v0 | 0x8e28                            // 0x0057d7dc: ori $v0, $v0, 0x8e28
    v0 = a1 + v0;                                               // 0x0057d7e0: addu $v0, $a1, $v0
    a2 = *(uint16_t*)(v0);                                      // 0x0057d7e4: lhu $a2, 0($v0)
    if (a2 < 0) goto label_0x57d7fc;                            // 0x0057d7e8: bltz $a2, 0x57d7fc
    a0 = (unsigned)a2 >> 1;                                     // 0x0057d7ec: srl $a0, $a2, 1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0057d7f0: mtc1 $a2, $f0
    goto label_0x57d814;                                        // 0x0057d7f4: b 0x57d814
    FPU_F5 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d7f8: cvt.s.w $f5, $f0
label_0x57d7fc:
    v0 = a2 & 1;                                                // 0x0057d7fc: andi $v0, $a2, 1
    a0 = a0 | v0;                                               // 0x0057d800: or $a0, $a0, $v0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d804: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057d808: nop 
    FPU_F5 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d80c: cvt.s.w $f5, $f0
    FPU_F5 = FPU_F5 + FPU_F5;                                   // 0x0057d810: add.s $f5, $f5, $f5
label_0x57d814:
    v0 = 6 << 16;                                               // 0x0057d814: lui $v0, 6
    v0 = 0x00068e50;  // v0 | 0x8e50                            // 0x0057d818: ori $v0, $v0, 0x8e50
    v0 = a1 + v0;                                               // 0x0057d81c: addu $v0, $a1, $v0
    a1 = *(uint16_t*)(v0);                                      // 0x0057d820: lhu $a1, 0($v0)
    if (a1 < 0) goto label_0x57d838;                            // 0x0057d824: bltz $a1, 0x57d838
    a0 = (unsigned)a1 >> 1;                                     // 0x0057d828: srl $a0, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057d82c: mtc1 $a1, $f0
    goto label_0x57d850;                                        // 0x0057d830: b 0x57d850
    FPU_F4 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d834: cvt.s.w $f4, $f0
label_0x57d838:
    v0 = a1 & 1;                                                // 0x0057d838: andi $v0, $a1, 1
    a0 = a0 | v0;                                               // 0x0057d83c: or $a0, $a0, $v0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d840: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057d844: nop 
    FPU_F4 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d848: cvt.s.w $f4, $f0
    FPU_F4 = FPU_F4 + FPU_F4;                                   // 0x0057d84c: add.s $f4, $f4, $f4
label_0x57d850:
    if (a2 < 0) goto label_0x57d864;                            // 0x0057d850: bltz $a2, 0x57d864
    a0 = (unsigned)a2 >> 1;                                     // 0x0057d854: srl $a0, $a2, 1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0057d858: mtc1 $a2, $f0
    goto label_0x57d87c;                                        // 0x0057d85c: b 0x57d87c
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d860: cvt.s.w $f3, $f0
label_0x57d864:
    v0 = a2 & 1;                                                // 0x0057d864: andi $v0, $a2, 1
    a0 = a0 | v0;                                               // 0x0057d868: or $a0, $a0, $v0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d86c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057d870: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d874: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0057d878: add.s $f3, $f3, $f3
label_0x57d87c:
    if (a1 < 0) goto label_0x57d890;                            // 0x0057d87c: bltz $a1, 0x57d890
    a0 = (unsigned)a1 >> 1;                                     // 0x0057d880: srl $a0, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057d884: mtc1 $a1, $f0
    goto label_0x57d8a8;                                        // 0x0057d888: b 0x57d8a8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d88c: cvt.s.w $f2, $f0
label_0x57d890:
    v0 = a1 & 1;                                                // 0x0057d890: andi $v0, $a1, 1
    a0 = a0 | v0;                                               // 0x0057d894: or $a0, $a0, $v0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d898: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057d89c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d8a0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057d8a4: add.s $f2, $f2, $f2
label_0x57d8a8:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d8a8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d8ac: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d8b0: c.eq.s $f0, $f22
    if (FPU_cond) goto label_0x57d8d0;                          // 0x0057d8b4: bc1t 0x57d8d0
    v0 = 0x3f80 << 16;                                          // 0x0057d8b8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d8bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d8c0: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d8c4: c.eq.s $f0, $f22
    if (!FPU_cond) goto label_0x57d914;                         // 0x0057d8c8: bc1f 0x57d914
    /* nop */                                                   // 0x0057d8cc: nop 
label_0x57d8d0:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d8d0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d8d4: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d8d8: c.eq.s $f0, $f21
    if (FPU_cond) goto label_0x57d900;                          // 0x0057d8dc: bc1t 0x57d900
    v0 = 0x3f80 << 16;                                          // 0x0057d8e0: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x0057d8e4: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d8e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d8ec: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d8f0: c.eq.s $f0, $f21
    if (!FPU_cond) goto label_0x57d914;                         // 0x0057d8f4: bc1f 0x57d914
    /* nop */                                                   // 0x0057d8f8: nop 
    v0 = 0x3f80 << 16;                                          // 0x0057d8fc: lui $v0, 0x3f80
label_0x57d900:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d900: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d904: nop 
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x0057d908: add.s $f3, $f3, $f0
    goto label_0x57da04;                                        // 0x0057d90c: b 0x57da04
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x0057d910: add.s $f2, $f2, $f0
label_0x57d914:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d914: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d918: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d91c: c.eq.s $f0, $f22
    if (!FPU_cond) goto label_0x57d93c;                         // 0x0057d920: bc1f 0x57d93c
    v0 = 0x3f80 << 16;                                          // 0x0057d924: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d928: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d92c: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d930: c.eq.s $f0, $f22
    if (!FPU_cond) goto label_0x57d984;                         // 0x0057d934: bc1f 0x57d984
    /* nop */                                                   // 0x0057d938: nop 
label_0x57d93c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d93c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d940: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d944: c.eq.s $f0, $f21
    if (FPU_cond) goto label_0x57d96c;                          // 0x0057d948: bc1t 0x57d96c
    v0 = 0x3f80 << 16;                                          // 0x0057d94c: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x0057d950: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d954: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d958: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d95c: c.eq.s $f0, $f21
    if (!FPU_cond) goto label_0x57d984;                         // 0x0057d960: bc1f 0x57d984
    /* nop */                                                   // 0x0057d964: nop 
    v0 = 0x3f80 << 16;                                          // 0x0057d968: lui $v0, 0x3f80
label_0x57d96c:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057d96c: mtc1 $v0, $f1
    FPU_F5 = FPU_F5 - FPU_F22;                                  // 0x0057d970: sub.s $f5, $f5, $f22
    FPU_F0 = FPU_F1 - FPU_F22;                                  // 0x0057d974: sub.s $f0, $f1, $f22
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x0057d978: add.s $f3, $f3, $f0
    goto label_0x57da04;                                        // 0x0057d97c: b 0x57da04
    FPU_F2 = FPU_F2 + FPU_F1;                                   // 0x0057d980: add.s $f2, $f2, $f1
label_0x57d984:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d984: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d988: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d98c: c.eq.s $f0, $f22
    if (FPU_cond) goto label_0x57d9ac;                          // 0x0057d990: bc1t 0x57d9ac
    v0 = 0x3f80 << 16;                                          // 0x0057d994: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d998: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d99c: nop 
    FPU_cond = (FPU_F0 == FPU_F22);                             // 0x0057d9a0: c.eq.s $f0, $f22
    if (!FPU_cond) goto label_0x57d9e8;                         // 0x0057d9a4: bc1f 0x57d9e8
    /* nop */                                                   // 0x0057d9a8: nop 
label_0x57d9ac:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057d9ac: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057d9b0: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d9b4: c.eq.s $f0, $f21
    if (FPU_cond) goto label_0x57d9ec;                          // 0x0057d9b8: bc1t 0x57d9ec
    v0 = 0x3f80 << 16;                                          // 0x0057d9bc: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x0057d9c0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d9c4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d9c8: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0057d9cc: c.eq.s $f0, $f21
    if (FPU_cond) goto label_0x57d9e8;                          // 0x0057d9d0: bc1t 0x57d9e8
    /* nop */                                                   // 0x0057d9d4: nop 
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x0057d9d8: add.s $f3, $f3, $f0
    FPU_F4 = FPU_F4 - FPU_F21;                                  // 0x0057d9dc: sub.s $f4, $f4, $f21
    goto label_0x57da04;                                        // 0x0057d9e0: b 0x57da04
    FPU_F2 = FPU_F2 + FPU_F20;                                  // 0x0057d9e4: add.s $f2, $f2, $f20
label_0x57d9e8:
    v0 = 0x3f80 << 16;                                          // 0x0057d9e8: lui $v0, 0x3f80
label_0x57d9ec:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d9ec: mtc1 $v0, $f0
    FPU_F5 = FPU_F5 - FPU_F22;                                  // 0x0057d9f0: sub.s $f5, $f5, $f22
    FPU_F0 = FPU_F0 - FPU_F22;                                  // 0x0057d9f4: sub.s $f0, $f0, $f22
    FPU_F4 = FPU_F4 - FPU_F21;                                  // 0x0057d9f8: sub.s $f4, $f4, $f21
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x0057d9fc: add.s $f3, $f3, $f0
    FPU_F2 = FPU_F2 + FPU_F20;                                  // 0x0057da00: add.s $f2, $f2, $f20
label_0x57da04:
    FPU_F0 = (int32_t)FPU_F5;  // float -> int                  // 0x0057da04: cvt.w.s $f0, $f5
    v0 = 6 << 16;                                               // 0x0057da08: lui $v0, 6
    v1 = s0 + v1;                                               // 0x0057da0c: addu $v1, $s0, $v1
    v0 = 0x00068dd8;  // v0 | 0x8dd8                            // 0x0057da10: ori $v0, $v0, 0x8dd8
    v0 = v1 + v0;                                               // 0x0057da14: addu $v0, $v1, $v0
    a0 = -1;                                                    // 0x0057da18: addiu $a0, $zero, -1
    t2 = 0;                                                     // 0x0057da1c: move $t2, $zero
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da20: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F4;  // float -> int                  // 0x0057da24: cvt.w.s $f0, $f4
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da28: mfc1 $t1, $f0
    FPU_F0 = (int32_t)FPU_F3;  // float -> int                  // 0x0057da2c: cvt.w.s $f0, $f3
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da30: mfc1 $v1, $f0
    FPU_F0 = (int32_t)FPU_F2;  // float -> int                  // 0x0057da34: cvt.w.s $f0, $f2
    *(uint64_t*)(sp) = v1;                                      // 0x0057da38: sd $v1, 0($sp)
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da3c: mfc1 $v1, $f0
    FPU_F0 = (int32_t)FPU_F24;  // float -> int                 // 0x0057da40: cvt.w.s $f0, $f24
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057da44: sd $v1, 8($sp)
    a1 = *(int32_t*)(v0);                                       // 0x0057da48: lw $a1, 0($v0)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da4c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x0057da50: cvt.w.s $f0, $f23
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057da54: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057da58: jal 0x575370
    t3 = 0;                                                     // 0x0057da5c: move $t3, $zero
    v1 = s2 + 1;                                                // 0x0057da60: addiu $v1, $s2, 1
    s2 = v1 & 0xff;                                             // 0x0057da64: andi $s2, $v1, 0xff
    at = (s2 < 0x201) ? 1 : 0;                                  // 0x0057da68: slti $at, $s2, 0x201
    if (at == 0) goto label_0x57db34;                           // 0x0057da6c: beqz $at, 0x57db34
    /* nop */                                                   // 0x0057da70: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057da74: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057da78: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x0057da7c: c.le.s $f22, $f0
    if (!FPU_cond) goto label_0x57dad4;                         // 0x0057da80: bc1f 0x57dad4
    /* nop */                                                   // 0x0057da84: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057da88: lw $v1, -0x5d98($gp)
    a0 = 6 << 16;                                               // 0x0057da8c: lui $a0, 6
    a0 = 0x00068e28;  // a0 | 0x8e28                            // 0x0057da90: ori $a0, $a0, 0x8e28
    a1 = s1 + v1;                                               // 0x0057da94: addu $a1, $s1, $v1
    a0 = a1 + a0;                                               // 0x0057da98: addu $a0, $a1, $a0
    a0 = *(uint16_t*)(a0);                                      // 0x0057da9c: lhu $a0, 0($a0)
    if (a0 < 0) goto label_0x57dab4;                            // 0x0057daa0: bltz $a0, 0x57dab4
    a1 = (unsigned)a0 >> 1;                                     // 0x0057daa4: srl $a1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057daa8: mtc1 $a0, $f0
    goto label_0x57dacc;                                        // 0x0057daac: b 0x57dacc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057dab0: cvt.s.w $f0, $f0
label_0x57dab4:
    a0 = a0 & 1;                                                // 0x0057dab4: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x0057dab8: or $a1, $a1, $a0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057dabc: mtc1 $a1, $f0
    /* nop */                                                   // 0x0057dac0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057dac4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057dac8: add.s $f0, $f0, $f0
label_0x57dacc:
    goto label_0x57d738;                                        // 0x0057dacc: b 0x57d738
    FPU_F24 = FPU_F24 + FPU_F0;                                 // 0x0057dad0: add.s $f24, $f24, $f0
label_0x57dad4:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057dad4: mtc1 $zero, $f0
    /* nop */                                                   // 0x0057dad8: nop 
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x0057dadc: c.le.s $f21, $f0
    if (!FPU_cond) goto label_0x57db34;                         // 0x0057dae0: bc1f 0x57db34
    /* nop */                                                   // 0x0057dae4: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057dae8: lw $a0, -0x5d98($gp)
    v1 = 6 << 16;                                               // 0x0057daec: lui $v1, 6
    v1 = 0x00068e50;  // v1 | 0x8e50                            // 0x0057daf0: ori $v1, $v1, 0x8e50
    a0 = s1 + a0;                                               // 0x0057daf4: addu $a0, $s1, $a0
    v1 = a0 + v1;                                               // 0x0057daf8: addu $v1, $a0, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x0057dafc: lhu $v1, 0($v1)
    if (v1 < 0) goto label_0x57db14;                            // 0x0057db00: bltz $v1, 0x57db14
    a0 = (unsigned)v1 >> 1;                                     // 0x0057db04: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057db08: mtc1 $v1, $f0
    goto label_0x57db2c;                                        // 0x0057db0c: b 0x57db2c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057db10: cvt.s.w $f0, $f0
label_0x57db14:
    v1 = v1 & 1;                                                // 0x0057db14: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0057db18: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057db1c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057db20: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057db24: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057db28: add.s $f0, $f0, $f0
label_0x57db2c:
    goto label_0x57d678;                                        // 0x0057db2c: b 0x57d678
    FPU_F23 = FPU_F23 + FPU_F0;                                 // 0x0057db30: add.s $f23, $f23, $f0
label_0x57db34:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0057db34: ld $ra, 0x70($sp)
    FPU_F24 = *(float*)((sp) + 0x20);  // Load float            // 0x0057db38: lwc1 $f24, 0x20($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x0057db3c: lq $s3, 0x60($sp)
    FPU_F23 = *(float*)((sp) + 0x1c);  // Load float            // 0x0057db40: lwc1 $f23, 0x1c($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x0057db44: lq $s2, 0x50($sp)
    FPU_F22 = *(float*)((sp) + 0x18);  // Load float            // 0x0057db48: lwc1 $f22, 0x18($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x0057db4c: lq $s1, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 0x14);  // Load float            // 0x0057db50: lwc1 $f21, 0x14($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x0057db54: lq $s0, 0x30($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057db58: lwc1 $f20, 0x10($sp)
    return;                                                     // 0x0057db5c: jr $ra
    sp = sp + 0x80;                                             // 0x0057db60: addiu $sp, $sp, 0x80
}