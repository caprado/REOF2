void func_006ba450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ba450: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ba454: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ba458: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ba45c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ba460: sq $s0, 0($sp)
    s1 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006ba464: lw $s1, -0x5eac($gp)
    if (s1 == 0) goto label_0x6ba6ec;                           // 0x006ba468: beqz $s1, 0x6ba6ec
    /* nop */                                                   // 0x006ba46c: nop 
    at = 0x49 << 16;                                            // 0x006ba470: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006ba474: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006ba478: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8fa;  // v1 + -0x3706                           // 0x006ba47c: addiu $v1, $v1, -0x3706
    a0 = a1 << 4;                                               // 0x006ba480: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006ba484: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006ba488: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006ba48c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006ba490: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x6ba6ec;                           // 0x006ba494: bnez $v1, 0x6ba6ec
    /* nop */                                                   // 0x006ba498: nop 
    v1 = 0x48 << 16;                                            // 0x006ba49c: lui $v1, 0x48
    v1 = 0x0047c8fc;  // v1 + -0x3704                           // 0x006ba4a0: addiu $v1, $v1, -0x3704
    v1 = v1 + a0;                                               // 0x006ba4a4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006ba4a8: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x6ba6ec;                           // 0x006ba4ac: bnez $v1, 0x6ba6ec
    /* nop */                                                   // 0x006ba4b0: nop 
    v1 = 0x48 << 16;                                            // 0x006ba4b4: lui $v1, 0x48
    v1 = 0x0047c8fe;  // v1 + -0x3702                           // 0x006ba4b8: addiu $v1, $v1, -0x3702
    v1 = v1 + a0;                                               // 0x006ba4bc: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006ba4c0: lhu $v1, 0($v1)
    if (v1 == 0) goto label_0x6ba4d8;                           // 0x006ba4c4: beqz $v1, 0x6ba4d8
    s2 = 0;                                                     // 0x006ba4c8: move $s2, $zero
    goto label_0x6ba6f0;                                        // 0x006ba4cc: b 0x6ba6f0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ba4d0: ld $ra, 0x30($sp)
    s2 = 0;                                                     // 0x006ba4d4: move $s2, $zero
label_0x6ba4d8:
    v1 = s2 << 2;                                               // 0x006ba4d8: sll $v1, $s2, 2
label_0x6ba4dc:
    a0 = s1 + v1;                                               // 0x006ba4dc: addu $a0, $s1, $v1
    v1 = *(int32_t*)((a0) + 0x42c);                             // 0x006ba4e0: lw $v1, 0x42c($a0)
    v1 = v1 + 1;                                                // 0x006ba4e4: addiu $v1, $v1, 1
    v1 = v1 & 0x3f;                                             // 0x006ba4e8: andi $v1, $v1, 0x3f
    *(uint32_t*)((a0) + 0x42c) = v1;                            // 0x006ba4ec: sw $v1, 0x42c($a0)
    v1 = *(int32_t*)((a0) + 0x4ac);                             // 0x006ba4f0: lw $v1, 0x4ac($a0)
    v1 = v1 + 1;                                                // 0x006ba4f4: addiu $v1, $v1, 1
    v1 = v1 & 0xf;                                              // 0x006ba4f8: andi $v1, $v1, 0xf
    *(uint32_t*)((a0) + 0x4ac) = v1;                            // 0x006ba4fc: sw $v1, 0x4ac($a0)
    v1 = *(int32_t*)((a0) + 0x4ac);                             // 0x006ba500: lw $v1, 0x4ac($a0)
    if (v1 != 0) goto label_0x6ba5d0;                           // 0x006ba504: bnez $v1, 0x6ba5d0
    s0 = a0 + 0x42c;                                            // 0x006ba508: addiu $s0, $a0, 0x42c
    v0 = s1 + s2;                                               // 0x006ba50c: addu $v0, $s1, $s2
    v0 = *(uint8_t*)((v0) + 0x56c);                             // 0x006ba510: lbu $v0, 0x56c($v0)
    if (v0 == 0) goto label_0x6ba538;                           // 0x006ba514: beqz $v0, 0x6ba538
    /* nop */                                                   // 0x006ba518: nop 
    v0 = *(int32_t*)((a0) + 0xac);                              // 0x006ba51c: lw $v0, 0xac($a0)
    a1 = a0 + 0xac;                                             // 0x006ba520: addiu $a1, $a0, 0xac
    v1 = 0 | 0xffff;                                            // 0x006ba524: ori $v1, $zero, 0xffff
    v0 = v0 + 0x1000;                                           // 0x006ba528: addiu $v0, $v0, 0x1000
    v0 = v0 & 0xffff;                                           // 0x006ba52c: andi $v0, $v0, 0xffff
    goto label_0x6ba550;                                        // 0x006ba530: b 0x6ba550
    *(uint32_t*)((a0) + 0xac) = v0;                             // 0x006ba534: sw $v0, 0xac($a0)
label_0x6ba538:
    v0 = *(int32_t*)((a0) + 0xac);                              // 0x006ba538: lw $v0, 0xac($a0)
    a1 = a0 + 0xac;                                             // 0x006ba53c: addiu $a1, $a0, 0xac
    v1 = 0 | 0xffff;                                            // 0x006ba540: ori $v1, $zero, 0xffff
    v0 = v0 + -0x1000;                                          // 0x006ba544: addiu $v0, $v0, -0x1000
    v0 = v0 & 0xffff;                                           // 0x006ba548: andi $v0, $v0, 0xffff
    *(uint32_t*)((a0) + 0xac) = v0;                             // 0x006ba54c: sw $v0, 0xac($a0)
label_0x6ba550:
    v0 = *(int32_t*)(a1);                                       // 0x006ba550: lw $v0, 0($a1)
    v0 = v0 & v1;                                               // 0x006ba554: and $v0, $v0, $v1
    if (v0 < 0) goto label_0x6ba56c;                            // 0x006ba558: bltz $v0, 0x6ba56c
    /* nop */                                                   // 0x006ba55c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba560: mtc1 $v0, $f0
    goto label_0x6ba588;                                        // 0x006ba564: b 0x6ba588
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba568: cvt.s.w $f2, $f0
label_0x6ba56c:
    v1 = (unsigned)v0 >> 1;                                     // 0x006ba56c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006ba570: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006ba574: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ba578: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ba57c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ba580: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006ba584: add.s $f2, $f2, $f2
label_0x6ba588:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006ba588: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x006ba58c: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba590: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ba594: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ba598: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006ba59c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006ba5a0: nop 
    /* nop */                                                   // 0x006ba5a4: nop 
    func_00191f40();  // 191f40                                 // 0x006ba5a8: jal 0x191f40
    /* nop */                                                   // 0x006ba5ac: nop 
    v1 = s2 << 3;                                               // 0x006ba5b0: sll $v1, $s2, 3
    v1 = s1 + v1;                                               // 0x006ba5b4: addu $v1, $s1, $v1
    FPU_F1 = *(float*)((v1) + 0x12c);  // Load float            // 0x006ba5b8: lwc1 $f1, 0x12c($v1)
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x006ba5bc: mul.s $f1, $f0, $f1
    *(float*)((v1) + 0x22c) = FPU_F1;  // Store float           // 0x006ba5c0: swc1 $f1, 0x22c($v1)
    FPU_F1 = *(float*)((v1) + 0x130);  // Load float            // 0x006ba5c4: lwc1 $f1, 0x130($v1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006ba5c8: mul.s $f0, $f0, $f1
    *(float*)((v1) + 0x230) = FPU_F0;  // Store float           // 0x006ba5cc: swc1 $f0, 0x230($v1)
label_0x6ba5d0:
    v1 = *(int32_t*)(s0);                                       // 0x006ba5d0: lw $v1, 0($s0)
    if (v1 != 0) goto label_0x6ba6b0;                           // 0x006ba5d4: bnez $v1, 0x6ba6b0
    v1 = s2 << 3;                                               // 0x006ba5d8: sll $v1, $s2, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x006ba5dc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006ba5e0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006ba5e4: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x6ba5fc;                           // 0x006ba5e8: bgez $v0, 0x6ba5fc
    a0 = v0 & 1;                                                // 0x006ba5ec: andi $a0, $v0, 1
    if (a0 == 0) goto label_0x6ba600;                           // 0x006ba5f0: beqz $a0, 0x6ba600
    v1 = s1 + s2;                                               // 0x006ba5f4: addu $v1, $s1, $s2
    a0 = a0 + -2;                                               // 0x006ba5f8: addiu $a0, $a0, -2
label_0x6ba5fc:
    v1 = s1 + s2;                                               // 0x006ba5fc: addu $v1, $s1, $s2
label_0x6ba600:
    v0 = s2 << 3;                                               // 0x006ba600: sll $v0, $s2, 3
    *(uint8_t*)((v1) + 0x56c) = a0;                             // 0x006ba604: sb $a0, 0x56c($v1)
    s0 = s1 + v0;                                               // 0x006ba608: addu $s0, $s1, $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006ba60c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006ba610: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006ba614: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ba618: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006ba61c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006ba620: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006ba624: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ba628: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba62c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ba630: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006ba634: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006ba638: nop 
    /* nop */                                                   // 0x006ba63c: nop 
    func_00191f40();  // 191f40                                 // 0x006ba640: jal 0x191f40
    /* nop */                                                   // 0x006ba644: nop 
    v0 = 0x3f00 << 16;                                          // 0x006ba648: lui $v0, 0x3f00
    a0 = 1;                                                     // 0x006ba64c: addiu $a0, $zero, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ba650: mtc1 $v0, $f1
    /* nop */                                                   // 0x006ba654: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006ba658: mul.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x006ba65c: jal 0x1ae5c0
    *(float*)((s0) + 0x12c) = FPU_F0;  // Store float           // 0x006ba660: swc1 $f0, 0x12c($s0)
    v0 = v0 & 0xffff;                                           // 0x006ba664: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ba668: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006ba66c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006ba670: cvt.s.w $f2, $f2
    v0 = 0x4780 << 16;                                          // 0x006ba674: lui $v0, 0x4780
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ba678: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ba67c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ba680: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006ba684: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006ba688: nop 
    /* nop */                                                   // 0x006ba68c: nop 
    func_00191f50();  // 191f50                                 // 0x006ba690: jal 0x191f50
    /* nop */                                                   // 0x006ba694: nop 
    v1 = 0x3f00 << 16;                                          // 0x006ba698: lui $v1, 0x3f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ba69c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ba6a0: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006ba6a4: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0x130) = FPU_F0;  // Store float           // 0x006ba6a8: swc1 $f0, 0x130($s0)
    v1 = s2 << 3;                                               // 0x006ba6ac: sll $v1, $s2, 3
label_0x6ba6b0:
    a0 = s2;                                                    // 0x006ba6b0: move $a0, $s2
    v1 = s1 + v1;                                               // 0x006ba6b4: addu $v1, $s1, $v1
    FPU_F1 = *(float*)((v1) + 0x22c);  // Load float            // 0x006ba6b8: lwc1 $f1, 0x22c($v1)
    FPU_F0 = *(float*)((v1) + 0x32c);  // Load float            // 0x006ba6bc: lwc1 $f0, 0x32c($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ba6c0: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x32c) = FPU_F0;  // Store float           // 0x006ba6c4: swc1 $f0, 0x32c($v1)
    FPU_F1 = *(float*)((v1) + 0x230);  // Load float            // 0x006ba6c8: lwc1 $f1, 0x230($v1)
    FPU_F0 = *(float*)((v1) + 0x330);  // Load float            // 0x006ba6cc: lwc1 $f0, 0x330($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ba6d0: add.s $f0, $f0, $f1
    func_006ba340();  // 6ba340                                 // 0x006ba6d4: jal 0x6ba340
    *(float*)((v1) + 0x330) = FPU_F0;  // Store float           // 0x006ba6d8: swc1 $f0, 0x330($v1)
    s2 = s2 + 1;                                                // 0x006ba6dc: addiu $s2, $s2, 1
    v1 = (s2 < 0x20) ? 1 : 0;                                   // 0x006ba6e0: slti $v1, $s2, 0x20
    if (v1 != 0) goto label_0x6ba4dc;                           // 0x006ba6e4: bnez $v1, 0x6ba4dc
    v1 = s2 << 2;                                               // 0x006ba6e8: sll $v1, $s2, 2
label_0x6ba6ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ba6ec: ld $ra, 0x30($sp)
label_0x6ba6f0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ba6f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ba6f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ba6f8: lq $s0, 0($sp)
    return;                                                     // 0x006ba6fc: jr $ra
    sp = sp + 0x40;                                             // 0x006ba700: addiu $sp, $sp, 0x40
}