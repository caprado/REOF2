void func_005bb5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bb5d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bb5d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bb5d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb5dc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005bb5e0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5bb9a4;                           // 0x005bb5e4: beqz $s0, 0x5bb9a4
    s1 = a0;                                                    // 0x005bb5e8: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb5ec: lbu $v1, 0xa($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005bb5f0: slti $at, $v1, 2
    if (at == 0) goto label_0x5bb614;                           // 0x005bb5f4: beqz $at, 0x5bb614
    v1 = 1;                                                     // 0x005bb5f8: addiu $v1, $zero, 1
    a0 = *(uint16_t*)((s1) + 0x546);                            // 0x005bb5fc: lhu $a0, 0x546($s1)
    v1 = 0xff;                                                  // 0x005bb600: addiu $v1, $zero, 0xff
    a0 = a0 | 1;                                                // 0x005bb604: ori $a0, $a0, 1
    *(uint16_t*)((s1) + 0x546) = a0;                            // 0x005bb608: sh $a0, 0x546($s1)
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x005bb60c: sb $v1, 0x32($s1)
    v1 = 1;                                                     // 0x005bb610: addiu $v1, $zero, 1
label_0x5bb614:
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005bb614: sb $v1, 0xbbd($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb618: lbu $a1, 0xa($s1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005bb61c: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5bb9a4;                           // 0x005bb620: beqz $at, 0x5bb9a4
    a0 = 0x75 << 16;                                            // 0x005bb624: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x005bb628: sll $v1, $a1, 2
    a0 = 0x00751e30;  // a0 + 0x1e30                            // 0x005bb62c: addiu $a0, $a0, 0x1e30
    v1 = v1 + a0;                                               // 0x005bb630: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005bb634: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005bb638: jr $v1
    /* nop */                                                   // 0x005bb63c: nop 
label_0x5bb640:
    v0 = a1 + 1;                                                // 0x005bb640: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x005bb644: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb648: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb64c: sb $v0, 0xa($s1)
    func_005bcc30();  // 5bcc30                                 // 0x005bb650: jal 0x5bcc30
    a1 = 7;                                                     // 0x005bb654: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005bb658: jal 0x55efb0
    a0 = s1;                                                    // 0x005bb65c: move $a0, $s1
    v1 = 0xa;                                                   // 0x005bb660: addiu $v1, $zero, 0xa
    v0 = 0x3c;                                                  // 0x005bb664: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005bb668: sh $v1, 0xe($s1)
    a0 = s1;                                                    // 0x005bb66c: move $a0, $s1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005bb670: sh $v0, 0xc($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005bb674: lbu $v0, 0xb($s1)
    v0 = v0 >> 4;                                               // 0x005bb678: sra $v0, $v0, 4
    v0 = v0 & 0xf;                                              // 0x005bb67c: andi $v0, $v0, 0xf
    *(uint8_t*)((s1) + 0xd24) = v0;                             // 0x005bb680: sb $v0, 0xd24($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005bb684: lbu $v0, 0xb($s1)
    v0 = v0 & 0xf;                                              // 0x005bb688: andi $v0, $v0, 0xf
    func_005bd210();  // 5bd210                                 // 0x005bb68c: jal 0x5bd210
    *(uint8_t*)((s1) + 0xd25) = v0;                             // 0x005bb690: sb $v0, 0xd25($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb694: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb698: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x5bb9a4;                           // 0x005bb69c: bnez $v1, 0x5bb9a4
    v1 = 2;                                                     // 0x005bb6a0: addiu $v1, $zero, 2
    goto label_0x5bb9a4;                                        // 0x005bb6a4: b 0x5bb9a4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005bb6a8: sb $v1, 0xa($s1)
label_0x5bb6ac:
    func_0063c8e0();  // 63c8e0                                 // 0x005bb6ac: jal 0x63c8e0
    a0 = s0;                                                    // 0x005bb6b0: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x005bb6b4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5bb6d8;                           // 0x005bb6b8: bnez $v0, 0x5bb6d8
    a0 = s1;                                                    // 0x005bb6bc: move $a0, $s1
    func_0057e660();  // 57e660                                 // 0x005bb6c0: jal 0x57e660
    /* nop */                                                   // 0x005bb6c4: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005bb6c8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005bb6cc: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5bb6e8;                           // 0x005bb6d0: bnez $v0, 0x5bb6e8
    /* nop */                                                   // 0x005bb6d4: nop 
label_0x5bb6d8:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb6d8: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bb6dc: addiu $v0, $v0, 1
    goto label_0x5bb7b4;                                        // 0x005bb6e0: b 0x5bb7b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb6e4: sb $v0, 0xa($s1)
label_0x5bb6e8:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005bb6e8: lbu $v1, 0x54b($s0)
    v0 = 0xa0;                                                  // 0x005bb6ec: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x5bb700;                          // 0x005bb6f0: beq $v1, $v0, 0x5bb700
    v0 = 0xb0;                                                  // 0x005bb6f4: addiu $v0, $zero, 0xb0
    if (v1 != v0) goto label_0x5bb710;                          // 0x005bb6f8: bne $v1, $v0, 0x5bb710
    /* nop */                                                   // 0x005bb6fc: nop 
label_0x5bb700:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb700: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bb704: addiu $v0, $v0, 1
    goto label_0x5bb7b4;                                        // 0x005bb708: b 0x5bb7b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb70c: sb $v0, 0xa($s1)
label_0x5bb710:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005bb710: lh $v0, 0xc($s1)
    if (v0 >= 0) goto label_0x5bb72c;                           // 0x005bb714: bgez $v0, 0x5bb72c
    v0 = 0x3f80 << 16;                                          // 0x005bb718: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb71c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bb720: addiu $v0, $v0, 1
    goto label_0x5bb7b4;                                        // 0x005bb724: b 0x5bb7b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb728: sb $v0, 0xa($s1)
label_0x5bb72c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb72c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb730: jal 0x55eb00
    a0 = s1;                                                    // 0x005bb734: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb738: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb73c: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005bb740: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5bb7b8;                          // 0x005bb744: bne $v1, $v0, 0x5bb7b8
    a0 = s0;                                                    // 0x005bb748: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005bb74c: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005bb750: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005bb754: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bb758: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bb75c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bb778;                           // 0x005bb760: bgez $v0, 0x5bb778
    /* nop */                                                   // 0x005bb764: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb768: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bb76c: addiu $v0, $v0, 1
    goto label_0x5bb7b4;                                        // 0x005bb770: b 0x5bb7b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb774: sb $v0, 0xa($s1)
label_0x5bb778:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005bb778: lh $v1, 0xe($s1)
    v0 = 5;                                                     // 0x005bb77c: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bb780: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bb784: nop 
    /* nop */                                                   // 0x005bb788: nop 
    v0 = hi;                                                    // 0x005bb78c: mfhi $v0
    if (v0 != 0) goto label_0x5bb7b4;                           // 0x005bb790: bnez $v0, 0x5bb7b4
    /* nop */                                                   // 0x005bb794: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005bb798: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005bb79c: move $a0, $s1
    a1 = 0x41;                                                  // 0x005bb7a0: addiu $a1, $zero, 0x41
    a2 = 1;                                                     // 0x005bb7a4: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005bb7a8: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005bb7ac: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005bb7b0: sb $v0, 0x115($s1)
label_0x5bb7b4:
    a0 = s0;                                                    // 0x005bb7b4: move $a0, $s0
label_0x5bb7b8:
    func_006368c0();  // 6368c0                                 // 0x005bb7b8: jal 0x6368c0
    /* nop */                                                   // 0x005bb7bc: nop 
    v1 = v0 & 0xff;                                             // 0x005bb7c0: andi $v1, $v0, 0xff
    a0 = s1;                                                    // 0x005bb7c4: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005bb7c8: lh $v0, 0xc($s1)
    v0 = v0 - v1;                                               // 0x005bb7cc: subu $v0, $v0, $v1
    func_005bd210();  // 5bd210                                 // 0x005bb7d0: jal 0x5bd210
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005bb7d4: sh $v0, 0xc($s1)
    goto label_0x5bb9a8;                                        // 0x005bb7d8: b 0x5bb9a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bb7dc: ld $ra, 0x20($sp)
label_0x5bb7e0:
    v0 = a1 + 1;                                                // 0x005bb7e0: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x005bb7e4: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb7e8: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb7ec: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x005bb7f0: addiu $a1, $zero, 8
    func_005bcc30();  // 5bcc30                                 // 0x005bb7f4: jal 0x5bcc30
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x005bb7f8: sh $zero, 0x90($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005bb7fc: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005bb800: ori $v0, $v0, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005bb804: sb $v0, 0x115($s1)
    *(uint32_t*)((s1) + 0xd20) = 0;                             // 0x005bb808: sw $zero, 0xd20($s1)
    *(uint32_t*)((s1) + 0xd18) = 0;                             // 0x005bb80c: sw $zero, 0xd18($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005bb810: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x005bb814: lwc1 $f1, 0x170($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005bb818: lwc1 $f0, -0x7e5c($gp)
    FPU_F12 = FPU_F2 - FPU_F1;                                  // 0x005bb81c: sub.s $f12, $f2, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x005bb820: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x5bb830;                         // 0x005bb824: bc1f 0x5bb830
    /* nop */                                                   // 0x005bb828: nop 
    FPU_F12 = FPU_F0;                                           // 0x005bb82c: mov.s $f12, $f0
label_0x5bb830:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005bb830: mtc1 $zero, $f13
    func_005bce90();  // 5bce90                                 // 0x005bb834: jal 0x5bce90
    a0 = s1;                                                    // 0x005bb838: move $a0, $s1
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x005bb83c: lh $a1, 0xe($s1)
    if (a1 <= 0) goto label_0x5bb8ac;                           // 0x005bb840: blez $a1, 0x5bb8ac
    v1 = 0x3f80 << 16;                                          // 0x005bb844: lui $v1, 0x3f80
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bb848: lbu $v1, -0x5f20($gp)
    a0 = 0x41a0 << 16;                                          // 0x005bb84c: lui $a0, 0x41a0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005bb850: mtc1 $a0, $f1
    if (v1 < 0) goto label_0x5bb868;                            // 0x005bb854: bltz $v1, 0x5bb868
    a0 = (unsigned)v1 >> 1;                                     // 0x005bb858: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb85c: mtc1 $v1, $f0
    goto label_0x5bb880;                                        // 0x005bb860: b 0x5bb880
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bb864: cvt.s.w $f0, $f0
label_0x5bb868:
    v1 = v1 & 1;                                                // 0x005bb868: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005bb86c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005bb870: mtc1 $a0, $f0
    /* nop */                                                   // 0x005bb874: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bb878: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005bb87c: add.s $f0, $f0, $f0
label_0x5bb880:
    /* nop */                                                   // 0x005bb880: nop 
    /* nop */                                                   // 0x005bb884: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005bb888: div.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005bb88c: mtc1 $a1, $f0
    /* nop */                                                   // 0x005bb890: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bb894: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005bb898: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005bb89c: nop 
    /* nop */                                                   // 0x005bb8a0: nop 
    goto label_0x5bb8b0;                                        // 0x005bb8a4: b 0x5bb8b0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005bb8a8: swc1 $f0, 0xc5c($s1)
label_0x5bb8ac:
    *(uint32_t*)((s1) + 0xc5c) = v1;                            // 0x005bb8ac: sw $v1, 0xc5c($s1)
label_0x5bb8b0:
    *(uint8_t*)((s1) + 0xd24) = 0;                              // 0x005bb8b0: sb $zero, 0xd24($s1)
    goto label_0x5bb9a4;                                        // 0x005bb8b4: b 0x5bb9a4
    *(uint8_t*)((s1) + 0xd25) = 0;                              // 0x005bb8b8: sb $zero, 0xd25($s1)
label_0x5bb8bc:
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005bb8bc: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x005bb8c0: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x005bb8c4: lwc1 $f0, 0xd1c($s1)
    a1 = a0;                                                    // 0x005bb8c8: move $a1, $a0
    a2 = s1 + 0xd18;                                            // 0x005bb8cc: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005bb8d0: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005bb8d4: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x005bb8d8: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005bb8dc: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005bb8e0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005bb8e4: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bb8e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bb8ec: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bb900;                           // 0x005bb8f0: bgez $v0, 0x5bb900
    /* nop */                                                   // 0x005bb8f4: nop 
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005bb8f8: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005bb8fc: swc1 $f0, 0x3c($s1)
label_0x5bb900:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005bb900: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x005bb904: jal 0x55eb00
    a0 = s1;                                                    // 0x005bb908: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb90c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb910: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bb9a4;                           // 0x005bb914: blez $v1, 0x5bb9a4
    /* nop */                                                   // 0x005bb918: nop 
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x005bb91c: lh $v1, 0x540($s1)
    if (v1 <= 0) goto label_0x5bb938;                           // 0x005bb920: blez $v1, 0x5bb938
    a0 = s1;                                                    // 0x005bb924: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005bb928: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005bb92c: addiu $v1, $v1, 1
    goto label_0x5bb9a4;                                        // 0x005bb930: b 0x5bb9a4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005bb934: sb $v1, 0xa($s1)
label_0x5bb938:
    a1 = 4;                                                     // 0x005bb938: addiu $a1, $zero, 4
    func_005bc6d0();  // 5bc6d0                                 // 0x005bb93c: jal 0x5bc6d0
    a2 = 3;                                                     // 0x005bb940: addiu $a2, $zero, 3
    goto label_0x5bb9a4;                                        // 0x005bb944: b 0x5bb9a4
    /* nop */                                                   // 0x005bb948: nop 
label_0x5bb94c:
    v0 = a1 + 1;                                                // 0x005bb94c: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x005bb950: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bb954: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb958: mtc1 $zero, $f12
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005bb95c: lh $v0, 0x92($s1)
    a1 = 9;                                                     // 0x005bb960: addiu $a1, $zero, 9
    v0 = v0 + -0x8000;                                          // 0x005bb964: addiu $v0, $v0, -0x8000
    func_005bcc30();  // 5bcc30                                 // 0x005bb968: jal 0x5bcc30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005bb96c: sh $v0, 0x92($s1)
    goto label_0x5bb9a4;                                        // 0x005bb970: b 0x5bb9a4
    /* nop */                                                   // 0x005bb974: nop 
label_0x5bb978:
    v0 = 0x3f80 << 16;                                          // 0x005bb978: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb97c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb980: jal 0x55eb00
    a0 = s1;                                                    // 0x005bb984: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb988: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb98c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bb9a4;                           // 0x005bb990: blez $v1, 0x5bb9a4
    a0 = s1;                                                    // 0x005bb994: move $a0, $s1
    a1 = 1;                                                     // 0x005bb998: addiu $a1, $zero, 1
    func_005bc6d0();  // 5bc6d0                                 // 0x005bb99c: jal 0x5bc6d0
    a2 = 3;                                                     // 0x005bb9a0: addiu $a2, $zero, 3
label_0x5bb9a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bb9a4: ld $ra, 0x20($sp)
label_0x5bb9a8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bb9a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bb9ac: lq $s0, 0($sp)
    return;                                                     // 0x005bb9b0: jr $ra
    sp = sp + 0x30;                                             // 0x005bb9b4: addiu $sp, $sp, 0x30
}