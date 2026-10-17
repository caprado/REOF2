void func_00702300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702300: addiu $sp, $sp, -0x30
    v0 = 0x4348 << 16;                                          // 0x00702304: lui $v0, 0x4348
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702308: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070230c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00702310: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702314: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x00702318: lwc1 $f1, 0xbec($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070231c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x702330;                          // 0x00702320: bc1t 0x702330
    s1 = a0;                                                    // 0x00702324: move $s1, $a0
    goto label_0x702488;                                        // 0x00702328: b 0x702488
    v0 = 0;                                                     // 0x0070232c: move $v0, $zero
label_0x702330:
    func_00701f00();  // 701f00                                 // 0x00702330: jal 0x701f00
    /* nop */                                                   // 0x00702334: nop 
    v0 = v0 & 0xff;                                             // 0x00702338: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x70234c;                           // 0x0070233c: bnez $v0, 0x70234c
    /* nop */                                                   // 0x00702340: nop 
    goto label_0x702488;                                        // 0x00702344: b 0x702488
    v0 = 0;                                                     // 0x00702348: move $v0, $zero
label_0x70234c:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0070234c: lwc1 $f1, 0xbec($s1)
    v0 = 0x4316 << 16;                                          // 0x00702350: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702354: mtc1 $v0, $f0
    /* nop */                                                   // 0x00702358: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070235c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x70236c;                         // 0x00702360: bc1f 0x70236c
    v0 = 1;                                                     // 0x00702364: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00702368: move $v0, $zero
label_0x70236c:
    s0 = v0 & 0xff;                                             // 0x0070236c: andi $s0, $v0, 0xff
    func_001ae5c0();  // 1ae5c0                                 // 0x00702370: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00702374: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00702378: andi $v1, $v0, 0xffff
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x0070237c: sh $zero, -0x5e20($gp)
    v0 = s0 & 0xff;                                             // 0x00702380: andi $v0, $s0, 0xff
    v1 = v1 & 0xf;                                              // 0x00702384: andi $v1, $v1, 0xf
    s0 = v0 << 6;                                               // 0x00702388: sll $s0, $v0, 6
    g_0024b2c8 = v1;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x0070238c: sb $v1, -0x5e28($gp)
    v0 = 0x75 << 16;                                            // 0x00702390: lui $v0, 0x75
    v0 = 0x00750090;  // v0 + 0x90                              // 0x00702394: addiu $v0, $v0, 0x90
    goto label_0x7023c8;                                        // 0x00702398: b 0x7023c8
    a1 = v0 + s0;                                               // 0x0070239c: addu $a1, $v0, $s0
label_0x7023a0:
    v1 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x007023a0: lbu $v1, -0x5e28($gp)
    v0 = s1 + a0;                                               // 0x007023a4: addu $v0, $s1, $a0
    v1 = v1 << 2;                                               // 0x007023a8: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x007023ac: addu $v1, $a1, $v1
    v1 = v1 + a0;                                               // 0x007023b0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x007023b4: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x007023b8: sb $v1, 8($v0)
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007023bc: lh $v0, -0x5e20($gp)
    v0 = v0 + 1;                                                // 0x007023c0: addiu $v0, $v0, 1
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007023c4: sh $v0, -0x5e20($gp)
label_0x7023c8:
    a0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007023c8: lh $a0, -0x5e20($gp)
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x007023cc: slti $v0, $a0, 3
    if (v0 != 0) goto label_0x7023a0;                           // 0x007023d0: bnez $v0, 0x7023a0
    v0 = 0xff;                                                  // 0x007023d4: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x007023d8: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x007023dc: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x007023e0: lbu $v0, 9($s1)
    if (v0 != a0) goto label_0x702418;                          // 0x007023e4: bne $v0, $a0, 0x702418
    /* nop */                                                   // 0x007023e8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x007023ec: jal 0x1ae5c0
    /* nop */                                                   // 0x007023f0: nop 
    v0 = v0 & 0xffff;                                           // 0x007023f4: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x007023f8: andi $v0, $v0, 0xf
    g_0024b2c8 = v0;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x007023fc: sb $v0, -0x5e28($gp)
    v0 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702400: lbu $v0, -0x5e28($gp)
    at = (v0 < 4) ? 1 : 0;                                      // 0x00702404: slti $at, $v0, 4
    if (at == 0) goto label_0x702418;                           // 0x00702408: beqz $at, 0x702418
    /* nop */                                                   // 0x0070240c: nop 
    v0 = 2;                                                     // 0x00702410: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00702414: sb $v0, 9($s1)
label_0x702418:
    v0 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702418: lbu $v0, -0x5e28($gp)
    v1 = 0x75 << 16;                                            // 0x0070241c: lui $v1, 0x75
    v1 = 0x00750093;  // v1 + 0x93                              // 0x00702420: addiu $v1, $v1, 0x93
    a0 = 1;                                                     // 0x00702424: addiu $a0, $zero, 1
    v1 = v1 + s0;                                               // 0x00702428: addu $v1, $v1, $s0
    v0 = v0 << 2;                                               // 0x0070242c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00702430: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00702434: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00702438: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xd6b) = v0;                             // 0x0070243c: sb $v0, 0xd6b($s1)
    v1 = v0 & 0xffff;                                           // 0x00702440: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x00702444: andi $v1, $v1, 3
    v0 = 0x0024a598;  // gp-0x6b58                              // 0x00702448: addiu $v0, $gp, -0x6b58
    v1 = v1 << 1;                                               // 0x0070244c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00702450: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00702454: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00702458: sh $v0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070245c: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00702460: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00702464: div $zero, $v1, $v0
    /* nop */                                                   // 0x00702468: nop 
    /* nop */                                                   // 0x0070246c: nop 
    v0 = lo;                                                    // 0x00702470: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00702474: sh $v0, 0xe($s1)
    func_006112b0();  // 6112b0                                 // 0x00702478: jal 0x6112b0
    a0 = *(uint8_t*)((s1) + 0xca4);                             // 0x0070247c: lbu $a0, 0xca4($s1)
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00702480: sh $v0, 0x12($s1)
    v0 = 1;                                                     // 0x00702484: addiu $v0, $zero, 1
label_0x702488:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702488: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070248c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00702490: lq $s0, 0($sp)
    return;                                                     // 0x00702494: jr $ra
    sp = sp + 0x30;                                             // 0x00702498: addiu $sp, $sp, 0x30
}