void func_006692e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006692e0: addiu $sp, $sp, -0x20
    a1 = 0xfa;                                                  // 0x006692e4: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006692e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006692ec: sq $s0, 0($sp)
    func_00612150();  // 612150                                 // 0x006692f0: jal 0x612150
    s0 = a0;                                                    // 0x006692f4: move $s0, $a0
    if (v0 == 0) goto label_0x669350;                           // 0x006692f8: beqz $v0, 0x669350
    /* nop */                                                   // 0x006692fc: nop 
    a1 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x00669300: lw $a1, -0x5f70($gp)
    v0 = 0x433e << 16;                                          // 0x00669304: lui $v0, 0x433e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00669308: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0066930c: move $a0, $s0
    a2 = 0x6388;                                                // 0x00669310: addiu $a2, $zero, 0x6388
    func_00611690();  // 611690                                 // 0x00669314: jal 0x611690
    a3 = 0x35;                                                  // 0x00669318: addiu $a3, $zero, 0x35
    if (v0 == 0) goto label_0x669350;                           // 0x0066931c: beqz $v0, 0x669350
    /* nop */                                                   // 0x00669320: nop 
    v1 = 2;                                                     // 0x00669324: addiu $v1, $zero, 2
    v0 = 0xff;                                                  // 0x00669328: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0066932c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00669330: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00669334: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00669338: sb $zero, 0xb($s0)
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x0066933c: lwc1 $f12, -0x5f78($gp)
    func_0055eb00();  // 55eb00                                 // 0x00669340: jal 0x55eb00
    a0 = s0;                                                    // 0x00669344: move $a0, $s0
    goto label_0x66980c;                                        // 0x00669348: b 0x66980c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066934c: ld $ra, 0x10($sp)
label_0x669350:
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x00669350: lbu $v0, 0xc43($s0)
    v0 = v0 << 1;                                               // 0x00669354: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x00669358: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0066935c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x00669360: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x66937c;                           // 0x00669364: beqz $at, 0x66937c
    /* nop */                                                   // 0x00669368: nop 
    func_00669920();  // 669920                                 // 0x0066936c: jal 0x669920
    a0 = s0;                                                    // 0x00669370: move $a0, $s0
    goto label_0x669808;                                        // 0x00669374: b 0x669808
    *(uint16_t*)((s0) + 0xc4e) = 0;                             // 0x00669378: sh $zero, 0xc4e($s0)
label_0x66937c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0066937c: lbu $v1, 0xa($s0)
    a1 = 2;                                                     // 0x00669380: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x6696f0;                          // 0x00669384: beq $v1, $a1, 0x6696f0
    /* nop */                                                   // 0x00669388: nop 
    v0 = 1;                                                     // 0x0066938c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x66967c;                          // 0x00669390: beq $v1, $v0, 0x66967c
    /* nop */                                                   // 0x00669394: nop 
    if (v1 == 0) goto label_0x6693c0;                           // 0x00669398: beqz $v1, 0x6693c0
    a0 = s0;                                                    // 0x0066939c: move $a0, $s0
    v0 = 0xff;                                                  // 0x006693a0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6693b8;                          // 0x006693a4: beq $v1, $v0, 0x6693b8
    v0 = 0x13;                                                  // 0x006693a8: addiu $v0, $zero, 0x13
    goto label_0x6697b4;                                        // 0x006693ac: b 0x6697b4
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006693b0: lb $v0, 0xc9f($s0)
    v0 = 0x13;                                                  // 0x006693b4: addiu $v0, $zero, 0x13
label_0x6693b8:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006693b8: sb $v0, 0xc54($s0)
    a0 = s0;                                                    // 0x006693bc: move $a0, $s0
label_0x6693c0:
    a1 = s0 + 0xc60;                                            // 0x006693c0: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006693c4: jal 0x613cf0
    a2 = 0x3ffc;                                                // 0x006693c8: addiu $a2, $zero, 0x3ffc
    if (v0 != 0) goto label_0x669620;                           // 0x006693cc: bnez $v0, 0x669620
    /* nop */                                                   // 0x006693d0: nop 
    v0 = 2;                                                     // 0x006693d4: addiu $v0, $zero, 2
    v1 = 0xb4;                                                  // 0x006693d8: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006693dc: sb $v0, 0xa($s0)
    a0 = s0 + 0x38;                                             // 0x006693e0: addiu $a0, $s0, 0x38
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006693e4: lbu $v0, -0x5f20($gp)
    a1 = s0 + 0xc60;                                            // 0x006693e8: addiu $a1, $s0, 0xc60
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006693ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x006693f0: nop 
    /* nop */                                                   // 0x006693f4: nop 
    v0 = lo;                                                    // 0x006693f8: mflo $v0
    func_00349ed0();  // 349ed0                                 // 0x006693fc: jal 0x349ed0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00669400: sh $v0, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00669404: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x00669408: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0066940c: sltu $at, $a0, $v1
    if (at == 0) goto label_0x669420;                           // 0x00669410: beqz $at, 0x669420
    /* nop */                                                   // 0x00669414: nop 
    v0 = 1 << 16;                                               // 0x00669418: lui $v0, 1
    a0 = a0 + v0;                                               // 0x0066941c: addu $a0, $a0, $v0
label_0x669420:
    a0 = a0 - v1;                                               // 0x00669420: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00669424: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00669428: sltu $at, $a0, $at
    if (at != 0) goto label_0x669534;                           // 0x0066942c: bnez $at, 0x669534
    at = ((unsigned)a0 < (unsigned)0x5551) ? 1 : 0;             // 0x00669430: sltiu $at, $a0, 0x5551
    v0 = a0 + -0x8000;                                          // 0x00669434: addiu $v0, $a0, -0x8000
    at = ((unsigned)v0 < (unsigned)0x5551) ? 1 : 0;             // 0x00669438: sltiu $at, $v0, 0x5551
    if (at != 0) goto label_0x6694f8;                           // 0x0066943c: bnez $at, 0x6694f8
    /* nop */                                                   // 0x00669440: nop 
    if (v0 < 0) goto label_0x66945c;                            // 0x00669444: bltz $v0, 0x66945c
    v1 = (unsigned)v0 >> 1;                                     // 0x00669448: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066944c: mtc1 $v0, $f0
    goto label_0x669474;                                        // 0x00669450: b 0x669474
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00669454: cvt.s.w $f2, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00669458: srl $v1, $v0, 1
label_0x66945c:
    v0 = v0 & 1;                                                // 0x0066945c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00669460: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00669464: mtc1 $v1, $f0
    /* nop */                                                   // 0x00669468: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066946c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00669470: add.s $f2, $f2, $f2
label_0x669474:
    v1 = 0x5555;                                                // 0x00669474: addiu $v1, $zero, 0x5555
    v0 = 0x4780 << 16;                                          // 0x00669478: lui $v0, 0x4780
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0066947c: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00669480: mtc1 $v0, $f0
    /* nop */                                                   // 0x00669484: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00669488: cvt.s.w $f1, $f1
    v1 = 0x43b4 << 16;                                          // 0x0066948c: lui $v1, 0x43b4
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00669490: lbu $v0, -0x5f20($gp)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00669494: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00669498: mul.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066949c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006694a0: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006694a4: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006694a8: nop 
    /* nop */                                                   // 0x006694ac: nop 
    if (v0 < 0) goto label_0x6694c4;                            // 0x006694b0: bltz $v0, 0x6694c4
    /* nop */                                                   // 0x006694b4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006694b8: mtc1 $v0, $f0
    goto label_0x6694e0;                                        // 0x006694bc: b 0x6694e0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006694c0: cvt.s.w $f0, $f0
label_0x6694c4:
    v1 = (unsigned)v0 >> 1;                                     // 0x006694c4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006694c8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006694cc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006694d0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006694d4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006694d8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006694dc: add.s $f0, $f0, $f0
label_0x6694e0:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006694e0: mul.s $f0, $f1, $f0
    FPU_F0 = -FPU_F0;                                           // 0x006694e4: neg.s $f0, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006694e8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006694ec: mfc1 $v0, $f0
    goto label_0x66950c;                                        // 0x006694f0: b 0x66950c
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006694f4: sh $v0, 0x9a($s0)
label_0x6694f8:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006694f8: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x006694fc: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00669500: mult $v0, $v1, $v0
    v0 = -v0;                                                   // 0x00669504: negu $v0, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00669508: sh $v0, 0x9a($s0)
label_0x66950c:
    v0 = 0x4120 << 16;                                          // 0x0066950c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00669510: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669514: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x00669518: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066951c: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00669520: jal 0x669b60
    a2 = 0;                                                     // 0x00669524: move $a2, $zero
    goto label_0x669618;                                        // 0x00669528: b 0x669618
    /* nop */                                                   // 0x0066952c: nop 
    at = ((unsigned)a0 < (unsigned)0x5551) ? 1 : 0;             // 0x00669530: sltiu $at, $a0, 0x5551
label_0x669534:
    if (at != 0) goto label_0x6695ec;                           // 0x00669534: bnez $at, 0x6695ec
    /* nop */                                                   // 0x00669538: nop 
    if (a0 < 0) goto label_0x669554;                            // 0x0066953c: bltz $a0, 0x669554
    v1 = (unsigned)a0 >> 1;                                     // 0x00669540: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00669544: mtc1 $a0, $f0
    goto label_0x66956c;                                        // 0x00669548: b 0x66956c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066954c: cvt.s.w $f2, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x00669550: srl $v1, $a0, 1
label_0x669554:
    v0 = a0 & 1;                                                // 0x00669554: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00669558: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066955c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00669560: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00669564: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00669568: add.s $f2, $f2, $f2
label_0x66956c:
    v1 = 0x5555;                                                // 0x0066956c: addiu $v1, $zero, 0x5555
    v0 = 0x4780 << 16;                                          // 0x00669570: lui $v0, 0x4780
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00669574: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00669578: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066957c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00669580: cvt.s.w $f1, $f1
    v1 = 0x43b4 << 16;                                          // 0x00669584: lui $v1, 0x43b4
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00669588: lbu $v0, -0x5f20($gp)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0066958c: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00669590: mul.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00669594: mtc1 $v1, $f0
    /* nop */                                                   // 0x00669598: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0066959c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006695a0: nop 
    /* nop */                                                   // 0x006695a4: nop 
    if (v0 < 0) goto label_0x6695bc;                            // 0x006695a8: bltz $v0, 0x6695bc
    /* nop */                                                   // 0x006695ac: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006695b0: mtc1 $v0, $f0
    goto label_0x6695d8;                                        // 0x006695b4: b 0x6695d8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006695b8: cvt.s.w $f0, $f0
label_0x6695bc:
    v1 = (unsigned)v0 >> 1;                                     // 0x006695bc: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006695c0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006695c4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006695c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006695cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006695d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006695d4: add.s $f0, $f0, $f0
label_0x6695d8:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006695d8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006695dc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006695e0: mfc1 $v0, $f0
    goto label_0x6695fc;                                        // 0x006695e4: b 0x6695fc
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006695e8: sh $v0, 0x9a($s0)
label_0x6695ec:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006695ec: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x006695f0: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006695f4: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006695f8: sh $v0, 0x9a($s0)
label_0x6695fc:
    v0 = 0x4120 << 16;                                          // 0x006695fc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00669600: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669604: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x00669608: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066960c: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00669610: jal 0x669b60
    a2 = 0;                                                     // 0x00669614: move $a2, $zero
label_0x669618:
    goto label_0x669808;                                        // 0x00669618: b 0x669808
    /* nop */                                                   // 0x0066961c: nop 
label_0x669620:
    v0 = 1;                                                     // 0x00669620: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00669624: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00669628: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x66965c;                           // 0x0066962c: bnez $v0, 0x66965c
    v0 = 0x4120 << 16;                                          // 0x00669630: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x00669634: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00669638: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066963c: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x00669640: addiu $a1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669644: mtc1 $v0, $f13
    func_00669b60();  // 669b60                                 // 0x00669648: jal 0x669b60
    a2 = 0;                                                     // 0x0066964c: move $a2, $zero
    goto label_0x6697b0;                                        // 0x00669650: b 0x6697b0
    /* nop */                                                   // 0x00669654: nop 
    v0 = 0x4120 << 16;                                          // 0x00669658: lui $v0, 0x4120
label_0x66965c:
    a0 = s0;                                                    // 0x0066965c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00669660: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00669664: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669668: mtc1 $v0, $f13
    func_00669b60();  // 669b60                                 // 0x0066966c: jal 0x669b60
    a2 = 0;                                                     // 0x00669670: move $a2, $zero
    goto label_0x6697b0;                                        // 0x00669674: b 0x6697b0
    /* nop */                                                   // 0x00669678: nop 
label_0x66967c:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0066967c: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x66969c;                           // 0x00669680: bnez $v0, 0x66969c
    a0 = s0;                                                    // 0x00669684: move $a0, $s0
    func_00667c90();  // 667c90                                 // 0x00669688: jal 0x667c90
    a0 = s0;                                                    // 0x0066968c: move $a0, $s0
    goto label_0x6696a8;                                        // 0x00669690: b 0x6696a8
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x00669694: lwc1 $f12, -0x5f78($gp)
    a0 = s0;                                                    // 0x00669698: move $a0, $s0
label_0x66969c:
    func_00667c90();  // 667c90                                 // 0x0066969c: jal 0x667c90
    a1 = 3;                                                     // 0x006696a0: addiu $a1, $zero, 3
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x006696a4: lwc1 $f12, -0x5f78($gp)
label_0x6696a8:
    func_0055eb00();  // 55eb00                                 // 0x006696a8: jal 0x55eb00
    a0 = s0;                                                    // 0x006696ac: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006696b0: dsll32 $v1, $v0, 0x18
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006696b4: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006696b8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006696bc: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006696c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006696c4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6697b0;                            // 0x006696c8: bgtz $v0, 0x6697b0
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006696cc: dsra32 $v1, $v1, 0x18
    v0 = (int64_t)v1 << 0x38;                                   // 0x006696d0: dsll32 $v0, $v1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006696d4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x6697b0;                           // 0x006696d8: blez $v0, 0x6697b0
    /* nop */                                                   // 0x006696dc: nop 
    func_0066aed0();  // 66aed0                                 // 0x006696e0: jal 0x66aed0
    a0 = s0;                                                    // 0x006696e4: move $a0, $s0
    goto label_0x6697b0;                                        // 0x006696e8: b 0x6697b0
    /* nop */                                                   // 0x006696ec: nop 
label_0x6696f0:
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x006696f0: lwc1 $f12, -0x5f78($gp)
    func_0055eb00();  // 55eb00                                 // 0x006696f4: jal 0x55eb00
    a0 = s0;                                                    // 0x006696f8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006696fc: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00669700: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x00669704: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00669708: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0066970c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00669710: lwc1 $f0, 0x1e8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00669714: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x669758;                         // 0x00669718: bc1f 0x669758
    v0 = 1;                                                     // 0x0066971c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00669720: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00669724: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x00669728: jal 0x613cf0
    a2 = 0x71c;                                                 // 0x0066972c: addiu $a2, $zero, 0x71c
    if (v0 == 0) goto label_0x669754;                           // 0x00669730: beqz $v0, 0x669754
    /* nop */                                                   // 0x00669734: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00669738: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0066973c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00669740: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00669744: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00669748: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x669808;                            // 0x0066974c: bgtz $v1, 0x669808
    /* nop */                                                   // 0x00669750: nop 
label_0x669754:
    v0 = 1;                                                     // 0x00669754: addiu $v0, $zero, 1
label_0x669758:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00669758: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0066975c: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x669790;                           // 0x00669760: bnez $v0, 0x669790
    v0 = 0x4120 << 16;                                          // 0x00669764: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x00669768: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0066976c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669770: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x00669774: addiu $a1, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00669778: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x0066977c: jal 0x669b60
    a2 = 0;                                                     // 0x00669780: move $a2, $zero
    goto label_0x6697a8;                                        // 0x00669784: b 0x6697a8
    /* nop */                                                   // 0x00669788: nop 
    v0 = 0x4120 << 16;                                          // 0x0066978c: lui $v0, 0x4120
label_0x669790:
    a0 = s0;                                                    // 0x00669790: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669794: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x00669798: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066979c: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x006697a0: jal 0x669b60
    a2 = 0;                                                     // 0x006697a4: move $a2, $zero
label_0x6697a8:
    goto label_0x669808;                                        // 0x006697a8: b 0x669808
    /* nop */                                                   // 0x006697ac: nop 
label_0x6697b0:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006697b0: lb $v0, 0xc9f($s0)
label_0x6697b4:
    if (v0 == 0) goto label_0x6697e4;                           // 0x006697b4: beqz $v0, 0x6697e4
    /* nop */                                                   // 0x006697b8: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006697bc: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006697c0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006697c4: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006697c8: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006697cc: jal 0x613e30
    t0 = 0;                                                     // 0x006697d0: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006697d4: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006697d8: addu $v1, $v1, $v0
    goto label_0x669808;                                        // 0x006697dc: b 0x669808
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006697e0: sh $v1, 0x92($s0)
label_0x6697e4:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006697e4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006697e8: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006697ec: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006697f0: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006697f4: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006697f8: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006697fc: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00669800: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00669804: sh $v1, 0x92($s0)
label_0x669808:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669808: ld $ra, 0x10($sp)
label_0x66980c:
    s0 = *(vec128_t*)(sp);                                      // 0x0066980c: lq $s0, 0($sp)
    return;                                                     // 0x00669810: jr $ra
    sp = sp + 0x20;                                             // 0x00669814: addiu $sp, $sp, 0x20
}