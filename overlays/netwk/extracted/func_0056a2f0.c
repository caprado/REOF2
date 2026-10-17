void func_0056a2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0056a2f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0056a2f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056a2f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056a2fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056a300: sq $s1, 0x10($sp)
    func_0056a1d0();  // 56a1d0                                 // 0x0056a304: jal 0x56a1d0
    *(vec128_t*)(sp) = s0;                                      // 0x0056a308: sq $s0, 0($sp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0056a30c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056a310: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x56af2c;                            // 0x0056a314: bltz $v1, 0x56af2c
    /* nop */                                                   // 0x0056a318: nop 
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a31c: lw $t0, -0x5d94($gp)
    v1 = 0x1ac;                                                 // 0x0056a320: addiu $v1, $zero, 0x1ac
    t1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a324: lw $t1, -0x5d90($gp)
    a0 = *(int16_t*)((t0) + 0x1c);                              // 0x0056a328: lh $a0, 0x1c($t0)
    a3 = *(int16_t*)((t1) + 0x12);                              // 0x0056a32c: lh $a3, 0x12($t1)
    v1 = v1 - a0;                                               // 0x0056a330: subu $v1, $v1, $a0
    at = (v1 < a3) ? 1 : 0;                                     // 0x0056a334: slt $at, $v1, $a3
    if (at != 0) goto label_0x56af2c;                           // 0x0056a338: bnez $at, 0x56af2c
    /* nop */                                                   // 0x0056a33c: nop 
    a2 = *(int16_t*)((t0) + 0x1e);                              // 0x0056a340: lh $a2, 0x1e($t0)
    a1 = *(int16_t*)((t1) + 0x10);                              // 0x0056a344: lh $a1, 0x10($t1)
    v1 = (a1 < a2) ? 1 : 0;                                     // 0x0056a348: slt $v1, $a1, $a2
    if (v1 != 0) goto label_0x56a384;                           // 0x0056a34c: bnez $v1, 0x56a384
    /* nop */                                                   // 0x0056a350: nop 
    a0 = *(int16_t*)((t0) + 0x1a);                              // 0x0056a354: lh $a0, 0x1a($t0)
    v1 = (a3 < a0) ? 1 : 0;                                     // 0x0056a358: slt $v1, $a3, $a0
    if (v1 != 0) goto label_0x56a384;                           // 0x0056a35c: bnez $v1, 0x56a384
    /* nop */                                                   // 0x0056a360: nop 
    v1 = a2 + 0x248;                                            // 0x0056a364: addiu $v1, $a2, 0x248
    at = (v1 < a1) ? 1 : 0;                                     // 0x0056a368: slt $at, $v1, $a1
    if (at != 0) goto label_0x56a384;                           // 0x0056a36c: bnez $at, 0x56a384
    /* nop */                                                   // 0x0056a370: nop 
    v1 = a0 + 0x17c;                                            // 0x0056a374: addiu $v1, $a0, 0x17c
    at = (v1 < a3) ? 1 : 0;                                     // 0x0056a378: slt $at, $v1, $a3
    if (at == 0) goto label_0x56a398;                           // 0x0056a37c: beqz $at, 0x56a398
    s3 = 0;                                                     // 0x0056a380: move $s3, $zero
label_0x56a384:
    *(uint32_t*)((t1) + 0x20) = 0;                              // 0x0056a384: sw $zero, 0x20($t1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a388: lw $v1, -0x5d90($gp)
    goto label_0x56af2c;                                        // 0x0056a38c: b 0x56af2c
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x0056a390: sb $zero, 4($v1)
    s3 = 0;                                                     // 0x0056a394: move $s3, $zero
label_0x56a398:
    goto label_0x56af10;                                        // 0x0056a398: b 0x56af10
    v1 = (s3 < 0x1f4) ? 1 : 0;                                  // 0x0056a39c: slti $v1, $s3, 0x1f4
label_0x56a3a0:
    t1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a3a0: lw $t1, -0x5d98($gp)
    s2 = s3 << 2;                                               // 0x0056a3a4: sll $s2, $s3, 2
    at = 6 << 16;                                               // 0x0056a3a8: lui $at, 6
    a1 = t1 + s2;                                               // 0x0056a3ac: addu $a1, $t1, $s2
    at = a1 + at;                                               // 0x0056a3b0: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056a3b4: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x56af18;                           // 0x0056a3b8: beqz $v1, 0x56af18
    /* nop */                                                   // 0x0056a3bc: nop 
    a2 = *(uint8_t*)(v1);                                       // 0x0056a3c0: lbu $a2, 0($v1)
    if (a2 == 0) goto label_0x56af08;                           // 0x0056a3c4: beqz $a2, 0x56af08
    /* nop */                                                   // 0x0056a3c8: nop 
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a3cc: lw $t0, -0x5d94($gp)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0056a3d0: lwc1 $f1, 0x34($v1)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a3d4: lw $a3, -0x5d90($gp)
    FPU_F0 = *(float*)((t0) + 4);  // Load float                // 0x0056a3d8: lwc1 $f0, 4($t0)
    a0 = *(int16_t*)((a3) + 0x10);                              // 0x0056a3dc: lh $a0, 0x10($a3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a3e0: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x0056a3e4: sub.s $f2, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056a3e8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056a3ec: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a3f0: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056a3f4: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x56af08;                          // 0x0056a3f8: bc1t 0x56af08
    /* nop */                                                   // 0x0056a3fc: nop 
    at = 5 << 16;                                               // 0x0056a400: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056a404: ori $at, $at, 0xffc0
    a0 = a1 + at;                                               // 0x0056a408: addu $a0, $a1, $at
    a1 = *(int32_t*)(a0);                                       // 0x0056a40c: lw $a1, 0($a0)
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x0056a410: lwc1 $f0, 0x40($a1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0056a414: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0056a418: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x56af08;                         // 0x0056a41c: bc1f 0x56af08
    /* nop */                                                   // 0x0056a420: nop 
    a0 = *(int32_t*)((a3) + 0x20);                              // 0x0056a424: lw $a0, 0x20($a3)
    if (a0 == 0) goto label_0x56a46c;                           // 0x0056a428: beqz $a0, 0x56a46c
    /* nop */                                                   // 0x0056a42c: nop 
    a1 = a0 << 2;                                               // 0x0056a430: sll $a1, $a0, 2
    at = 6 << 16;                                               // 0x0056a434: lui $at, 6
    a1 = a1 + t1;                                               // 0x0056a438: addu $a1, $a1, $t1
    v1 = 8;                                                     // 0x0056a43c: addiu $v1, $zero, 8
    at = a1 + at;                                               // 0x0056a440: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056a444: lw $a1, -0x40($at)
    a1 = *(uint8_t*)((a1) + 2);                                 // 0x0056a448: lbu $a1, 2($a1)
    if (a1 != v1) goto label_0x56af2c;                          // 0x0056a44c: bne $a1, $v1, 0x56af2c
    /* nop */                                                   // 0x0056a450: nop 
    func_0056af50();  // 56af50                                 // 0x0056a454: jal 0x56af50
    /* nop */                                                   // 0x0056a458: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a45c: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x0056a460: sw $v0, 0x20($v1)
    goto label_0x56af30;                                        // 0x0056a464: b 0x56af30
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056a468: ld $ra, 0x40($sp)
label_0x56a46c:
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x0056a46c: lwc1 $f1, 8($t0)
    a0 = *(int16_t*)((a3) + 0x12);                              // 0x0056a470: lh $a0, 0x12($a3)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x0056a474: lwc1 $f2, 0x38($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056a478: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x0056a47c: sub.s $f2, $f2, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056a480: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056a484: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a488: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x0056a48c: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x56af08;                          // 0x0056a490: bc1t 0x56af08
    /* nop */                                                   // 0x0056a494: nop 
    FPU_F0 = *(float*)((a1) + 0x44);  // Load float             // 0x0056a498: lwc1 $f0, 0x44($a1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0056a49c: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056a4a0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x56af08;                         // 0x0056a4a4: bc1f 0x56af08
    /* nop */                                                   // 0x0056a4a8: nop 
    a0 = *(uint8_t*)((t0) + 0x38);                              // 0x0056a4ac: lbu $a0, 0x38($t0)
    if (a0 != 0) goto label_0x56a598;                           // 0x0056a4b0: bnez $a0, 0x56a598
    /* nop */                                                   // 0x0056a4b4: nop 
    a1 = *(uint8_t*)((v1) + 2);                                 // 0x0056a4b8: lbu $a1, 2($v1)
    a0 = 0xd;                                                   // 0x0056a4bc: addiu $a0, $zero, 0xd
    if (a1 == a0) goto label_0x56a578;                          // 0x0056a4c0: beq $a1, $a0, 0x56a578
    a0 = a2 & 0xff;                                             // 0x0056a4c4: andi $a0, $a2, 0xff
    a0 = 0xc;                                                   // 0x0056a4c8: addiu $a0, $zero, 0xc
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a4cc: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a4d0: nop 
    a0 = 0xb;                                                   // 0x0056a4d4: addiu $a0, $zero, 0xb
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a4d8: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a4dc: nop 
    a0 = 8;                                                     // 0x0056a4e0: addiu $a0, $zero, 8
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a4e4: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a4e8: nop 
    a0 = 5;                                                     // 0x0056a4ec: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a4f0: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a4f4: nop 
    a0 = 4;                                                     // 0x0056a4f8: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a4fc: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a500: nop 
    a0 = 3;                                                     // 0x0056a504: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a508: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a50c: nop 
    a0 = 7;                                                     // 0x0056a510: addiu $a0, $zero, 7
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a514: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a518: nop 
    a0 = 6;                                                     // 0x0056a51c: addiu $a0, $zero, 6
    if (a1 == a0) goto label_0x56a564;                          // 0x0056a520: beq $a1, $a0, 0x56a564
    /* nop */                                                   // 0x0056a524: nop 
    a0 = 0x12;                                                  // 0x0056a528: addiu $a0, $zero, 0x12
    if (a1 == a0) goto label_0x56a554;                          // 0x0056a52c: beq $a1, $a0, 0x56a554
    /* nop */                                                   // 0x0056a530: nop 
    a0 = 0x11;                                                  // 0x0056a534: addiu $a0, $zero, 0x11
    if (a1 == a0) goto label_0x56a554;                          // 0x0056a538: beq $a1, $a0, 0x56a554
    /* nop */                                                   // 0x0056a53c: nop 
    a0 = 2;                                                     // 0x0056a540: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x56a554;                          // 0x0056a544: beq $a1, $a0, 0x56a554
    /* nop */                                                   // 0x0056a548: nop 
    goto label_0x56a59c;                                        // 0x0056a54c: b 0x56a59c
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a550: lw $a3, -0x5d98($gp)
label_0x56a554:
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x0056a554: lw $v1, 0x60($v1)
    v1 = *(uint8_t*)(v1);                                       // 0x0056a558: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x56a598;                           // 0x0056a55c: beqz $v1, 0x56a598
    /* nop */                                                   // 0x0056a560: nop 
label_0x56a564:
    func_0058d390();  // 58d390                                 // 0x0056a564: jal 0x58d390
    /* nop */                                                   // 0x0056a568: nop 
    goto label_0x56a598;                                        // 0x0056a56c: b 0x56a598
    /* nop */                                                   // 0x0056a570: nop 
    a0 = a2 & 0xff;                                             // 0x0056a574: andi $a0, $a2, 0xff
label_0x56a578:
    v1 = 3;                                                     // 0x0056a578: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56a590;                          // 0x0056a57c: beq $a0, $v1, 0x56a590
    /* nop */                                                   // 0x0056a580: nop 
    v1 = 5;                                                     // 0x0056a584: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x56a598;                          // 0x0056a588: bne $a0, $v1, 0x56a598
    /* nop */                                                   // 0x0056a58c: nop 
label_0x56a590:
    func_0058d390();  // 58d390                                 // 0x0056a590: jal 0x58d390
    /* nop */                                                   // 0x0056a594: nop 
label_0x56a598:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a598: lw $a3, -0x5d98($gp)
label_0x56a59c:
    at = 6 << 16;                                               // 0x0056a59c: lui $at, 6
    v1 = 0xc;                                                   // 0x0056a5a0: addiu $v1, $zero, 0xc
    a0 = a3 + s2;                                               // 0x0056a5a4: addu $a0, $a3, $s2
    at = a0 + at;                                               // 0x0056a5a8: addu $at, $a0, $at
    t0 = *(int32_t*)((at) + -0x40);                             // 0x0056a5ac: lw $t0, -0x40($at)
    a2 = *(uint8_t*)((t0) + 2);                                 // 0x0056a5b0: lbu $a2, 2($t0)
    if (a2 == v1) goto label_0x56aedc;                          // 0x0056a5b4: beq $a2, $v1, 0x56aedc
    /* nop */                                                   // 0x0056a5b8: nop 
    v1 = 0xb;                                                   // 0x0056a5bc: addiu $v1, $zero, 0xb
    if (a2 == v1) goto label_0x56ad98;                          // 0x0056a5c0: beq $a2, $v1, 0x56ad98
    s1 = s3 + 1;                                                // 0x0056a5c4: addiu $s1, $s3, 1
    a1 = 8;                                                     // 0x0056a5c8: addiu $a1, $zero, 8
    if (a2 == a1) goto label_0x56a8d4;                          // 0x0056a5cc: beq $a2, $a1, 0x56a8d4
    /* nop */                                                   // 0x0056a5d0: nop 
    v1 = 5;                                                     // 0x0056a5d4: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x56a824;                          // 0x0056a5d8: beq $a2, $v1, 0x56a824
    /* nop */                                                   // 0x0056a5dc: nop 
    v1 = 4;                                                     // 0x0056a5e0: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x56a7f8;                          // 0x0056a5e4: beq $a2, $v1, 0x56a7f8
    /* nop */                                                   // 0x0056a5e8: nop 
    a1 = 3;                                                     // 0x0056a5ec: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x56a7e8;                          // 0x0056a5f0: beq $a2, $a1, 0x56a7e8
    a0 = s3;                                                    // 0x0056a5f4: move $a0, $s3
    v1 = 0x12;                                                  // 0x0056a5f8: addiu $v1, $zero, 0x12
    if (a2 == v1) goto label_0x56a7c4;                          // 0x0056a5fc: beq $a2, $v1, 0x56a7c4
    /* nop */                                                   // 0x0056a600: nop 
    v1 = 0x11;                                                  // 0x0056a604: addiu $v1, $zero, 0x11
    if (a2 == v1) goto label_0x56a7c4;                          // 0x0056a608: beq $a2, $v1, 0x56a7c4
    /* nop */                                                   // 0x0056a60c: nop 
    a0 = 2;                                                     // 0x0056a610: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x56a7c4;                          // 0x0056a614: beq $a2, $a0, 0x56a7c4
    /* nop */                                                   // 0x0056a618: nop 
    v1 = 0xd;                                                   // 0x0056a61c: addiu $v1, $zero, 0xd
    if (a2 == v1) goto label_0x56a774;                          // 0x0056a620: beq $a2, $v1, 0x56a774
    /* nop */                                                   // 0x0056a624: nop 
    v1 = 7;                                                     // 0x0056a628: addiu $v1, $zero, 7
    if (a2 == v1) goto label_0x56a64c;                          // 0x0056a62c: beq $a2, $v1, 0x56a64c
    at = 7 << 16;                                               // 0x0056a630: lui $at, 7
    v1 = 6;                                                     // 0x0056a634: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x56a648;                          // 0x0056a638: beq $a2, $v1, 0x56a648
    /* nop */                                                   // 0x0056a63c: nop 
    goto label_0x56af00;                                        // 0x0056a640: b 0x56af00
    /* nop */                                                   // 0x0056a644: nop 
label_0x56a648:
    at = 7 << 16;                                               // 0x0056a648: lui $at, 7
label_0x56a64c:
    a2 = 1;                                                     // 0x0056a64c: addiu $a2, $zero, 1
    at = a3 + at;                                               // 0x0056a650: addu $at, $a3, $at
    v1 = 7;                                                     // 0x0056a654: addiu $v1, $zero, 7
    *(uint8_t*)((at) + -0x717c) = a2;                           // 0x0056a658: sb $a2, -0x717c($at)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a65c: lw $a0, -0x5d90($gp)
    at = 7 << 16;                                               // 0x0056a660: lui $at, 7
    *(uint32_t*)((a0) + 0x20) = s3;                             // 0x0056a664: sw $s3, 0x20($a0)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a668: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x0056a66c: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x7188) = s3;                          // 0x0056a670: sh $s3, -0x7188($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a674: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056a678: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056a67c: ori $at, $at, 0xffc0
    a0 = a0 + at;                                               // 0x0056a680: addu $a0, $a0, $at
    a0 = a0 + s2;                                               // 0x0056a684: addu $a0, $a0, $s2
    a3 = *(int32_t*)(a0);                                       // 0x0056a688: lw $a3, 0($a0)
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x0056a68c: lbu $a0, 2($a3)
    if (a0 == v1) goto label_0x56a744;                          // 0x0056a690: beq $a0, $v1, 0x56a744
    /* nop */                                                   // 0x0056a694: nop 
    v1 = 6;                                                     // 0x0056a698: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x56a6ac;                          // 0x0056a69c: beq $a0, $v1, 0x56a6ac
    /* nop */                                                   // 0x0056a6a0: nop 
    goto label_0x56a758;                                        // 0x0056a6a4: b 0x56a758
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a6a8: lw $v1, -0x5d98($gp)
label_0x56a6ac:
    v0 = *(uint8_t*)((a3) + 0x5d);                              // 0x0056a6ac: lbu $v0, 0x5d($a3)
    a1 = 4;                                                     // 0x0056a6b0: addiu $a1, $zero, 4
    if (v0 == a1) goto label_0x56a6d0;                          // 0x0056a6b4: beq $v0, $a1, 0x56a6d0
    /* nop */                                                   // 0x0056a6b8: nop 
    a0 = *(int32_t*)((a3) + 0x64);                              // 0x0056a6bc: lw $a0, 0x64($a3)
    func_00573b20();  // 573b20                                 // 0x0056a6c0: jal 0x573b20
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056a6c4: lbu $a1, 5($a3)
    goto label_0x56a754;                                        // 0x0056a6c8: b 0x56a754
    /* nop */                                                   // 0x0056a6cc: nop 
label_0x56a6d0:
    v0 = *(int32_t*)((a3) + 0x60);                              // 0x0056a6d0: lw $v0, 0x60($a3)
    v1 = *(uint8_t*)((v0) + 1);                                 // 0x0056a6d4: lbu $v1, 1($v0)
    v0 = *(uint8_t*)(v0);                                       // 0x0056a6d8: lbu $v0, 0($v0)
    a0 = v1 + -0x30;                                            // 0x0056a6dc: addiu $a0, $v1, -0x30
    v1 = v0 + -0x30;                                            // 0x0056a6e0: addiu $v1, $v0, -0x30
    v0 = v1 << 2;                                               // 0x0056a6e4: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0056a6e8: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0056a6ec: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x0056a6f0: addu $v0, $a0, $v0
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x0056a6f4: sltiu $at, $v0, 9
    if (at == 0) goto label_0x56a730;                           // 0x0056a6f8: beqz $at, 0x56a730
    /* nop */                                                   // 0x0056a6fc: nop 
    v1 = 0x5f << 16;                                            // 0x0056a700: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0056a704: sll $v0, $v0, 2
    v1 = 0x005f19d0;  // v1 + 0x19d0                            // 0x0056a708: addiu $v1, $v1, 0x19d0
    v0 = v0 + v1;                                               // 0x0056a70c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056a710: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0056a714: jr $v0
    /* nop */                                                   // 0x0056a718: nop 
label_0x56a71c:
    goto label_0x56a730;                                        // 0x0056a71c: b 0x56a730
    a2 = a1;                                                    // 0x0056a720: move $a2, $a1
label_0x56a724:
    goto label_0x56a730;                                        // 0x0056a724: b 0x56a730
    a2 = 3;                                                     // 0x0056a728: addiu $a2, $zero, 3
label_0x56a72c:
    a2 = 2;                                                     // 0x0056a72c: addiu $a2, $zero, 2
label_0x56a730:
    a0 = *(int32_t*)((a3) + 0x64);                              // 0x0056a730: lw $a0, 0x64($a3)
    func_00573b20();  // 573b20                                 // 0x0056a734: jal 0x573b20
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056a738: lbu $a1, 5($a3)
    goto label_0x56a754;                                        // 0x0056a73c: b 0x56a754
    /* nop */                                                   // 0x0056a740: nop 
label_0x56a744:
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056a744: lbu $a1, 5($a3)
    a0 = *(int32_t*)((a3) + 0x64);                              // 0x0056a748: lw $a0, 0x64($a3)
    func_00573b20();  // 573b20                                 // 0x0056a74c: jal 0x573b20
    a2 = 5;                                                     // 0x0056a750: addiu $a2, $zero, 5
label_0x56a754:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a754: lw $v1, -0x5d98($gp)
label_0x56a758:
    at = 7 << 16;                                               // 0x0056a758: lui $at, 7
    a0 = 1;                                                     // 0x0056a75c: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056a760: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a0;                           // 0x0056a764: sb $a0, -0x717c($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a768: lw $v1, -0x5d90($gp)
    goto label_0x56af2c;                                        // 0x0056a76c: b 0x56af2c
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056a770: sb $a0, 1($v1)
label_0x56a774:
    v1 = *(uint8_t*)(t0);                                       // 0x0056a774: lbu $v1, 0($t0)
    if (v1 == a0) goto label_0x56af08;                          // 0x0056a778: beq $v1, $a0, 0x56af08
    /* nop */                                                   // 0x0056a77c: nop 
    if (v1 != a1) goto label_0x56a790;                          // 0x0056a780: bne $v1, $a1, 0x56a790
    /* nop */                                                   // 0x0056a784: nop 
    func_0056bbf0();  // 56bbf0                                 // 0x0056a788: jal 0x56bbf0
    a0 = s3;                                                    // 0x0056a78c: move $a0, $s3
label_0x56a790:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a790: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056a794: lui $at, 6
    v1 = 5;                                                     // 0x0056a798: addiu $v1, $zero, 5
    a0 = s2 + a0;                                               // 0x0056a79c: addu $a0, $s2, $a0
    at = a0 + at;                                               // 0x0056a7a0: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056a7a4: lw $a0, -0x40($at)
    a0 = *(uint8_t*)(a0);                                       // 0x0056a7a8: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x56af2c;                          // 0x0056a7ac: bne $a0, $v1, 0x56af2c
    /* nop */                                                   // 0x0056a7b0: nop 
    func_0056c7a0();  // 56c7a0                                 // 0x0056a7b4: jal 0x56c7a0
    a0 = s3;                                                    // 0x0056a7b8: move $a0, $s3
    goto label_0x56af2c;                                        // 0x0056a7bc: b 0x56af2c
    /* nop */                                                   // 0x0056a7c0: nop 
label_0x56a7c4:
    v1 = *(int32_t*)((t0) + 0x60);                              // 0x0056a7c4: lw $v1, 0x60($t0)
    v1 = *(uint8_t*)(v1);                                       // 0x0056a7c8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x56af2c;                           // 0x0056a7cc: beqz $v1, 0x56af2c
    /* nop */                                                   // 0x0056a7d0: nop 
    func_0056bbf0();  // 56bbf0                                 // 0x0056a7d4: jal 0x56bbf0
    a0 = s3;                                                    // 0x0056a7d8: move $a0, $s3
    goto label_0x56af0c;                                        // 0x0056a7dc: b 0x56af0c
    s3 = s3 + 1;                                                // 0x0056a7e0: addiu $s3, $s3, 1
    a0 = s3;                                                    // 0x0056a7e4: move $a0, $s3
label_0x56a7e8:
    func_0056c7a0();  // 56c7a0                                 // 0x0056a7e8: jal 0x56c7a0
    /* nop */                                                   // 0x0056a7ec: nop 
    goto label_0x56af08;                                        // 0x0056a7f0: b 0x56af08
    /* nop */                                                   // 0x0056a7f4: nop 
label_0x56a7f8:
    v0 = 1;                                                     // 0x0056a7f8: addiu $v0, $zero, 1
    at = 7 << 16;                                               // 0x0056a7fc: lui $at, 7
    *(uint8_t*)((t0) + 5) = v0;                                 // 0x0056a800: sb $v0, 5($t0)
    v1 = 2;                                                     // 0x0056a804: addiu $v1, $zero, 2
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a808: lw $v0, -0x5d98($gp)
    a0 = s3;                                                    // 0x0056a80c: move $a0, $s3
    at = v0 + at;                                               // 0x0056a810: addu $at, $v0, $at
    func_0056c660();  // 56c660                                 // 0x0056a814: jal 0x56c660
    *(uint32_t*)((at) + -0x6fe8) = v1;                          // 0x0056a818: sw $v1, -0x6fe8($at)
    goto label_0x56af2c;                                        // 0x0056a81c: b 0x56af2c
    /* nop */                                                   // 0x0056a820: nop 
label_0x56a824:
    a0 = *(uint8_t*)((t0) + 0x5d);                              // 0x0056a824: lbu $a0, 0x5d($t0)
    v1 = 1;                                                     // 0x0056a828: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56a8c4;                          // 0x0056a82c: beq $a0, $v1, 0x56a8c4
    /* nop */                                                   // 0x0056a830: nop 
    if (a0 == 0) goto label_0x56a844;                           // 0x0056a834: beqz $a0, 0x56a844
    /* nop */                                                   // 0x0056a838: nop 
    goto label_0x56a8cc;                                        // 0x0056a83c: b 0x56a8cc
    /* nop */                                                   // 0x0056a840: nop 
label_0x56a844:
    a0 = 0x5f << 16;                                            // 0x0056a844: lui $a0, 0x5f
    func_0056da90();  // 56da90                                 // 0x0056a848: jal 0x56da90
    a0 = 0x005f19a0;  // a0 + 0x19a0                            // 0x0056a84c: addiu $a0, $a0, 0x19a0
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a850: lw $v0, -0x5d90($gp)
    at = 6 << 16;                                               // 0x0056a854: lui $at, 6
    a1 = 1;                                                     // 0x0056a858: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0056a85c: addiu $v1, $zero, 2
    a0 = 8;                                                     // 0x0056a860: addiu $a0, $zero, 8
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x0056a864: sb $zero, 1($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a868: lw $v0, -0x5d90($gp)
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x0056a86c: sw $zero, 0x20($v0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a870: lw $v0, -0x5d98($gp)
    v0 = s2 + v0;                                               // 0x0056a874: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056a878: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056a87c: lw $v0, -0x40($at)
    *(uint8_t*)((v0) + 5) = a1;                                 // 0x0056a880: sb $a1, 5($v0)
    at = 7 << 16;                                               // 0x0056a884: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a888: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x0056a88c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x6fe8) = v1;                          // 0x0056a890: sw $v1, -0x6fe8($at)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a894: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x0056a898: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x56a8b4;                          // 0x0056a89c: bne $v0, $a0, 0x56a8b4
    /* nop */                                                   // 0x0056a8a0: nop 
    func_0056da00();  // 56da00                                 // 0x0056a8a4: jal 0x56da00
    /* nop */                                                   // 0x0056a8a8: nop 
    goto label_0x56af2c;                                        // 0x0056a8ac: b 0x56af2c
    /* nop */                                                   // 0x0056a8b0: nop 
label_0x56a8b4:
    func_0056d840();  // 56d840                                 // 0x0056a8b4: jal 0x56d840
    /* nop */                                                   // 0x0056a8b8: nop 
    goto label_0x56a8cc;                                        // 0x0056a8bc: b 0x56a8cc
    /* nop */                                                   // 0x0056a8c0: nop 
label_0x56a8c4:
    func_0056d970();  // 56d970                                 // 0x0056a8c4: jal 0x56d970
    a0 = 0;                                                     // 0x0056a8c8: move $a0, $zero
label_0x56a8cc:
    goto label_0x56af2c;                                        // 0x0056a8cc: b 0x56af2c
    /* nop */                                                   // 0x0056a8d0: nop 
label_0x56a8d4:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a8d4: lw $v1, -0x5d90($gp)
    a0 = v1 + 0x20;                                             // 0x0056a8d8: addiu $a0, $v1, 0x20
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x0056a8dc: lw $v1, 0x20($v1)
    if (v1 != s3) goto label_0x56a8f8;                          // 0x0056a8e0: bne $v1, $s3, 0x56a8f8
    /* nop */                                                   // 0x0056a8e4: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x0056a8e8: sw $zero, 0($a0)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a8ec: lw $v1, -0x5d90($gp)
    goto label_0x56ad08;                                        // 0x0056a8f0: b 0x56ad08
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0056a8f4: sb $zero, 2($v1)
label_0x56a8f8:
    *(uint32_t*)(a0) = s3;                                      // 0x0056a8f8: sw $s3, 0($a0)
    at = 6 << 16;                                               // 0x0056a8fc: lui $at, 6
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a900: lw $a0, -0x5d98($gp)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a904: lw $v1, -0x5d90($gp)
    a0 = s2 + a0;                                               // 0x0056a908: addu $a0, $s2, $a0
    at = a0 + at;                                               // 0x0056a90c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056a910: lw $a0, -0x40($at)
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x0056a914: lbu $a0, 5($a0)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056a918: sb $a0, 2($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a91c: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x0056a920: sb $zero, 4($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a924: lw $v1, -0x5d90($gp)
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x0056a928: lw $v1, 0x20($v1)
    goto label_0x56a978;                                        // 0x0056a92c: b 0x56a978
    a2 = v1 + 1;                                                // 0x0056a930: addiu $a2, $v1, 1
label_0x56a934:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a934: lw $v1, -0x5d98($gp)
    a0 = a2 << 2;                                               // 0x0056a938: sll $a0, $a2, 2
    at = 6 << 16;                                               // 0x0056a93c: lui $at, 6
    v1 = v1 + a0;                                               // 0x0056a940: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056a944: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056a948: lw $a0, -0x40($at)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0056a94c: lbu $v1, 2($a0)
    if (v1 != a1) goto label_0x56a984;                          // 0x0056a950: bne $v1, $a1, 0x56a984
    /* nop */                                                   // 0x0056a954: nop 
    v1 = *(uint8_t*)((a0) + 0x5f);                              // 0x0056a958: lbu $v1, 0x5f($a0)
    if (v1 == 0) goto label_0x56a984;                           // 0x0056a95c: beqz $v1, 0x56a984
    /* nop */                                                   // 0x0056a960: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a964: lw $a0, -0x5d90($gp)
    a2 = a2 + 1;                                                // 0x0056a968: addiu $a2, $a2, 1
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x0056a96c: lbu $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x0056a970: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x0056a974: sb $v1, 4($a0)
label_0x56a978:
    v1 = (a2 < 0x1f4) ? 1 : 0;                                  // 0x0056a978: slti $v1, $a2, 0x1f4
    if (v1 != 0) goto label_0x56a934;                           // 0x0056a97c: bnez $v1, 0x56a934
    /* nop */                                                   // 0x0056a980: nop 
label_0x56a984:
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a984: lw $a1, -0x5d90($gp)
    a0 = *(uint8_t*)((a1) + 4);                                 // 0x0056a988: lbu $a0, 4($a1)
    at = (a0 < 0xa) ? 1 : 0;                                    // 0x0056a98c: slti $at, $a0, 0xa
    if (at == 0) goto label_0x56a9a4;                           // 0x0056a990: beqz $at, 0x56a9a4
    /* nop */                                                   // 0x0056a994: nop 
    v1 = 1;                                                     // 0x0056a998: addiu $v1, $zero, 1
    goto label_0x56aa2c;                                        // 0x0056a99c: b 0x56aa2c
    *(uint8_t*)((a1) + 5) = v1;                                 // 0x0056a9a0: sb $v1, 5($a1)
label_0x56a9a4:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0056a9a4: lbu $v1, 2($a1)
    v1 = a0 - v1;                                               // 0x0056a9a8: subu $v1, $a0, $v1
    v1 = (v1 < 9) ? 1 : 0;                                      // 0x0056a9ac: slti $v1, $v1, 9
    if (v1 != 0) goto label_0x56aa28;                           // 0x0056a9b0: bnez $v1, 0x56aa28
    v1 = a0 + -9;                                               // 0x0056a9b4: addiu $v1, $a0, -9
    v1 = 1;                                                     // 0x0056a9b8: addiu $v1, $zero, 1
    goto label_0x56aa04;                                        // 0x0056a9bc: b 0x56aa04
    *(uint8_t*)((a1) + 5) = v1;                                 // 0x0056a9c0: sb $v1, 5($a1)
label_0x56a9c4:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a9c4: lw $v1, -0x5d90($gp)
    at = 6 << 16;                                               // 0x0056a9c8: lui $at, 6
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a9cc: lw $a0, -0x5d98($gp)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x0056a9d0: lw $a1, 0x20($v1)
    a1 = a1 + a2;                                               // 0x0056a9d4: addu $a1, $a1, $a2
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0056a9d8: lbu $v1, 2($v1)
    a1 = a1 << 2;                                               // 0x0056a9dc: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0056a9e0: addu $a0, $a0, $a1
    at = a0 + at;                                               // 0x0056a9e4: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056a9e8: lw $a0, -0x40($at)
    a0 = *(uint8_t*)((a0) + 0x5f);                              // 0x0056a9ec: lbu $a0, 0x5f($a0)
    if (a0 == v1) goto label_0x56aa2c;                          // 0x0056a9f0: beq $a0, $v1, 0x56aa2c
    /* nop */                                                   // 0x0056a9f4: nop 
    v1 = *(uint8_t*)(a3);                                       // 0x0056a9f8: lbu $v1, 0($a3)
    v1 = v1 + 1;                                                // 0x0056a9fc: addiu $v1, $v1, 1
    *(uint8_t*)(a3) = v1;                                       // 0x0056aa00: sb $v1, 0($a3)
label_0x56aa04:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056aa04: lw $v1, -0x5d90($gp)
    a2 = *(uint8_t*)((v1) + 5);                                 // 0x0056aa08: lbu $a2, 5($v1)
    a3 = v1 + 5;                                                // 0x0056aa0c: addiu $a3, $v1, 5
    v1 = (a2 < 0x1f4) ? 1 : 0;                                  // 0x0056aa10: slti $v1, $a2, 0x1f4
    if (v1 != 0) goto label_0x56a9c4;                           // 0x0056aa14: bnez $v1, 0x56a9c4
    /* nop */                                                   // 0x0056aa18: nop 
    goto label_0x56aa30;                                        // 0x0056aa1c: b 0x56aa30
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056aa20: lw $v1, -0x5d90($gp)
    v1 = a0 + -9;                                               // 0x0056aa24: addiu $v1, $a0, -9
label_0x56aa28:
    *(uint8_t*)((a1) + 5) = v1;                                 // 0x0056aa28: sb $v1, 5($a1)
label_0x56aa2c:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056aa2c: lw $v1, -0x5d90($gp)
label_0x56aa30:
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x0056aa30: lbu $a0, 4($v1)
    at = (a0 < 0xa) ? 1 : 0;                                    // 0x0056aa34: slti $at, $a0, 0xa
    if (at == 0) goto label_0x56abb0;                           // 0x0056aa38: beqz $at, 0x56abb0
    /* nop */                                                   // 0x0056aa3c: nop 
    if (a0 != 0) goto label_0x56aa58;                           // 0x0056aa40: bnez $a0, 0x56aa58
    /* nop */                                                   // 0x0056aa44: nop 
    func_00567d60();  // 567d60                                 // 0x0056aa48: jal 0x567d60
    /* nop */                                                   // 0x0056aa4c: nop 
    goto label_0x56af2c;                                        // 0x0056aa50: b 0x56af2c
    /* nop */                                                   // 0x0056aa54: nop 
label_0x56aa58:
    a0 = 0x4334 << 16;                                          // 0x0056aa58: lui $a0, 0x4334
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x0056aa5c: lw $a3, 0x20($v1)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0056aa60: mtc1 $a0, $f1
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056aa64: lw $a2, -0x5d98($gp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056aa68: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x0056aa6c: lui $at, 6
    a0 = 0x43be << 16;                                          // 0x0056aa70: lui $a0, 0x43be
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056aa74: mtc1 $a0, $f0
    a0 = a3 << 2;                                               // 0x0056aa78: sll $a0, $a3, 2
    a0 = a0 + a2;                                               // 0x0056aa7c: addu $a0, $a0, $a2
    at = a0 + at;                                               // 0x0056aa80: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056aa84: lw $a0, -0x40($at)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x0056aa88: lwc1 $f2, 8($a1)
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0056aa8c: lwc1 $f3, 0x38($a0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056aa90: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056aa94: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0056aa98: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0056aa9c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x56ab00;                          // 0x0056aaa0: bc1t 0x56ab00
    /* nop */                                                   // 0x0056aaa4: nop 
    a1 = 1;                                                     // 0x0056aaa8: addiu $a1, $zero, 1
    a0 = 0x4110 << 16;                                          // 0x0056aaac: lui $a0, 0x4110
    *(uint8_t*)((v1) + 6) = a1;                                 // 0x0056aab0: sb $a1, 6($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056aab4: mtc1 $a0, $f0
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056aab8: lw $a2, -0x5d90($gp)
    at = 6 << 16;                                               // 0x0056aabc: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056aac0: lw $v1, -0x5d94($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056aac4: lw $a0, -0x5d98($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056aac8: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0056aacc: lwc1 $f1, 8($v1)
    v1 = a1 << 2;                                               // 0x0056aad0: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056aad4: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056aad8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056aadc: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056aae0: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x0056aae4: lwc1 $f2, 0x38($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056aae8: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056aaec: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056aaf0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056aaf4: mfc1 $v1, $f0
    goto label_0x56ab60;                                        // 0x0056aaf8: b 0x56ab60
    *(uint16_t*)((a2) + 0x12) = v1;                             // 0x0056aafc: sh $v1, 0x12($a2)
label_0x56ab00:
    *(uint8_t*)((v1) + 6) = 0;                                  // 0x0056ab00: sb $zero, 6($v1)
    at = 6 << 16;                                               // 0x0056ab04: lui $at, 6
    v1 = 0x41a0 << 16;                                          // 0x0056ab08: lui $v1, 0x41a0
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056ab0c: lw $a2, -0x5d90($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056ab10: mtc1 $v1, $f1
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ab14: lw $a0, -0x5d98($gp)
    v1 = 0x4110 << 16;                                          // 0x0056ab18: lui $v1, 0x4110
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056ab1c: mtc1 $v1, $f0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ab20: lw $v1, -0x5d94($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056ab24: lw $a1, 0x20($a2)
    FPU_F2 = *(float*)((v1) + 8);  // Load float                // 0x0056ab28: lwc1 $f2, 8($v1)
    v1 = a1 << 2;                                               // 0x0056ab2c: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056ab30: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056ab34: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ab38: lw $v1, -0x40($at)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056ab3c: cvt.s.w $f2, $f2
    FPU_F3 = *(float*)((v1) + 0x38);  // Load float             // 0x0056ab40: lwc1 $f3, 0x38($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056ab44: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0056ab48: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056ab4c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056ab50: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056ab54: mfc1 $v1, $f0
    /* nop */                                                   // 0x0056ab58: nop 
    *(uint16_t*)((a2) + 0x12) = v1;                             // 0x0056ab5c: sh $v1, 0x12($a2)
label_0x56ab60:
    v1 = 0x4120 << 16;                                          // 0x0056ab60: lui $v1, 0x4120
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056ab64: lw $a2, -0x5d90($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056ab68: mtc1 $v1, $f0
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ab6c: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056ab70: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ab74: lw $v1, -0x5d94($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056ab78: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0056ab7c: lwc1 $f1, 4($v1)
    v1 = a1 << 2;                                               // 0x0056ab80: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056ab84: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056ab88: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ab8c: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056ab90: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x0056ab94: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056ab98: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056ab9c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056aba0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056aba4: mfc1 $v1, $f0
    goto label_0x56ad08;                                        // 0x0056aba8: b 0x56ad08
    *(uint16_t*)((a2) + 0x10) = v1;                             // 0x0056abac: sh $v1, 0x10($a2)
label_0x56abb0:
    a0 = 0x4334 << 16;                                          // 0x0056abb0: lui $a0, 0x4334
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x0056abb4: lw $a3, 0x20($v1)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0056abb8: mtc1 $a0, $f1
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056abbc: lw $a2, -0x5d98($gp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056abc0: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x0056abc4: lui $at, 6
    a0 = 0x43be << 16;                                          // 0x0056abc8: lui $a0, 0x43be
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056abcc: mtc1 $a0, $f0
    a0 = a3 << 2;                                               // 0x0056abd0: sll $a0, $a3, 2
    a0 = a0 + a2;                                               // 0x0056abd4: addu $a0, $a0, $a2
    at = a0 + at;                                               // 0x0056abd8: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056abdc: lw $a0, -0x40($at)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x0056abe0: lwc1 $f2, 8($a1)
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0056abe4: lwc1 $f3, 0x38($a0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056abe8: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056abec: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0056abf0: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0056abf4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x56ac58;                          // 0x0056abf8: bc1t 0x56ac58
    /* nop */                                                   // 0x0056abfc: nop 
    a1 = 1;                                                     // 0x0056ac00: addiu $a1, $zero, 1
    a0 = 0x4110 << 16;                                          // 0x0056ac04: lui $a0, 0x4110
    *(uint8_t*)((v1) + 6) = a1;                                 // 0x0056ac08: sb $a1, 6($v1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ac0c: mtc1 $a0, $f0
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056ac10: lw $a2, -0x5d90($gp)
    at = 6 << 16;                                               // 0x0056ac14: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ac18: lw $v1, -0x5d94($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ac1c: lw $a0, -0x5d98($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056ac20: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0056ac24: lwc1 $f1, 8($v1)
    v1 = a1 << 2;                                               // 0x0056ac28: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056ac2c: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056ac30: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ac34: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056ac38: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x0056ac3c: lwc1 $f2, 0x38($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056ac40: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056ac44: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056ac48: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056ac4c: mfc1 $v1, $f0
    goto label_0x56acb8;                                        // 0x0056ac50: b 0x56acb8
    *(uint16_t*)((a2) + 0x12) = v1;                             // 0x0056ac54: sh $v1, 0x12($a2)
label_0x56ac58:
    *(uint8_t*)((v1) + 6) = 0;                                  // 0x0056ac58: sb $zero, 6($v1)
    at = 6 << 16;                                               // 0x0056ac5c: lui $at, 6
    v1 = 0x41a0 << 16;                                          // 0x0056ac60: lui $v1, 0x41a0
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056ac64: lw $a2, -0x5d90($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056ac68: mtc1 $v1, $f1
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ac6c: lw $a0, -0x5d98($gp)
    v1 = 0x4110 << 16;                                          // 0x0056ac70: lui $v1, 0x4110
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056ac74: mtc1 $v1, $f0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ac78: lw $v1, -0x5d94($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056ac7c: lw $a1, 0x20($a2)
    FPU_F2 = *(float*)((v1) + 8);  // Load float                // 0x0056ac80: lwc1 $f2, 8($v1)
    v1 = a1 << 2;                                               // 0x0056ac84: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056ac88: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056ac8c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ac90: lw $v1, -0x40($at)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056ac94: cvt.s.w $f2, $f2
    FPU_F3 = *(float*)((v1) + 0x38);  // Load float             // 0x0056ac98: lwc1 $f3, 0x38($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056ac9c: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0056aca0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056aca4: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056aca8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056acac: mfc1 $v1, $f0
    /* nop */                                                   // 0x0056acb0: nop 
    *(uint16_t*)((a2) + 0x12) = v1;                             // 0x0056acb4: sh $v1, 0x12($a2)
label_0x56acb8:
    v1 = 0x4120 << 16;                                          // 0x0056acb8: lui $v1, 0x4120
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056acbc: lw $a2, -0x5d90($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056acc0: mtc1 $v1, $f0
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056acc4: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056acc8: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056accc: lw $v1, -0x5d94($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x0056acd0: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0056acd4: lwc1 $f1, 4($v1)
    v1 = a1 << 2;                                               // 0x0056acd8: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056acdc: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x0056ace0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ace4: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056ace8: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x0056acec: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056acf0: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056acf4: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056acf8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056acfc: mfc1 $v1, $f0
    /* nop */                                                   // 0x0056ad00: nop 
    *(uint16_t*)((a2) + 0x10) = v1;                             // 0x0056ad04: sh $v1, 0x10($a2)
label_0x56ad08:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ad08: lw $a1, -0x5d98($gp)
    v1 = 0x4180 << 16;                                          // 0x0056ad0c: lui $v1, 0x4180
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ad10: lw $a0, -0x5d94($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056ad14: mtc1 $v1, $f0
    at = 6 << 16;                                               // 0x0056ad18: lui $at, 6
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056ad1c: lw $v1, -0x5d90($gp)
    a1 = s2 + a1;                                               // 0x0056ad20: addu $a1, $s2, $a1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0056ad24: lwc1 $f1, 4($a0)
    at = a1 + at;                                               // 0x0056ad28: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056ad2c: lw $a1, -0x40($at)
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x0056ad30: lh $v1, 0x10($v1)
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056ad34: cvt.s.w $f2, $f1
    FPU_F3 = *(float*)((a1) + 0x34);  // Load float             // 0x0056ad38: lwc1 $f3, 0x34($a1)
    FPU_F1 = *(float*)((a1) + 0x40);  // Load float             // 0x0056ad3c: lwc1 $f1, 0x40($a1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056ad40: sub.s $f2, $f3, $f2
    FPU_F2 = FPU_F1 + FPU_F2;                                   // 0x0056ad44: add.s $f2, $f1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056ad48: mtc1 $v1, $f1
    /* nop */                                                   // 0x0056ad4c: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x0056ad50: sub.s $f0, $f2, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056ad54: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0056ad58: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x56af2c;                          // 0x0056ad5c: bc1t 0x56af2c
    /* nop */                                                   // 0x0056ad60: nop 
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056ad64: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x56af2c;                         // 0x0056ad68: bc1f 0x56af2c
    /* nop */                                                   // 0x0056ad6c: nop 
    v1 = 0xc;                                                   // 0x0056ad70: addiu $v1, $zero, 0xc
    at = 7 << 16;                                               // 0x0056ad74: lui $at, 7
    *(uint8_t*)(a1) = v1;                                       // 0x0056ad78: sb $v1, 0($a1)
    a0 = 2;                                                     // 0x0056ad7c: addiu $a0, $zero, 2
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ad80: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056ad84: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fe8) = a0;                          // 0x0056ad88: sw $a0, -0x6fe8($at)
    goto label_0x56af2c;                                        // 0x0056ad8c: b 0x56af2c
    /* nop */                                                   // 0x0056ad90: nop 
    s1 = s3 + 1;                                                // 0x0056ad94: addiu $s1, $s3, 1
label_0x56ad98:
    goto label_0x56ae24;                                        // 0x0056ad98: b 0x56ae24
    v1 = (s1 < 0x1f4) ? 1 : 0;                                  // 0x0056ad9c: slti $v1, $s1, 0x1f4
label_0x56ada0:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ada0: lw $a1, -0x5d98($gp)
    s0 = s1 << 2;                                               // 0x0056ada4: sll $s0, $s1, 2
    at = 6 << 16;                                               // 0x0056ada8: lui $at, 6
    v1 = a1 + s0;                                               // 0x0056adac: addu $v1, $a1, $s0
    at = v1 + at;                                               // 0x0056adb0: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056adb4: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x56ae2c;                           // 0x0056adb8: beqz $a2, 0x56ae2c
    /* nop */                                                   // 0x0056adbc: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0056adc0: lbu $a0, 2($a2)
    v1 = 0x13;                                                  // 0x0056adc4: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x56ae2c;                          // 0x0056adc8: beq $a0, $v1, 0x56ae2c
    /* nop */                                                   // 0x0056adcc: nop 
    v1 = 0xb;                                                   // 0x0056add0: addiu $v1, $zero, 0xb
    if (a0 != v1) goto label_0x56ae1c;                          // 0x0056add4: bne $a0, $v1, 0x56ae1c
    /* nop */                                                   // 0x0056add8: nop 
    v0 = 5 << 16;                                               // 0x0056addc: lui $v0, 5
    v1 = s2 + a1;                                               // 0x0056ade0: addu $v1, $s2, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0056ade4: ori $v0, $v0, 0xffc0
    v0 = v1 + v0;                                               // 0x0056ade8: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0056adec: lw $v0, 0($v0)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056adf0: lw $a1, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056adf4: jal 0x10ab20
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x0056adf8: lw $a0, 0x60($a2)
    if (v0 != 0) goto label_0x56ae1c;                           // 0x0056adfc: bnez $v0, 0x56ae1c
    /* nop */                                                   // 0x0056ae00: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ae04: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056ae08: lui $at, 6
    v1 = v1 + s0;                                               // 0x0056ae0c: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x0056ae10: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056ae14: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 5) = 0;                                  // 0x0056ae18: sb $zero, 5($v1)
label_0x56ae1c:
    s1 = s1 + 1;                                                // 0x0056ae1c: addiu $s1, $s1, 1
    v1 = (s1 < 0x1f4) ? 1 : 0;                                  // 0x0056ae20: slti $v1, $s1, 0x1f4
label_0x56ae24:
    if (v1 != 0) goto label_0x56ada0;                           // 0x0056ae24: bnez $v1, 0x56ada0
    /* nop */                                                   // 0x0056ae28: nop 
label_0x56ae2c:
    goto label_0x56aeb4;                                        // 0x0056ae2c: b 0x56aeb4
    s0 = s3 + -1;                                               // 0x0056ae30: addiu $s0, $s3, -1
label_0x56ae34:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ae34: lw $a1, -0x5d98($gp)
    s1 = s0 << 2;                                               // 0x0056ae38: sll $s1, $s0, 2
    at = 6 << 16;                                               // 0x0056ae3c: lui $at, 6
    v1 = a1 + s1;                                               // 0x0056ae40: addu $v1, $a1, $s1
    at = v1 + at;                                               // 0x0056ae44: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056ae48: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x56aebc;                           // 0x0056ae4c: beqz $a2, 0x56aebc
    /* nop */                                                   // 0x0056ae50: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0056ae54: lbu $a0, 2($a2)
    v1 = 0x13;                                                  // 0x0056ae58: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x56aebc;                          // 0x0056ae5c: beq $a0, $v1, 0x56aebc
    /* nop */                                                   // 0x0056ae60: nop 
    v1 = 0xb;                                                   // 0x0056ae64: addiu $v1, $zero, 0xb
    if (a0 != v1) goto label_0x56aeb0;                          // 0x0056ae68: bne $a0, $v1, 0x56aeb0
    /* nop */                                                   // 0x0056ae6c: nop 
    v0 = 5 << 16;                                               // 0x0056ae70: lui $v0, 5
    v1 = s2 + a1;                                               // 0x0056ae74: addu $v1, $s2, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0056ae78: ori $v0, $v0, 0xffc0
    v0 = v1 + v0;                                               // 0x0056ae7c: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0056ae80: lw $v0, 0($v0)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056ae84: lw $a1, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056ae88: jal 0x10ab20
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x0056ae8c: lw $a0, 0x60($a2)
    if (v0 != 0) goto label_0x56aeb0;                           // 0x0056ae90: bnez $v0, 0x56aeb0
    /* nop */                                                   // 0x0056ae94: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ae98: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056ae9c: lui $at, 6
    v1 = v1 + s1;                                               // 0x0056aea0: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x0056aea4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056aea8: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 5) = 0;                                  // 0x0056aeac: sb $zero, 5($v1)
label_0x56aeb0:
    s0 = s0 + -1;                                               // 0x0056aeb0: addiu $s0, $s0, -1
label_0x56aeb4:
    if (s0 > 0) goto label_0x56ae34;                            // 0x0056aeb4: bgtz $s0, 0x56ae34
    /* nop */                                                   // 0x0056aeb8: nop 
label_0x56aebc:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056aebc: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056aec0: lui $at, 6
    a0 = 1;                                                     // 0x0056aec4: addiu $a0, $zero, 1
    v1 = s2 + v1;                                               // 0x0056aec8: addu $v1, $s2, $v1
    at = v1 + at;                                               // 0x0056aecc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056aed0: lw $v1, -0x40($at)
    goto label_0x56af2c;                                        // 0x0056aed4: b 0x56af2c
    *(uint8_t*)((v1) + 5) = a0;                                 // 0x0056aed8: sb $a0, 5($v1)
label_0x56aedc:
    a0 = *(uint8_t*)((t0) + 5);                                 // 0x0056aedc: lbu $a0, 5($t0)
    v1 = 1;                                                     // 0x0056aee0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x56aef4;                          // 0x0056aee4: bne $a0, $v1, 0x56aef4
    a1 = t0 + 5;                                                // 0x0056aee8: addiu $a1, $t0, 5
    goto label_0x56aef8;                                        // 0x0056aeec: b 0x56aef8
    *(uint8_t*)(a1) = 0;                                        // 0x0056aef0: sb $zero, 0($a1)
label_0x56aef4:
    *(uint8_t*)(a1) = v1;                                       // 0x0056aef4: sb $v1, 0($a1)
label_0x56aef8:
    goto label_0x56af2c;                                        // 0x0056aef8: b 0x56af2c
    /* nop */                                                   // 0x0056aefc: nop 
label_0x56af00:
    goto label_0x56af2c;                                        // 0x0056af00: b 0x56af2c
    /* nop */                                                   // 0x0056af04: nop 
label_0x56af08:
    s3 = s3 + 1;                                                // 0x0056af08: addiu $s3, $s3, 1
label_0x56af0c:
    v1 = (s3 < 0x1f4) ? 1 : 0;                                  // 0x0056af0c: slti $v1, $s3, 0x1f4
label_0x56af10:
    if (v1 != 0) goto label_0x56a3a0;                           // 0x0056af10: bnez $v1, 0x56a3a0
    /* nop */                                                   // 0x0056af14: nop 
label_0x56af18:
    v1 = 0x1f4;                                                 // 0x0056af18: addiu $v1, $zero, 0x1f4
    if (s3 != v1) goto label_0x56af2c;                          // 0x0056af1c: bne $s3, $v1, 0x56af2c
    /* nop */                                                   // 0x0056af20: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056af24: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x0056af28: sw $zero, 0x20($v1)
label_0x56af2c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056af2c: ld $ra, 0x40($sp)
label_0x56af30:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056af30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056af34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056af38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056af3c: lq $s0, 0($sp)
    return;                                                     // 0x0056af40: jr $ra
    sp = sp + 0x50;                                             // 0x0056af44: addiu $sp, $sp, 0x50
}