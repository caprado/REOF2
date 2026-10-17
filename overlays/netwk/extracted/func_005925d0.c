void func_005925d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005925d0: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x005925d4: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005925d8: sd $ra, 0x10($sp)
    v0 = 0x83;                                                  // 0x005925dc: addiu $v0, $zero, 0x83
    *(vec128_t*)(sp) = s0;                                      // 0x005925e0: sq $s0, 0($sp)
    a1 = g_006ae29c;  // Global at 0x006ae29c                   // 0x005925e4: lb $a1, -0x1d64($at)
    if (a1 == v0) goto label_0x592bdc;                          // 0x005925e8: beq $a1, $v0, 0x592bdc
    s0 = 0;                                                     // 0x005925ec: move $s0, $zero
    v0 = 0x82;                                                  // 0x005925f0: addiu $v0, $zero, 0x82
    if (a1 == v0) goto label_0x592bc8;                          // 0x005925f4: beq $a1, $v0, 0x592bc8
    at = 0x6b << 16;                                            // 0x005925f8: lui $at, 0x6b
    v0 = 0x79;                                                  // 0x005925fc: addiu $v0, $zero, 0x79
    if (a1 == v0) goto label_0x592b8c;                          // 0x00592600: beq $a1, $v0, 0x592b8c
    at = 0x6b << 16;                                            // 0x00592604: lui $at, 0x6b
    v0 = 0x78;                                                  // 0x00592608: addiu $v0, $zero, 0x78
    if (a1 == v0) goto label_0x592b80;                          // 0x0059260c: beq $a1, $v0, 0x592b80
    v0 = a1 + 1;                                                // 0x00592610: addiu $v0, $a1, 1
    v0 = 0x6f;                                                  // 0x00592614: addiu $v0, $zero, 0x6f
    if (a1 == v0) goto label_0x592b44;                          // 0x00592618: beq $a1, $v0, 0x592b44
    at = 0x6b << 16;                                            // 0x0059261c: lui $at, 0x6b
    v0 = 0x6e;                                                  // 0x00592620: addiu $v0, $zero, 0x6e
    if (a1 == v0) goto label_0x592b20;                          // 0x00592624: beq $a1, $v0, 0x592b20
    v1 = a1 + 1;                                                // 0x00592628: addiu $v1, $a1, 1
    v0 = 0x65;                                                  // 0x0059262c: addiu $v0, $zero, 0x65
    if (a1 == v0) goto label_0x592ae4;                          // 0x00592630: beq $a1, $v0, 0x592ae4
    at = 0x6b << 16;                                            // 0x00592634: lui $at, 0x6b
    v0 = 0x64;                                                  // 0x00592638: addiu $v0, $zero, 0x64
    if (a1 == v0) goto label_0x592ac0;                          // 0x0059263c: beq $a1, $v0, 0x592ac0
    at = 0x6b << 16;                                            // 0x00592640: lui $at, 0x6b
    v0 = 0x5c;                                                  // 0x00592644: addiu $v0, $zero, 0x5c
    if (a1 == v0) goto label_0x592ab8;                          // 0x00592648: beq $a1, $v0, 0x592ab8
    v0 = 0x5b;                                                  // 0x0059264c: addiu $v0, $zero, 0x5b
    if (a1 == v0) goto label_0x592ab0;                          // 0x00592650: beq $a1, $v0, 0x592ab0
    /* nop */                                                   // 0x00592654: nop 
    v0 = 0x5a;                                                  // 0x00592658: addiu $v0, $zero, 0x5a
    if (a1 == v0) goto label_0x592a88;                          // 0x0059265c: beq $a1, $v0, 0x592a88
    a0 = 0x47;                                                  // 0x00592660: addiu $a0, $zero, 0x47
    if (a1 == a0) goto label_0x592a30;                          // 0x00592664: beq $a1, $a0, 0x592a30
    v0 = 0x46;                                                  // 0x00592668: addiu $v0, $zero, 0x46
    if (a1 == v0) goto label_0x592a18;                          // 0x0059266c: beq $a1, $v0, 0x592a18
    /* nop */                                                   // 0x00592670: nop 
    a0 = 0x3d;                                                  // 0x00592674: addiu $a0, $zero, 0x3d
    if (a1 == a0) goto label_0x5929d4;                          // 0x00592678: beq $a1, $a0, 0x5929d4
    v1 = 0x3c;                                                  // 0x0059267c: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x5929c4;                          // 0x00592680: beq $a1, $v1, 0x5929c4
    /* nop */                                                   // 0x00592684: nop 
    a0 = 0x1f;                                                  // 0x00592688: addiu $a0, $zero, 0x1f
    if (a1 == a0) goto label_0x59296c;                          // 0x0059268c: beq $a1, $a0, 0x59296c
    v0 = 0x1e;                                                  // 0x00592690: addiu $v0, $zero, 0x1e
    if (a1 == v0) goto label_0x592954;                          // 0x00592694: beq $a1, $v0, 0x592954
    /* nop */                                                   // 0x00592698: nop 
    v0 = 7;                                                     // 0x0059269c: addiu $v0, $zero, 7
    if (a1 == v0) goto label_0x5928fc;                          // 0x005926a0: beq $a1, $v0, 0x5928fc
    /* nop */                                                   // 0x005926a4: nop 
    a0 = 6;                                                     // 0x005926a8: addiu $a0, $zero, 6
    if (a1 == a0) goto label_0x5928e4;                          // 0x005926ac: beq $a1, $a0, 0x5928e4
    v0 = 5;                                                     // 0x005926b0: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x5928b0;                          // 0x005926b4: beq $a1, $v0, 0x5928b0
    at = 0x6b << 16;                                            // 0x005926b8: lui $at, 0x6b
    a0 = 4;                                                     // 0x005926bc: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x59287c;                          // 0x005926c0: beq $a1, $a0, 0x59287c
    v0 = 3;                                                     // 0x005926c4: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x59285c;                          // 0x005926c8: beq $a1, $v0, 0x59285c
    /* nop */                                                   // 0x005926cc: nop 
    v0 = 2;                                                     // 0x005926d0: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x5927a8;                          // 0x005926d4: beq $a1, $v0, 0x5927a8
    v0 = 1;                                                     // 0x005926d8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x59274c;                          // 0x005926dc: beq $a1, $v0, 0x59274c
    a0 = 0;                                                     // 0x005926e0: move $a0, $zero
    if (a1 == 0) goto label_0x5926f4;                           // 0x005926e4: beqz $a1, 0x5926f4
    at = 0x6b << 16;                                            // 0x005926e8: lui $at, 0x6b
    goto label_0x592c0c;                                        // 0x005926ec: b 0x592c0c
    v0 = s0;                                                    // 0x005926f0: move $v0, $s0
label_0x5926f4:
    func_0058d680();  // 58d680                                 // 0x005926f4: jal 0x58d680
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x005926f8: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x005926fc: lui $at, 0x6b
    a0 = 1;                                                     // 0x00592700: addiu $a0, $zero, 1
    v0 = g_006ae22d;  // Global at 0x006ae22d                   // 0x00592704: lbu $v0, -0x1dd3($at)
    a1 = 0x1d;                                                  // 0x00592708: addiu $a1, $zero, 0x1d
    at = 0x6b << 16;                                            // 0x0059270c: lui $at, 0x6b
    func_00591d60();  // 591d60                                 // 0x00592710: jal 0x591d60
    g_006ae299 = v0;  // Global at 0x006ae299                   // 0x00592714: sb $v0, -0x1d67($at)
    at = 0x31 << 16;                                            // 0x00592718: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x0059271c: lui $v0, 0x2f
    v1 = 0x002ff000;  // v0 | 0xf000                            // 0x00592720: ori $v1, $v0, 0xf000
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x00592724: lw $a0, 0x37fc($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00592728: lw $v0, -0x5d98($gp)
    v1 = a0 + v1;                                               // 0x0059272c: addu $v1, $a0, $v1
    if (v0 != v1) goto label_0x592744;                          // 0x00592730: bne $v0, $v1, 0x592744
    at = 0x31 << 16;                                            // 0x00592734: lui $at, 0x31
    v0 = g_00313828;  // Global at 0x00313828                   // 0x00592738: lw $v0, 0x3828($at)
    goto label_0x592c08;                                        // 0x0059273c: b 0x592c08
    g_0024b3a0 = v0;  // Global at 0x0024b3a0 (gp-0x5d50)       // 0x00592740: sw $v0, -0x5d50($gp)
label_0x592744:
    goto label_0x592c08;                                        // 0x00592744: b 0x592c08
    g_0024b3a0 = v1;  // Global at 0x0024b3a0 (gp-0x5d50)       // 0x00592748: sw $v1, -0x5d50($gp)
label_0x59274c:
    func_00591660();  // 591660                                 // 0x0059274c: jal 0x591660
    /* nop */                                                   // 0x00592750: nop 
    if (v0 == 0) goto label_0x592c08;                           // 0x00592754: beqz $v0, 0x592c08
    at = 0x6b << 16;                                            // 0x00592758: lui $at, 0x6b
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x0059275c: sb $zero, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592760: lui $at, 0x6b
    v0 = g_006ae29c;  // Global at 0x006ae29c                   // 0x00592764: lb $v0, -0x1d64($at)
    v0 = v0 + 1;                                                // 0x00592768: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0059276c: lui $at, 0x6b
    func_00592cb0();  // 592cb0                                 // 0x00592770: jal 0x592cb0
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592774: sb $v0, -0x1d64($at)
    v1 = g_0024b3a0;  // Global at 0x0024b3a0 (gp-0x5d50)       // 0x00592778: lw $v1, -0x5d50($gp)
    v0 = 4 << 16;                                               // 0x0059277c: lui $v0, 4
    func_001c7310();  // 1c7310                                 // 0x00592780: jal 0x1c7310
    a0 = v1 + v0;                                               // 0x00592784: addu $a0, $v1, $v0
    v1 = g_0024b3a0;  // Global at 0x0024b3a0 (gp-0x5d50)       // 0x00592788: lw $v1, -0x5d50($gp)
    at = 0x6b << 16;                                            // 0x0059278c: lui $at, 0x6b
    g_006ae29a = v0;  // Global at 0x006ae29a                   // 0x00592790: sh $v0, -0x1d66($at)
    v0 = 2 << 16;                                               // 0x00592794: lui $v0, 2
    func_00592cc0();  // 592cc0                                 // 0x00592798: jal 0x592cc0
    a0 = v1 + v0;                                               // 0x0059279c: addu $a0, $v1, $v0
    goto label_0x592c08;                                        // 0x005927a0: b 0x592c08
    /* nop */                                                   // 0x005927a4: nop 
label_0x5927a8:
    func_00592cd0();  // 592cd0                                 // 0x005927a8: jal 0x592cd0
    /* nop */                                                   // 0x005927ac: nop 
    at = 0x6b << 16;                                            // 0x005927b0: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x005927b4: sh $v0, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x005927b8: lui $at, 0x6b
    v0 = -0xfe;                                                 // 0x005927bc: addiu $v0, $zero, -0xfe
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x005927c0: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x592844;                          // 0x005927c4: beq $v1, $v0, 0x592844
    /* nop */                                                   // 0x005927c8: nop 
    v0 = -0xfd;                                                 // 0x005927cc: addiu $v0, $zero, -0xfd
    if (v1 == v0) goto label_0x592848;                          // 0x005927d0: beq $v1, $v0, 0x592848
    v0 = 0x46;                                                  // 0x005927d4: addiu $v0, $zero, 0x46
    v0 = -0xfc;                                                 // 0x005927d8: addiu $v0, $zero, -0xfc
    if (v1 == v0) goto label_0x592844;                          // 0x005927dc: beq $v1, $v0, 0x592844
    v0 = -0xff;                                                 // 0x005927e0: addiu $v0, $zero, -0xff
    if (v1 == v0) goto label_0x592834;                          // 0x005927e4: beq $v1, $v0, 0x592834
    /* nop */                                                   // 0x005927e8: nop 
    v0 = -0x100;                                                // 0x005927ec: addiu $v0, $zero, -0x100
    if (v1 == v0) goto label_0x592828;                          // 0x005927f0: beq $v1, $v0, 0x592828
    v0 = 0x3c;                                                  // 0x005927f4: addiu $v0, $zero, 0x3c
    if (v1 == 0) goto label_0x592814;                           // 0x005927f8: beqz $v1, 0x592814
    at = 0x6b << 16;                                            // 0x005927fc: lui $at, 0x6b
    v0 = -0xfb;                                                 // 0x00592800: addiu $v0, $zero, -0xfb
    if (v1 == v0) goto label_0x592814;                          // 0x00592804: beq $v1, $v0, 0x592814
    /* nop */                                                   // 0x00592808: nop 
    goto label_0x592850;                                        // 0x0059280c: b 0x592850
    /* nop */                                                   // 0x00592810: nop 
label_0x592814:
    v0 = g_006ae29c;  // Global at 0x006ae29c                   // 0x00592814: lb $v0, -0x1d64($at)
    v0 = v0 + 1;                                                // 0x00592818: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0059281c: lui $at, 0x6b
    goto label_0x592850;                                        // 0x00592820: b 0x592850
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592824: sb $v0, -0x1d64($at)
label_0x592828:
    at = 0x6b << 16;                                            // 0x00592828: lui $at, 0x6b
    goto label_0x592850;                                        // 0x0059282c: b 0x592850
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592830: sb $v0, -0x1d64($at)
label_0x592834:
    v0 = 0x1e;                                                  // 0x00592834: addiu $v0, $zero, 0x1e
    at = 0x6b << 16;                                            // 0x00592838: lui $at, 0x6b
    goto label_0x592850;                                        // 0x0059283c: b 0x592850
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592840: sb $v0, -0x1d64($at)
label_0x592844:
    v0 = 0x46;                                                  // 0x00592844: addiu $v0, $zero, 0x46
label_0x592848:
    at = 0x6b << 16;                                            // 0x00592848: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x0059284c: sb $v0, -0x1d64($at)
label_0x592850:
    at = 0x6b << 16;                                            // 0x00592850: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592854: b 0x592c08
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592858: sb $zero, -0x1d63($at)
label_0x59285c:
    func_00591d60();  // 591d60                                 // 0x0059285c: jal 0x591d60
    a1 = 0x31;                                                  // 0x00592860: addiu $a1, $zero, 0x31
    v1 = g_0024b3a0;  // Global at 0x0024b3a0 (gp-0x5d50)       // 0x00592864: lw $v1, -0x5d50($gp)
    v0 = 2 << 16;                                               // 0x00592868: lui $v0, 2
    func_00592d00();  // 592d00                                 // 0x0059286c: jal 0x592d00
    a0 = v1 + v0;                                               // 0x00592870: addu $a0, $v1, $v0
    goto label_0x592c08;                                        // 0x00592874: b 0x592c08
    /* nop */                                                   // 0x00592878: nop 
label_0x59287c:
    func_00592cd0();  // 592cd0                                 // 0x0059287c: jal 0x592cd0
    /* nop */                                                   // 0x00592880: nop 
    at = 0x6b << 16;                                            // 0x00592884: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x00592888: sh $v0, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x0059288c: lui $at, 0x6b
    v0 = -1;                                                    // 0x00592890: addiu $v0, $zero, -1
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x00592894: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x592c08;                          // 0x00592898: beq $v1, $v0, 0x592c08
    a0 = 5;                                                     // 0x0059289c: addiu $a0, $zero, 5
    func_00591da0();  // 591da0                                 // 0x005928a0: jal 0x591da0
    /* nop */                                                   // 0x005928a4: nop 
    goto label_0x592c08;                                        // 0x005928a8: b 0x592c08
    /* nop */                                                   // 0x005928ac: nop 
label_0x5928b0:
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x005928b0: lh $v0, -0x1dd6($at)
    if (v0 == 0) goto label_0x5928c4;                           // 0x005928b4: beqz $v0, 0x5928c4
    a1 = 0x32;                                                  // 0x005928b8: addiu $a1, $zero, 0x32
    goto label_0x5928d4;                                        // 0x005928bc: b 0x5928d4
    at = 0x6b << 16;                                            // 0x005928c0: lui $at, 0x6b
label_0x5928c4:
    func_00591d60();  // 591d60                                 // 0x005928c4: jal 0x591d60
    /* nop */                                                   // 0x005928c8: nop 
    goto label_0x592c08;                                        // 0x005928cc: b 0x592c08
    /* nop */                                                   // 0x005928d0: nop 
label_0x5928d4:
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x005928d4: sb $v1, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x005928d8: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x005928dc: b 0x592c08
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x005928e0: sb $zero, -0x1d63($at)
label_0x5928e4:
    v1 = a1 + 1;                                                // 0x005928e4: addiu $v1, $a1, 1
    at = 0x6b << 16;                                            // 0x005928e8: lui $at, 0x6b
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x005928ec: sb $v1, -0x1d64($at)
    v0 = 0x96;                                                  // 0x005928f0: addiu $v0, $zero, 0x96
    at = 0x6b << 16;                                            // 0x005928f4: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005928f8: sh $v0, -0x1ddc($at)
label_0x5928fc:
    at = 0x6b << 16;                                            // 0x005928fc: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592900: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592904: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592908: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0059290c: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592910: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592914: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x79) ? 1 : 0;                                   // 0x00592918: slti $at, $v0, 0x79
    if (at == 0) goto label_0x592c08;                           // 0x0059291c: beqz $at, 0x592c08
    at = 0x6b << 16;                                            // 0x00592920: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592924: lh $v0, -0x1ddc($at)
    if (v0 == 0) goto label_0x592944;                           // 0x00592928: beqz $v0, 0x592944
    a0 = 0x5a;                                                  // 0x0059292c: addiu $a0, $zero, 0x5a
    func_0058d450();  // 58d450                                 // 0x00592930: jal 0x58d450
    /* nop */                                                   // 0x00592934: nop 
    if (v0 == 0) goto label_0x592c08;                           // 0x00592938: beqz $v0, 0x592c08
    /* nop */                                                   // 0x0059293c: nop 
    a0 = 0x5a;                                                  // 0x00592940: addiu $a0, $zero, 0x5a
label_0x592944:
    func_00591da0();  // 591da0                                 // 0x00592944: jal 0x591da0
    /* nop */                                                   // 0x00592948: nop 
    goto label_0x592c08;                                        // 0x0059294c: b 0x592c08
    /* nop */                                                   // 0x00592950: nop 
label_0x592954:
    func_00591d60();  // 591d60                                 // 0x00592954: jal 0x591d60
    a1 = 0x2c;                                                  // 0x00592958: addiu $a1, $zero, 0x2c
    func_00592d50();  // 592d50                                 // 0x0059295c: jal 0x592d50
    /* nop */                                                   // 0x00592960: nop 
    goto label_0x592c08;                                        // 0x00592964: b 0x592c08
    /* nop */                                                   // 0x00592968: nop 
label_0x59296c:
    func_00591dc0();  // 591dc0                                 // 0x0059296c: jal 0x591dc0
    /* nop */                                                   // 0x00592970: nop 
    func_00592d60();  // 592d60                                 // 0x00592974: jal 0x592d60
    /* nop */                                                   // 0x00592978: nop 
    if (v0 == 0) goto label_0x592994;                           // 0x0059297c: beqz $v0, 0x592994
    a0 = 0;                                                     // 0x00592980: move $a0, $zero
    func_00591da0();  // 591da0                                 // 0x00592984: jal 0x591da0
    /* nop */                                                   // 0x00592988: nop 
    goto label_0x592c08;                                        // 0x0059298c: b 0x592c08
    /* nop */                                                   // 0x00592990: nop 
label_0x592994:
    func_0058d450();  // 58d450                                 // 0x00592994: jal 0x58d450
    /* nop */                                                   // 0x00592998: nop 
    if (v0 != 0) goto label_0x5929b4;                           // 0x0059299c: bnez $v0, 0x5929b4
    a0 = 0x5c;                                                  // 0x005929a0: addiu $a0, $zero, 0x5c
    at = 0x6b << 16;                                            // 0x005929a4: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x005929a8: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x592c08;                           // 0x005929ac: bnez $v0, 0x592c08
    /* nop */                                                   // 0x005929b0: nop 
label_0x5929b4:
    func_00591da0();  // 591da0                                 // 0x005929b4: jal 0x591da0
    /* nop */                                                   // 0x005929b8: nop 
    goto label_0x592c08;                                        // 0x005929bc: b 0x592c08
    /* nop */                                                   // 0x005929c0: nop 
label_0x5929c4:
    func_00591d60();  // 591d60                                 // 0x005929c4: jal 0x591d60
    a1 = 0x23;                                                  // 0x005929c8: addiu $a1, $zero, 0x23
    goto label_0x592c08;                                        // 0x005929cc: b 0x592c08
    /* nop */                                                   // 0x005929d0: nop 
label_0x5929d4:
    func_00591dc0();  // 591dc0                                 // 0x005929d4: jal 0x591dc0
    /* nop */                                                   // 0x005929d8: nop 
    func_0058d450();  // 58d450                                 // 0x005929dc: jal 0x58d450
    /* nop */                                                   // 0x005929e0: nop 
    if (v0 == 0) goto label_0x5929fc;                           // 0x005929e4: beqz $v0, 0x5929fc
    at = 0x6b << 16;                                            // 0x005929e8: lui $at, 0x6b
    func_00591da0();  // 591da0                                 // 0x005929ec: jal 0x591da0
    a0 = 0x5b;                                                  // 0x005929f0: addiu $a0, $zero, 0x5b
    goto label_0x592c08;                                        // 0x005929f4: b 0x592c08
    /* nop */                                                   // 0x005929f8: nop 
label_0x5929fc:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x005929fc: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x592c08;                           // 0x00592a00: bnez $v0, 0x592c08
    a0 = 0x5c;                                                  // 0x00592a04: addiu $a0, $zero, 0x5c
    func_00591da0();  // 591da0                                 // 0x00592a08: jal 0x591da0
    /* nop */                                                   // 0x00592a0c: nop 
    goto label_0x592c08;                                        // 0x00592a10: b 0x592c08
    /* nop */                                                   // 0x00592a14: nop 
label_0x592a18:
    func_00591d60();  // 591d60                                 // 0x00592a18: jal 0x591d60
    a1 = 0x72;                                                  // 0x00592a1c: addiu $a1, $zero, 0x72
    func_00592d50();  // 592d50                                 // 0x00592a20: jal 0x592d50
    /* nop */                                                   // 0x00592a24: nop 
    goto label_0x592c08;                                        // 0x00592a28: b 0x592c08
    /* nop */                                                   // 0x00592a2c: nop 
label_0x592a30:
    func_00591dc0();  // 591dc0                                 // 0x00592a30: jal 0x591dc0
    /* nop */                                                   // 0x00592a34: nop 
    func_00592d60();  // 592d60                                 // 0x00592a38: jal 0x592d60
    /* nop */                                                   // 0x00592a3c: nop 
    if (v0 != 0) goto label_0x592a58;                           // 0x00592a40: bnez $v0, 0x592a58
    a0 = 0x1f;                                                  // 0x00592a44: addiu $a0, $zero, 0x1f
    func_00591da0();  // 591da0                                 // 0x00592a48: jal 0x591da0
    /* nop */                                                   // 0x00592a4c: nop 
    goto label_0x592c08;                                        // 0x00592a50: b 0x592c08
    /* nop */                                                   // 0x00592a54: nop 
label_0x592a58:
    func_0058d450();  // 58d450                                 // 0x00592a58: jal 0x58d450
    /* nop */                                                   // 0x00592a5c: nop 
    if (v0 != 0) goto label_0x592a78;                           // 0x00592a60: bnez $v0, 0x592a78
    a0 = 0x5c;                                                  // 0x00592a64: addiu $a0, $zero, 0x5c
    at = 0x6b << 16;                                            // 0x00592a68: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x00592a6c: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x592c08;                           // 0x00592a70: bnez $v0, 0x592c08
    /* nop */                                                   // 0x00592a74: nop 
label_0x592a78:
    func_00591da0();  // 591da0                                 // 0x00592a78: jal 0x591da0
    /* nop */                                                   // 0x00592a7c: nop 
    goto label_0x592c08;                                        // 0x00592a80: b 0x592c08
    /* nop */                                                   // 0x00592a84: nop 
label_0x592a88:
    s0 = 1;                                                     // 0x00592a88: addiu $s0, $zero, 1
label_0x592a8c:
    at = 0x6b << 16;                                            // 0x00592a8c: lui $at, 0x6b
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592a90: sb $zero, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592a94: lui $at, 0x6b
    g_006ae29c = 0;  // Global at 0x006ae29c                    // 0x00592a98: sb $zero, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592a9c: lui $at, 0x6b
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x00592aa0: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x00592aa4: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592aa8: b 0x592c08
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x00592aac: sh $zero, -0x1dda($at)
label_0x592ab0:
    goto label_0x592a8c;                                        // 0x00592ab0: b 0x592a8c
    s0 = -1;                                                    // 0x00592ab4: addiu $s0, $zero, -1
label_0x592ab8:
    goto label_0x592a8c;                                        // 0x00592ab8: b 0x592a8c
    s0 = -1;                                                    // 0x00592abc: addiu $s0, $zero, -1
label_0x592ac0:
    v0 = a1 + 1;                                                // 0x00592ac0: addiu $v0, $a1, 1
    a0 = g_006ae29e;  // Global at 0x006ae29e                   // 0x00592ac4: lb $a0, -0x1d62($at)
    at = 0x6b << 16;                                            // 0x00592ac8: lui $at, 0x6b
    func_00592c20();  // 592c20                                 // 0x00592acc: jal 0x592c20
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592ad0: sb $v0, -0x1d64($at)
    func_005c9260();  // 5c9260                                 // 0x00592ad4: jal 0x5c9260
    a0 = v0;                                                    // 0x00592ad8: move $a0, $v0
    goto label_0x592c08;                                        // 0x00592adc: b 0x592c08
    /* nop */                                                   // 0x00592ae0: nop 
label_0x592ae4:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592ae4: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592ae8: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592aec: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592af0: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592af4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592af8: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x592c08;                           // 0x00592afc: bnez $v0, 0x592c08
    /* nop */                                                   // 0x00592b00: nop 
    at = 0x6b << 16;                                            // 0x00592b04: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x00592b08: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592b0c: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592b10: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592b14: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592b18: b 0x592c08
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592b1c: sb $zero, -0x1d63($at)
label_0x592b20:
    at = 0x6b << 16;                                            // 0x00592b20: lui $at, 0x6b
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x00592b24: sb $v1, -0x1d64($at)
    v0 = 3;                                                     // 0x00592b28: addiu $v0, $zero, 3
    at = 0x6b << 16;                                            // 0x00592b2c: lui $at, 0x6b
    func_005c9290();  // 5c9290                                 // 0x00592b30: jal 0x5c9290
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592b34: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x00592b38: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592b3c: b 0x592c08
    g_006ae29e = 0;  // Global at 0x006ae29e                    // 0x00592b40: sb $zero, -0x1d62($at)
label_0x592b44:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592b44: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592b48: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592b4c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592b50: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592b54: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592b58: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x592c08;                           // 0x00592b5c: bnez $v0, 0x592c08
    /* nop */                                                   // 0x00592b60: nop 
    at = 0x6b << 16;                                            // 0x00592b64: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x00592b68: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592b6c: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592b70: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592b74: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592b78: b 0x592c08
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592b7c: sb $zero, -0x1d63($at)
label_0x592b80:
    at = 0x6b << 16;                                            // 0x00592b80: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592b84: b 0x592c08
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592b88: sb $v0, -0x1d64($at)
label_0x592b8c:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592b8c: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592b90: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592b94: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592b98: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592b9c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592ba0: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x592c08;                           // 0x00592ba4: bnez $v0, 0x592c08
    /* nop */                                                   // 0x00592ba8: nop 
    at = 0x6b << 16;                                            // 0x00592bac: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x00592bb0: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592bb4: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592bb8: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592bbc: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592bc0: b 0x592c08
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592bc4: sb $zero, -0x1d63($at)
label_0x592bc8:
    v0 = a1 + 1;                                                // 0x00592bc8: addiu $v0, $a1, 1
    g_006ae29e = 0;  // Global at 0x006ae29e                    // 0x00592bcc: sb $zero, -0x1d62($at)
    at = 0x6b << 16;                                            // 0x00592bd0: lui $at, 0x6b
    goto label_0x592c08;                                        // 0x00592bd4: b 0x592c08
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592bd8: sb $v0, -0x1d64($at)
label_0x592bdc:
    at = 0x6b << 16;                                            // 0x00592bdc: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592be0: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592be4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592be8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592bec: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592bf0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592bf4: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x592c08;                           // 0x00592bf8: bnez $v0, 0x592c08
    v0 = 0x6e;                                                  // 0x00592bfc: addiu $v0, $zero, 0x6e
    at = 0x6b << 16;                                            // 0x00592c00: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592c04: sb $v0, -0x1d64($at)
label_0x592c08:
    v0 = s0;                                                    // 0x00592c08: move $v0, $s0
label_0x592c0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592c0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00592c10: lq $s0, 0($sp)
    return;                                                     // 0x00592c14: jr $ra
    sp = sp + 0x20;                                             // 0x00592c18: addiu $sp, $sp, 0x20
}