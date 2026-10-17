void func_007046e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007046e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007046e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007046e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007046ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xd6b);                             // 0x007046f0: lbu $v1, 0xd6b($a0)
    if (v1 != 0) goto label_0x70474c;                           // 0x007046f4: bnez $v1, 0x70474c
    s1 = a0;                                                    // 0x007046f8: move $s1, $a0
    func_00612150();  // 612150                                 // 0x007046fc: jal 0x612150
    a1 = 0xfa;                                                  // 0x00704700: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x70474c;                           // 0x00704704: beqz $v0, 0x70474c
    /* nop */                                                   // 0x00704708: nop 
    v0 = 0x4316 << 16;                                          // 0x0070470c: lui $v0, 0x4316
    a0 = s1;                                                    // 0x00704710: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704714: mtc1 $v0, $f12
    func_00704d90();  // 704d90                                 // 0x00704718: jal 0x704d90
    a1 = 0 | 0x8000;                                            // 0x0070471c: ori $a1, $zero, 0x8000
    if (v0 == 0) goto label_0x70473c;                           // 0x00704720: beqz $v0, 0x70473c
    a0 = s1;                                                    // 0x00704724: move $a0, $s1
    func_00708780();  // 708780                                 // 0x00704728: jal 0x708780
    a0 = s1;                                                    // 0x0070472c: move $a0, $s1
    goto label_0x704a5c;                                        // 0x00704730: b 0x704a5c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00704734: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x00704738: move $a0, $s1
label_0x70473c:
    func_007086a0();  // 7086a0                                 // 0x0070473c: jal 0x7086a0
    /* nop */                                                   // 0x00704740: nop 
    goto label_0x704a58;                                        // 0x00704744: b 0x704a58
    /* nop */                                                   // 0x00704748: nop 
label_0x70474c:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0070474c: lbu $a0, 0xa($s1)
    v1 = 1;                                                     // 0x00704750: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7048ec;                          // 0x00704754: beq $a0, $v1, 0x7048ec
    /* nop */                                                   // 0x00704758: nop 
    if (a0 == 0) goto label_0x704850;                           // 0x0070475c: beqz $a0, 0x704850
    /* nop */                                                   // 0x00704760: nop 
    v1 = 0xff;                                                  // 0x00704764: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x704778;                          // 0x00704768: beq $a0, $v1, 0x704778
    /* nop */                                                   // 0x0070476c: nop 
    goto label_0x704a38;                                        // 0x00704770: b 0x704a38
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00704774: lh $v1, 0xe($s1)
label_0x704778:
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x00704778: lb $a2, 0xcb6($s1)
    a0 = s1 + 0xc60;                                            // 0x0070477c: addiu $a0, $s1, 0xc60
    t0 = *(int8_t*)((s1) + 0xbb5);                              // 0x00704780: lb $t0, 0xbb5($s1)
    a1 = s1 + 0x38;                                             // 0x00704784: addiu $a1, $s1, 0x38
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x00704788: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x0070478c: jal 0x610570
    a3 = 0;                                                     // 0x00704790: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x00704794: sb $v0, 0xcb7($s1)
    at = 0x72 << 16;                                            // 0x00704798: lui $at, 0x72
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0070479c: lhu $v1, 0x1f2($s1)
    v0 = g_0071a0b6;  // Global at 0x0071a0b6                   // 0x007047a0: lh $v0, -0x5f4a($at)
    if (v1 == v0) goto label_0x7047d0;                          // 0x007047a4: beq $v1, $v0, 0x7047d0
    /* nop */                                                   // 0x007047a8: nop 
    v0 = 0x4120 << 16;                                          // 0x007047ac: lui $v0, 0x4120
    a0 = s1;                                                    // 0x007047b0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007047b4: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x007047b8: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007047bc: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x007047c0: jal 0x708360
    a2 = 0;                                                     // 0x007047c4: move $a2, $zero
    goto label_0x7047fc;                                        // 0x007047c8: b 0x7047fc
    a0 = 1;                                                     // 0x007047cc: addiu $a0, $zero, 1
label_0x7047d0:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x007047d0: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x007047d4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007047d8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007047dc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007047e0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007047e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007047e8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007047ec: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007047f0: jal 0x55eb00
    a0 = s1;                                                    // 0x007047f4: move $a0, $s1
    a0 = 1;                                                     // 0x007047f8: addiu $a0, $zero, 1
label_0x7047fc:
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x007047fc: sb $a0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00704800: sb $zero, 0xb($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00704804: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0xd66) = 0;                             // 0x00704808: sh $zero, 0xd66($s1)
    v1 = v0 & 0xffff;                                           // 0x0070480c: andi $v1, $v0, 0xffff
    a0 = 0x0024a5d8;  // gp-0x6b18                              // 0x00704810: addiu $a0, $gp, -0x6b18
    a1 = v1 & 3;                                                // 0x00704814: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x00704818: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x0070481c: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x00704820: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00704824: lh $a0, 0($a0)
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x00704828: sh $a0, 0xe($s1)
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x0070482c: lh $a1, 0xe($s1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704830: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00704834: div $zero, $a1, $a0
    /* nop */                                                   // 0x00704838: nop 
    /* nop */                                                   // 0x0070483c: nop 
    a0 = lo;                                                    // 0x00704840: mflo $a0
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x00704844: sh $a0, 0xe($s1)
    goto label_0x704a58;                                        // 0x00704848: b 0x704a58
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x0070484c: sb $v1, 0xc54($s1)
label_0x704850:
    v0 = a0 + 1;                                                // 0x00704850: addiu $v0, $a0, 1
    a1 = 0x78;                                                  // 0x00704854: addiu $a1, $zero, 0x78
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00704858: sb $v0, 0xa($s1)
    *(uint16_t*)((s1) + 0xd66) = 0;                             // 0x0070485c: sh $zero, 0xd66($s1)
    v0 = 0x6e;                                                  // 0x00704860: addiu $v0, $zero, 0x6e
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704864: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00704868: lh $v1, 0xe($s1)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0070486c: div $zero, $a1, $a0
    /* nop */                                                   // 0x00704870: nop 
    /* nop */                                                   // 0x00704874: nop 
    a0 = lo;                                                    // 0x00704878: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070487c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00704880: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00704884: addu $v1, $v1, $a0
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00704888: sh $v1, 0xe($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0070488c: lhu $v1, 0x1f2($s1)
    if (v1 == v0) goto label_0x7048bc;                          // 0x00704890: beq $v1, $v0, 0x7048bc
    /* nop */                                                   // 0x00704894: nop 
    v0 = 0x4120 << 16;                                          // 0x00704898: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0070489c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007048a0: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x007048a4: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007048a8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x007048ac: jal 0x708360
    a2 = 0;                                                     // 0x007048b0: move $a2, $zero
    goto label_0x704a34;                                        // 0x007048b4: b 0x704a34
    /* nop */                                                   // 0x007048b8: nop 
label_0x7048bc:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x007048bc: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x007048c0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007048c4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007048c8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007048cc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007048d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007048d4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007048d8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007048dc: jal 0x55eb00
    a0 = s1;                                                    // 0x007048e0: move $a0, $s1
    goto label_0x704a34;                                        // 0x007048e4: b 0x704a34
    /* nop */                                                   // 0x007048e8: nop 
label_0x7048ec:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x007048ec: lhu $v1, 0x1f2($s1)
    v0 = *(uint16_t*)((s1) + 0x212);                            // 0x007048f0: lhu $v0, 0x212($s1)
    if (v1 == v0) goto label_0x704930;                          // 0x007048f4: beq $v1, $v0, 0x704930
    s0 = 0;                                                     // 0x007048f8: move $s0, $zero
    FPU_F1 = *(float*)((s1) + 0x204);  // Load float            // 0x007048fc: lwc1 $f1, 0x204($s1)
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x00704900: lwc1 $f0, 0x208($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00704904: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x704930;                          // 0x00704908: bc1t 0x704930
    /* nop */                                                   // 0x0070490c: nop 
    FPU_F12 = *(float*)((s1) + 0x1e4);  // Load float           // 0x00704910: lwc1 $f12, 0x1e4($s1)
    v0 = 0x4120 << 16;                                          // 0x00704914: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704918: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0070491c: move $a0, $s1
    a1 = 3;                                                     // 0x00704920: addiu $a1, $zero, 3
    func_00708360();  // 708360                                 // 0x00704924: jal 0x708360
    a2 = 0;                                                     // 0x00704928: move $a2, $zero
    s0 = 1;                                                     // 0x0070492c: daddiu $s0, $zero, 1
label_0x704930:
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x00704930: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00704934: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00704938: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x0070493c: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x00704940: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00704944: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00704948: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0070494c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00704950: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00704954: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x00704958: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0070495c: madd.s $f12, $f0, $f0
    v0 = 0x4220 << 16;                                          // 0x00704960: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00704964: mtc1 $v0, $f1
    /* nop */                                                   // 0x00704968: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070496c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x7049a8;                         // 0x00704970: bc1f 0x7049a8
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x00704974: swc1 $f0, -0x5e14($gp)
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x00704978: lbu $v0, 0xcb7($s1)
    a0 = s1 + 0xc60;                                            // 0x0070497c: addiu $a0, $s1, 0xc60
    a1 = s1 + 0x38;                                             // 0x00704980: addiu $a1, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x00704984: sb $v0, 0xcb6($s1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x00704988: lb $a2, 0xcb6($s1)
    t0 = *(int8_t*)((s1) + 0xbb5);                              // 0x0070498c: lb $t0, 0xbb5($s1)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x00704990: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x00704994: jal 0x610570
    a3 = 0;                                                     // 0x00704998: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0070499c: sb $v0, 0xcb7($s1)
    v0 = 0x44;                                                  // 0x007049a0: addiu $v0, $zero, 0x44
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x007049a4: sb $v0, 0xc54($s1)
label_0x7049a8:
    v0 = *(int8_t*)((s1) + 0xc9f);                              // 0x007049a8: lb $v0, 0xc9f($s1)
    if (v0 == 0) goto label_0x7049dc;                           // 0x007049ac: beqz $v0, 0x7049dc
    /* nop */                                                   // 0x007049b0: nop 
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x007049b4: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x007049b8: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x007049bc: addiu $a1, $s1, 0xc60
    a3 = 0xe38;                                                 // 0x007049c0: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x007049c4: jal 0x613e30
    t0 = 0;                                                     // 0x007049c8: move $t0, $zero
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x007049cc: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x007049d0: addu $v1, $v1, $v0
    goto label_0x704a00;                                        // 0x007049d4: b 0x704a00
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x007049d8: sh $v1, 0x92($s1)
label_0x7049dc:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x007049dc: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x007049e0: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x007049e4: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x007049e8: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x007049ec: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x007049f0: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x007049f4: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x007049f8: addu $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x007049fc: sh $v1, 0x92($s1)
label_0x704a00:
    v1 = s0 & 0xff;                                             // 0x00704a00: andi $v1, $s0, 0xff
    if (v1 != 0) goto label_0x704a34;                           // 0x00704a04: bnez $v1, 0x704a34
    /* nop */                                                   // 0x00704a08: nop 
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x00704a0c: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x00704a10: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00704a14: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00704a18: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00704a1c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00704a20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00704a24: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00704a28: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00704a2c: jal 0x55eb00
    a0 = s1;                                                    // 0x00704a30: move $a0, $s1
label_0x704a34:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00704a34: lh $v1, 0xe($s1)
label_0x704a38:
    v1 = v1 + -1;                                               // 0x00704a38: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00704a3c: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00704a40: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00704a44: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x704a58;                            // 0x00704a48: bgtz $v1, 0x704a58
    /* nop */                                                   // 0x00704a4c: nop 
    func_00708430();  // 708430                                 // 0x00704a50: jal 0x708430
    a0 = s1;                                                    // 0x00704a54: move $a0, $s1
label_0x704a58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00704a58: ld $ra, 0x20($sp)
label_0x704a5c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00704a5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00704a60: lq $s0, 0($sp)
    return;                                                     // 0x00704a64: jr $ra
    sp = sp + 0x30;                                             // 0x00704a68: addiu $sp, $sp, 0x30
}