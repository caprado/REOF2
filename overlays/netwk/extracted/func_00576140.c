void func_00576140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576140: lw $a1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00576144: lui $at, 5
    a0 = 3;                                                     // 0x00576148: addiu $a0, $zero, 3
    at = a1 + at;                                               // 0x0057614c: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x00576150: lhu $v1, -0x760($at)
    at = 5 << 16;                                               // 0x00576154: lui $at, 5
    at = a1 + at;                                               // 0x00576158: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x75e) = v1;                           // 0x0057615c: sh $v1, -0x75e($at)
    a1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x00576160: lw $a1, -0x6430($gp)
    at = 5 << 16;                                               // 0x00576164: lui $at, 5
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576168: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a1) + 8);                                 // 0x0057616c: lw $a1, 8($a1)
    at = v1 + at;                                               // 0x00576170: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x760) = a1;                           // 0x00576174: sh $a1, -0x760($at)
    a1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x00576178: lw $a1, -0x6430($gp)
    at = 5 << 16;                                               // 0x0057617c: lui $at, 5
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576180: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a1) + 0x10);                              // 0x00576184: lw $a1, 0x10($a1)
    at = v1 + at;                                               // 0x00576188: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x75c) = a1;                           // 0x0057618c: sh $a1, -0x75c($at)
    a1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x00576190: lw $a1, -0x6430($gp)
    at = 5 << 16;                                               // 0x00576194: lui $at, 5
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576198: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a1) + 0x14);                              // 0x0057619c: lw $a1, 0x14($a1)
    at = v1 + at;                                               // 0x005761a0: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x75a) = a1;                           // 0x005761a4: sh $a1, -0x75a($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005761a8: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005761ac: lui $at, 5
    at = v1 + at;                                               // 0x005761b0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x758) = a0;                            // 0x005761b4: sb $a0, -0x758($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005761b8: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005761bc: lui $at, 5
    at = v1 + at;                                               // 0x005761c0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x756) = a0;                            // 0x005761c4: sb $a0, -0x756($at)
    v1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x005761c8: lw $v1, -0x6430($gp)
    v1 = *(int16_t*)((v1) + 0x20);                              // 0x005761cc: lh $v1, 0x20($v1)
    if (v1 >= 0) goto label_0x5761e8;                           // 0x005761d0: bgez $v1, 0x5761e8
    a1 = (int64_t)v1 << 0x30;                                   // 0x005761d4: dsll32 $a1, $v1, 0x10
    v1 = -v1;                                                   // 0x005761d8: negu $v1, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005761dc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005761e0: dsra32 $v1, $v1, 0x10
    a1 = (int64_t)v1 << 0x30;                                   // 0x005761e4: dsll32 $a1, $v1, 0x10
label_0x5761e8:
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005761e8: dsra32 $a1, $a1, 0x10
    at = (a1 < 0x7e) ? 1 : 0;                                   // 0x005761ec: slti $at, $a1, 0x7e
    if (at == 0) goto label_0x576248;                           // 0x005761f0: beqz $at, 0x576248
    /* nop */                                                   // 0x005761f4: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005761f8: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005761fc: lui $at, 5
    a0 = 2;                                                     // 0x00576200: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x00576204: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x758) = a0;                            // 0x00576208: sb $a0, -0x758($at)
    at = (a1 < 0x5a) ? 1 : 0;                                   // 0x0057620c: slti $at, $a1, 0x5a
    if (at == 0) goto label_0x576248;                           // 0x00576210: beqz $at, 0x576248
    /* nop */                                                   // 0x00576214: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576218: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0057621c: lui $at, 5
    a0 = 1;                                                     // 0x00576220: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00576224: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x758) = a0;                            // 0x00576228: sb $a0, -0x758($at)
    at = (a1 < 0x28) ? 1 : 0;                                   // 0x0057622c: slti $at, $a1, 0x28
    if (at == 0) goto label_0x576248;                           // 0x00576230: beqz $at, 0x576248
    /* nop */                                                   // 0x00576234: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576238: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0057623c: lui $at, 5
    at = v1 + at;                                               // 0x00576240: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x758) = 0;                             // 0x00576244: sb $zero, -0x758($at)
label_0x576248:
    a1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x00576248: lw $a1, -0x6430($gp)
    v1 = 0x4780 << 16;                                          // 0x0057624c: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00576250: mtc1 $v1, $f3
    a0 = 4;                                                     // 0x00576254: addiu $a0, $zero, 4
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00576258: lwc1 $f1, -0x7e10($gp)
    at = 5 << 16;                                               // 0x0057625c: lui $at, 5
    v1 = 0x3f00 << 16;                                          // 0x00576260: lui $v1, 0x3f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00576264: mtc1 $v1, $f0
    FPU_F2 = *(float*)((a1) + 0x24);  // Load float             // 0x00576268: lwc1 $f2, 0x24($a1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057626c: lw $v1, -0x5d98($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00576270: mul.s $f2, $f3, $f2
    at = v1 + at;                                               // 0x00576274: addu $at, $v1, $at
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00576278: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057627c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00576280: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00576284: mfc1 $a1, $f0
    /* nop */                                                   // 0x00576288: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x0057628c: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00576290: dsra32 $a1, $a1, 0x10
    a1 = a1 & 0xffff;                                           // 0x00576294: andi $a1, $a1, 0xffff
    a1 = (unsigned)a1 >> 0xc;                                   // 0x00576298: srl $a1, $a1, 0xc
    a0 = a0 - a1;                                               // 0x0057629c: subu $a0, $a0, $a1
    a0 = a0 & 0xff;                                             // 0x005762a0: andi $a0, $a0, 0xff
    a0 = a0 & 0xf;                                              // 0x005762a4: andi $a0, $a0, 0xf
    *(uint8_t*)((at) + -0x757) = a0;                            // 0x005762a8: sb $a0, -0x757($at)
    v1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x005762ac: lw $v1, -0x6430($gp)
    v1 = *(int16_t*)((v1) + 0x2c);                              // 0x005762b0: lh $v1, 0x2c($v1)
    if (v1 >= 0) goto label_0x5762cc;                           // 0x005762b4: bgez $v1, 0x5762cc
    a1 = (int64_t)v1 << 0x30;                                   // 0x005762b8: dsll32 $a1, $v1, 0x10
    v1 = -v1;                                                   // 0x005762bc: negu $v1, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005762c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005762c4: dsra32 $v1, $v1, 0x10
    a1 = (int64_t)v1 << 0x30;                                   // 0x005762c8: dsll32 $a1, $v1, 0x10
label_0x5762cc:
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005762cc: dsra32 $a1, $a1, 0x10
    at = (a1 < 0x7e) ? 1 : 0;                                   // 0x005762d0: slti $at, $a1, 0x7e
    if (at == 0) goto label_0x57632c;                           // 0x005762d4: beqz $at, 0x57632c
    /* nop */                                                   // 0x005762d8: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005762dc: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005762e0: lui $at, 5
    a0 = 2;                                                     // 0x005762e4: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x005762e8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x756) = a0;                            // 0x005762ec: sb $a0, -0x756($at)
    at = (a1 < 0x5a) ? 1 : 0;                                   // 0x005762f0: slti $at, $a1, 0x5a
    if (at == 0) goto label_0x57632c;                           // 0x005762f4: beqz $at, 0x57632c
    /* nop */                                                   // 0x005762f8: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005762fc: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00576300: lui $at, 5
    a0 = 1;                                                     // 0x00576304: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00576308: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x756) = a0;                            // 0x0057630c: sb $a0, -0x756($at)
    at = (a1 < 0x28) ? 1 : 0;                                   // 0x00576310: slti $at, $a1, 0x28
    if (at == 0) goto label_0x57632c;                           // 0x00576314: beqz $at, 0x57632c
    /* nop */                                                   // 0x00576318: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057631c: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00576320: lui $at, 5
    at = v1 + at;                                               // 0x00576324: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x756) = 0;                             // 0x00576328: sb $zero, -0x756($at)
label_0x57632c:
    a1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x0057632c: lw $a1, -0x6430($gp)
    v1 = 0x4780 << 16;                                          // 0x00576330: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00576334: mtc1 $v1, $f3
    a0 = 4;                                                     // 0x00576338: addiu $a0, $zero, 4
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0057633c: lwc1 $f1, -0x7e10($gp)
    at = 5 << 16;                                               // 0x00576340: lui $at, 5
    v1 = 0x3f00 << 16;                                          // 0x00576344: lui $v1, 0x3f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00576348: mtc1 $v1, $f0
    FPU_F2 = *(float*)((a1) + 0x30);  // Load float             // 0x0057634c: lwc1 $f2, 0x30($a1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576350: lw $v1, -0x5d98($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00576354: mul.s $f2, $f3, $f2
    at = v1 + at;                                               // 0x00576358: addu $at, $v1, $at
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057635c: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00576360: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00576364: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00576368: mfc1 $a1, $f0
    /* nop */                                                   // 0x0057636c: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x00576370: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00576374: dsra32 $a1, $a1, 0x10
    a1 = a1 & 0xffff;                                           // 0x00576378: andi $a1, $a1, 0xffff
    a1 = (unsigned)a1 >> 0xc;                                   // 0x0057637c: srl $a1, $a1, 0xc
    a0 = a0 - a1;                                               // 0x00576380: subu $a0, $a0, $a1
    a0 = a0 & 0xff;                                             // 0x00576384: andi $a0, $a0, 0xff
    a0 = a0 & 0xf;                                              // 0x00576388: andi $a0, $a0, 0xf
    return;                                                     // 0x0057638c: jr $ra
    *(uint8_t*)((at) + -0x755) = a0;                            // 0x00576390: sb $a0, -0x755($at)
}