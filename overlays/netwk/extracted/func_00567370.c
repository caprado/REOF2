void func_00567370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a1 << 0x38;                                   // 0x00567370: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00567374: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x56740c;                           // 0x00567378: bnez $v0, 0x56740c
    /* nop */                                                   // 0x0056737c: nop 
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567380: lw $a2, -0x5d94($gp)
    v0 = a0 & 0xffff;                                           // 0x00567384: andi $v0, $a0, 0xffff
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567388: lw $a3, -0x5d98($gp)
    a1 = v0 << 2;                                               // 0x0056738c: sll $a1, $v0, 2
    at = 6 << 16;                                               // 0x00567390: lui $at, 6
    v0 = 0x19c;                                                 // 0x00567394: addiu $v0, $zero, 0x19c
    v1 = *(int16_t*)((a2) + 0x1c);                              // 0x00567398: lh $v1, 0x1c($a2)
    a1 = a1 + a3;                                               // 0x0056739c: addu $a1, $a1, $a3
    at = a1 + at;                                               // 0x005673a0: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005673a4: lw $a1, -0x40($at)
    v0 = v0 - v1;                                               // 0x005673a8: subu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005673ac: mtc1 $v0, $f1
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x005673b0: lwc1 $f0, 0x38($a1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005673b4: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005673b8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5673d4;                          // 0x005673bc: bc1t 0x5673d4
    at = 7 << 16;                                               // 0x005673c0: lui $at, 7
    v0 = 0;                                                     // 0x005673c4: move $v0, $zero
    at = a3 + at;                                               // 0x005673c8: addu $at, $a3, $at
    goto label_0x567738;                                        // 0x005673cc: b 0x567738
    *(uint16_t*)((at) + -0x7188) = 0;                           // 0x005673d0: sh $zero, -0x7188($at)
label_0x5673d4:
    v1 = *(int16_t*)((a2) + 0x20);                              // 0x005673d4: lh $v1, 0x20($a2)
    v0 = 0x270;                                                 // 0x005673d8: addiu $v0, $zero, 0x270
    FPU_F0 = *(float*)((a1) + 0x34);  // Load float             // 0x005673dc: lwc1 $f0, 0x34($a1)
    v0 = v0 - v1;                                               // 0x005673e0: subu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005673e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005673e8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005673ec: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005673f0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x56740c;                          // 0x005673f4: bc1t 0x56740c
    at = 7 << 16;                                               // 0x005673f8: lui $at, 7
    v0 = 0;                                                     // 0x005673fc: move $v0, $zero
    at = a3 + at;                                               // 0x00567400: addu $at, $a3, $at
    goto label_0x567738;                                        // 0x00567404: b 0x567738
    *(uint16_t*)((at) + -0x7188) = 0;                           // 0x00567408: sh $zero, -0x7188($at)
label_0x56740c:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056740c: lw $a3, -0x5d98($gp)
    a1 = 0x4120 << 16;                                          // 0x00567410: lui $a1, 0x4120
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567414: lw $a2, -0x5d94($gp)
    v0 = a0 & 0xffff;                                           // 0x00567418: andi $v0, $a0, 0xffff
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x0056741c: mtc1 $a1, $f3
    v0 = v0 << 2;                                               // 0x00567420: sll $v0, $v0, 2
    at = 6 << 16;                                               // 0x00567424: lui $at, 6
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567428: lw $v1, -0x5d90($gp)
    a1 = v0 + a3;                                               // 0x0056742c: addu $a1, $v0, $a3
    at = a1 + at;                                               // 0x00567430: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00567434: lw $a1, -0x40($at)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00567438: lwc1 $f0, 8($a2)
    FPU_F1 = *(float*)((a1) + 0x38);  // Load float             // 0x0056743c: lwc1 $f1, 0x38($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567440: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00567444: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00567448: add.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056744c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567450: mfc1 $a1, $f0
    /* nop */                                                   // 0x00567454: nop 
    *(uint16_t*)((v1) + 0x12) = a1;                             // 0x00567458: sh $a1, 0x12($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056745c: lw $v1, -0x5d90($gp)
    a1 = v1 + 0x12;                                             // 0x00567460: addiu $a1, $v1, 0x12
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x00567464: lh $v1, 0x12($v1)
    at = (v1 < 0x17d) ? 1 : 0;                                  // 0x00567468: slti $at, $v1, 0x17d
    if (at != 0) goto label_0x5674c8;                           // 0x0056746c: bnez $at, 0x5674c8
    v1 = 0x17c;                                                 // 0x00567470: addiu $v1, $zero, 0x17c
    at = 6 << 16;                                               // 0x00567474: lui $at, 6
    *(uint16_t*)(a1) = v1;                                      // 0x00567478: sh $v1, 0($a1)
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056747c: lw $a3, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567480: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a3) + 8);                                 // 0x00567484: lw $a1, 8($a3)
    v1 = v0 + v1;                                               // 0x00567488: addu $v1, $v0, $v1
    at = v1 + at;                                               // 0x0056748c: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00567490: lw $a2, -0x40($at)
    v1 = a1 + 0x17c;                                            // 0x00567494: addiu $v1, $a1, 0x17c
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00567498: mtc1 $v1, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056749c: mtc1 $a1, $f0
    FPU_F2 = *(float*)((a2) + 0x38);  // Load float             // 0x005674a0: lwc1 $f2, 0x38($a2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005674a4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005674a8: sub.s $f1, $f2, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005674ac: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x005674b0: add.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005674b4: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005674b8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005674bc: mfc1 $v1, $f0
    /* nop */                                                   // 0x005674c0: nop 
    *(uint32_t*)((a3) + 8) = v1;                                // 0x005674c4: sw $v1, 8($a3)
label_0x5674c8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005674c8: lw $v1, -0x5d90($gp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005674cc: lw $a1, -0x5d94($gp)
    a2 = v1 + 0x12;                                             // 0x005674d0: addiu $a2, $v1, 0x12
    a1 = *(int16_t*)((a1) + 0x1a);                              // 0x005674d4: lh $a1, 0x1a($a1)
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x005674d8: lh $v1, 0x12($v1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x005674dc: slt $at, $v1, $a1
    if (at == 0) goto label_0x56759c;                           // 0x005674e0: beqz $at, 0x56759c
    /* nop */                                                   // 0x005674e4: nop 
    a1 = a1 + 0xa;                                              // 0x005674e8: addiu $a1, $a1, 0xa
    v1 = 0x4120 << 16;                                          // 0x005674ec: lui $v1, 0x4120
    *(uint16_t*)(a2) = a1;                                      // 0x005674f0: sh $a1, 0($a2)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005674f4: mtc1 $v1, $f0
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005674f8: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x005674fc: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567500: lw $v1, -0x5d98($gp)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00567504: lwc1 $f1, 8($a1)
    v1 = v0 + v1;                                               // 0x00567508: addu $v1, $v0, $v1
    at = v1 + at;                                               // 0x0056750c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00567510: lw $v1, -0x40($at)
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00567514: cvt.s.w $f2, $f1
    at = 6 << 16;                                               // 0x00567518: lui $at, 6
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x0056751c: lwc1 $f1, 0x38($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00567520: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00567524: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00567528: sub.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056752c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567530: mfc1 $v1, $f0
    /* nop */                                                   // 0x00567534: nop 
    *(uint32_t*)((a1) + 8) = v1;                                // 0x00567538: sw $v1, 8($a1)
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056753c: lw $t0, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567540: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((t0) + 8);                                 // 0x00567544: lw $a1, 8($t0)
    a2 = v0 + v1;                                               // 0x00567548: addu $a2, $v0, $v1
    at = a2 + at;                                               // 0x0056754c: addu $at, $a2, $at
    v1 = *(int16_t*)((t0) + 0x1a);                              // 0x00567550: lh $v1, 0x1a($t0)
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00567554: lw $a2, -0x40($at)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00567558: mtc1 $a1, $f1
    /* nop */                                                   // 0x0056755c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00567560: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((a2) + 0x38);  // Load float             // 0x00567564: lwc1 $f2, 0x38($a2)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00567568: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056756c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567570: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x00567574: sub.s $f2, $f2, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00567578: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x56759c;                         // 0x0056757c: bc1f 0x56759c
    a3 = t0 + 8;                                                // 0x00567580: addiu $a3, $t0, 8
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00567584: sub.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00567588: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056758c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567590: mfc1 $v1, $f0
    /* nop */                                                   // 0x00567594: nop 
    *(uint32_t*)(a3) = v1;                                      // 0x00567598: sw $v1, 0($a3)
label_0x56759c:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056759c: lw $a2, -0x5d98($gp)
    v1 = 0x4120 << 16;                                          // 0x005675a0: lui $v1, 0x4120
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005675a4: lw $a1, -0x5d94($gp)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005675a8: mtc1 $v1, $f3
    at = 6 << 16;                                               // 0x005675ac: lui $at, 6
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005675b0: lw $v1, -0x5d90($gp)
    a2 = v0 + a2;                                               // 0x005675b4: addu $a2, $v0, $a2
    at = a2 + at;                                               // 0x005675b8: addu $at, $a2, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x005675bc: lw $a2, -0x40($at)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005675c0: lwc1 $f0, 4($a1)
    FPU_F1 = *(float*)((a2) + 0x34);  // Load float             // 0x005675c4: lwc1 $f1, 0x34($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005675c8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005675cc: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005675d0: add.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005675d4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005675d8: mfc1 $a1, $f0
    /* nop */                                                   // 0x005675dc: nop 
    *(uint16_t*)((v1) + 0x10) = a1;                             // 0x005675e0: sh $a1, 0x10($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005675e4: lw $v1, -0x5d90($gp)
    a1 = v1 + 0x10;                                             // 0x005675e8: addiu $a1, $v1, 0x10
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x005675ec: lh $v1, 0x10($v1)
    at = (v1 < 0x249) ? 1 : 0;                                  // 0x005675f0: slti $at, $v1, 0x249
    if (at != 0) goto label_0x567650;                           // 0x005675f4: bnez $at, 0x567650
    v1 = 0x248;                                                 // 0x005675f8: addiu $v1, $zero, 0x248
    at = 6 << 16;                                               // 0x005675fc: lui $at, 6
    *(uint16_t*)(a1) = v1;                                      // 0x00567600: sh $v1, 0($a1)
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567604: lw $a3, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567608: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a3) + 4);                                 // 0x0056760c: lw $a1, 4($a3)
    v1 = v0 + v1;                                               // 0x00567610: addu $v1, $v0, $v1
    at = v1 + at;                                               // 0x00567614: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00567618: lw $a2, -0x40($at)
    v1 = a1 + 0x248;                                            // 0x0056761c: addiu $v1, $a1, 0x248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00567620: mtc1 $v1, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00567624: mtc1 $a1, $f0
    FPU_F2 = *(float*)((a2) + 0x34);  // Load float             // 0x00567628: lwc1 $f2, 0x34($a2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056762c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00567630: sub.s $f1, $f2, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567634: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x00567638: add.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056763c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00567640: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567644: mfc1 $v1, $f0
    /* nop */                                                   // 0x00567648: nop 
    *(uint32_t*)((a3) + 4) = v1;                                // 0x0056764c: sw $v1, 4($a3)
label_0x567650:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567650: lw $v1, -0x5d90($gp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567654: lw $a1, -0x5d94($gp)
    a2 = v1 + 0x10;                                             // 0x00567658: addiu $a2, $v1, 0x10
    a1 = *(int16_t*)((a1) + 0x1a);                              // 0x0056765c: lh $a1, 0x1a($a1)
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x00567660: lh $v1, 0x10($v1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x00567664: slt $at, $v1, $a1
    if (at == 0) goto label_0x567724;                           // 0x00567668: beqz $at, 0x567724
    /* nop */                                                   // 0x0056766c: nop 
    a1 = a1 + 0xa;                                              // 0x00567670: addiu $a1, $a1, 0xa
    v1 = 0x4120 << 16;                                          // 0x00567674: lui $v1, 0x4120
    *(uint16_t*)(a2) = a1;                                      // 0x00567678: sh $a1, 0($a2)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056767c: mtc1 $v1, $f0
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567680: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x00567684: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567688: lw $v1, -0x5d98($gp)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0056768c: lwc1 $f1, 4($a1)
    v1 = v0 + v1;                                               // 0x00567690: addu $v1, $v0, $v1
    at = v1 + at;                                               // 0x00567694: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00567698: lw $v1, -0x40($at)
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056769c: cvt.s.w $f2, $f1
    at = 6 << 16;                                               // 0x005676a0: lui $at, 6
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x005676a4: lwc1 $f1, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005676a8: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005676ac: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x005676b0: sub.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005676b4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005676b8: mfc1 $v1, $f0
    /* nop */                                                   // 0x005676bc: nop 
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005676c0: sw $v1, 4($a1)
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005676c4: lw $a3, -0x5d94($gp)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005676c8: lw $a1, -0x5d98($gp)
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005676cc: lw $v1, 4($a3)
    a1 = v0 + a1;                                               // 0x005676d0: addu $a1, $v0, $a1
    at = a1 + at;                                               // 0x005676d4: addu $at, $a1, $at
    v0 = *(int16_t*)((a3) + 0x1e);                              // 0x005676d8: lh $v0, 0x1e($a3)
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005676dc: lw $a1, -0x40($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005676e0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005676e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005676e8: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((a1) + 0x34);  // Load float             // 0x005676ec: lwc1 $f2, 0x34($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005676f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005676f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005676f8: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x005676fc: sub.s $f2, $f2, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00567700: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x567724;                         // 0x00567704: bc1f 0x567724
    a2 = a3 + 4;                                                // 0x00567708: addiu $a2, $a3, 4
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x0056770c: sub.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00567710: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00567714: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567718: mfc1 $v0, $f0
    /* nop */                                                   // 0x0056771c: nop 
    *(uint32_t*)(a2) = v0;                                      // 0x00567720: sw $v0, 0($a2)
label_0x567724:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567724: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00567728: lui $at, 7
    v0 = 1;                                                     // 0x0056772c: addiu $v0, $zero, 1
    at = v1 + at;                                               // 0x00567730: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x7188) = a0;                          // 0x00567734: sh $a0, -0x7188($at)
label_0x567738:
    return;                                                     // 0x00567738: jr $ra
}