void func_006f7580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006f7580: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006f7584: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006f7588: sd $s6, 0xb0($sp)
    fp = a2;                                                    // 0x006f758c: move $fp, $a2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006f7590: sd $s4, 0x90($sp)
    s6 = a0;                                                    // 0x006f7594: move $s6, $a0
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006f7598: sd $ra, 0xe0($sp)
    s4 = a1;                                                    // 0x006f759c: move $s4, $a1
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006f75a0: sd $s7, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006f75a4: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006f75a8: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006f75ac: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006f75b0: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006f75b4: sd $s2, 0x70($sp)
    s2 = *(int64_t*)((s6) + 0x10);                              // 0x006f75b8: ld $s2, 0x10($s6)
    v0 = s2 << 0xc;  // 64-bit                                  // 0x006f75bc: dsll $v0, $s2, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f75c0: dsra32 $v0, $v0, 0
    a1 = v0 & 1;                                                // 0x006f75c4: andi $a1, $v0, 1
    if (a1 == 0) goto label_0x6f75dc;                           // 0x006f75c8: beqz $a1, 0x6f75dc
    s1 = *(int64_t*)((s6) + 0x18);                              // 0x006f75cc: ld $s1, 0x18($s6)
    v0 = 0x75 << 16;                                            // 0x006f75d0: lui $v0, 0x75
    goto label_0x6f75e4;                                        // 0x006f75d4: b 0x6f75e4
    v0 = 0x0074f610;  // v0 + -0x9f0                            // 0x006f75d8: addiu $v0, $v0, -0x9f0
label_0x6f75dc:
    v0 = 0x75 << 16;                                            // 0x006f75dc: lui $v0, 0x75
    v0 = 0x0074f618;  // v0 + -0x9e8                            // 0x006f75e0: addiu $v0, $v0, -0x9e8
label_0x6f75e4:
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006f75e4: sw $v0, 0x40($sp)
    v0 = 0x40 << 16;                                            // 0x006f75e8: lui $v0, 0x40
    v0 = s2 & v0;                                               // 0x006f75ec: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f7600;                           // 0x006f75f0: beqz $v0, 0x6f7600
    v0 = 0x75 << 16;                                            // 0x006f75f4: lui $v0, 0x75
    goto label_0x6f7620;                                        // 0x006f75f8: b 0x6f7620
    s7 = 0x0074f478;  // v0 + -0xb88                            // 0x006f75fc: addiu $s7, $v0, -0xb88
label_0x6f7600:
    v0 = 0x80 << 16;                                            // 0x006f7600: lui $v0, 0x80
    v0 = s2 & v0;                                               // 0x006f7604: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f7618;                           // 0x006f7608: beqz $v0, 0x6f7618
    v0 = 0x75 << 16;                                            // 0x006f760c: lui $v0, 0x75
    goto label_0x6f7620;                                        // 0x006f7610: b 0x6f7620
    s7 = 0x0074f470;  // v0 + -0xb90                            // 0x006f7614: addiu $s7, $v0, -0xb90
label_0x6f7618:
    v0 = 0x75 << 16;                                            // 0x006f7618: lui $v0, 0x75
    s7 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f761c: addiu $s7, $v0, -0x9e0
label_0x6f7620:
    v0 = s2 & 0x1f;                                             // 0x006f7620: andi $v0, $s2, 0x1f
    v0 = v0 + -1;                                               // 0x006f7624: daddiu $v0, $v0, -1
    v1 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006f7628: sltiu $v1, $v0, 0x10
    if (v1 == 0) goto label_0x6f76d4;                           // 0x006f762c: beqz $v1, 0x6f76d4
    v1 = 0x75 << 16;                                            // 0x006f7630: lui $v1, 0x75
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f7634: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f7638: dsra32 $v0, $v0, 0
    v1 = 0x0074f670;  // v1 + -0x990                            // 0x006f763c: addiu $v1, $v1, -0x990
    v0 = v0 << 2;                                               // 0x006f7640: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006f7644: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006f7648: lw $a0, 0($v0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006f764c: jr $a0
    /* nop */                                                   // 0x006f7650: nop 
label_0x6f7654:
    if (a1 == 0) goto label_0x6f766c;                           // 0x006f7654: beqz $a1, 0x6f766c
    s0 = sp + 0x20;                                             // 0x006f7658: addiu $s0, $sp, 0x20
    a1 = 0x75 << 16;                                            // 0x006f765c: lui $a1, 0x75
    a2 = s1 & 0xff00;                                           // 0x006f7660: andi $a2, $s1, 0xff00
    goto label_0x6f76b0;                                        // 0x006f7664: b 0x6f76b0
    a1 = 0x0074f628;  // a1 + -0x9d8                            // 0x006f7668: addiu $a1, $a1, -0x9d8
label_0x6f766c:
    v0 = 0x75 << 16;                                            // 0x006f766c: lui $v0, 0x75
    goto label_0x6f76dc;                                        // 0x006f7670: b 0x6f76dc
    s3 = 0x0074f4a0;  // v0 + -0xb60                            // 0x006f7674: addiu $s3, $v0, -0xb60
label_0x6f7678:
    v0 = 0x75 << 16;                                            // 0x006f7678: lui $v0, 0x75
    goto label_0x6f76dc;                                        // 0x006f767c: b 0x6f76dc
    s3 = 0x0074f630;  // v0 + -0x9d0                            // 0x006f7680: addiu $s3, $v0, -0x9d0
label_0x6f7684:
    v0 = 0x75 << 16;                                            // 0x006f7684: lui $v0, 0x75
    goto label_0x6f76dc;                                        // 0x006f7688: b 0x6f76dc
    s3 = 0x0074f638;  // v0 + -0x9c8                            // 0x006f768c: addiu $s3, $v0, -0x9c8
label_0x6f7690:
    v0 = 0x75 << 16;                                            // 0x006f7690: lui $v0, 0x75
    goto label_0x6f76dc;                                        // 0x006f7694: b 0x6f76dc
    s3 = 0x0074f640;  // v0 + -0x9c0                            // 0x006f7698: addiu $s3, $v0, -0x9c0
label_0x6f769c:
    if (a1 == 0) goto label_0x6f76c8;                           // 0x006f769c: beqz $a1, 0x6f76c8
    s0 = sp + 0x20;                                             // 0x006f76a0: addiu $s0, $sp, 0x20
    a1 = 0x75 << 16;                                            // 0x006f76a4: lui $a1, 0x75
    a2 = s1 & 0xff00;                                           // 0x006f76a8: andi $a2, $s1, 0xff00
    a1 = 0x0074f650;  // a1 + -0x9b0                            // 0x006f76ac: addiu $a1, $a1, -0x9b0
label_0x6f76b0:
    a2 = (int64_t)a2 << 0x20;                                   // 0x006f76b0: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f76b4: dsra32 $a2, $a2, 0
    func_0010a4d8();  // 10a4d8                                 // 0x006f76b8: jal 0x10a4d8
    a0 = s0;                                                    // 0x006f76bc: move $a0, $s0
    goto label_0x6f76dc;                                        // 0x006f76c0: b 0x6f76dc
    s3 = s0;                                                    // 0x006f76c4: move $s3, $s0
label_0x6f76c8:
    v0 = 0x75 << 16;                                            // 0x006f76c8: lui $v0, 0x75
    goto label_0x6f76dc;                                        // 0x006f76cc: b 0x6f76dc
    s3 = 0x0074f538;  // v0 + -0xac8                            // 0x006f76d0: addiu $s3, $v0, -0xac8
label_0x6f76d4:
    v0 = 0x75 << 16;                                            // 0x006f76d4: lui $v0, 0x75
    s3 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f76d8: addiu $s3, $v0, -0x9e0
label_0x6f76dc:
    v1 = s2 & 0x3e0;                                            // 0x006f76dc: andi $v1, $s2, 0x3e0
    v0 = 0x80;                                                  // 0x006f76e0: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x6f774c;                          // 0x006f76e4: beq $v1, $v0, 0x6f774c
    v0 = ((unsigned)v1 < (unsigned)0x81) ? 1 : 0;               // 0x006f76e8: sltiu $v0, $v1, 0x81
    if (v0 == 0) goto label_0x6f770c;                           // 0x006f76ec: beqz $v0, 0x6f770c
    v0 = 0x20;                                                  // 0x006f76f0: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x6f7728;                          // 0x006f76f4: beq $v1, $v0, 0x6f7728
    v0 = 0x40;                                                  // 0x006f76f8: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x6f7734;                          // 0x006f76fc: beq $v1, $v0, 0x6f7734
    v0 = 0x75 << 16;                                            // 0x006f7700: lui $v0, 0x75
    goto label_0x6f7754;                                        // 0x006f7704: b 0x6f7754
    s5 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f7708: addiu $s5, $v0, -0x9e0
label_0x6f770c:
    v0 = 0x100;                                                 // 0x006f770c: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x6f774c;                          // 0x006f7710: beq $v1, $v0, 0x6f774c
    v0 = 0x200;                                                 // 0x006f7714: addiu $v0, $zero, 0x200
    if (v1 == v0) goto label_0x6f7740;                          // 0x006f7718: beq $v1, $v0, 0x6f7740
    v0 = 0x75 << 16;                                            // 0x006f771c: lui $v0, 0x75
    goto label_0x6f7754;                                        // 0x006f7720: b 0x6f7754
    s5 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f7724: addiu $s5, $v0, -0x9e0
label_0x6f7728:
    v0 = 0x75 << 16;                                            // 0x006f7728: lui $v0, 0x75
    goto label_0x6f7754;                                        // 0x006f772c: b 0x6f7754
    s5 = 0x0074f4a0;  // v0 + -0xb60                            // 0x006f7730: addiu $s5, $v0, -0xb60
label_0x6f7734:
    v0 = 0x75 << 16;                                            // 0x006f7734: lui $v0, 0x75
    goto label_0x6f7754;                                        // 0x006f7738: b 0x6f7754
    s5 = 0x0074f500;  // v0 + -0xb00                            // 0x006f773c: addiu $s5, $v0, -0xb00
label_0x6f7740:
    v0 = 0x75 << 16;                                            // 0x006f7740: lui $v0, 0x75
    goto label_0x6f7754;                                        // 0x006f7744: b 0x6f7754
    s5 = 0x0074f538;  // v0 + -0xac8                            // 0x006f7748: addiu $s5, $v0, -0xac8
label_0x6f774c:
    v0 = 0x75 << 16;                                            // 0x006f774c: lui $v0, 0x75
    s5 = 0x0074f658;  // v0 + -0x9a8                            // 0x006f7750: addiu $s5, $v0, -0x9a8
label_0x6f7754:
    v1 = 1 << 16;                                               // 0x006f7754: lui $v1, 1
    v1 = 0x0001fc00;  // v1 | 0xfc00                            // 0x006f7758: ori $v1, $v1, 0xfc00
    v0 = s1 & 0xff;                                             // 0x006f775c: andi $v0, $s1, 0xff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f7760: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f7764: dsra32 $v0, $v0, 0
    a0 = s2 & v1;                                               // 0x006f7768: and $a0, $s2, $v1
    v1 = 0x2000;                                                // 0x006f776c: addiu $v1, $zero, 0x2000
    if (a0 == v1) goto label_0x6f7838;                          // 0x006f7770: beq $a0, $v1, 0x6f7838
    s0 = v0 << 3;                                               // 0x006f7774: sll $s0, $v0, 3
    v0 = ((unsigned)a0 < (unsigned)0x2001) ? 1 : 0;             // 0x006f7778: sltiu $v0, $a0, 0x2001
    if (v0 == 0) goto label_0x6f77b8;                           // 0x006f777c: beqz $v0, 0x6f77b8
    v0 = 0x800;                                                 // 0x006f7780: addiu $v0, $zero, 0x800
    if (a0 == v0) goto label_0x6f7810;                          // 0x006f7784: beq $a0, $v0, 0x6f7810
    v0 = ((unsigned)a0 < (unsigned)0x801) ? 1 : 0;              // 0x006f7788: sltiu $v0, $a0, 0x801
    if (v0 == 0) goto label_0x6f77a4;                           // 0x006f778c: beqz $v0, 0x6f77a4
    v0 = 0x400;                                                 // 0x006f7790: addiu $v0, $zero, 0x400
    if (a0 == v0) goto label_0x6f77f0;                          // 0x006f7794: beq $a0, $v0, 0x6f77f0
    v0 = 0x75 << 16;                                            // 0x006f7798: lui $v0, 0x75
    goto label_0x6f7880;                                        // 0x006f779c: b 0x6f7880
    s0 = -1;                                                    // 0x006f77a0: addiu $s0, $zero, -1
label_0x6f77a4:
    v0 = 0x1000;                                                // 0x006f77a4: addiu $v0, $zero, 0x1000
    if (a0 == v0) goto label_0x6f7824;                          // 0x006f77a8: beq $a0, $v0, 0x6f7824
    v0 = 0x75 << 16;                                            // 0x006f77ac: lui $v0, 0x75
    goto label_0x6f7880;                                        // 0x006f77b0: b 0x6f7880
    s0 = -1;                                                    // 0x006f77b4: addiu $s0, $zero, -1
label_0x6f77b8:
    v0 = 0 | 0x8000;                                            // 0x006f77b8: ori $v0, $zero, 0x8000
    if (a0 == v0) goto label_0x6f7860;                          // 0x006f77bc: beq $a0, $v0, 0x6f7860
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006f77c0: sltu $v0, $v0, $a0
    if (v0 != 0) goto label_0x6f77e0;                           // 0x006f77c4: bnez $v0, 0x6f77e0
    v0 = 1 << 16;                                               // 0x006f77c8: lui $v0, 1
    v0 = 0x4000;                                                // 0x006f77cc: addiu $v0, $zero, 0x4000
    if (a0 == v0) goto label_0x6f784c;                          // 0x006f77d0: beq $a0, $v0, 0x6f784c
    v0 = 0x75 << 16;                                            // 0x006f77d4: lui $v0, 0x75
    goto label_0x6f7880;                                        // 0x006f77d8: b 0x6f7880
    s0 = -1;                                                    // 0x006f77dc: addiu $s0, $zero, -1
label_0x6f77e0:
    if (a0 == v0) goto label_0x6f7870;                          // 0x006f77e0: beq $a0, $v0, 0x6f7870
    v0 = 0x75 << 16;                                            // 0x006f77e4: lui $v0, 0x75
    goto label_0x6f7880;                                        // 0x006f77e8: b 0x6f7880
    s0 = -1;                                                    // 0x006f77ec: addiu $s0, $zero, -1
label_0x6f77f0:
    if (s0 == 0) goto label_0x6f7800;                           // 0x006f77f0: beqz $s0, 0x6f7800
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x006f77f4: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x6f7808;                           // 0x006f77f8: bnez $v0, 0x6f7808
    v0 = 0x75 << 16;                                            // 0x006f77fc: lui $v0, 0x75
label_0x6f7800:
    s0 = 0x38;                                                  // 0x006f7800: addiu $s0, $zero, 0x38
    v0 = 0x75 << 16;                                            // 0x006f7804: lui $v0, 0x75
label_0x6f7808:
    goto label_0x6f7884;                                        // 0x006f7808: b 0x6f7884
    s1 = 0x0074f4f8;  // v0 + -0xb08                            // 0x006f780c: addiu $s1, $v0, -0xb08
label_0x6f7810:
    v0 = 0xa8;                                                  // 0x006f7810: addiu $v0, $zero, 0xa8
    v1 = 0x75 << 16;                                            // 0x006f7814: lui $v1, 0x75
    if (s0 == 0) s0 = v0;                                       // 0x006f7818: movz $s0, $v0, $s0
    goto label_0x6f7884;                                        // 0x006f781c: b 0x6f7884
    s1 = 0x0074f4f0;  // v1 + -0xb10                            // 0x006f7820: addiu $s1, $v1, -0xb10
label_0x6f7824:
    v0 = 0x80;                                                  // 0x006f7824: addiu $v0, $zero, 0x80
    v1 = 0x75 << 16;                                            // 0x006f7828: lui $v1, 0x75
    if (s0 == 0) s0 = v0;                                       // 0x006f782c: movz $s0, $v0, $s0
    goto label_0x6f7884;                                        // 0x006f7830: b 0x6f7884
    s1 = 0x0074f4e8;  // v1 + -0xb18                            // 0x006f7834: addiu $s1, $v1, -0xb18
label_0x6f7838:
    v0 = 0x80;                                                  // 0x006f7838: addiu $v0, $zero, 0x80
    v1 = 0x75 << 16;                                            // 0x006f783c: lui $v1, 0x75
    if (s0 == 0) s0 = v0;                                       // 0x006f7840: movz $s0, $v0, $s0
    goto label_0x6f7884;                                        // 0x006f7844: b 0x6f7884
    s1 = 0x0074f4e0;  // v1 + -0xb20                            // 0x006f7848: addiu $s1, $v1, -0xb20
label_0x6f784c:
    v0 = 0x80;                                                  // 0x006f784c: addiu $v0, $zero, 0x80
    v1 = 0x75 << 16;                                            // 0x006f7850: lui $v1, 0x75
    if (s0 == 0) s0 = v0;                                       // 0x006f7854: movz $s0, $v0, $s0
    goto label_0x6f7884;                                        // 0x006f7858: b 0x6f7884
    s1 = 0x0074f4d8;  // v1 + -0xb28                            // 0x006f785c: addiu $s1, $v1, -0xb28
label_0x6f7860:
    v0 = 0x75 << 16;                                            // 0x006f7860: lui $v0, 0x75
    s0 = -1;                                                    // 0x006f7864: addiu $s0, $zero, -1
    goto label_0x6f7884;                                        // 0x006f7868: b 0x6f7884
    s1 = 0x0074f640;  // v0 + -0x9c0                            // 0x006f786c: addiu $s1, $v0, -0x9c0
label_0x6f7870:
    v0 = 0x75 << 16;                                            // 0x006f7870: lui $v0, 0x75
    s0 = -1;                                                    // 0x006f7874: addiu $s0, $zero, -1
    goto label_0x6f7884;                                        // 0x006f7878: b 0x6f7884
    s1 = 0x0074f658;  // v0 + -0x9a8                            // 0x006f787c: addiu $s1, $v0, -0x9a8
label_0x6f7880:
    s1 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f7880: addiu $s1, $v0, -0x9e0
label_0x6f7884:
    v0 = 6 << 16;                                               // 0x006f7884: lui $v0, 6
    v1 = 2 << 16;                                               // 0x006f7888: lui $v1, 2
    a0 = s2 & v0;                                               // 0x006f788c: and $a0, $s2, $v0
    if (a0 == v1) goto label_0x6f78a8;                          // 0x006f7890: beq $a0, $v1, 0x6f78a8
    v0 = 4 << 16;                                               // 0x006f7894: lui $v0, 4
    if (a0 == v0) goto label_0x6f78b4;                          // 0x006f7898: beq $a0, $v0, 0x6f78b4
    v0 = 0x75 << 16;                                            // 0x006f789c: lui $v0, 0x75
    goto label_0x6f78bc;                                        // 0x006f78a0: b 0x6f78bc
    s2 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f78a4: addiu $s2, $v0, -0x9e0
label_0x6f78a8:
    v0 = 0x75 << 16;                                            // 0x006f78a8: lui $v0, 0x75
    goto label_0x6f78bc;                                        // 0x006f78ac: b 0x6f78bc
    s2 = 0x0074f4c0;  // v0 + -0xb40                            // 0x006f78b0: addiu $s2, $v0, -0xb40
label_0x6f78b4:
    v0 = 0x75 << 16;                                            // 0x006f78b4: lui $v0, 0x75
    s2 = 0x0074f4b8;  // v0 + -0xb48                            // 0x006f78b8: addiu $s2, $v0, -0xb48
label_0x6f78bc:
    if (s4 != 0) goto label_0x6f78e4;                           // 0x006f78bc: bnez $s4, 0x6f78e4
    v0 = (fp < 0x80) ? 1 : 0;                                   // 0x006f78c0: slti $v0, $fp, 0x80
    func_006e0128();  // 6e0128                                 // 0x006f78c4: jal 0x6e0128
    a0 = 0x80;                                                  // 0x006f78c8: addiu $a0, $zero, 0x80
    s4 = v0;                                                    // 0x006f78cc: move $s4, $v0
    if (s4 != 0) goto label_0x6f7908;                           // 0x006f78d0: bnez $s4, 0x6f7908
    a0 = 0x14;                                                  // 0x006f78d4: addiu $a0, $zero, 0x14
    a1 = 0xd8;                                                  // 0x006f78d8: addiu $a1, $zero, 0xd8
    goto label_0x6f78f4;                                        // 0x006f78dc: b 0x6f78f4
    a2 = 0x21;                                                  // 0x006f78e0: addiu $a2, $zero, 0x21
label_0x6f78e4:
    if (v0 == 0) goto label_0x6f7908;                           // 0x006f78e4: beqz $v0, 0x6f7908
    a0 = 0x14;                                                  // 0x006f78e8: addiu $a0, $zero, 0x14
    a1 = 0xd8;                                                  // 0x006f78ec: addiu $a1, $zero, 0xd8
    a2 = 0x10;                                                  // 0x006f78f0: addiu $a2, $zero, 0x10
label_0x6f78f4:
    a3 = 0;                                                     // 0x006f78f4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f78f8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f78fc: move $t0, $zero
    goto label_0x6f796c;                                        // 0x006f7900: b 0x6f796c
    v0 = 0;                                                     // 0x006f7904: move $v0, $zero
label_0x6f7908:
    if (s0 > 0) goto label_0x6f7924;                            // 0x006f7908: bgtz $s0, 0x6f7924
    a1 = 0x75 << 16;                                            // 0x006f790c: lui $a1, 0x75
    a1 = s1;                                                    // 0x006f7910: move $a1, $s1
    func_0010ac68();  // 10ac68                                 // 0x006f7914: jal 0x10ac68
    a0 = sp + 0x10;                                             // 0x006f7918: addiu $a0, $sp, 0x10
    goto label_0x6f793c;                                        // 0x006f791c: b 0x6f793c
    v0 = 0x74 << 16;                                            // 0x006f7920: lui $v0, 0x74
label_0x6f7924:
    a2 = s1;                                                    // 0x006f7924: move $a2, $s1
    a1 = 0x0074f660;  // a1 + -0x9a0                            // 0x006f7928: addiu $a1, $a1, -0x9a0
    a3 = s0;                                                    // 0x006f792c: move $a3, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006f7930: jal 0x10a4d8
    a0 = sp + 0x10;                                             // 0x006f7934: addiu $a0, $sp, 0x10
    v0 = 0x74 << 16;                                            // 0x006f7938: lui $v0, 0x74
label_0x6f793c:
    a2 = *(int32_t*)((s6) + 4);                                 // 0x006f793c: lw $a2, 4($s6)
    a1 = g_00744e54;  // Global at 0x00744e54                   // 0x006f7940: lw $a1, 0x4e54($v0)
    a3 = s7;                                                    // 0x006f7944: move $a3, $s7
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006f7948: lw $v0, 0x40($sp)
    t0 = s3;                                                    // 0x006f794c: move $t0, $s3
    t1 = s5;                                                    // 0x006f7950: move $t1, $s5
    t3 = s2;                                                    // 0x006f7954: move $t3, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x006f7958: sw $v0, 0($sp)
    a0 = s4;                                                    // 0x006f795c: move $a0, $s4
    func_0010a4d8();  // 10a4d8                                 // 0x006f7960: jal 0x10a4d8
    t2 = sp + 0x10;                                             // 0x006f7964: addiu $t2, $sp, 0x10
    v0 = s4;                                                    // 0x006f7968: move $v0, $s4
label_0x6f796c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006f796c: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006f7970: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006f7974: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006f7978: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006f797c: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006f7980: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006f7984: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006f7988: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006f798c: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006f7990: ld $s0, 0x50($sp)
    return;                                                     // 0x006f7994: jr $ra
    sp = sp + 0xf0;                                             // 0x006f7998: addiu $sp, $sp, 0xf0
}