void func_00119290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00119290: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00119294: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x00119298: sd $s1, 0x50($sp)
    s2 = a2;                                                    // 0x0011929c: move $s2, $a2
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x001192a0: sd $s6, 0xa0($sp)
    s1 = a1;                                                    // 0x001192a4: move $s1, $a1
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x001192a8: sd $s5, 0x90($sp)
    s6 = 0x25 << 16;                                            // 0x001192ac: lui $s6, 0x25
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x001192b0: sd $s4, 0x80($sp)
    s5 = 1;                                                     // 0x001192b4: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x001192b8: sd $s3, 0x70($sp)
    s4 = 0x25 << 16;                                            // 0x001192bc: lui $s4, 0x25
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x001192c0: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x001192c4: sd $ra, 0xb0($sp)
    func_00117eb8();  // 117eb8                                 // 0x001192c8: jal 0x117eb8
    s3 = 0x0024e1c0;  // s6 + -0x1e40                           // 0x001192cc: addiu $s3, $s6, -0x1e40
    s0 = v0;                                                    // 0x001192d0: move $s0, $v0
    func_00118330();  // 118330                                 // 0x001192d4: jal 0x118330
    a0 = 5;                                                     // 0x001192d8: addiu $a0, $zero, 5
    v0 = 0x1f << 16;                                            // 0x001192dc: lui $v0, 0x1f
    g_0024e188 = s2;  // Global at 0x0024e188                   // 0x001192e0: sw $s2, -0x1e78($s4)
    v1 = g_001f03dc;  // Global at 0x001f03dc                   // 0x001192e4: lw $v1, 0x3dc($v0)
    if (v1 != 0) goto label_0x1192f8;                           // 0x001192e8: bnez $v1, 0x1192f8
    /* nop */                                                   // 0x001192ec: nop 
    func_00118460();  // 118460                                 // 0x001192f0: jal 0x118460
    /* nop */                                                   // 0x001192f4: nop 
label_0x1192f8:
    if (s0 == 0) goto label_0x11930c;                           // 0x001192f8: beqz $s0, 0x11930c
    /* nop */                                                   // 0x001192fc: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00119300: lw $v0, 4($s0)
    if (v0 != 0) { g_0024e5d4 = 0;  // Global at 0x0024e5d4 goto label_0x11931c; }  // 0x00119304: bnezl $v0, 0x11931c
    /* (delay slot executed only when the branch above is taken) */  // 0x00119308: sw $zero, 0x414($s3)
label_0x11930c:
    func_00118360();  // 118360                                 // 0x0011930c: jal 0x118360
    /* nop */                                                   // 0x00119310: nop 
    goto label_0x1195dc;                                        // 0x00119314: b 0x1195dc
    v0 = -9;                                                    // 0x00119318: addiu $v0, $zero, -9
label_0x11931c:
    v0 = 2;                                                     // 0x0011931c: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x1193c8;                          // 0x00119320: beq $s1, $v0, 0x1193c8
    g_0024e5d8 = 0;  // Global at 0x0024e5d8                    // 0x00119324: sw $zero, 0x418($s3)
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x00119328: slti $v0, $s1, 3
    if (v0 == 0) goto label_0x119344;                           // 0x0011932c: beqz $v0, 0x119344
    v0 = 3;                                                     // 0x00119330: addiu $v0, $zero, 3
    if (s1 == s5) { s0 = 0x1f << 16; goto label_0x119354; }     // 0x00119334: beql $s1, $s5, 0x119354
    /* (delay slot executed only when the branch above is taken) */  // 0x00119338: lui $s0, 0x1f
    goto label_0x119430;                                        // 0x0011933c: b 0x119430
    v0 = g_001f0000;  // Global at 0x001f0000                   // 0x00119340: lw $v0, 0($s0)
label_0x119344:
    if (s1 == v0) goto label_0x1193f8;                          // 0x00119344: beq $s1, $v0, 0x1193f8
    a0 = 0x1f << 16;                                            // 0x00119348: lui $a0, 0x1f
    goto label_0x119430;                                        // 0x0011934c: b 0x119430
    v0 = *(int32_t*)(s0);                                       // 0x00119350: lw $v0, 0($s0)
label_0x119354:
    func_00114320();  // 114320                                 // 0x00119354: jal 0x114320
    a0 = g_001f03ec;  // Global at 0x001f03ec                   // 0x00119358: lw $a0, 0x3ec($s0)
    a1 = 0x1f << 16;                                            // 0x0011935c: lui $a1, 0x1f
    a0 = 0;                                                     // 0x00119360: move $a0, $zero
    v1 = g_001f0358;  // Global at 0x001f0358                   // 0x00119364: lw $v1, 0x358($a1)
    v0 = -1;                                                    // 0x00119368: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x11939c;                          // 0x0011936c: bne $v1, $v0, 0x11939c
    v0 = 0x20;                                                  // 0x00119370: addiu $v0, $zero, 0x20
    v1 = 0x001f0358;  // a1 + 0x358                             // 0x00119374: addiu $v1, $a1, 0x358
    a1 = -1;                                                    // 0x00119378: addiu $a1, $zero, -1
    a0 = a0 + 1;                                                // 0x0011937c: addiu $a0, $a0, 1
label_0x119380:
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x00119380: slti $v0, $a0, 0x20
    if (v0 == 0) goto label_0x119398;                           // 0x00119384: beqz $v0, 0x119398
    v1 = v1 + 4;                                                // 0x00119388: addiu $v1, $v1, 4
    v0 = *(int32_t*)(v1);                                       // 0x0011938c: lw $v0, 0($v1)
    if (v0 == a1) { a0 = a0 + 1; goto label_0x119380; }         // 0x00119390: beql $v0, $a1, 0x119380
    /* (delay slot executed only when the branch above is taken) */  // 0x00119394: addiu $a0, $a0, 1
label_0x119398:
    v0 = 0x20;                                                  // 0x00119398: addiu $v0, $zero, 0x20
label_0x11939c:
    if (a0 != v0) goto label_0x1193b0;                          // 0x0011939c: bne $a0, $v0, 0x1193b0
    v1 = *(int32_t*)((s4) + -0x1e78);                           // 0x001193a0: lw $v1, -0x1e78($s4)
    v0 = *(int32_t*)((s4) + -0x1e78);                           // 0x001193a4: lw $v0, -0x1e78($s4)
    goto label_0x1193b8;                                        // 0x001193a8: b 0x1193b8
    *(uint32_t*)(v0) = 0;                                       // 0x001193ac: sw $zero, 0($v0)
label_0x1193b0:
    v0 = 1;                                                     // 0x001193b0: addiu $v0, $zero, 1
    *(uint32_t*)(v1) = v0;                                      // 0x001193b4: sw $v0, 0($v1)
label_0x1193b8:
    func_00114300();  // 114300                                 // 0x001193b8: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x3ec);                             // 0x001193bc: lw $a0, 0x3ec($s0)
    goto label_0x119420;                                        // 0x001193c0: b 0x119420
    /* nop */                                                   // 0x001193c4: nop 
label_0x1193c8:
    a0 = 0x1f << 16;                                            // 0x001193c8: lui $a0, 0x1f
    a1 = 0x440;                                                 // 0x001193cc: addiu $a1, $zero, 0x440
    v0 = g_001f03d8;  // Global at 0x001f03d8                   // 0x001193d0: lw $v0, 0x3d8($a0)
    v1 = 0x25 << 16;                                            // 0x001193d4: lui $v1, 0x25
    v1 = 0x0024ee50;  // v1 + -0x11b0                           // 0x001193d8: addiu $v1, $v1, -0x11b0
    a0 = 0x2000 << 16;                                          // 0x001193dc: lui $a0, 0x2000
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x001193e0: mult $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x001193e4: addu $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x001193e8: or $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x001193ec: lw $v1, 0($v0)
    goto label_0x119420;                                        // 0x001193f0: b 0x119420
    *(uint32_t*)(s2) = v1;                                      // 0x001193f4: sw $v1, 0($s2)
label_0x1193f8:
    a1 = 0x440;                                                 // 0x001193f8: addiu $a1, $zero, 0x440
    v0 = g_001f03d8;  // Global at 0x001f03d8                   // 0x001193fc: lw $v0, 0x3d8($a0)
    v1 = 0x25 << 16;                                            // 0x00119400: lui $v1, 0x25
    v1 = 0x0024ee50;  // v1 + -0x11b0                           // 0x00119404: addiu $v1, $v1, -0x11b0
    a0 = 0x2000 << 16;                                          // 0x00119408: lui $a0, 0x2000
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x0011940c: mult $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x00119410: addu $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x00119414: or $v0, $v0, $a0
    v1 = *(int64_t*)(v0);                                       // 0x00119418: ld $v1, 0($v0)
    *(uint64_t*)(s2) = v1;                                      // 0x0011941c: sd $v1, 0($s2)
label_0x119420:
    func_00118360();  // 118360                                 // 0x00119420: jal 0x118360
    /* nop */                                                   // 0x00119424: nop 
    goto label_0x1195dc;                                        // 0x00119428: b 0x1195dc
    v0 = 0;                                                     // 0x0011942c: move $v0, $zero
label_0x119430:
    g_0024e1d0 = s1;  // Global at 0x0024e1d0                   // 0x00119430: sw $s1, 0x10($s3)
    if (s2 != 0) goto label_0x119450;                           // 0x00119434: bnez $s2, 0x119450
    g_0024e1cc = v0;  // Global at 0x0024e1cc                   // 0x00119438: sw $v0, 0xc($s3)
    g_0024e5dc = 0;  // Global at 0x0024e5dc                    // 0x0011943c: sw $zero, 0x41c($s3)
    s2 = sp + 0x30;                                             // 0x00119440: addiu $s2, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x00119444: lui $s5, 0x25
    goto label_0x11951c;                                        // 0x00119448: b 0x11951c
    s1 = 0x25 << 16;                                            // 0x0011944c: lui $s1, 0x25
label_0x119450:
    a2 = s2;                                                    // 0x00119450: move $a2, $s2
    a0 = 0x0024e1d4;  // s3 + 0x14                              // 0x00119454: addiu $a0, $s3, 0x14
    v1 = 0x400;                                                 // 0x00119458: addiu $v1, $zero, 0x400
    v0 = a2 | a0;                                               // 0x0011945c: or $v0, $a2, $a0
    v0 = v0 & 7;                                                // 0x00119460: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x1194d8;                           // 0x00119464: beqz $v0, 0x1194d8
    g_0024e5dc = v1;  // Global at 0x0024e5dc                   // 0x00119468: sw $v1, 0x41c($s3)
    v0 = a2 + 0x400;                                            // 0x0011946c: addiu $v0, $a2, 0x400
    s2 = sp + 0x30;                                             // 0x00119470: addiu $s2, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x00119474: lui $s5, 0x25
    s1 = 0x25 << 16;                                            // 0x00119478: lui $s1, 0x25
label_0x11947c:
    /* ldl $v1, 7($a2) */                                       // 0x0011947c: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x00119480: ldr $v1, 0($a2)
    /* ldl $a1, 0xf($a2) */                                     // 0x00119484: ldl $a1, 0xf($a2)
    /* ldr $a1, 8($a2) */                                       // 0x00119488: ldr $a1, 8($a2)
    /* ldl $a3, 0x17($a2) */                                    // 0x0011948c: ldl $a3, 0x17($a2)
    /* ldr $a3, 0x10($a2) */                                    // 0x00119490: ldr $a3, 0x10($a2)
    /* ldl $t0, 0x1f($a2) */                                    // 0x00119494: ldl $t0, 0x1f($a2)
    /* ldr $t0, 0x18($a2) */                                    // 0x00119498: ldr $t0, 0x18($a2)
    /* sdl $v1, 7($a0) */                                       // 0x0011949c: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x001194a0: sdr $v1, 0($a0)
    /* sdl $a1, 0xf($a0) */                                     // 0x001194a4: sdl $a1, 0xf($a0)
    /* sdr $a1, 8($a0) */                                       // 0x001194a8: sdr $a1, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x001194ac: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x001194b0: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x001194b4: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x001194b8: sdr $t0, 0x18($a0)
    a2 = a2 + 0x20;                                             // 0x001194bc: addiu $a2, $a2, 0x20
    a0 = a0 + 0x20;                                             // 0x001194c0: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x001194c4: nop 
    if (a2 != v0) goto label_0x11947c;                          // 0x001194c8: bne $a2, $v0, 0x11947c
    /* nop */                                                   // 0x001194cc: nop 
    goto label_0x119520;                                        // 0x001194d0: b 0x119520
    v0 = 1;                                                     // 0x001194d4: addiu $v0, $zero, 1
label_0x1194d8:
    v0 = a2 + 0x400;                                            // 0x001194d8: addiu $v0, $a2, 0x400
    s2 = sp + 0x30;                                             // 0x001194dc: addiu $s2, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x001194e0: lui $s5, 0x25
    s1 = 0x25 << 16;                                            // 0x001194e4: lui $s1, 0x25
label_0x1194e8:
    v1 = *(int64_t*)(a2);                                       // 0x001194e8: ld $v1, 0($a2)
    a1 = *(int64_t*)((a2) + 8);                                 // 0x001194ec: ld $a1, 8($a2)
    a3 = *(int64_t*)((a2) + 0x10);                              // 0x001194f0: ld $a3, 0x10($a2)
    t0 = *(int64_t*)((a2) + 0x18);                              // 0x001194f4: ld $t0, 0x18($a2)
    *(uint64_t*)(a0) = v1;                                      // 0x001194f8: sd $v1, 0($a0)
    *(uint64_t*)((a0) + 8) = a1;                                // 0x001194fc: sd $a1, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x00119500: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x00119504: sd $t0, 0x18($a0)
    a2 = a2 + 0x20;                                             // 0x00119508: addiu $a2, $a2, 0x20
    a0 = a0 + 0x20;                                             // 0x0011950c: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x00119510: nop 
    if (a2 != v0) goto label_0x1194e8;                          // 0x00119514: bne $a2, $v0, 0x1194e8
    /* nop */                                                   // 0x00119518: nop 
label_0x11951c:
    v0 = 1;                                                     // 0x0011951c: addiu $v0, $zero, 1
label_0x119520:
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x00119520: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x00119524: sw $v0, 0x14($sp)
    a0 = sp + 0x10;                                             // 0x00119528: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0011952c: sw $zero, 0x24($sp)
    func_001142e0();  // 1142e0                                 // 0x00119530: jal 0x1142e0
    s4 = s1 + -0x1200;                                          // 0x00119534: addiu $s4, $s1, -0x1200
    s0 = s6 + -0x1e40;                                          // 0x00119538: addiu $s0, $s6, -0x1e40
    s1 = v0;                                                    // 0x0011953c: move $s1, $v0
    a0 = s0;                                                    // 0x00119540: move $a0, $s0
    v0 = 4;                                                     // 0x00119544: addiu $v0, $zero, 4
    *(uint32_t*)((s3) + 4) = s2;                                // 0x00119548: sw $s2, 4($s3)
    *(uint32_t*)((s3) + 8) = v0;                                // 0x0011954c: sw $v0, 8($s3)
    a1 = 0x420;                                                 // 0x00119550: addiu $a1, $zero, 0x420
    func_00116c90();  // 116c90                                 // 0x00119554: jal 0x116c90
    *(uint32_t*)(s3) = s1;                                      // 0x00119558: sw $s1, 0($s3)
    a0 = s5 + -0x740;                                           // 0x0011955c: addiu $a0, $s5, -0x740
    a3 = s0;                                                    // 0x00119560: move $a3, $s0
    *(uint32_t*)(sp) = 0;                                       // 0x00119564: sw $zero, 0($sp)
    a1 = 5;                                                     // 0x00119568: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x0011956c: move $a2, $zero
    t0 = 0x420;                                                 // 0x00119570: addiu $t0, $zero, 0x420
    t1 = s4;                                                    // 0x00119574: move $t1, $s4
    t2 = 4;                                                     // 0x00119578: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011957c: jal 0x1176a8
    t3 = 0;                                                     // 0x00119580: move $t3, $zero
    if (v0 >= 0) goto label_0x1195a4;                           // 0x00119584: bgez $v0, 0x1195a4
    v0 = 0x2000 << 16;                                          // 0x00119588: lui $v0, 0x2000
    func_001142f0();  // 1142f0                                 // 0x0011958c: jal 0x1142f0
    a0 = s1;                                                    // 0x00119590: move $a0, $s1
    func_00118360();  // 118360                                 // 0x00119594: jal 0x118360
    /* nop */                                                   // 0x00119598: nop 
    goto label_0x1195dc;                                        // 0x0011959c: b 0x1195dc
    v0 = -0xb;                                                  // 0x001195a0: addiu $v0, $zero, -0xb
label_0x1195a4:
    v0 = s4 | v0;                                               // 0x001195a4: or $v0, $s4, $v0
    func_00118360();  // 118360                                 // 0x001195a8: jal 0x118360
    s0 = *(int32_t*)(v0);                                       // 0x001195ac: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x1195c8;                           // 0x001195b0: bnez $s0, 0x1195c8
    /* nop */                                                   // 0x001195b4: nop 
    func_001142f0();  // 1142f0                                 // 0x001195b8: jal 0x1142f0
    a0 = s1;                                                    // 0x001195bc: move $a0, $s1
    goto label_0x1195dc;                                        // 0x001195c0: b 0x1195dc
    v0 = -0xb;                                                  // 0x001195c4: addiu $v0, $zero, -0xb
label_0x1195c8:
    func_00114320();  // 114320                                 // 0x001195c8: jal 0x114320
    a0 = s1;                                                    // 0x001195cc: move $a0, $s1
    func_001142f0();  // 1142f0                                 // 0x001195d0: jal 0x1142f0
    a0 = s1;                                                    // 0x001195d4: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x001195d8: lw $v0, 0x30($sp)
label_0x1195dc:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x001195dc: ld $ra, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x001195e0: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x001195e4: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x001195e8: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x001195ec: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x001195f0: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x001195f4: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x001195f8: ld $s0, 0x40($sp)
    return;                                                     // 0x001195fc: jr $ra
    sp = sp + 0xc0;                                             // 0x00119600: addiu $sp, $sp, 0xc0
}