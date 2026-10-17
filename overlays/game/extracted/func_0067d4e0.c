void func_0067d4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067d4e0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x0067d4e4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067d4e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067d4ec: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067d4f0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067d4f4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067d4f8: sw $a1, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067d4fc: sh $v1, 0x546($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067d500: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67d514;                            // 0x0067d504: bgtz $v1, 0x67d514
    s0 = a0;                                                    // 0x0067d508: move $s0, $a0
    v1 = 0xff;                                                  // 0x0067d50c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067d510: sb $v1, 0x32($s0)
label_0x67d514:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d514: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067d518: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067d51c: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0067d520: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067d524: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067d528: sll $a0, $a0, 5
    a0 = v1 + a0;                                               // 0x0067d52c: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0067d530: lbu $v1, 0($a0)
    v1 = v1 & 0xf7;                                             // 0x0067d534: andi $v1, $v1, 0xf7
    *(uint8_t*)(a0) = v1;                                       // 0x0067d538: sb $v1, 0($a0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067d53c: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0067d540: sltiu $at, $a1, 7
    if (at == 0) goto label_0x67d8a0;                           // 0x0067d544: beqz $at, 0x67d8a0
    a0 = 0x75 << 16;                                            // 0x0067d548: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0067d54c: sll $v1, $a1, 2
    a0 = 0x007539c0;  // a0 + 0x39c0                            // 0x0067d550: addiu $a0, $a0, 0x39c0
    v1 = v1 + a0;                                               // 0x0067d554: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0067d558: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0067d55c: jr $v1
    /* nop */                                                   // 0x0067d560: nop 
label_0x67d564:
    v1 = a1 + 1;                                                // 0x0067d564: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x0067d568: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067d56c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0067d570: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0067d574: jal 0x613780
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067d578: sb $v0, 0xbbb($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0067d57c: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x67d5a0;                           // 0x0067d580: beqz $v0, 0x67d5a0
    a0 = s0;                                                    // 0x0067d584: move $a0, $s0
    a0 = s0;                                                    // 0x0067d588: move $a0, $s0
    a1 = 0x13;                                                  // 0x0067d58c: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x0067d590: jal 0x686670
    a2 = 0;                                                     // 0x0067d594: move $a2, $zero
    goto label_0x67d5b0;                                        // 0x0067d598: b 0x67d5b0
    a0 = s0;                                                    // 0x0067d59c: move $a0, $s0
label_0x67d5a0:
    a1 = 0x13;                                                  // 0x0067d5a0: addiu $a1, $zero, 0x13
    func_00686c00();  // 686c00                                 // 0x0067d5a4: jal 0x686c00
    a2 = 0;                                                     // 0x0067d5a8: move $a2, $zero
    a0 = s0;                                                    // 0x0067d5ac: move $a0, $s0
label_0x67d5b0:
    func_0055efb0();  // 55efb0                                 // 0x0067d5b0: jal 0x55efb0
    /* nop */                                                   // 0x0067d5b4: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0067d5b8: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x67d8a0;                            // 0x0067d5bc: bgtz $v1, 0x67d8a0
    v1 = 3;                                                     // 0x0067d5c0: addiu $v1, $zero, 3
    goto label_0x67d8a0;                                        // 0x0067d5c4: b 0x67d8a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067d5c8: sb $v1, 0xa($s0)
label_0x67d5cc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d5cc: lh $v0, 0xe($s0)
    if (v0 < 0) goto label_0x67d5e0;                            // 0x0067d5d0: bltz $v0, 0x67d5e0
    a0 = s0;                                                    // 0x0067d5d4: move $a0, $s0
    v0 = v0 + -1;                                               // 0x0067d5d8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d5dc: sh $v0, 0xe($s0)
label_0x67d5e0:
    func_006159e0();  // 6159e0                                 // 0x0067d5e0: jal 0x6159e0
    /* nop */                                                   // 0x0067d5e4: nop 
    if (v0 == 0) goto label_0x67d634;                           // 0x0067d5e8: beqz $v0, 0x67d634
    /* nop */                                                   // 0x0067d5ec: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d5f0: lh $v0, 0xe($s0)
    if (v0 >= 0) goto label_0x67d634;                           // 0x0067d5f4: bgez $v0, 0x67d634
    /* nop */                                                   // 0x0067d5f8: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d5fc: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067d600: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d604: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0067d608: move $a0, $s0
    a1 = 4;                                                     // 0x0067d60c: addiu $a1, $zero, 4
    a2 = 3;                                                     // 0x0067d610: addiu $a2, $zero, 3
    v1 = a3 << 1;                                               // 0x0067d614: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0067d618: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0067d61c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067d620: addu $v0, $v0, $v1
    func_00685980();  // 685980                                 // 0x0067d624: jal 0x685980
    *(uint8_t*)(v0) = 0;                                        // 0x0067d628: sb $zero, 0($v0)
    goto label_0x67d654;                                        // 0x0067d62c: b 0x67d654
    /* nop */                                                   // 0x0067d630: nop 
label_0x67d634:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0067d634: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0067d638: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d63c: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067d640: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067d644: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x67d654;                           // 0x0067d648: bgez $v0, 0x67d654
    v0 = 2;                                                     // 0x0067d64c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d650: sb $v0, 0xa($s0)
label_0x67d654:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d654: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d658: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d65c: move $a0, $s0
    goto label_0x67d8a4;                                        // 0x0067d660: b 0x67d8a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d664: ld $ra, 0x10($sp)
label_0x67d668:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d668: lh $v0, 0xe($s0)
    if (v0 < 0) goto label_0x67d67c;                            // 0x0067d66c: bltz $v0, 0x67d67c
    /* nop */                                                   // 0x0067d670: nop 
    v0 = v0 + -1;                                               // 0x0067d674: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d678: sh $v0, 0xe($s0)
label_0x67d67c:
    v0 = 0x3f80 << 16;                                          // 0x0067d67c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067d680: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d684: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d688: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0067d68c: dsll32 $v0, $v0, 0x18
    a0 = 1;                                                     // 0x0067d690: addiu $a0, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0067d694: dsra32 $v0, $v0, 0x18
    if (v0 != a0) goto label_0x67d6d8;                          // 0x0067d698: bne $v0, $a0, 0x67d6d8
    /* nop */                                                   // 0x0067d69c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0067d6a0: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0067d6a4: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x0067d6a8: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x0067d6ac: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d6b0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067d6b4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0067d6b8: nop 
    v1 = hi;                                                    // 0x0067d6bc: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x0067d6c0: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d6c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067d6c8: nop 
    /* nop */                                                   // 0x0067d6cc: nop 
    v0 = lo;                                                    // 0x0067d6d0: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d6d4: sh $v0, 0xc($s0)
label_0x67d6d8:
    func_006159e0();  // 6159e0                                 // 0x0067d6d8: jal 0x6159e0
    a0 = s0;                                                    // 0x0067d6dc: move $a0, $s0
    if (v0 == 0) goto label_0x67d8a0;                           // 0x0067d6e0: beqz $v0, 0x67d8a0
    /* nop */                                                   // 0x0067d6e4: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067d6e8: lh $v1, 0xe($s0)
    if (v1 >= 0) goto label_0x67d8a0;                           // 0x0067d6ec: bgez $v1, 0x67d8a0
    /* nop */                                                   // 0x0067d6f0: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d6f4: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067d6f8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d6fc: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0067d700: move $a0, $s0
    a1 = 4;                                                     // 0x0067d704: addiu $a1, $zero, 4
    a2 = 3;                                                     // 0x0067d708: addiu $a2, $zero, 3
    v1 = a3 << 1;                                               // 0x0067d70c: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0067d710: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0067d714: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067d718: addu $v0, $v0, $v1
    func_00685980();  // 685980                                 // 0x0067d71c: jal 0x685980
    *(uint8_t*)(v0) = 0;                                        // 0x0067d720: sb $zero, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d724: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d728: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d72c: move $a0, $s0
    goto label_0x67d8a0;                                        // 0x0067d730: b 0x67d8a0
    /* nop */                                                   // 0x0067d734: nop 
label_0x67d738:
    func_006159e0();  // 6159e0                                 // 0x0067d738: jal 0x6159e0
    a0 = s0;                                                    // 0x0067d73c: move $a0, $s0
    if (v0 == 0) goto label_0x67d7dc;                           // 0x0067d740: beqz $v0, 0x67d7dc
    /* nop */                                                   // 0x0067d744: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d748: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067d74c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067d750: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x0067d754: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067d758: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067d75c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x67d7dc;                          // 0x0067d760: bne $v1, $v0, 0x67d7dc
    v1 = a0 << 1;                                               // 0x0067d764: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x0067d768: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x0067d76c: addu $v1, $v1, $a0
    a1 = 0x76 << 16;                                            // 0x0067d770: lui $a1, 0x76
    a0 = v1 << 5;                                               // 0x0067d774: sll $a0, $v1, 5
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d778: addiu $v0, $v0, 0x675
    a0 = v0 + a0;                                               // 0x0067d77c: addu $a0, $v0, $a0
    a1 = 0x0076064e;  // a1 + 0x64e                             // 0x0067d780: addiu $a1, $a1, 0x64e
    *(uint8_t*)(a0) = 0;                                        // 0x0067d784: sb $zero, 0($a0)
    v1 = 4;                                                     // 0x0067d788: addiu $v1, $zero, 4
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d78c: lbu $a3, 0xbb0($s0)
    v0 = 3;                                                     // 0x0067d790: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x0067d794: move $a0, $s0
    a2 = a3 << 1;                                               // 0x0067d798: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067d79c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067d7a0: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0067d7a4: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0067d7a8: lh $a1, 0($a1)
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x0067d7ac: sh $a1, 0x540($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x0067d7b0: lbu $a1, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = a1;                             // 0x0067d7b4: sb $a1, 0xbfc($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x0067d7b8: lbu $a1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a1;                             // 0x0067d7bc: sb $a1, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0067d7c0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0067d7c4: sb $v0, 9($s0)
    func_00685af0();  // 685af0                                 // 0x0067d7c8: jal 0x685af0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0067d7cc: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x0067d7d0: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x0067d7d4: jal 0x687b10
    a1 = 3;                                                     // 0x0067d7d8: addiu $a1, $zero, 3
label_0x67d7dc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d7dc: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d7e0: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d7e4: move $a0, $s0
    goto label_0x67d8a0;                                        // 0x0067d7e8: b 0x67d8a0
    /* nop */                                                   // 0x0067d7ec: nop 
label_0x67d7f0:
    v0 = 3;                                                     // 0x0067d7f0: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x0067d7f4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d7f8: sb $v0, 0xa($s0)
    a1 = 0x13;                                                  // 0x0067d7fc: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x0067d800: jal 0x686670
    a2 = 0;                                                     // 0x0067d804: move $a2, $zero
    a1 = 1;                                                     // 0x0067d808: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0067d80c: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = a1;                             // 0x0067d810: sb $a1, 0xbbb($s0)
    func_00687210();  // 687210                                 // 0x0067d814: jal 0x687210
    a2 = a1;                                                    // 0x0067d818: move $a2, $a1
    v1 = 2;                                                     // 0x0067d81c: addiu $v1, $zero, 2
    goto label_0x67d8a0;                                        // 0x0067d820: b 0x67d8a0
    *(uint8_t*)((s0) + 0xd5d) = v1;                             // 0x0067d824: sb $v1, 0xd5d($s0)
label_0x67d828:
    v0 = 1;                                                     // 0x0067d828: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d82c: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0067d830: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0067d834: jal 0x611330
    a0 = s0;                                                    // 0x0067d838: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d83c: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0067d840: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0067d844: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0067d848: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x0067d84c: move $a0, $s0
    v0 = 0x78;                                                  // 0x0067d850: addiu $v0, $zero, 0x78
    a1 = 0x13;                                                  // 0x0067d854: addiu $a1, $zero, 0x13
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d858: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x0067d85c: move $a2, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067d860: lbu $v0, -0x5f20($gp)
    v1 = hi;                                                    // 0x0067d864: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x0067d868: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d86c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067d870: nop 
    /* nop */                                                   // 0x0067d874: nop 
    v0 = lo;                                                    // 0x0067d878: mflo $v0
    func_00686670();  // 686670                                 // 0x0067d87c: jal 0x686670
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d880: sh $v0, 0xc($s0)
    a1 = 1;                                                     // 0x0067d884: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0067d888: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = a1;                             // 0x0067d88c: sb $a1, 0xbbb($s0)
    func_00687210();  // 687210                                 // 0x0067d890: jal 0x687210
    a2 = a1;                                                    // 0x0067d894: move $a2, $a1
    v1 = 2;                                                     // 0x0067d898: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xd5d) = v1;                             // 0x0067d89c: sb $v1, 0xd5d($s0)
label_0x67d8a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d8a0: ld $ra, 0x10($sp)
label_0x67d8a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0067d8a4: lq $s0, 0($sp)
    return;                                                     // 0x0067d8a8: jr $ra
    sp = sp + 0x20;                                             // 0x0067d8ac: addiu $sp, $sp, 0x20
}