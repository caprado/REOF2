void func_006ae6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ae6f0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006ae6f4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ae6f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ae6fc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ae700: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ae99c;                          // 0x006ae704: beq $a1, $v1, 0x6ae99c
    s0 = a0;                                                    // 0x006ae708: move $s0, $a0
    v1 = 2;                                                     // 0x006ae70c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6ae920;                          // 0x006ae710: beq $a1, $v1, 0x6ae920
    v1 = 1;                                                     // 0x006ae714: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6ae7e0;                          // 0x006ae718: beq $a1, $v1, 0x6ae7e0
    /* nop */                                                   // 0x006ae71c: nop 
    if (a1 == 0) goto label_0x6ae730;                           // 0x006ae720: beqz $a1, 0x6ae730
    /* nop */                                                   // 0x006ae724: nop 
    goto label_0x6ae9f0;                                        // 0x006ae728: b 0x6ae9f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae72c: ld $ra, 0x10($sp)
label_0x6ae730:
    v0 = a1 + 1;                                                // 0x006ae730: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae734: mtc1 $zero, $f12
    a1 = 0x19;                                                  // 0x006ae738: addiu $a1, $zero, 0x19
    func_006b12f0();  // 6b12f0                                 // 0x006ae73c: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae740: sb $v0, 0xa($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae744: lbu $a0, -0x5f20($gp)
    v1 = 0x14;                                                  // 0x006ae748: addiu $v1, $zero, 0x14
    v0 = 0x40a0 << 16;                                          // 0x006ae74c: lui $v0, 0x40a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ae750: mtc1 $v0, $f1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006ae754: div $zero, $v1, $a0
    /* nop */                                                   // 0x006ae758: nop 
    /* nop */                                                   // 0x006ae75c: nop 
    v0 = lo;                                                    // 0x006ae760: mflo $v0
    if (a0 < 0) goto label_0x6ae778;                            // 0x006ae764: bltz $a0, 0x6ae778
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006ae768: sh $v0, 0xc($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ae76c: mtc1 $a0, $f0
    goto label_0x6ae794;                                        // 0x006ae770: b 0x6ae794
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae774: cvt.s.w $f0, $f0
label_0x6ae778:
    v1 = (unsigned)a0 >> 1;                                     // 0x006ae778: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x006ae77c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x006ae780: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae784: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ae788: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae78c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006ae790: add.s $f0, $f0, $f0
label_0x6ae794:
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x006ae794: mul.s $f12, $f1, $f0
    a0 = s0 + 0xa8;                                             // 0x006ae798: addiu $a0, $s0, 0xa8
    func_003435d0();  // 3435d0                                 // 0x006ae79c: jal 0x3435d0
    a1 = s0 + 0xd18;                                            // 0x006ae7a0: addiu $a1, $s0, 0xd18
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x006ae7a4: sw $zero, 0xac($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae7a8: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x6ae7c0;                            // 0x006ae7ac: bltz $v1, 0x6ae7c0
    a0 = (unsigned)v1 >> 1;                                     // 0x006ae7b0: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae7b4: mtc1 $v1, $f0
    goto label_0x6ae7d8;                                        // 0x006ae7b8: b 0x6ae7d8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae7bc: cvt.s.w $f0, $f0
label_0x6ae7c0:
    v1 = v1 & 1;                                                // 0x006ae7c0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006ae7c4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ae7c8: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ae7cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae7d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006ae7d4: add.s $f0, $f0, $f0
label_0x6ae7d8:
    goto label_0x6ae9ec;                                        // 0x006ae7d8: b 0x6ae9ec
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006ae7dc: swc1 $f0, 0xd0($s0)
label_0x6ae7e0:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006ae7e0: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x006ae7e4: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x006ae7e8: lwc1 $f0, 0xac($s0)
    a1 = a0;                                                    // 0x006ae7ec: move $a1, $a0
    a2 = s0 + 0xa8;                                             // 0x006ae7f0: addiu $a2, $s0, 0xa8
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ae7f4: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x006ae7f8: jal 0x3434f0
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x006ae7fc: swc1 $f0, 0xac($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006ae800: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006ae804: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006ae808: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ae80c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ae810: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x6ae84c;                           // 0x006ae814: blez $v0, 0x6ae84c
    /* nop */                                                   // 0x006ae818: nop 
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006ae81c: lwc1 $f1, 0xd1c($s0)
    a0 = s0 + 0xd18;                                            // 0x006ae820: addiu $a0, $s0, 0xd18
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x006ae824: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ae828: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x006ae82c: jal 0x191b30
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x006ae830: swc1 $f0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x006ae834: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x006ae838: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x006ae83c: jal 0x57c820
    a2 = 1;                                                     // 0x006ae840: addiu $a2, $zero, 1
    goto label_0x6ae884;                                        // 0x006ae844: b 0x6ae884
    v0 = 0x3f80 << 16;                                          // 0x006ae848: lui $v0, 0x3f80
label_0x6ae84c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006ae84c: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x6ae880;                           // 0x006ae850: bnez $v0, 0x6ae880
    /* nop */                                                   // 0x006ae854: nop 
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006ae858: sw $zero, 0xb0($s0)
    v0 = 0xc000 << 16;                                          // 0x006ae85c: lui $v0, 0xc000
    *(uint32_t*)((s0) + 0xa8) = 0;                              // 0x006ae860: sw $zero, 0xa8($s0)
    a0 = s0 + 0xd18;                                            // 0x006ae864: addiu $a0, $s0, 0xd18
    func_00191b30();  // 191b30                                 // 0x006ae868: jal 0x191b30
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x006ae86c: sw $v0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x006ae870: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x006ae874: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x006ae878: jal 0x57c820
    a2 = 1;                                                     // 0x006ae87c: addiu $a2, $zero, 1
label_0x6ae880:
    v0 = 0x3f80 << 16;                                          // 0x006ae880: lui $v0, 0x3f80
label_0x6ae884:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ae884: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ae888: jal 0x55eb00
    a0 = s0;                                                    // 0x006ae88c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae890: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae894: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae9ec;                           // 0x006ae898: blez $v1, 0x6ae9ec
    /* nop */                                                   // 0x006ae89c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae8a0: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x006ae8a4: addiu $v0, $zero, 1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006ae8a8: mtc1 $zero, $f0
    v1 = v1 + 1;                                                // 0x006ae8ac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ae8b0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006ae8b4: sb $v0, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x006ae8b8: lwc1 $f2, 0xd44($s0)
    FPU_F1 = *(float*)((gp) + -0x7e04);  // Load float          // 0x006ae8bc: lwc1 $f1, -0x7e04($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ae8c0: lwc1 $f3, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006ae8c4: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x006ae8c8: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x006ae8cc: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x6ae8e0;                         // 0x006ae8d0: bc1f 0x6ae8e0
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x006ae8d4: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x006ae8d8: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x006ae8dc: swc1 $f0, 0xc5c($s0)
label_0x6ae8e0:
    a0 = s0;                                                    // 0x006ae8e0: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006ae8e4: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x006ae8e8: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006ae8ec: sb $zero, 0xbbb($s0)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x006ae8f0: lwc1 $f12, 0xc5c($s0)
    FPU_F13 = *(float*)((s0) + 0xac);  // Load float            // 0x006ae8f4: lwc1 $f13, 0xac($s0)
    func_006b16b0();  // 6b16b0                                 // 0x006ae8f8: jal 0x6b16b0
    a0 = s0;                                                    // 0x006ae8fc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae900: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006ae904: move $a0, $s0
    func_006b12f0();  // 6b12f0                                 // 0x006ae908: jal 0x6b12f0
    a1 = 0x1a;                                                  // 0x006ae90c: addiu $a1, $zero, 0x1a
    func_0055efb0();  // 55efb0                                 // 0x006ae910: jal 0x55efb0
    a0 = s0;                                                    // 0x006ae914: move $a0, $s0
    goto label_0x6ae9ec;                                        // 0x006ae918: b 0x6ae9ec
    /* nop */                                                   // 0x006ae91c: nop 
label_0x6ae920:
    v0 = 1;                                                     // 0x006ae920: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006ae924: sb $v0, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006ae928: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x006ae92c: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x006ae930: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x006ae934: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ae938: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ae93c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ae940: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ae944: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ae948: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ae94c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ae950: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ae954: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ae988;                           // 0x006ae958: bgez $v0, 0x6ae988
    v0 = 0x3f80 << 16;                                          // 0x006ae95c: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae960: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae964: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x006ae968: addiu $a1, $zero, 0x1b
    v0 = v0 + 1;                                                // 0x006ae96c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae970: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006ae974: sb $zero, 0xbbd($s0)
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x006ae978: lwc1 $f0, 0xd44($s0)
    func_006b12f0();  // 6b12f0                                 // 0x006ae97c: jal 0x6b12f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ae980: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x006ae984: lui $v0, 0x3f80
label_0x6ae988:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ae988: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ae98c: jal 0x55eb00
    a0 = s0;                                                    // 0x006ae990: move $a0, $s0
    goto label_0x6ae9ec;                                        // 0x006ae994: b 0x6ae9ec
    /* nop */                                                   // 0x006ae998: nop 
label_0x6ae99c:
    v0 = 0x3f80 << 16;                                          // 0x006ae99c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ae9a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ae9a4: jal 0x55eb00
    /* nop */                                                   // 0x006ae9a8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae9ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae9b0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae9ec;                           // 0x006ae9b4: blez $v1, 0x6ae9ec
    /* nop */                                                   // 0x006ae9b8: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006ae9bc: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6ae9e0;                           // 0x006ae9c0: blez $v0, 0x6ae9e0
    a0 = s0;                                                    // 0x006ae9c4: move $a0, $s0
    a0 = s0;                                                    // 0x006ae9c8: move $a0, $s0
    a1 = 4;                                                     // 0x006ae9cc: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006ae9d0: jal 0x6af640
    a2 = 1;                                                     // 0x006ae9d4: addiu $a2, $zero, 1
    goto label_0x6ae9ec;                                        // 0x006ae9d8: b 0x6ae9ec
    /* nop */                                                   // 0x006ae9dc: nop 
label_0x6ae9e0:
    a1 = 4;                                                     // 0x006ae9e0: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006ae9e4: jal 0x6af640
    a2 = 2;                                                     // 0x006ae9e8: addiu $a2, $zero, 2
label_0x6ae9ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae9ec: ld $ra, 0x10($sp)
label_0x6ae9f0:
    s0 = *(vec128_t*)(sp);                                      // 0x006ae9f0: lq $s0, 0($sp)
    return;                                                     // 0x006ae9f4: jr $ra
    sp = sp + 0x20;                                             // 0x006ae9f8: addiu $sp, $sp, 0x20
}