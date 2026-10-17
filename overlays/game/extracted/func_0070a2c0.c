void func_0070a2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0070a2c0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070a2c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070a2c8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070a2cc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070a2d0: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070a2d4: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x70a2ec;                           // 0x0070a2d8: beqz $s0, 0x70a2ec
    s1 = a0;                                                    // 0x0070a2dc: move $s1, $a0
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070a2e0: lh $v1, 0xe($s1)
    if (v1 >= 0) goto label_0x70a2f4;                           // 0x0070a2e4: bgez $v1, 0x70a2f4
    /* nop */                                                   // 0x0070a2e8: nop 
label_0x70a2ec:
    v1 = 0xff;                                                  // 0x0070a2ec: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070a2f0: sb $v1, 9($s1)
label_0x70a2f4:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0070a2f4: lbu $a0, 9($s1)
    v1 = 3;                                                     // 0x0070a2f8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x70a894;                          // 0x0070a2fc: beq $a0, $v1, 0x70a894
    a3 = 2;                                                     // 0x0070a300: addiu $a3, $zero, 2
    if (a0 == a3) goto label_0x70a678;                          // 0x0070a304: beq $a0, $a3, 0x70a678
    a2 = 1;                                                     // 0x0070a308: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x70a658;                          // 0x0070a30c: beq $a0, $a2, 0x70a658
    /* nop */                                                   // 0x0070a310: nop 
    if (a0 == 0) goto label_0x70a324;                           // 0x0070a314: beqz $a0, 0x70a324
    a1 = a0 + 1;                                                // 0x0070a318: addiu $a1, $a0, 1
    goto label_0x70a990;                                        // 0x0070a31c: b 0x70a990
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x0070a320: sb $zero, 1($s1)
label_0x70a324:
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x0070a324: sb $a1, 9($s1)
    a0 = 0xff;                                                  // 0x0070a328: addiu $a0, $zero, 0xff
    *(uint8_t*)((s1) + 1) = a2;                                 // 0x0070a32c: sb $a2, 1($s1)
    *(uint8_t*)((s1) + 0x54f) = a2;                             // 0x0070a330: sb $a2, 0x54f($s1)
    *(uint8_t*)((s1) + 0xce7) = a0;                             // 0x0070a334: sb $a0, 0xce7($s1)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0070a338: lbu $a0, 8($s0)
    if (a0 != a3) goto label_0x70a64c;                          // 0x0070a33c: bne $a0, $a3, 0x70a64c
    /* nop */                                                   // 0x0070a340: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0070a344: lbu $a0, 9($s0)
    if (a0 != v1) goto label_0x70a64c;                          // 0x0070a348: bne $a0, $v1, 0x70a64c
    /* nop */                                                   // 0x0070a34c: nop 
    v0 = 0x75 << 16;                                            // 0x0070a350: lui $v0, 0x75
    t0 = 0x75 << 16;                                            // 0x0070a354: lui $t0, 0x75
    v0 = 0x007503c8;  // v0 + 0x3c8                             // 0x0070a358: addiu $v0, $v0, 0x3c8
    a2 = 0x75 << 16;                                            // 0x0070a35c: lui $a2, 0x75
    t2 = g_007503c8;  // Global at 0x007503c8                   // 0x0070a360: ld $t2, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0070a364: lwc1 $f0, 8($v0)
    t4 = sp + 0xa8;                                             // 0x0070a368: addiu $t4, $sp, 0xa8
    a1 = 0x75 << 16;                                            // 0x0070a36c: lui $a1, 0x75
    t0 = 0x007503e0;  // t0 + 0x3e0                             // 0x0070a370: addiu $t0, $t0, 0x3e0
    t3 = sp + 0x80;                                             // 0x0070a374: addiu $t3, $sp, 0x80
    a2 = 0x00750400;  // a2 + 0x400                             // 0x0070a378: addiu $a2, $a2, 0x400
    t1 = sp + 0x60;                                             // 0x0070a37c: addiu $t1, $sp, 0x60
    a3 = sp + 0x40;                                             // 0x0070a380: addiu $a3, $sp, 0x40
    a1 = 0x00750360;  // a1 + 0x360                             // 0x0070a384: addiu $a1, $a1, 0x360
    a0 = sp + 0xb8;                                             // 0x0070a388: addiu $a0, $sp, 0xb8
    *(uint64_t*)(t4) = t2;                                      // 0x0070a38c: sd $t2, 0($t4)
    v0 = 0x75 << 16;                                            // 0x0070a390: lui $v0, 0x75
    *(float*)((t4) + 8) = FPU_F0;  // Store float               // 0x0070a394: swc1 $f0, 8($t4)
    v0 = 0x00750420;  // v0 + 0x420                             // 0x0070a398: addiu $v0, $v0, 0x420
    t2 = g_007503e0;  // Global at 0x007503e0                   // 0x0070a39c: lq $t2, 0($t0)
    t0 = *(int64_t*)((t0) + 0x10);                              // 0x0070a3a0: ld $t0, 0x10($t0)
    *(vec128_t*)(t3) = t2;                                      // 0x0070a3a4: sq $t2, 0($t3)
    *(uint64_t*)((t3) + 0x10) = t0;                             // 0x0070a3a8: sd $t0, 0x10($t3)
    t0 = g_00750400;  // Global at 0x00750400                   // 0x0070a3ac: lq $t0, 0($a2)
    a2 = *(int64_t*)((a2) + 0x10);                              // 0x0070a3b0: ld $a2, 0x10($a2)
    *(vec128_t*)(t1) = t0;                                      // 0x0070a3b4: sq $t0, 0($t1)
    *(uint64_t*)((t1) + 0x10) = a2;                             // 0x0070a3b8: sd $a2, 0x10($t1)
    a2 = g_00750420;  // Global at 0x00750420                   // 0x0070a3bc: lq $a2, 0($v0)
    v0 = *(int64_t*)((v0) + 0x10);                              // 0x0070a3c0: ld $v0, 0x10($v0)
    *(vec128_t*)(a3) = a2;                                      // 0x0070a3c4: sq $a2, 0($a3)
    *(uint64_t*)((a3) + 0x10) = v0;                             // 0x0070a3c8: sd $v0, 0x10($a3)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x0070a3cc: lbu $v0, 4($s1)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0070a3d0: div $zero, $v0, $v1
    /* nop */                                                   // 0x0070a3d4: nop 
    /* nop */                                                   // 0x0070a3d8: nop 
    v0 = hi;                                                    // 0x0070a3dc: mfhi $v0
    v0 = v0 << 2;                                               // 0x0070a3e0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0070a3e4: addu $v0, $v0, $sp
    FPU_F0 = *(float*)((v0) + 0xa8);  // Load float             // 0x0070a3e8: lwc1 $f0, 0xa8($v0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0070a3ec: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x0070a3f0: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0070a3f4: swc1 $f0, 0xb4($s1)
    a2 = *(uint8_t*)((s1) + 4);                                 // 0x0070a3f8: lbu $a2, 4($s1)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070a3fc: lw $v0, 0x34($s0)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0070a400: div $zero, $a2, $v1
    a2 = *(int32_t*)((v0) + 0x874);                             // 0x0070a404: lw $a2, 0x874($v0)
    /* nop */                                                   // 0x0070a408: nop 
    v1 = hi;                                                    // 0x0070a40c: mfhi $v1
    v0 = v1 << 1;                                               // 0x0070a410: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0070a414: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0070a418: sll $v0, $v0, 2
    func_00191780();  // 191780                                 // 0x0070a41c: jal 0x191780
    a1 = a1 + v0;                                               // 0x0070a420: addu $a1, $a1, $v0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070a424: lw $v0, 0x34($s0)
    a0 = s1 + 0x38;                                             // 0x0070a428: addiu $a0, $s1, 0x38
    a1 = sp + 0xb8;                                             // 0x0070a42c: addiu $a1, $sp, 0xb8
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0070a430: lw $v0, 0x874($v0)
    func_003434f0();  // 3434f0                                 // 0x0070a434: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0070a438: addiu $a2, $v0, 0x30
    FPU_F3 = *(float*)((s1) + 0xc60);  // Load float            // 0x0070a43c: lwc1 $f3, 0xc60($s1)
    v0 = 0x16a8;                                                // 0x0070a440: addiu $v0, $zero, 0x16a8
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x0070a444: lwc1 $f2, 0xc64($s1)
    v1 = sp + 0xb8;                                             // 0x0070a448: addiu $v1, $sp, 0xb8
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x0070a44c: lwc1 $f1, 0xc68($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070a450: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070a454: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070a458: cvt.s.w $f0, $f0
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x0070a45c: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x0070a460: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x0070a464: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0xb8);  // Load float             // 0x0070a468: lwc1 $f1, 0xb8($sp)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070a46c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70a47c;                         // 0x0070a470: bc1f 0x70a47c
    v0 = 0x1c84;                                                // 0x0070a474: addiu $v0, $zero, 0x1c84
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x0070a478: swc1 $f0, 0xb8($sp)
label_0x70a47c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070a47c: mtc1 $v0, $f0
    FPU_F1 = *(float*)((sp) + 0xb8);  // Load float             // 0x0070a480: lwc1 $f1, 0xb8($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070a484: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070a488: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70a498;                          // 0x0070a48c: bc1t 0x70a498
    /* nop */                                                   // 0x0070a490: nop 
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x0070a494: swc1 $f0, 0xb8($sp)
label_0x70a498:
    v0 = 0x17d4;                                                // 0x0070a498: addiu $v0, $zero, 0x17d4
    v1 = sp + 0xc0;                                             // 0x0070a49c: addiu $v1, $sp, 0xc0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070a4a0: mtc1 $v0, $f0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0070a4a4: lwc1 $f1, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070a4a8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070a4ac: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70a4bc;                         // 0x0070a4b0: bc1f 0x70a4bc
    v0 = 0x2198;                                                // 0x0070a4b4: addiu $v0, $zero, 0x2198
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0070a4b8: swc1 $f0, 0($v1)
label_0x70a4bc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070a4bc: mtc1 $v0, $f0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0070a4c0: lwc1 $f1, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070a4c4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070a4c8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70a4d8;                          // 0x0070a4cc: bc1t 0x70a4d8
    a0 = s0 + 0x38;                                             // 0x0070a4d0: addiu $a0, $s0, 0x38
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0070a4d4: swc1 $f0, 0($v1)
label_0x70a4d8:
    func_00191ac0();  // 191ac0                                 // 0x0070a4d8: jal 0x191ac0
    a1 = sp + 0xb8;                                             // 0x0070a4dc: addiu $a1, $sp, 0xb8
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0070a4e0: lbu $v1, 4($s1)
    v0 = 6;                                                     // 0x0070a4e4: addiu $v0, $zero, 6
    FPU_F20 = FPU_F0;                                           // 0x0070a4e8: mov.s $f20, $f0
    a0 = s1;                                                    // 0x0070a4ec: move $a0, $s1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070a4f0: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070a4f4: nop 
    /* nop */                                                   // 0x0070a4f8: nop 
    v0 = hi;                                                    // 0x0070a4fc: mfhi $v0
    v0 = v0 << 2;                                               // 0x0070a500: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0070a504: addu $v0, $v0, $sp
    FPU_F12 = *(float*)((v0) + 0x40);  // Load float            // 0x0070a508: lwc1 $f12, 0x40($v0)
    func_0070ac80();  // 70ac80                                 // 0x0070a50c: jal 0x70ac80
    a1 = sp + 0xc8;                                             // 0x0070a510: addiu $a1, $sp, 0xc8
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070a514: dsll32 $v1, $v0, 0x10
    a1 = sp + 0xb8;                                             // 0x0070a518: addiu $a1, $sp, 0xb8
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x0070a51c: lbu $v0, 4($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070a520: dsra32 $v1, $v1, 0x10
    a0 = v1 << 1;                                               // 0x0070a524: sll $a0, $v1, 1
    v1 = 6;                                                     // 0x0070a528: addiu $v1, $zero, 6
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070a52c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070a530: dsra32 $a0, $a0, 0x10
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070a534: mtc1 $a0, $f0
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x0070a538: lwc1 $f1, 0xc8($sp)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0070a53c: div $zero, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x0070a540: addiu $a0, $s1, 0x38
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070a544: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F20 / FPU_F0;                                  // 0x0070a548: div.s $f0, $f20, $f0
    v0 = hi;                                                    // 0x0070a54c: mfhi $v0
    v0 = v0 << 2;                                               // 0x0070a550: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0070a554: addu $v0, $v0, $sp
    FPU_F2 = *(float*)((v0) + 0x80);  // Load float             // 0x0070a558: lwc1 $f2, 0x80($v0)
    *(float*)((sp) + 0x98) = FPU_F2;  // Store float            // 0x0070a55c: swc1 $f2, 0x98($sp)
    *(float*)((sp) + 0x9c) = FPU_F1;  // Store float            // 0x0070a560: swc1 $f1, 0x9c($sp)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x0070a564: lbu $v0, 4($s1)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0070a568: div $zero, $v0, $v1
    /* nop */                                                   // 0x0070a56c: nop 
    /* nop */                                                   // 0x0070a570: nop 
    v0 = hi;                                                    // 0x0070a574: mfhi $v0
    v0 = v0 << 2;                                               // 0x0070a578: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0070a57c: addu $v0, $v0, $sp
    FPU_F1 = *(float*)((v0) + 0x60);  // Load float             // 0x0070a580: lwc1 $f1, 0x60($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070a584: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0070a588: swc1 $f0, 0xa0($sp)
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x0070a58c: sh $zero, 0x94($s1)
    func_00349ed0();  // 349ed0                                 // 0x0070a590: jal 0x349ed0
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x0070a594: sh $zero, 0x90($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0070a598: sh $v0, 0x92($s1)
    a0 = sp + 0x98;                                             // 0x0070a59c: addiu $a0, $sp, 0x98
    v0 = 0x4780 << 16;                                          // 0x0070a5a0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070a5a4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070a5a8: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0070a5ac: lhu $v0, 0x92($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0070a5b0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0070a5b4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0070a5b8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0070a5bc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0070a5c0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0070a5c4: nop 
    /* nop */                                                   // 0x0070a5c8: nop 
    func_00191970();  // 191970                                 // 0x0070a5cc: jal 0x191970
    /* nop */                                                   // 0x0070a5d0: nop 
    v0 = sp + 0x98;                                             // 0x0070a5d4: addiu $v0, $sp, 0x98
    a0 = s1;                                                    // 0x0070a5d8: move $a0, $s1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0070a5dc: lwc1 $f2, 0($v0)
    a1 = 0x64;                                                  // 0x0070a5e0: addiu $a1, $zero, 0x64
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0070a5e4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0070a5e8: lwc1 $f0, 8($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070a5ec: mtc1 $zero, $f12
    /* nop */                                                   // 0x0070a5f0: nop 
    FPU_F13 = FPU_F12;                                          // 0x0070a5f4: mov.s $f13, $f12
    *(float*)((s1) + 0xc0) = FPU_F2;  // Store float            // 0x0070a5f8: swc1 $f2, 0xc0($s1)
    *(float*)((s1) + 0xc4) = FPU_F1;  // Store float            // 0x0070a5fc: swc1 $f1, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x0070a600: swc1 $f0, 0xc8($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070a604: lbu $v1, -0x5f20($gp)
    v0 = v1 << 4;                                               // 0x0070a608: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x0070a60c: addu $v0, $v0, $v1
    v0 = v0 << 4;                                               // 0x0070a610: sll $v0, $v0, 4
    v0 = v0 + v1;                                               // 0x0070a614: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0070a618: sll $v0, $v0, 2
    func_0055e740();  // 55e740                                 // 0x0070a61c: jal 0x55e740
    *(uint16_t*)((s1) + 0x9c) = v0;                             // 0x0070a620: sh $v0, 0x9c($s1)
    func_0055efb0();  // 55efb0                                 // 0x0070a624: jal 0x55efb0
    a0 = s1;                                                    // 0x0070a628: move $a0, $s1
    a0 = s1;                                                    // 0x0070a62c: move $a0, $s1
    a1 = s1 + 0x38;                                             // 0x0070a630: addiu $a1, $s1, 0x38
    func_005b36d0();  // 5b36d0                                 // 0x0070a634: jal 0x5b36d0
    a2 = 1;                                                     // 0x0070a638: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0070a63c: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x0070a640: ori $v1, $v1, 1
    goto label_0x70a9ac;                                        // 0x0070a644: b 0x70a9ac
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0070a648: sb $v1, 0x115($s1)
label_0x70a64c:
    v1 = 0xff;                                                  // 0x0070a64c: addiu $v1, $zero, 0xff
    goto label_0x70a9ac;                                        // 0x0070a650: b 0x70a9ac
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070a654: sb $v1, 9($s1)
label_0x70a658:
    v0 = a0 + 1;                                                // 0x0070a658: addiu $v0, $a0, 1
    a1 = 0x20;                                                  // 0x0070a65c: addiu $a1, $zero, 0x20
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070a660: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x0070a664: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0070a668: lbu $v0, 0x115($s1)
    v0 = v0 & 0xfe;                                             // 0x0070a66c: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0070a670: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0070a674: sb $v0, 0x115($s1)
label_0x70a678:
    a0 = s1 + 0x38;                                             // 0x0070a678: addiu $a0, $s1, 0x38
    a2 = s1 + 0xc0;                                             // 0x0070a67c: addiu $a2, $s1, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0070a680: jal 0x3434f0
    a1 = a0;                                                    // 0x0070a684: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xd0);  // Load float             // 0x0070a688: lwc1 $f2, 0xd0($s1)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x0070a68c: lwc1 $f1, 0xc4($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070a690: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070a694: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070a698: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0070a69c: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x70a6b0;                         // 0x0070a6a0: bc1f 0x70a6b0
    *(float*)((s1) + 0xc4) = FPU_F1;  // Store float            // 0x0070a6a4: swc1 $f1, 0xc4($s1)
    goto label_0x70a7b8;                                        // 0x0070a6a8: b 0x70a7b8
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x0070a6ac: sh $zero, 0x90($s1)
label_0x70a6b0:
    a0 = sp + 0xb8;                                             // 0x0070a6b0: addiu $a0, $sp, 0xb8
    a1 = s1 + 0x38;                                             // 0x0070a6b4: addiu $a1, $s1, 0x38
    func_00343560();  // 343560                                 // 0x0070a6b8: jal 0x343560
    a2 = s1 + 0x44;                                             // 0x0070a6bc: addiu $a2, $s1, 0x44
    FPU_F0 = *(float*)((sp) + 0xb8);  // Load float             // 0x0070a6c0: lwc1 $f0, 0xb8($sp)
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x0070a6c4: lwc1 $f1, 0xc0($sp)
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x0070a6c8: mula.s $f0, $f0
    func_003449c0();  // 3449c0                                 // 0x0070a6cc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F1 * FPU_F1;                        // 0x0070a6d0: madd.s $f12, $f1, $f1
    FPU_F20 = FPU_F0;                                           // 0x0070a6d4: mov.s $f20, $f0
    func_00191a70();  // 191a70                                 // 0x0070a6d8: jal 0x191a70
    a0 = sp + 0xb8;                                             // 0x0070a6dc: addiu $a0, $sp, 0xb8
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0070a6e0: mtc1 $zero, $f1
    /* nop */                                                   // 0x0070a6e4: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0070a6e8: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x70a6f8;                         // 0x0070a6ec: bc1f 0x70a6f8
    /* nop */                                                   // 0x0070a6f0: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x0070a6f4: lwc1 $f0, -0x7fb0($gp)
label_0x70a6f8:
    /* nop */                                                   // 0x0070a6f8: nop 
    /* nop */                                                   // 0x0070a6fc: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0070a700: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x0070a704: nop 
    /* nop */                                                   // 0x0070a708: nop 
    func_00191eb0();  // 191eb0                                 // 0x0070a70c: jal 0x191eb0
    /* nop */                                                   // 0x0070a710: nop 
    FPU_F2 = *(float*)((sp) + 0xbc);  // Load float             // 0x0070a714: lwc1 $f2, 0xbc($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0070a718: mtc1 $zero, $f1
    /* nop */                                                   // 0x0070a71c: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0070a720: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x70a760;                         // 0x0070a724: bc1f 0x70a760
    v0 = 0x4780 << 16;                                          // 0x0070a728: lui $v0, 0x4780
    v0 = 0x4780 << 16;                                          // 0x0070a72c: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0070a730: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070a734: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0070a738: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x0070a73c: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0070a740: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070a744: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070a748: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0070a74c: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070a750: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070a754: mfc1 $v0, $f0
    goto label_0x70a7a8;                                        // 0x0070a758: b 0x70a7a8
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x0070a75c: sh $v0, 0x90($s1)
label_0x70a760:
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0070a760: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070a764: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0070a768: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x0070a76c: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0070a770: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070a774: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070a778: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0070a77c: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070a780: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070a784: mfc1 $v0, $f0
    /* nop */                                                   // 0x0070a788: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070a78c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070a790: dsra32 $v0, $v0, 0x10
    v0 = v0 & 0xffff;                                           // 0x0070a794: andi $v0, $v0, 0xffff
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070a798: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070a79c: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x0070a7a0: negu $v0, $v0
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x0070a7a4: sh $v0, 0x90($s1)
label_0x70a7a8:
    a0 = sp + 0xb8;                                             // 0x0070a7a8: addiu $a0, $sp, 0xb8
    a1 = s1 + 0x38;                                             // 0x0070a7ac: addiu $a1, $s1, 0x38
    func_00343560();  // 343560                                 // 0x0070a7b0: jal 0x343560
    a2 = s1 + 0x44;                                             // 0x0070a7b4: addiu $a2, $s1, 0x44
label_0x70a7b8:
    v1 = *(int16_t*)((s1) + 0x94);                              // 0x0070a7b8: lh $v1, 0x94($s1)
    a0 = s1 + 0x38;                                             // 0x0070a7bc: addiu $a0, $s1, 0x38
    v0 = *(int16_t*)((s1) + 0x9c);                              // 0x0070a7c0: lh $v0, 0x9c($s1)
    a1 = sp + 0xcf;                                             // 0x0070a7c4: addiu $a1, $sp, 0xcf
    a2 = 0xff;                                                  // 0x0070a7c8: addiu $a2, $zero, 0xff
    v0 = v1 + v0;                                               // 0x0070a7cc: addu $v0, $v1, $v0
    func_005f2b60();  // 5f2b60                                 // 0x0070a7d0: jal 0x5f2b60
    *(uint16_t*)((s1) + 0x94) = v0;                             // 0x0070a7d4: sh $v0, 0x94($s1)
    *(float*)((s1) + 0x170) = FPU_F0;  // Store float           // 0x0070a7d8: swc1 $f0, 0x170($s1)
    v0 = 0x42f0 << 16;                                          // 0x0070a7dc: lui $v0, 0x42f0
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x0070a7e0: lwc1 $f2, 0xb8($s1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0070a7e4: mtc1 $v0, $f3
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0070a7e8: lwc1 $f1, 0x3c($s1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0070a7ec: mul.s $f2, $f3, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0070a7f0: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070a7f4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70a880;                         // 0x0070a7f8: bc1f 0x70a880
    v0 = 0x3f80 << 16;                                          // 0x0070a7fc: lui $v0, 0x3f80
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0070a800: lbu $v1, 9($s1)
    v0 = -0x4000;                                               // 0x0070a804: addiu $v0, $zero, -0x4000
    a0 = s1;                                                    // 0x0070a808: move $a0, $s1
    a1 = 0x21;                                                  // 0x0070a80c: addiu $a1, $zero, 0x21
    a2 = 1;                                                     // 0x0070a810: addiu $a2, $zero, 1
    v1 = v1 + 1;                                                // 0x0070a814: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070a818: sb $v1, 9($s1)
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x0070a81c: sh $v0, 0x90($s1)
    func_005abda0();  // 5abda0                                 // 0x0070a820: jal 0x5abda0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0070a824: swc1 $f0, 0x3c($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070a828: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0070a82c: move $a0, $s1
    a1 = 0x65;                                                  // 0x0070a830: addiu $a1, $zero, 0x65
    func_0055e740();  // 55e740                                 // 0x0070a834: jal 0x55e740
    FPU_F13 = FPU_F12;                                          // 0x0070a838: mov.s $f13, $f12
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x0070a83c: lwc1 $f1, 0x1e8($s1)
    v1 = 0x41a0 << 16;                                          // 0x0070a840: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070a844: mtc1 $v1, $f0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070a848: lbu $v1, -0x5f20($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0070a84c: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070a850: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070a854: mfc1 $a0, $f0
    /* nop */                                                   // 0x0070a858: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070a85c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070a860: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070a864: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070a868: nop 
    /* nop */                                                   // 0x0070a86c: nop 
    v1 = lo;                                                    // 0x0070a870: mflo $v1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070a874: sh $v1, 0xe($s1)
    goto label_0x70a9ac;                                        // 0x0070a878: b 0x70a9ac
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0070a87c: sh $v1, 0xc($s1)
label_0x70a880:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070a880: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0070a884: jal 0x55eb00
    a0 = s1;                                                    // 0x0070a888: move $a0, $s1
    goto label_0x70a9b0;                                        // 0x0070a88c: b 0x70a9b0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070a890: ld $ra, 0x30($sp)
label_0x70a894:
    v0 = 0x3f80 << 16;                                          // 0x0070a894: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070a898: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0070a89c: jal 0x55eb00
    a0 = s1;                                                    // 0x0070a8a0: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070a8a4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070a8a8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70a8d4;                           // 0x0070a8ac: blez $v1, 0x70a8d4
    /* nop */                                                   // 0x0070a8b0: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0070a8b4: lbu $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x0070a8b8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070a8bc: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xce7) = 0;                              // 0x0070a8c0: sb $zero, 0xce7($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0070a8c4: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x0070a8c8: ori $v1, $v1, 1
    goto label_0x70a9ac;                                        // 0x0070a8cc: b 0x70a9ac
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0070a8d0: sb $v1, 0x115($s1)
label_0x70a8d4:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0070a8d4: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4100 << 16;                                          // 0x0070a8d8: lui $v1, 0x4100
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070a8dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070a8e0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0070a8e4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x70a90c;                         // 0x0070a8e8: bc1f 0x70a90c
    v1 = 0x4120 << 16;                                          // 0x0070a8ec: lui $v1, 0x4120
    a0 = s1;                                                    // 0x0070a8f0: move $a0, $s1
    a1 = 7;                                                     // 0x0070a8f4: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x0070a8f8: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0070a8fc: jal 0x1b8a80
    *(uint8_t*)((s1) + 0x54f) = 0;                              // 0x0070a900: sb $zero, 0x54f($s1)
    goto label_0x70a9ac;                                        // 0x0070a904: b 0x70a9ac
    /* nop */                                                   // 0x0070a908: nop 
label_0x70a90c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070a90c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070a910: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0070a914: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x70a934;                         // 0x0070a918: bc1f 0x70a934
    a0 = s1;                                                    // 0x0070a91c: move $a0, $s1
    a1 = s1 + 0x38;                                             // 0x0070a920: addiu $a1, $s1, 0x38
    func_005b36d0();  // 5b36d0                                 // 0x0070a924: jal 0x5b36d0
    a2 = 2;                                                     // 0x0070a928: addiu $a2, $zero, 2
    goto label_0x70a9ac;                                        // 0x0070a92c: b 0x70a9ac
    /* nop */                                                   // 0x0070a930: nop 
label_0x70a934:
    v1 = 0x41a0 << 16;                                          // 0x0070a934: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070a938: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070a93c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070a940: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70a9ac;                          // 0x0070a944: bc1t 0x70a9ac
    /* nop */                                                   // 0x0070a948: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070a94c: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0070a950: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070a954: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070a958: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070a95c: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x70a9ac;                            // 0x0070a960: bltz $v1, 0x70a9ac
    /* nop */                                                   // 0x0070a964: nop 
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x0070a968: lh $a1, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0070a96c: lh $v1, 0xc($s1)
    a0 = a1 << 8;                                               // 0x0070a970: sll $a0, $a1, 8
    a0 = a0 - a1;                                               // 0x0070a974: subu $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070a978: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070a97c: nop 
    /* nop */                                                   // 0x0070a980: nop 
    v1 = lo;                                                    // 0x0070a984: mflo $v1
    goto label_0x70a9ac;                                        // 0x0070a988: b 0x70a9ac
    *(uint8_t*)((s1) + 0xce7) = v1;                             // 0x0070a98c: sb $v1, 0xce7($s1)
label_0x70a990:
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0070a990: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x0070a994: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0070a998: sb $v1, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a2;                                 // 0x0070a99c: sb $a2, 8($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0070a9a0: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0070a9a4: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0070a9a8: sb $zero, 9($s1)
label_0x70a9ac:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070a9ac: ld $ra, 0x30($sp)
label_0x70a9b0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070a9b0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070a9b4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070a9b8: lq $s0, 0x10($sp)
    return;                                                     // 0x0070a9bc: jr $ra
    sp = sp + 0xd0;                                             // 0x0070a9c0: addiu $sp, $sp, 0xd0
}