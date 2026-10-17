void func_0057f520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057f520: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x0057f524: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057f528: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057f52c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057f530: swc1 $f20, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0057f534: sb $v1, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0057f538: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0057f53c: sltiu $at, $a2, 6
    if (at == 0) goto label_0x57f8a4;                           // 0x0057f540: beqz $at, 0x57f8a4
    s0 = a0;                                                    // 0x0057f544: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x0057f548: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x0057f54c: sll $v1, $a2, 2
    a1 = 0x00751640;  // a1 + 0x1640                            // 0x0057f550: addiu $a1, $a1, 0x1640
    v1 = v1 + a1;                                               // 0x0057f554: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0057f558: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0057f55c: jr $v1
    /* nop */                                                   // 0x0057f560: nop 
label_0x57f564:
    v1 = a2 + 1;                                                // 0x0057f564: addiu $v1, $a2, 1
    v0 = 0x3f80 << 16;                                          // 0x0057f568: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057f56c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f570: mtc1 $zero, $f12
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x0057f574: sw $v0, 0xc5c($s0)
    func_00582bf0();  // 582bf0                                 // 0x0057f578: jal 0x582bf0
    a1 = 0xb;                                                   // 0x0057f57c: addiu $a1, $zero, 0xb
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f580: lbu $v1, 0x188($s0)
    if (v1 == 0) goto label_0x57f5d8;                           // 0x0057f584: beqz $v1, 0x57f5d8
    at = 0x31 << 16;                                            // 0x0057f588: lui $at, 0x31
    v1 = 0x1b;                                                  // 0x0057f58c: addiu $v1, $zero, 0x1b
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0057f590: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x57f5c8;                          // 0x0057f594: bne $a0, $v1, 0x57f5c8
    /* nop */                                                   // 0x0057f598: nop 
    at = 0x31 << 16;                                            // 0x0057f59c: lui $at, 0x31
    v1 = 0xb;                                                   // 0x0057f5a0: addiu $v1, $zero, 0xb
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0057f5a4: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x57f5c8;                          // 0x0057f5a8: bne $a0, $v1, 0x57f5c8
    /* nop */                                                   // 0x0057f5ac: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0057f5b0: lbu $v1, 0xb($s0)
    v1 = v1 + 4;                                                // 0x0057f5b4: addiu $v1, $v1, 4
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x0057f5b8: sb $v1, 0xc55($s0)
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x0057f5bc: lwc1 $f0, -0x7f58($gp)
    goto label_0x57f5e0;                                        // 0x0057f5c0: b 0x57f5e0
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0057f5c4: swc1 $f0, 0xc5c($s0)
label_0x57f5c8:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0057f5c8: lbu $v1, 0xb($s0)
    v1 = v1 + 2;                                                // 0x0057f5cc: addiu $v1, $v1, 2
    goto label_0x57f5e0;                                        // 0x0057f5d0: b 0x57f5e0
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x0057f5d4: sb $v1, 0xc55($s0)
label_0x57f5d8:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0057f5d8: lbu $v1, 0xb($s0)
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x0057f5dc: sb $v1, 0xc55($s0)
label_0x57f5e0:
    v1 = 0x48;                                                  // 0x0057f5e0: addiu $v1, $zero, 0x48
    *(uint32_t*)((s0) + 0x194) = v1;                            // 0x0057f5e4: sw $v1, 0x194($s0)
    goto label_0x57f8a4;                                        // 0x0057f5e8: b 0x57f8a4
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x0057f5ec: sh $zero, 0x10($s0)
label_0x57f5f0:
    func_0055eb00();  // 55eb00                                 // 0x0057f5f0: jal 0x55eb00
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0057f5f4: lwc1 $f12, 0xc5c($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057f5f8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057f5fc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57f8a4;                           // 0x0057f600: blez $v1, 0x57f8a4
    /* nop */                                                   // 0x0057f604: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0057f608: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0057f60c: addiu $v1, $v1, 1
    goto label_0x57f8a4;                                        // 0x0057f610: b 0x57f8a4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057f614: sb $v1, 0xa($s0)
label_0x57f618:
    v0 = a2 + 1;                                                // 0x0057f618: addiu $v0, $a2, 1
    a1 = 0xc;                                                   // 0x0057f61c: addiu $a1, $zero, 0xc
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f620: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f624: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057f628: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0057f62c: jal 0x55efb0
    a0 = s0;                                                    // 0x0057f630: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f634: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x57f64c;                            // 0x0057f638: bltz $v1, 0x57f64c
    a0 = (unsigned)v1 >> 1;                                     // 0x0057f63c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057f640: mtc1 $v1, $f0
    goto label_0x57f664;                                        // 0x0057f644: b 0x57f664
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057f648: cvt.s.w $f0, $f0
label_0x57f64c:
    v1 = v1 & 1;                                                // 0x0057f64c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0057f650: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057f654: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057f658: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057f65c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057f660: add.s $f0, $f0, $f0
label_0x57f664:
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0057f664: swc1 $f0, 0xd0($s0)
    goto label_0x57f8a4;                                        // 0x0057f668: b 0x57f8a4
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x0057f66c: sw $zero, 0xd20($s0)
label_0x57f670:
    func_0055eb00();  // 55eb00                                 // 0x0057f670: jal 0x55eb00
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0057f674: lwc1 $f12, 0xc5c($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0057f678: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0057f67c: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057f680: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x57f690;                         // 0x0057f684: bc1f 0x57f690
    /* nop */                                                   // 0x0057f688: nop 
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0057f68c: sw $zero, 0x194($s0)
label_0x57f690:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0057f690: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0057f694: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057f698: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57f804;                          // 0x0057f69c: bc1t 0x57f804
    /* nop */                                                   // 0x0057f6a0: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x0057f6a4: lbu $v1, 0x174($s0)
    *(uint8_t*)((sp) + 0x3f) = v1;                              // 0x0057f6a8: sb $v1, 0x3f($sp)
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f6ac: lbu $v1, 0x188($s0)
    if (v1 == 0) goto label_0x57f6f8;                           // 0x0057f6b0: beqz $v1, 0x57f6f8
    FPU_F20 = *(float*)((s0) + 0x170);  // Load float           // 0x0057f6b4: lwc1 $f20, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0057f6b8: lwc1 $f1, 0x184($s0)
    v1 = 0x4307 << 16;                                          // 0x0057f6bc: lui $v1, 0x4307
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057f6c0: mtc1 $v1, $f0
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x0057f6c4: lbu $a0, 0x3f($sp)
    v1 = 0xff;                                                  // 0x0057f6c8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x57f6dc;                          // 0x0057f6cc: bne $a0, $v1, 0x57f6dc
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057f6d0: sub.s $f0, $f1, $f0
    goto label_0x57f6f8;                                        // 0x0057f6d4: b 0x57f6f8
    FPU_F20 = FPU_F0;                                           // 0x0057f6d8: mov.s $f20, $f0
label_0x57f6dc:
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0057f6dc: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x57f6f0;                         // 0x0057f6e0: bc1f 0x57f6f0
    /* nop */                                                   // 0x0057f6e4: nop 
    goto label_0x57f6f8;                                        // 0x0057f6e8: b 0x57f6f8
    FPU_F20 = FPU_F0;                                           // 0x0057f6ec: mov.s $f20, $f0
label_0x57f6f0:
    FPU_F0 = FPU_F20;                                           // 0x0057f6f0: mov.s $f0, $f20
    FPU_F20 = FPU_F0;                                           // 0x0057f6f4: mov.s $f20, $f0
label_0x57f6f8:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0057f6f8: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd20);  // Load float            // 0x0057f6fc: lwc1 $f0, 0xd20($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x0057f700: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xd20) = FPU_F1;  // Store float           // 0x0057f704: swc1 $f1, 0xd20($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0057f708: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0057f70c: add.s $f1, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0057f710: swc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0057f714: lwc1 $f0, 0x4e8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0057f718: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0057f71c: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x57f8a4;                          // 0x0057f720: bc1t 0x57f8a4
    /* nop */                                                   // 0x0057f724: nop 
    v0 = 4;                                                     // 0x0057f728: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057f72c: sb $v0, 0xa($s0)
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x0057f730: swc1 $f20, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f734: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f758;                           // 0x0057f738: beqz $v0, 0x57f758
    /* nop */                                                   // 0x0057f73c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f740: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057f744: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057f748: jal 0x582bf0
    a1 = 0xe;                                                   // 0x0057f74c: addiu $a1, $zero, 0xe
    goto label_0x57f76c;                                        // 0x0057f750: b 0x57f76c
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f754: lbu $v1, 0x188($s0)
label_0x57f758:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f758: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057f75c: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057f760: jal 0x582bf0
    a1 = 0xd;                                                   // 0x0057f764: addiu $a1, $zero, 0xd
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f768: lbu $v1, 0x188($s0)
label_0x57f76c:
    if (v1 != 0) goto label_0x57f8a4;                           // 0x0057f76c: bnez $v1, 0x57f8a4
    a1 = 0x72 << 16;                                            // 0x0057f770: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0057f774: lui $v0, 0x4780
    a1 = 0x00718500;  // a1 + -0x7b00                           // 0x0057f778: addiu $a1, $a1, -0x7b00
    a0 = sp + 0x30;                                             // 0x0057f77c: addiu $a0, $sp, 0x30
    v1 = g_00718500;  // Global at 0x00718500                   // 0x0057f780: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0057f784: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057f788: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0057f78c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0057f790: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0057f794: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0057f798: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057f79c: mtc1 $v0, $f2
    /* nop */                                                   // 0x0057f7a0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057f7a4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0057f7a8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0057f7ac: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0057f7b0: nop 
    /* nop */                                                   // 0x0057f7b4: nop 
    func_00191970();  // 191970                                 // 0x0057f7b8: jal 0x191970
    /* nop */                                                   // 0x0057f7bc: nop 
    a0 = sp + 0x30;                                             // 0x0057f7c0: addiu $a0, $sp, 0x30
    a2 = s0 + 0x38;                                             // 0x0057f7c4: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0057f7c8: jal 0x3434f0
    a1 = a0;                                                    // 0x0057f7cc: move $a1, $a0
    a0 = sp + 0x30;                                             // 0x0057f7d0: addiu $a0, $sp, 0x30
    a1 = sp + 0x3f;                                             // 0x0057f7d4: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x0057f7d8: jal 0x5f2b60
    a2 = 0x81;                                                  // 0x0057f7dc: addiu $a2, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x0057f7e0: lbu $a0, 0x3f($sp)
    v1 = 0x81;                                                  // 0x0057f7e4: addiu $v1, $zero, 0x81
    if (a0 != v1) goto label_0x57f8a4;                          // 0x0057f7e8: bne $a0, $v1, 0x57f8a4
    /* nop */                                                   // 0x0057f7ec: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057f7f0: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x57f8a4;                          // 0x0057f7f4: bc1t 0x57f8a4
    v1 = 5;                                                     // 0x0057f7f8: addiu $v1, $zero, 5
    goto label_0x57f8a4;                                        // 0x0057f7fc: b 0x57f8a4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057f800: sb $v1, 0xa($s0)
label_0x57f804:
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f804: lbu $v1, 0x188($s0)
    if (v1 != 0) goto label_0x57f8a4;                           // 0x0057f808: bnez $v1, 0x57f8a4
    /* nop */                                                   // 0x0057f80c: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0057f810: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0057f814: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057f818: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57f8a4;                         // 0x0057f81c: bc1f 0x57f8a4
    /* nop */                                                   // 0x0057f820: nop 
    goto label_0x57f8a4;                                        // 0x0057f824: b 0x57f8a4
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x0057f828: sb $zero, 0xbbd($s0)
label_0x57f82c:
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f82c: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57f83c;                           // 0x0057f830: bnez $v0, 0x57f83c
    v0 = 0x3f80 << 16;                                          // 0x0057f834: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x0057f838: sb $zero, 0xbbd($s0)
label_0x57f83c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f83c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f840: jal 0x55eb00
    a0 = s0;                                                    // 0x0057f844: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057f848: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057f84c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57f8a4;                           // 0x0057f850: blez $v1, 0x57f8a4
    a0 = s0;                                                    // 0x0057f854: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f858: jal 0x582030
    /* nop */                                                   // 0x0057f85c: nop 
    goto label_0x57f8a8;                                        // 0x0057f860: b 0x57f8a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057f864: ld $ra, 0x20($sp)
label_0x57f868:
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f868: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57f878;                           // 0x0057f86c: bnez $v0, 0x57f878
    v0 = 0x3f80 << 16;                                          // 0x0057f870: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x0057f874: sb $zero, 0xbbd($s0)
label_0x57f878:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f878: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f87c: jal 0x55eb00
    a0 = s0;                                                    // 0x0057f880: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057f884: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057f888: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57f89c;                           // 0x0057f88c: blez $v1, 0x57f89c
    a0 = s0;                                                    // 0x0057f890: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f894: jal 0x582030
    /* nop */                                                   // 0x0057f898: nop 
label_0x57f89c:
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0057f89c: sw $zero, 0x4ec($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0057f8a0: sw $zero, 0x4e4($s0)
label_0x57f8a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057f8a4: ld $ra, 0x20($sp)
label_0x57f8a8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057f8a8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057f8ac: lq $s0, 0x10($sp)
    return;                                                     // 0x0057f8b0: jr $ra
    sp = sp + 0x40;                                             // 0x0057f8b4: addiu $sp, $sp, 0x40
}