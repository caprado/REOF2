/** @category game/entity @status complete @author caprado */
void func_005ad410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x005ad410: addiu $sp, $sp, -0x110
    v0 = 0 | 0xffff;                                            // 0x005ad414: ori $v0, $zero, 0xffff
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005ad418: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005ad41c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005ad420: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005ad424: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005ad428: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x005ad42c: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ad430: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005ad434: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ad438: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005ad43c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ad440: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005ad444: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ad448: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ad44c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a2) + 4);                                 // 0x005ad450: lw $s1, 4($a2)
    v1 = *(uint16_t*)((s1) + 0x1c);                             // 0x005ad454: lhu $v1, 0x1c($s1)
    if (v1 != v0) goto label_0x5ad590;                          // 0x005ad458: bne $v1, $v0, 0x5ad590
    s2 = t0;                                                    // 0x005ad45c: move $s2, $t0
    a0 = sp + 0xf8;                                             // 0x005ad460: addiu $a0, $sp, 0xf8
    a1 = s1;                                                    // 0x005ad464: move $a1, $s1
    func_00191780();  // 191780                                 // 0x005ad468: jal 0x191780
    a2 = s4 + 0x50;                                             // 0x005ad46c: addiu $a2, $s4, 0x50
    FPU_F1 = *(float*)((s4) + 0x38);  // Load float             // 0x005ad470: lwc1 $f1, 0x38($s4)
    s0 = sp + 0xfc;                                             // 0x005ad474: addiu $s0, $sp, 0xfc
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x005ad478: lwc1 $f0, 0xf8($sp)
    s7 = sp + 0x100;                                            // 0x005ad47c: addiu $s7, $sp, 0x100
    a0 = sp + 0xe8;                                             // 0x005ad480: addiu $a0, $sp, 0xe8
    a1 = s1 + 0xc;                                              // 0x005ad484: addiu $a1, $s1, 0xc
    a2 = s4 + 0x50;                                             // 0x005ad488: addiu $a2, $s4, 0x50
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad48c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x005ad490: swc1 $f0, 0xf8($sp)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x005ad494: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005ad498: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad49c: add.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005ad4a0: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005ad4a4: lwc1 $f1, 0x40($s4)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005ad4a8: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad4ac: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005ad4b0: jal 0x191780
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005ad4b4: swc1 $f0, 0($s7)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad4b8: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad4d0;                            // 0x005ad4bc: bltz $v0, 0x5ad4d0
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad4c0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad4c4: mtc1 $v0, $f0
    goto label_0x5ad4e8;                                        // 0x005ad4c8: b 0x5ad4e8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad4cc: cvt.s.w $f2, $f0
label_0x5ad4d0:
    v0 = v0 & 1;                                                // 0x005ad4d0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad4d4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad4d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad4dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad4e0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad4e4: add.s $f2, $f2, $f2
label_0x5ad4e8:
    FPU_F1 = *(float*)((sp) + 0xe8);  // Load float             // 0x005ad4e8: lwc1 $f1, 0xe8($sp)
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x005ad4ec: lwc1 $f0, 0xf8($sp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad4f0: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad4f4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x005ad4f8: swc1 $f0, 0xe8($sp)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad4fc: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad514;                            // 0x005ad500: bltz $v0, 0x5ad514
    a1 = sp + 0xec;                                             // 0x005ad504: addiu $a1, $sp, 0xec
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad508: mtc1 $v0, $f0
    goto label_0x5ad530;                                        // 0x005ad50c: b 0x5ad530
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad510: cvt.s.w $f2, $f0
label_0x5ad514:
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad514: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005ad518: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad51c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad520: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad524: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad528: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad52c: add.s $f2, $f2, $f2
label_0x5ad530:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x005ad530: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005ad534: lwc1 $f0, 0($s0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad538: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad53c: add.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005ad540: swc1 $f0, 0($a1)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad544: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad55c;                            // 0x005ad548: bltz $v0, 0x5ad55c
    a0 = sp + 0xf0;                                             // 0x005ad54c: addiu $a0, $sp, 0xf0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad550: mtc1 $v0, $f0
    goto label_0x5ad578;                                        // 0x005ad554: b 0x5ad578
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad558: cvt.s.w $f2, $f0
label_0x5ad55c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad55c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005ad560: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad564: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad568: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad56c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad570: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad574: add.s $f2, $f2, $f2
label_0x5ad578:
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005ad578: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005ad57c: lwc1 $f0, 0($s7)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad580: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad584: add.s $f0, $f0, $f1
    goto label_0x5ad6cc;                                        // 0x005ad588: b 0x5ad6cc
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005ad58c: swc1 $f0, 0($a0)
label_0x5ad590:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005ad590: lw $v0, 0x34($s4)
    v1 = v1 << 2;                                               // 0x005ad594: sll $v1, $v1, 2
    a0 = sp + 0xf8;                                             // 0x005ad598: addiu $a0, $sp, 0xf8
    a1 = s1;                                                    // 0x005ad59c: move $a1, $s1
    v0 = v0 + v1;                                               // 0x005ad5a0: addu $v0, $v0, $v1
    s0 = *(int32_t*)((v0) + 0x820);                             // 0x005ad5a4: lw $s0, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005ad5a8: jal 0x191780
    a2 = s0;                                                    // 0x005ad5ac: move $a2, $s0
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x005ad5b0: lwc1 $f1, 0x30($s0)
    s7 = sp + 0xfc;                                             // 0x005ad5b4: addiu $s7, $sp, 0xfc
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x005ad5b8: lwc1 $f0, 0xf8($sp)
    fp = sp + 0x100;                                            // 0x005ad5bc: addiu $fp, $sp, 0x100
    a0 = sp + 0xe8;                                             // 0x005ad5c0: addiu $a0, $sp, 0xe8
    a1 = s1 + 0xc;                                              // 0x005ad5c4: addiu $a1, $s1, 0xc
    a2 = s0;                                                    // 0x005ad5c8: move $a2, $s0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad5cc: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x005ad5d0: swc1 $f0, 0xf8($sp)
    FPU_F1 = *(float*)((s0) + 0x34);  // Load float             // 0x005ad5d4: lwc1 $f1, 0x34($s0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005ad5d8: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad5dc: add.s $f0, $f0, $f1
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005ad5e0: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005ad5e4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005ad5e8: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad5ec: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005ad5f0: jal 0x191780
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005ad5f4: swc1 $f0, 0($fp)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad5f8: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad610;                            // 0x005ad5fc: bltz $v0, 0x5ad610
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad600: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad604: mtc1 $v0, $f0
    goto label_0x5ad628;                                        // 0x005ad608: b 0x5ad628
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad60c: cvt.s.w $f2, $f0
label_0x5ad610:
    v0 = v0 & 1;                                                // 0x005ad610: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad614: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad618: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad61c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad620: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad624: add.s $f2, $f2, $f2
label_0x5ad628:
    FPU_F1 = *(float*)((sp) + 0xe8);  // Load float             // 0x005ad628: lwc1 $f1, 0xe8($sp)
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x005ad62c: lwc1 $f0, 0xf8($sp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad630: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad634: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x005ad638: swc1 $f0, 0xe8($sp)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad63c: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad654;                            // 0x005ad640: bltz $v0, 0x5ad654
    a1 = sp + 0xec;                                             // 0x005ad644: addiu $a1, $sp, 0xec
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad648: mtc1 $v0, $f0
    goto label_0x5ad670;                                        // 0x005ad64c: b 0x5ad670
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad650: cvt.s.w $f2, $f0
label_0x5ad654:
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad654: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005ad658: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad65c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad660: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad664: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad668: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad66c: add.s $f2, $f2, $f2
label_0x5ad670:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x005ad670: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005ad674: lwc1 $f0, 0($s7)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad678: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad67c: add.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005ad680: swc1 $f0, 0($a1)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ad684: lhu $v0, 0x1a($s1)
    if (v0 < 0) goto label_0x5ad69c;                            // 0x005ad688: bltz $v0, 0x5ad69c
    a0 = sp + 0xf0;                                             // 0x005ad68c: addiu $a0, $sp, 0xf0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad690: mtc1 $v0, $f0
    goto label_0x5ad6b8;                                        // 0x005ad694: b 0x5ad6b8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad698: cvt.s.w $f2, $f0
label_0x5ad69c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad69c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005ad6a0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad6a4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad6a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad6ac: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ad6b0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ad6b4: add.s $f2, $f2, $f2
label_0x5ad6b8:
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005ad6b8: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005ad6bc: lwc1 $f0, 0($fp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ad6c0: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ad6c4: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005ad6c8: swc1 $f0, 0($a0)
label_0x5ad6cc:
    a0 = sp + 0xf8;                                             // 0x005ad6cc: addiu $a0, $sp, 0xf8
    func_003441c0();  // 3441c0                                 // 0x005ad6d0: jal 0x3441c0
    a1 = sp + 0xe8;                                             // 0x005ad6d4: addiu $a1, $sp, 0xe8
    v1 = *(uint8_t*)((s5) + 0x19);                              // 0x005ad6d8: lbu $v1, 0x19($s5)
    v0 = v1 & 0x50;                                             // 0x005ad6dc: andi $v0, $v1, 0x50
    if (v0 == 0) goto label_0x5ad858;                           // 0x005ad6e0: beqz $v0, 0x5ad858
    a1 = v1 & 0x40;                                             // 0x005ad6e4: andi $a1, $v1, 0x40
    v0 = 0x4002;                                                // 0x005ad6e8: addiu $v0, $zero, 0x4002
    v1 = 0x4000;                                                // 0x005ad6ec: addiu $v1, $zero, 0x4000
    a0 = sp + 0xf8;                                             // 0x005ad6f0: addiu $a0, $sp, 0xf8
    if (a1 == 0) v1 = v0;                                       // 0x005ad6f4: movz $v1, $v0, $a1
    a2 = s5 + 0x1c;                                             // 0x005ad6f8: addiu $a2, $s5, 0x1c
    v0 = 2 << 16;                                               // 0x005ad6fc: lui $v0, 2
    a1 = sp + 0xe8;                                             // 0x005ad700: addiu $a1, $sp, 0xe8
    s0 = v1 & 0xffff;                                           // 0x005ad704: andi $s0, $v1, 0xffff
    a3 = sp + 0xd8;                                             // 0x005ad708: addiu $a3, $sp, 0xd8
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005ad70c: ori $t0, $v0, 0xffff
    t1 = 0;                                                     // 0x005ad710: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005ad714: jal 0x549660
    t2 = sp + 0x108;                                            // 0x005ad718: addiu $t2, $sp, 0x108
    v1 = 1;                                                     // 0x005ad71c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ad858;                          // 0x005ad720: bne $v0, $v1, 0x5ad858
    /* nop */                                                   // 0x005ad724: nop 
    a1 = *(int32_t*)((sp) + 0x108);                             // 0x005ad728: lw $a1, 0x108($sp)
    v0 = s0 & 0xffff;                                           // 0x005ad72c: andi $v0, $s0, 0xffff
    a0 = a1 & 0xffff;                                           // 0x005ad730: andi $a0, $a1, 0xffff
    v0 = a0 & v0;                                               // 0x005ad734: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5ad830;                           // 0x005ad738: beqz $v0, 0x5ad830
    /* nop */                                                   // 0x005ad73c: nop 
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x005ad740: lw $v0, 0x14($s5)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x005ad744: lbu $v0, 0x16($v0)
    v0 = v0 & 8;                                                // 0x005ad748: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5ad830;                           // 0x005ad74c: bnez $v0, 0x5ad830
    v0 = 0xffff << 16;                                          // 0x005ad750: lui $v0, 0xffff
    v0 = a1 & v0;                                               // 0x005ad754: and $v0, $a1, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005ad758: srl $v0, $v0, 0x10
    v0 = v0 & 0xf00;                                            // 0x005ad75c: andi $v0, $v0, 0xf00
    v0 = (unsigned)v0 >> 8;                                     // 0x005ad760: srl $v0, $v0, 8
    *(uint32_t*)(s3) = v0;                                      // 0x005ad764: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x005ad768: lw $v0, 0x108($sp)
    v0 = v0 & 2;                                                // 0x005ad76c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5ad7a8;                           // 0x005ad770: beqz $v0, 0x5ad7a8
    /* nop */                                                   // 0x005ad774: nop 
    a1 = *(int32_t*)(s3);                                       // 0x005ad778: lw $a1, 0($s3)
    v0 = 0x48 << 16;                                            // 0x005ad77c: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x005ad780: addiu $v0, $v0, -0x68df
    a0 = a1 << 1;                                               // 0x005ad784: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ad788: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ad78c: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005ad790: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005ad794: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5ad7b8;                           // 0x005ad798: bnez $v0, 0x5ad7b8
    /* nop */                                                   // 0x005ad79c: nop 
    goto label_0x5ad7b8;                                        // 0x005ad7a0: b 0x5ad7b8
    s6 = v1;                                                    // 0x005ad7a4: move $s6, $v1
label_0x5ad7a8:
    v0 = *(int32_t*)(s3);                                       // 0x005ad7a8: lw $v0, 0($s3)
    s6 = 2;                                                     // 0x005ad7ac: addiu $s6, $zero, 2
    v0 = v0 + 0x10;                                             // 0x005ad7b0: addiu $v0, $v0, 0x10
    *(uint32_t*)(s3) = v0;                                      // 0x005ad7b4: sw $v0, 0($s3)
label_0x5ad7b8:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005ad7b8: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0xe8;                                             // 0x005ad7bc: addiu $v1, $sp, 0xe8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005ad7c0: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005ad7c4: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005ad7c8: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005ad7cc: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005ad7d0: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005ad7d4: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005ad7d8: sb $v0, 0x1b($s5)
    if (s4 == 0) goto label_0x5ad858;                           // 0x005ad7dc: beqz $s4, 0x5ad858
    *(uint32_t*)(s2) = v0;                                      // 0x005ad7e0: sw $v0, 0($s2)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x005ad7e4: lw $v0, 0x108($sp)
    v0 = v0 & 0x4000;                                           // 0x005ad7e8: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x5ad858;                           // 0x005ad7ec: beqz $v0, 0x5ad858
    at = 0x31 << 16;                                            // 0x005ad7f0: lui $at, 0x31
    v0 = *(int32_t*)(s3);                                       // 0x005ad7f4: lw $v0, 0($s3)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005ad7f8: lhu $a0, 0x37bc($at)
    v1 = 0x47 << 16;                                            // 0x005ad7fc: lui $v1, 0x47
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x005ad800: addiu $v1, $v1, 0x76e0
    v0 = v0 << 1;                                               // 0x005ad804: sll $v0, $v0, 1
    a0 = a0 << 6;                                               // 0x005ad808: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x005ad80c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005ad810: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005ad814: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x5ad858;                           // 0x005ad818: beqz $v0, 0x5ad858
    /* nop */                                                   // 0x005ad81c: nop 
    v0 = *(uint8_t*)((s4) + 0x11b);                             // 0x005ad820: lbu $v0, 0x11b($s4)
    v0 = v0 | 1;                                                // 0x005ad824: ori $v0, $v0, 1
    goto label_0x5ad858;                                        // 0x005ad828: b 0x5ad858
    *(uint8_t*)((s4) + 0x11b) = v0;                             // 0x005ad82c: sb $v0, 0x11b($s4)
label_0x5ad830:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005ad830: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0xe8;                                             // 0x005ad834: addiu $v1, $sp, 0xe8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005ad838: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005ad83c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005ad840: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005ad844: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005ad848: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005ad84c: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005ad850: sb $v0, 0x1b($s5)
    *(uint32_t*)(s2) = v0;                                      // 0x005ad854: sw $v0, 0($s2)
label_0x5ad858:
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x005ad858: lbu $v0, 0x19($s5)
    v0 = v0 & 0x20;                                             // 0x005ad85c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5ad8d8;                           // 0x005ad860: beqz $v0, 0x5ad8d8
    a0 = sp + 0xf8;                                             // 0x005ad864: addiu $a0, $sp, 0xf8
    a1 = sp + 0xe8;                                             // 0x005ad868: addiu $a1, $sp, 0xe8
    a2 = sp + 0xb8;                                             // 0x005ad86c: addiu $a2, $sp, 0xb8
    a3 = sp + 0xc8;                                             // 0x005ad870: addiu $a3, $sp, 0xc8
    t0 = 0;                                                     // 0x005ad874: move $t0, $zero
    t1 = 0;                                                     // 0x005ad878: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005ad87c: jal 0x54bab0
    t2 = sp + 0x10f;                                            // 0x005ad880: addiu $t2, $sp, 0x10f
    a2 = 1;                                                     // 0x005ad884: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x5ad8d8;                          // 0x005ad888: bne $v0, $a2, 0x5ad8d8
    /* nop */                                                   // 0x005ad88c: nop 
    v0 = sp + 0xb8;                                             // 0x005ad890: addiu $v0, $sp, 0xb8
    a1 = sp + 0xe8;                                             // 0x005ad894: addiu $a1, $sp, 0xe8
    a0 = *(int64_t*)(v0);                                       // 0x005ad898: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ad89c: lwc1 $f0, 8($v0)
    v1 = 2;                                                     // 0x005ad8a0: addiu $v1, $zero, 2
    *(uint64_t*)(a1) = a0;                                      // 0x005ad8a4: sd $a0, 0($a1)
    v0 = 9;                                                     // 0x005ad8a8: addiu $v0, $zero, 9
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005ad8ac: swc1 $f0, 8($a1)
    *(uint8_t*)((s5) + 0x1b) = v1;                              // 0x005ad8b0: sb $v1, 0x1b($s5)
    *(uint32_t*)(s2) = a2;                                      // 0x005ad8b4: sw $a2, 0($s2)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005ad8b8: lbu $v1, 2($s4)
    if (v1 != v0) goto label_0x5ad8d8;                          // 0x005ad8bc: bne $v1, $v0, 0x5ad8d8
    s6 = 0;                                                     // 0x005ad8c0: move $s6, $zero
    v1 = *(uint8_t*)((sp) + 0x10f);                             // 0x005ad8c4: lbu $v1, 0x10f($sp)
    v0 = 0x81;                                                  // 0x005ad8c8: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x5ad8d8;                          // 0x005ad8cc: bne $v1, $v0, 0x5ad8d8
    /* nop */                                                   // 0x005ad8d0: nop 
    *(uint8_t*)((s4) + 0x188) = a2;                             // 0x005ad8d4: sb $a2, 0x188($s4)
label_0x5ad8d8:
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005ad8d8: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5ad8f0;                            // 0x005ad8dc: bltz $v0, 0x5ad8f0
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad8e0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad8e4: mtc1 $v0, $f0
    goto label_0x5ad908;                                        // 0x005ad8e8: b 0x5ad908
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad8ec: cvt.s.w $f12, $f0
label_0x5ad8f0:
    v0 = v0 & 1;                                                // 0x005ad8f0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad8f4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad8f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad8fc: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad900: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x005ad904: add.s $f12, $f12, $f12
label_0x5ad908:
    a0 = s5;                                                    // 0x005ad908: move $a0, $s5
    a1 = sp + 0xf8;                                             // 0x005ad90c: addiu $a1, $sp, 0xf8
    a2 = sp + 0xe8;                                             // 0x005ad910: addiu $a2, $sp, 0xe8
    func_0054a040();  // 54a040                                 // 0x005ad914: jal 0x54a040
    a3 = sp + 0xa8;                                             // 0x005ad918: addiu $a3, $sp, 0xa8
    if (v0 == 0) goto label_0x5ad950;                           // 0x005ad91c: beqz $v0, 0x5ad950
    /* nop */                                                   // 0x005ad920: nop 
    *(uint8_t*)((s5) + 0x1b) = 0;                               // 0x005ad924: sb $zero, 0x1b($s5)
    v0 = 1;                                                     // 0x005ad928: addiu $v0, $zero, 1
    a0 = sp + 0xa8;                                             // 0x005ad92c: addiu $a0, $sp, 0xa8
    *(uint32_t*)(s2) = v0;                                      // 0x005ad930: sw $v0, 0($s2)
    v0 = *(int64_t*)(a0);                                       // 0x005ad934: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005ad938: lwc1 $f0, 8($a0)
    v1 = sp + 0xe8;                                             // 0x005ad93c: addiu $v1, $sp, 0xe8
    s6 = 0;                                                     // 0x005ad940: move $s6, $zero
    *(uint64_t*)(v1) = v0;                                      // 0x005ad944: sd $v0, 0($v1)
    goto label_0x5ad990;                                        // 0x005ad948: b 0x5ad990
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005ad94c: swc1 $f0, 8($v1)
label_0x5ad950:
    a0 = *(uint8_t*)((s5) + 0x1b);                              // 0x005ad950: lbu $a0, 0x1b($s5)
    if (a0 == 0) goto label_0x5ad990;                           // 0x005ad954: beqz $a0, 0x5ad990
    /* nop */                                                   // 0x005ad958: nop 
    v1 = *(int32_t*)((s5) + 0x14);                              // 0x005ad95c: lw $v1, 0x14($s5)
    v0 = 1;                                                     // 0x005ad960: addiu $v0, $zero, 1
    v0 = v0 << a0;                                              // 0x005ad964: sllv $v0, $v0, $a0
    v1 = *(uint8_t*)((v1) + 0x16);                              // 0x005ad968: lbu $v1, 0x16($v1)
    v0 = v1 & v0;                                               // 0x005ad96c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ad990;                           // 0x005ad970: bnez $v0, 0x5ad990
    /* nop */                                                   // 0x005ad974: nop 
    t0 = *(uint8_t*)((sp) + 0x10f);                             // 0x005ad978: lbu $t0, 0x10f($sp)
    a0 = s5;                                                    // 0x005ad97c: move $a0, $s5
    a1 = sp + 0xb8;                                             // 0x005ad980: addiu $a1, $sp, 0xb8
    a2 = sp + 0xd8;                                             // 0x005ad984: addiu $a2, $sp, 0xd8
    func_005af510();  // 5af510                                 // 0x005ad988: jal 0x5af510
    a3 = sp + 0xc8;                                             // 0x005ad98c: addiu $a3, $sp, 0xc8
label_0x5ad990:
    v0 = *(int32_t*)(s2);                                       // 0x005ad990: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x5ad9ac;                           // 0x005ad994: beqz $v0, 0x5ad9ac
    v0 = s6;                                                    // 0x005ad998: move $v0, $s6
    v0 = *(uint8_t*)((s5) + 0x28);                              // 0x005ad99c: lbu $v0, 0x28($s5)
    v0 = v0 + 1;                                                // 0x005ad9a0: addiu $v0, $v0, 1
    *(uint8_t*)((s5) + 0x28) = v0;                              // 0x005ad9a4: sb $v0, 0x28($s5)
    v0 = s6;                                                    // 0x005ad9a8: move $v0, $s6
label_0x5ad9ac:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005ad9ac: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005ad9b0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005ad9b4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005ad9b8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ad9bc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ad9c0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ad9c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ad9c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ad9cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ad9d0: lq $s0, 0($sp)
    return;                                                     // 0x005ad9d4: jr $ra
    sp = sp + 0x110;                                            // 0x005ad9d8: addiu $sp, $sp, 0x110
}