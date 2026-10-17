void func_0068a430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x230;                                           // 0x0068a430: addiu $sp, $sp, -0x230
    a1 = 0x72 << 16;                                            // 0x0068a434: lui $a1, 0x72
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0068a438: sd $ra, 0xa0($sp)
    a1 = 0x00726f10;  // a1 + 0x6f10                            // 0x0068a43c: addiu $a1, $a1, 0x6f10
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0068a440: sq $fp, 0x90($sp)
    v1 = 3;                                                     // 0x0068a444: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0068a448: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0068a44c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0068a450: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0068a454: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0068a458: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0068a45c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0068a460: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068a464: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0068a468: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x0068a46c: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068a470: swc1 $f20, 0($sp)
    a0 = sp + 0x100;                                            // 0x0068a474: addiu $a0, $sp, 0x100
label_0x68a478:
    v0 = *(vec128_t*)(a1);                                      // 0x0068a478: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0068a47c: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x0068a480: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x0068a484: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x0068a488: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x68a478;                            // 0x0068a48c: bgtz $v1, 0x68a478
    /* nop */                                                   // 0x0068a490: nop 
    v0 = 0x72 << 16;                                            // 0x0068a494: lui $v0, 0x72
    a1 = 0x72 << 16;                                            // 0x0068a498: lui $a1, 0x72
    v0 = 0x00726f40;  // v0 + 0x6f40                            // 0x0068a49c: addiu $v0, $v0, 0x6f40
    a3 = sp + 0xe0;                                             // 0x0068a4a0: addiu $a3, $sp, 0xe0
    a2 = g_00726f40;  // Global at 0x00726f40                   // 0x0068a4a4: lq $a2, 0($v0)
    a1 = 0x00726f60;  // a1 + 0x6f60                            // 0x0068a4a8: addiu $a1, $a1, 0x6f60
    a0 = sp + 0xb0;                                             // 0x0068a4ac: addiu $a0, $sp, 0xb0
    v1 = 3;                                                     // 0x0068a4b0: addiu $v1, $zero, 3
    v0 = *(int64_t*)((v0) + 0x10);                              // 0x0068a4b4: ld $v0, 0x10($v0)
    *(vec128_t*)(a3) = a2;                                      // 0x0068a4b8: sq $a2, 0($a3)
    *(uint64_t*)((a3) + 0x10) = v0;                             // 0x0068a4bc: sd $v0, 0x10($a3)
label_0x68a4c0:
    v0 = *(vec128_t*)(a1);                                      // 0x0068a4c0: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0068a4c4: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x0068a4c8: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x0068a4cc: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x0068a4d0: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x68a4c0;                            // 0x0068a4d4: bgtz $v1, 0x68a4c0
    /* nop */                                                   // 0x0068a4d8: nop 
    FPU_F0 = *(float*)((gp) + -0x72d8);  // Load float          // 0x0068a4dc: lwc1 $f0, -0x72d8($gp)
    v1 = sp + 0x22c;                                            // 0x0068a4e0: addiu $v1, $sp, 0x22c
    v0 = 0x4248 << 16;                                          // 0x0068a4e4: lui $v0, 0x4248
    at = 0x39 << 16;                                            // 0x0068a4e8: lui $at, 0x39
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0068a4ec: mtc1 $v0, $f3
    s7 = sp + 0x1e8;                                            // 0x0068a4f0: addiu $s7, $sp, 0x1e8
    fp = sp + 0x1d0;                                            // 0x0068a4f4: addiu $fp, $sp, 0x1d0
    a0 = sp + 0x130;                                            // 0x0068a4f8: addiu $a0, $sp, 0x130
    a1 = 0;                                                     // 0x0068a4fc: move $a1, $zero
    a2 = 0x60;                                                  // 0x0068a500: addiu $a2, $zero, 0x60
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0068a504: swc1 $f0, 0($v1)
    a3 = *(int8_t*)((s0) + 0x1e);                               // 0x0068a508: lb $a3, 0x1e($s0)
    FPU_F4 = *(float*)((at) + 0x7210);  // Load float           // 0x0068a50c: lwc1 $f4, 0x7210($at)
    t1 = *(int8_t*)((s0) + 0x16);                               // 0x0068a510: lb $t1, 0x16($s0)
    t0 = *(int8_t*)((s0) + 0x1d);                               // 0x0068a514: lb $t0, 0x1d($s0)
    v1 = *(int8_t*)((s0) + 0x17);                               // 0x0068a518: lb $v1, 0x17($s0)
    v0 = *(int8_t*)((s0) + 0x1f);                               // 0x0068a51c: lb $v0, 0x1f($s0)
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x0068a520: mtc1 $a3, $f1
    at = 0x39 << 16;                                            // 0x0068a524: lui $at, 0x39
    FPU_F6 = *(float*)((at) + 0x7214);  // Load float           // 0x0068a528: lwc1 $f6, 0x7214($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068a52c: cvt.s.w $f1, $f1
    t0 = t1 + t0;                                               // 0x0068a530: addu $t0, $t1, $t0
    v0 = v1 + v0;                                               // 0x0068a534: addu $v0, $v1, $v0
    at = 0x39 << 16;                                            // 0x0068a538: lui $at, 0x39
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0068a53c: mul.s $f1, $f3, $f1
    FPU_F2 = t0;  // move to FPU (bit copy)                     // 0x0068a540: mtc1 $t0, $f2
    FPU_F20 = FPU_F6 + FPU_F1;                                  // 0x0068a544: add.s $f20, $f6, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068a548: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0068a54c: cvt.s.w $f2, $f2
    v0 = sp + 0x1b8;                                            // 0x0068a550: addiu $v0, $sp, 0x1b8
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068a554: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0068a558: mul.s $f2, $f3, $f2
    FPU_F2 = FPU_F4 + FPU_F2;                                   // 0x0068a55c: add.s $f2, $f4, $f2
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0068a560: mtc1 $t1, $f0
    FPU_F5 = *(float*)((at) + 0x7218);  // Load float           // 0x0068a564: lwc1 $f5, 0x7218($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068a568: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0068a56c: mul.s $f1, $f3, $f1
    *(float*)((sp) + 0x1e4) = FPU_F2;  // Store float           // 0x0068a570: swc1 $f2, 0x1e4($sp)
    *(float*)((sp) + 0x1d8) = FPU_F2;  // Store float           // 0x0068a574: swc1 $f2, 0x1d8($sp)
    *(float*)((sp) + 0x1cc) = FPU_F2;  // Store float           // 0x0068a578: swc1 $f2, 0x1cc($sp)
    *(float*)((sp) + 0x1c0) = FPU_F2;  // Store float           // 0x0068a57c: swc1 $f2, 0x1c0($sp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0068a580: mul.s $f0, $f3, $f0
    FPU_F2 = FPU_F5 + FPU_F1;                                   // 0x0068a584: add.s $f2, $f5, $f1
    FPU_F1 = FPU_F4 + FPU_F0;                                   // 0x0068a588: add.s $f1, $f4, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068a58c: mtc1 $v1, $f0
    FPU_F21 = FPU_F6 - FPU_F3;                                  // 0x0068a590: sub.s $f21, $f6, $f3
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068a594: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0068a598: mul.s $f0, $f3, $f0
    *(float*)((sp) + 0x1b4) = FPU_F1;  // Store float           // 0x0068a59c: swc1 $f1, 0x1b4($sp)
    *(float*)((sp) + 0x1a8) = FPU_F1;  // Store float           // 0x0068a5a0: swc1 $f1, 0x1a8($sp)
    *(float*)((sp) + 0x19c) = FPU_F1;  // Store float           // 0x0068a5a4: swc1 $f1, 0x19c($sp)
    *(float*)((sp) + 0x190) = FPU_F1;  // Store float           // 0x0068a5a8: swc1 $f1, 0x190($sp)
    *(float*)(s7) = FPU_F21;  // Store float                    // 0x0068a5ac: swc1 $f21, 0($s7)
    *(float*)(fp) = FPU_F21;  // Store float                    // 0x0068a5b0: swc1 $f21, 0($fp)
    *(float*)(v0) = FPU_F21;  // Store float                    // 0x0068a5b4: swc1 $f21, 0($v0)
    v0 = sp + 0x1a0;                                            // 0x0068a5b8: addiu $v0, $sp, 0x1a0
    *(float*)(v0) = FPU_F21;  // Store float                    // 0x0068a5bc: swc1 $f21, 0($v0)
    v0 = sp + 0x1dc;                                            // 0x0068a5c0: addiu $v0, $sp, 0x1dc
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a5c4: swc1 $f20, 0($v0)
    v0 = sp + 0x1c4;                                            // 0x0068a5c8: addiu $v0, $sp, 0x1c4
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a5cc: swc1 $f20, 0($v0)
    v0 = sp + 0x1ac;                                            // 0x0068a5d0: addiu $v0, $sp, 0x1ac
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a5d4: swc1 $f20, 0($v0)
    v0 = sp + 0x194;                                            // 0x0068a5d8: addiu $v0, $sp, 0x194
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a5dc: swc1 $f20, 0($v0)
    FPU_F0 = FPU_F5 + FPU_F0;                                   // 0x0068a5e0: add.s $f0, $f5, $f0
    *(float*)((sp) + 0x1bc) = FPU_F2;  // Store float           // 0x0068a5e4: swc1 $f2, 0x1bc($sp)
    *(float*)((sp) + 0x1b0) = FPU_F2;  // Store float           // 0x0068a5e8: swc1 $f2, 0x1b0($sp)
    *(float*)((sp) + 0x1d4) = FPU_F2;  // Store float           // 0x0068a5ec: swc1 $f2, 0x1d4($sp)
    *(float*)((sp) + 0x1c8) = FPU_F2;  // Store float           // 0x0068a5f0: swc1 $f2, 0x1c8($sp)
    *(float*)((sp) + 0x1ec) = FPU_F0;  // Store float           // 0x0068a5f4: swc1 $f0, 0x1ec($sp)
    *(float*)((sp) + 0x1e0) = FPU_F0;  // Store float           // 0x0068a5f8: swc1 $f0, 0x1e0($sp)
    *(float*)((sp) + 0x1a4) = FPU_F0;  // Store float           // 0x0068a5fc: swc1 $f0, 0x1a4($sp)
    func_00107c70();  // 107c70                                 // 0x0068a600: jal 0x107c70
    *(float*)((sp) + 0x198) = FPU_F0;  // Store float           // 0x0068a604: swc1 $f0, 0x198($sp)
    *(uint8_t*)((s0) + 0x2b) = 0;                               // 0x0068a608: sb $zero, 0x2b($s0)
    s5 = 0;                                                     // 0x0068a60c: move $s5, $zero
    v1 = s5 + 2;                                                // 0x0068a610: addiu $v1, $s5, 2
label_0x68a614:
    v0 = s5 + 3;                                                // 0x0068a614: addiu $v0, $s5, 3
    a0 = v1 & 7;                                                // 0x0068a618: andi $a0, $v1, 7
    a2 = v0 & 7;                                                // 0x0068a61c: andi $a2, $v0, 7
    v1 = s5 << 1;                                               // 0x0068a620: sll $v1, $s5, 1
    v0 = a0 << 1;                                               // 0x0068a624: sll $v0, $a0, 1
    v1 = v1 + s5;                                               // 0x0068a628: addu $v1, $v1, $s5
    v0 = v0 + a0;                                               // 0x0068a62c: addu $v0, $v0, $a0
    s3 = v1 << 2;                                               // 0x0068a630: sll $s3, $v1, 2
    s2 = v0 << 2;                                               // 0x0068a634: sll $s2, $v0, 2
    v1 = s3 + sp;                                               // 0x0068a638: addu $v1, $s3, $sp
    v0 = s2 + sp;                                               // 0x0068a63c: addu $v0, $s2, $sp
    a1 = v1 + 0x190;                                            // 0x0068a640: addiu $a1, $v1, 0x190
    a0 = v0 + 0x190;                                            // 0x0068a644: addiu $a0, $v0, 0x190
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x0068a648: lwc1 $f3, 0($a1)
    v0 = a2 << 1;                                               // 0x0068a64c: sll $v0, $a2, 1
    FPU_F2 = *(float*)((a1) + 0xc);  // Load float              // 0x0068a650: lwc1 $f2, 0xc($a1)
    v0 = v0 + a2;                                               // 0x0068a654: addu $v0, $v0, $a2
    s1 = v0 << 2;                                               // 0x0068a658: sll $s1, $v0, 2
    s4 = s5 >> 1;                                               // 0x0068a65c: sra $s4, $s5, 1
    v1 = s1 + sp;                                               // 0x0068a660: addu $v1, $s1, $sp
    v0 = 0x4080 << 16;                                          // 0x0068a664: lui $v0, 0x4080
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0068a668: lwc1 $f1, 0($a0)
    v1 = v1 + 0x190;                                            // 0x0068a66c: addiu $v1, $v1, 0x190
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x0068a670: mtc1 $v0, $f4
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0068a674: lwc1 $f0, 0($v1)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0068a678: add.s $f2, $f3, $f2
    v0 = sp + 0x21c;                                            // 0x0068a67c: addiu $v0, $sp, 0x21c
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0068a680: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068a684: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0068a688: div.s $f0, $f0, $f4
    *(float*)((sp) + 0x218) = FPU_F0;  // Store float           // 0x0068a68c: swc1 $f0, 0x218($sp)
    FPU_F3 = *(float*)((a1) + 4);  // Load float                // 0x0068a690: lwc1 $f3, 4($a1)
    FPU_F2 = *(float*)((a1) + 0x10);  // Load float             // 0x0068a694: lwc1 $f2, 0x10($a1)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0068a698: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x0068a69c: lwc1 $f0, 4($v1)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0068a6a0: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0068a6a4: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068a6a8: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0068a6ac: div.s $f0, $f0, $f4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a6b0: swc1 $f0, 0($v0)
    FPU_F3 = *(float*)((a1) + 8);  // Load float                // 0x0068a6b4: lwc1 $f3, 8($a1)
    FPU_F2 = *(float*)((a1) + 0x14);  // Load float             // 0x0068a6b8: lwc1 $f2, 0x14($a1)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0068a6bc: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0068a6c0: lwc1 $f0, 8($v1)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0068a6c4: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0068a6c8: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068a6cc: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0068a6d0: div.s $f0, $f0, $f4
    /* nop */                                                   // 0x0068a6d4: nop 
    v0 = sp + 0x220;                                            // 0x0068a6d8: addiu $v0, $sp, 0x220
    if (s5 >= 0) goto label_0x68a6ec;                           // 0x0068a6dc: bgez $s5, 0x68a6ec
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a6e0: swc1 $f0, 0($v0)
    v0 = s5 + 1;                                                // 0x0068a6e4: addiu $v0, $s5, 1
    s4 = v0 >> 1;                                               // 0x0068a6e8: sra $s4, $v0, 1
label_0x68a6ec:
    v1 = s4 << 1;                                               // 0x0068a6ec: sll $v1, $s4, 1
    v0 = 0x42b4 << 16;                                          // 0x0068a6f0: lui $v0, 0x42b4
    v1 = v1 + s4;                                               // 0x0068a6f4: addu $v1, $v1, $s4
    a0 = sp + 0x1f8;                                            // 0x0068a6f8: addiu $a0, $sp, 0x1f8
    v1 = v1 << 2;                                               // 0x0068a6fc: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0068a700: addu $v1, $v1, $sp
    s6 = v1 + 0xb0;                                             // 0x0068a704: addiu $s6, $v1, 0xb0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068a708: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x0068a70c: jal 0x3435d0
    a1 = s6;                                                    // 0x0068a710: move $a1, $s6
    a0 = sp + 0x208;                                            // 0x0068a714: addiu $a0, $sp, 0x208
    a1 = sp + 0x218;                                            // 0x0068a718: addiu $a1, $sp, 0x218
    func_003434f0();  // 3434f0                                 // 0x0068a71c: jal 0x3434f0
    a2 = sp + 0x1f8;                                            // 0x0068a720: addiu $a2, $sp, 0x1f8
    v0 = 5 << 16;                                               // 0x0068a724: lui $v0, 5
    a0 = sp + 0x218;                                            // 0x0068a728: addiu $a0, $sp, 0x218
    a1 = sp + 0x208;                                            // 0x0068a72c: addiu $a1, $sp, 0x208
    a3 = 0;                                                     // 0x0068a730: move $a3, $zero
    a2 = 0x0005ffff;  // v0 | 0xffff                            // 0x0068a734: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x0068a738: jal 0x549a00
    t0 = sp + 0x228;                                            // 0x0068a73c: addiu $t0, $sp, 0x228
    if (v0 == 0) goto label_0x68a7bc;                           // 0x0068a740: beqz $v0, 0x68a7bc
    /* nop */                                                   // 0x0068a744: nop 
    v0 = s3 + sp;                                               // 0x0068a748: addu $v0, $s3, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a74c: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a750: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a754: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a758: move $a1, $a0
    v1 = s5 + 1;                                                // 0x0068a75c: addiu $v1, $s5, 1
    a2 = sp + 0x1f8;                                            // 0x0068a760: addiu $a2, $sp, 0x1f8
    v0 = v1 << 1;                                               // 0x0068a764: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0068a768: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0068a76c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0068a770: addu $v0, $v0, $sp
    a0 = v0 + 0x130;                                            // 0x0068a774: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a778: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a77c: move $a1, $a0
    v0 = s2 + sp;                                               // 0x0068a780: addu $v0, $s2, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a784: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a788: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a78c: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a790: move $a1, $a0
    v0 = s1 + sp;                                               // 0x0068a794: addu $v0, $s1, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a798: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a79c: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a7a0: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a7a4: move $a1, $a0
    v0 = s4 + sp;                                               // 0x0068a7a8: addu $v0, $s4, $sp
    v1 = *(uint8_t*)((s0) + 0x2b);                              // 0x0068a7ac: lbu $v1, 0x2b($s0)
    v0 = *(uint8_t*)((v0) + 0x22c);                             // 0x0068a7b0: lbu $v0, 0x22c($v0)
    v0 = v1 | v0;                                               // 0x0068a7b4: or $v0, $v1, $v0
    *(uint8_t*)((s0) + 0x2b) = v0;                              // 0x0068a7b8: sb $v0, 0x2b($s0)
label_0x68a7bc:
    v0 = 0xbf80 << 16;                                          // 0x0068a7bc: lui $v0, 0xbf80
    a1 = s6;                                                    // 0x0068a7c0: move $a1, $s6
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068a7c4: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x0068a7c8: jal 0x3435d0
    a0 = sp + 0x1f8;                                            // 0x0068a7cc: addiu $a0, $sp, 0x1f8
    v0 = s3 + sp;                                               // 0x0068a7d0: addu $v0, $s3, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a7d4: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a7d8: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a7dc: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a7e0: move $a1, $a0
    v1 = s5 + 1;                                                // 0x0068a7e4: addiu $v1, $s5, 1
    a2 = sp + 0x1f8;                                            // 0x0068a7e8: addiu $a2, $sp, 0x1f8
    v0 = v1 << 1;                                               // 0x0068a7ec: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0068a7f0: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0068a7f4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0068a7f8: addu $v0, $v0, $sp
    a0 = v0 + 0x130;                                            // 0x0068a7fc: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a800: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a804: move $a1, $a0
    v0 = s2 + sp;                                               // 0x0068a808: addu $v0, $s2, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a80c: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a810: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a814: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a818: move $a1, $a0
    v0 = s1 + sp;                                               // 0x0068a81c: addu $v0, $s1, $sp
    a2 = sp + 0x1f8;                                            // 0x0068a820: addiu $a2, $sp, 0x1f8
    a0 = v0 + 0x130;                                            // 0x0068a824: addiu $a0, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a828: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a82c: move $a1, $a0
    s5 = s5 + 2;                                                // 0x0068a830: addiu $s5, $s5, 2
    v0 = (s5 < 8) ? 1 : 0;                                      // 0x0068a834: slti $v0, $s5, 8
    if (v0 != 0) goto label_0x68a614;                           // 0x0068a838: bnez $v0, 0x68a614
    v1 = s5 + 2;                                                // 0x0068a83c: addiu $v1, $s5, 2
    s0 = 0;                                                     // 0x0068a840: move $s0, $zero
    v0 = s0 << 1;                                               // 0x0068a844: sll $v0, $s0, 1
label_0x68a848:
    v0 = v0 + s0;                                               // 0x0068a848: addu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x0068a84c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0068a850: addu $v0, $v0, $sp
    a0 = v0 + 0x190;                                            // 0x0068a854: addiu $a0, $v0, 0x190
    a2 = v0 + 0x130;                                            // 0x0068a858: addiu $a2, $v0, 0x130
    func_003434f0();  // 3434f0                                 // 0x0068a85c: jal 0x3434f0
    a1 = a0;                                                    // 0x0068a860: move $a1, $a0
    s0 = s0 + 1;                                                // 0x0068a864: addiu $s0, $s0, 1
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x0068a868: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x68a848;                           // 0x0068a86c: bnez $v0, 0x68a848
    v0 = s0 << 1;                                               // 0x0068a870: sll $v0, $s0, 1
    s0 = 0;                                                     // 0x0068a874: move $s0, $zero
label_0x68a878:
    v0 = s0 << 1;                                               // 0x0068a878: sll $v0, $s0, 1
    v1 = s0 >> 1;                                               // 0x0068a87c: sra $v1, $s0, 1
    v0 = v0 + s0;                                               // 0x0068a880: addu $v0, $v0, $s0
    v0 = v0 + sp;                                               // 0x0068a884: addu $v0, $v0, $sp
    v0 = v0 + 0xe0;                                             // 0x0068a888: addiu $v0, $v0, 0xe0
    a2 = *(int8_t*)(v0);                                        // 0x0068a88c: lb $a2, 0($v0)
    a1 = *(int8_t*)((v0) + 1);                                  // 0x0068a890: lb $a1, 1($v0)
    a0 = *(int8_t*)((v0) + 2);                                  // 0x0068a894: lb $a0, 2($v0)
    v0 = a2 << 1;                                               // 0x0068a898: sll $v0, $a2, 1
    a2 = v0 + a2;                                               // 0x0068a89c: addu $a2, $v0, $a2
    v0 = a1 << 1;                                               // 0x0068a8a0: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x0068a8a4: addu $v0, $v0, $a1
    a1 = a2 << 2;                                               // 0x0068a8a8: sll $a1, $a2, 2
    v0 = v0 << 2;                                               // 0x0068a8ac: sll $v0, $v0, 2
    a3 = a1 + sp;                                               // 0x0068a8b0: addu $a3, $a1, $sp
    a1 = v0 + sp;                                               // 0x0068a8b4: addu $a1, $v0, $sp
    v0 = a0 << 1;                                               // 0x0068a8b8: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x0068a8bc: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0068a8c0: sll $v0, $v0, 2
    if (s0 >= 0) goto label_0x68a8d4;                           // 0x0068a8c4: bgez $s0, 0x68a8d4
    a2 = v0 + sp;                                               // 0x0068a8c8: addu $a2, $v0, $sp
    v0 = s0 + 1;                                                // 0x0068a8cc: addiu $v0, $s0, 1
    v1 = v0 >> 1;                                               // 0x0068a8d0: sra $v1, $v0, 1
label_0x68a8d4:
    v0 = v1 << 1;                                               // 0x0068a8d4: sll $v0, $v1, 1
    a0 = a3 + 0x190;                                            // 0x0068a8d8: addiu $a0, $a3, 0x190
    v0 = v0 + v1;                                               // 0x0068a8dc: addu $v0, $v0, $v1
    a1 = a1 + 0x190;                                            // 0x0068a8e0: addiu $a1, $a1, 0x190
    v0 = v0 << 2;                                               // 0x0068a8e4: sll $v0, $v0, 2
    a2 = a2 + 0x190;                                            // 0x0068a8e8: addiu $a2, $a2, 0x190
    v0 = v0 + sp;                                               // 0x0068a8ec: addu $v0, $v0, $sp
    t0 = 0x27 << 16;                                            // 0x0068a8f0: lui $t0, 0x27
    func_005f54d0();  // 5f54d0                                 // 0x0068a8f4: jal 0x5f54d0
    a3 = v0 + 0x100;                                            // 0x0068a8f8: addiu $a3, $v0, 0x100
    s0 = s0 + 1;                                                // 0x0068a8fc: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x0068a900: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x68a878;                           // 0x0068a904: bnez $v1, 0x68a878
    FPU_F1 = FPU_F20 - FPU_F21;                                 // 0x0068a908: sub.s $f1, $f20, $f21
    a0 = 0x4396 << 16;                                          // 0x0068a90c: lui $a0, 0x4396
    v1 = 0x4248 << 16;                                          // 0x0068a910: lui $v1, 0x4248
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0068a914: mtc1 $a0, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068a918: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068a91c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0068a920: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068a924: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68aa04;                          // 0x0068a928: bc1t 0x68aa04
    /* nop */                                                   // 0x0068a92c: nop 
    *(float*)(s7) = FPU_F20;  // Store float                    // 0x0068a930: swc1 $f20, 0($s7)
    v0 = sp + 0x1b8;                                            // 0x0068a934: addiu $v0, $sp, 0x1b8
    *(float*)(fp) = FPU_F20;  // Store float                    // 0x0068a938: swc1 $f20, 0($fp)
    s0 = 0;                                                     // 0x0068a93c: move $s0, $zero
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a940: swc1 $f20, 0($v0)
    v0 = sp + 0x1a0;                                            // 0x0068a944: addiu $v0, $sp, 0x1a0
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x0068a948: swc1 $f20, 0($v0)
    FPU_F0 = FPU_F2 + FPU_F21;                                  // 0x0068a94c: add.s $f0, $f2, $f21
    v0 = sp + 0x1dc;                                            // 0x0068a950: addiu $v0, $sp, 0x1dc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a954: swc1 $f0, 0($v0)
    v0 = sp + 0x1c4;                                            // 0x0068a958: addiu $v0, $sp, 0x1c4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a95c: swc1 $f0, 0($v0)
    v0 = sp + 0x1ac;                                            // 0x0068a960: addiu $v0, $sp, 0x1ac
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a964: swc1 $f0, 0($v0)
    v0 = sp + 0x194;                                            // 0x0068a968: addiu $v0, $sp, 0x194
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0068a96c: swc1 $f0, 0($v0)
label_0x68a970:
    v0 = s0 << 1;                                               // 0x0068a970: sll $v0, $s0, 1
    v1 = s0 >> 1;                                               // 0x0068a974: sra $v1, $s0, 1
    v0 = v0 + s0;                                               // 0x0068a978: addu $v0, $v0, $s0
    v0 = v0 + sp;                                               // 0x0068a97c: addu $v0, $v0, $sp
    v0 = v0 + 0xe0;                                             // 0x0068a980: addiu $v0, $v0, 0xe0
    a2 = *(int8_t*)(v0);                                        // 0x0068a984: lb $a2, 0($v0)
    a1 = *(int8_t*)((v0) + 1);                                  // 0x0068a988: lb $a1, 1($v0)
    a0 = *(int8_t*)((v0) + 2);                                  // 0x0068a98c: lb $a0, 2($v0)
    v0 = a2 << 1;                                               // 0x0068a990: sll $v0, $a2, 1
    a2 = v0 + a2;                                               // 0x0068a994: addu $a2, $v0, $a2
    v0 = a1 << 1;                                               // 0x0068a998: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x0068a99c: addu $v0, $v0, $a1
    a1 = a2 << 2;                                               // 0x0068a9a0: sll $a1, $a2, 2
    v0 = v0 << 2;                                               // 0x0068a9a4: sll $v0, $v0, 2
    a3 = a1 + sp;                                               // 0x0068a9a8: addu $a3, $a1, $sp
    a1 = v0 + sp;                                               // 0x0068a9ac: addu $a1, $v0, $sp
    v0 = a0 << 1;                                               // 0x0068a9b0: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x0068a9b4: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0068a9b8: sll $v0, $v0, 2
    if (s0 >= 0) goto label_0x68a9cc;                           // 0x0068a9bc: bgez $s0, 0x68a9cc
    a2 = v0 + sp;                                               // 0x0068a9c0: addu $a2, $v0, $sp
    v0 = s0 + 1;                                                // 0x0068a9c4: addiu $v0, $s0, 1
    v1 = v0 >> 1;                                               // 0x0068a9c8: sra $v1, $v0, 1
label_0x68a9cc:
    v0 = v1 << 1;                                               // 0x0068a9cc: sll $v0, $v1, 1
    a0 = a3 + 0x190;                                            // 0x0068a9d0: addiu $a0, $a3, 0x190
    v0 = v0 + v1;                                               // 0x0068a9d4: addu $v0, $v0, $v1
    a1 = a1 + 0x190;                                            // 0x0068a9d8: addiu $a1, $a1, 0x190
    v0 = v0 << 2;                                               // 0x0068a9dc: sll $v0, $v0, 2
    a2 = a2 + 0x190;                                            // 0x0068a9e0: addiu $a2, $a2, 0x190
    v0 = v0 + sp;                                               // 0x0068a9e4: addu $v0, $v0, $sp
    t0 = 0x25 << 16;                                            // 0x0068a9e8: lui $t0, 0x25
    func_005f54d0();  // 5f54d0                                 // 0x0068a9ec: jal 0x5f54d0
    a3 = v0 + 0x100;                                            // 0x0068a9f0: addiu $a3, $v0, 0x100
    s0 = s0 + 1;                                                // 0x0068a9f4: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x0068a9f8: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x68a970;                           // 0x0068a9fc: bnez $v1, 0x68a970
    /* nop */                                                   // 0x0068aa00: nop 
label_0x68aa04:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0068aa04: ld $ra, 0xa0($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0068aa08: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0068aa0c: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068aa10: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0068aa14: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0068aa18: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0068aa1c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0068aa20: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0068aa24: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0068aa28: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0068aa2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068aa30: lq $s0, 0x10($sp)
    return;                                                     // 0x0068aa34: jr $ra
    sp = sp + 0x230;                                            // 0x0068aa38: addiu $sp, $sp, 0x230
}