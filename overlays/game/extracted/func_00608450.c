void func_00608450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00608450: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00608454: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00608458: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0060845c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00608460: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00608464: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x00608468: jal 0x63a820
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060846c: swc1 $f20, 0($sp)
    s0 = v0;                                                    // 0x00608470: move $s0, $v0
    a0 = s1;                                                    // 0x00608474: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00608478: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1c;                                             // 0x0060847c: ori $v0, $v0, 0x1c
    func_0063b190();  // 63b190                                 // 0x00608480: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00608484: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x6084e8;                           // 0x00608488: beqz $v0, 0x6084e8
    /* nop */                                                   // 0x0060848c: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00608490: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00608494: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00608498: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0060849c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006084a0: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006084a4: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006084a8: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006084ac: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006084b0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006084b4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006084b8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006084bc: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006084c0: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006084c4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006084c8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006084cc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006084d0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006084d4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006084d8: jal 0x55efb0
    a0 = s1;                                                    // 0x006084dc: move $a0, $s1
    goto label_0x608d50;                                        // 0x006084e0: b 0x608d50
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006084e4: ld $ra, 0x40($sp)
label_0x6084e8:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006084e8: lbu $v1, 0xa($s1)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006084ec: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x608554;                           // 0x006084f0: bnez $v1, 0x608554
    /* nop */                                                   // 0x006084f4: nop 
    if (s0 != 0) goto label_0x608554;                           // 0x006084f8: bnez $s0, 0x608554
    /* nop */                                                   // 0x006084fc: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00608500: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00608504: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00608508: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0060850c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00608510: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00608514: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00608518: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060851c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00608520: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608524: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00608528: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060852c: sb $zero, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608530: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00608534: move $a0, $s1
    a1 = 0x2050;                                                // 0x00608538: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060853c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00608540: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00608544: jal 0x55efb0
    a0 = s1;                                                    // 0x00608548: move $a0, $s1
    goto label_0x608d4c;                                        // 0x0060854c: b 0x608d4c
    /* nop */                                                   // 0x00608550: nop 
label_0x608554:
    if (s0 == 0) goto label_0x6086b0;                           // 0x00608554: beqz $s0, 0x6086b0
    /* nop */                                                   // 0x00608558: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0060855c: lbu $v1, 2($s0)
    a2 = 1;                                                     // 0x00608560: addiu $a2, $zero, 1
    if (v1 != a2) goto label_0x6086b0;                          // 0x00608564: bne $v1, $a2, 0x6086b0
    at = 0x49 << 16;                                            // 0x00608568: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0060856c: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00608570: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x60862c;                          // 0x00608574: bne $a0, $v1, 0x60862c
    /* nop */                                                   // 0x00608578: nop 
    v1 = *(int8_t*)((s0) + 0xfeb);                              // 0x0060857c: lb $v1, 0xfeb($s0)
    v1 = v1 + -1;                                               // 0x00608580: addiu $v1, $v1, -1
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00608584: sltiu $at, $v1, 2
    if (at != 0) goto label_0x60862c;                           // 0x00608588: bnez $at, 0x60862c
    /* nop */                                                   // 0x0060858c: nop 
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00608590: lw $a1, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00608594: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608598: ori $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x0060859c: move $a0, $s1
    v0 = a1 & v1;                                               // 0x006085a0: and $v0, $a1, $v1
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x006085a4: sw $v0, 0xbb8($s1)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006085a8: lw $v0, 0xbb8($s0)
    v0 = v0 & v1;                                               // 0x006085ac: and $v0, $v0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006085b0: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s1) + 8) = a2;                                 // 0x006085b4: sb $a2, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006085b8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006085bc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006085c0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006085c4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006085c8: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006085cc: jal 0x65d140
    a1 = 1;                                                     // 0x006085d0: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006085d4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006085d8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006085dc: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006085e0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006085e4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006085e8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006085ec: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006085f0: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006085f4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006085f8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006085fc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608600: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00608604: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00608608: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060860c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608610: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00608614: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00608618: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060861c: jal 0x55efb0
    a0 = s1;                                                    // 0x00608620: move $a0, $s1
    goto label_0x608d4c;                                        // 0x00608624: b 0x608d4c
    /* nop */                                                   // 0x00608628: nop 
label_0x60862c:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0060862c: lh $v1, 0x540($s0)
    if (v1 != 0) goto label_0x6086b0;                           // 0x00608630: bnez $v1, 0x6086b0
    /* nop */                                                   // 0x00608634: nop 
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00608638: lw $a1, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x0060863c: lui $v0, 0xf7ff
    a2 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608640: ori $a2, $v0, 0xffff
    v1 = -2;                                                    // 0x00608644: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00608648: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060864c: move $a0, $s1
    a1 = a1 & a2;                                               // 0x00608650: and $a1, $a1, $a2
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x00608654: sw $a1, 0xbb8($s1)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00608658: lw $a1, 0xbb8($s0)
    a1 = a1 & a2;                                               // 0x0060865c: and $a1, $a1, $a2
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00608660: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00608664: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00608668: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x0060866c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00608670: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00608674: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00608678: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060867c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00608680: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608684: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00608688: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060868c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608690: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608694: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00608698: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060869c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006086a0: jal 0x55efb0
    a0 = s1;                                                    // 0x006086a4: move $a0, $s1
    goto label_0x608d4c;                                        // 0x006086a8: b 0x608d4c
    /* nop */                                                   // 0x006086ac: nop 
label_0x6086b0:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006086b0: lhu $v1, 0x546($s1)
    a0 = 0x800 << 16;                                           // 0x006086b4: lui $a0, 0x800
    v1 = v1 | 0x4000;                                           // 0x006086b8: ori $v1, $v1, 0x4000
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x006086bc: sh $v1, 0x546($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006086c0: lw $v1, 0xbb8($s1)
    v1 = v1 | a0;                                               // 0x006086c4: or $v1, $v1, $a0
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006086c8: sw $v1, 0xbb8($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006086cc: lbu $v1, 0xa($s1)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x006086d0: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x6086e8;                           // 0x006086d4: bnez $v1, 0x6086e8
    /* nop */                                                   // 0x006086d8: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006086dc: lw $v1, 0xbb8($s0)
    v1 = v1 | a0;                                               // 0x006086e0: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006086e4: sw $v1, 0xbb8($s0)
label_0x6086e8:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006086e8: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x006086ec: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x608cf4;                          // 0x006086f0: beq $a0, $v1, 0x608cf4
    v1 = 1;                                                     // 0x006086f4: addiu $v1, $zero, 1
    v1 = 6;                                                     // 0x006086f8: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x608c90;                          // 0x006086fc: beq $a0, $v1, 0x608c90
    v1 = 5;                                                     // 0x00608700: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x608c2c;                          // 0x00608704: beq $a0, $v1, 0x608c2c
    /* nop */                                                   // 0x00608708: nop 
    v1 = 4;                                                     // 0x0060870c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x608bfc;                          // 0x00608710: beq $a0, $v1, 0x608bfc
    v1 = 3;                                                     // 0x00608714: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x608a90;                          // 0x00608718: beq $a0, $v1, 0x608a90
    /* nop */                                                   // 0x0060871c: nop 
    v1 = 2;                                                     // 0x00608720: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60883c;                          // 0x00608724: beq $a0, $v1, 0x60883c
    a1 = 1;                                                     // 0x00608728: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x6087a8;                          // 0x0060872c: beq $a0, $a1, 0x6087a8
    /* nop */                                                   // 0x00608730: nop 
    if (a0 == 0) goto label_0x608744;                           // 0x00608734: beqz $a0, 0x608744
    v1 = a0 + 1;                                                // 0x00608738: addiu $v1, $a0, 1
    goto label_0x608d4c;                                        // 0x0060873c: b 0x608d4c
    /* nop */                                                   // 0x00608740: nop 
label_0x608744:
    v0 = 0x16;                                                  // 0x00608744: addiu $v0, $zero, 0x16
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00608748: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0060874c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00608750: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00608754: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x00608758: sb $a1, 0xd14($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0060875c: sw $zero, 0x4e4($s1)
    at = 0x31 << 16;                                            // 0x00608760: lui $at, 0x31
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00608764: sw $zero, 0x4e8($s1)
    v1 = 0x96;                                                  // 0x00608768: addiu $v1, $zero, 0x96
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0060876c: sw $zero, 0x4ec($s1)
    v0 = 0x12c;                                                 // 0x00608770: addiu $v0, $zero, 0x12c
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00608774: lbu $a1, 0x37ac($at)
    a0 = s1;                                                    // 0x00608778: move $a0, $s1
    if (a1 == 0) v1 = v0;                                       // 0x0060877c: movz $v1, $v0, $a1
    func_0055eff0();  // 55eff0                                 // 0x00608780: jal 0x55eff0
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00608784: sh $v1, 0xc($s1)
    v0 = 0x4120 << 16;                                          // 0x00608788: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060878c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608790: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608794: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00608798: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0060879c: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x006087a0: jal 0x55efb0
    a0 = s1;                                                    // 0x006087a4: move $a0, $s1
label_0x6087a8:
    v0 = 0x3f80 << 16;                                          // 0x006087a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006087ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006087b0: jal 0x55eb00
    a0 = s1;                                                    // 0x006087b4: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006087b8: lh $v1, 0xc($s1)
    if (v1 == 0) goto label_0x6087d0;                           // 0x006087bc: beqz $v1, 0x6087d0
    /* nop */                                                   // 0x006087c0: nop 
    v1 = v1 + -1;                                               // 0x006087c4: addiu $v1, $v1, -1
    goto label_0x608d4c;                                        // 0x006087c8: b 0x608d4c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006087cc: sh $v1, 0xc($s1)
label_0x6087d0:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x006087d0: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x006087d4: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006087d8: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x006087dc: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x006087e0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006087e4: move $a0, $s1
    a1 = a2 & a1;                                               // 0x006087e8: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x006087ec: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006087f0: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006087f4: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x006087f8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006087fc: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00608800: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00608804: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608808: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060880c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608810: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00608814: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00608818: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060881c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608820: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00608824: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00608828: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060882c: jal 0x55efb0
    a0 = s1;                                                    // 0x00608830: move $a0, $s1
    goto label_0x608d4c;                                        // 0x00608834: b 0x608d4c
    /* nop */                                                   // 0x00608838: nop 
label_0x60883c:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060883c: lw $a2, 0xbb8($s0)
    a1 = 0x800 << 16;                                           // 0x00608840: lui $a1, 0x800
    at = 0x31 << 16;                                            // 0x00608844: lui $at, 0x31
    v1 = 0x3c;                                                  // 0x00608848: addiu $v1, $zero, 0x3c
    v0 = 0x78;                                                  // 0x0060884c: addiu $v0, $zero, 0x78
    a0 = s1;                                                    // 0x00608850: move $a0, $s1
    a1 = a2 | a1;                                               // 0x00608854: or $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00608858: sw $a1, 0xbb8($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060885c: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x00608860: movz $v1, $v0, $a1
    func_001afb80();  // 1afb80                                 // 0x00608864: jal 0x1afb80
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x00608868: sb $v1, 0x32($s1)
    v1 = 1;                                                     // 0x0060886c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6088ac;                          // 0x00608870: bne $v0, $v1, 0x6088ac
    /* nop */                                                   // 0x00608874: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00608878: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6088ac;                           // 0x0060887c: bnez $v0, 0x6088ac
    /* nop */                                                   // 0x00608880: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00608884: lbu $v1, 0xbb0($s0)
    a0 = 5;                                                     // 0x00608888: addiu $a0, $zero, 5
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0060888c: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x00608890: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x00608894: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x00608898: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0060889c: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x006088a0: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x006088a4: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x006088a8: andi $a1, $v0, 0xffff
label_0x6088ac:
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x006088ac: lbu $a2, 0xa($s1)
    v1 = 0x16;                                                  // 0x006088b0: addiu $v1, $zero, 0x16
    v0 = 1;                                                     // 0x006088b4: addiu $v0, $zero, 1
    a0 = s1 + 0x38;                                             // 0x006088b8: addiu $a0, $s1, 0x38
    a1 = s0 + 0x38;                                             // 0x006088bc: addiu $a1, $s0, 0x38
    a2 = a2 + 1;                                                // 0x006088c0: addiu $a2, $a2, 1
    *(uint8_t*)((s1) + 0xa) = a2;                               // 0x006088c4: sb $a2, 0xa($s1)
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x006088c8: sb $v1, 0x54b($s1)
    func_00349ed0();  // 349ed0                                 // 0x006088cc: jal 0x349ed0
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x006088d0: sb $v0, 0xd14($s1)
    *(uint16_t*)((s1) + 0xc5c) = v0;                            // 0x006088d4: sh $v0, 0xc5c($s1)
    a0 = sp + 0x50;                                             // 0x006088d8: addiu $a0, $sp, 0x50
    v0 = 0x72 << 16;                                            // 0x006088dc: lui $v0, 0x72
    v0 = 0x0071e0a0;  // v0 + -0x1f60                           // 0x006088e0: addiu $v0, $v0, -0x1f60
    v1 = g_0071e0a0;  // Global at 0x0071e0a0                   // 0x006088e4: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006088e8: lwc1 $f1, 8($v0)
    v0 = 0x4780 << 16;                                          // 0x006088ec: lui $v0, 0x4780
    *(uint64_t*)(a0) = v1;                                      // 0x006088f0: sd $v1, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006088f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006088f8: nop 
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006088fc: swc1 $f1, 8($a0)
    v0 = *(int16_t*)((s1) + 0xc5c);                             // 0x00608900: lh $v0, 0xc5c($s1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00608904: lwc1 $f1, -0x7f3c($gp)
    v0 = v0 + -0x4000;                                          // 0x00608908: addiu $v0, $v0, -0x4000
    v0 = v0 & 0xffff;                                           // 0x0060890c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00608910: mtc1 $v0, $f2
    /* nop */                                                   // 0x00608914: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00608918: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060891c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00608920: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00608924: nop 
    /* nop */                                                   // 0x00608928: nop 
    func_00191970();  // 191970                                 // 0x0060892c: jal 0x191970
    /* nop */                                                   // 0x00608930: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00608934: lwc1 $f1, 0x38($s0)
    v0 = 2;                                                     // 0x00608938: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0060893c: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00608940: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc44) = FPU_F0;  // Store float           // 0x00608944: swc1 $f0, 0xc44($s1)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00608948: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0060894c: lwc1 $f0, 0x54($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00608950: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc48) = FPU_F0;  // Store float           // 0x00608954: swc1 $f0, 0xc48($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00608958: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0060895c: lwc1 $f0, 0x58($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00608960: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc4c) = FPU_F0;  // Store float           // 0x00608964: swc1 $f0, 0xc4c($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00608968: lwc1 $f0, 0x3c($s0)
    *(float*)((s1) + 0xc48) = FPU_F0;  // Store float           // 0x0060896c: swc1 $f0, 0xc48($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00608970: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00608974: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00608978: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xc50) = FPU_F2;  // Store float           // 0x0060897c: swc1 $f2, 0xc50($s1)
    *(float*)((s1) + 0xc54) = FPU_F1;  // Store float           // 0x00608980: swc1 $f1, 0xc54($s1)
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x00608984: swc1 $f0, 0xc58($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00608988: lh $v1, 0x92($s1)
    *(uint16_t*)((s1) + 0xc5e) = v1;                            // 0x0060898c: sh $v1, 0xc5e($s1)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00608990: lh $v1, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v1;                            // 0x00608994: sh $v1, 0xc5e($s0)
    v1 = *(int16_t*)((s1) + 0xc5c);                             // 0x00608998: lh $v1, 0xc5c($s1)
    v1 = v1 + -0x4000;                                          // 0x0060899c: addiu $v1, $v1, -0x4000
    *(uint16_t*)((s0) + 0xc5c) = v1;                            // 0x006089a0: sh $v1, 0xc5c($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006089a4: lbu $v1, 0xbb2($s0)
    if (v1 != v0) goto label_0x6089d0;                          // 0x006089a8: bne $v1, $v0, 0x6089d0
    /* nop */                                                   // 0x006089ac: nop 
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x006089b0: sh $v0, 0x10($s1)
    at = 0x31 << 16;                                            // 0x006089b4: lui $at, 0x31
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006089b8: lbu $a0, 0x37ac($at)
    v1 = 0xa;                                                   // 0x006089bc: addiu $v1, $zero, 0xa
    v0 = 0x14;                                                  // 0x006089c0: addiu $v0, $zero, 0x14
    if (a0 == 0) v1 = v0;                                       // 0x006089c4: movz $v1, $v0, $a0
    goto label_0x6089f0;                                        // 0x006089c8: b 0x6089f0
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x006089cc: sh $v1, 0x12($s1)
label_0x6089d0:
    v0 = 3;                                                     // 0x006089d0: addiu $v0, $zero, 3
    at = 0x31 << 16;                                            // 0x006089d4: lui $at, 0x31
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x006089d8: sh $v0, 0x10($s1)
    v1 = 0xa;                                                   // 0x006089dc: addiu $v1, $zero, 0xa
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006089e0: lbu $a0, 0x37ac($at)
    v0 = 0x14;                                                  // 0x006089e4: addiu $v0, $zero, 0x14
    if (a0 == 0) v1 = v0;                                       // 0x006089e8: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x006089ec: sh $v1, 0x12($s1)
label_0x6089f0:
    func_0055eff0();  // 55eff0                                 // 0x006089f0: jal 0x55eff0
    a0 = s1;                                                    // 0x006089f4: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x006089f8: jal 0x55eff0
    a0 = s0;                                                    // 0x006089fc: move $a0, $s0
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00608a00: lw $a2, 0xbb8($s0)
    v0 = 0x4120 << 16;                                          // 0x00608a04: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608a08: mtc1 $v0, $f13
    a1 = 0x00249c60;  // gp-0x7490                              // 0x00608a0c: addiu $a1, $gp, -0x7490
    v1 = 0x00249c64;  // gp-0x748c                              // 0x00608a10: addiu $v1, $gp, -0x748c
    a0 = s1;                                                    // 0x00608a14: move $a0, $s1
    v0 = 0x72 << 16;                                            // 0x00608a18: lui $v0, 0x72
    v0 = 0x0071de00;  // v0 + -0x2200                           // 0x00608a1c: addiu $v0, $v0, -0x2200
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608a20: mtc1 $zero, $f12
    a2 = a2 & 8;                                                // 0x00608a24: andi $a2, $a2, 8
    a2 = ((unsigned)0 < (unsigned)a2) ? 1 : 0;                  // 0x00608a28: sltu $a2, $zero, $a2
    a2 = a2 << 1;                                               // 0x00608a2c: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x00608a30: addu $a1, $a1, $a2
    v1 = v1 + a2;                                               // 0x00608a34: addu $v1, $v1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x00608a38: lhu $a1, 0($a1)
    s2 = *(uint16_t*)(v1);                                      // 0x00608a3c: lhu $s2, 0($v1)
    v1 = a1 << 3;                                               // 0x00608a40: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00608a44: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00608a48: addu $a1, $v0, $v1
    v1 = 0x4120 << 16;                                          // 0x00608a4c: lui $v1, 0x4120
    v0 = s2 & 0xffff;                                           // 0x00608a50: andi $v0, $s2, 0xffff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00608a54: mtc1 $v1, $f13
    a0 = s0;                                                    // 0x00608a58: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608a5c: mtc1 $zero, $f12
    v1 = v0 << 3;                                               // 0x00608a60: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00608a64: lui $v0, 0x72
    v0 = 0x0071de40;  // v0 + -0x21c0                           // 0x00608a68: addiu $v0, $v0, -0x21c0
    func_005a4ff0();  // 5a4ff0                                 // 0x00608a6c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00608a70: addu $a1, $v0, $v1
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00608a74: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00608a78: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00608a7c: sw $zero, 0x4ec($s1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00608a80: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00608a84: sw $zero, 0x4e8($s0)
    goto label_0x608d4c;                                        // 0x00608a88: b 0x608d4c
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00608a8c: sw $zero, 0x4ec($s0)
label_0x608a90:
    v0 = 0x3f80 << 16;                                          // 0x00608a90: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00608a94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00608a98: jal 0x55eb00
    a0 = s1;                                                    // 0x00608a9c: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x00608aa0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00608aa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00608aa8: jal 0x55eb00
    a0 = s0;                                                    // 0x00608aac: move $a0, $s0
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00608ab0: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00608ab4: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00608ab8: sw $zero, 0x4ec($s1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00608abc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00608ac0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00608ac4: sw $zero, 0x4ec($s0)
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x00608ac8: lh $v1, 0x12($s1)
    if (v1 == 0) goto label_0x608bac;                           // 0x00608acc: beqz $v1, 0x608bac
    /* nop */                                                   // 0x00608ad0: nop 
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x00608ad4: lh $v1, 0x10($s1)
    v0 = 2;                                                     // 0x00608ad8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x608b04;                          // 0x00608adc: bne $v1, $v0, 0x608b04
    at = 0x31 << 16;                                            // 0x00608ae0: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x00608ae4: lui $at, 0x31
    v1 = 0xa;                                                   // 0x00608ae8: addiu $v1, $zero, 0xa
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00608aec: lbu $a0, 0x37ac($at)
    v0 = 0x14;                                                  // 0x00608af0: addiu $v0, $zero, 0x14
    if (a0 == 0) v1 = v0;                                       // 0x00608af4: movz $v1, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00608af8: mtc1 $v1, $f0
    goto label_0x608b20;                                        // 0x00608afc: b 0x608b20
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00608b00: cvt.s.w $f20, $f0
label_0x608b04:
    v1 = 0xa;                                                   // 0x00608b04: addiu $v1, $zero, 0xa
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00608b08: lbu $a0, 0x37ac($at)
    v0 = 0x14;                                                  // 0x00608b0c: addiu $v0, $zero, 0x14
    if (a0 == 0) v1 = v0;                                       // 0x00608b10: movz $v1, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00608b14: mtc1 $v1, $f0
    /* nop */                                                   // 0x00608b18: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00608b1c: cvt.s.w $f20, $f0
label_0x608b20:
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00608b20: lh $v0, 0x12($s1)
    a0 = s1 + 0x38;                                             // 0x00608b24: addiu $a0, $s1, 0x38
    a1 = s1 + 0xc50;                                            // 0x00608b28: addiu $a1, $s1, 0xc50
    a2 = s1 + 0xc44;                                            // 0x00608b2c: addiu $a2, $s1, 0xc44
    FPU_F13 = FPU_F20;                                          // 0x00608b30: mov.s $f13, $f20
    v0 = v0 + -1;                                               // 0x00608b34: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00608b38: sh $v0, 0x12($s1)
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00608b3c: lh $v0, 0x12($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00608b40: mtc1 $v0, $f0
    /* nop */                                                   // 0x00608b44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00608b48: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x00608b4c: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00608b50: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00608b54: lh $v0, 0x12($s1)
    a0 = s1 + 0x92;                                             // 0x00608b58: addiu $a0, $s1, 0x92
    a1 = s1 + 0xc5e;                                            // 0x00608b5c: addiu $a1, $s1, 0xc5e
    a2 = s1 + 0xc5c;                                            // 0x00608b60: addiu $a2, $s1, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x00608b64: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00608b68: mtc1 $v0, $f0
    /* nop */                                                   // 0x00608b6c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00608b70: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x00608b74: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00608b78: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00608b7c: lh $v0, 0x12($s1)
    a0 = s0 + 0x92;                                             // 0x00608b80: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x00608b84: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x00608b88: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x00608b8c: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00608b90: mtc1 $v0, $f0
    /* nop */                                                   // 0x00608b94: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00608b98: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x00608b9c: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00608ba0: sub.s $f12, $f20, $f0
    goto label_0x608d4c;                                        // 0x00608ba4: b 0x608d4c
    /* nop */                                                   // 0x00608ba8: nop 
label_0x608bac:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x00608bac: lbu $a1, 0xa($s1)
    at = 0x31 << 16;                                            // 0x00608bb0: lui $at, 0x31
    a0 = 0x1e;                                                  // 0x00608bb4: addiu $a0, $zero, 0x1e
    v1 = 0x3c;                                                  // 0x00608bb8: addiu $v1, $zero, 0x3c
    a1 = a1 + 1;                                                // 0x00608bbc: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x00608bc0: sb $a1, 0xa($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00608bc4: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x00608bc8: movz $a0, $v1, $a1
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x00608bcc: sh $a0, 0xc($s1)
    FPU_F2 = *(float*)((s1) + 0xc44);  // Load float            // 0x00608bd0: lwc1 $f2, 0xc44($s1)
    FPU_F1 = *(float*)((s1) + 0xc48);  // Load float            // 0x00608bd4: lwc1 $f1, 0xc48($s1)
    FPU_F0 = *(float*)((s1) + 0xc4c);  // Load float            // 0x00608bd8: lwc1 $f0, 0xc4c($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00608bdc: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00608be0: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00608be4: swc1 $f0, 0x40($s1)
    v1 = *(int16_t*)((s1) + 0xc5c);                             // 0x00608be8: lh $v1, 0xc5c($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00608bec: sh $v1, 0x92($s1)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x00608bf0: lh $v1, 0xc5c($s0)
    goto label_0x608d4c;                                        // 0x00608bf4: b 0x608d4c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00608bf8: sh $v1, 0x92($s0)
label_0x608bfc:
    v0 = a0 + 1;                                                // 0x00608bfc: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608c00: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00608c04: move $a0, $s1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00608c08: lwc1 $f0, 0x3c($s0)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00608c0c: swc1 $f0, 0x3c($s1)
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x00608c10: lh $v0, 0x90($s0)
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x00608c14: sh $v0, 0x90($s1)
    v0 = *(int16_t*)((s0) + 0x94);                              // 0x00608c18: lh $v0, 0x94($s0)
    func_0060f090();  // 60f090                                 // 0x00608c1c: jal 0x60f090
    *(uint16_t*)((s1) + 0x94) = v0;                             // 0x00608c20: sh $v0, 0x94($s1)
    goto label_0x608d4c;                                        // 0x00608c24: b 0x608d4c
    /* nop */                                                   // 0x00608c28: nop 
label_0x608c2c:
    v0 = 0x3f80 << 16;                                          // 0x00608c2c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00608c30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00608c34: jal 0x55eb00
    a0 = s1;                                                    // 0x00608c38: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x00608c3c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00608c40: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00608c44: jal 0x55eb00
    a0 = s0;                                                    // 0x00608c48: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00608c4c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00608c50: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x608c68;                           // 0x00608c54: blez $v0, 0x608c68
    /* nop */                                                   // 0x00608c58: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00608c5c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00608c60: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608c64: sb $v0, 0xa($s1)
label_0x608c68:
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00608c68: sw $zero, 0x4e4($s1)
    a0 = s1;                                                    // 0x00608c6c: move $a0, $s1
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00608c70: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00608c74: sw $zero, 0x4ec($s1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00608c78: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00608c7c: sw $zero, 0x4e8($s0)
    func_0060f090();  // 60f090                                 // 0x00608c80: jal 0x60f090
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00608c84: sw $zero, 0x4ec($s0)
    goto label_0x608d4c;                                        // 0x00608c88: b 0x608d4c
    /* nop */                                                   // 0x00608c8c: nop 
label_0x608c90:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608c90: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00608c94: lui $a1, 0x72
    a0 = s1;                                                    // 0x00608c98: move $a0, $s1
    a1 = 0x0071de00;  // a1 + -0x2200                           // 0x00608c9c: addiu $a1, $a1, -0x2200
    func_005a4ff0();  // 5a4ff0                                 // 0x00608ca0: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00608ca4: mov.s $f13, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608ca8: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00608cac: lui $a1, 0x72
    a0 = s0;                                                    // 0x00608cb0: move $a0, $s0
    a1 = 0x0071de40;  // a1 + -0x21c0                           // 0x00608cb4: addiu $a1, $a1, -0x21c0
    func_005a4ff0();  // 5a4ff0                                 // 0x00608cb8: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00608cbc: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00608cc0: jal 0x55efb0
    a0 = s1;                                                    // 0x00608cc4: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x00608cc8: jal 0x55efb0
    a0 = s0;                                                    // 0x00608ccc: move $a0, $s0
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00608cd0: lh $v1, 0x92($s1)
    v0 = 0xff;                                                  // 0x00608cd4: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x00608cd8: move $a0, $s1
    v1 = v1 + -0x4000;                                          // 0x00608cdc: addiu $v1, $v1, -0x4000
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00608ce0: sh $v1, 0x92($s1)
    func_0060f090();  // 60f090                                 // 0x00608ce4: jal 0x60f090
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608ce8: sb $v0, 0xa($s1)
    goto label_0x608d4c;                                        // 0x00608cec: b 0x608d4c
    /* nop */                                                   // 0x00608cf0: nop 
label_0x608cf4:
    v0 = 0x98;                                                  // 0x00608cf4: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00608cf8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00608cfc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00608d00: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00608d04: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00608d08: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608d0c: sb $zero, 0xb($s1)
    at = 0x49 << 16;                                            // 0x00608d10: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00608d14: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00608d18: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x608d4c;                          // 0x00608d1c: beq $a0, $v1, 0x608d4c
    /* nop */                                                   // 0x00608d20: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608d24: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00608d28: lui $a1, 0x72
    a0 = s1;                                                    // 0x00608d2c: move $a0, $s1
    a1 = 0x0071de00;  // a1 + -0x2200                           // 0x00608d30: addiu $a1, $a1, -0x2200
    func_005a4ff0();  // 5a4ff0                                 // 0x00608d34: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00608d38: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00608d3c: jal 0x55efb0
    a0 = s1;                                                    // 0x00608d40: move $a0, $s1
    func_0060f090();  // 60f090                                 // 0x00608d44: jal 0x60f090
    a0 = s1;                                                    // 0x00608d48: move $a0, $s1
label_0x608d4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00608d4c: ld $ra, 0x40($sp)
label_0x608d50:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00608d50: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00608d54: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00608d58: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00608d5c: lq $s0, 0x10($sp)
    return;                                                     // 0x00608d60: jr $ra
    sp = sp + 0x60;                                             // 0x00608d64: addiu $sp, $sp, 0x60
}