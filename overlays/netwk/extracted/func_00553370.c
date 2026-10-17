void func_00553370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00553370: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00553374: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00553378: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055337c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553380: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553384: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553388: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055338c: lw $v1, -0x5ddc($gp)
    a2 = *(uint8_t*)((v1) + 0x2a);                              // 0x00553390: lbu $a2, 0x2a($v1)
    if (a2 != 0) goto label_0x5534a0;                           // 0x00553394: bnez $a2, 0x5534a0
    a3 = *(int8_t*)((v1) + 0x32);                               // 0x00553398: lb $a3, 0x32($v1)
    a2 = *(uint8_t*)((v1) + 0x33);                              // 0x0055339c: lbu $a2, 0x33($v1)
    if (a2 == 0) goto label_0x553634;                           // 0x005533a0: beqz $a2, 0x553634
    /* nop */                                                   // 0x005533a4: nop 
    goto label_0x5534b0;                                        // 0x005533a8: b 0x5534b0
    v1 = a1 & 0x800;                                            // 0x005533ac: andi $v1, $a1, 0x800
label_0x5533b0:
    if (s4 == 0) goto label_0x5533e0;                           // 0x005533b0: beqz $s4, 0x5533e0
    /* nop */                                                   // 0x005533b4: nop 
    a0 = v1 + 0x28;                                             // 0x005533b8: addiu $a0, $v1, 0x28
    v1 = *(uint8_t*)((v1) + 0x28);                              // 0x005533bc: lbu $v1, 0x28($v1)
    if (v1 > 0) goto label_0x5533d4;                            // 0x005533c0: bgtz $v1, 0x5533d4
    /* nop */                                                   // 0x005533c4: nop 
    v1 = 0x14;                                                  // 0x005533c8: addiu $v1, $zero, 0x14
    goto label_0x553410;                                        // 0x005533cc: b 0x553410
    *(uint8_t*)(a0) = v1;                                       // 0x005533d0: sb $v1, 0($a0)
label_0x5533d4:
    v1 = v1 + -1;                                               // 0x005533d4: addiu $v1, $v1, -1
    goto label_0x553410;                                        // 0x005533d8: b 0x553410
    *(uint8_t*)(a0) = v1;                                       // 0x005533dc: sb $v1, 0($a0)
label_0x5533e0:
    if (s3 == 0) goto label_0x553410;                           // 0x005533e0: beqz $s3, 0x553410
    /* nop */                                                   // 0x005533e4: nop 
    a0 = *(uint8_t*)((v1) + 0x28);                              // 0x005533e8: lbu $a0, 0x28($v1)
    a0 = a0 + 1;                                                // 0x005533ec: addiu $a0, $a0, 1
    *(uint8_t*)((v1) + 0x28) = a0;                              // 0x005533f0: sb $a0, 0x28($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005533f4: lw $v1, -0x5ddc($gp)
    a0 = v1 + 0x28;                                             // 0x005533f8: addiu $a0, $v1, 0x28
    v1 = *(uint8_t*)((v1) + 0x28);                              // 0x005533fc: lbu $v1, 0x28($v1)
    at = (v1 < 0x15) ? 1 : 0;                                   // 0x00553400: slti $at, $v1, 0x15
    if (at != 0) goto label_0x553410;                           // 0x00553404: bnez $at, 0x553410
    /* nop */                                                   // 0x00553408: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x0055340c: sb $zero, 0($a0)
label_0x553410:
    if (s2 == 0) goto label_0x553448;                           // 0x00553410: beqz $s2, 0x553448
    /* nop */                                                   // 0x00553414: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553418: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x29);                              // 0x0055341c: lbu $v1, 0x29($a0)
    if (v1 != 0) goto label_0x55343c;                           // 0x00553420: bnez $v1, 0x55343c
    a1 = a0 + 0x29;                                             // 0x00553424: addiu $a1, $a0, 0x29
    v1 = 1;                                                     // 0x00553428: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x2a) = v1;                              // 0x0055342c: sb $v1, 0x2a($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553430: lw $v1, -0x5ddc($gp)
    goto label_0x55362c;                                        // 0x00553434: b 0x55362c
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x00553438: sb $zero, 0x2c($v1)
label_0x55343c:
    v0 = v1 + -1;                                               // 0x0055343c: addiu $v0, $v1, -1
    goto label_0x553480;                                        // 0x00553440: b 0x553480
    *(uint8_t*)(a1) = v0;                                       // 0x00553444: sb $v0, 0($a1)
label_0x553448:
    if (s1 == 0) goto label_0x553480;                           // 0x00553448: beqz $s1, 0x553480
    /* nop */                                                   // 0x0055344c: nop 
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553450: lw $a1, -0x5ddc($gp)
    v1 = 3;                                                     // 0x00553454: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((a1) + 0x29);                              // 0x00553458: lbu $a0, 0x29($a1)
    if (a0 != v1) goto label_0x553478;                          // 0x0055345c: bne $a0, $v1, 0x553478
    a2 = a1 + 0x29;                                             // 0x00553460: addiu $a2, $a1, 0x29
    v1 = 1;                                                     // 0x00553464: addiu $v1, $zero, 1
    *(uint8_t*)((a1) + 0x2a) = v1;                              // 0x00553468: sb $v1, 0x2a($a1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055346c: lw $v1, -0x5ddc($gp)
    goto label_0x55362c;                                        // 0x00553470: b 0x55362c
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x00553474: sb $zero, 0x2c($v1)
label_0x553478:
    v0 = a0 + 1;                                                // 0x00553478: addiu $v0, $a0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x0055347c: sb $v0, 0($a2)
label_0x553480:
    func_00552a10();  // 552a10                                 // 0x00553480: jal 0x552a10
    /* nop */                                                   // 0x00553484: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553488: lw $v1, -0x5ddc($gp)
    a0 = *(int8_t*)((v1) + 0x32);                               // 0x0055348c: lb $a0, 0x32($v1)
    if (s0 == a0) goto label_0x5533b0;                          // 0x00553490: beq $s0, $a0, 0x5533b0
    /* nop */                                                   // 0x00553494: nop 
    goto label_0x55362c;                                        // 0x00553498: b 0x55362c
    /* nop */                                                   // 0x0055349c: nop 
label_0x5534a0:
    a2 = *(uint8_t*)((v1) + 0x33);                              // 0x005534a0: lbu $a2, 0x33($v1)
    if (a2 == 0) goto label_0x553590;                           // 0x005534a4: beqz $a2, 0x553590
    /* nop */                                                   // 0x005534a8: nop 
    v1 = a1 & 0x800;                                            // 0x005534ac: andi $v1, $a1, 0x800
label_0x5534b0:
    if (v1 == 0) goto label_0x553504;                           // 0x005534b0: beqz $v1, 0x553504
    v1 = 8 << 16;                                               // 0x005534b4: lui $v1, 8
    v1 = 4 << 16;                                               // 0x005534b8: lui $v1, 4
    v1 = 0x00040004;  // v1 | 4                                 // 0x005534bc: ori $v1, $v1, 4
    v1 = a0 & v1;                                               // 0x005534c0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5534e0;                           // 0x005534c4: beqz $v1, 0x5534e0
    v1 = 8 << 16;                                               // 0x005534c8: lui $v1, 8
    func_005b7540();  // 5b7540                                 // 0x005534cc: jal 0x5b7540
    /* nop */                                                   // 0x005534d0: nop 
    goto label_0x55362c;                                        // 0x005534d4: b 0x55362c
    /* nop */                                                   // 0x005534d8: nop 
    v1 = 8 << 16;                                               // 0x005534dc: lui $v1, 8
label_0x5534e0:
    v1 = 0x00080008;  // v1 | 8                                 // 0x005534e0: ori $v1, $v1, 8
    v1 = a0 & v1;                                               // 0x005534e4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553670;                           // 0x005534e8: beqz $v1, 0x553670
    /* nop */                                                   // 0x005534ec: nop 
    func_005b7620();  // 5b7620                                 // 0x005534f0: jal 0x5b7620
    /* nop */                                                   // 0x005534f4: nop 
    goto label_0x55362c;                                        // 0x005534f8: b 0x55362c
    /* nop */                                                   // 0x005534fc: nop 
    v1 = 8 << 16;                                               // 0x00553500: lui $v1, 8
label_0x553504:
    v1 = 0x00080008;  // v1 | 8                                 // 0x00553504: ori $v1, $v1, 8
    v1 = a0 & v1;                                               // 0x00553508: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553528;                           // 0x0055350c: beqz $v1, 0x553528
    v1 = 4 << 16;                                               // 0x00553510: lui $v1, 4
    func_005a1780();  // 5a1780                                 // 0x00553514: jal 0x5a1780
    /* nop */                                                   // 0x00553518: nop 
    goto label_0x55362c;                                        // 0x0055351c: b 0x55362c
    /* nop */                                                   // 0x00553520: nop 
    v1 = 4 << 16;                                               // 0x00553524: lui $v1, 4
label_0x553528:
    v1 = 0x00040004;  // v1 | 4                                 // 0x00553528: ori $v1, $v1, 4
    v1 = a0 & v1;                                               // 0x0055352c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55354c;                           // 0x00553530: beqz $v1, 0x55354c
    v1 = 1 << 16;                                               // 0x00553534: lui $v1, 1
    func_005a1930();  // 5a1930                                 // 0x00553538: jal 0x5a1930
    /* nop */                                                   // 0x0055353c: nop 
    goto label_0x55362c;                                        // 0x00553540: b 0x55362c
    /* nop */                                                   // 0x00553544: nop 
    v1 = 1 << 16;                                               // 0x00553548: lui $v1, 1
label_0x55354c:
    v1 = 0x00010001;  // v1 | 1                                 // 0x0055354c: ori $v1, $v1, 1
    v1 = a0 & v1;                                               // 0x00553550: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553570;                           // 0x00553554: beqz $v1, 0x553570
    v1 = 2 << 16;                                               // 0x00553558: lui $v1, 2
    func_005b7290();  // 5b7290                                 // 0x0055355c: jal 0x5b7290
    /* nop */                                                   // 0x00553560: nop 
    goto label_0x55362c;                                        // 0x00553564: b 0x55362c
    /* nop */                                                   // 0x00553568: nop 
    v1 = 2 << 16;                                               // 0x0055356c: lui $v1, 2
label_0x553570:
    v1 = 0x00020002;  // v1 | 2                                 // 0x00553570: ori $v1, $v1, 2
    v1 = a0 & v1;                                               // 0x00553574: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553670;                           // 0x00553578: beqz $v1, 0x553670
    /* nop */                                                   // 0x0055357c: nop 
    func_005b7400();  // 5b7400                                 // 0x00553580: jal 0x5b7400
    /* nop */                                                   // 0x00553584: nop 
    goto label_0x55362c;                                        // 0x00553588: b 0x55362c
    /* nop */                                                   // 0x0055358c: nop 
label_0x553590:
    a1 = 1 << 16;                                               // 0x00553590: lui $a1, 1
    a1 = 0x00010001;  // a1 | 1                                 // 0x00553594: ori $a1, $a1, 1
    a1 = a0 & a1;                                               // 0x00553598: and $a1, $a0, $a1
    if (a1 == 0) goto label_0x5535c4;                           // 0x0055359c: beqz $a1, 0x5535c4
    a1 = 2 << 16;                                               // 0x005535a0: lui $a1, 2
    v0 = 3;                                                     // 0x005535a4: addiu $v0, $zero, 3
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005535a8: sb $v0, 0x29($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005535ac: lw $v0, -0x5ddc($gp)
    func_00552a10();  // 552a10                                 // 0x005535b0: jal 0x552a10
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x005535b4: sb $zero, 0x2a($v0)
    goto label_0x55362c;                                        // 0x005535b8: b 0x55362c
    /* nop */                                                   // 0x005535bc: nop 
    a1 = 2 << 16;                                               // 0x005535c0: lui $a1, 2
label_0x5535c4:
    a1 = 0x00020002;  // a1 | 2                                 // 0x005535c4: ori $a1, $a1, 2
    a1 = a0 & a1;                                               // 0x005535c8: and $a1, $a0, $a1
    if (a1 == 0) goto label_0x5535ec;                           // 0x005535cc: beqz $a1, 0x5535ec
    /* nop */                                                   // 0x005535d0: nop 
    *(uint8_t*)((v1) + 0x29) = 0;                               // 0x005535d4: sb $zero, 0x29($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005535d8: lw $v0, -0x5ddc($gp)
    func_00552a10();  // 552a10                                 // 0x005535dc: jal 0x552a10
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x005535e0: sb $zero, 0x2a($v0)
    goto label_0x55362c;                                        // 0x005535e4: b 0x55362c
    /* nop */                                                   // 0x005535e8: nop 
label_0x5535ec:
    v1 = 4 << 16;                                               // 0x005535ec: lui $v1, 4
    v1 = 0x00040004;  // v1 | 4                                 // 0x005535f0: ori $v1, $v1, 4
    v1 = a0 & v1;                                               // 0x005535f4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553614;                           // 0x005535f8: beqz $v1, 0x553614
    v1 = 8 << 16;                                               // 0x005535fc: lui $v1, 8
    func_005a1930();  // 5a1930                                 // 0x00553600: jal 0x5a1930
    /* nop */                                                   // 0x00553604: nop 
    goto label_0x55362c;                                        // 0x00553608: b 0x55362c
    /* nop */                                                   // 0x0055360c: nop 
    v1 = 8 << 16;                                               // 0x00553610: lui $v1, 8
label_0x553614:
    v1 = 0x00080008;  // v1 | 8                                 // 0x00553614: ori $v1, $v1, 8
    v1 = a0 & v1;                                               // 0x00553618: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x553670;                           // 0x0055361c: beqz $v1, 0x553670
    /* nop */                                                   // 0x00553620: nop 
    func_005a1780();  // 5a1780                                 // 0x00553624: jal 0x5a1780
    /* nop */                                                   // 0x00553628: nop 
label_0x55362c:
    goto label_0x553674;                                        // 0x0055362c: b 0x553674
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00553630: ld $ra, 0x50($sp)
label_0x553634:
    a1 = 4 << 16;                                               // 0x00553634: lui $a1, 4
    s0 = (int64_t)a3 << 0x38;                                   // 0x00553638: dsll32 $s0, $a3, 0x18
    a2 = 0x00040004;  // a1 | 4                                 // 0x0055363c: ori $a2, $a1, 4
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00553640: dsra32 $s0, $s0, 0x18
    a1 = 8 << 16;                                               // 0x00553644: lui $a1, 8
    s4 = a0 & a2;                                               // 0x00553648: and $s4, $a0, $a2
    a1 = 0x00080008;  // a1 | 8                                 // 0x0055364c: ori $a1, $a1, 8
    s3 = a0 & a1;                                               // 0x00553650: and $s3, $a0, $a1
    a1 = 1 << 16;                                               // 0x00553654: lui $a1, 1
    a2 = 0x00010001;  // a1 | 1                                 // 0x00553658: ori $a2, $a1, 1
    a1 = 2 << 16;                                               // 0x0055365c: lui $a1, 2
    s2 = a0 & a2;                                               // 0x00553660: and $s2, $a0, $a2
    a1 = 0x00020002;  // a1 | 2                                 // 0x00553664: ori $a1, $a1, 2
    goto label_0x5533b0;                                        // 0x00553668: b 0x5533b0
    s1 = a0 & a1;                                               // 0x0055366c: and $s1, $a0, $a1
label_0x553670:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00553670: ld $ra, 0x50($sp)
label_0x553674:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00553674: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553678: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055367c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553680: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553684: lq $s0, 0($sp)
    return;                                                     // 0x00553688: jr $ra
    sp = sp + 0x60;                                             // 0x0055368c: addiu $sp, $sp, 0x60
}