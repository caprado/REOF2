void func_0061a2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0061a2f0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0061a2f4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061a2f8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061a2fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061a300: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061a304: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061a308: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061a30c: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061a310: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061a314: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061a318: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061a31c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061a320: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061a324: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61a388;                           // 0x0061a328: beqz $v0, 0x61a388
    /* nop */                                                   // 0x0061a32c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061a330: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061a334: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061a338: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061a33c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061a340: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061a344: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061a348: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061a34c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061a350: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a354: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061a358: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061a35c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a360: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061a364: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a368: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a36c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061a370: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061a374: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061a378: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a37c: move $a0, $s2
    goto label_0x61a7c4;                                        // 0x0061a380: b 0x61a7c4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061a384: ld $ra, 0x30($sp)
label_0x61a388:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a388: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61a438;                           // 0x0061a38c: beqz $v1, 0x61a438
    /* nop */                                                   // 0x0061a390: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061a394: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061a398: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061a39c: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061a3a0: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061a3a4: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061a3a8: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061a3ac: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061a3b0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061a3b4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061a3b8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061a3bc: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061a3c0: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061a3c4: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61a3d8;                           // 0x0061a3c8: bnez $s1, 0x61a3d8
    /* nop */                                                   // 0x0061a3cc: nop 
    v0 = 0xff;                                                  // 0x0061a3d0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a3d4: sb $v0, 0xa($s2)
label_0x61a3d8:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061a3d8: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61a400;                           // 0x0061a3dc: bnez $v0, 0x61a400
    a0 = s1;                                                    // 0x0061a3e0: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061a3e4: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061a3e8: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61a3fc;                          // 0x0061a3ec: beq $v1, $v0, 0x61a3fc
    /* nop */                                                   // 0x0061a3f0: nop 
    v0 = 0xff;                                                  // 0x0061a3f4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a3f8: sb $v0, 0xa($s2)
label_0x61a3fc:
    a0 = s1;                                                    // 0x0061a3fc: move $a0, $s1
label_0x61a400:
    func_00614dd0();  // 614dd0                                 // 0x0061a400: jal 0x614dd0
    /* nop */                                                   // 0x0061a404: nop 
    if (v0 == 0) goto label_0x61a420;                           // 0x0061a408: beqz $v0, 0x61a420
    /* nop */                                                   // 0x0061a40c: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061a410: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061a414: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61a438;                          // 0x0061a418: bne $a0, $v1, 0x61a438
    /* nop */                                                   // 0x0061a41c: nop 
label_0x61a420:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a420: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061a424: slti $at, $v1, 5
    if (at == 0) goto label_0x61a438;                           // 0x0061a428: beqz $at, 0x61a438
    /* nop */                                                   // 0x0061a42c: nop 
    v1 = 0xff;                                                  // 0x0061a430: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a434: sb $v1, 0xa($s2)
label_0x61a438:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a438: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061a43c: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61a454;                          // 0x0061a440: beq $a0, $v1, 0x61a454
    /* nop */                                                   // 0x0061a444: nop 
    a0 = s2;                                                    // 0x0061a448: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061a44c: jal 0x65d140
    a1 = 1;                                                     // 0x0061a450: addiu $a1, $zero, 1
label_0x61a454:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a454: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061a458: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61a758;                          // 0x0061a45c: beq $a0, $v1, 0x61a758
    /* nop */                                                   // 0x0061a460: nop 
    v1 = 8;                                                     // 0x0061a464: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61a72c;                          // 0x0061a468: beq $a0, $v1, 0x61a72c
    /* nop */                                                   // 0x0061a46c: nop 
    v1 = 7;                                                     // 0x0061a470: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61a6e4;                          // 0x0061a474: beq $a0, $v1, 0x61a6e4
    /* nop */                                                   // 0x0061a478: nop 
    v1 = 6;                                                     // 0x0061a47c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61a6b4;                          // 0x0061a480: beq $a0, $v1, 0x61a6b4
    /* nop */                                                   // 0x0061a484: nop 
    v1 = 5;                                                     // 0x0061a488: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61a69c;                          // 0x0061a48c: beq $a0, $v1, 0x61a69c
    /* nop */                                                   // 0x0061a490: nop 
    v1 = 4;                                                     // 0x0061a494: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61a64c;                          // 0x0061a498: beq $a0, $v1, 0x61a64c
    /* nop */                                                   // 0x0061a49c: nop 
    v1 = 3;                                                     // 0x0061a4a0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61a60c;                          // 0x0061a4a4: beq $a0, $v1, 0x61a60c
    /* nop */                                                   // 0x0061a4a8: nop 
    v1 = 2;                                                     // 0x0061a4ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61a5ac;                          // 0x0061a4b0: beq $a0, $v1, 0x61a5ac
    /* nop */                                                   // 0x0061a4b4: nop 
    a1 = 1;                                                     // 0x0061a4b8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61a5a4;                          // 0x0061a4bc: beq $a0, $a1, 0x61a5a4
    /* nop */                                                   // 0x0061a4c0: nop 
    if (a0 == 0) goto label_0x61a4d8;                           // 0x0061a4c4: beqz $a0, 0x61a4d8
    v1 = a0 + 1;                                                // 0x0061a4c8: addiu $v1, $a0, 1
    goto label_0x61a7c0;                                        // 0x0061a4cc: b 0x61a7c0
    /* nop */                                                   // 0x0061a4d0: nop 
    v1 = a0 + 1;                                                // 0x0061a4d4: addiu $v1, $a0, 1
label_0x61a4d8:
    v0 = 0xb0;                                                  // 0x0061a4d8: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a4dc: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061a4e0: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061a4e4: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061a4e8: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061a4ec: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061a4f0: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061a4f4: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061a4f8: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061a4fc: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061a500: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061a504: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61a568;                           // 0x0061a508: bnez $v0, 0x61a568
    /* nop */                                                   // 0x0061a50c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061a510: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061a514: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061a518: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061a51c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061a520: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061a524: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061a528: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061a52c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061a530: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a534: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061a538: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061a53c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a540: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061a544: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a548: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a54c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061a550: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061a554: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061a558: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a55c: move $a0, $s2
    goto label_0x61a7c0;                                        // 0x0061a560: b 0x61a7c0
    /* nop */                                                   // 0x0061a564: nop 
label_0x61a568:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061a568: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x0061a56c: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061a570: lbu $a1, 0xbb0($v0)
    v1 = 7;                                                     // 0x0061a574: addiu $v1, $zero, 7
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x0061a578: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061a57c: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061a580: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0061a584: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061a588: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061a58c: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061a590: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061a594: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061a598: sw $zero, 0x4e8($s2)
    goto label_0x61a7c0;                                        // 0x0061a59c: b 0x61a7c0
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061a5a0: sw $zero, 0x4ec($s2)
label_0x61a5a4:
    v0 = a0 + 1;                                                // 0x0061a5a4: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a5a8: sb $v0, 0xa($s2)
label_0x61a5ac:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a5ac: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061a5b0: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061a5b4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a5b8: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061a5bc: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061a5c0: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061a5c4: sh $zero, 0x10($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061a5c8: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a5cc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a5d0: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061a5d4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a5d8: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061a5dc: lui $v0, 0x72
    v0 = 0x0071e780;  // v0 + -0x1880                           // 0x0061a5e0: addiu $v0, $v0, -0x1880
    v1 = v1 << 4;                                               // 0x0061a5e4: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061a5e8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061a5ec: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061a5f0: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a5f4: move $a0, $s2
    a0 = s2;                                                    // 0x0061a5f8: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061a5fc: jal 0x63bef0
    a1 = 0xe;                                                   // 0x0061a600: addiu $a1, $zero, 0xe
    goto label_0x61a7c0;                                        // 0x0061a604: b 0x61a7c0
    /* nop */                                                   // 0x0061a608: nop 
label_0x61a60c:
    v0 = 0x3f80 << 16;                                          // 0x0061a60c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a610: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a614: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a618: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061a61c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061a620: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061a624: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61a7c0;                          // 0x0061a628: bne $a0, $v1, 0x61a7c0
    /* nop */                                                   // 0x0061a62c: nop 
    a0 = s2;                                                    // 0x0061a630: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061a634: jal 0x63bef0
    a1 = 0xe;                                                   // 0x0061a638: addiu $a1, $zero, 0xe
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a63c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061a640: addiu $v1, $v1, 1
    goto label_0x61a7c0;                                        // 0x0061a644: b 0x61a7c0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a648: sb $v1, 0xa($s2)
label_0x61a64c:
    v0 = 0x3f80 << 16;                                          // 0x0061a64c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a650: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a654: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a658: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061a65c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061a660: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061a664: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61a67c;                          // 0x0061a668: bne $a0, $v1, 0x61a67c
    /* nop */                                                   // 0x0061a66c: nop 
    a0 = s2;                                                    // 0x0061a670: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061a674: jal 0x63bef0
    a1 = 0xf;                                                   // 0x0061a678: addiu $a1, $zero, 0xf
label_0x61a67c:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061a67c: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061a680: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61a7c0;                          // 0x0061a684: bne $a0, $v1, 0x61a7c0
    /* nop */                                                   // 0x0061a688: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061a68c: sb $zero, 0xb36($s2)
    v1 = 6;                                                     // 0x0061a690: addiu $v1, $zero, 6
    goto label_0x61a7c0;                                        // 0x0061a694: b 0x61a7c0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a698: sb $v1, 0xa($s2)
label_0x61a69c:
    v0 = 4;                                                     // 0x0061a69c: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061a6a0: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061a6a4: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061a6a8: sb $v0, 0xb36($s1)
    v0 = 6;                                                     // 0x0061a6ac: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a6b0: sb $v0, 0xa($s2)
label_0x61a6b4:
    v0 = 0x3f80 << 16;                                          // 0x0061a6b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a6b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a6bc: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a6c0: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061a6c4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061a6c8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61a7c0;                           // 0x0061a6cc: blez $v1, 0x61a7c0
    /* nop */                                                   // 0x0061a6d0: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a6d4: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061a6d8: addiu $v1, $v1, 1
    goto label_0x61a7c0;                                        // 0x0061a6dc: b 0x61a7c0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a6e0: sb $v1, 0xa($s2)
label_0x61a6e4:
    v0 = a0 + 1;                                                // 0x0061a6e4: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061a6e8: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061a6ec: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a6f0: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061a6f4: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a6f8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a6fc: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061a700: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a704: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061a708: lui $v0, 0x72
    v0 = 0x0071e780;  // v0 + -0x1880                           // 0x0061a70c: addiu $v0, $v0, -0x1880
    v1 = v1 << 1;                                               // 0x0061a710: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061a714: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061a718: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061a71c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061a720: addu $a1, $v0, $v1
    goto label_0x61a7c0;                                        // 0x0061a724: b 0x61a7c0
    /* nop */                                                   // 0x0061a728: nop 
label_0x61a72c:
    v0 = 0x3f80 << 16;                                          // 0x0061a72c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a730: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a734: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a738: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061a73c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061a740: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61a7c0;                           // 0x0061a744: blez $v1, 0x61a7c0
    /* nop */                                                   // 0x0061a748: nop 
    v1 = 0xff;                                                  // 0x0061a74c: addiu $v1, $zero, 0xff
    goto label_0x61a7c0;                                        // 0x0061a750: b 0x61a7c0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a754: sb $v1, 0xa($s2)
label_0x61a758:
    at = 0x31 << 16;                                            // 0x0061a758: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061a75c: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061a760: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061a764: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061a768: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061a76c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061a770: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x0061a774: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x0061a778: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061a77c: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061a780: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x0061a784: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061a788: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061a78c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061a790: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a794: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061a798: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061a79c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a7a0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061a7a4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a7a8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a7ac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061a7b0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061a7b4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061a7b8: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a7bc: move $a0, $s2
label_0x61a7c0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061a7c0: ld $ra, 0x30($sp)
label_0x61a7c4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061a7c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061a7c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061a7cc: lq $s0, 0($sp)
    return;                                                     // 0x0061a7d0: jr $ra
    sp = sp + 0x40;                                             // 0x0061a7d4: addiu $sp, $sp, 0x40
}