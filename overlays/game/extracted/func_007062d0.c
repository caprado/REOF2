void func_007062d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007062d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007062d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007062d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007062dc: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xd20);  // Load float            // 0x007062e0: lwc1 $f1, 0xd20($a0)
    s0 = a0;                                                    // 0x007062e4: move $s0, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x007062e8: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x007062ec: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x007062f0: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((a0) + 0xd28);  // Load float            // 0x007062f4: lwc1 $f1, 0xd28($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x007062f8: lwc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x007062fc: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00706300: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00706304: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00706308: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x0070630c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00706310: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x00706314: swc1 $f0, -0x5e14($gp)
    v1 = 4;                                                     // 0x00706318: addiu $v1, $zero, 4
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070631c: lbu $a1, 0xa($s0)
    if (a1 == v1) goto label_0x7068b4;                          // 0x00706320: beq $a1, $v1, 0x7068b4
    /* nop */                                                   // 0x00706324: nop 
    a0 = 3;                                                     // 0x00706328: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x706758;                          // 0x0070632c: beq $a1, $a0, 0x706758
    /* nop */                                                   // 0x00706330: nop 
    v1 = 2;                                                     // 0x00706334: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x7066d4;                          // 0x00706338: beq $a1, $v1, 0x7066d4
    /* nop */                                                   // 0x0070633c: nop 
    v1 = 1;                                                     // 0x00706340: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70665c;                          // 0x00706344: beq $a1, $v1, 0x70665c
    /* nop */                                                   // 0x00706348: nop 
    if (a1 == 0) goto label_0x70635c;                           // 0x0070634c: beqz $a1, 0x70635c
    /* nop */                                                   // 0x00706350: nop 
    goto label_0x7069a4;                                        // 0x00706354: b 0x7069a4
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00706358: lb $v0, 0xc9f($s0)
label_0x70635c:
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x0070635c: lwc1 $f1, -0x5e14($gp)
    v1 = 0x4220 << 16;                                          // 0x00706360: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00706364: mtc1 $v1, $f0
    /* nop */                                                   // 0x00706368: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070636c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x706380;                         // 0x00706370: bc1f 0x706380
    /* nop */                                                   // 0x00706374: nop 
    goto label_0x7069f8;                                        // 0x00706378: b 0x7069f8
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0070637c: sb $a0, 9($s0)
label_0x706380:
    v0 = 0x4302 << 16;                                          // 0x00706380: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00706384: mtc1 $v0, $f0
    /* nop */                                                   // 0x00706388: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070638c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x706558;                         // 0x00706390: bc1f 0x706558
    a0 = s0;                                                    // 0x00706394: move $a0, $s0
    func_007079f0();  // 7079f0                                 // 0x00706398: jal 0x7079f0
    a0 = s0;                                                    // 0x0070639c: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x007063a0: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x007063a4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7064d0;                          // 0x007063a8: beq $a0, $v1, 0x7064d0
    /* nop */                                                   // 0x007063ac: nop 
    v0 = 1;                                                     // 0x007063b0: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x706494;                          // 0x007063b4: beq $a0, $v0, 0x706494
    v0 = 3;                                                     // 0x007063b8: addiu $v0, $zero, 3
    if (a0 == 0) goto label_0x7063cc;                           // 0x007063bc: beqz $a0, 0x7063cc
    /* nop */                                                   // 0x007063c0: nop 
    goto label_0x7069a0;                                        // 0x007063c4: b 0x7069a0
    /* nop */                                                   // 0x007063c8: nop 
label_0x7063cc:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007063cc: sb $v1, 0xa($s0)
    at = 0 | 0x8001;                                            // 0x007063d0: ori $at, $zero, 0x8001
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x007063d4: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x007063d8: lhu $a1, 0x92($s0)
    v0 = a2 - a1;                                               // 0x007063dc: subu $v0, $a2, $a1
    a0 = v0 & 0xffff;                                           // 0x007063e0: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007063e4: sltu $at, $a0, $at
    if (at != 0) goto label_0x7063f8;                           // 0x007063e8: bnez $at, 0x7063f8
    /* nop */                                                   // 0x007063ec: nop 
    v0 = 1 << 16;                                               // 0x007063f0: lui $v0, 1
    a0 = v0 - a0;                                               // 0x007063f4: subu $a0, $v0, $a0
label_0x7063f8:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007063f8: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x007063fc: addiu $v0, $zero, 0xb6
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x00706400: sltu $at, $a2, $a1
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00706404: mult $v1, $v1, $v0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00706408: divu $zero, $a0, $v1
    /* nop */                                                   // 0x0070640c: nop 
    /* nop */                                                   // 0x00706410: nop 
    a0 = lo;                                                    // 0x00706414: mflo $a0
    if (at == 0) goto label_0x706428;                           // 0x00706418: beqz $at, 0x706428
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0070641c: sh $a0, 0xc($s0)
    v0 = 1 << 16;                                               // 0x00706420: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00706424: addu $a2, $a2, $v0
label_0x706428:
    a2 = a2 - a1;                                               // 0x00706428: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x0070642c: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00706430: sltu $at, $a2, $at
    if (at != 0) goto label_0x70646c;                           // 0x00706434: bnez $at, 0x70646c
    v0 = 0x4120 << 16;                                          // 0x00706438: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x0070643c: lui $v0, 0x4120
    v1 = -v1;                                                   // 0x00706440: negu $v1, $v1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706444: mtc1 $v0, $f13
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x00706448: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070644c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706450: move $a0, $s0
    a1 = 6;                                                     // 0x00706454: addiu $a1, $zero, 6
    func_00708360();  // 708360                                 // 0x00706458: jal 0x708360
    a2 = 0;                                                     // 0x0070645c: move $a2, $zero
    goto label_0x7069a0;                                        // 0x00706460: b 0x7069a0
    /* nop */                                                   // 0x00706464: nop 
    v0 = 0x4120 << 16;                                          // 0x00706468: lui $v0, 0x4120
label_0x70646c:
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x0070646c: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706470: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706474: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706478: mtc1 $v0, $f13
    a1 = 7;                                                     // 0x0070647c: addiu $a1, $zero, 7
    func_00708360();  // 708360                                 // 0x00706480: jal 0x708360
    a2 = 0;                                                     // 0x00706484: move $a2, $zero
    goto label_0x7069a0;                                        // 0x00706488: b 0x7069a0
    /* nop */                                                   // 0x0070648c: nop 
    v0 = 3;                                                     // 0x00706490: addiu $v0, $zero, 3
label_0x706494:
    a0 = s0;                                                    // 0x00706494: move $a0, $s0
    func_00708a10();  // 708a10                                 // 0x00706498: jal 0x708a10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070649c: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x007064a0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7069a0;                           // 0x007064a4: bnez $v0, 0x7069a0
    /* nop */                                                   // 0x007064a8: nop 
    v0 = 0x4120 << 16;                                          // 0x007064ac: lui $v0, 0x4120
    a0 = s0;                                                    // 0x007064b0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007064b4: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x007064b8: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007064bc: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x007064c0: jal 0x708360
    a2 = 0;                                                     // 0x007064c4: move $a2, $zero
    goto label_0x7069a0;                                        // 0x007064c8: b 0x7069a0
    /* nop */                                                   // 0x007064cc: nop 
label_0x7064d0:
    v0 = 4;                                                     // 0x007064d0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007064d4: sb $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xac8);                            // 0x007064d8: lhu $a0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007064dc: lhu $v1, 0x92($s0)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x007064e0: sltu $at, $a0, $v1
    if (at == 0) goto label_0x7064f4;                           // 0x007064e4: beqz $at, 0x7064f4
    /* nop */                                                   // 0x007064e8: nop 
    v0 = 1 << 16;                                               // 0x007064ec: lui $v0, 1
    a0 = a0 + v0;                                               // 0x007064f0: addu $a0, $a0, $v0
label_0x7064f4:
    a0 = a0 - v1;                                               // 0x007064f4: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x007064f8: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007064fc: sltu $at, $a0, $at
    if (at != 0) goto label_0x706520;                           // 0x00706500: bnez $at, 0x706520
    /* nop */                                                   // 0x00706504: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706508: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x0070650c: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00706510: mult $v0, $v1, $v0
    v0 = -v0;                                                   // 0x00706514: negu $v0, $v0
    goto label_0x706530;                                        // 0x00706518: b 0x706530
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070651c: sh $v0, 0x9a($s0)
label_0x706520:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706520: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00706524: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00706528: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070652c: sh $v0, 0x9a($s0)
label_0x706530:
    v0 = 0x4120 << 16;                                          // 0x00706530: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00706534: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706538: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x0070653c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706540: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00706544: jal 0x708360
    a2 = 0;                                                     // 0x00706548: move $a2, $zero
    goto label_0x7069a0;                                        // 0x0070654c: b 0x7069a0
    /* nop */                                                   // 0x00706550: nop 
    a0 = s0;                                                    // 0x00706554: move $a0, $s0
label_0x706558:
    a1 = s0 + 0xd20;                                            // 0x00706558: addiu $a1, $s0, 0xd20
    func_00613cf0();  // 613cf0                                 // 0x0070655c: jal 0x613cf0
    a2 = 0x6aa4;                                                // 0x00706560: addiu $a2, $zero, 0x6aa4
    if (v0 == 0) goto label_0x7065ac;                           // 0x00706564: beqz $v0, 0x7065ac
    /* nop */                                                   // 0x00706568: nop 
    v0 = 3;                                                     // 0x0070656c: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00706570: move $a0, $s0
    func_00708a10();  // 708a10                                 // 0x00706574: jal 0x708a10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00706578: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x0070657c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7069a0;                           // 0x00706580: bnez $v0, 0x7069a0
    /* nop */                                                   // 0x00706584: nop 
    v0 = 0x4120 << 16;                                          // 0x00706588: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0070658c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706590: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00706594: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706598: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x0070659c: jal 0x708360
    a2 = 0;                                                     // 0x007065a0: move $a2, $zero
    goto label_0x7069a0;                                        // 0x007065a4: b 0x7069a0
    /* nop */                                                   // 0x007065a8: nop 
label_0x7065ac:
    v0 = 1;                                                     // 0x007065ac: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x007065b0: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007065b4: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x007065b8: jal 0x349ed0
    a1 = s0 + 0xd20;                                            // 0x007065bc: addiu $a1, $s0, 0xd20
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007065c0: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x007065c4: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x007065c8: sltu $at, $a0, $v1
    if (at == 0) goto label_0x7065dc;                           // 0x007065cc: beqz $at, 0x7065dc
    /* nop */                                                   // 0x007065d0: nop 
    v0 = 1 << 16;                                               // 0x007065d4: lui $v0, 1
    a0 = a0 + v0;                                               // 0x007065d8: addu $a0, $a0, $v0
label_0x7065dc:
    a0 = a0 - v1;                                               // 0x007065dc: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x007065e0: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007065e4: sltu $at, $a0, $at
    if (at != 0) goto label_0x706628;                           // 0x007065e8: bnez $at, 0x706628
    /* nop */                                                   // 0x007065ec: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007065f0: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x007065f4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007065f8: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x007065fc: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706600: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706604: move $a0, $s0
    a1 = 6;                                                     // 0x00706608: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x0070660c: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00706610: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x00706614: negu $v0, $v0
    func_00708360();  // 708360                                 // 0x00706618: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070661c: sh $v0, 0x9a($s0)
    goto label_0x706654;                                        // 0x00706620: b 0x706654
    /* nop */                                                   // 0x00706624: nop 
label_0x706628:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706628: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x0070662c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706630: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00706634: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706638: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070663c: move $a0, $s0
    a1 = 7;                                                     // 0x00706640: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x00706644: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00706648: mult $v0, $a3, $v1
    func_00708360();  // 708360                                 // 0x0070664c: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00706650: sh $v0, 0x9a($s0)
label_0x706654:
    goto label_0x7069fc;                                        // 0x00706654: b 0x7069fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00706658: ld $ra, 0x20($sp)
label_0x70665c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0070665c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00706660: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00706664: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00706668: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0070666c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00706670: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00706674: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00706678: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0070667c: jal 0x55eb00
    a0 = s0;                                                    // 0x00706680: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00706684: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x00706688: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0070668c: lh $v0, 0x9a($s0)
    a1 = s0 + 0xd20;                                            // 0x00706690: addiu $a1, $s0, 0xd20
    a2 = 0x71c;                                                 // 0x00706694: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x00706698: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x0070669c: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007066a0: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x7069f8;                           // 0x007066a4: beqz $v0, 0x7069f8
    /* nop */                                                   // 0x007066a8: nop 
    v0 = 0x4120 << 16;                                          // 0x007066ac: lui $v0, 0x4120
    a1 = 3;                                                     // 0x007066b0: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007066b4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x007066b8: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007066bc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007066c0: move $a0, $s0
    func_00708360();  // 708360                                 // 0x007066c4: jal 0x708360
    a2 = 0;                                                     // 0x007066c8: move $a2, $zero
    goto label_0x7069f8;                                        // 0x007066cc: b 0x7069f8
    /* nop */                                                   // 0x007066d0: nop 
label_0x7066d4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007066d4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007066d8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007066dc: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007066e0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007066e4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007066e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007066ec: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007066f0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007066f4: jal 0x55eb00
    a0 = s0;                                                    // 0x007066f8: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007066fc: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x00706700: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x00706704: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00706708: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0070670c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00706710: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00706714: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00706718: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070671c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x7069f8;                            // 0x00706720: bgtz $v1, 0x7069f8
    /* nop */                                                   // 0x00706724: nop 
    v0 = 0x4120 << 16;                                          // 0x00706728: lui $v0, 0x4120
    a1 = 3;                                                     // 0x0070672c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706730: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00706734: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706738: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070673c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00706740: lw $v0, 0xac8($s0)
    a2 = 0;                                                     // 0x00706744: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00706748: jal 0x708360
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070674c: sh $v0, 0x92($s0)
    goto label_0x7069f8;                                        // 0x00706750: b 0x7069f8
    /* nop */                                                   // 0x00706754: nop 
label_0x706758:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00706758: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0070675c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00706760: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00706764: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00706768: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0070676c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00706770: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00706774: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00706778: jal 0x55eb00
    a0 = s0;                                                    // 0x0070677c: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00706780: lhu $a2, 0x1f2($s0)
    v1 = *(uint16_t*)((s0) + 0x212);                            // 0x00706784: lhu $v1, 0x212($s0)
    if (a2 == v1) goto label_0x7067c0;                          // 0x00706788: beq $a2, $v1, 0x7067c0
    /* nop */                                                   // 0x0070678c: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00706790: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x00706794: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00706798: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7067c0;                          // 0x0070679c: bc1t 0x7067c0
    /* nop */                                                   // 0x007067a0: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x007067a4: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x007067a8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007067ac: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x007067b0: move $a0, $s0
    a1 = 3;                                                     // 0x007067b4: addiu $a1, $zero, 3
    func_00708360();  // 708360                                 // 0x007067b8: jal 0x708360
    a2 = 0;                                                     // 0x007067bc: move $a2, $zero
label_0x7067c0:
    FPU_F2 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007067c0: lwc1 $f2, -0x5e14($gp)
    v1 = 0x4220 << 16;                                          // 0x007067c4: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007067c8: mtc1 $v1, $f1
    /* nop */                                                   // 0x007067cc: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x007067d0: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x7067f0;                         // 0x007067d4: bc1f 0x7067f0
    /* nop */                                                   // 0x007067d8: nop 
    v1 = 3;                                                     // 0x007067dc: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x007067e0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007067e4: sb $zero, 0xa($s0)
    goto label_0x7069f8;                                        // 0x007067e8: b 0x7069f8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007067ec: sb $zero, 0xb($s0)
label_0x7067f0:
    v0 = 0x437a << 16;                                          // 0x007067f0: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007067f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x007067f8: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x007067fc: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x7069a0;                         // 0x00706800: bc1f 0x7069a0
    /* nop */                                                   // 0x00706804: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00706808: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0070680c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00706810: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00706814: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x96) = v0;                             // 0x00706818: sh $v0, 0x96($s0)
    FPU_F0 = *(float*)((gp) + -0x5e14);  // Load float          // 0x0070681c: lwc1 $f0, -0x5e14($gp)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00706820: lw $v1, 0xac8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00706824: lh $v0, 0x92($s0)
    FPU_F12 = FPU_F0 - FPU_F1;                                  // 0x00706828: sub.s $f12, $f0, $f1
    v0 = v1 - v0;                                               // 0x0070682c: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00706830: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00706834: dsra32 $s1, $s1, 0x10
    func_00111560();  // 111560                                 // 0x00706838: jal 0x111560
    *(float*)((gp) + -0x5e14) = FPU_F12;  // Store float        // 0x0070683c: swc1 $f12, -0x5e14($gp)
    a1 = g_00249108;  // Global at 0x00249108 (gp-0x7fe8)       // 0x00706840: ld $a1, -0x7fe8($gp)
    func_00111ce0();  // 111ce0                                 // 0x00706844: jal 0x111ce0
    a0 = v0;                                                    // 0x00706848: move $a0, $v0
    func_00112118();  // 112118                                 // 0x0070684c: jal 0x112118
    a0 = v0;                                                    // 0x00706850: move $a0, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706854: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x706870;                            // 0x00706858: bltz $v0, 0x706870
    v1 = (unsigned)v0 >> 1;                                     // 0x0070685c: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00706860: mtc1 $v0, $f1
    goto label_0x706888;                                        // 0x00706864: b 0x706888
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00706868: cvt.s.w $f1, $f1
    v1 = (unsigned)v0 >> 1;                                     // 0x0070686c: srl $v1, $v0, 1
label_0x706870:
    v0 = v0 & 1;                                                // 0x00706870: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00706874: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00706878: mtc1 $v1, $f1
    /* nop */                                                   // 0x0070687c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00706880: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00706884: add.s $f1, $f1, $f1
label_0x706888:
    /* nop */                                                   // 0x00706888: nop 
    /* nop */                                                   // 0x0070688c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00706890: div.s $f0, $f0, $f1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x00706894: mtc1 $s1, $f1
    /* nop */                                                   // 0x00706898: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070689c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x007068a0: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007068a4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007068a8: mfc1 $v0, $f0
    goto label_0x7069a0;                                        // 0x007068ac: b 0x7069a0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x007068b0: sh $v0, 0x9a($s0)
label_0x7068b4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007068b4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007068b8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007068bc: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007068c0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007068c4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007068c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007068cc: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007068d0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007068d4: jal 0x55eb00
    a0 = s0;                                                    // 0x007068d8: move $a0, $s0
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007068dc: lwc1 $f1, -0x5e14($gp)
    v1 = 1;                                                     // 0x007068e0: addiu $v1, $zero, 1
    g_0024b2d8 = v1;  // Global at 0x0024b2d8 (gp-0x5e18)       // 0x007068e4: sb $v1, -0x5e18($gp)
    v1 = 0x4220 << 16;                                          // 0x007068e8: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007068ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x007068f0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007068f4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x706918;                         // 0x007068f8: bc1f 0x706918
    /* nop */                                                   // 0x007068fc: nop 
    a0 = 3;                                                     // 0x00706900: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x00706904: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00706908: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070690c: sb $v1, 0xa($s0)
    goto label_0x7069f8;                                        // 0x00706910: b 0x7069f8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00706914: sb $zero, 0xb($s0)
label_0x706918:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00706918: lh $v1, 0x92($s0)
    a0 = s0 + 0xd20;                                            // 0x0070691c: addiu $a0, $s0, 0xd20
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00706920: lh $v0, 0x9a($s0)
    a1 = s0 + 0x38;                                             // 0x00706924: addiu $a1, $s0, 0x38
    v0 = v1 + v0;                                               // 0x00706928: addu $v0, $v1, $v0
    func_00349ed0();  // 349ed0                                 // 0x0070692c: jal 0x349ed0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00706930: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00706934: sh $v0, 0xbf4($s0)
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00706938: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x706970;                           // 0x0070693c: beqz $v0, 0x706970
    /* nop */                                                   // 0x00706940: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00706944: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00706948: move $a0, $s0
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x0070694c: lh $t1, 0x96($s0)
    a1 = s0 + 0xd20;                                            // 0x00706950: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x00706954: addiu $a3, $zero, 0xe38
    func_00613f90();  // 613f90                                 // 0x00706958: jal 0x613f90
    t0 = 0;                                                     // 0x0070695c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x00706960: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00706964: addu $v1, $v1, $v0
    goto label_0x706998;                                        // 0x00706968: b 0x706998
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x0070696c: sh $v1, 0x96($s0)
label_0x706970:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00706970: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00706974: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00706978: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x0070697c: addiu $a1, $s0, 0xd20
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00706980: lh $t1, 0x96($s0)
    func_00613f90();  // 613f90                                 // 0x00706984: jal 0x613f90
    a3 = 0x6aa4;                                                // 0x00706988: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x0070698c: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00706990: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00706994: sh $v1, 0x96($s0)
label_0x706998:
    goto label_0x7069f8;                                        // 0x00706998: b 0x7069f8
    /* nop */                                                   // 0x0070699c: nop 
label_0x7069a0:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x007069a0: lb $v0, 0xc9f($s0)
label_0x7069a4:
    if (v0 == 0) goto label_0x7069d4;                           // 0x007069a4: beqz $v0, 0x7069d4
    /* nop */                                                   // 0x007069a8: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x007069ac: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x007069b0: move $a0, $s0
    a1 = s0 + 0xd20;                                            // 0x007069b4: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x007069b8: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x007069bc: jal 0x613e30
    t0 = 0;                                                     // 0x007069c0: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007069c4: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007069c8: addu $v1, $v1, $v0
    goto label_0x7069f8;                                        // 0x007069cc: b 0x7069f8
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007069d0: sh $v1, 0x92($s0)
label_0x7069d4:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x007069d4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x007069d8: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x007069dc: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x007069e0: addiu $a1, $s0, 0xd20
    func_00613e30();  // 613e30                                 // 0x007069e4: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x007069e8: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007069ec: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007069f0: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007069f4: sh $v1, 0x92($s0)
label_0x7069f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007069f8: ld $ra, 0x20($sp)
label_0x7069fc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007069fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00706a00: lq $s0, 0($sp)
    return;                                                     // 0x00706a04: jr $ra
    sp = sp + 0x30;                                             // 0x00706a08: addiu $sp, $sp, 0x30
}