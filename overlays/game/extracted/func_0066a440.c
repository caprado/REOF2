void func_0066a440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xb0;                                            // 0x0066a440: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0066a444: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0066a448: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066a44c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066a450: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066a454: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0066a458: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0066a45c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0066a460: move $s1, $zero
    goto label_0x66a7d8;                                        // 0x0066a464: b 0x66a7d8
    s0 = sp + 0xa8;                                             // 0x0066a468: addiu $s0, $sp, 0xa8
    v1 = s3 << 2;                                               // 0x0066a46c: sll $v1, $s3, 2
label_0x66a470:
    a1 = 3;                                                     // 0x0066a470: addiu $a1, $zero, 3
    v1 = v1 + s3;                                               // 0x0066a474: addu $v1, $v1, $s3
    a0 = v1 << 2;                                               // 0x0066a478: sll $a0, $v1, 2
    v1 = s2 + a0;                                               // 0x0066a47c: addu $v1, $s2, $a0
    a2 = *(uint8_t*)((v1) + 0xd00);                             // 0x0066a480: lbu $a2, 0xd00($v1)
    if (a2 == a1) goto label_0x66a6fc;                          // 0x0066a484: beq $a2, $a1, 0x66a6fc
    s4 = v1 + 0xd00;                                            // 0x0066a488: addiu $s4, $v1, 0xd00
    a0 = 2;                                                     // 0x0066a48c: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x66a4e0;                          // 0x0066a490: beq $a2, $a0, 0x66a4e0
    a0 = sp + 0x60;                                             // 0x0066a494: addiu $a0, $sp, 0x60
    a0 = 1;                                                     // 0x0066a498: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x66a4b4;                          // 0x0066a49c: beq $a2, $a0, 0x66a4b4
    /* nop */                                                   // 0x0066a4a0: nop 
    if (a2 == 0) goto label_0x66a7ec;                           // 0x0066a4a4: beqz $a2, 0x66a7ec
    /* nop */                                                   // 0x0066a4a8: nop 
    goto label_0x66a7b0;                                        // 0x0066a4ac: b 0x66a7b0
    v0 = s3 << 2;                                               // 0x0066a4b0: sll $v0, $s3, 2
label_0x66a4b4:
    v0 = *(uint8_t*)((v1) + 0xd02);                             // 0x0066a4b4: lbu $v0, 0xd02($v1)
    v0 = v0 + -1;                                               // 0x0066a4b8: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0xd02) = v0;                             // 0x0066a4bc: sb $v0, 0xd02($v1)
    v0 = v0 & 0xff;                                             // 0x0066a4c0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x66a7ac;                           // 0x0066a4c4: bnez $v0, 0x66a7ac
    /* nop */                                                   // 0x0066a4c8: nop 
    v0 = *(uint8_t*)(s4);                                       // 0x0066a4cc: lbu $v0, 0($s4)
    v0 = v0 + 1;                                                // 0x0066a4d0: addiu $v0, $v0, 1
    goto label_0x66a7ac;                                        // 0x0066a4d4: b 0x66a7ac
    *(uint8_t*)(s4) = v0;                                       // 0x0066a4d8: sb $v0, 0($s4)
    a0 = sp + 0x60;                                             // 0x0066a4dc: addiu $a0, $sp, 0x60
label_0x66a4e0:
    func_001911e0();  // 1911e0                                 // 0x0066a4e0: jal 0x1911e0
    a1 = s2 + 0x50;                                             // 0x0066a4e4: addiu $a1, $s2, 0x50
    a0 = sp + 0xa0;                                             // 0x0066a4e8: addiu $a0, $sp, 0xa0
    a1 = s2 + 0x12c;                                            // 0x0066a4ec: addiu $a1, $s2, 0x12c
    func_00191780();  // 191780                                 // 0x0066a4f0: jal 0x191780
    a2 = sp + 0x60;                                             // 0x0066a4f4: addiu $a2, $sp, 0x60
    v0 = *(uint8_t*)(s4);                                       // 0x0066a4f8: lbu $v0, 0($s4)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0066a4fc: mtc1 $zero, $f0
    v0 = v0 + 1;                                                // 0x0066a500: addiu $v0, $v0, 1
    *(uint8_t*)(s4) = v0;                                       // 0x0066a504: sb $v0, 0($s4)
    FPU_F2 = *(float*)((sp) + 0xa0);  // Load float             // 0x0066a508: lwc1 $f2, 0xa0($sp)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0066a50c: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x66a528;                         // 0x0066a510: bc1f 0x66a528
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0066a514: lwc1 $f1, 0($s0)
    v0 = 0xbf80 << 16;                                          // 0x0066a518: lui $v0, 0xbf80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066a51c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066a520: nop 
    FPU_F2 = FPU_F2 * FPU_F0;                                   // 0x0066a524: mul.s $f2, $f2, $f0
label_0x66a528:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0066a528: mtc1 $zero, $f0
    /* nop */                                                   // 0x0066a52c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0066a530: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x66a550;                         // 0x0066a534: bc1f 0x66a550
    v0 = s3 << 2;                                               // 0x0066a538: sll $v0, $s3, 2
    v0 = 0xbf80 << 16;                                          // 0x0066a53c: lui $v0, 0xbf80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066a540: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066a544: nop 
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0066a548: mul.s $f1, $f1, $f0
    v0 = s3 << 2;                                               // 0x0066a54c: sll $v0, $s3, 2
label_0x66a550:
    a3 = 0x72 << 16;                                            // 0x0066a550: lui $a3, 0x72
    v0 = v0 + s3;                                               // 0x0066a554: addu $v0, $v0, $s3
    a3 = 0x007212e0;  // a3 + 0x12e0                            // 0x0066a558: addiu $a3, $a3, 0x12e0
    v0 = v0 << 2;                                               // 0x0066a55c: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x0066a560: addu $v0, $s2, $v0
    a2 = *(uint8_t*)((v0) + 0xd01);                             // 0x0066a564: lbu $a2, 0xd01($v0)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0066a568: c.le.s $f2, $f1
    a0 = v0 + 0xcf0;                                            // 0x0066a56c: addiu $a0, $v0, 0xcf0
    v1 = v0 + 0xcf2;                                            // 0x0066a570: addiu $v1, $v0, 0xcf2
    a1 = a2 << 1;                                               // 0x0066a574: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0066a578: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0066a57c: sll $a1, $a1, 1
    a1 = a3 + a1;                                               // 0x0066a580: addu $a1, $a3, $a1
    a1 = *(int16_t*)(a1);                                       // 0x0066a584: lh $a1, 0($a1)
    *(uint16_t*)((v0) + 0xcf0) = a1;                            // 0x0066a588: sh $a1, 0xcf0($v0)
    a2 = *(uint8_t*)((v0) + 0xd01);                             // 0x0066a58c: lbu $a2, 0xd01($v0)
    a1 = a2 << 1;                                               // 0x0066a590: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0066a594: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0066a598: sll $a1, $a1, 1
    a1 = a3 + a1;                                               // 0x0066a59c: addu $a1, $a3, $a1
    a1 = *(int16_t*)((a1) + 2);                                 // 0x0066a5a0: lh $a1, 2($a1)
    if (FPU_cond) goto label_0x66a5fc;                          // 0x0066a5a4: bc1t 0x66a5fc
    *(uint16_t*)((v0) + 0xcf2) = a1;                            // 0x0066a5a8: sh $a1, 0xcf2($v0)
    a1 = *(int16_t*)(a0);                                       // 0x0066a5ac: lh $a1, 0($a0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0066a5b0: lwc1 $f0, 0xa0($sp)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0066a5b4: mtc1 $a1, $f1
    /* nop */                                                   // 0x0066a5b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a5bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0066a5c0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0066a5c4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0066a5c8: mfc1 $a1, $f0
    /* nop */                                                   // 0x0066a5cc: nop 
    *(uint16_t*)(a0) = a1;                                      // 0x0066a5d0: sh $a1, 0($a0)
    a1 = *(int16_t*)(v1);                                       // 0x0066a5d4: lh $a1, 0($v1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0066a5d8: lwc1 $f0, 0($s0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0066a5dc: mtc1 $a1, $f1
    /* nop */                                                   // 0x0066a5e0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a5e4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0066a5e8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0066a5ec: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0066a5f0: mfc1 $a1, $f0
    goto label_0x66a64c;                                        // 0x0066a5f4: b 0x66a64c
    *(uint16_t*)(v1) = a1;                                      // 0x0066a5f8: sh $a1, 0($v1)
label_0x66a5fc:
    a1 = *(int16_t*)(v1);                                       // 0x0066a5fc: lh $a1, 0($v1)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0066a600: lwc1 $f0, 0xa0($sp)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0066a604: mtc1 $a1, $f1
    /* nop */                                                   // 0x0066a608: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a60c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0066a610: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0066a614: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0066a618: mfc1 $a1, $f0
    /* nop */                                                   // 0x0066a61c: nop 
    *(uint16_t*)(v1) = a1;                                      // 0x0066a620: sh $a1, 0($v1)
    a1 = *(int16_t*)(a0);                                       // 0x0066a624: lh $a1, 0($a0)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0066a628: lwc1 $f0, 0($s0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0066a62c: mtc1 $a1, $f1
    /* nop */                                                   // 0x0066a630: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a634: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0066a638: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0066a63c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0066a640: mfc1 $a1, $f0
    /* nop */                                                   // 0x0066a644: nop 
    *(uint16_t*)(a0) = a1;                                      // 0x0066a648: sh $a1, 0($a0)
label_0x66a64c:
    a3 = *(uint8_t*)((v0) + 0xd01);                             // 0x0066a64c: lbu $a3, 0xd01($v0)
    a2 = 0x72 << 16;                                            // 0x0066a650: lui $a2, 0x72
    a2 = 0x007212e0;  // a2 + 0x12e0                            // 0x0066a654: addiu $a2, $a2, 0x12e0
    a0 = *(int16_t*)(a0);                                       // 0x0066a658: lh $a0, 0($a0)
    a1 = a3 << 1;                                               // 0x0066a65c: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x0066a660: addu $a1, $a1, $a3
    a1 = a1 << 1;                                               // 0x0066a664: sll $a1, $a1, 1
    a1 = a2 + a1;                                               // 0x0066a668: addu $a1, $a2, $a1
    a1 = *(int16_t*)((a1) + 4);                                 // 0x0066a66c: lh $a1, 4($a1)
    lo = a0 / a1; hi = a0 % a1;                                 // 0x0066a670: div $zero, $a0, $a1
    /* nop */                                                   // 0x0066a674: nop 
    /* nop */                                                   // 0x0066a678: nop 
    a0 = lo;                                                    // 0x0066a67c: mflo $a0
    a0 = -a0;                                                   // 0x0066a680: negu $a0, $a0
    *(uint16_t*)((v0) + 0xcf8) = a0;                            // 0x0066a684: sh $a0, 0xcf8($v0)
    a1 = *(uint8_t*)((v0) + 0xd01);                             // 0x0066a688: lbu $a1, 0xd01($v0)
    v1 = *(int16_t*)(v1);                                       // 0x0066a68c: lh $v1, 0($v1)
    a0 = a1 << 1;                                               // 0x0066a690: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0066a694: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0066a698: sll $a0, $a0, 1
    a0 = a2 + a0;                                               // 0x0066a69c: addu $a0, $a2, $a0
    a0 = *(int16_t*)((a0) + 4);                                 // 0x0066a6a0: lh $a0, 4($a0)
    lo1 = v1 / a0; hi1 = v1 % a0;                               // 0x0066a6a4: div1 $zero, $v1, $a0
    /* nop */                                                   // 0x0066a6a8: nop 
    /* nop */                                                   // 0x0066a6ac: nop 
    v1 = lo1;                                                   // 0x0066a6b0: mflo1 $v1
    v1 = -v1;                                                   // 0x0066a6b4: negu $v1, $v1
    *(uint16_t*)((v0) + 0xcfa) = v1;                            // 0x0066a6b8: sh $v1, 0xcfa($v0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0066a6bc: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((v0) + 0xcf8);                             // 0x0066a6c0: lh $v1, 0xcf8($v0)
    a0 = (int64_t)a0 << 0x30;                                   // 0x0066a6c4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0066a6c8: dsra32 $a0, $a0, 0x10
    lo = v1 / a0; hi = v1 % a0;                                 // 0x0066a6cc: div $zero, $v1, $a0
    /* nop */                                                   // 0x0066a6d0: nop 
    /* nop */                                                   // 0x0066a6d4: nop 
    v1 = lo;                                                    // 0x0066a6d8: mflo $v1
    *(uint16_t*)((v0) + 0xcf8) = v1;                            // 0x0066a6dc: sh $v1, 0xcf8($v0)
    v1 = *(int16_t*)((v0) + 0xcfa);                             // 0x0066a6e0: lh $v1, 0xcfa($v0)
    lo1 = v1 / a0; hi1 = v1 % a0;                               // 0x0066a6e4: div1 $zero, $v1, $a0
    /* nop */                                                   // 0x0066a6e8: nop 
    /* nop */                                                   // 0x0066a6ec: nop 
    v1 = lo1;                                                   // 0x0066a6f0: mflo1 $v1
    goto label_0x66a7ac;                                        // 0x0066a6f4: b 0x66a7ac
    *(uint16_t*)((v0) + 0xcfa) = v1;                            // 0x0066a6f8: sh $v1, 0xcfa($v0)
label_0x66a6fc:
    a2 = *(int16_t*)((v1) + 0xcf0);                             // 0x0066a6fc: lh $a2, 0xcf0($v1)
    t1 = v1 + 0xcf0;                                            // 0x0066a700: addiu $t1, $v1, 0xcf0
    a1 = *(int16_t*)((v1) + 0xcf8);                             // 0x0066a704: lh $a1, 0xcf8($v1)
    t0 = v1 + 0xcfa;                                            // 0x0066a708: addiu $t0, $v1, 0xcfa
    a3 = v1 + 0xcf2;                                            // 0x0066a70c: addiu $a3, $v1, 0xcf2
    a1 = a2 + a1;                                               // 0x0066a710: addu $a1, $a2, $a1
    *(uint16_t*)((v1) + 0xcf0) = a1;                            // 0x0066a714: sh $a1, 0xcf0($v1)
    a2 = *(int16_t*)((v1) + 0xcf2);                             // 0x0066a718: lh $a2, 0xcf2($v1)
    a1 = *(int16_t*)((v1) + 0xcfa);                             // 0x0066a71c: lh $a1, 0xcfa($v1)
    a1 = a2 + a1;                                               // 0x0066a720: addu $a1, $a2, $a1
    *(uint16_t*)((v1) + 0xcf2) = a1;                            // 0x0066a724: sh $a1, 0xcf2($v1)
    v1 = *(int16_t*)((v1) + 0xcf8);                             // 0x0066a728: lh $v1, 0xcf8($v1)
    if (v1 <= 0) goto label_0x66a748;                           // 0x0066a72c: blez $v1, 0x66a748
    /* nop */                                                   // 0x0066a730: nop 
    v1 = *(int16_t*)(t1);                                       // 0x0066a734: lh $v1, 0($t1)
    if (v1 < 0) goto label_0x66a758;                            // 0x0066a738: bltz $v1, 0x66a758
    /* nop */                                                   // 0x0066a73c: nop 
    goto label_0x66a758;                                        // 0x0066a740: b 0x66a758
    *(uint16_t*)(t1) = 0;                                       // 0x0066a744: sh $zero, 0($t1)
label_0x66a748:
    v1 = *(int16_t*)(t1);                                       // 0x0066a748: lh $v1, 0($t1)
    if (v1 > 0) goto label_0x66a758;                            // 0x0066a74c: bgtz $v1, 0x66a758
    /* nop */                                                   // 0x0066a750: nop 
    *(uint16_t*)(t1) = 0;                                       // 0x0066a754: sh $zero, 0($t1)
label_0x66a758:
    v1 = *(int16_t*)(t0);                                       // 0x0066a758: lh $v1, 0($t0)
    if (v1 <= 0) goto label_0x66a778;                           // 0x0066a75c: blez $v1, 0x66a778
    /* nop */                                                   // 0x0066a760: nop 
    v1 = *(int16_t*)(a3);                                       // 0x0066a764: lh $v1, 0($a3)
    if (v1 < 0) goto label_0x66a788;                            // 0x0066a768: bltz $v1, 0x66a788
    /* nop */                                                   // 0x0066a76c: nop 
    goto label_0x66a788;                                        // 0x0066a770: b 0x66a788
    *(uint16_t*)(a3) = 0;                                       // 0x0066a774: sh $zero, 0($a3)
label_0x66a778:
    v1 = *(int16_t*)(a3);                                       // 0x0066a778: lh $v1, 0($a3)
    if (v1 > 0) goto label_0x66a788;                            // 0x0066a77c: bgtz $v1, 0x66a788
    /* nop */                                                   // 0x0066a780: nop 
    *(uint16_t*)(a3) = 0;                                       // 0x0066a784: sh $zero, 0($a3)
label_0x66a788:
    v1 = *(int16_t*)(t1);                                       // 0x0066a788: lh $v1, 0($t1)
    if (v1 != 0) goto label_0x66a7ac;                           // 0x0066a78c: bnez $v1, 0x66a7ac
    /* nop */                                                   // 0x0066a790: nop 
    v1 = *(int16_t*)(a3);                                       // 0x0066a794: lh $v1, 0($a3)
    if (v1 != 0) goto label_0x66a7ac;                           // 0x0066a798: bnez $v1, 0x66a7ac
    /* nop */                                                   // 0x0066a79c: nop 
    v1 = a0 + s2;                                               // 0x0066a7a0: addu $v1, $a0, $s2
    goto label_0x66a7ec;                                        // 0x0066a7a4: b 0x66a7ec
    *(uint8_t*)((v1) + 0xd00) = 0;                              // 0x0066a7a8: sb $zero, 0xd00($v1)
label_0x66a7ac:
    v0 = s3 << 2;                                               // 0x0066a7ac: sll $v0, $s3, 2
label_0x66a7b0:
    a0 = s2;                                                    // 0x0066a7b0: move $a0, $s2
    v0 = v0 + s3;                                               // 0x0066a7b4: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x0066a7b8: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x0066a7bc: addu $v0, $s2, $v0
    a1 = *(uint8_t*)((v0) + 0xd01);                             // 0x0066a7c0: lbu $a1, 0xd01($v0)
    func_0055ef20();  // 55ef20                                 // 0x0066a7c4: jal 0x55ef20
    a2 = v0 + 0xcf0;                                            // 0x0066a7c8: addiu $a2, $v0, 0xcf0
    v1 = s1 + 1;                                                // 0x0066a7cc: addiu $v1, $s1, 1
    s1 = (int64_t)v1 << 0x38;                                   // 0x0066a7d0: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0066a7d4: dsra32 $s1, $s1, 0x18
label_0x66a7d8:
    s3 = (int64_t)s1 << 0x38;                                   // 0x0066a7d8: dsll32 $s3, $s1, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0066a7dc: dsra32 $s3, $s3, 0x18
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x0066a7e0: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x66a470;                           // 0x0066a7e4: bnez $v1, 0x66a470
    v1 = s3 << 2;                                               // 0x0066a7e8: sll $v1, $s3, 2
label_0x66a7ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0066a7ec: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0066a7f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066a7f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066a7f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066a7fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066a800: lq $s0, 0($sp)
    return;                                                     // 0x0066a804: jr $ra
    sp = sp + 0xb0;                                             // 0x0066a808: addiu $sp, $sp, 0xb0
}