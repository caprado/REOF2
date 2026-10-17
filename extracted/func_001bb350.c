void func_001bb350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024aefc;  // Global at 0x0024aefc (gp-0x61f4)       // 0x001bb350: lw $v1, -0x61f4($gp)
    if (v1 == 0) goto label_0x1bb704;                           // 0x001bb354: beqz $v1, 0x1bb704
    a3 = 1;                                                     // 0x001bb358: addiu $a3, $zero, 1
    a0 = 2;                                                     // 0x001bb35c: addiu $a0, $zero, 2
    a1 = a3 << 2;                                               // 0x001bb360: sll $a1, $a3, 2
label_0x1bb364:
    a1 = a1 + a3;                                               // 0x001bb364: addu $a1, $a1, $a3
    a1 = a1 << 3;                                               // 0x001bb368: sll $a1, $a1, 3
    a1 = v1 + a1;                                               // 0x001bb36c: addu $a1, $v1, $a1
    a2 = *(int32_t*)((a1) + 4);                                 // 0x001bb370: lw $a2, 4($a1)
    if (a2 != a0) goto label_0x1bb3ac;                          // 0x001bb374: bne $a2, $a0, 0x1bb3ac
    /* nop */                                                   // 0x001bb378: nop 
    a2 = *(uint16_t*)((a1) + 2);                                // 0x001bb37c: lhu $a2, 2($a1)
    a0 = 0 | 0xffff;                                            // 0x001bb380: ori $a0, $zero, 0xffff
    if (a2 == a0) goto label_0x1bb3a4;                          // 0x001bb384: beq $a2, $a0, 0x1bb3a4
    /* nop */                                                   // 0x001bb388: nop 
    a0 = *(uint16_t*)((v1) + 2);                                // 0x001bb38c: lhu $a0, 2($v1)
    at = (a0 < a2) ? 1 : 0;                                     // 0x001bb390: slt $at, $a0, $a2
    if (at == 0) goto label_0x1bb3a4;                           // 0x001bb394: beqz $at, 0x1bb3a4
    /* nop */                                                   // 0x001bb398: nop 
    goto label_0x1bb3c0;                                        // 0x001bb39c: b 0x1bb3c0
    /* nop */                                                   // 0x001bb3a0: nop 
label_0x1bb3a4:
    goto label_0x1bb3c0;                                        // 0x001bb3a4: b 0x1bb3c0
    a1 = 0;                                                     // 0x001bb3a8: move $a1, $zero
label_0x1bb3ac:
    a3 = a3 + 1;                                                // 0x001bb3ac: addiu $a3, $a3, 1
    at = (a3 < 0x21) ? 1 : 0;                                   // 0x001bb3b0: slti $at, $a3, 0x21
    if (at != 0) goto label_0x1bb364;                           // 0x001bb3b4: bnez $at, 0x1bb364
    a1 = a3 << 2;                                               // 0x001bb3b8: sll $a1, $a3, 2
    a1 = 0;                                                     // 0x001bb3bc: move $a1, $zero
label_0x1bb3c0:
    if (a1 != 0) goto label_0x1bb3fc;                           // 0x001bb3c0: bnez $a1, 0x1bb3fc
    /* nop */                                                   // 0x001bb3c4: nop 
    a2 = *(uint16_t*)((v1) + 0xe);                              // 0x001bb3c8: lhu $a2, 0xe($v1)
    at = 0x31 << 16;                                            // 0x001bb3cc: lui $at, 0x31
    a1 = *(uint16_t*)((v1) + 8);                                // 0x001bb3d0: lhu $a1, 8($v1)
    a0 = *(uint16_t*)((v1) + 0xa);                              // 0x001bb3d4: lhu $a0, 0xa($v1)
    a2 = a2 << 0x18;                                            // 0x001bb3d8: sll $a2, $a2, 0x18
    a1 = a1 << 0x10;                                            // 0x001bb3dc: sll $a1, $a1, 0x10
    v1 = *(uint16_t*)((v1) + 0xc);                              // 0x001bb3e0: lhu $v1, 0xc($v1)
    a1 = a2 | a1;                                               // 0x001bb3e4: or $a1, $a2, $a1
    a0 = a0 << 8;                                               // 0x001bb3e8: sll $a0, $a0, 8
    a0 = a0 | a1;                                               // 0x001bb3ec: or $a0, $a0, $a1
    v1 = v1 | a0;                                               // 0x001bb3f0: or $v1, $v1, $a0
    goto label_0x1bb704;                                        // 0x001bb3f4: b 0x1bb704
    g_00308014 = v1;  // Global at 0x00308014                   // 0x001bb3f8: sw $v1, -0x7fec($at)
label_0x1bb3fc:
    a2 = *(uint16_t*)((v1) + 2);                                // 0x001bb3fc: lhu $a2, 2($v1)
    a0 = *(uint16_t*)((a1) + 2);                                // 0x001bb400: lhu $a0, 2($a1)
    a3 = (unsigned)a2 >> 1;                                     // 0x001bb404: srl $a3, $a2, 1
    a0 = (unsigned)a0 >> 1;                                     // 0x001bb408: srl $a0, $a0, 1
    t0 = a0 - a3;                                               // 0x001bb40c: subu $t0, $a0, $a3
    if (t0 != 0) goto label_0x1bb428;                           // 0x001bb410: bnez $t0, 0x1bb428
    at = 0x36 << 16;                                            // 0x001bb414: lui $at, 0x36
    a0 = 0x3f80 << 16;                                          // 0x001bb418: lui $a0, 0x3f80
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x001bb41c: mtc1 $a0, $f0
    goto label_0x1bb45c;                                        // 0x001bb420: b 0x1bb45c
    t1 = *(uint16_t*)((v1) + 8);                                // 0x001bb424: lhu $t1, 8($v1)
label_0x1bb428:
    a2 = g_003617e8;  // Global at 0x003617e8                   // 0x001bb428: lw $a2, 0x17e8($at)
    if (a2 >= 0) goto label_0x1bb43c;                           // 0x001bb42c: bgez $a2, 0x1bb43c
    a0 = a2 >> 1;                                               // 0x001bb430: sra $a0, $a2, 1
    a0 = a2 + 1;                                                // 0x001bb434: addiu $a0, $a2, 1
    a0 = a0 >> 1;                                               // 0x001bb438: sra $a0, $a0, 1
label_0x1bb43c:
    a0 = a0 - a3;                                               // 0x001bb43c: subu $a0, $a0, $a3
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x001bb440: mtc1 $a0, $f1
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x001bb444: mtc1 $t0, $f0
    /* nop */                                                   // 0x001bb448: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb44c: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001bb450: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x001bb454: div.s $f0, $f1, $f0
    t1 = *(uint16_t*)((v1) + 8);                                // 0x001bb458: lhu $t1, 8($v1)
label_0x1bb45c:
    t0 = *(uint16_t*)((v1) + 0xe);                              // 0x001bb45c: lhu $t0, 0xe($v1)
    a0 = *(uint16_t*)((v1) + 0xa);                              // 0x001bb460: lhu $a0, 0xa($v1)
    a2 = *(uint16_t*)((a1) + 0xe);                              // 0x001bb464: lhu $a2, 0xe($a1)
    if (a2 < 0) goto label_0x1bb47c;                            // 0x001bb468: bltz $a2, 0x1bb47c
    v1 = *(uint16_t*)((v1) + 0xc);                              // 0x001bb46c: lhu $v1, 0xc($v1)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x001bb470: mtc1 $a2, $f1
    goto label_0x1bb498;                                        // 0x001bb474: b 0x1bb498
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb478: cvt.s.w $f2, $f1
label_0x1bb47c:
    a3 = (unsigned)a2 >> 1;                                     // 0x001bb47c: srl $a3, $a2, 1
    a2 = a2 & 1;                                                // 0x001bb480: andi $a2, $a2, 1
    a3 = a3 | a2;                                               // 0x001bb484: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb488: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb48c: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb490: cvt.s.w $f2, $f1
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x001bb494: add.s $f2, $f2, $f2
label_0x1bb498:
    if (t0 < 0) goto label_0x1bb4ac;                            // 0x001bb498: bltz $t0, 0x1bb4ac
    a3 = (unsigned)t0 >> 1;                                     // 0x001bb49c: srl $a3, $t0, 1
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x001bb4a0: mtc1 $t0, $f1
    goto label_0x1bb4c4;                                        // 0x001bb4a4: b 0x1bb4c4
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb4a8: cvt.s.w $f1, $f1
label_0x1bb4ac:
    a2 = t0 & 1;                                                // 0x001bb4ac: andi $a2, $t0, 1
    a3 = a3 | a2;                                               // 0x001bb4b0: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb4b4: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb4b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb4bc: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb4c0: add.s $f1, $f1, $f1
label_0x1bb4c4:
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x001bb4c4: sub.s $f1, $f2, $f1
    if (t0 < 0) goto label_0x1bb4dc;                            // 0x001bb4c8: bltz $t0, 0x1bb4dc
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x001bb4cc: mul.s $f2, $f0, $f1
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x001bb4d0: mtc1 $t0, $f1
    goto label_0x1bb4f8;                                        // 0x001bb4d4: b 0x1bb4f8
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb4d8: cvt.s.w $f1, $f1
label_0x1bb4dc:
    a3 = (unsigned)t0 >> 1;                                     // 0x001bb4dc: srl $a3, $t0, 1
    a2 = t0 & 1;                                                // 0x001bb4e0: andi $a2, $t0, 1
    a3 = a3 | a2;                                               // 0x001bb4e4: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb4e8: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb4ec: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb4f0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb4f4: add.s $f1, $f1, $f1
label_0x1bb4f8:
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x001bb4f8: add.s $f1, $f1, $f2
    a2 = *(uint16_t*)((a1) + 8);                                // 0x001bb4fc: lhu $a2, 8($a1)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001bb500: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x001bb504: mfc1 $a3, $f1
    if (a2 < 0) goto label_0x1bb51c;                            // 0x001bb508: bltz $a2, 0x1bb51c
    t0 = a3 << 0x18;                                            // 0x001bb50c: sll $t0, $a3, 0x18
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x001bb510: mtc1 $a2, $f1
    goto label_0x1bb538;                                        // 0x001bb514: b 0x1bb538
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb518: cvt.s.w $f2, $f1
label_0x1bb51c:
    a3 = (unsigned)a2 >> 1;                                     // 0x001bb51c: srl $a3, $a2, 1
    a2 = a2 & 1;                                                // 0x001bb520: andi $a2, $a2, 1
    a3 = a3 | a2;                                               // 0x001bb524: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb528: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb52c: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb530: cvt.s.w $f2, $f1
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x001bb534: add.s $f2, $f2, $f2
label_0x1bb538:
    if (t1 < 0) goto label_0x1bb54c;                            // 0x001bb538: bltz $t1, 0x1bb54c
    a3 = (unsigned)t1 >> 1;                                     // 0x001bb53c: srl $a3, $t1, 1
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x001bb540: mtc1 $t1, $f1
    goto label_0x1bb564;                                        // 0x001bb544: b 0x1bb564
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb548: cvt.s.w $f1, $f1
label_0x1bb54c:
    a2 = t1 & 1;                                                // 0x001bb54c: andi $a2, $t1, 1
    a3 = a3 | a2;                                               // 0x001bb550: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb554: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb558: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb55c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb560: add.s $f1, $f1, $f1
label_0x1bb564:
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x001bb564: sub.s $f1, $f2, $f1
    if (t1 < 0) goto label_0x1bb57c;                            // 0x001bb568: bltz $t1, 0x1bb57c
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x001bb56c: mul.s $f2, $f0, $f1
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x001bb570: mtc1 $t1, $f1
    goto label_0x1bb598;                                        // 0x001bb574: b 0x1bb598
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb578: cvt.s.w $f1, $f1
label_0x1bb57c:
    a3 = (unsigned)t1 >> 1;                                     // 0x001bb57c: srl $a3, $t1, 1
    a2 = t1 & 1;                                                // 0x001bb580: andi $a2, $t1, 1
    a3 = a3 | a2;                                               // 0x001bb584: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb588: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb58c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb590: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb594: add.s $f1, $f1, $f1
label_0x1bb598:
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x001bb598: add.s $f1, $f1, $f2
    a2 = *(uint16_t*)((a1) + 0xa);                              // 0x001bb59c: lhu $a2, 0xa($a1)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001bb5a0: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x001bb5a4: mfc1 $a3, $f1
    /* nop */                                                   // 0x001bb5a8: nop 
    a3 = a3 << 0x10;                                            // 0x001bb5ac: sll $a3, $a3, 0x10
    if (a2 < 0) goto label_0x1bb5c4;                            // 0x001bb5b0: bltz $a2, 0x1bb5c4
    t0 = t0 | a3;                                               // 0x001bb5b4: or $t0, $t0, $a3
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x001bb5b8: mtc1 $a2, $f1
    goto label_0x1bb5e0;                                        // 0x001bb5bc: b 0x1bb5e0
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb5c0: cvt.s.w $f2, $f1
label_0x1bb5c4:
    a3 = (unsigned)a2 >> 1;                                     // 0x001bb5c4: srl $a3, $a2, 1
    a2 = a2 & 1;                                                // 0x001bb5c8: andi $a2, $a2, 1
    a3 = a3 | a2;                                               // 0x001bb5cc: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb5d0: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb5d4: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb5d8: cvt.s.w $f2, $f1
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x001bb5dc: add.s $f2, $f2, $f2
label_0x1bb5e0:
    if (a0 < 0) goto label_0x1bb5f4;                            // 0x001bb5e0: bltz $a0, 0x1bb5f4
    a3 = (unsigned)a0 >> 1;                                     // 0x001bb5e4: srl $a3, $a0, 1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x001bb5e8: mtc1 $a0, $f1
    goto label_0x1bb60c;                                        // 0x001bb5ec: b 0x1bb60c
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb5f0: cvt.s.w $f1, $f1
label_0x1bb5f4:
    a2 = a0 & 1;                                                // 0x001bb5f4: andi $a2, $a0, 1
    a3 = a3 | a2;                                               // 0x001bb5f8: or $a3, $a3, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x001bb5fc: mtc1 $a3, $f1
    /* nop */                                                   // 0x001bb600: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb604: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb608: add.s $f1, $f1, $f1
label_0x1bb60c:
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x001bb60c: sub.s $f1, $f2, $f1
    if (a0 < 0) goto label_0x1bb624;                            // 0x001bb610: bltz $a0, 0x1bb624
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x001bb614: mul.s $f2, $f0, $f1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x001bb618: mtc1 $a0, $f1
    goto label_0x1bb640;                                        // 0x001bb61c: b 0x1bb640
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb620: cvt.s.w $f1, $f1
label_0x1bb624:
    a2 = (unsigned)a0 >> 1;                                     // 0x001bb624: srl $a2, $a0, 1
    a0 = a0 & 1;                                                // 0x001bb628: andi $a0, $a0, 1
    a2 = a2 | a0;                                               // 0x001bb62c: or $a2, $a2, $a0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x001bb630: mtc1 $a2, $f1
    /* nop */                                                   // 0x001bb634: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb638: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb63c: add.s $f1, $f1, $f1
label_0x1bb640:
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x001bb640: add.s $f1, $f1, $f2
    a0 = *(uint16_t*)((a1) + 0xc);                              // 0x001bb644: lhu $a0, 0xc($a1)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001bb648: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001bb64c: mfc1 $a1, $f1
    /* nop */                                                   // 0x001bb650: nop 
    a1 = a1 << 8;                                               // 0x001bb654: sll $a1, $a1, 8
    if (a0 < 0) goto label_0x1bb66c;                            // 0x001bb658: bltz $a0, 0x1bb66c
    a2 = a1 | t0;                                               // 0x001bb65c: or $a2, $a1, $t0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x001bb660: mtc1 $a0, $f1
    goto label_0x1bb688;                                        // 0x001bb664: b 0x1bb688
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb668: cvt.s.w $f2, $f1
label_0x1bb66c:
    a1 = (unsigned)a0 >> 1;                                     // 0x001bb66c: srl $a1, $a0, 1
    a0 = a0 & 1;                                                // 0x001bb670: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x001bb674: or $a1, $a1, $a0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x001bb678: mtc1 $a1, $f1
    /* nop */                                                   // 0x001bb67c: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb680: cvt.s.w $f2, $f1
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x001bb684: add.s $f2, $f2, $f2
label_0x1bb688:
    if (v1 < 0) goto label_0x1bb69c;                            // 0x001bb688: bltz $v1, 0x1bb69c
    a1 = (unsigned)v1 >> 1;                                     // 0x001bb68c: srl $a1, $v1, 1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x001bb690: mtc1 $v1, $f1
    goto label_0x1bb6b4;                                        // 0x001bb694: b 0x1bb6b4
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb698: cvt.s.w $f1, $f1
label_0x1bb69c:
    a0 = v1 & 1;                                                // 0x001bb69c: andi $a0, $v1, 1
    a1 = a1 | a0;                                               // 0x001bb6a0: or $a1, $a1, $a0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x001bb6a4: mtc1 $a1, $f1
    /* nop */                                                   // 0x001bb6a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001bb6ac: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x001bb6b0: add.s $f1, $f1, $f1
label_0x1bb6b4:
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x001bb6b4: sub.s $f1, $f2, $f1
    if (v1 < 0) goto label_0x1bb6cc;                            // 0x001bb6b8: bltz $v1, 0x1bb6cc
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x001bb6bc: mul.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x001bb6c0: mtc1 $v1, $f0
    goto label_0x1bb6e8;                                        // 0x001bb6c4: b 0x1bb6e8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001bb6c8: cvt.s.w $f0, $f0
label_0x1bb6cc:
    a0 = (unsigned)v1 >> 1;                                     // 0x001bb6cc: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x001bb6d0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x001bb6d4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x001bb6d8: mtc1 $a0, $f0
    /* nop */                                                   // 0x001bb6dc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001bb6e0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x001bb6e4: add.s $f0, $f0, $f0
label_0x1bb6e8:
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x001bb6e8: add.s $f0, $f0, $f1
    at = 0x31 << 16;                                            // 0x001bb6ec: lui $at, 0x31
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001bb6f0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x001bb6f4: mfc1 $v1, $f0
    /* nop */                                                   // 0x001bb6f8: nop 
    v1 = v1 | a2;                                               // 0x001bb6fc: or $v1, $v1, $a2
    g_00308014 = v1;  // Global at 0x00308014                   // 0x001bb700: sw $v1, -0x7fec($at)
label_0x1bb704:
    return;                                                     // 0x001bb704: jr $ra
}