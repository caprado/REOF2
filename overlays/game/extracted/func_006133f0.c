void func_006133f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006133f0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006133f4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006133f8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006133fc: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00613400: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00613404: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x00613408: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0061340c: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x00613410: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00613414: sq $s0, 0x10($sp)
    s1 = t0;                                                    // 0x00613418: move $s1, $t0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0061341c: swc1 $f22, 8($sp)
    s0 = t1;                                                    // 0x00613420: move $s0, $t1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00613424: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00613428: swc1 $f20, 0($sp)
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0061342c: lb $a1, 3($a1)
    FPU_F22 = FPU_F12;                                          // 0x00613430: mov.s $f22, $f12
    func_0057dea0();  // 57dea0                                 // 0x00613434: jal 0x57dea0
    FPU_F21 = FPU_F13;                                          // 0x00613438: mov.s $f21, $f13
    FPU_F20 = FPU_F0;                                           // 0x0061343c: mov.s $f20, $f0
    v0 = 0x4448 << 16;                                          // 0x00613440: lui $v0, 0x4448
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613444: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613448: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0061344c: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x6134ec;                         // 0x00613450: bc1f 0x6134ec
    /* nop */                                                   // 0x00613454: nop 
    v1 = *(uint8_t*)((s3) + 0xd14);                             // 0x00613458: lbu $v1, 0xd14($s3)
    v0 = 0x72 << 16;                                            // 0x0061345c: lui $v0, 0x72
    v0 = 0x0071e300;  // v0 + -0x1d00                           // 0x00613460: addiu $v0, $v0, -0x1d00
    v1 = v1 << 1;                                               // 0x00613464: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00613468: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0061346c: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x6134ec;                           // 0x00613470: beqz $v0, 0x6134ec
    a1 = s1 & 0xff;                                             // 0x00613474: andi $a1, $s1, 0xff
    a2 = *(uint8_t*)((s4) + 0xbb0);                             // 0x00613478: lbu $a2, 0xbb0($s4)
    a0 = a1 << 2;                                               // 0x0061347c: sll $a0, $a1, 2
    v1 = (int64_t)v0 << 0x30;                                   // 0x00613480: dsll32 $v1, $v0, 0x10
    a0 = a0 + a1;                                               // 0x00613484: addu $a0, $a0, $a1
    v0 = s0 & 0xff;                                             // 0x00613488: andi $v0, $s0, 0xff
    a0 = a0 << 2;                                               // 0x0061348c: sll $a0, $a0, 2
    v0 = v0 << 1;                                               // 0x00613490: sll $v0, $v0, 1
    a1 = a0 + s4;                                               // 0x00613494: addu $a1, $a0, $s4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00613498: dsra32 $v1, $v1, 0x10
    a3 = v0 + a1;                                               // 0x0061349c: addu $a3, $v0, $a1
    a0 = 0x76 << 16;                                            // 0x006134a0: lui $a0, 0x76
    a1 = a2 << 1;                                               // 0x006134a4: sll $a1, $a2, 1
    a0 = 0x0076068c;  // a0 + 0x68c                             // 0x006134a8: addiu $a0, $a0, 0x68c
    a1 = a1 + a2;                                               // 0x006134ac: addu $a1, $a1, $a2
    v0 = *(int16_t*)((a3) + 0xc00);                             // 0x006134b0: lh $v0, 0xc00($a3)
    a1 = a1 << 5;                                               // 0x006134b4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006134b8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006134bc: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006134c0: mult $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x006134c4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006134c8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006134cc: addu $v0, $v0, $v1
    *(uint16_t*)((a3) + 0xc00) = v0;                            // 0x006134d0: sh $v0, 0xc00($a3)
    v0 = *(int16_t*)((a3) + 0xc00);                             // 0x006134d4: lh $v0, 0xc00($a3)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x006134d8: slti $at, $v0, 0x2000
    if (at != 0) goto label_0x6134ec;                           // 0x006134dc: bnez $at, 0x6134ec
    t0 = a3 + 0xc00;                                            // 0x006134e0: addiu $t0, $a3, 0xc00
    v0 = 0x1fff;                                                // 0x006134e4: addiu $v0, $zero, 0x1fff
    *(uint16_t*)(t0) = v0;                                      // 0x006134e8: sh $v0, 0($t0)
label_0x6134ec:
    a1 = *(int8_t*)((s3) + 3);                                  // 0x006134ec: lb $a1, 3($s3)
    func_0057e190();  // 57e190                                 // 0x006134f0: jal 0x57e190
    a0 = s4;                                                    // 0x006134f4: move $a0, $s4
    v0 = v0 & 0xff;                                             // 0x006134f8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6136fc;                           // 0x006134fc: bnez $v0, 0x6136fc
    /* nop */                                                   // 0x00613500: nop 
    FPU_cond = (FPU_F22 < FPU_F20);                             // 0x00613504: c.lt.s $f22, $f20
    if (FPU_cond) goto label_0x613700;                          // 0x00613508: bc1t 0x613700
    v0 = 0x4f00 << 16;                                          // 0x0061350c: lui $v0, 0x4f00
    func_0063c9e0();  // 63c9e0                                 // 0x00613510: jal 0x63c9e0
    a0 = s3;                                                    // 0x00613514: move $a0, $s3
    v0 = v0 & 0xff;                                             // 0x00613518: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6136fc;                           // 0x0061351c: bnez $v0, 0x6136fc
    /* nop */                                                   // 0x00613520: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00613524: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x800;                                            // 0x00613528: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x6136fc;                           // 0x0061352c: bnez $v0, 0x6136fc
    /* nop */                                                   // 0x00613530: nop 
    FPU_F12 = *(float*)((s3) + 0x38);  // Load float            // 0x00613534: lwc1 $f12, 0x38($s3)
    FPU_F13 = *(float*)((s3) + 0x40);  // Load float            // 0x00613538: lwc1 $f13, 0x40($s3)
    func_00611000();  // 611000                                 // 0x0061353c: jal 0x611000
    a0 = s4;                                                    // 0x00613540: move $a0, $s4
    v1 = (int64_t)v0 << 0x30;                                   // 0x00613544: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00613548: dsra32 $v1, $v1, 0x10
    v0 = (unsigned)s2 >> 1;                                     // 0x0061354c: srl $v0, $s2, 1
    v1 = v1 & 0xffff;                                           // 0x00613550: andi $v1, $v1, 0xffff
    v0 = v0 & 0xffff;                                           // 0x00613554: andi $v0, $v0, 0xffff
    v0 = v1 + v0;                                               // 0x00613558: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0061355c: andi $v0, $v0, 0xffff
    at = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00613560: sltu $at, $s2, $v0
    if (at != 0) goto label_0x613630;                           // 0x00613564: bnez $at, 0x613630
    /* nop */                                                   // 0x00613568: nop 
    v0 = 0x4f00 << 16;                                          // 0x0061356c: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613570: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613574: nop 
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00613578: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x613594;                          // 0x0061357c: bc1t 0x613594
    /* nop */                                                   // 0x00613580: nop 
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x00613584: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x00613588: mfc1 $a2, $f20
    goto label_0x6135b0;                                        // 0x0061358c: b 0x6135b0
    a3 = *(uint8_t*)((s4) + 0xca5);                             // 0x00613590: lbu $a3, 0xca5($s4)
label_0x613594:
    FPU_F20 = FPU_F20 - FPU_F0;                                 // 0x00613594: sub.s $f20, $f20, $f0
    v0 = 0x8000 << 16;                                          // 0x00613598: lui $v0, 0x8000
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x0061359c: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x006135a0: mfc1 $a2, $f20
    /* nop */                                                   // 0x006135a4: nop 
    a2 = a2 | v0;                                               // 0x006135a8: or $a2, $a2, $v0
    a3 = *(uint8_t*)((s4) + 0xca5);                             // 0x006135ac: lbu $a3, 0xca5($s4)
label_0x6135b0:
    v0 = 0x3f80 << 16;                                          // 0x006135b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006135b4: mtc1 $v0, $f12
    a0 = s4;                                                    // 0x006135b8: move $a0, $s4
    a1 = s3;                                                    // 0x006135bc: move $a1, $s3
    t0 = s1;                                                    // 0x006135c0: move $t0, $s1
    func_006137f0();  // 6137f0                                 // 0x006135c4: jal 0x6137f0
    t1 = s0;                                                    // 0x006135c8: move $t1, $s0
    a0 = *(uint8_t*)((s4) + 0xc40);                             // 0x006135cc: lbu $a0, 0xc40($s4)
    v1 = s1 & 0xff;                                             // 0x006135d0: andi $v1, $s1, 0xff
    v1 = v1 + 1;                                                // 0x006135d4: addiu $v1, $v1, 1
    v1 = a0 & v1;                                               // 0x006135d8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x613750;                           // 0x006135dc: beqz $v1, 0x613750
    /* nop */                                                   // 0x006135e0: nop 
    a0 = g_0024b160;  // Global at 0x0024b160 (gp-0x5f90)       // 0x006135e4: lh $a0, -0x5f90($gp)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x006135e8: lh $v1, 0x540($s3)
    at = (a0 < v1) ? 1 : 0;                                     // 0x006135ec: slt $at, $a0, $v1
    if (at == 0) goto label_0x613608;                           // 0x006135f0: beqz $at, 0x613608
    /* nop */                                                   // 0x006135f4: nop 
    g_0024b158 = s1;  // Global at 0x0024b158 (gp-0x5f98)       // 0x006135f8: sb $s1, -0x5f98($gp)
    g_0024b154 = s0;  // Global at 0x0024b154 (gp-0x5f9c)       // 0x006135fc: sb $s0, -0x5f9c($gp)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x00613600: lh $v1, 0x540($s3)
    g_0024b160 = v1;  // Global at 0x0024b160 (gp-0x5f90)       // 0x00613604: sh $v1, -0x5f90($gp)
label_0x613608:
    a0 = g_0024b15c;  // Global at 0x0024b15c (gp-0x5f94)       // 0x00613608: lh $a0, -0x5f94($gp)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x0061360c: lh $v1, 0x540($s3)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00613610: slt $at, $v1, $a0
    if (at == 0) goto label_0x613750;                           // 0x00613614: beqz $at, 0x613750
    /* nop */                                                   // 0x00613618: nop 
    g_0024b150 = s1;  // Global at 0x0024b150 (gp-0x5fa0)       // 0x0061361c: sb $s1, -0x5fa0($gp)
    g_0024b14c = s0;  // Global at 0x0024b14c (gp-0x5fa4)       // 0x00613620: sb $s0, -0x5fa4($gp)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x00613624: lh $v1, 0x540($s3)
    goto label_0x613750;                                        // 0x00613628: b 0x613750
    g_0024b15c = v1;  // Global at 0x0024b15c (gp-0x5f94)       // 0x0061362c: sh $v1, -0x5f94($gp)
label_0x613630:
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x00613630: c.lt.s $f21, $f20
    if (FPU_cond) goto label_0x6136a4;                          // 0x00613634: bc1t 0x6136a4
    v0 = 0x4f00 << 16;                                          // 0x00613638: lui $v0, 0x4f00
    v0 = 0x4f00 << 16;                                          // 0x0061363c: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613640: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613644: nop 
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00613648: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x613664;                          // 0x0061364c: bc1t 0x613664
    /* nop */                                                   // 0x00613650: nop 
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x00613654: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x00613658: mfc1 $a2, $f20
    goto label_0x613680;                                        // 0x0061365c: b 0x613680
    a3 = *(uint8_t*)((s4) + 0xca5);                             // 0x00613660: lbu $a3, 0xca5($s4)
label_0x613664:
    FPU_F20 = FPU_F20 - FPU_F0;                                 // 0x00613664: sub.s $f20, $f20, $f0
    v0 = 0x8000 << 16;                                          // 0x00613668: lui $v0, 0x8000
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x0061366c: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x00613670: mfc1 $a2, $f20
    /* nop */                                                   // 0x00613674: nop 
    a2 = a2 | v0;                                               // 0x00613678: or $a2, $a2, $v0
    a3 = *(uint8_t*)((s4) + 0xca5);                             // 0x0061367c: lbu $a3, 0xca5($s4)
label_0x613680:
    v0 = 0x4000 << 16;                                          // 0x00613680: lui $v0, 0x4000
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00613684: mtc1 $v0, $f12
    a1 = s3;                                                    // 0x00613688: move $a1, $s3
    t0 = s1;                                                    // 0x0061368c: move $t0, $s1
    t1 = s0;                                                    // 0x00613690: move $t1, $s0
    func_006137f0();  // 6137f0                                 // 0x00613694: jal 0x6137f0
    a0 = s4;                                                    // 0x00613698: move $a0, $s4
    goto label_0x613754;                                        // 0x0061369c: b 0x613754
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006136a0: ld $ra, 0x60($sp)
label_0x6136a4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006136a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006136a8: nop 
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006136ac: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x6136c8;                          // 0x006136b0: bc1t 0x6136c8
    /* nop */                                                   // 0x006136b4: nop 
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x006136b8: cvt.w.s $f20, $f20
    a1 = FPU_F20;  // move from FPU (bit copy)                  // 0x006136bc: mfc1 $a1, $f20
    goto label_0x6136e4;                                        // 0x006136c0: b 0x6136e4
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x006136c4: lbu $a2, 0xca6($s4)
label_0x6136c8:
    FPU_F20 = FPU_F20 - FPU_F0;                                 // 0x006136c8: sub.s $f20, $f20, $f0
    v0 = 0x8000 << 16;                                          // 0x006136cc: lui $v0, 0x8000
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x006136d0: cvt.w.s $f20, $f20
    a1 = FPU_F20;  // move from FPU (bit copy)                  // 0x006136d4: mfc1 $a1, $f20
    /* nop */                                                   // 0x006136d8: nop 
    a1 = a1 | v0;                                               // 0x006136dc: or $a1, $a1, $v0
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x006136e0: lbu $a2, 0xca6($s4)
label_0x6136e4:
    a3 = s1;                                                    // 0x006136e4: move $a3, $s1
    t0 = s0;                                                    // 0x006136e8: move $t0, $s0
    func_00613b60();  // 613b60                                 // 0x006136ec: jal 0x613b60
    a0 = s4;                                                    // 0x006136f0: move $a0, $s4
    goto label_0x613750;                                        // 0x006136f4: b 0x613750
    /* nop */                                                   // 0x006136f8: nop 
label_0x6136fc:
    v0 = 0x4f00 << 16;                                          // 0x006136fc: lui $v0, 0x4f00
label_0x613700:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613700: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613704: nop 
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00613708: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x613724;                          // 0x0061370c: bc1t 0x613724
    /* nop */                                                   // 0x00613710: nop 
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x00613714: cvt.w.s $f20, $f20
    a1 = FPU_F20;  // move from FPU (bit copy)                  // 0x00613718: mfc1 $a1, $f20
    goto label_0x613740;                                        // 0x0061371c: b 0x613740
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x00613720: lbu $a2, 0xca6($s4)
label_0x613724:
    FPU_F20 = FPU_F20 - FPU_F0;                                 // 0x00613724: sub.s $f20, $f20, $f0
    v0 = 0x8000 << 16;                                          // 0x00613728: lui $v0, 0x8000
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x0061372c: cvt.w.s $f20, $f20
    a1 = FPU_F20;  // move from FPU (bit copy)                  // 0x00613730: mfc1 $a1, $f20
    /* nop */                                                   // 0x00613734: nop 
    a1 = a1 | v0;                                               // 0x00613738: or $a1, $a1, $v0
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x0061373c: lbu $a2, 0xca6($s4)
label_0x613740:
    a3 = s1;                                                    // 0x00613740: move $a3, $s1
    t0 = s0;                                                    // 0x00613744: move $t0, $s0
    func_00613b60();  // 613b60                                 // 0x00613748: jal 0x613b60
    a0 = s4;                                                    // 0x0061374c: move $a0, $s4
label_0x613750:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00613750: ld $ra, 0x60($sp)
label_0x613754:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00613754: lwc1 $f22, 8($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00613758: lq $s4, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0061375c: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00613760: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00613764: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00613768: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0061376c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00613770: lq $s0, 0x10($sp)
    return;                                                     // 0x00613774: jr $ra
    sp = sp + 0x70;                                             // 0x00613778: addiu $sp, $sp, 0x70
}