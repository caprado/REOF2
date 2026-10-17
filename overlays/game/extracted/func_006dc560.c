void func_006dc560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dc560: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x006dc564: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dc568: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006dc56c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006dc570: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x006dc574: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x006dc578: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x006dc57c: sb $v1, 0x115($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dc580: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6dc7d4;                          // 0x006dc584: beq $v1, $v0, 0x6dc7d4
    s0 = a0;                                                    // 0x006dc588: move $s0, $a0
    v0 = 2;                                                     // 0x006dc58c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6dc774;                          // 0x006dc590: beq $v1, $v0, 0x6dc774
    v0 = 0x3f80 << 16;                                          // 0x006dc594: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006dc598: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6dc664;                          // 0x006dc59c: beq $v1, $v0, 0x6dc664
    /* nop */                                                   // 0x006dc5a0: nop 
    if (v1 == 0) goto label_0x6dc5cc;                           // 0x006dc5a4: beqz $v1, 0x6dc5cc
    v0 = 1;                                                     // 0x006dc5a8: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006dc5ac: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6dc5c4;                          // 0x006dc5b0: beq $v1, $v0, 0x6dc5c4
    v0 = 0x40;                                                  // 0x006dc5b4: addiu $v0, $zero, 0x40
    goto label_0x6dc824;                                        // 0x006dc5b8: b 0x6dc824
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc5bc: lw $v0, -0x5e58($gp)
    v0 = 0x40;                                                  // 0x006dc5c0: addiu $v0, $zero, 0x40
label_0x6dc5c4:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dc5c4: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006dc5c8: addiu $v0, $zero, 1
label_0x6dc5cc:
    a0 = s0;                                                    // 0x006dc5cc: move $a0, $s0
    func_006de5a0();  // 6de5a0                                 // 0x006dc5d0: jal 0x6de5a0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc5d4: sb $v0, 0xa($s0)
    if (v0 == 0) goto label_0x6dc62c;                           // 0x006dc5d8: beqz $v0, 0x6dc62c
    /* nop */                                                   // 0x006dc5dc: nop 
    a0 = s0;                                                    // 0x006dc5e0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006dc5e4: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006dc5e8: jal 0x613cf0
    a2 = 0 | 0xaaa0;                                            // 0x006dc5ec: ori $a2, $zero, 0xaaa0
    if (v0 != 0) goto label_0x6dc62c;                           // 0x006dc5f0: bnez $v0, 0x6dc62c
    /* nop */                                                   // 0x006dc5f4: nop 
    v0 = 0x4120 << 16;                                          // 0x006dc5f8: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006dc5fc: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc600: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dc604: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dc608: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dc60c: move $a0, $s0
    a1 = 0xa;                                                   // 0x006dc610: addiu $a1, $zero, 0xa
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc614: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dc618: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006dc61c: jal 0x55ef80
    a0 = s0;                                                    // 0x006dc620: move $a0, $s0
    goto label_0x6dc9b4;                                        // 0x006dc624: b 0x6dc9b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dc628: ld $ra, 0x20($sp)
label_0x6dc62c:
    at = 0x75 << 16;                                            // 0x006dc62c: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dc630: lhu $v0, 0x1f2($s0)
    v1 = g_0074dd76;  // Global at 0x0074dd76                   // 0x006dc634: lh $v1, -0x228a($at)
    if (v1 == v0) goto label_0x6dc820;                          // 0x006dc638: beq $v1, $v0, 0x6dc820
    /* nop */                                                   // 0x006dc63c: nop 
    v0 = 0x4120 << 16;                                          // 0x006dc640: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006dc644: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dc648: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006dc64c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc650: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc654: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dc658: move $a2, $zero
    goto label_0x6dc820;                                        // 0x006dc65c: b 0x6dc820
    /* nop */                                                   // 0x006dc660: nop 
label_0x6dc664:
    v0 = *(uint8_t*)((s0) + 0xd81);                             // 0x006dc664: lbu $v0, 0xd81($s0)
    if (v0 != 0) goto label_0x6dc70c;                           // 0x006dc668: bnez $v0, 0x6dc70c
    v0 = 0x3f80 << 16;                                          // 0x006dc66c: lui $v0, 0x3f80
    func_006de5a0();  // 6de5a0                                 // 0x006dc670: jal 0x6de5a0
    /* nop */                                                   // 0x006dc674: nop 
    if (v0 == 0) goto label_0x6dc708;                           // 0x006dc678: beqz $v0, 0x6dc708
    /* nop */                                                   // 0x006dc67c: nop 
    func_006dd000();  // 6dd000                                 // 0x006dc680: jal 0x6dd000
    a0 = s0;                                                    // 0x006dc684: move $a0, $s0
    if (v0 < 0) goto label_0x6dc6a0;                            // 0x006dc688: bltz $v0, 0x6dc6a0
    v1 = (unsigned)v0 >> 1;                                     // 0x006dc68c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dc690: mtc1 $v0, $f0
    goto label_0x6dc6b8;                                        // 0x006dc694: b 0x6dc6b8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006dc698: cvt.s.w $f20, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x006dc69c: srl $v1, $v0, 1
label_0x6dc6a0:
    v0 = v0 & 1;                                                // 0x006dc6a0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006dc6a4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dc6a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dc6ac: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006dc6b0: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006dc6b4: add.s $f20, $f20, $f20
label_0x6dc6b8:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006dc6b8: mtc1 $zero, $f0
    /* nop */                                                   // 0x006dc6bc: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x006dc6c0: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x6dc708;                          // 0x006dc6c4: bc1t 0x6dc708
    /* nop */                                                   // 0x006dc6c8: nop 
    v1 = 1;                                                     // 0x006dc6cc: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006dc6d0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006dc6d4: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x006dc6d8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006dc6dc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc6e0: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dc6e4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006dc6e8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc6ec: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006dc6f0: addiu $a1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x006dc6f4: mov.s $f12, $f20
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc6f8: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dc6fc: move $a2, $zero
    goto label_0x6dc9b0;                                        // 0x006dc700: b 0x6dc9b0
    /* nop */                                                   // 0x006dc704: nop 
label_0x6dc708:
    v0 = 0x3f80 << 16;                                          // 0x006dc708: lui $v0, 0x3f80
label_0x6dc70c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc70c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dc710: jal 0x55eb00
    a0 = s0;                                                    // 0x006dc714: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x006dc718: lh $v0, 0xd60($s0)
    if (v0 != 0) goto label_0x6dc820;                           // 0x006dc71c: bnez $v0, 0x6dc820
    /* nop */                                                   // 0x006dc720: nop 
    func_006dab90();  // 6dab90                                 // 0x006dc724: jal 0x6dab90
    a0 = s0;                                                    // 0x006dc728: move $a0, $s0
    if (v0 != 0) goto label_0x6dc9b0;                           // 0x006dc72c: bnez $v0, 0x6dc9b0
    /* nop */                                                   // 0x006dc730: nop 
    a1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc734: lw $a1, -0x5e58($gp)
    v0 = 0x43fa << 16;                                          // 0x006dc738: lui $v0, 0x43fa
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc73c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006dc740: move $a0, $s0
    a2 = 0x4718;                                                // 0x006dc744: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x006dc748: jal 0x611690
    a3 = 0xd;                                                   // 0x006dc74c: addiu $a3, $zero, 0xd
    if (v0 == 0) goto label_0x6dc820;                           // 0x006dc750: beqz $v0, 0x6dc820
    /* nop */                                                   // 0x006dc754: nop 
    func_006de300();  // 6de300                                 // 0x006dc758: jal 0x6de300
    a0 = s0;                                                    // 0x006dc75c: move $a0, $s0
    if (v0 == 0) goto label_0x6dc820;                           // 0x006dc760: beqz $v0, 0x6dc820
    /* nop */                                                   // 0x006dc764: nop 
    goto label_0x6dc9b0;                                        // 0x006dc768: b 0x6dc9b0
    /* nop */                                                   // 0x006dc76c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006dc770: lui $v0, 0x3f80
label_0x6dc774:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc774: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dc778: jal 0x55eb00
    /* nop */                                                   // 0x006dc77c: nop 
    if (v0 == 0) goto label_0x6dc9b0;                           // 0x006dc780: beqz $v0, 0x6dc9b0
    /* nop */                                                   // 0x006dc784: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006dc788: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dc78c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc790: mtc1 $v0, $f13
    v1 = 4;                                                     // 0x006dc794: addiu $v1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dc798: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dc79c: move $a0, $s0
    a1 = 3;                                                     // 0x006dc7a0: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006dc7a4: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006dc7a8: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc7ac: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dc7b0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006dc7b4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006dc7b8: nop 
    /* nop */                                                   // 0x006dc7bc: nop 
    v0 = lo;                                                    // 0x006dc7c0: mflo $v0
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc7c4: jal 0x6ddbe0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006dc7c8: sh $v0, 0xc($s0)
    goto label_0x6dc9b0;                                        // 0x006dc7cc: b 0x6dc9b0
    /* nop */                                                   // 0x006dc7d0: nop 
label_0x6dc7d4:
    v0 = 0x3f80 << 16;                                          // 0x006dc7d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc7d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dc7dc: jal 0x55eb00
    /* nop */                                                   // 0x006dc7e0: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006dc7e4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006dc7e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dc7ec: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dc7f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dc7f4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dc9b0;                            // 0x006dc7f8: bgtz $v1, 0x6dc9b0
    /* nop */                                                   // 0x006dc7fc: nop 
    a0 = 1;                                                     // 0x006dc800: addiu $a0, $zero, 1
    v1 = -0x8000;                                               // 0x006dc804: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006dc808: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006dc80c: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006dc810: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dc814: sh $v1, 0x92($s0)
    goto label_0x6dc9b0;                                        // 0x006dc818: b 0x6dc9b0
    /* nop */                                                   // 0x006dc81c: nop 
label_0x6dc820:
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc820: lw $v0, -0x5e58($gp)
label_0x6dc824:
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x006dc824: lbu $a1, 3($v0)
    func_006de570();  // 6de570                                 // 0x006dc828: jal 0x6de570
    a0 = s0;                                                    // 0x006dc82c: move $a0, $s0
    if (v0 == 0) goto label_0x6dc904;                           // 0x006dc830: beqz $v0, 0x6dc904
    /* nop */                                                   // 0x006dc834: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dc838: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006dc83c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dc840: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e60) = FPU_F0;  // Store float         // 0x006dc844: swc1 $f0, -0x5e60($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dc848: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006dc84c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e60);  // Load float          // 0x006dc850: lwc1 $f2, -0x5e60($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dc854: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006dc858: mula.s $f2, $f2
    *(float*)((gp) + -0x5e64) = FPU_F0;  // Store float         // 0x006dc85c: swc1 $f0, -0x5e64($gp)
    func_003449c0();  // 3449c0                                 // 0x006dc860: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006dc864: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e68) = FPU_F0;  // Store float         // 0x006dc868: swc1 $f0, -0x5e68($gp)
    v1 = *(uint8_t*)((s0) + 0xd84);                             // 0x006dc86c: lbu $v1, 0xd84($s0)
    if (v1 == 0) goto label_0x6dc89c;                           // 0x006dc870: beqz $v1, 0x6dc89c
    /* nop */                                                   // 0x006dc874: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006dc878: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006dc87c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006dc880: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dc884: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dc888: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dc8a0;                            // 0x006dc88c: bgtz $v1, 0x6dc8a0
    /* nop */                                                   // 0x006dc890: nop 
    goto label_0x6dc8a0;                                        // 0x006dc894: b 0x6dc8a0
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x006dc898: sw $zero, 0xbec($s0)
label_0x6dc89c:
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x006dc89c: sw $zero, 0xbec($s0)
label_0x6dc8a0:
    FPU_F1 = *(float*)((gp) + -0x5e68);  // Load float          // 0x006dc8a0: lwc1 $f1, -0x5e68($gp)
    v1 = 0x42c8 << 16;                                          // 0x006dc8a4: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dc8a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dc8ac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dc8b0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dc8fc;                         // 0x006dc8b4: bc1f 0x6dc8fc
    v1 = 1;                                                     // 0x006dc8b8: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006dc8bc: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006dc8c0: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x006dc8c4: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006dc8c8: sb $v0, 0xcb6($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc8cc: lw $v0, -0x5e58($gp)
    func_00610b10();  // 610b10                                 // 0x006dc8d0: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x006dc8d4: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006dc8d8: sb $v0, 0xcb7($s0)
    a0 = 0x258;                                                 // 0x006dc8dc: addiu $a0, $zero, 0x258
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dc8e0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006dc8e4: div $zero, $a0, $v1
    /* nop */                                                   // 0x006dc8e8: nop 
    /* nop */                                                   // 0x006dc8ec: nop 
    v1 = lo;                                                    // 0x006dc8f0: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006dc8f4: sh $v1, 0xe($s0)
    v1 = 1;                                                     // 0x006dc8f8: addiu $v1, $zero, 1
label_0x6dc8fc:
    goto label_0x6dc920;                                        // 0x006dc8fc: b 0x6dc920
    *(uint8_t*)((s0) + 0xd84) = v1;                             // 0x006dc900: sb $v1, 0xd84($s0)
label_0x6dc904:
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006dc904: sb $zero, 0xd84($s0)
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc908: lw $v1, -0x5e58($gp)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x006dc90c: lwc1 $f0, 0x38($v1)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006dc910: swc1 $f0, 0xc60($s0)
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc914: lw $v1, -0x5e58($gp)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x006dc918: lwc1 $f0, 0x40($v1)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006dc91c: swc1 $f0, 0xc68($s0)
label_0x6dc920:
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc920: lw $v1, -0x5e58($gp)
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x006dc924: lbu $v1, 3($v1)
    v1 = v1 << 1;                                               // 0x006dc928: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x006dc92c: addu $v1, $v1, $s0
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x006dc930: lh $v1, 0xc00($v1)
    if (v1 != 0) goto label_0x6dc958;                           // 0x006dc934: bnez $v1, 0x6dc958
    /* nop */                                                   // 0x006dc938: nop 
    a0 = 5;                                                     // 0x006dc93c: addiu $a0, $zero, 5
    v1 = 0xff;                                                  // 0x006dc940: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006dc944: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006dc948: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dc94c: sb $v1, 0xa($s0)
    goto label_0x6dc9b0;                                        // 0x006dc950: b 0x6dc9b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dc954: sb $zero, 0xb($s0)
label_0x6dc958:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006dc958: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6dc98c;                           // 0x006dc95c: beqz $v0, 0x6dc98c
    /* nop */                                                   // 0x006dc960: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006dc964: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006dc968: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006dc96c: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006dc970: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006dc974: jal 0x613e30
    t0 = 0;                                                     // 0x006dc978: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dc97c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006dc980: addu $v1, $v1, $v0
    goto label_0x6dc9b0;                                        // 0x006dc984: b 0x6dc9b0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dc988: sh $v1, 0x92($s0)
label_0x6dc98c:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006dc98c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006dc990: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006dc994: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006dc998: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006dc99c: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006dc9a0: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dc9a4: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006dc9a8: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dc9ac: sh $v1, 0x92($s0)
label_0x6dc9b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dc9b0: ld $ra, 0x20($sp)
label_0x6dc9b4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006dc9b4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006dc9b8: lq $s0, 0x10($sp)
    return;                                                     // 0x006dc9bc: jr $ra
    sp = sp + 0x30;                                             // 0x006dc9c0: addiu $sp, $sp, 0x30
}