void func_00584340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00584340: addiu $sp, $sp, -0xb0
    a2 = 0x72 << 16;                                            // 0x00584344: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00584348: sd $ra, 0x20($sp)
    a2 = 0x00718620;  // a2 + -0x79e0                           // 0x0058434c: addiu $a2, $a2, -0x79e0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00584350: sq $s1, 0x10($sp)
    a1 = sp + 0xa0;                                             // 0x00584354: addiu $a1, $sp, 0xa0
    *(vec128_t*)(sp) = s0;                                      // 0x00584358: sq $s0, 0($sp)
    v1 = g_00718620;  // Global at 0x00718620                   // 0x0058435c: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00584360: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00584364: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00584368: swc1 $f0, 8($a1)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0058436c: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x584728;                           // 0x00584370: beqz $s1, 0x584728
    s0 = a0;                                                    // 0x00584374: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584378: lbu $a1, 0xa($s0)
    v1 = 1;                                                     // 0x0058437c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x584510;                          // 0x00584380: beq $a1, $v1, 0x584510
    /* nop */                                                   // 0x00584384: nop 
    if (a1 == 0) goto label_0x584398;                           // 0x00584388: beqz $a1, 0x584398
    /* nop */                                                   // 0x0058438c: nop 
    goto label_0x58472c;                                        // 0x00584390: b 0x58472c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584394: ld $ra, 0x20($sp)
label_0x584398:
    v0 = a1 + 1;                                                // 0x00584398: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058439c: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x005843a0: addiu $a1, $zero, 5
    func_005855f0();  // 5855f0                                 // 0x005843a4: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005843a8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005843ac: jal 0x55efb0
    a0 = s0;                                                    // 0x005843b0: move $a0, $s0
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x005843b4: lw $v1, 0x34($s1)
    v0 = 0x4218 << 16;                                          // 0x005843b8: lui $v0, 0x4218
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005843bc: mtc1 $v0, $f0
    v0 = *(int32_t*)((v1) + 0x870);                             // 0x005843c0: lw $v0, 0x870($v1)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x005843c4: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x005843c8: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x005843cc: lwc1 $f1, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F3;  // Store float           // 0x005843d0: swc1 $f3, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F2;  // Store float           // 0x005843d4: swc1 $f2, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F1;  // Store float           // 0x005843d8: swc1 $f1, 0xc68($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005843dc: lwc1 $f2, 0x38($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005843e0: lbu $a0, -0x5f20($gp)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x005843e4: lwc1 $f1, 0xc60($s0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005843e8: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005843ec: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x005843f0: nop 
    /* nop */                                                   // 0x005843f4: nop 
    if (a0 < 0) goto label_0x58440c;                            // 0x005843f8: bltz $a0, 0x58440c
    /* nop */                                                   // 0x005843fc: nop 
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00584400: mtc1 $a0, $f0
    goto label_0x584428;                                        // 0x00584404: b 0x584428
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00584408: cvt.s.w $f0, $f0
label_0x58440c:
    v1 = (unsigned)a0 >> 1;                                     // 0x0058440c: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00584410: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00584414: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00584418: mtc1 $v1, $f0
    /* nop */                                                   // 0x0058441c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00584420: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00584424: add.s $f0, $f0, $f0
label_0x584428:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00584428: mul.s $f0, $f0, $f1
    v0 = 0x4218 << 16;                                          // 0x0058442c: lui $v0, 0x4218
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00584430: swc1 $f0, 0xc0($s0)
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00584434: sw $zero, 0xc4($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00584438: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x0058443c: lwc1 $f2, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00584440: lwc1 $f1, 0xc68($s0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00584444: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00584448: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0058444c: nop 
    /* nop */                                                   // 0x00584450: nop 
    if (a0 < 0) goto label_0x584468;                            // 0x00584454: bltz $a0, 0x584468
    /* nop */                                                   // 0x00584458: nop 
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0058445c: mtc1 $a0, $f0
    goto label_0x584484;                                        // 0x00584460: b 0x584484
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00584464: cvt.s.w $f0, $f0
label_0x584468:
    v1 = (unsigned)a0 >> 1;                                     // 0x00584468: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0058446c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00584470: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00584474: mtc1 $v1, $f0
    /* nop */                                                   // 0x00584478: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0058447c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00584480: add.s $f0, $f0, $f0
label_0x584484:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00584484: mul.s $f0, $f0, $f1
    a0 = sp + 0x80;                                             // 0x00584488: addiu $a0, $sp, 0x80
    a1 = s0 + 0xc60;                                            // 0x0058448c: addiu $a1, $s0, 0xc60
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00584490: swc1 $f0, 0xc8($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00584494: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x00584498: lw $v0, 0x858($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x0058449c: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x005844a0: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005844a4: lwc1 $f0, 0x38($v0)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005844a8: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005844ac: swc1 $f1, 4($a0)
    func_00191ac0();  // 191ac0                                 // 0x005844b0: jal 0x191ac0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005844b4: swc1 $f0, 8($a0)
    v0 = 0x4396 << 16;                                          // 0x005844b8: lui $v0, 0x4396
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005844bc: mtc1 $v0, $f1
    /* nop */                                                   // 0x005844c0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005844c4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5844d4;                          // 0x005844c8: bc1t 0x5844d4
    /* nop */                                                   // 0x005844cc: nop 
    FPU_F0 = FPU_F1;                                            // 0x005844d0: mov.s $f0, $f1
label_0x5844d4:
    FPU_F2 = *(float*)((s0) + 0xc64);  // Load float            // 0x005844d4: lwc1 $f2, 0xc64($s0)
    a0 = s0;                                                    // 0x005844d8: move $a0, $s0
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x005844dc: lwc1 $f1, 0x84($sp)
    a1 = 0x3f;                                                  // 0x005844e0: addiu $a1, $zero, 0x3f
    a2 = 1;                                                     // 0x005844e4: addiu $a2, $zero, 1
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005844e8: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005844ec: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005844f0: swc1 $f0, 0xc5c($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x005844f4: sb $zero, 0xb36($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005844f8: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005844fc: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00584500: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00584504: sb $v0, 0x115($s0)
    goto label_0x584728;                                        // 0x00584508: b 0x584728
    /* nop */                                                   // 0x0058450c: nop 
label_0x584510:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00584510: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00584514: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x00584518: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x0058451c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00584520: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00584524: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00584528: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x0058452c: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00584530: lwc1 $f12, 0($v0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00584534: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00584538: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x584554;                           // 0x0058453c: blez $v0, 0x584554
    a0 = s0;                                                    // 0x00584540: move $a0, $s0
    func_005850c0();  // 5850c0                                 // 0x00584544: jal 0x5850c0
    /* nop */                                                   // 0x00584548: nop 
    goto label_0x584594;                                        // 0x0058454c: b 0x584594
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00584550: lw $v0, 0x34($s0)
label_0x584554:
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x00584554: lbu $v1, 0xb36($s0)
    v0 = 1;                                                     // 0x00584558: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x584590;                          // 0x0058455c: bne $v1, $v0, 0x584590
    a0 = s0;                                                    // 0x00584560: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x00584564: jal 0x57e600
    /* nop */                                                   // 0x00584568: nop 
    if (v0 == 0) goto label_0x584590;                           // 0x0058456c: beqz $v0, 0x584590
    /* nop */                                                   // 0x00584570: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00584574: lw $v0, 0xcb0($s0)
    a1 = 2;                                                     // 0x00584578: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x0058457c: move $a0, $s0
    a2 = a1;                                                    // 0x00584580: move $a2, $a1
    v0 = v0 | 0x2000;                                           // 0x00584584: ori $v0, $v0, 0x2000
    func_00585290();  // 585290                                 // 0x00584588: jal 0x585290
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058458c: sw $v0, 0xcb0($s0)
label_0x584590:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00584590: lw $v0, 0x34($s0)
label_0x584594:
    a2 = sp + 0x80;                                             // 0x00584594: addiu $a2, $sp, 0x80
    a0 = sp + 0x90;                                             // 0x00584598: addiu $a0, $sp, 0x90
    a1 = s0 + 0xc60;                                            // 0x0058459c: addiu $a1, $s0, 0xc60
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x005845a0: lw $v0, 0x858($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x005845a4: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x005845a8: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005845ac: lwc1 $f0, 0x38($v0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x005845b0: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x005845b4: swc1 $f1, 4($a2)
    func_00343410();  // 343410                                 // 0x005845b8: jal 0x343410
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005845bc: swc1 $f0, 8($a2)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x005845c0: lwc1 $f0, 0x90($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005845c4: mtc1 $zero, $f1
    /* nop */                                                   // 0x005845c8: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005845cc: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5845f8;                         // 0x005845d0: bc1f 0x5845f8
    /* nop */                                                   // 0x005845d4: nop 
    FPU_F0 = *(float*)((sp) + 0x94);  // Load float             // 0x005845d8: lwc1 $f0, 0x94($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005845dc: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5845f8;                         // 0x005845e0: bc1f 0x5845f8
    /* nop */                                                   // 0x005845e4: nop 
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x005845e8: lwc1 $f0, 0x98($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005845ec: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x584670;                          // 0x005845f0: bc1t 0x584670
    /* nop */                                                   // 0x005845f4: nop 
label_0x5845f8:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005845f8: lh $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005845fc: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00584600: mtc1 $v0, $f0
    a0 = sp + 0x90;                                             // 0x00584604: addiu $a0, $sp, 0x90
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00584608: lwc1 $f1, -0x7e10($gp)
    v0 = -v1;                                                   // 0x0058460c: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00584610: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00584614: mtc1 $v0, $f2
    /* nop */                                                   // 0x00584618: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0058461c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00584620: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00584624: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00584628: nop 
    /* nop */                                                   // 0x0058462c: nop 
    func_00191970();  // 191970                                 // 0x00584630: jal 0x191970
    /* nop */                                                   // 0x00584634: nop 
    func_00191b30();  // 191b30                                 // 0x00584638: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x0058463c: addiu $a0, $sp, 0x90
    a0 = sp + 0xa0;                                             // 0x00584640: addiu $a0, $sp, 0xa0
    a1 = sp + 0x90;                                             // 0x00584644: addiu $a1, $sp, 0x90
    func_0057c7a0();  // 57c7a0                                 // 0x00584648: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x0058464c: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x00584650: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x00584654: jal 0x192000
    a1 = sp + 0x40;                                             // 0x00584658: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0058465c: lw $v0, 0x34($s0)
    a1 = sp + 0x40;                                             // 0x00584660: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x00584664: lw $v0, 0x858($v0)
    func_00191190();  // 191190                                 // 0x00584668: jal 0x191190
    a0 = v0 + 0x40;                                             // 0x0058466c: addiu $a0, $v0, 0x40
label_0x584670:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00584670: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x00584674: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00584678: mtc1 $v1, $f0
    /* nop */                                                   // 0x0058467c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00584680: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x584698;                          // 0x00584684: bc1t 0x584698
    a0 = s0 + 0xc60;                                            // 0x00584688: addiu $a0, $s0, 0xc60
    a2 = s0 + 0xc0;                                             // 0x0058468c: addiu $a2, $s0, 0xc0
    func_003434f0();  // 3434f0                                 // 0x00584690: jal 0x3434f0
    a1 = a0;                                                    // 0x00584694: move $a1, $a0
label_0x584698:
    FPU_F3 = *(float*)((s0) + 0xc5c);  // Load float            // 0x00584698: lwc1 $f3, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x0058469c: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005846a0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005846a4: nop 
    FPU_cond = (FPU_F1 == FPU_F3);                              // 0x005846a8: c.eq.s $f1, $f3
    if (FPU_cond) goto label_0x584728;                          // 0x005846ac: bc1t 0x584728
    /* nop */                                                   // 0x005846b0: nop 
    FPU_F4 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005846b4: lwc1 $f4, 0x1e4($s0)
    v0 = 0x4210 << 16;                                          // 0x005846b8: lui $v0, 0x4210
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005846bc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005846c0: nop 
    FPU_cond = (FPU_F4 <= FPU_F2);                              // 0x005846c4: c.le.s $f4, $f2
    if (!FPU_cond) goto label_0x5846ec;                         // 0x005846c8: bc1f 0x5846ec
    FPU_F0 = FPU_F3 - FPU_F1;                                   // 0x005846cc: sub.s $f0, $f3, $f1
    FPU_F0 = FPU_F3 - FPU_F1;                                   // 0x005846d0: sub.s $f0, $f3, $f1
    /* nop */                                                   // 0x005846d4: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005846d8: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x005846dc: nop 
    FPU_F0 = FPU_F0 * FPU_F4;                                   // 0x005846e0: mul.s $f0, $f0, $f4
    goto label_0x584700;                                        // 0x005846e4: b 0x584700
    FPU_F14 = FPU_F1 + FPU_F0;                                  // 0x005846e8: add.s $f14, $f1, $f0
label_0x5846ec:
    /* nop */                                                   // 0x005846ec: nop 
    FPU_F1 = FPU_F0 / FPU_F2;                                   // 0x005846f0: div.s $f1, $f0, $f2
    FPU_F0 = FPU_F4 - FPU_F2;                                   // 0x005846f4: sub.s $f0, $f4, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005846f8: mul.s $f0, $f1, $f0
    FPU_F14 = FPU_F3 - FPU_F0;                                  // 0x005846fc: sub.s $f14, $f3, $f0
label_0x584700:
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x00584700: lwc1 $f0, 0xbc($s0)
    v0 = 0x3f80 << 16;                                          // 0x00584704: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584708: mtc1 $v0, $f12
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0058470c: lw $v1, 0x34($s0)
    FPU_F13 = FPU_F12;                                          // 0x00584710: mov.s $f13, $f12
    FPU_F14 = FPU_F14 / FPU_F0;                                 // 0x00584714: div.s $f14, $f14, $f0
    /* nop */                                                   // 0x00584718: nop 
    v0 = *(int32_t*)((v1) + 0x890);                             // 0x0058471c: lw $v0, 0x890($v1)
    func_0018fd90();  // 18fd90                                 // 0x00584720: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x00584724: addiu $a0, $v0, 0x40
label_0x584728:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584728: ld $ra, 0x20($sp)
label_0x58472c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058472c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00584730: lq $s0, 0($sp)
    return;                                                     // 0x00584734: jr $ra
    sp = sp + 0xb0;                                             // 0x00584738: addiu $sp, $sp, 0xb0
}