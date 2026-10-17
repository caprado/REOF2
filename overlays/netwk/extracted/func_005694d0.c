void func_005694d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005694d0: lw $v1, -0x5d90($gp)
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x005694d4: lbu $a0, 4($v1)
    if (a0 == 0) goto label_0x569820;                           // 0x005694d8: beqz $a0, 0x569820
    /* nop */                                                   // 0x005694dc: nop 
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x005694e0: lw $a1, 0x20($v1)
    at = 6 << 16;                                               // 0x005694e4: lui $at, 6
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005694e8: lw $a2, -0x5d94($gp)
    a0 = a0 & 0xff;                                             // 0x005694ec: andi $a0, $a0, 0xff
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005694f0: lw $a3, -0x5d98($gp)
    a1 = a1 << 2;                                               // 0x005694f4: sll $a1, $a1, 2
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005694f8: lwc1 $f0, 8($a2)
    a1 = a1 + a3;                                               // 0x005694fc: addu $a1, $a1, $a3
    at = a1 + at;                                               // 0x00569500: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00569504: lw $a1, -0x40($at)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00569508: lwc1 $f1, 4($a2)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056950c: cvt.s.w $f3, $f0
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x00569510: slti $at, $a0, 0xb
    FPU_F4 = *(float*)((a1) + 0x38);  // Load float             // 0x00569514: lwc1 $f4, 0x38($a1)
    FPU_F2 = *(float*)((a1) + 0x34);  // Load float             // 0x00569518: lwc1 $f2, 0x34($a1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056951c: cvt.s.w $f1, $f1
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x00569520: lwc1 $f0, 0x40($a1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00569524: sub.s $f1, $f2, $f1
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x00569528: sub.s $f3, $f4, $f3
    if (at != 0) goto label_0x569b20;                           // 0x0056952c: bnez $at, 0x569b20
    FPU_F2 = FPU_F1 + FPU_F0;                                   // 0x00569530: add.s $f2, $f1, $f0
    at = 5 << 16;                                               // 0x00569534: lui $at, 5
    at = a3 + at;                                               // 0x00569538: addu $at, $a3, $at
    a0 = *(uint16_t*)((at) + -0x75e);                           // 0x0056953c: lhu $a0, -0x75e($at)
    a0 = a0 & 0x20;                                             // 0x00569540: andi $a0, $a0, 0x20
    if (a0 == 0) goto label_0x5696f4;                           // 0x00569544: beqz $a0, 0x5696f4
    /* nop */                                                   // 0x00569548: nop 
    a3 = *(int32_t*)((v1) + 0x1c);                              // 0x0056954c: lw $a3, 0x1c($v1)
    if (a3 == 0) goto label_0x569b20;                           // 0x00569550: beqz $a3, 0x569b20
    /* nop */                                                   // 0x00569554: nop 
    a1 = *(int16_t*)((v1) + 0x10);                              // 0x00569558: lh $a1, 0x10($v1)
    a0 = 0x4180 << 16;                                          // 0x0056955c: lui $a0, 0x4180
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00569560: mtc1 $a0, $f0
    /* nop */                                                   // 0x00569564: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00569568: sub.s $f0, $f2, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0056956c: mtc1 $a1, $f1
    /* nop */                                                   // 0x00569570: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00569574: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00569578: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x569b20;                          // 0x0056957c: bc1t 0x569b20
    /* nop */                                                   // 0x00569580: nop 
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00569584: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x569b20;                         // 0x00569588: bc1f 0x569b20
    /* nop */                                                   // 0x0056958c: nop 
    a2 = *(int16_t*)((v1) + 0x12);                              // 0x00569590: lh $a2, 0x12($v1)
    a0 = *(int32_t*)((v1) + 0x18);                              // 0x00569594: lw $a0, 0x18($v1)
    if (a2 == a0) goto label_0x569b20;                          // 0x00569598: beq $a2, $a0, 0x569b20
    /* nop */                                                   // 0x0056959c: nop 
    a0 = *(uint8_t*)((v1) + 6);                                 // 0x005695a0: lbu $a0, 6($v1)
    if (a0 == 0) goto label_0x569610;                           // 0x005695a4: beqz $a0, 0x569610
    a0 = 0x4190 << 16;                                          // 0x005695a8: lui $a0, 0x4190
    a0 = 0x4334 << 16;                                          // 0x005695ac: lui $a0, 0x4334
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005695b0: mtc1 $a0, $f1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005695b4: mtc1 $a2, $f0
    /* nop */                                                   // 0x005695b8: nop 
    FPU_F3 = FPU_F3 - FPU_F1;                                   // 0x005695bc: sub.s $f3, $f3, $f1
    a0 = *(int16_t*)((v1) + 8);                                 // 0x005695c0: lh $a0, 8($v1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005695c4: cvt.s.w $f1, $f0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005695c8: mtc1 $a0, $f2
    /* nop */                                                   // 0x005695cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005695d0: cvt.s.w $f0, $f2
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005695d4: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005695d8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x569b20;                          // 0x005695dc: bc1t 0x569b20
    a1 = v1 + 8;                                                // 0x005695e0: addiu $a1, $v1, 8
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x005695e4: lh $v1, 0xa($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005695e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005695ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005695f0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005695f4: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005695f8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x569664;                          // 0x005695fc: bc1t 0x569664
    /* nop */                                                   // 0x00569600: nop 
    goto label_0x569b20;                                        // 0x00569604: b 0x569b20
    /* nop */                                                   // 0x00569608: nop 
    a0 = 0x4190 << 16;                                          // 0x0056960c: lui $a0, 0x4190
label_0x569610:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00569610: mtc1 $a0, $f1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00569614: mtc1 $a2, $f0
    /* nop */                                                   // 0x00569618: nop 
    FPU_F3 = FPU_F1 + FPU_F3;                                   // 0x0056961c: add.s $f3, $f1, $f3
    a0 = *(int16_t*)((v1) + 8);                                 // 0x00569620: lh $a0, 8($v1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569624: cvt.s.w $f1, $f0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00569628: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056962c: nop 
    FPU_F0 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00569630: cvt.s.w $f0, $f2
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00569634: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00569638: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x569b20;                          // 0x0056963c: bc1t 0x569b20
    a1 = v1 + 8;                                                // 0x00569640: addiu $a1, $v1, 8
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00569644: lh $v1, 0xa($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00569648: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056964c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569650: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00569654: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00569658: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x569b20;                         // 0x0056965c: bc1f 0x569b20
    /* nop */                                                   // 0x00569660: nop 
label_0x569664:
    v1 = a2 - a3;                                               // 0x00569664: subu $v1, $a2, $a3
    *(uint16_t*)(a1) = v1;                                      // 0x00569668: sh $v1, 0($a1)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056966c: lw $a2, -0x5d90($gp)
    v1 = *(int16_t*)((a2) + 8);                                 // 0x00569670: lh $v1, 8($a2)
    at = (v1 < 0x12) ? 1 : 0;                                   // 0x00569674: slti $at, $v1, 0x12
    if (at == 0) goto label_0x5696a8;                           // 0x00569678: beqz $at, 0x5696a8
    /* nop */                                                   // 0x0056967c: nop 
    v1 = 1;                                                     // 0x00569680: addiu $v1, $zero, 1
    a0 = 0x12;                                                  // 0x00569684: addiu $a0, $zero, 0x12
    *(uint8_t*)((a2) + 5) = v1;                                 // 0x00569688: sb $v1, 5($a2)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056968c: lw $v1, -0x5d90($gp)
    *(uint16_t*)((v1) + 8) = a0;                                // 0x00569690: sh $a0, 8($v1)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569694: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00569698: lh $v1, 0xc($a0)
    v1 = v1 + 0x12;                                             // 0x0056969c: addiu $v1, $v1, 0x12
    goto label_0x5696ec;                                        // 0x005696a0: b 0x5696ec
    *(uint16_t*)((a0) + 0xa) = v1;                              // 0x005696a4: sh $v1, 0xa($a0)
label_0x5696a8:
    a1 = *(uint8_t*)((a2) + 4);                                 // 0x005696a8: lbu $a1, 4($a2)
    a0 = v1 + -0x12;                                            // 0x005696ac: addiu $a0, $v1, -0x12
    v1 = 0x90;                                                  // 0x005696b0: addiu $v1, $zero, 0x90
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005696b4: mult $a0, $a1, $a0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005696b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005696bc: nop 
    /* nop */                                                   // 0x005696c0: nop 
    v1 = lo;                                                    // 0x005696c4: mflo $v1
    v1 = v1 + 1;                                                // 0x005696c8: addiu $v1, $v1, 1
    *(uint8_t*)((a2) + 5) = v1;                                 // 0x005696cc: sb $v1, 5($a2)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005696d0: lw $v1, -0x5d90($gp)
    a0 = v1 + 5;                                                // 0x005696d4: addiu $a0, $v1, 5
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x005696d8: lbu $v1, 5($v1)
    if (v1 > 0) goto label_0x569b20;                            // 0x005696dc: bgtz $v1, 0x569b20
    /* nop */                                                   // 0x005696e0: nop 
    v1 = 1;                                                     // 0x005696e4: addiu $v1, $zero, 1
    *(uint8_t*)(a0) = v1;                                       // 0x005696e8: sb $v1, 0($a0)
label_0x5696ec:
    goto label_0x569b20;                                        // 0x005696ec: b 0x569b20
    /* nop */                                                   // 0x005696f0: nop 
label_0x5696f4:
    a2 = *(int16_t*)((v1) + 0x10);                              // 0x005696f4: lh $a2, 0x10($v1)
    a0 = 0x4180 << 16;                                          // 0x005696f8: lui $a0, 0x4180
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005696fc: mtc1 $a0, $f0
    /* nop */                                                   // 0x00569700: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00569704: sub.s $f0, $f2, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00569708: mtc1 $a2, $f1
    /* nop */                                                   // 0x0056970c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00569710: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00569714: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x569b20;                          // 0x00569718: bc1t 0x569b20
    /* nop */                                                   // 0x0056971c: nop 
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00569720: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x569b20;                         // 0x00569724: bc1f 0x569b20
    /* nop */                                                   // 0x00569728: nop 
    a0 = *(uint8_t*)((v1) + 6);                                 // 0x0056972c: lbu $a0, 6($v1)
    if (a0 == 0) goto label_0x56979c;                           // 0x00569730: beqz $a0, 0x56979c
    a0 = 0x4190 << 16;                                          // 0x00569734: lui $a0, 0x4190
    a0 = 0x4334 << 16;                                          // 0x00569738: lui $a0, 0x4334
    a1 = *(int16_t*)((v1) + 0x12);                              // 0x0056973c: lh $a1, 0x12($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00569740: mtc1 $a0, $f0
    a0 = *(int16_t*)((v1) + 8);                                 // 0x00569744: lh $a0, 8($v1)
    FPU_F3 = FPU_F3 - FPU_F0;                                   // 0x00569748: sub.s $f3, $f3, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056974c: mtc1 $a1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00569750: mtc1 $a0, $f1
    /* nop */                                                   // 0x00569754: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00569758: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F3 + FPU_F1;                                   // 0x0056975c: add.s $f2, $f3, $f1
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569760: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x00569764: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x569b20;                          // 0x00569768: bc1t 0x569b20
    /* nop */                                                   // 0x0056976c: nop 
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x00569770: lh $a0, 0xa($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00569774: mtc1 $a0, $f0
    /* nop */                                                   // 0x00569778: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056977c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00569780: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00569784: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5697f4;                          // 0x00569788: bc1t 0x5697f4
    a0 = (int64_t)a2 << 0x30;                                   // 0x0056978c: dsll32 $a0, $a2, 0x10
    goto label_0x569b20;                                        // 0x00569790: b 0x569b20
    /* nop */                                                   // 0x00569794: nop 
    a0 = 0x4190 << 16;                                          // 0x00569798: lui $a0, 0x4190
label_0x56979c:
    a1 = *(int16_t*)((v1) + 0x12);                              // 0x0056979c: lh $a1, 0x12($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005697a0: mtc1 $a0, $f0
    a0 = *(int16_t*)((v1) + 8);                                 // 0x005697a4: lh $a0, 8($v1)
    FPU_F3 = FPU_F0 + FPU_F3;                                   // 0x005697a8: add.s $f3, $f0, $f3
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005697ac: mtc1 $a1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005697b0: mtc1 $a0, $f1
    /* nop */                                                   // 0x005697b4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005697b8: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F3 + FPU_F1;                                   // 0x005697bc: add.s $f2, $f3, $f1
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005697c0: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005697c4: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x569b20;                          // 0x005697c8: bc1t 0x569b20
    /* nop */                                                   // 0x005697cc: nop 
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x005697d0: lh $a0, 0xa($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005697d4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005697d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005697dc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005697e0: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005697e4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x569b20;                         // 0x005697e8: bc1f 0x569b20
    /* nop */                                                   // 0x005697ec: nop 
    a0 = (int64_t)a2 << 0x30;                                   // 0x005697f0: dsll32 $a0, $a2, 0x10
label_0x5697f4:
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005697f4: dsra32 $a0, $a0, 0x10
    *(uint32_t*)((v1) + 0x14) = a0;                             // 0x005697f8: sw $a0, 0x14($v1)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005697fc: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x00569800: lh $v1, 0x12($a0)
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00569804: sw $v1, 0x18($a0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569808: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x0056980c: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x00569810: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x00569814: subu $v1, $a0, $v1
    goto label_0x569b20;                                        // 0x00569818: b 0x569b20
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x0056981c: sw $v1, 0x1c($a1)
label_0x569820:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569820: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00569824: lui $at, 5
    at = a0 + at;                                               // 0x00569828: addu $at, $a0, $at
    a0 = *(uint16_t*)((at) + -0x75e);                           // 0x0056982c: lhu $a0, -0x75e($at)
    a0 = a0 & 0x20;                                             // 0x00569830: andi $a0, $a0, 0x20
    if (a0 == 0) goto label_0x569998;                           // 0x00569834: beqz $a0, 0x569998
    /* nop */                                                   // 0x00569838: nop 
    a0 = *(int16_t*)((v1) + 0x10);                              // 0x0056983c: lh $a0, 0x10($v1)
    at = (a0 < 0x249) ? 1 : 0;                                  // 0x00569840: slti $at, $a0, 0x249
    if (at != 0) goto label_0x56990c;                           // 0x00569844: bnez $at, 0x56990c
    /* nop */                                                   // 0x00569848: nop 
    at = (a0 < 0x280) ? 1 : 0;                                  // 0x0056984c: slti $at, $a0, 0x280
    if (at == 0) goto label_0x56990c;                           // 0x00569850: beqz $at, 0x56990c
    /* nop */                                                   // 0x00569854: nop 
    a1 = *(int16_t*)((v1) + 0x12);                              // 0x00569858: lh $a1, 0x12($v1)
    at = (a1 < 0x11) ? 1 : 0;                                   // 0x0056985c: slti $at, $a1, 0x11
    if (at != 0) goto label_0x56990c;                           // 0x00569860: bnez $at, 0x56990c
    /* nop */                                                   // 0x00569864: nop 
    at = (a1 < 0x17c) ? 1 : 0;                                  // 0x00569868: slti $at, $a1, 0x17c
    if (at == 0) goto label_0x56990c;                           // 0x0056986c: beqz $at, 0x56990c
    /* nop */                                                   // 0x00569870: nop 
    a0 = *(int32_t*)((v1) + 0x14);                              // 0x00569874: lw $a0, 0x14($v1)
    at = (a0 < 0x249) ? 1 : 0;                                  // 0x00569878: slti $at, $a0, 0x249
    if (at != 0) goto label_0x56990c;                           // 0x0056987c: bnez $at, 0x56990c
    /* nop */                                                   // 0x00569880: nop 
    a0 = *(int32_t*)((v1) + 0x18);                              // 0x00569884: lw $a0, 0x18($v1)
    if (a1 == a0) goto label_0x569b20;                          // 0x00569888: beq $a1, $a0, 0x569b20
    /* nop */                                                   // 0x0056988c: nop 
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x00569890: lw $a0, 0x1c($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569894: lw $v1, -0x5d94($gp)
    a0 = a1 - a0;                                               // 0x00569898: subu $a0, $a1, $a0
    *(uint16_t*)((v1) + 0x24) = a0;                             // 0x0056989c: sh $a0, 0x24($v1)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005698a0: lw $a2, -0x5d94($gp)
    v1 = *(uint16_t*)((a2) + 0x18);                             // 0x005698a4: lhu $v1, 0x18($a2)
    v1 = v1 & 4;                                                // 0x005698a8: andi $v1, $v1, 4
    v1 = v1 >> 2;                                               // 0x005698ac: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x5698d0;                           // 0x005698b0: beqz $v1, 0x5698d0
    /* nop */                                                   // 0x005698b4: nop 
    a1 = *(int16_t*)((a2) + 0x1a);                              // 0x005698b8: lh $a1, 0x1a($a2)
    a0 = 0x17c;                                                 // 0x005698bc: addiu $a0, $zero, 0x17c
    v1 = *(int16_t*)((a2) + 0x1c);                              // 0x005698c0: lh $v1, 0x1c($a2)
    a0 = a0 - a1;                                               // 0x005698c4: subu $a0, $a0, $a1
    goto label_0x5698e4;                                        // 0x005698c8: b 0x5698e4
    a2 = a0 - v1;                                               // 0x005698cc: subu $a2, $a0, $v1
label_0x5698d0:
    a1 = *(int16_t*)((a2) + 0x1a);                              // 0x005698d0: lh $a1, 0x1a($a2)
    a0 = 0x1a0;                                                 // 0x005698d4: addiu $a0, $zero, 0x1a0
    v1 = *(int16_t*)((a2) + 0x1c);                              // 0x005698d8: lh $v1, 0x1c($a2)
    a0 = a0 - a1;                                               // 0x005698dc: subu $a0, $a0, $a1
    a2 = a0 - v1;                                               // 0x005698e0: subu $a2, $a0, $v1
label_0x5698e4:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005698e4: lw $a1, -0x5d94($gp)
    a0 = *(int16_t*)((a1) + 0x24);                              // 0x005698e8: lh $a0, 0x24($a1)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x005698ec: lw $v1, 0x10($a1)
    a0 = a0 + -0x10;                                            // 0x005698f0: addiu $a0, $a0, -0x10
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x005698f4: mult $v1, $v1, $a0
    lo = v1 / a2; hi = v1 % a2;                                 // 0x005698f8: div $zero, $v1, $a2
    /* nop */                                                   // 0x005698fc: nop 
    /* nop */                                                   // 0x00569900: nop 
    v1 = lo;                                                    // 0x00569904: mflo $v1
    *(uint32_t*)((a1) + 8) = v1;                                // 0x00569908: sw $v1, 8($a1)
label_0x56990c:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056990c: lw $a0, -0x5d90($gp)
    a2 = *(int16_t*)((a0) + 0x10);                              // 0x00569910: lh $a2, 0x10($a0)
    at = (a2 < 0x11) ? 1 : 0;                                   // 0x00569914: slti $at, $a2, 0x11
    if (at != 0) goto label_0x569a28;                           // 0x00569918: bnez $at, 0x569a28
    /* nop */                                                   // 0x0056991c: nop 
    at = (a2 < 0x24c) ? 1 : 0;                                  // 0x00569920: slti $at, $a2, 0x24c
    if (at == 0) goto label_0x569a28;                           // 0x00569924: beqz $at, 0x569a28
    /* nop */                                                   // 0x00569928: nop 
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x0056992c: lh $v1, 0x12($a0)
    at = (v1 < 0x17d) ? 1 : 0;                                  // 0x00569930: slti $at, $v1, 0x17d
    if (at != 0) goto label_0x569a28;                           // 0x00569934: bnez $at, 0x569a28
    /* nop */                                                   // 0x00569938: nop 
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x0056993c: lw $v1, 0x18($a0)
    at = (v1 < 0x17d) ? 1 : 0;                                  // 0x00569940: slti $at, $v1, 0x17d
    if (at != 0) goto label_0x569a28;                           // 0x00569944: bnez $at, 0x569a28
    /* nop */                                                   // 0x00569948: nop 
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x0056994c: lw $v1, 0x14($a0)
    if (a2 == v1) goto label_0x569b20;                          // 0x00569950: beq $a2, $v1, 0x569b20
    /* nop */                                                   // 0x00569954: nop 
    a1 = *(int32_t*)((a0) + 0x1c);                              // 0x00569958: lw $a1, 0x1c($a0)
    v1 = 0x228;                                                 // 0x0056995c: addiu $v1, $zero, 0x228
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569960: lw $a0, -0x5d94($gp)
    a1 = a2 - a1;                                               // 0x00569964: subu $a1, $a2, $a1
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x00569968: sh $a1, 0x28($a0)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056996c: lw $a2, -0x5d94($gp)
    a1 = *(int16_t*)((a2) + 0x28);                              // 0x00569970: lh $a1, 0x28($a2)
    a0 = *(int32_t*)((a2) + 0xc);                               // 0x00569974: lw $a0, 0xc($a2)
    a1 = a1 + -0x10;                                            // 0x00569978: addiu $a1, $a1, -0x10
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x0056997c: mult $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00569980: div $zero, $a0, $v1
    /* nop */                                                   // 0x00569984: nop 
    /* nop */                                                   // 0x00569988: nop 
    v1 = lo;                                                    // 0x0056998c: mflo $v1
    goto label_0x569a28;                                        // 0x00569990: b 0x569a28
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00569994: sw $v1, 4($a2)
label_0x569998:
    a0 = *(int16_t*)((v1) + 0x10);                              // 0x00569998: lh $a0, 0x10($v1)
    at = (a0 < 0x249) ? 1 : 0;                                  // 0x0056999c: slti $at, $a0, 0x249
    if (at != 0) goto label_0x5699dc;                           // 0x005699a0: bnez $at, 0x5699dc
    /* nop */                                                   // 0x005699a4: nop 
    at = (a0 < 0x280) ? 1 : 0;                                  // 0x005699a8: slti $at, $a0, 0x280
    if (at == 0) goto label_0x5699dc;                           // 0x005699ac: beqz $at, 0x5699dc
    /* nop */                                                   // 0x005699b0: nop 
    *(uint32_t*)((v1) + 0x14) = a0;                             // 0x005699b4: sw $a0, 0x14($v1)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005699b8: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005699bc: lh $v1, 0x12($a0)
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x005699c0: sw $v1, 0x18($a0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005699c4: lw $a1, -0x5d90($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005699c8: lw $v1, -0x5d94($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x005699cc: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((v1) + 0x24);                              // 0x005699d0: lh $v1, 0x24($v1)
    v1 = a0 - v1;                                               // 0x005699d4: subu $v1, $a0, $v1
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x005699d8: sw $v1, 0x1c($a1)
label_0x5699dc:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005699dc: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005699e0: lh $v1, 0x12($a0)
    at = (v1 < 0x17d) ? 1 : 0;                                  // 0x005699e4: slti $at, $v1, 0x17d
    if (at != 0) goto label_0x569a28;                           // 0x005699e8: bnez $at, 0x569a28
    /* nop */                                                   // 0x005699ec: nop 
    at = (v1 < 0x1c0) ? 1 : 0;                                  // 0x005699f0: slti $at, $v1, 0x1c0
    if (at == 0) goto label_0x569a28;                           // 0x005699f4: beqz $at, 0x569a28
    /* nop */                                                   // 0x005699f8: nop 
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x005699fc: lh $v1, 0x10($a0)
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x00569a00: sw $v1, 0x14($a0)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569a04: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x00569a08: lh $v1, 0x12($a0)
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00569a0c: sw $v1, 0x18($a0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569a10: lw $a1, -0x5d90($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569a14: lw $v1, -0x5d94($gp)
    a0 = *(int16_t*)((a1) + 0x10);                              // 0x00569a18: lh $a0, 0x10($a1)
    v1 = *(int16_t*)((v1) + 0x28);                              // 0x00569a1c: lh $v1, 0x28($v1)
    v1 = a0 - v1;                                               // 0x00569a20: subu $v1, $a0, $v1
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x00569a24: sw $v1, 0x1c($a1)
label_0x569a28:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569a28: lw $a2, -0x5d94($gp)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569a2c: lw $a1, -0x5d90($gp)
    v1 = *(int16_t*)((a2) + 0x1e);                              // 0x00569a30: lh $v1, 0x1e($a2)
    a0 = *(int16_t*)((a1) + 0x10);                              // 0x00569a34: lh $a0, 0x10($a1)
    v1 = v1 + 0x248;                                            // 0x00569a38: addiu $v1, $v1, 0x248
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569a3c: slt $at, $a0, $v1
    if (at == 0) goto label_0x569a60;                           // 0x00569a40: beqz $at, 0x569a60
    /* nop */                                                   // 0x00569a44: nop 
    v1 = *(int16_t*)((a2) + 0x1a);                              // 0x00569a48: lh $v1, 0x1a($a2)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x00569a4c: lh $a0, 0x12($a1)
    v1 = v1 + 0x17c;                                            // 0x00569a50: addiu $v1, $v1, 0x17c
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00569a54: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x569b20;                           // 0x00569a58: bnez $v1, 0x569b20
    /* nop */                                                   // 0x00569a5c: nop 
label_0x569a60:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569a60: lw $v1, -0x5d94($gp)
    a0 = 0x17c;                                                 // 0x00569a64: addiu $a0, $zero, 0x17c
    a1 = *(int16_t*)((v1) + 0x22);                              // 0x00569a68: lh $a1, 0x22($v1)
    a2 = v1 + 0x24;                                             // 0x00569a6c: addiu $a2, $v1, 0x24
    v1 = *(int16_t*)((v1) + 0x24);                              // 0x00569a70: lh $v1, 0x24($v1)
    a0 = a0 - a1;                                               // 0x00569a74: subu $a0, $a0, $a1
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569a78: slt $at, $a0, $v1
    if (at == 0) goto label_0x569a98;                           // 0x00569a7c: beqz $at, 0x569a98
    /* nop */                                                   // 0x00569a80: nop 
    *(uint16_t*)(a2) = a0;                                      // 0x00569a84: sh $a0, 0($a2)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569a88: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00569a8c: lw $v1, 0x10($a0)
    v1 = v1 + -0x17c;                                           // 0x00569a90: addiu $v1, $v1, -0x17c
    *(uint32_t*)((a0) + 8) = v1;                                // 0x00569a94: sw $v1, 8($a0)
label_0x569a98:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569a98: lw $v1, -0x5d94($gp)
    a0 = v1 + 0x24;                                             // 0x00569a9c: addiu $a0, $v1, 0x24
    v1 = *(int16_t*)((v1) + 0x24);                              // 0x00569aa0: lh $v1, 0x24($v1)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x00569aa4: slti $at, $v1, 0x10
    if (at == 0) goto label_0x569ac0;                           // 0x00569aa8: beqz $at, 0x569ac0
    /* nop */                                                   // 0x00569aac: nop 
    v1 = 0x10;                                                  // 0x00569ab0: addiu $v1, $zero, 0x10
    *(uint16_t*)(a0) = v1;                                      // 0x00569ab4: sh $v1, 0($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569ab8: lw $v1, -0x5d94($gp)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x00569abc: sw $zero, 8($v1)
label_0x569ac0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569ac0: lw $v1, -0x5d94($gp)
    a0 = 0x24c;                                                 // 0x00569ac4: addiu $a0, $zero, 0x24c
    a1 = *(int16_t*)((v1) + 0x26);                              // 0x00569ac8: lh $a1, 0x26($v1)
    a2 = v1 + 0x28;                                             // 0x00569acc: addiu $a2, $v1, 0x28
    v1 = *(int16_t*)((v1) + 0x28);                              // 0x00569ad0: lh $v1, 0x28($v1)
    a0 = a0 - a1;                                               // 0x00569ad4: subu $a0, $a0, $a1
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569ad8: slt $at, $a0, $v1
    if (at == 0) goto label_0x569af8;                           // 0x00569adc: beqz $at, 0x569af8
    /* nop */                                                   // 0x00569ae0: nop 
    *(uint16_t*)(a2) = a0;                                      // 0x00569ae4: sh $a0, 0($a2)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569ae8: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00569aec: lw $v1, 0xc($a0)
    v1 = v1 + -0x248;                                           // 0x00569af0: addiu $v1, $v1, -0x248
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00569af4: sw $v1, 4($a0)
label_0x569af8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569af8: lw $v1, -0x5d94($gp)
    a0 = v1 + 0x28;                                             // 0x00569afc: addiu $a0, $v1, 0x28
    v1 = *(int16_t*)((v1) + 0x28);                              // 0x00569b00: lh $v1, 0x28($v1)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x00569b04: slti $at, $v1, 0x10
    if (at == 0) goto label_0x569b20;                           // 0x00569b08: beqz $at, 0x569b20
    /* nop */                                                   // 0x00569b0c: nop 
    v1 = 0x10;                                                  // 0x00569b10: addiu $v1, $zero, 0x10
    *(uint16_t*)(a0) = v1;                                      // 0x00569b14: sh $v1, 0($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569b18: lw $v1, -0x5d94($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x00569b1c: sw $zero, 4($v1)
label_0x569b20:
    return;                                                     // 0x00569b20: jr $ra
}