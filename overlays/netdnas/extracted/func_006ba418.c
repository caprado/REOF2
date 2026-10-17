void func_006ba418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ba418: addiu $sp, $sp, -0x90
    v0 = -1;                                                    // 0x006ba41c: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006ba420: sd $s7, 0x68($sp)
    s7 = 0x74 << 16;                                            // 0x006ba424: lui $s7, 0x74
    v1 = g_007406f8;  // Global at 0x007406f8                   // 0x006ba428: lw $v1, 0x6f8($s7)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ba42c: sd $s6, 0x60($sp)
    s6 = 0;                                                     // 0x006ba430: move $s6, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ba434: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006ba438: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006ba43c: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006ba440: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ba444: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006ba448: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ba44c: sd $ra, 0x70($sp)
    *(float*)((sp) + 0x88) = FPU_F22;  // Store float           // 0x006ba450: swc1 $f22, 0x88($sp)
    *(float*)((sp) + 0x80) = FPU_F21;  // Store float           // 0x006ba454: swc1 $f21, 0x80($sp)
    if (v1 != 0) goto label_0x6baa20;                           // 0x006ba458: bnez $v1, 0x6baa20
    *(float*)((sp) + 0x78) = FPU_F20;  // Store float           // 0x006ba45c: swc1 $f20, 0x78($sp)
    func_006b9a78();  // 6b9a78                                 // 0x006ba460: jal 0x6b9a78
    /* nop */                                                   // 0x006ba464: nop 
    s4 = v0;                                                    // 0x006ba468: move $s4, $v0
    v0 = 0x73 << 16;                                            // 0x006ba46c: lui $v0, 0x73
    v0 = 0x0072ff30;  // v0 + -0xd0                             // 0x006ba470: addiu $v0, $v0, -0xd0
    v1 = g_00730334;  // Global at 0x00730334                   // 0x006ba474: lw $v1, 0x404($v0)
    if (v1 == 0) { v0 = 0x7c << 16; goto label_0x6ba880; }      // 0x006ba478: beqzl $v1, 0x6ba880
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba47c: lui $v0, 0x7c
    a1 = g_007c0408;  // Global at 0x007c0408                   // 0x006ba480: lhu $a1, 0x408($v0)
    func_006ba198();  // 6ba198                                 // 0x006ba484: jal 0x6ba198
    a0 = 0x007c0204;  // v0 + 0x204                             // 0x006ba488: addiu $a0, $v0, 0x204
    s1 = v0;                                                    // 0x006ba48c: move $s1, $v0
    if (s1 >= 0) goto label_0x6ba4b0;                           // 0x006ba490: bgez $s1, 0x6ba4b0
    /* nop */                                                   // 0x006ba494: nop 
    if (s4 < 0) { v0 = s1; goto label_0x6baa20; }               // 0x006ba498: bltzl $s4, 0x6baa20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba49c: move $v0, $s1
    func_006b9af0();  // 6b9af0                                 // 0x006ba4a0: jal 0x6b9af0
    /* nop */                                                   // 0x006ba4a4: nop 
    goto label_0x6baa20;                                        // 0x006ba4a8: b 0x6baa20
    v0 = s1;                                                    // 0x006ba4ac: move $v0, $s1
label_0x6ba4b0:
    v1 = 0x6c << 16;                                            // 0x006ba4b0: lui $v1, 0x6c
    v1 = 0x006ba4fc;  // v1 + -0x5b04                           // 0x006ba4b4: addiu $v1, $v1, -0x5b04
    v0 = g_006ba4fc;  // Global at 0x006ba4fc                   // 0x006ba4b8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ba4dc;                           // 0x006ba4bc: bnez $v0, 0x6ba4dc
    /* nop */                                                   // 0x006ba4c0: nop 
    a0 = 0x6c << 16;                                            // 0x006ba4c4: lui $a0, 0x6c
    a0 = 0x006ba510;  // a0 + -0x5af0                           // 0x006ba4c8: addiu $a0, $a0, -0x5af0
    a3 = g_006ba504;  // Global at 0x006ba504                   // 0x006ba4cc: lw $a3, 8($v1)
    a1 = g_006ba508;  // Global at 0x006ba508                   // 0x006ba4d0: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006ba4d4: jal 0x6db1a0
    a2 = g_006ba500;  // Global at 0x006ba500                   // 0x006ba4d8: lw $a2, 4($v1)
label_0x6ba4dc:
    goto label_0x6ba510;                                        // 0x006ba4dc: b 0x6ba510
    /* nop */                                                   // 0x006ba4e0: nop 
    t1 = *(int64_t*)((t3) + 0x54cf);                            // 0x006ba4e4: ld $t1, 0x54cf($t3)
    s3 = a2 + -0x7050;                                          // 0x006ba4e8: addiu $s3, $a2, -0x7050
    *(uint64_t*)((s1) + -0x3eae) = s3;                          // 0x006ba4ec: sd $s3, -0x3eae($s1)
    t8 = t4 + -0x3960;                                          // 0x006ba4f0: addiu $t8, $t4, -0x3960
    func_03b9c318();  // 3b9c318                                // 0x006ba4f4: jal 0x3b9c318
    s2 = a3 + s2;                                               // 0x006ba4f8: add $s2, $a3, $s2
    /* nop */                                                   // 0x006ba4fc: nop 
    /* .word 0xd4296691 (not an instruction) */                 // 0x006ba500: .word 0xd4296691
    t9 = *(int16_t*)0x73c;                                      // 0x006ba504: lh $t9, 0x73c($zero)
    /* .word 0xd4296655 (not an instruction) */                 // 0x006ba508: .word 0xd4296655
    /* nop */                                                   // 0x006ba50c: nop 
label_0x6ba510:
    /* swl $k0, -0x2c3c($t5) */                                 // 0x006ba510: swl $k0, -0x2c3c($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba514: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba518: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba51c: swl $k0, -0x3c3d($t5)
    *(float*)((ra) + -0x7280) = FPU_F21;  // Store float        // 0x006ba520: swc1 $f21, -0x7280($ra)
    *(uint64_t*)((t7) + -0x1c7a) = t9;                          // 0x006ba524: sd $t9, -0x1c7a($t7)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba528: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba52c: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba530: swl $k0, -0x3c3d($t5)
    s0 = 0x6c << 16;                                            // 0x006ba534: lui $s0, 0x6c
    s0 = 0x006ba520;  // s0 + -0x5ae0                           // 0x006ba538: addiu $s0, $s0, -0x5ae0
    /* swl $s2, -0x3e12($t4) */                                 // 0x006ba53c: swl $s2, -0x3e12($t4)
    return func_066b03b8();  // Tail call                       // 0x006ba540: j 0x66b03b8
    func_0010b2a0();  // 10b2a0                                 // 0x006ba544: jal 0x10b2a0
    *(uint32_t*)((sp) + -0x1836) = k0;                          // 0x006ba548: sw $k0, -0x1836($sp)
    /* swl $k0, -0x2c35($t5) */                                 // 0x006ba54c: swl $k0, -0x2c35($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba550: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba554: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba558: swl $k0, -0x3c3d($t5)
    t6 = *(uint32_t*)((t4) + -0xf07);                           // 0x006ba55c: lwu $t6, -0xf07($t4)
    *(uint64_t*)((t7) + -0x681d) = s2;                          // 0x006ba560: sd $s2, -0x681d($t7)
    /* lwr $s5, -0x126d($a0) */                                 // 0x006ba564: lwr $s5, -0x126d($a0)
    /* swl $k0, -0x3c0d($t5) */                                 // 0x006ba568: swl $k0, -0x3c0d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba56c: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba570: swl $k0, -0x3c3d($t5)
    s0 = 0x6c << 16;                                            // 0x006ba574: lui $s0, 0x6c
    s0 = 0x006ba55c;  // s0 + -0x5aa4                           // 0x006ba578: addiu $s0, $s0, -0x5aa4
    if (a1 <= 0) goto label_0x6b38cc;                           // 0x006ba57c: blez $a1, 0x6b38cc
    /* swl $s2, -0x3e12($t4) */                                 // 0x006ba580: swl $s2, -0x3e12($t4)
    /* lwl $k0, -0x3e12($t4) */                                 // 0x006ba584: lwl $k0, -0x3e12($t4)
    func_0010b2a0();  // 10b2a0                                 // 0x006ba588: jal 0x10b2a0
    *(uint32_t*)((sp) + -0x182f) = k0;                          // 0x006ba58c: sw $k0, -0x182f($sp)
    /* swl $k0, -0x2c3a($t5) */                                 // 0x006ba590: swl $k0, -0x2c3a($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba594: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba598: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba59c: swl $k0, -0x3c3d($t5)
    /* swl $s0, -0x3c32($t5) */                                 // 0x006ba5a0: swl $s0, -0x3c32($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba5a4: swl $k0, -0x3c3d($t5)
    /* swl $k0, -0x3c3d($t5) */                                 // 0x006ba5a8: swl $k0, -0x3c3d($t5)
    s0 = 0x6c << 16;                                            // 0x006ba5ac: lui $s0, 0x6c
    s0 = 0x006ba5a0;  // s0 + -0x5a60                           // 0x006ba5b0: addiu $s0, $s0, -0x5a60
    /* lwl $k0, -0x3e12($t4) */                                 // 0x006ba5b4: lwl $k0, -0x3e12($t4)
    /* swl $s2, -0x3e12($t4) */                                 // 0x006ba5b8: swl $s2, -0x3e12($t4)
    func_0010af38();  // 10af38                                 // 0x006ba5bc: jal 0x10af38
    *(uint32_t*)((sp) + -0x182f) = k0;                          // 0x006ba5c0: sw $k0, -0x182f($sp)
    /* lwl $k0, -0x3e12($t4) */                                 // 0x006ba5c4: lwl $k0, -0x3e12($t4)
    /* swl $s2, -0x3e12($t4) */                                 // 0x006ba5c8: swl $s2, -0x3e12($t4)
    func_0010af38();  // 10af38                                 // 0x006ba5cc: jal 0x10af38
    *(uint32_t*)((sp) + -0x182f) = k0;                          // 0x006ba5d0: sw $k0, -0x182f($sp)
    goto label_0x6ba604;                                        // 0x006ba5d4: b 0x6ba604
    /* nop */                                                   // 0x006ba5d8: nop 
    s1 = k0 + s6;                                               // 0x006ba5dc: add $s1, $k0, $s6
    sp = t1 + -0x34d0;                                          // 0x006ba5e0: addiu $sp, $t1, -0x34d0
    v0 = *(int32_t*)((v0) + 0x2d);                              // 0x006ba5e4: lw $v0, 0x2d($v0)
    t2 = s3 + s7;                                               // 0x006ba5e8: add $t2, $s3, $s7
    *(uint64_t*)((k0) + -0x3e4e) = s3;                          // 0x006ba5ec: sd $s3, -0x3e4e($k0)
    t7 = t4 + a3;                                               // 0x006ba5f0: add $t7, $t4, $a3
    /* .word 0xd4219669 (not an instruction) */                 // 0x006ba5f4: .word 0xd4219669
    t9 = *(int16_t*)0x73d;                                      // 0x006ba5f8: lh $t9, 0x73d($zero)
    /* .word 0xd42196ad (not an instruction) */                 // 0x006ba5fc: .word 0xd42196ad
    /* nop */                                                   // 0x006ba600: nop 
label_0x6ba604:
    v0 = 0x6c << 16;                                            // 0x006ba604: lui $v0, 0x6c
    v0 = 0x006ba5f4;  // v0 + -0x5a0c                           // 0x006ba608: addiu $v0, $v0, -0x5a0c
    a0 = 0x6c << 16;                                            // 0x006ba60c: lui $a0, 0x6c
    a0 = 0x006ba5d4;  // a0 + -0x5a2c                           // 0x006ba610: addiu $a0, $a0, -0x5a2c
    a3 = g_006ba5f8;  // Global at 0x006ba5f8                   // 0x006ba614: lw $a3, 4($v0)
    s5 = 0x7c << 16;                                            // 0x006ba618: lui $s5, 0x7c
    a1 = g_006ba5fc;  // Global at 0x006ba5fc                   // 0x006ba61c: lw $a1, 8($v0)
    s0 = 0;                                                     // 0x006ba620: move $s0, $zero
    s3 = 0x8000 << 16;                                          // 0x006ba624: lui $s3, 0x8000
    at = 0x4eff << 16;                                          // 0x006ba628: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ba62c: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ba630: mtc1 $at, $f22
    func_006db1a0();  // 6db1a0                                 // 0x006ba634: jal 0x6db1a0
    a2 = g_006ba5f4;  // Global at 0x006ba5f4                   // 0x006ba638: lw $a2, 0($v0)
    a1 = 0x75 << 16;                                            // 0x006ba63c: lui $a1, 0x75
    a3 = 0x7c << 16;                                            // 0x006ba640: lui $a3, 0x7c
    a1 = 0x0074b100;  // a1 + -0x4f00                           // 0x006ba644: addiu $a1, $a1, -0x4f00
    a3 = 0x007c01d0;  // a3 + 0x1d0                             // 0x006ba648: addiu $a3, $a3, 0x1d0
    a0 = 0x007c03d8;  // s5 + 0x3d8                             // 0x006ba64c: addiu $a0, $s5, 0x3d8
    a2 = sp;                                                    // 0x006ba650: move $a2, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006ba654: jal 0x10a4d8
    t0 = s1;                                                    // 0x006ba658: move $t0, $s1
    at = 0x4380 << 16;                                          // 0x006ba65c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ba660: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006ba664: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ba668: mtc1 $at, $f20
    s2 = sp;                                                    // 0x006ba66c: move $s2, $sp
label_0x6ba670:
    func_0071a158();  // 71a158                                 // 0x006ba670: jal 0x71a158
    /* nop */                                                   // 0x006ba674: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba678: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba67c: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006ba680: nop 
    /* nop */                                                   // 0x006ba684: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006ba688: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006ba68c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ba690: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba694: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba698: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6ba6b4;                         // 0x006ba69c: bc1f 0x6ba6b4
    a0 = s2 + s0;                                               // 0x006ba6a0: addu $a0, $s2, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ba6a4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba6a8: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba6ac: mfc1 $v1, $f1
    v1 = v1 | s3;                                               // 0x006ba6b0: or $v1, $v1, $s3
label_0x6ba6b4:
    s0 = s0 + 1;                                                // 0x006ba6b4: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)9) ? 1 : 0;                  // 0x006ba6b8: sltiu $v0, $s0, 9
    if (v0 != 0) goto label_0x6ba670;                           // 0x006ba6bc: bnez $v0, 0x6ba670
    *(uint8_t*)(a0) = v1;                                       // 0x006ba6c0: sb $v1, 0($a0)
    at = 0x4eff << 16;                                          // 0x006ba6c4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ba6c8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ba6cc: mtc1 $at, $f22
    s0 = 0;                                                     // 0x006ba6d0: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006ba6d4: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ba6d8: mtc1 $at, $f21
    s2 = 0x8000 << 16;                                          // 0x006ba6dc: lui $s2, 0x8000
    at = 0x4f00 << 16;                                          // 0x006ba6e0: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ba6e4: mtc1 $at, $f20
label_0x6ba6e8:
    func_0071a158();  // 71a158                                 // 0x006ba6e8: jal 0x71a158
    /* nop */                                                   // 0x006ba6ec: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba6f0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba6f4: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006ba6f8: nop 
    /* nop */                                                   // 0x006ba6fc: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006ba700: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006ba704: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ba708: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba70c: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba710: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6ba72c;                         // 0x006ba714: bc1f 0x6ba72c
    a0 = s1 + s0;                                               // 0x006ba718: addu $a0, $s1, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ba71c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba720: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba724: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006ba728: or $v1, $v1, $s2
label_0x6ba72c:
    s0 = s0 + 1;                                                // 0x006ba72c: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)0x12) ? 1 : 0;               // 0x006ba730: sltiu $v0, $s0, 0x12
    if (v0 != 0) goto label_0x6ba6e8;                           // 0x006ba734: bnez $v0, 0x6ba6e8
    *(uint8_t*)(a0) = v1;                                       // 0x006ba738: sb $v1, 0($a0)
    s1 = s5 + 0x3d8;                                            // 0x006ba73c: addiu $s1, $s5, 0x3d8
    s3 = 0x74 << 16;                                            // 0x006ba740: lui $s3, 0x74
    func_0010ae00();  // 10ae00                                 // 0x006ba744: jal 0x10ae00
    a0 = s1;                                                    // 0x006ba748: move $a0, $s1
    a0 = g_007406f4;  // Global at 0x007406f4                   // 0x006ba74c: lw $a0, 0x6f4($s3)
    a2 = v0;                                                    // 0x006ba750: move $a2, $v0
    a1 = s1;                                                    // 0x006ba754: move $a1, $s1
    func_001caea0();  // 1caea0                                 // 0x006ba758: jal 0x1caea0
    a3 = 0;                                                     // 0x006ba75c: move $a3, $zero
    if (v0 >= 0) goto label_0x6ba7e8;                           // 0x006ba760: bgez $v0, 0x6ba7e8
    s0 = 0;                                                     // 0x006ba764: move $s0, $zero
    at = 0x4eff << 16;                                          // 0x006ba768: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ba76c: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ba770: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006ba774: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ba778: mtc1 $at, $f21
    s2 = 0x8000 << 16;                                          // 0x006ba77c: lui $s2, 0x8000
    at = 0x4f00 << 16;                                          // 0x006ba780: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ba784: mtc1 $at, $f20
label_0x6ba788:
    func_0071a158();  // 71a158                                 // 0x006ba788: jal 0x71a158
    /* nop */                                                   // 0x006ba78c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba790: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba794: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006ba798: nop 
    /* nop */                                                   // 0x006ba79c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006ba7a0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006ba7a4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ba7a8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba7ac: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba7b0: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6ba7cc;                         // 0x006ba7b4: bc1f 0x6ba7cc
    a0 = s1 + s0;                                               // 0x006ba7b8: addu $a0, $s1, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ba7bc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba7c0: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba7c4: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006ba7c8: or $v1, $v1, $s2
label_0x6ba7cc:
    s0 = s0 + 1;                                                // 0x006ba7cc: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)0x21a) ? 1 : 0;              // 0x006ba7d0: sltiu $v0, $s0, 0x21a
    if (v0 != 0) goto label_0x6ba788;                           // 0x006ba7d4: bnez $v0, 0x6ba788
    *(uint8_t*)(a0) = v1;                                       // 0x006ba7d8: sb $v1, 0($a0)
    goto label_0x6ba9f0;                                        // 0x006ba7dc: b 0x6ba9f0
    /* nop */                                                   // 0x006ba7e0: nop 
    /* nop */                                                   // 0x006ba7e4: nop 
label_0x6ba7e8:
    at = 0x4eff << 16;                                          // 0x006ba7e8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ba7ec: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ba7f0: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006ba7f4: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ba7f8: mtc1 $at, $f21
    s2 = 0x8000 << 16;                                          // 0x006ba7fc: lui $s2, 0x8000
    at = 0x4f00 << 16;                                          // 0x006ba800: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ba804: mtc1 $at, $f20
label_0x6ba808:
    func_0071a158();  // 71a158                                 // 0x006ba808: jal 0x71a158
    /* nop */                                                   // 0x006ba80c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba810: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba814: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006ba818: nop 
    /* nop */                                                   // 0x006ba81c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006ba820: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006ba824: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ba828: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba82c: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba830: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6ba84c;                         // 0x006ba834: bc1f 0x6ba84c
    a0 = s1 + s0;                                               // 0x006ba838: addu $a0, $s1, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ba83c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba840: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ba844: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006ba848: or $v1, $v1, $s2
label_0x6ba84c:
    s0 = s0 + 1;                                                // 0x006ba84c: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)0x21a) ? 1 : 0;              // 0x006ba850: sltiu $v0, $s0, 0x21a
    if (v0 != 0) goto label_0x6ba808;                           // 0x006ba854: bnez $v0, 0x6ba808
    *(uint8_t*)(a0) = v1;                                       // 0x006ba858: sb $v1, 0($a0)
    func_006bb100();  // 6bb100                                 // 0x006ba85c: jal 0x6bb100
    a0 = *(int32_t*)((s3) + 0x6f4);                             // 0x006ba860: lw $a0, 0x6f4($s3)
    v1 = v0;                                                    // 0x006ba864: move $v1, $v0
    v0 = 0xc8;                                                  // 0x006ba868: addiu $v0, $zero, 0xc8
    if (v1 == v0) goto label_0x6ba8b8;                          // 0x006ba86c: beq $v1, $v0, 0x6ba8b8
    s1 = -0x25a;                                                // 0x006ba870: addiu $s1, $zero, -0x25a
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006ba874: slt $v0, $zero, $v1
    goto label_0x6baa04;                                        // 0x006ba878: b 0x6baa04
    if (v0 == 0) s1 = v1;                                       // 0x006ba87c: movz $s1, $v1, $v0
label_0x6ba880:
    a0 = 0x7c << 16;                                            // 0x006ba880: lui $a0, 0x7c
    a1 = g_007c03d0;  // Global at 0x007c03d0                   // 0x006ba884: lhu $a1, 0x3d0($v0)
    func_006ba198();  // 6ba198                                 // 0x006ba888: jal 0x6ba198
    a0 = 0x007c01d0;  // a0 + 0x1d0                             // 0x006ba88c: addiu $a0, $a0, 0x1d0
    s1 = v0;                                                    // 0x006ba890: move $s1, $v0
    if (s1 >= 0) goto label_0x6ba8bc;                           // 0x006ba894: bgez $s1, 0x6ba8bc
    v0 = 0x74 << 16;                                            // 0x006ba898: lui $v0, 0x74
    if (s4 < 0) { v0 = s1; goto label_0x6baa20; }               // 0x006ba89c: bltzl $s4, 0x6baa20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba8a0: move $v0, $s1
    func_006b9af0();  // 6b9af0                                 // 0x006ba8a4: jal 0x6b9af0
    /* nop */                                                   // 0x006ba8a8: nop 
    goto label_0x6baa20;                                        // 0x006ba8ac: b 0x6baa20
    v0 = s1;                                                    // 0x006ba8b0: move $v0, $s1
    /* nop */                                                   // 0x006ba8b4: nop 
label_0x6ba8b8:
    v0 = 0x74 << 16;                                            // 0x006ba8b8: lui $v0, 0x74
label_0x6ba8bc:
    v1 = 1;                                                     // 0x006ba8bc: addiu $v1, $zero, 1
    a0 = g_00740708;  // Global at 0x00740708                   // 0x006ba8c0: lw $a0, 0x708($v0)
    if (a0 == 0) goto label_0x6ba9d8;                           // 0x006ba8c4: beqz $a0, 0x6ba9d8
    *(uint32_t*)((s7) + 0x6f8) = v1;                            // 0x006ba8c8: sw $v1, 0x6f8($s7)
    s0 = 0x74 << 16;                                            // 0x006ba8cc: lui $s0, 0x74
    a1 = 0x20;                                                  // 0x006ba8d0: addiu $a1, $zero, 0x20
    s0 = 0x0074070c;  // s0 + 0x70c                             // 0x006ba8d4: addiu $s0, $s0, 0x70c
    a2 = 4 << 16;                                               // 0x006ba8d8: lui $a2, 4
    a0 = g_0074070c;  // Global at 0x0074070c                   // 0x006ba8dc: lw $a0, 0($s0)
    a3 = 0;                                                     // 0x006ba8e0: move $a3, $zero
    s3 = 0x74 << 16;                                            // 0x006ba8e4: lui $s3, 0x74
    func_006ed638();  // 6ed638                                 // 0x006ba8e8: jal 0x6ed638
    s1 = -0x262;                                                // 0x006ba8ec: addiu $s1, $zero, -0x262
    a0 = g_0074070c;  // Global at 0x0074070c                   // 0x006ba8f0: lw $a0, 0($s0)
    func_006ece20();  // 6ece20                                 // 0x006ba8f4: jal 0x6ece20
    s2 = 0x00740710;  // s3 + 0x710                             // 0x006ba8f8: addiu $s2, $s3, 0x710
    if (v0 == 0) goto label_0x6baa04;                           // 0x006ba8fc: beqz $v0, 0x6baa04
    g_00740710 = v0;  // Global at 0x00740710                   // 0x006ba900: sw $v0, 0($s2)
    a1 = 0x6c << 16;                                            // 0x006ba904: lui $a1, 0x6c
    a0 = v0;                                                    // 0x006ba908: move $a0, $v0
    func_006ee910();  // 6ee910                                 // 0x006ba90c: jal 0x6ee910
    a1 = 0x006bb668;  // a1 + -0x4998                           // 0x006ba910: addiu $a1, $a1, -0x4998
    a1 = 0x6c << 16;                                            // 0x006ba914: lui $a1, 0x6c
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006ba918: lw $a0, 0($s2)
    a1 = 0x006bbbe8;  // a1 + -0x4418                           // 0x006ba91c: addiu $a1, $a1, -0x4418
    func_006ee918();  // 6ee918                                 // 0x006ba920: jal 0x6ee918
    a2 = 0;                                                     // 0x006ba924: move $a2, $zero
    func_006ee600();  // 6ee600                                 // 0x006ba928: jal 0x6ee600
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006ba92c: lw $a0, 0($s2)
    v0 = 0x74 << 16;                                            // 0x006ba930: lui $v0, 0x74
    a0 = g_007406f4;  // Global at 0x007406f4                   // 0x006ba934: lw $a0, 0x6f4($v0)
    func_006c9d70();  // 6c9d70                                 // 0x006ba938: jal 0x6c9d70
    a1 = 0;                                                     // 0x006ba93c: move $a1, $zero
    s0 = v0;                                                    // 0x006ba940: move $s0, $v0
    if (s0 == 0) goto label_0x6baa04;                           // 0x006ba944: beqz $s0, 0x6baa04
    a1 = 0x6c << 16;                                            // 0x006ba948: lui $a1, 0x6c
    a0 = s0;                                                    // 0x006ba94c: move $a0, $s0
    func_006c2a58();  // 6c2a58                                 // 0x006ba950: jal 0x6c2a58
    a1 = 0x006bcbc8;  // a1 + -0x3438                           // 0x006ba954: addiu $a1, $a1, -0x3438
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006ba958: lw $a0, 0($s2)
    a1 = s0;                                                    // 0x006ba95c: move $a1, $s0
    func_006ed1f8();  // 6ed1f8                                 // 0x006ba960: jal 0x6ed1f8
    a2 = a1;                                                    // 0x006ba964: move $a2, $a1
    s0 = 0x00740710;  // s3 + 0x710                             // 0x006ba968: addiu $s0, $s3, 0x710
    /* nop */                                                   // 0x006ba96c: nop 
label_0x6ba970:
    func_006ee560();  // 6ee560                                 // 0x006ba970: jal 0x6ee560
    a0 = *(int32_t*)(s0);                                       // 0x006ba974: lw $a0, 0($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006ba978: lw $a0, 0($s0)
    func_006ee3c8();  // 6ee3c8                                 // 0x006ba97c: jal 0x6ee3c8
    a1 = v0;                                                    // 0x006ba980: move $a1, $v0
    v1 = v0;                                                    // 0x006ba984: move $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006ba988: sltiu $v0, $v1, 8
    if (v0 == 0) goto label_0x6ba9b0;                           // 0x006ba98c: beqz $v0, 0x6ba9b0
    v0 = v1 << 2;                                               // 0x006ba990: sll $v0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x006ba994: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006ba998: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4ef0);                           // 0x006ba99c: lw $v1, -0x4ef0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006ba9a0: jr $v1
    /* nop */                                                   // 0x006ba9a4: nop 
    goto label_0x6ba9d0;                                        // 0x006ba9a8: b 0x6ba9d0
    s6 = 1;                                                     // 0x006ba9ac: addiu $s6, $zero, 1
label_0x6ba9b0:
    func_001ca4f0();  // 1ca4f0                                 // 0x006ba9b0: jal 0x1ca4f0
    /* nop */                                                   // 0x006ba9b4: nop 
    a0 = 0x71;                                                  // 0x006ba9b8: addiu $a0, $zero, 0x71
    v1 = *(int32_t*)(v0);                                       // 0x006ba9bc: lw $v1, 0($v0)
    if (v1 == a0) goto label_0x6ba9f0;                          // 0x006ba9c0: beq $v1, $a0, 0x6ba9f0
    s1 = -0x262;                                                // 0x006ba9c4: addiu $s1, $zero, -0x262
    goto label_0x6baa04;                                        // 0x006ba9c8: b 0x6baa04
    /* nop */                                                   // 0x006ba9cc: nop 
label_0x6ba9d0:
    if (s6 == 0) goto label_0x6ba970;                           // 0x006ba9d0: beqz $s6, 0x6ba970
    s0 = s3 + 0x710;                                            // 0x006ba9d4: addiu $s0, $s3, 0x710
label_0x6ba9d8:
    if (s4 < 0) { v0 = 0; goto label_0x6baa20; }                // 0x006ba9d8: bltzl $s4, 0x6baa20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba9dc: move $v0, $zero
    func_006b9af0();  // 6b9af0                                 // 0x006ba9e0: jal 0x6b9af0
    /* nop */                                                   // 0x006ba9e4: nop 
    goto label_0x6baa20;                                        // 0x006ba9e8: b 0x6baa20
    v0 = 0;                                                     // 0x006ba9ec: move $v0, $zero
label_0x6ba9f0:
    func_001ca4f0();  // 1ca4f0                                 // 0x006ba9f0: jal 0x1ca4f0
    /* nop */                                                   // 0x006ba9f4: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006ba9f8: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006ba9fc: lw $a0, 0($v0)
    s1 = v0;                                                    // 0x006baa00: move $s1, $v0
label_0x6baa04:
    if (s4 <= 0) goto label_0x6baa14;                           // 0x006baa04: blez $s4, 0x6baa14
    /* nop */                                                   // 0x006baa08: nop 
    func_006b9af0();  // 6b9af0                                 // 0x006baa0c: jal 0x6b9af0
    /* nop */                                                   // 0x006baa10: nop 
label_0x6baa14:
    func_006bad30();  // 6bad30                                 // 0x006baa14: jal 0x6bad30
    /* nop */                                                   // 0x006baa18: nop 
    v0 = s1;                                                    // 0x006baa1c: move $v0, $s1
label_0x6baa20:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006baa20: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006baa24: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006baa28: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006baa2c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006baa30: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006baa34: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006baa38: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006baa3c: ld $s7, 0x68($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006baa40: ld $ra, 0x70($sp)
    FPU_F22 = *(float*)((sp) + 0x88);  // Load float            // 0x006baa44: lwc1 $f22, 0x88($sp)
    FPU_F21 = *(float*)((sp) + 0x80);  // Load float            // 0x006baa48: lwc1 $f21, 0x80($sp)
    FPU_F20 = *(float*)((sp) + 0x78);  // Load float            // 0x006baa4c: lwc1 $f20, 0x78($sp)
    return;                                                     // 0x006baa50: jr $ra
    sp = sp + 0x90;                                             // 0x006baa54: addiu $sp, $sp, 0x90
}