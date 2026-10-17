void func_007e55a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007e55a0: addiu $sp, $sp, -0x90
    v1 = 3;                                                     // 0x007e55a4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e55a8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e55ac: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e55b0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e55b4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e55b8: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x007e55bc: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e55c0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e55c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e55c8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e55cc: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e55d0: lbu $a1, 0xbb0($a0)
    if (a1 != v1) goto label_0x7e56ec;                          // 0x007e55d4: bne $a1, $v1, 0x7e56ec
    s0 = 0;                                                     // 0x007e55d8: move $s0, $zero
    v1 = 0x7f << 16;                                            // 0x007e55dc: lui $v1, 0x7f
    a0 = 0x39 << 16;                                            // 0x007e55e0: lui $a0, 0x39
    v1 = 0x007eff88;  // v1 + -0x78                             // 0x007e55e4: addiu $v1, $v1, -0x78
    a2 = sp + 0x80;                                             // 0x007e55e8: addiu $a2, $sp, 0x80
    a1 = g_007eff88;  // Global at 0x007eff88                   // 0x007e55ec: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e55f0: lwc1 $f0, 8($v1)
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x007e55f4: addiu $a0, $a0, 0x7b46
    *(uint64_t*)(a2) = a1;                                      // 0x007e55f8: sd $a1, 0($a2)
    v1 = 0x195;                                                 // 0x007e55fc: addiu $v1, $zero, 0x195
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x007e5600: swc1 $f0, 8($a2)
    a2 = *(uint8_t*)((s1) + 0xc98);                             // 0x007e5604: lbu $a2, 0xc98($s1)
    a1 = a2 << 4;                                               // 0x007e5608: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x007e560c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007e5610: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x007e5614: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x007e5618: lhu $a0, 0($a0)
    if (a0 != v1) goto label_0x7e5a38;                          // 0x007e561c: bne $a0, $v1, 0x7e5a38
    s3 = 0;                                                     // 0x007e5620: move $s3, $zero
    v1 = 1;                                                     // 0x007e5624: addiu $v1, $zero, 1
label_0x7e5628:
    if (s3 != v1) goto label_0x7e5644;                          // 0x007e5628: bne $s3, $v1, 0x7e5644
    v1 = (s3 < 3) ? 1 : 0;                                      // 0x007e562c: slti $v1, $s3, 3
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e5630: lw $v1, 0xbb8($s1)
    v1 = v1 & 1;                                                // 0x007e5634: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x7e56d4;                           // 0x007e5638: bnez $v1, 0x7e56d4
    /* nop */                                                   // 0x007e563c: nop 
    v1 = (s3 < 3) ? 1 : 0;                                      // 0x007e5640: slti $v1, $s3, 3
label_0x7e5644:
    if (v1 != 0) goto label_0x7e5674;                           // 0x007e5644: bnez $v1, 0x7e5674
    v1 = s3 << 1;                                               // 0x007e5648: sll $v1, $s3, 1
    a0 = *(int16_t*)((s1) + 0x542);                             // 0x007e564c: lh $a0, 0x542($s1)
    a1 = *(int16_t*)((s1) + 0x540);                             // 0x007e5650: lh $a1, 0x540($s1)
    if (a0 >= 0) goto label_0x7e5664;                           // 0x007e5654: bgez $a0, 0x7e5664
    v1 = a0 >> 1;                                               // 0x007e5658: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x007e565c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x007e5660: sra $v1, $v1, 1
label_0x7e5664:
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x007e5664: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x7e56d4;                           // 0x007e5668: bnez $v1, 0x7e56d4
    /* nop */                                                   // 0x007e566c: nop 
    v1 = s3 << 1;                                               // 0x007e5670: sll $v1, $s3, 1
label_0x7e5674:
    s5 = 0;                                                     // 0x007e5674: move $s5, $zero
    v1 = v1 + sp;                                               // 0x007e5678: addu $v1, $v1, $sp
    s2 = v1 + 0x80;                                             // 0x007e567c: addiu $s2, $v1, 0x80
    v1 = s1 + s5;                                               // 0x007e5680: addu $v1, $s1, $s5
label_0x7e5684:
    a2 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e5684: lbu $a2, 0xc94($v1)
    if (a2 == 0) goto label_0x7e56c4;                           // 0x007e5688: beqz $a2, 0x7e56c4
    v1 = a2 << 4;                                               // 0x007e568c: sll $v1, $a2, 4
    a0 = 0x39 << 16;                                            // 0x007e5690: lui $a0, 0x39
    v1 = v1 - a2;                                               // 0x007e5694: subu $v1, $v1, $a2
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x007e5698: addiu $a0, $a0, 0x7b40
    a1 = v1 << 2;                                               // 0x007e569c: sll $a1, $v1, 2
    a0 = a0 + a1;                                               // 0x007e56a0: addu $a0, $a0, $a1
    v1 = *(int16_t*)(s2);                                       // 0x007e56a4: lh $v1, 0($s2)
    a0 = *(uint16_t*)((a0) + 6);                                // 0x007e56a8: lhu $a0, 6($a0)
    if (a0 != v1) goto label_0x7e56c4;                          // 0x007e56ac: bne $a0, $v1, 0x7e56c4
    s0 = a2;                                                    // 0x007e56b0: move $s0, $a2
    s4 = *(uint8_t*)((s1) + 0xc98);                             // 0x007e56b4: lbu $s4, 0xc98($s1)
    a0 = s1;                                                    // 0x007e56b8: move $a0, $s1
    func_007e5b50();  // 7e5b50                                 // 0x007e56bc: jal 0x7e5b50
    a1 = s4;                                                    // 0x007e56c0: move $a1, $s4
label_0x7e56c4:
    s5 = s5 + 1;                                                // 0x007e56c4: addiu $s5, $s5, 1
    v1 = (s5 < 4) ? 1 : 0;                                      // 0x007e56c8: slti $v1, $s5, 4
    if (v1 != 0) goto label_0x7e5684;                           // 0x007e56cc: bnez $v1, 0x7e5684
    v1 = s1 + s5;                                               // 0x007e56d0: addu $v1, $s1, $s5
label_0x7e56d4:
    s3 = s3 + 1;                                                // 0x007e56d4: addiu $s3, $s3, 1
    v1 = (s3 < 6) ? 1 : 0;                                      // 0x007e56d8: slti $v1, $s3, 6
    if (v1 != 0) goto label_0x7e5628;                           // 0x007e56dc: bnez $v1, 0x7e5628
    v1 = 1;                                                     // 0x007e56e0: addiu $v1, $zero, 1
    goto label_0x7e5958;                                        // 0x007e56e4: b 0x7e5958
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e56e8: lbu $a0, 0xbb0($s1)
label_0x7e56ec:
    v1 = 4;                                                     // 0x007e56ec: addiu $v1, $zero, 4
    if (a1 != v1) goto label_0x7e5954;                          // 0x007e56f0: bne $a1, $v1, 0x7e5954
    /* nop */                                                   // 0x007e56f4: nop 
    func_005c5e00();  // 5c5e00                                 // 0x007e56f8: jal 0x5c5e00
    a1 = 0x19a;                                                 // 0x007e56fc: addiu $a1, $zero, 0x19a
    s3 = v0 & 0xff;                                             // 0x007e5700: andi $s3, $v0, 0xff
    if (s3 == 0) goto label_0x7e57a8;                           // 0x007e5704: beqz $s3, 0x7e57a8
    a0 = s1;                                                    // 0x007e5708: move $a0, $s1
    v1 = s3 << 4;                                               // 0x007e570c: sll $v1, $s3, 4
    v0 = 0x39 << 16;                                            // 0x007e5710: lui $v0, 0x39
    v1 = v1 - s3;                                               // 0x007e5714: subu $v1, $v1, $s3
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e5718: addiu $v0, $v0, 0x7b64
    v1 = v1 << 2;                                               // 0x007e571c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e5720: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e5724: lh $v0, 0($v0)
    if (v0 <= 0) goto label_0x7e57a4;                           // 0x007e5728: blez $v0, 0x7e57a4
    s2 = 0;                                                     // 0x007e572c: move $s2, $zero
    v0 = s1 + s2;                                               // 0x007e5730: addu $v0, $s1, $s2
label_0x7e5734:
    s0 = *(uint8_t*)((v0) + 0xc94);                             // 0x007e5734: lbu $s0, 0xc94($v0)
    if (s0 == 0) goto label_0x7e5794;                           // 0x007e5738: beqz $s0, 0x7e5794
    /* nop */                                                   // 0x007e573c: nop 
    if (s0 == s3) goto label_0x7e5794;                          // 0x007e5740: beq $s0, $s3, 0x7e5794
    v0 = s0 << 4;                                               // 0x007e5744: sll $v0, $s0, 4
    v1 = 0x39 << 16;                                            // 0x007e5748: lui $v1, 0x39
    a0 = v0 - s0;                                               // 0x007e574c: subu $a0, $v0, $s0
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e5750: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x007e5754: sll $a0, $a0, 2
    v0 = 0x1c8;                                                 // 0x007e5758: addiu $v0, $zero, 0x1c8
    v1 = v1 + a0;                                               // 0x007e575c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e5760: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e5788;                          // 0x007e5764: beq $v1, $v0, 0x7e5788
    a0 = s1;                                                    // 0x007e5768: move $a0, $s1
    v0 = v1 + -0x1c5;                                           // 0x007e576c: addiu $v0, $v1, -0x1c5
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x007e5770: sltiu $at, $v0, 2
    if (at != 0) goto label_0x7e5784;                           // 0x007e5774: bnez $at, 0x7e5784
    v0 = 0x2974;                                                // 0x007e5778: addiu $v0, $zero, 0x2974
    if (v1 != v0) goto label_0x7e5794;                          // 0x007e577c: bne $v1, $v0, 0x7e5794
    /* nop */                                                   // 0x007e5780: nop 
label_0x7e5784:
    a0 = s1;                                                    // 0x007e5784: move $a0, $s1
label_0x7e5788:
    a1 = s3;                                                    // 0x007e5788: move $a1, $s3
    func_007e5b50();  // 7e5b50                                 // 0x007e578c: jal 0x7e5b50
    a2 = s0;                                                    // 0x007e5790: move $a2, $s0
label_0x7e5794:
    s2 = s2 + 1;                                                // 0x007e5794: addiu $s2, $s2, 1
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x007e5798: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x7e5734;                           // 0x007e579c: bnez $v0, 0x7e5734
    v0 = s1 + s2;                                               // 0x007e57a0: addu $v0, $s1, $s2
label_0x7e57a4:
    a0 = s1;                                                    // 0x007e57a4: move $a0, $s1
label_0x7e57a8:
    func_005c5e00();  // 5c5e00                                 // 0x007e57a8: jal 0x5c5e00
    a1 = 0x1c7;                                                 // 0x007e57ac: addiu $a1, $zero, 0x1c7
    s2 = v0 & 0xff;                                             // 0x007e57b0: andi $s2, $v0, 0xff
    if (s2 == 0) goto label_0x7e581c;                           // 0x007e57b4: beqz $s2, 0x7e581c
    a0 = s1;                                                    // 0x007e57b8: move $a0, $s1
    a1 = 0x67;                                                  // 0x007e57bc: addiu $a1, $zero, 0x67
    func_005c5e00();  // 5c5e00                                 // 0x007e57c0: jal 0x5c5e00
    s3 = 0;                                                     // 0x007e57c4: move $s3, $zero
    s0 = v0 & 0xff;                                             // 0x007e57c8: andi $s0, $v0, 0xff
    if (s0 == 0) goto label_0x7e57f0;                           // 0x007e57cc: beqz $s0, 0x7e57f0
    v1 = (int64_t)s3 << 0x38;                                   // 0x007e57d0: dsll32 $v1, $s3, 0x18
    a0 = s1;                                                    // 0x007e57d4: move $a0, $s1
    a1 = s2;                                                    // 0x007e57d8: move $a1, $s2
    func_007e5b50();  // 7e5b50                                 // 0x007e57dc: jal 0x7e5b50
    a2 = s0;                                                    // 0x007e57e0: move $a2, $s0
    s3 = (int64_t)v0 << 0x38;                                   // 0x007e57e4: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007e57e8: dsra32 $s3, $s3, 0x18
    v1 = (int64_t)s3 << 0x38;                                   // 0x007e57ec: dsll32 $v1, $s3, 0x18
label_0x7e57f0:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e57f0: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x7e581c;                           // 0x007e57f4: bnez $v1, 0x7e581c
    a0 = s1;                                                    // 0x007e57f8: move $a0, $s1
    func_005c5e00();  // 5c5e00                                 // 0x007e57fc: jal 0x5c5e00
    a1 = 0x19a;                                                 // 0x007e5800: addiu $a1, $zero, 0x19a
    s0 = v0 & 0xff;                                             // 0x007e5804: andi $s0, $v0, 0xff
    if (s0 == 0) goto label_0x7e581c;                           // 0x007e5808: beqz $s0, 0x7e581c
    a1 = s2;                                                    // 0x007e580c: move $a1, $s2
    a0 = s1;                                                    // 0x007e5810: move $a0, $s1
    func_007e5b50();  // 7e5b50                                 // 0x007e5814: jal 0x7e5b50
    a2 = s0;                                                    // 0x007e5818: move $a2, $s0
label_0x7e581c:
    s2 = 0;                                                     // 0x007e581c: move $s2, $zero
    v1 = s1 + s2;                                               // 0x007e5820: addu $v1, $s1, $s2
label_0x7e5824:
    s4 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e5824: lbu $s4, 0xc94($v1)
    if (s4 == 0) goto label_0x7e5944;                           // 0x007e5828: beqz $s4, 0x7e5944
    /* nop */                                                   // 0x007e582c: nop 
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x007e5830: lbu $v1, 0xc8c($s1)
    if (s4 == v1) goto label_0x7e5944;                          // 0x007e5834: beq $s4, $v1, 0x7e5944
    v1 = s4 << 4;                                               // 0x007e5838: sll $v1, $s4, 4
    s6 = 0;                                                     // 0x007e583c: move $s6, $zero
    a0 = v1 - s4;                                               // 0x007e5840: subu $a0, $v1, $s4
    v1 = 0x39 << 16;                                            // 0x007e5844: lui $v1, 0x39
    a0 = a0 << 2;                                               // 0x007e5848: sll $a0, $a0, 2
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e584c: addiu $v1, $v1, 0x7b40
    v1 = v1 + a0;                                               // 0x007e5850: addu $v1, $v1, $a0
    s3 = v1 + 6;                                                // 0x007e5854: addiu $s3, $v1, 6
    v1 = s1 + s6;                                               // 0x007e5858: addu $v1, $s1, $s6
label_0x7e585c:
    s0 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e585c: lbu $s0, 0xc94($v1)
    if (s0 == 0) goto label_0x7e5934;                           // 0x007e5860: beqz $s0, 0x7e5934
    /* nop */                                                   // 0x007e5864: nop 
    if (s0 == s4) goto label_0x7e5934;                          // 0x007e5868: beq $s0, $s4, 0x7e5934
    a0 = s4;                                                    // 0x007e586c: move $a0, $s4
    a1 = s0;                                                    // 0x007e5870: move $a1, $s0
    func_00588720();  // 588720                                 // 0x007e5874: jal 0x588720
    s5 = 0;                                                     // 0x007e5878: move $s5, $zero
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e587c: dsll32 $a0, $v0, 0x10
    v1 = 0xa;                                                   // 0x007e5880: addiu $v1, $zero, 0xa
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e5884: dsra32 $a0, $a0, 0x10
    if (a0 == v1) goto label_0x7e5904;                          // 0x007e5888: beq $a0, $v1, 0x7e5904
    v1 = 9;                                                     // 0x007e588c: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x7e5904;                          // 0x007e5890: beq $a0, $v1, 0x7e5904
    /* nop */                                                   // 0x007e5894: nop 
    v1 = 6;                                                     // 0x007e5898: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x7e58c8;                          // 0x007e589c: beq $a0, $v1, 0x7e58c8
    v1 = 5;                                                     // 0x007e58a0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x7e58c8;                          // 0x007e58a4: beq $a0, $v1, 0x7e58c8
    /* nop */                                                   // 0x007e58a8: nop 
    v1 = 0x11;                                                  // 0x007e58ac: addiu $v1, $zero, 0x11
    if (a0 == v1) goto label_0x7e58c0;                          // 0x007e58b0: beq $a0, $v1, 0x7e58c0
    /* nop */                                                   // 0x007e58b4: nop 
    goto label_0x7e5920;                                        // 0x007e58b8: b 0x7e5920
    /* nop */                                                   // 0x007e58bc: nop 
label_0x7e58c0:
    goto label_0x7e5920;                                        // 0x007e58c0: b 0x7e5920
    s5 = 1;                                                     // 0x007e58c4: addiu $s5, $zero, 1
label_0x7e58c8:
    v1 = *(uint16_t*)(s3);                                      // 0x007e58c8: lhu $v1, 0($s3)
    a2 = 0x1c3;                                                 // 0x007e58cc: addiu $a2, $zero, 0x1c3
    if (v1 == a2) goto label_0x7e58fc;                          // 0x007e58d0: beq $v1, $a2, 0x7e58fc
    a1 = s0 & 0xff;                                             // 0x007e58d4: andi $a1, $s0, 0xff
    v1 = 0x39 << 16;                                            // 0x007e58d8: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x007e58dc: sll $a0, $a1, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e58e0: addiu $v1, $v1, 0x7b40
    a0 = a0 - a1;                                               // 0x007e58e4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e58e8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e58ec: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e58f0: lhu $v1, 6($v1)
    if (v1 != a2) goto label_0x7e5920;                          // 0x007e58f4: bne $v1, $a2, 0x7e5920
    /* nop */                                                   // 0x007e58f8: nop 
label_0x7e58fc:
    goto label_0x7e5920;                                        // 0x007e58fc: b 0x7e5920
    s5 = 1;                                                     // 0x007e5900: addiu $s5, $zero, 1
label_0x7e5904:
    a0 = *(uint16_t*)(s3);                                      // 0x007e5904: lhu $a0, 0($s3)
    v1 = 0x1c2;                                                 // 0x007e5908: addiu $v1, $zero, 0x1c2
    if (a0 == v1) goto label_0x7e591c;                          // 0x007e590c: beq $a0, $v1, 0x7e591c
    v1 = 0x1c4;                                                 // 0x007e5910: addiu $v1, $zero, 0x1c4
    if (a0 != v1) goto label_0x7e5920;                          // 0x007e5914: bne $a0, $v1, 0x7e5920
    /* nop */                                                   // 0x007e5918: nop 
label_0x7e591c:
    s5 = 1;                                                     // 0x007e591c: addiu $s5, $zero, 1
label_0x7e5920:
    if (s5 == 0) goto label_0x7e5934;                           // 0x007e5920: beqz $s5, 0x7e5934
    a0 = s1;                                                    // 0x007e5924: move $a0, $s1
    a1 = s4;                                                    // 0x007e5928: move $a1, $s4
    func_007e5b50();  // 7e5b50                                 // 0x007e592c: jal 0x7e5b50
    a2 = s0;                                                    // 0x007e5930: move $a2, $s0
label_0x7e5934:
    s6 = s6 + 1;                                                // 0x007e5934: addiu $s6, $s6, 1
    v1 = (s6 < 4) ? 1 : 0;                                      // 0x007e5938: slti $v1, $s6, 4
    if (v1 != 0) goto label_0x7e585c;                           // 0x007e593c: bnez $v1, 0x7e585c
    v1 = s1 + s6;                                               // 0x007e5940: addu $v1, $s1, $s6
label_0x7e5944:
    s2 = s2 + 1;                                                // 0x007e5944: addiu $s2, $s2, 1
    v1 = (s2 < 4) ? 1 : 0;                                      // 0x007e5948: slti $v1, $s2, 4
    if (v1 != 0) goto label_0x7e5824;                           // 0x007e594c: bnez $v1, 0x7e5824
    v1 = s1 + s2;                                               // 0x007e5950: addu $v1, $s1, $s2
label_0x7e5954:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e5954: lbu $a0, 0xbb0($s1)
label_0x7e5958:
    v1 = 7;                                                     // 0x007e5958: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x7e5a38;                          // 0x007e595c: bne $a0, $v1, 0x7e5a38
    /* nop */                                                   // 0x007e5960: nop 
    a0 = *(uint8_t*)((s1) + 0xcb4);                             // 0x007e5964: lbu $a0, 0xcb4($s1)
    if (a0 != 0) goto label_0x7e5a38;                           // 0x007e5968: bnez $a0, 0x7e5a38
    v1 = s1 + 0xc98;                                            // 0x007e596c: addiu $v1, $s1, 0xc98
    a2 = 0x39 << 16;                                            // 0x007e5970: lui $a2, 0x39
    t0 = 0;                                                     // 0x007e5974: move $t0, $zero
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x007e5978: addiu $a2, $a2, 0x7b40
    goto label_0x7e59b4;                                        // 0x007e597c: b 0x7e59b4
    a1 = 0x12c;                                                 // 0x007e5980: addiu $a1, $zero, 0x12c
label_0x7e5984:
    a3 = *(uint8_t*)((a0) + 1);                                 // 0x007e5984: lbu $a3, 1($a0)
    if (a3 == 0) goto label_0x7e59b0;                           // 0x007e5988: beqz $a3, 0x7e59b0
    a0 = a3 << 4;                                               // 0x007e598c: sll $a0, $a3, 4
    a0 = a0 - a3;                                               // 0x007e5990: subu $a0, $a0, $a3
    a0 = a0 << 2;                                               // 0x007e5994: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x007e5998: addu $a0, $a2, $a0
    a0 = *(uint16_t*)((a0) + 6);                                // 0x007e599c: lhu $a0, 6($a0)
    if (a0 != a1) goto label_0x7e59b0;                          // 0x007e59a0: bne $a0, $a1, 0x7e59b0
    /* nop */                                                   // 0x007e59a4: nop 
    goto label_0x7e59c0;                                        // 0x007e59a8: b 0x7e59c0
    s4 = a3;                                                    // 0x007e59ac: move $s4, $a3
label_0x7e59b0:
    t0 = t0 + 1;                                                // 0x007e59b0: addiu $t0, $t0, 1
label_0x7e59b4:
    a0 = (t0 < 9) ? 1 : 0;                                      // 0x007e59b4: slti $a0, $t0, 9
    if (a0 != 0) goto label_0x7e5984;                           // 0x007e59b8: bnez $a0, 0x7e5984
    a0 = v1 + t0;                                               // 0x007e59bc: addu $a0, $v1, $t0
label_0x7e59c0:
    a2 = 0x39 << 16;                                            // 0x007e59c0: lui $a2, 0x39
    t0 = 0;                                                     // 0x007e59c4: move $t0, $zero
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x007e59c8: addiu $a2, $a2, 0x7b40
    goto label_0x7e5a04;                                        // 0x007e59cc: b 0x7e5a04
    a1 = 0x12e;                                                 // 0x007e59d0: addiu $a1, $zero, 0x12e
label_0x7e59d4:
    a3 = *(uint8_t*)((a0) + 0x13);                              // 0x007e59d4: lbu $a3, 0x13($a0)
    if (a3 == 0) goto label_0x7e5a00;                           // 0x007e59d8: beqz $a3, 0x7e5a00
    a0 = a3 << 4;                                               // 0x007e59dc: sll $a0, $a3, 4
    a0 = a0 - a3;                                               // 0x007e59e0: subu $a0, $a0, $a3
    a0 = a0 << 2;                                               // 0x007e59e4: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x007e59e8: addu $a0, $a2, $a0
    a0 = *(uint16_t*)((a0) + 6);                                // 0x007e59ec: lhu $a0, 6($a0)
    if (a0 != a1) goto label_0x7e5a00;                          // 0x007e59f0: bne $a0, $a1, 0x7e5a00
    /* nop */                                                   // 0x007e59f4: nop 
    goto label_0x7e5a10;                                        // 0x007e59f8: b 0x7e5a10
    s0 = a3;                                                    // 0x007e59fc: move $s0, $a3
label_0x7e5a00:
    t0 = t0 + 1;                                                // 0x007e5a00: addiu $t0, $t0, 1
label_0x7e5a04:
    a0 = (t0 < 9) ? 1 : 0;                                      // 0x007e5a04: slti $a0, $t0, 9
    if (a0 != 0) goto label_0x7e59d4;                           // 0x007e5a08: bnez $a0, 0x7e59d4
    a0 = v1 + t0;                                               // 0x007e5a0c: addu $a0, $v1, $t0
label_0x7e5a10:
    v1 = s4 & 0xff;                                             // 0x007e5a10: andi $v1, $s4, 0xff
    if (v1 == 0) goto label_0x7e5a38;                           // 0x007e5a14: beqz $v1, 0x7e5a38
    v1 = s0 & 0xff;                                             // 0x007e5a18: andi $v1, $s0, 0xff
    if (v1 == 0) goto label_0x7e5a38;                           // 0x007e5a1c: beqz $v1, 0x7e5a38
    a1 = s4;                                                    // 0x007e5a20: move $a1, $s4
    a2 = s0;                                                    // 0x007e5a24: move $a2, $s0
    func_007e5b50();  // 7e5b50                                 // 0x007e5a28: jal 0x7e5b50
    a0 = s1;                                                    // 0x007e5a2c: move $a0, $s1
    func_005c5f40();  // 5c5f40                                 // 0x007e5a30: jal 0x5c5f40
    a0 = s1;                                                    // 0x007e5a34: move $a0, $s1
label_0x7e5a38:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e5a38: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e5a3c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e5a40: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e5a44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5a48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5a4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5a50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5a54: lq $s0, 0($sp)
    return;                                                     // 0x007e5a58: jr $ra
    sp = sp + 0x90;                                             // 0x007e5a5c: addiu $sp, $sp, 0x90
}