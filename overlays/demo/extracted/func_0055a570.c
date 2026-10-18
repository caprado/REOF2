/** @category game/ui @status complete @author caprado */
void func_0055a570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0 + 0x998;                                            // 0x0055a570: addiu $t3, $a0, 0x998
    t4 = 0;                                                     // 0x0055a574: move $t4, $zero
    a3 = 0xc396 << 16;                                          // 0x0055a578: lui $a3, 0xc396
    t0 = 0x4448 << 16;                                          // 0x0055a57c: lui $t0, 0x4448
    FPU_F3 = a3;  // move to FPU (bit copy)                     // 0x0055a580: mtc1 $a3, $f3
    a1 = 0x57 << 16;                                            // 0x0055a584: lui $a1, 0x57
    v1 = 0x57 << 16;                                            // 0x0055a588: lui $v1, 0x57
    a2 = -1;                                                    // 0x0055a58c: addiu $a2, $zero, -1
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0055a590: mtc1 $zero, $f2
    a1 = 0x00569ed0;  // a1 + -0x6130                           // 0x0055a594: addiu $a1, $a1, -0x6130
    FPU_F4 = t0;  // move to FPU (bit copy)                     // 0x0055a598: mtc1 $t0, $f4
    v1 = 0x00569f20;  // v1 + -0x60e0                           // 0x0055a59c: addiu $v1, $v1, -0x60e0
    t5 = 0x110;                                                 // 0x0055a5a0: addiu $t5, $zero, 0x110
    a3 = 1;                                                     // 0x0055a5a4: addiu $a3, $zero, 1
label_0x55a5a8:
    t0 = *(int16_t*)(t3);                                       // 0x0055a5a8: lh $t0, 0($t3)
    if (t0 == 0) goto label_0x55a87c;                           // 0x0055a5ac: beqz $t0, 0x55a87c
    t0 = t4 << 2;                                               // 0x0055a5b0: sll $t0, $t4, 2
    *(uint16_t*)((t3) + 2) = a3;                                // 0x0055a5b4: sh $a3, 2($t3)
    t0 = a0 + t0;                                               // 0x0055a5b8: addu $t0, $a0, $t0
    FPU_F0 = *(float*)((t0) + 0x268);  // Load float            // 0x0055a5bc: lwc1 $f0, 0x268($t0)
    FPU_cond = (FPU_F0 < FPU_F4);                               // 0x0055a5c0: c.lt.s $f0, $f4
    if (!FPU_cond) goto label_0x55a848;                         // 0x0055a5c4: bc1f 0x55a848
    t1 = t0 + 0x268;                                            // 0x0055a5c8: addiu $t1, $t0, 0x268
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x0055a5cc: c.le.s $f0, $f3
    if (FPU_cond) goto label_0x55a848;                          // 0x0055a5d0: bc1t 0x55a848
    /* nop */                                                   // 0x0055a5d4: nop 
    FPU_F0 = *(float*)((t0) + 0x2f4);  // Load float            // 0x0055a5d8: lwc1 $f0, 0x2f4($t0)
    FPU_cond = (FPU_F0 < FPU_F4);                               // 0x0055a5dc: c.lt.s $f0, $f4
    if (FPU_cond) goto label_0x55a5ec;                          // 0x0055a5e0: bc1t 0x55a5ec
    t8 = t0 + 0x2f4;                                            // 0x0055a5e4: addiu $t8, $t0, 0x2f4
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x0055a5e8: sh $zero, 2($t3)
label_0x55a5ec:
    t6 = *(int32_t*)((t0) + 0x380);                             // 0x0055a5ec: lw $t6, 0x380($t0)
    t7 = t0 + 0x40c;                                            // 0x0055a5f0: addiu $t7, $t0, 0x40c
    t2 = *(int32_t*)((t0) + 0x40c);                             // 0x0055a5f4: lw $t2, 0x40c($t0)
    t2 = t6 + t2;                                               // 0x0055a5f8: addu $t2, $t6, $t2
    t2 = t2 & 0x7fff;                                           // 0x0055a5fc: andi $t2, $t2, 0x7fff
    *(uint32_t*)((t0) + 0x380) = t2;                            // 0x0055a600: sw $t2, 0x380($t0)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x0055a604: lwc1 $f1, 0($t1)
    FPU_F0 = *(float*)((t0) + 0x498);  // Load float            // 0x0055a608: lwc1 $f0, 0x498($t0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055a60c: add.s $f0, $f1, $f0
    *(float*)(t1) = FPU_F0;  // Store float                     // 0x0055a610: swc1 $f0, 0($t1)
    FPU_F0 = *(float*)((t0) + 0x498);  // Load float            // 0x0055a614: lwc1 $f0, 0x498($t0)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0055a618: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x55a67c;                          // 0x0055a61c: bc1t 0x55a67c
    t9 = t0 + 0x498;                                            // 0x0055a620: addiu $t9, $t0, 0x498
    FPU_F1 = *(float*)(t8);  // Load float                      // 0x0055a624: lwc1 $f1, 0($t8)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x0055a628: lwc1 $f0, 0($t1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0055a62c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x55a6d0;                          // 0x0055a630: bc1t 0x55a6d0
    /* nop */                                                   // 0x0055a634: nop 
    *(float*)((t0) + 0x268) = FPU_F1;  // Store float           // 0x0055a638: swc1 $f1, 0x268($t0)
    at = 0x57 << 16;                                            // 0x0055a63c: lui $at, 0x57
    *(float*)(t9) = FPU_F2;  // Store float                     // 0x0055a640: swc1 $f2, 0($t9)
    *(uint32_t*)(t7) = 0;                                       // 0x0055a644: sw $zero, 0($t7)
    t2 = g_00569e30;  // Global at 0x00569e30                   // 0x0055a648: lh $t2, -0x61d0($at)
    FPU_F1 = *(float*)((t0) + 0x268);  // Load float            // 0x0055a64c: lwc1 $f1, 0x268($t0)
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x0055a650: mtc1 $t2, $f0
    /* nop */                                                   // 0x0055a654: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a658: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0055a65c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x55a6d0;                         // 0x0055a660: bc1f 0x55a6d0
    t2 = t4 << 3;                                               // 0x0055a664: sll $t2, $t4, 3
    t2 = t2 + t4;                                               // 0x0055a668: addu $t2, $t2, $t4
    t2 = t2 << 3;                                               // 0x0055a66c: sll $t2, $t2, 3
    t2 = a0 + t2;                                               // 0x0055a670: addu $t2, $a0, $t2
    goto label_0x55a6d0;                                        // 0x0055a674: b 0x55a6d0
    *(uint32_t*)((t2) + 0x9dc) = a2;                            // 0x0055a678: sw $a2, 0x9dc($t2)
label_0x55a67c:
    FPU_F1 = *(float*)(t8);  // Load float                      // 0x0055a67c: lwc1 $f1, 0($t8)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x0055a680: lwc1 $f0, 0($t1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055a684: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55a6d0;                         // 0x0055a688: bc1f 0x55a6d0
    /* nop */                                                   // 0x0055a68c: nop 
    *(float*)((t0) + 0x268) = FPU_F1;  // Store float           // 0x0055a690: swc1 $f1, 0x268($t0)
    at = 0x57 << 16;                                            // 0x0055a694: lui $at, 0x57
    *(float*)(t9) = FPU_F2;  // Store float                     // 0x0055a698: swc1 $f2, 0($t9)
    *(uint32_t*)(t7) = 0;                                       // 0x0055a69c: sw $zero, 0($t7)
    t2 = g_00569e30;  // Global at 0x00569e30                   // 0x0055a6a0: lh $t2, -0x61d0($at)
    FPU_F1 = *(float*)((t0) + 0x268);  // Load float            // 0x0055a6a4: lwc1 $f1, 0x268($t0)
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x0055a6a8: mtc1 $t2, $f0
    /* nop */                                                   // 0x0055a6ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a6b0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0055a6b4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x55a6d0;                         // 0x0055a6b8: bc1f 0x55a6d0
    t2 = t4 << 3;                                               // 0x0055a6bc: sll $t2, $t4, 3
    t2 = t2 + t4;                                               // 0x0055a6c0: addu $t2, $t2, $t4
    t2 = t2 << 3;                                               // 0x0055a6c4: sll $t2, $t2, 3
    t2 = a0 + t2;                                               // 0x0055a6c8: addu $t2, $a0, $t2
    *(uint32_t*)((t2) + 0x9dc) = a2;                            // 0x0055a6cc: sw $a2, 0x9dc($t2)
label_0x55a6d0:
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x0055a6d0: lwc1 $f0, 0($t1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055a6d4: cvt.w.s $f0, $f0
    t2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a6d8: mfc1 $t2, $f0
    /* nop */                                                   // 0x0055a6dc: nop 
    *(uint16_t*)((t3) + 0x3c) = t2;                             // 0x0055a6e0: sh $t2, 0x3c($t3)
    t2 = *(int16_t*)((t3) + 0x40);                              // 0x0055a6e4: lh $t2, 0x40($t3)
    FPU_F0 = *(float*)((t0) + 0x5b0);  // Load float            // 0x0055a6e8: lwc1 $f0, 0x5b0($t0)
    FPU_F1 = t2;  // move to FPU (bit copy)                     // 0x0055a6ec: mtc1 $t2, $f1
    /* nop */                                                   // 0x0055a6f0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055a6f4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055a6f8: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055a6fc: cvt.w.s $f0, $f0
    t2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a700: mfc1 $t2, $f0
    /* nop */                                                   // 0x0055a704: nop 
    *(uint16_t*)((t3) + 0x40) = t2;                             // 0x0055a708: sh $t2, 0x40($t3)
    FPU_F0 = *(float*)((t0) + 0x5b0);  // Load float            // 0x0055a70c: lwc1 $f0, 0x5b0($t0)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0055a710: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x55a758;                          // 0x0055a714: bc1t 0x55a758
    t1 = t0 + 0x5b0;                                            // 0x0055a718: addiu $t1, $t0, 0x5b0
    t6 = *(int32_t*)((t0) + 0x7e0);                             // 0x0055a71c: lw $t6, 0x7e0($t0)
    t7 = *(int16_t*)((t3) + 0x40);                              // 0x0055a720: lh $t7, 0x40($t3)
    t6 = t6 << 1;                                               // 0x0055a724: sll $t6, $t6, 1
    t6 = a1 + t6;                                               // 0x0055a728: addu $t6, $a1, $t6
    t6 = *(int16_t*)(t6);                                       // 0x0055a72c: lh $t6, 0($t6)
    t6 = (t7 < t6) ? 1 : 0;                                     // 0x0055a730: slt $t6, $t7, $t6
    if (t6 != 0) goto label_0x55a790;                           // 0x0055a734: bnez $t6, 0x55a790
    t2 = t0 + 0x7e0;                                            // 0x0055a738: addiu $t2, $t0, 0x7e0
    *(float*)(t1) = FPU_F2;  // Store float                     // 0x0055a73c: swc1 $f2, 0($t1)
    t1 = *(int32_t*)(t2);                                       // 0x0055a740: lw $t1, 0($t2)
    t1 = t1 << 1;                                               // 0x0055a744: sll $t1, $t1, 1
    t1 = a1 + t1;                                               // 0x0055a748: addu $t1, $a1, $t1
    t1 = *(int16_t*)(t1);                                       // 0x0055a74c: lh $t1, 0($t1)
    goto label_0x55a790;                                        // 0x0055a750: b 0x55a790
    *(uint16_t*)((t3) + 0x40) = t1;                             // 0x0055a754: sh $t1, 0x40($t3)
label_0x55a758:
    t6 = *(int32_t*)((t0) + 0x7e0);                             // 0x0055a758: lw $t6, 0x7e0($t0)
    t7 = *(int16_t*)((t3) + 0x40);                              // 0x0055a75c: lh $t7, 0x40($t3)
    t6 = t6 << 1;                                               // 0x0055a760: sll $t6, $t6, 1
    t6 = a1 + t6;                                               // 0x0055a764: addu $t6, $a1, $t6
    t6 = *(int16_t*)(t6);                                       // 0x0055a768: lh $t6, 0($t6)
    at = (t6 < t7) ? 1 : 0;                                     // 0x0055a76c: slt $at, $t6, $t7
    if (at != 0) goto label_0x55a790;                           // 0x0055a770: bnez $at, 0x55a790
    t2 = t0 + 0x7e0;                                            // 0x0055a774: addiu $t2, $t0, 0x7e0
    *(float*)(t1) = FPU_F2;  // Store float                     // 0x0055a778: swc1 $f2, 0($t1)
    t1 = *(int32_t*)(t2);                                       // 0x0055a77c: lw $t1, 0($t2)
    t1 = t1 << 1;                                               // 0x0055a780: sll $t1, $t1, 1
    t1 = a1 + t1;                                               // 0x0055a784: addu $t1, $a1, $t1
    t1 = *(int16_t*)(t1);                                       // 0x0055a788: lh $t1, 0($t1)
    *(uint16_t*)((t3) + 0x40) = t1;                             // 0x0055a78c: sh $t1, 0x40($t3)
label_0x55a790:
    t6 = *(int16_t*)((t3) + 0x42);                              // 0x0055a790: lh $t6, 0x42($t3)
    FPU_F0 = *(float*)((t0) + 0x524);  // Load float            // 0x0055a794: lwc1 $f0, 0x524($t0)
    FPU_F1 = t6;  // move to FPU (bit copy)                     // 0x0055a798: mtc1 $t6, $f1
    /* nop */                                                   // 0x0055a79c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055a7a0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055a7a4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055a7a8: cvt.w.s $f0, $f0
    t6 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a7ac: mfc1 $t6, $f0
    /* nop */                                                   // 0x0055a7b0: nop 
    *(uint16_t*)((t3) + 0x42) = t6;                             // 0x0055a7b4: sh $t6, 0x42($t3)
    FPU_F0 = *(float*)((t0) + 0x524);  // Load float            // 0x0055a7b8: lwc1 $f0, 0x524($t0)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0055a7bc: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x55a804;                          // 0x0055a7c0: bc1t 0x55a804
    t1 = t0 + 0x524;                                            // 0x0055a7c4: addiu $t1, $t0, 0x524
    t0 = *(int32_t*)(t2);                                       // 0x0055a7c8: lw $t0, 0($t2)
    t6 = *(int16_t*)((t3) + 0x42);                              // 0x0055a7cc: lh $t6, 0x42($t3)
    t0 = t0 << 1;                                               // 0x0055a7d0: sll $t0, $t0, 1
    t0 = v1 + t0;                                               // 0x0055a7d4: addu $t0, $v1, $t0
    t0 = *(int16_t*)(t0);                                       // 0x0055a7d8: lh $t0, 0($t0)
    t0 = (t6 < t0) ? 1 : 0;                                     // 0x0055a7dc: slt $t0, $t6, $t0
    if (t0 != 0) goto label_0x55a83c;                           // 0x0055a7e0: bnez $t0, 0x55a83c
    /* nop */                                                   // 0x0055a7e4: nop 
    *(float*)(t1) = FPU_F2;  // Store float                     // 0x0055a7e8: swc1 $f2, 0($t1)
    t0 = *(int32_t*)(t2);                                       // 0x0055a7ec: lw $t0, 0($t2)
    t0 = t0 << 1;                                               // 0x0055a7f0: sll $t0, $t0, 1
    t0 = v1 + t0;                                               // 0x0055a7f4: addu $t0, $v1, $t0
    t0 = *(int16_t*)(t0);                                       // 0x0055a7f8: lh $t0, 0($t0)
    goto label_0x55a83c;                                        // 0x0055a7fc: b 0x55a83c
    *(uint16_t*)((t3) + 0x42) = t0;                             // 0x0055a800: sh $t0, 0x42($t3)
label_0x55a804:
    t0 = *(int32_t*)(t2);                                       // 0x0055a804: lw $t0, 0($t2)
    t6 = *(int16_t*)((t3) + 0x42);                              // 0x0055a808: lh $t6, 0x42($t3)
    t0 = t0 << 1;                                               // 0x0055a80c: sll $t0, $t0, 1
    t0 = v1 + t0;                                               // 0x0055a810: addu $t0, $v1, $t0
    t0 = *(int16_t*)(t0);                                       // 0x0055a814: lh $t0, 0($t0)
    at = (t0 < t6) ? 1 : 0;                                     // 0x0055a818: slt $at, $t0, $t6
    if (at != 0) goto label_0x55a83c;                           // 0x0055a81c: bnez $at, 0x55a83c
    /* nop */                                                   // 0x0055a820: nop 
    *(float*)(t1) = FPU_F2;  // Store float                     // 0x0055a824: swc1 $f2, 0($t1)
    t0 = *(int32_t*)(t2);                                       // 0x0055a828: lw $t0, 0($t2)
    t0 = t0 << 1;                                               // 0x0055a82c: sll $t0, $t0, 1
    t0 = v1 + t0;                                               // 0x0055a830: addu $t0, $v1, $t0
    t0 = *(int16_t*)(t0);                                       // 0x0055a834: lh $t0, 0($t0)
    *(uint16_t*)((t3) + 0x42) = t0;                             // 0x0055a838: sh $t0, 0x42($t3)
label_0x55a83c:
    t0 = *(int16_t*)((t3) + 0x42);                              // 0x0055a83c: lh $t0, 0x42($t3)
    t0 = t5 - t0;                                               // 0x0055a840: subu $t0, $t5, $t0
    *(uint16_t*)((t3) + 0x3e) = t0;                             // 0x0055a844: sh $t0, 0x3e($t3)
label_0x55a848:
    t1 = *(int16_t*)((t3) + 0x3c);                              // 0x0055a848: lh $t1, 0x3c($t3)
    if (t1 >= 0) goto label_0x55a86c;                           // 0x0055a84c: bgez $t1, 0x55a86c
    t0 = (t1 < 0x280) ? 1 : 0;                                  // 0x0055a850: slti $t0, $t1, 0x280
    t0 = *(int16_t*)((t3) + 0x40);                              // 0x0055a854: lh $t0, 0x40($t3)
    t0 = t1 + t0;                                               // 0x0055a858: addu $t0, $t1, $t0
    if (t0 > 0) goto label_0x55a878;                            // 0x0055a85c: bgtz $t0, 0x55a878
    /* nop */                                                   // 0x0055a860: nop 
    goto label_0x55a878;                                        // 0x0055a864: b 0x55a878
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x0055a868: sh $zero, 2($t3)
label_0x55a86c:
    if (t0 != 0) goto label_0x55a878;                           // 0x0055a86c: bnez $t0, 0x55a878
    /* nop */                                                   // 0x0055a870: nop 
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x0055a874: sh $zero, 2($t3)
label_0x55a878:
    t3 = t3 + 0x48;                                             // 0x0055a878: addiu $t3, $t3, 0x48
label_0x55a87c:
    t4 = t4 + 1;                                                // 0x0055a87c: addiu $t4, $t4, 1
    t0 = (t4 < 0x23) ? 1 : 0;                                   // 0x0055a880: slti $t0, $t4, 0x23
    if (t0 != 0) goto label_0x55a5a8;                           // 0x0055a884: bnez $t0, 0x55a5a8
    /* nop */                                                   // 0x0055a888: nop 
    return;                                                     // 0x0055a88c: jr $ra
}