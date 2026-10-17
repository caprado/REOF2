void func_0034a330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0034a330: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0034a334: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x0034a338: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0034a33c: sq $s1, 0x30($sp)
    s2 = a0;                                                    // 0x0034a340: move $s2, $a0
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0034a344: sq $s0, 0x20($sp)
    s1 = a1;                                                    // 0x0034a348: move $s1, $a1
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0034a34c: swc1 $f24, 0x10($sp)
    a0 = 0x31 << 16;                                            // 0x0034a350: lui $a0, 0x31
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0034a354: swc1 $f23, 0xc($sp)
    a1 = 0x31 << 16;                                            // 0x0034a358: lui $a1, 0x31
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0034a35c: swc1 $f22, 8($sp)
    s0 = a2;                                                    // 0x0034a360: move $s0, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0034a364: swc1 $f21, 4($sp)
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x0034a368: addiu $a0, $a0, 0x3554
    FPU_F23 = FPU_F12;                                          // 0x0034a36c: mov.s $f23, $f12
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x0034a370: addiu $a1, $a1, 0x3548
    FPU_F22 = FPU_F13;                                          // 0x0034a374: mov.s $f22, $f13
    func_00343140();  // 343140                                 // 0x0034a378: jal 0x343140
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0034a37c: swc1 $f20, 0($sp)
    v0 = v0 & 0xffff;                                           // 0x0034a380: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x34a398;                            // 0x0034a384: bltz $v0, 0x34a398
    v1 = (unsigned)v0 >> 1;                                     // 0x0034a388: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a38c: mtc1 $v0, $f0
    goto label_0x34a3b0;                                        // 0x0034a390: b 0x34a3b0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a394: cvt.s.w $f1, $f0
label_0x34a398:
    v0 = v0 & 1;                                                // 0x0034a398: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034a39c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034a3a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034a3a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a3a8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034a3ac: add.s $f1, $f1, $f1
label_0x34a3b0:
    v0 = 0x4780 << 16;                                          // 0x0034a3b0: lui $v0, 0x4780
    a0 = 0x31 << 16;                                            // 0x0034a3b4: lui $a0, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a3b8: mtc1 $v0, $f0
    a1 = 0x31 << 16;                                            // 0x0034a3bc: lui $a1, 0x31
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x0034a3c0: addiu $a0, $a0, 0x3554
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x0034a3c4: addiu $a1, $a1, 0x3548
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x0034a3c8: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x0034a3cc: nop 
    /* nop */                                                   // 0x0034a3d0: nop 
    func_00343190();  // 343190                                 // 0x0034a3d4: jal 0x343190
    /* nop */                                                   // 0x0034a3d8: nop 
    v0 = v0 & 0xffff;                                           // 0x0034a3dc: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x34a3f4;                            // 0x0034a3e0: bltz $v0, 0x34a3f4
    v1 = (unsigned)v0 >> 1;                                     // 0x0034a3e4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a3e8: mtc1 $v0, $f0
    goto label_0x34a40c;                                        // 0x0034a3ec: b 0x34a40c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a3f0: cvt.s.w $f1, $f0
label_0x34a3f4:
    v0 = v0 & 1;                                                // 0x0034a3f4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034a3f8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034a3fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034a400: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a404: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034a408: add.s $f1, $f1, $f1
label_0x34a40c:
    v0 = 0x4780 << 16;                                          // 0x0034a40c: lui $v0, 0x4780
    a1 = 0x31 << 16;                                            // 0x0034a410: lui $a1, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a414: mtc1 $v0, $f0
    a0 = s2;                                                    // 0x0034a418: move $a0, $s2
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x0034a41c: addiu $a1, $a1, 0x3548
    FPU_F21 = FPU_F1 / FPU_F0;                                  // 0x0034a420: div.s $f21, $f1, $f0
    /* nop */                                                   // 0x0034a424: nop 
    /* nop */                                                   // 0x0034a428: nop 
    func_00343140();  // 343140                                 // 0x0034a42c: jal 0x343140
    /* nop */                                                   // 0x0034a430: nop 
    v1 = 1 << 16;                                               // 0x0034a434: lui $v1, 1
    v0 = v1 - v0;                                               // 0x0034a438: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0034a43c: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x34a454;                            // 0x0034a440: bltz $v0, 0x34a454
    v1 = (unsigned)v0 >> 1;                                     // 0x0034a444: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a448: mtc1 $v0, $f0
    goto label_0x34a46c;                                        // 0x0034a44c: b 0x34a46c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a450: cvt.s.w $f1, $f0
label_0x34a454:
    v0 = v0 & 1;                                                // 0x0034a454: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034a458: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034a45c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034a460: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a464: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034a468: add.s $f1, $f1, $f1
label_0x34a46c:
    v0 = 0x4780 << 16;                                          // 0x0034a46c: lui $v0, 0x4780
    a1 = 0x31 << 16;                                            // 0x0034a470: lui $a1, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a474: mtc1 $v0, $f0
    a0 = s2;                                                    // 0x0034a478: move $a0, $s2
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x0034a47c: addiu $a1, $a1, 0x3548
    FPU_F24 = FPU_F1 / FPU_F0;                                  // 0x0034a480: div.s $f24, $f1, $f0
    /* nop */                                                   // 0x0034a484: nop 
    /* nop */                                                   // 0x0034a488: nop 
    func_00343190();  // 343190                                 // 0x0034a48c: jal 0x343190
    /* nop */                                                   // 0x0034a490: nop 
    v0 = v0 & 0xffff;                                           // 0x0034a494: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x34a4ac;                            // 0x0034a498: bltz $v0, 0x34a4ac
    v1 = (unsigned)v0 >> 1;                                     // 0x0034a49c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a4a0: mtc1 $v0, $f0
    goto label_0x34a4c4;                                        // 0x0034a4a4: b 0x34a4c4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a4a8: cvt.s.w $f1, $f0
label_0x34a4ac:
    v0 = v0 & 1;                                                // 0x0034a4ac: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034a4b0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034a4b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034a4b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a4bc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034a4c0: add.s $f1, $f1, $f1
label_0x34a4c4:
    FPU_F0 = FPU_F20 + FPU_F24;                                 // 0x0034a4c4: add.s $f0, $f20, $f24
    v0 = 0x4780 << 16;                                          // 0x0034a4c8: lui $v0, 0x4780
    FPU_F12 = FPU_F23 * FPU_F0;                                 // 0x0034a4cc: mul.s $f12, $f23, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a4d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034a4d4: nop 
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x0034a4d8: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x0034a4dc: nop 
    /* nop */                                                   // 0x0034a4e0: nop 
    func_00191fb0();  // 191fb0                                 // 0x0034a4e4: jal 0x191fb0
    /* nop */                                                   // 0x0034a4e8: nop 
    FPU_F1 = FPU_F21 + FPU_F20;                                 // 0x0034a4ec: add.s $f1, $f21, $f20
    FPU_F12 = FPU_F22 * FPU_F1;                                 // 0x0034a4f0: mul.s $f12, $f22, $f1
    func_00191fb0();  // 191fb0                                 // 0x0034a4f4: jal 0x191fb0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0034a4f8: swc1 $f0, 0($s1)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0034a4fc: swc1 $f0, 0($s0)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0034a500: ld $ra, 0x50($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0034a504: lwc1 $f24, 0x10($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x0034a508: lq $s2, 0x40($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0034a50c: lwc1 $f23, 0xc($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0034a510: lq $s1, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0034a514: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0034a518: lq $s0, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0034a51c: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034a520: lwc1 $f20, 0($sp)
    return;                                                     // 0x0034a524: jr $ra
    sp = sp + 0x60;                                             // 0x0034a528: addiu $sp, $sp, 0x60
}