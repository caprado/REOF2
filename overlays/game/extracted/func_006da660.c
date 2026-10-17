void func_006da660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006da660: addiu $sp, $sp, -0x30
    v1 = 0xff;                                                  // 0x006da664: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006da668: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006da66c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006da670: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006da674: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006da678: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006da67c: sb $a1, 0x115($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006da680: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6da768;                          // 0x006da684: beq $a1, $v1, 0x6da768
    s0 = a0;                                                    // 0x006da688: move $s0, $a0
    if (a1 == 0) goto label_0x6da768;                           // 0x006da68c: beqz $a1, 0x6da768
    /* nop */                                                   // 0x006da690: nop 
    v1 = *(uint8_t*)((s0) + 0xd81);                             // 0x006da694: lbu $v1, 0xd81($s0)
    if (v1 != 0) goto label_0x6da768;                           // 0x006da698: bnez $v1, 0x6da768
    a1 = 0xfa;                                                  // 0x006da69c: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006da6a0: jal 0x612150
    /* nop */                                                   // 0x006da6a4: nop 
    if (v0 == 0) goto label_0x6da768;                           // 0x006da6a8: beqz $v0, 0x6da768
    a0 = s0;                                                    // 0x006da6ac: move $a0, $s0
    func_006de090();  // 6de090                                 // 0x006da6b0: jal 0x6de090
    /* nop */                                                   // 0x006da6b4: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006da6b8: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006da6bc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6da754;                          // 0x006da6c0: bne $v1, $v0, 0x6da754
    v0 = 0x3f80 << 16;                                          // 0x006da6c4: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006da6c8: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x6da750;                           // 0x006da6cc: bnez $v0, 0x6da750
    a0 = s0;                                                    // 0x006da6d0: move $a0, $s0
    func_006dd000();  // 6dd000                                 // 0x006da6d4: jal 0x6dd000
    /* nop */                                                   // 0x006da6d8: nop 
    if (v0 < 0) goto label_0x6da6f0;                            // 0x006da6dc: bltz $v0, 0x6da6f0
    v1 = (unsigned)v0 >> 1;                                     // 0x006da6e0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006da6e4: mtc1 $v0, $f0
    goto label_0x6da708;                                        // 0x006da6e8: b 0x6da708
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006da6ec: cvt.s.w $f20, $f0
label_0x6da6f0:
    v0 = v0 & 1;                                                // 0x006da6f0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006da6f4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006da6f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006da6fc: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006da700: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006da704: add.s $f20, $f20, $f20
label_0x6da708:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006da708: mtc1 $zero, $f0
    /* nop */                                                   // 0x006da70c: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x006da710: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x6da750;                          // 0x006da714: bc1t 0x6da750
    v0 = 1;                                                     // 0x006da718: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006da71c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006da720: sb $v0, 9($s0)
    func_0055eff0();  // 55eff0                                 // 0x006da724: jal 0x55eff0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006da728: sb $zero, 0x115($s0)
    v0 = 0x4120 << 16;                                          // 0x006da72c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006da730: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006da734: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006da738: addiu $a1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x006da73c: mov.s $f12, $f20
    func_006ddbe0();  // 6ddbe0                                 // 0x006da740: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006da744: move $a2, $zero
    goto label_0x6dab78;                                        // 0x006da748: b 0x6dab78
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006da74c: ld $ra, 0x20($sp)
label_0x6da750:
    v0 = 0x3f80 << 16;                                          // 0x006da750: lui $v0, 0x3f80
label_0x6da754:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006da754: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006da758: jal 0x55eb00
    a0 = s0;                                                    // 0x006da75c: move $a0, $s0
    goto label_0x6dab74;                                        // 0x006da760: b 0x6dab74
    /* nop */                                                   // 0x006da764: nop 
label_0x6da768:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006da768: lbu $a1, 0xa($s0)
    a0 = 1;                                                     // 0x006da76c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6da970;                          // 0x006da770: beq $a1, $a0, 0x6da970
    /* nop */                                                   // 0x006da774: nop 
    if (a1 == 0) goto label_0x6da8c0;                           // 0x006da778: beqz $a1, 0x6da8c0
    v1 = 0xff;                                                  // 0x006da77c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6da790;                          // 0x006da780: beq $a1, $v1, 0x6da790
    /* nop */                                                   // 0x006da784: nop 
    goto label_0x6dab2c;                                        // 0x006da788: b 0x6dab2c
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006da78c: lh $v1, 0xe($s0)
label_0x6da790:
    *(uint8_t*)((s0) + 0xd81) = a0;                             // 0x006da790: sb $a0, 0xd81($s0)
    v1 = 0x1e;                                                  // 0x006da794: addiu $v1, $zero, 0x1e
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da798: lbu $v0, -0x5f20($gp)
    a0 = s0 + 0xc60;                                            // 0x006da79c: addiu $a0, $s0, 0xc60
    a1 = s0 + 0x38;                                             // 0x006da7a0: addiu $a1, $s0, 0x38
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006da7a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006da7a8: nop 
    /* nop */                                                   // 0x006da7ac: nop 
    v0 = lo;                                                    // 0x006da7b0: mflo $v0
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006da7b4: sh $v0, 0xd70($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006da7b8: lb $a2, 0xcb6($s0)
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006da7bc: lb $t0, 0xbb5($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006da7c0: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006da7c4: jal 0x610570
    a3 = 0;                                                     // 0x006da7c8: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006da7cc: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006da7d0: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x006da7d4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6da7f0;                          // 0x006da7d8: bne $v1, $v0, 0x6da7f0
    at = 0x75 << 16;                                            // 0x006da7dc: lui $at, 0x75
    func_006ddea0();  // 6ddea0                                 // 0x006da7e0: jal 0x6ddea0
    a0 = s0;                                                    // 0x006da7e4: move $a0, $s0
    goto label_0x6dab74;                                        // 0x006da7e8: b 0x6dab74
    /* nop */                                                   // 0x006da7ec: nop 
label_0x6da7f0:
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006da7f0: lhu $v0, 0x1f2($s0)
    v1 = g_0074dd76;  // Global at 0x0074dd76                   // 0x006da7f4: lh $v1, -0x228a($at)
    if (v1 == v0) goto label_0x6da824;                          // 0x006da7f8: beq $v1, $v0, 0x6da824
    v0 = 0x3f80 << 16;                                          // 0x006da7fc: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006da800: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006da804: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006da808: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006da80c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006da810: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006da814: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006da818: move $a2, $zero
    goto label_0x6da834;                                        // 0x006da81c: b 0x6da834
    a0 = s0;                                                    // 0x006da820: move $a0, $s0
label_0x6da824:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006da824: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006da828: jal 0x55eb00
    a0 = s0;                                                    // 0x006da82c: move $a0, $s0
    a0 = s0;                                                    // 0x006da830: move $a0, $s0
label_0x6da834:
    a1 = s0 + 0xc60;                                            // 0x006da834: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006da838: jal 0x613cf0
    a2 = 0 | 0xaaa0;                                            // 0x006da83c: ori $a2, $zero, 0xaaa0
    if (v0 != 0) goto label_0x6da868;                           // 0x006da840: bnez $v0, 0x6da868
    /* nop */                                                   // 0x006da844: nop 
    v0 = 1;                                                     // 0x006da848: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x006da84c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006da850: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x006da854: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006da858: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006da85c: sb $v0, 0xa($s0)
    goto label_0x6da874;                                        // 0x006da860: b 0x6da874
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006da864: sb $zero, 0xb($s0)
label_0x6da868:
    v0 = 1;                                                     // 0x006da868: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006da86c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006da870: sb $zero, 0xb($s0)
label_0x6da874:
    func_001ae5c0();  // 1ae5c0                                 // 0x006da874: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006da878: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006da87c: andi $v1, $v0, 0xffff
    a0 = 0x0024a370;  // gp-0x6d80                              // 0x006da880: addiu $a0, $gp, -0x6d80
    a1 = v1 & 3;                                                // 0x006da884: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x006da888: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x006da88c: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x006da890: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x006da894: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006da898: sh $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x006da89c: lh $a1, 0xe($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da8a0: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006da8a4: div $zero, $a1, $a0
    /* nop */                                                   // 0x006da8a8: nop 
    /* nop */                                                   // 0x006da8ac: nop 
    a0 = lo;                                                    // 0x006da8b0: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006da8b4: sh $a0, 0xe($s0)
    goto label_0x6dab74;                                        // 0x006da8b8: b 0x6dab74
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006da8bc: sb $v1, 0xc54($s0)
label_0x6da8c0:
    v0 = a1 + 1;                                                // 0x006da8c0: addiu $v0, $a1, 1
    v1 = 0x1e;                                                  // 0x006da8c4: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006da8c8: sb $v0, 0xa($s0)
    at = 0x75 << 16;                                            // 0x006da8cc: lui $at, 0x75
    *(uint8_t*)((s0) + 0xd81) = a0;                             // 0x006da8d0: sb $a0, 0xd81($s0)
    v0 = 0x78;                                                  // 0x006da8d4: addiu $v0, $zero, 0x78
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da8d8: lbu $a0, -0x5f20($gp)
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006da8dc: div $zero, $v1, $a0
    /* nop */                                                   // 0x006da8e0: nop 
    /* nop */                                                   // 0x006da8e4: nop 
    v1 = lo;                                                    // 0x006da8e8: mflo $v1
    lo1 = v0 / a0; hi1 = v0 % a0;                               // 0x006da8ec: div1 $zero, $v0, $a0
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006da8f0: sh $v1, 0xd70($s0)
    /* nop */                                                   // 0x006da8f4: nop 
    v0 = lo1;                                                   // 0x006da8f8: mflo1 $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006da8fc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006da900: lh $v0, 0xe($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006da904: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006da908: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006da90c: sh $v0, 0xe($s0)
    v1 = g_0074dd76;  // Global at 0x0074dd76                   // 0x006da910: lh $v1, -0x228a($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006da914: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6da944;                          // 0x006da918: beq $v1, $v0, 0x6da944
    v0 = 0x3f80 << 16;                                          // 0x006da91c: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006da920: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006da924: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006da928: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006da92c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006da930: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006da934: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006da938: move $a2, $zero
    goto label_0x6da954;                                        // 0x006da93c: b 0x6da954
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da940: lbu $v1, -0x5f20($gp)
label_0x6da944:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006da944: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006da948: jal 0x55eb00
    a0 = s0;                                                    // 0x006da94c: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da950: lbu $v1, -0x5f20($gp)
label_0x6da954:
    a0 = 0x3c;                                                  // 0x006da954: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006da958: div $zero, $a0, $v1
    /* nop */                                                   // 0x006da95c: nop 
    /* nop */                                                   // 0x006da960: nop 
    v1 = lo;                                                    // 0x006da964: mflo $v1
    goto label_0x6dab28;                                        // 0x006da968: b 0x6dab28
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006da96c: sh $v1, 0xc($s0)
label_0x6da970:
    func_006dab90();  // 6dab90                                 // 0x006da970: jal 0x6dab90
    a0 = s0;                                                    // 0x006da974: move $a0, $s0
    if (v0 == 0) goto label_0x6da998;                           // 0x006da978: beqz $v0, 0x6da998
    /* nop */                                                   // 0x006da97c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006da980: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006da984: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006da988: jal 0x55eb00
    a0 = s0;                                                    // 0x006da98c: move $a0, $s0
    goto label_0x6dab74;                                        // 0x006da990: b 0x6dab74
    /* nop */                                                   // 0x006da994: nop 
label_0x6da998:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006da998: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006da99c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006da9a0: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e60) = FPU_F0;  // Store float         // 0x006da9a4: swc1 $f0, -0x5e60($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006da9a8: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006da9ac: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e60);  // Load float          // 0x006da9b0: lwc1 $f2, -0x5e60($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006da9b4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006da9b8: mula.s $f2, $f2
    *(float*)((gp) + -0x5e64) = FPU_F0;  // Store float         // 0x006da9bc: swc1 $f0, -0x5e64($gp)
    func_003449c0();  // 3449c0                                 // 0x006da9c0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006da9c4: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e68) = FPU_F0;  // Store float         // 0x006da9c8: swc1 $f0, -0x5e68($gp)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006da9cc: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006da9d0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006da9d4: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006da9d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006da9dc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6daac0;                            // 0x006da9e0: bgtz $v0, 0x6daac0
    /* nop */                                                   // 0x006da9e4: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006da9e8: sh $zero, 0xc($s0)
    v0 = 0x42c8 << 16;                                          // 0x006da9ec: lui $v0, 0x42c8
    FPU_F1 = *(float*)((gp) + -0x5e68);  // Load float          // 0x006da9f0: lwc1 $f1, -0x5e68($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006da9f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006da9f8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006da9fc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6daac0;                         // 0x006daa00: bc1f 0x6daac0
    /* nop */                                                   // 0x006daa04: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006daa08: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006daa0c: move $a0, $s0
    func_006dab90();  // 6dab90                                 // 0x006daa10: jal 0x6dab90
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006daa14: sb $v0, 0xcb6($s0)
    if (v0 != 0) goto label_0x6dab74;                           // 0x006daa18: bnez $v0, 0x6dab74
    /* nop */                                                   // 0x006daa1c: nop 
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006daa20: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x006daa24: addiu $a0, $s0, 0xc60
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006daa28: lb $t0, 0xbb5($s0)
    a1 = s0 + 0x38;                                             // 0x006daa2c: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006daa30: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006daa34: jal 0x610570
    a3 = 0;                                                     // 0x006daa38: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006daa3c: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006daa40: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x006daa44: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6daa60;                          // 0x006daa48: bne $v1, $v0, 0x6daa60
    a0 = s0;                                                    // 0x006daa4c: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006daa50: jal 0x6ddea0
    /* nop */                                                   // 0x006daa54: nop 
    goto label_0x6dab74;                                        // 0x006daa58: b 0x6dab74
    /* nop */                                                   // 0x006daa5c: nop 
label_0x6daa60:
    v0 = 0x44;                                                  // 0x006daa60: addiu $v0, $zero, 0x44
    a0 = s0;                                                    // 0x006daa64: move $a0, $s0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006daa68: sb $v0, 0xc54($s0)
    a1 = s0 + 0xc60;                                            // 0x006daa6c: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006daa70: jal 0x613cf0
    a2 = 0x71c;                                                 // 0x006daa74: addiu $a2, $zero, 0x71c
    if (v0 == 0) goto label_0x6dab74;                           // 0x006daa78: beqz $v0, 0x6dab74
    a0 = 1;                                                     // 0x006daa7c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006daa80: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006daa84: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x006daa88: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006daa8c: andi $v1, $v1, 3
    v0 = 0x0024a370;  // gp-0x6d80                              // 0x006daa90: addiu $v0, $gp, -0x6d80
    v1 = v1 << 1;                                               // 0x006daa94: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006daa98: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006daa9c: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006daaa0: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006daaa4: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006daaa8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006daaac: div $zero, $v1, $v0
    /* nop */                                                   // 0x006daab0: nop 
    /* nop */                                                   // 0x006daab4: nop 
    v0 = lo;                                                    // 0x006daab8: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006daabc: sh $v0, 0xe($s0)
label_0x6daac0:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006daac0: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6daaf4;                           // 0x006daac4: beqz $v0, 0x6daaf4
    /* nop */                                                   // 0x006daac8: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006daacc: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006daad0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006daad4: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006daad8: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006daadc: jal 0x613e30
    t0 = 0;                                                     // 0x006daae0: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006daae4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006daae8: addu $v0, $v1, $v0
    goto label_0x6dab18;                                        // 0x006daaec: b 0x6dab18
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006daaf0: sh $v0, 0x92($s0)
label_0x6daaf4:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006daaf4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006daaf8: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006daafc: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006dab00: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006dab04: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006dab08: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dab0c: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006dab10: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006dab14: sh $v0, 0x92($s0)
label_0x6dab18:
    v0 = 0x3f80 << 16;                                          // 0x006dab18: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dab1c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dab20: jal 0x55eb00
    a0 = s0;                                                    // 0x006dab24: move $a0, $s0
label_0x6dab28:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006dab28: lh $v1, 0xe($s0)
label_0x6dab2c:
    v1 = v1 + -1;                                               // 0x006dab2c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006dab30: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dab34: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dab38: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dab4c;                            // 0x006dab3c: bgtz $v1, 0x6dab4c
    a0 = s0;                                                    // 0x006dab40: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006dab44: jal 0x6ddea0
    /* nop */                                                   // 0x006dab48: nop 
label_0x6dab4c:
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006dab4c: lh $v1, 0xd70($s0)
    v1 = v1 + -1;                                               // 0x006dab50: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006dab54: sh $v1, 0xd70($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dab58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dab5c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dab70;                            // 0x006dab60: bgtz $v1, 0x6dab70
    v1 = 1;                                                     // 0x006dab64: addiu $v1, $zero, 1
    goto label_0x6dab74;                                        // 0x006dab68: b 0x6dab74
    *(uint8_t*)((s0) + 0xd81) = 0;                              // 0x006dab6c: sb $zero, 0xd81($s0)
label_0x6dab70:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006dab70: sb $v1, 0xd81($s0)
label_0x6dab74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dab74: ld $ra, 0x20($sp)
label_0x6dab78:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006dab78: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006dab7c: lq $s0, 0x10($sp)
    return;                                                     // 0x006dab80: jr $ra
    sp = sp + 0x30;                                             // 0x006dab84: addiu $sp, $sp, 0x30
}