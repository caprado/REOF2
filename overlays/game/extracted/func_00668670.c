void func_00668670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668670: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x00668674: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668678: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066867c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668680: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x668898;                          // 0x00668684: beq $v1, $v0, 0x668898
    s0 = a0;                                                    // 0x00668688: move $s0, $a0
    v0 = 2;                                                     // 0x0066868c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x668800;                          // 0x00668690: beq $v1, $v0, 0x668800
    v0 = 0x3f80 << 16;                                          // 0x00668694: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x00668698: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6687c8;                          // 0x0066869c: beq $v1, $v0, 0x6687c8
    v0 = 0x3f80 << 16;                                          // 0x006686a0: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x6686d0;                           // 0x006686a4: beqz $v1, 0x6686d0
    v0 = 0xff;                                                  // 0x006686a8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6686bc;                          // 0x006686ac: beq $v1, $v0, 0x6686bc
    /* nop */                                                   // 0x006686b0: nop 
    goto label_0x668954;                                        // 0x006686b4: b 0x668954
    v0 = 0x3f80 << 16;                                          // 0x006686b8: lui $v0, 0x3f80
label_0x6686bc:
    func_00611330();  // 611330                                 // 0x006686bc: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x006686c0: lbu $a1, 0xc47($s0)
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006686c4: sh $v0, 0x10($s0)
    v0 = 0x11;                                                  // 0x006686c8: addiu $v0, $zero, 0x11
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006686cc: sb $v0, 0xc54($s0)
label_0x6686d0:
    func_00614680();  // 614680                                 // 0x006686d0: jal 0x614680
    a0 = s0;                                                    // 0x006686d4: move $a0, $s0
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x006686d8: sw $v0, -0x5f74($gp)
    a0 = s0;                                                    // 0x006686dc: move $a0, $s0
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x006686e0: lw $v0, -0x5f74($gp)
    func_0066afe0();  // 66afe0                                 // 0x006686e4: jal 0x66afe0
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x006686e8: sw $v0, 0x11c($s0)
    v0 = 1;                                                     // 0x006686ec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006686f0: sb $v0, 0xa($s0)
    goto label_0x668710;                                        // 0x006686f4: b 0x668710
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x006686f8: sh $zero, -0x5f68($gp)
label_0x6686fc:
    v0 = s0 + v0;                                               // 0x006686fc: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00668700: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668704: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00668708: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066870c: sh $v0, -0x5f68($gp)
label_0x668710:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00668710: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668714: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00668718: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0066871c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6686fc;                           // 0x00668720: bnez $v0, 0x6686fc
    v0 = v1 << 5;                                               // 0x00668724: sll $v0, $v1, 5
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00668728: lbu $v1, 0xb37($s0)
    v0 = 1;                                                     // 0x0066872c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xd32) = v1;                             // 0x00668730: sb $v1, 0xd32($s0)
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00668734: lbu $v1, 0xb37($s0)
    if (v1 != v0) goto label_0x668750;                          // 0x00668738: bne $v1, $v0, 0x668750
    v0 = 0x72 << 16;                                            // 0x0066873c: lui $v0, 0x72
    v0 = 0x72 << 16;                                            // 0x00668740: lui $v0, 0x72
    v0 = 0x007213b0;  // v0 + 0x13b0                            // 0x00668744: addiu $v0, $v0, 0x13b0
    goto label_0x668758;                                        // 0x00668748: b 0x668758
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x0066874c: sw $v0, 0xd24($s0)
label_0x668750:
    v0 = 0x007213be;  // v0 + 0x13be                            // 0x00668750: addiu $v0, $v0, 0x13be
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668754: sw $v0, 0xd24($s0)
label_0x668758:
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668758: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x0066875c: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668760: sw $v0, 0xd24($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x00668764: lhu $a0, 0($v1)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668768: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x0066876c: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668770: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668774: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x66878c;                            // 0x00668778: bltz $v0, 0x66878c
    v1 = (unsigned)v0 >> 1;                                     // 0x0066877c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668780: mtc1 $v0, $f0
    goto label_0x6687a4;                                        // 0x00668784: b 0x6687a4
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668788: cvt.s.w $f13, $f0
label_0x66878c:
    v0 = v0 & 1;                                                // 0x0066878c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668790: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668794: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668798: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0066879c: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x006687a0: add.s $f13, $f13, $f13
label_0x6687a4:
    a1 = a0 & 0xffff;                                           // 0x006687a4: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x006687a8: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006687ac: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x006687b0: jal 0x669b60
    a0 = s0;                                                    // 0x006687b4: move $a0, $s0
    func_0055ef80();  // 55ef80                                 // 0x006687b8: jal 0x55ef80
    a0 = s0;                                                    // 0x006687bc: move $a0, $s0
    goto label_0x668a00;                                        // 0x006687c0: b 0x668a00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006687c4: ld $ra, 0x10($sp)
label_0x6687c8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006687c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006687cc: jal 0x55eb00
    /* nop */                                                   // 0x006687d0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006687d4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4296 << 16;                                          // 0x006687d8: lui $v1, 0x4296
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006687dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006687e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006687e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6689fc;                          // 0x006687e8: bc1t 0x6689fc
    /* nop */                                                   // 0x006687ec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006687f0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006687f4: addiu $v1, $v1, 1
    goto label_0x6689fc;                                        // 0x006687f8: b 0x6689fc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006687fc: sb $v1, 0xa($s0)
label_0x668800:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668800: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668804: jal 0x55eb00
    /* nop */                                                   // 0x00668808: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0066880c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668810: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6689fc;                           // 0x00668814: blez $v1, 0x6689fc
    /* nop */                                                   // 0x00668818: nop 
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x0066881c: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x00668820: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668824: sw $v0, 0xd24($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00668828: lbu $v0, 0xa($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x0066882c: lhu $a0, 0($v1)
    v0 = v0 + 1;                                                // 0x00668830: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668834: sb $v0, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x00668838: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x0066883c: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x00668840: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668844: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x66885c;                            // 0x00668848: bltz $v0, 0x66885c
    v1 = (unsigned)v0 >> 1;                                     // 0x0066884c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668850: mtc1 $v0, $f0
    goto label_0x668874;                                        // 0x00668854: b 0x668874
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668858: cvt.s.w $f13, $f0
label_0x66885c:
    v0 = v0 & 1;                                                // 0x0066885c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00668860: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668864: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668868: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0066886c: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00668870: add.s $f13, $f13, $f13
label_0x668874:
    a1 = a0 & 0xffff;                                           // 0x00668874: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x00668878: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066887c: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00668880: jal 0x669b60
    a0 = s0;                                                    // 0x00668884: move $a0, $s0
    func_0055ef80();  // 55ef80                                 // 0x00668888: jal 0x55ef80
    a0 = s0;                                                    // 0x0066888c: move $a0, $s0
    goto label_0x6689fc;                                        // 0x00668890: b 0x6689fc
    /* nop */                                                   // 0x00668894: nop 
label_0x668898:
    v0 = 0x3f80 << 16;                                          // 0x00668898: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0066889c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006688a0: jal 0x55eb00
    /* nop */                                                   // 0x006688a4: nop 
    g_0024b184 = v0;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x006688a8: sb $v0, -0x5f6c($gp)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006688ac: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006688b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006688b4: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006688b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006688bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6689fc;                            // 0x006688c0: bgtz $v1, 0x6689fc
    /* nop */                                                   // 0x006688c4: nop 
    v1 = g_0024b184;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x006688c8: lb $v1, -0x5f6c($gp)
    if (v1 <= 0) goto label_0x6689fc;                           // 0x006688cc: blez $v1, 0x6689fc
    /* nop */                                                   // 0x006688d0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006688d4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006688d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006688dc: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006688e0: sh $zero, 0xc4c($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x006688e4: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x006688e8: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x006688ec: sw $v0, 0xd24($s0)
    a0 = *(uint16_t*)(v1);                                      // 0x006688f0: lhu $a0, 0($v1)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x006688f4: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x006688f8: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x006688fc: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x00668900: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x668918;                            // 0x00668904: bltz $v0, 0x668918
    v1 = (unsigned)v0 >> 1;                                     // 0x00668908: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066890c: mtc1 $v0, $f0
    goto label_0x668930;                                        // 0x00668910: b 0x668930
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668914: cvt.s.w $f13, $f0
label_0x668918:
    v0 = v0 & 1;                                                // 0x00668918: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066891c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00668920: mtc1 $v1, $f0
    /* nop */                                                   // 0x00668924: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00668928: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x0066892c: add.s $f13, $f13, $f13
label_0x668930:
    a1 = a0 & 0xffff;                                           // 0x00668930: andi $a1, $a0, 0xffff
    a2 = 0;                                                     // 0x00668934: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668938: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x0066893c: jal 0x669b60
    a0 = s0;                                                    // 0x00668940: move $a0, $s0
    func_0055ef80();  // 55ef80                                 // 0x00668944: jal 0x55ef80
    a0 = s0;                                                    // 0x00668948: move $a0, $s0
    goto label_0x6689fc;                                        // 0x0066894c: b 0x6689fc
    /* nop */                                                   // 0x00668950: nop 
label_0x668954:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668954: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668958: jal 0x55eb00
    /* nop */                                                   // 0x0066895c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668960: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668964: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6689fc;                           // 0x00668968: blez $v1, 0x6689fc
    /* nop */                                                   // 0x0066896c: nop 
    a0 = *(int32_t*)((s0) + 0xd24);                             // 0x00668970: lw $a0, 0xd24($s0)
    v0 = 0x7fff;                                                // 0x00668974: addiu $v0, $zero, 0x7fff
    v1 = a0 + 2;                                                // 0x00668978: addiu $v1, $a0, 2
    *(uint32_t*)((s0) + 0xd24) = v1;                            // 0x0066897c: sw $v1, 0xd24($s0)
    a1 = *(uint16_t*)(a0);                                      // 0x00668980: lhu $a1, 0($a0)
    if (a1 != v0) goto label_0x66899c;                          // 0x00668984: bne $a1, $v0, 0x66899c
    a0 = s0;                                                    // 0x00668988: move $a0, $s0
    func_00669920();  // 669920                                 // 0x0066898c: jal 0x669920
    /* nop */                                                   // 0x00668990: nop 
    goto label_0x6689fc;                                        // 0x00668994: b 0x6689fc
    /* nop */                                                   // 0x00668998: nop 
label_0x66899c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0066899c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006689a0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006689a4: sb $v0, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xd24);                             // 0x006689a8: lw $v1, 0xd24($s0)
    v0 = v1 + 2;                                                // 0x006689ac: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0xd24) = v0;                            // 0x006689b0: sw $v0, 0xd24($s0)
    v0 = *(uint16_t*)(v1);                                      // 0x006689b4: lhu $v0, 0($v1)
    if (v0 < 0) goto label_0x6689cc;                            // 0x006689b8: bltz $v0, 0x6689cc
    v1 = (unsigned)v0 >> 1;                                     // 0x006689bc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006689c0: mtc1 $v0, $f0
    goto label_0x6689e4;                                        // 0x006689c4: b 0x6689e4
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006689c8: cvt.s.w $f13, $f0
label_0x6689cc:
    v0 = v0 & 1;                                                // 0x006689cc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006689d0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006689d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006689d8: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006689dc: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x006689e0: add.s $f13, $f13, $f13
label_0x6689e4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006689e4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006689e8: move $a0, $s0
    func_00669b60();  // 669b60                                 // 0x006689ec: jal 0x669b60
    a2 = 0;                                                     // 0x006689f0: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006689f4: jal 0x55ef80
    a0 = s0;                                                    // 0x006689f8: move $a0, $s0
label_0x6689fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006689fc: ld $ra, 0x10($sp)
label_0x668a00:
    s0 = *(vec128_t*)(sp);                                      // 0x00668a00: lq $s0, 0($sp)
    return;                                                     // 0x00668a04: jr $ra
    sp = sp + 0x20;                                             // 0x00668a08: addiu $sp, $sp, 0x20
}