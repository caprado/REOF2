void func_00617530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00617530: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x00617534: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00617538: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061753c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00617540: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00617544: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00617548: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061754c: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00617550: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x00617554: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x00617558: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061755c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00617560: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00617564: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6175c8;                           // 0x00617568: beqz $v0, 0x6175c8
    /* nop */                                                   // 0x0061756c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00617570: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00617574: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00617578: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061757c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00617580: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00617584: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00617588: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061758c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00617590: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617594: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00617598: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061759c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x006175a0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x006175a4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006175a8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006175ac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006175b0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006175b4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006175b8: jal 0x55efb0
    a0 = s2;                                                    // 0x006175bc: move $a0, $s2
    goto label_0x617c8c;                                        // 0x006175c0: b 0x617c8c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006175c4: ld $ra, 0x30($sp)
label_0x6175c8:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006175c8: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x6176a4;                           // 0x006175cc: beqz $v1, 0x6176a4
    /* nop */                                                   // 0x006175d0: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x006175d4: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x006175d8: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x006175dc: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x006175e0: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x006175e4: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x006175e8: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x006175ec: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006175f0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006175f4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006175f8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006175fc: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00617600: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x00617604: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x617618;                           // 0x00617608: bnez $s1, 0x617618
    /* nop */                                                   // 0x0061760c: nop 
    v0 = 0xff;                                                  // 0x00617610: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617614: sb $v0, 0xa($s2)
label_0x617618:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00617618: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x617640;                           // 0x0061761c: bnez $v0, 0x617640
    a0 = s1;                                                    // 0x00617620: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x00617624: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00617628: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61763c;                          // 0x0061762c: beq $v1, $v0, 0x61763c
    /* nop */                                                   // 0x00617630: nop 
    v0 = 0xff;                                                  // 0x00617634: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617638: sb $v0, 0xa($s2)
label_0x61763c:
    a0 = s1;                                                    // 0x0061763c: move $a0, $s1
label_0x617640:
    func_00614dd0();  // 614dd0                                 // 0x00617640: jal 0x614dd0
    /* nop */                                                   // 0x00617644: nop 
    if (v0 != 0) goto label_0x617668;                           // 0x00617648: bnez $v0, 0x617668
    /* nop */                                                   // 0x0061764c: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00617650: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00617654: slti $at, $v1, 5
    if (at == 0) goto label_0x617668;                           // 0x00617658: beqz $at, 0x617668
    /* nop */                                                   // 0x0061765c: nop 
    v1 = 5;                                                     // 0x00617660: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617664: sb $v1, 0xa($s2)
label_0x617668:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x00617668: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061766c: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x6176a4;                          // 0x00617670: bne $a0, $v1, 0x6176a4
    /* nop */                                                   // 0x00617674: nop 
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00617678: lbu $a0, 0xa($s2)
    v1 = 4;                                                     // 0x0061767c: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6176a4;                          // 0x00617680: bne $a0, $v1, 0x6176a4
    /* nop */                                                   // 0x00617684: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x00617688: lwc1 $f1, 0x1e4($s2)
    FPU_F0 = *(float*)((s2) + 0x1ec);  // Load float            // 0x0061768c: lwc1 $f0, 0x1ec($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00617690: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6176a4;                          // 0x00617694: bc1t 0x6176a4
    /* nop */                                                   // 0x00617698: nop 
    v1 = 5;                                                     // 0x0061769c: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006176a0: sb $v1, 0xa($s2)
label_0x6176a4:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x006176a4: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x006176a8: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x6176c0;                          // 0x006176ac: beq $a0, $v1, 0x6176c0
    /* nop */                                                   // 0x006176b0: nop 
    a0 = s2;                                                    // 0x006176b4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x006176b8: jal 0x65d140
    a1 = 1;                                                     // 0x006176bc: addiu $a1, $zero, 1
label_0x6176c0:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x006176c0: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x006176c4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x617c20;                          // 0x006176c8: beq $a0, $v1, 0x617c20
    /* nop */                                                   // 0x006176cc: nop 
    v1 = 9;                                                     // 0x006176d0: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x617b80;                          // 0x006176d4: beq $a0, $v1, 0x617b80
    /* nop */                                                   // 0x006176d8: nop 
    v1 = 8;                                                     // 0x006176dc: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x617b44;                          // 0x006176e0: beq $a0, $v1, 0x617b44
    /* nop */                                                   // 0x006176e4: nop 
    v1 = 7;                                                     // 0x006176e8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x617b18;                          // 0x006176ec: beq $a0, $v1, 0x617b18
    /* nop */                                                   // 0x006176f0: nop 
    v1 = 6;                                                     // 0x006176f4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x617a68;                          // 0x006176f8: beq $a0, $v1, 0x617a68
    /* nop */                                                   // 0x006176fc: nop 
    v1 = 5;                                                     // 0x00617700: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x617a10;                          // 0x00617704: beq $a0, $v1, 0x617a10
    /* nop */                                                   // 0x00617708: nop 
    v1 = 4;                                                     // 0x0061770c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6178c4;                          // 0x00617710: beq $a0, $v1, 0x6178c4
    /* nop */                                                   // 0x00617714: nop 
    v1 = 3;                                                     // 0x00617718: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6178b0;                          // 0x0061771c: beq $a0, $v1, 0x6178b0
    /* nop */                                                   // 0x00617720: nop 
    v1 = 2;                                                     // 0x00617724: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x617824;                          // 0x00617728: beq $a0, $v1, 0x617824
    /* nop */                                                   // 0x0061772c: nop 
    a1 = 1;                                                     // 0x00617730: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61781c;                          // 0x00617734: beq $a0, $a1, 0x61781c
    /* nop */                                                   // 0x00617738: nop 
    if (a0 == 0) goto label_0x617750;                           // 0x0061773c: beqz $a0, 0x617750
    v1 = a0 + 1;                                                // 0x00617740: addiu $v1, $a0, 1
    goto label_0x617c88;                                        // 0x00617744: b 0x617c88
    /* nop */                                                   // 0x00617748: nop 
    v1 = a0 + 1;                                                // 0x0061774c: addiu $v1, $a0, 1
label_0x617750:
    v0 = 0xb0;                                                  // 0x00617750: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617754: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x00617758: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061775c: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x00617760: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x00617764: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x00617768: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061776c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x00617770: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x00617774: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x00617778: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061777c: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x6177e0;                           // 0x00617780: bnez $v0, 0x6177e0
    /* nop */                                                   // 0x00617784: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00617788: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061778c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00617790: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00617794: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00617798: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061779c: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x006177a0: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006177a4: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006177a8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006177ac: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x006177b0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006177b4: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x006177b8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x006177bc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006177c0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006177c4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006177c8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006177cc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006177d0: jal 0x55efb0
    a0 = s2;                                                    // 0x006177d4: move $a0, $s2
    goto label_0x617c88;                                        // 0x006177d8: b 0x617c88
    /* nop */                                                   // 0x006177dc: nop 
label_0x6177e0:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x006177e0: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x006177e4: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x006177e8: lbu $a1, 0xbb0($v0)
    v1 = 3;                                                     // 0x006177ec: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x006177f0: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x006177f4: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x006177f8: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x006177fc: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x00617800: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x00617804: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x00617808: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061780c: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00617810: sw $zero, 0x4e8($s2)
    goto label_0x617c88;                                        // 0x00617814: b 0x617c88
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00617818: sw $zero, 0x4ec($s2)
label_0x61781c:
    v0 = a0 + 1;                                                // 0x0061781c: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617820: sb $v0, 0xa($s2)
label_0x617824:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x00617824: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x00617828: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061782c: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617830: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x00617834: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x00617838: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061783c: sh $zero, 0x10($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00617840: lbu $a1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x00617844: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617848: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061784c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617850: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00617854: lui $v0, 0x72
    v0 = 0x0071e560;  // v0 + -0x1aa0                           // 0x00617858: addiu $v0, $v0, -0x1aa0
    v1 = a1 << 1;                                               // 0x0061785c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00617860: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x00617864: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00617868: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061786c: addu $a1, $v0, $v1
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00617870: lwc1 $f2, 0x38($s2)
    a0 = s2;                                                    // 0x00617874: move $a0, $s2
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00617878: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061787c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x00617880: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x00617884: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x00617888: swc1 $f0, 0xc58($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0061788c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00617890: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00617894: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc44) = FPU_F2;  // Store float           // 0x00617898: swc1 $f2, 0xc44($s2)
    *(float*)((s2) + 0xc48) = FPU_F1;  // Store float           // 0x0061789c: swc1 $f1, 0xc48($s2)
    func_0055efb0();  // 55efb0                                 // 0x006178a0: jal 0x55efb0
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x006178a4: swc1 $f0, 0xc4c($s2)
    goto label_0x617c88;                                        // 0x006178a8: b 0x617c88
    /* nop */                                                   // 0x006178ac: nop 
label_0x6178b0:
    v0 = a0 + 1;                                                // 0x006178b0: addiu $v0, $a0, 1
    a1 = 2;                                                     // 0x006178b4: addiu $a1, $zero, 2
    a0 = s2;                                                    // 0x006178b8: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x006178bc: jal 0x63bef0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006178c0: sb $v0, 0xa($s2)
label_0x6178c4:
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x006178c4: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61790c;                           // 0x006178c8: beqz $v0, 0x61790c
    /* nop */                                                   // 0x006178cc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006178d0: dsll32 $v0, $v0, 0x10
    v1 = 8;                                                     // 0x006178d4: addiu $v1, $zero, 8
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006178d8: dsra32 $v0, $v0, 0x10
    a0 = s2 + 0x38;                                             // 0x006178dc: addiu $a0, $s2, 0x38
    v1 = v1 - v0;                                               // 0x006178e0: subu $v1, $v1, $v0
    a1 = s2 + 0xc50;                                            // 0x006178e4: addiu $a1, $s2, 0xc50
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006178e8: mtc1 $v1, $f0
    v0 = 0x4100 << 16;                                          // 0x006178ec: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006178f0: mtc1 $v0, $f13
    a2 = s2 + 0xc44;                                            // 0x006178f4: addiu $a2, $s2, 0xc44
    func_00639b90();  // 639b90                                 // 0x006178f8: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006178fc: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x00617900: lh $v0, 0x10($s2)
    v0 = v0 + -1;                                               // 0x00617904: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x00617908: sh $v0, 0x10($s2)
label_0x61790c:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061790c: lh $v0, 0xe($s2)
    if (v0 == 0) goto label_0x617950;                           // 0x00617910: beqz $v0, 0x617950
    v1 = 0x4140 << 16;                                          // 0x00617914: lui $v1, 0x4140
    v0 = v0 + -1;                                               // 0x00617918: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0061791c: sh $v0, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00617920: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xc5e);                             // 0x00617924: lh $v0, 0xc5e($s2)
    v0 = v1 + v0;                                               // 0x00617928: addu $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061792c: sh $v0, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00617930: lh $v0, 0xe($s2)
    if (v0 != 0) goto label_0x6179bc;                           // 0x00617934: bnez $v0, 0x6179bc
    /* nop */                                                   // 0x00617938: nop 
    func_005ff980();  // 5ff980                                 // 0x0061793c: jal 0x5ff980
    a0 = s1;                                                    // 0x00617940: move $a0, $s1
    goto label_0x6179bc;                                        // 0x00617944: b 0x6179bc
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00617948: sh $v0, 0x92($s2)
    v1 = 0x4140 << 16;                                          // 0x0061794c: lui $v1, 0x4140
label_0x617950:
    v0 = 0x3f80 << 16;                                          // 0x00617950: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00617954: mtc1 $v1, $f12
    a0 = s2;                                                    // 0x00617958: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061795c: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x00617960: jal 0x545580
    a1 = 0;                                                     // 0x00617964: move $a1, $zero
    if (v0 == 0) goto label_0x6179bc;                           // 0x00617968: beqz $v0, 0x6179bc
    /* nop */                                                   // 0x0061796c: nop 
    at = 0x31 << 16;                                            // 0x00617970: lui $at, 0x31
    v1 = 5;                                                     // 0x00617974: addiu $v1, $zero, 5
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00617978: lbu $a1, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0061797c: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x00617980: move $a0, $s1
    if (a1 == 0) v1 = v0;                                       // 0x00617984: movz $v1, $v0, $a1
    func_005ff980();  // 5ff980                                 // 0x00617988: jal 0x5ff980
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0061798c: sh $v1, 0xe($s2)
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x00617990: lhu $v1, 0x92($s2)
    a0 = v0 & 0xffff;                                           // 0x00617994: andi $a0, $v0, 0xffff
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00617998: lh $v0, 0xe($s2)
    v1 = a0 - v1;                                               // 0x0061799c: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006179a0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006179a4: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006179a8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006179ac: nop 
    /* nop */                                                   // 0x006179b0: nop 
    v0 = lo;                                                    // 0x006179b4: mflo $v0
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x006179b8: sh $v0, 0xc5e($s2)
label_0x6179bc:
    v0 = 0x3f80 << 16;                                          // 0x006179bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006179c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006179c4: jal 0x55eb00
    a0 = s2;                                                    // 0x006179c8: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x006179cc: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x006179d0: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006179d4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6179ec;                          // 0x006179d8: bne $a0, $v1, 0x6179ec
    /* nop */                                                   // 0x006179dc: nop 
    a0 = s2;                                                    // 0x006179e0: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x006179e4: jal 0x63bef0
    a1 = 3;                                                     // 0x006179e8: addiu $a1, $zero, 3
label_0x6179ec:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x006179ec: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x006179f0: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x617c88;                          // 0x006179f4: bne $a0, $v1, 0x617c88
    /* nop */                                                   // 0x006179f8: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x006179fc: sb $zero, 0xb36($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00617a00: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x00617a04: addiu $v1, $v1, 1
    goto label_0x617c88;                                        // 0x00617a08: b 0x617c88
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617a0c: sb $v1, 0xa($s2)
label_0x617a10:
    v0 = 4;                                                     // 0x00617a10: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x00617a14: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x00617a18: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x00617a1c: sb $v0, 0xb36($s1)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x00617a20: lbu $a1, 0xa($s2)
    v1 = 0x4120 << 16;                                          // 0x00617a24: lui $v1, 0x4120
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00617a28: mtc1 $v1, $f13
    v0 = 0x72 << 16;                                            // 0x00617a2c: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617a30: mtc1 $zero, $f12
    v0 = 0x0071e560;  // v0 + -0x1aa0                           // 0x00617a34: addiu $v0, $v0, -0x1aa0
    a0 = s2;                                                    // 0x00617a38: move $a0, $s2
    v1 = a1 + 1;                                                // 0x00617a3c: addiu $v1, $a1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617a40: sb $v1, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00617a44: lbu $a1, 0xbb1($s2)
    v1 = a1 << 1;                                               // 0x00617a48: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00617a4c: addu $v1, $v1, $a1
    v1 = v1 + 1;                                                // 0x00617a50: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x00617a54: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00617a58: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00617a5c: addu $a1, $v0, $v1
    goto label_0x617c88;                                        // 0x00617a60: b 0x617c88
    /* nop */                                                   // 0x00617a64: nop 
label_0x617a68:
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x00617a68: lh $v0, 0x540($s2)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00617a6c: slti $at, $v0, 2
    if (at != 0) goto label_0x617af0;                           // 0x00617a70: bnez $at, 0x617af0
    v0 = 0x3f80 << 16;                                          // 0x00617a74: lui $v0, 0x3f80
    v1 = 0x41a8 << 16;                                          // 0x00617a78: lui $v1, 0x41a8
    v0 = 0x3f80 << 16;                                          // 0x00617a7c: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00617a80: mtc1 $v1, $f12
    a0 = s2;                                                    // 0x00617a84: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617a88: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x00617a8c: jal 0x545580
    a1 = 0;                                                     // 0x00617a90: move $a1, $zero
    if (v0 == 0) goto label_0x617aec;                           // 0x00617a94: beqz $v0, 0x617aec
    /* nop */                                                   // 0x00617a98: nop 
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x00617a9c: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x00617aa0: move $a0, $s2
    v0 = v0 + 1;                                                // 0x00617aa4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00617aa8: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617aac: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00617ab0: lbu $a1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x00617ab4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617ab8: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00617abc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617ac0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00617ac4: lui $v0, 0x72
    v0 = 0x0071e560;  // v0 + -0x1aa0                           // 0x00617ac8: addiu $v0, $v0, -0x1aa0
    v1 = a1 << 1;                                               // 0x00617acc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00617ad0: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x00617ad4: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x00617ad8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00617adc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00617ae0: addu $a1, $v0, $v1
    goto label_0x617c88;                                        // 0x00617ae4: b 0x617c88
    /* nop */                                                   // 0x00617ae8: nop 
label_0x617aec:
    v0 = 0x3f80 << 16;                                          // 0x00617aec: lui $v0, 0x3f80
label_0x617af0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00617af0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00617af4: jal 0x55eb00
    a0 = s2;                                                    // 0x00617af8: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00617afc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00617b00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x617c88;                           // 0x00617b04: blez $v1, 0x617c88
    /* nop */                                                   // 0x00617b08: nop 
    v1 = 8;                                                     // 0x00617b0c: addiu $v1, $zero, 8
    goto label_0x617c88;                                        // 0x00617b10: b 0x617c88
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617b14: sb $v1, 0xa($s2)
label_0x617b18:
    v0 = 0x3f80 << 16;                                          // 0x00617b18: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00617b1c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00617b20: jal 0x55eb00
    a0 = s2;                                                    // 0x00617b24: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00617b28: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00617b2c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x617c88;                           // 0x00617b30: blez $v1, 0x617c88
    /* nop */                                                   // 0x00617b34: nop 
    v1 = 0xff;                                                  // 0x00617b38: addiu $v1, $zero, 0xff
    goto label_0x617c88;                                        // 0x00617b3c: b 0x617c88
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00617b40: sb $v1, 0xa($s2)
label_0x617b44:
    v0 = a0 + 1;                                                // 0x00617b44: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x00617b48: move $a1, $zero
    a0 = s2;                                                    // 0x00617b4c: move $a0, $s2
    func_005a6cd0();  // 5a6cd0                                 // 0x00617b50: jal 0x5a6cd0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617b54: sb $v0, 0xa($s2)
    func_0055eff0();  // 55eff0                                 // 0x00617b58: jal 0x55eff0
    a0 = s2;                                                    // 0x00617b5c: move $a0, $s2
    v0 = 0x4120 << 16;                                          // 0x00617b60: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00617b64: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617b68: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617b6c: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00617b70: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x00617b74: addiu $a1, $zero, 0x1043
    goto label_0x617c88;                                        // 0x00617b78: b 0x617c88
    /* nop */                                                   // 0x00617b7c: nop 
label_0x617b80:
    v0 = 0x3f80 << 16;                                          // 0x00617b80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00617b84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00617b88: jal 0x55eb00
    a0 = s2;                                                    // 0x00617b8c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00617b90: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00617b94: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x617c88;                           // 0x00617b98: blez $v1, 0x617c88
    /* nop */                                                   // 0x00617b9c: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00617ba0: lw $a0, 0xbb8($s2)
    v0 = 0xffef << 16;                                          // 0x00617ba4: lui $v0, 0xffef
    v1 = 0xffefffff;  // v0 | 0xffff                            // 0x00617ba8: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x00617bac: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x00617bb0: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x00617bb4: sw $v1, 0xbb8($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00617bb8: lbu $v1, 2($s2)
    if (v1 != v0) goto label_0x617c10;                          // 0x00617bbc: bne $v1, $v0, 0x617c10
    a0 = s2;                                                    // 0x00617bc0: move $a0, $s2
    a0 = s2;                                                    // 0x00617bc4: move $a0, $s2
    func_005ca1f0();  // 5ca1f0                                 // 0x00617bc8: jal 0x5ca1f0
    a1 = 0;                                                     // 0x00617bcc: move $a1, $zero
    v0 = 0xa0;                                                  // 0x00617bd0: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00617bd4: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00617bd8: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x00617bdc: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00617be0: sb $v1, 8($s2)
    v0 = 0xa;                                                   // 0x00617be4: addiu $v0, $zero, 0xa
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00617be8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617bec: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00617bf0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00617bf4: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x00617bf8: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x00617bfc: jal 0x65d140
    a1 = 1;                                                     // 0x00617c00: addiu $a1, $zero, 1
    goto label_0x617c88;                                        // 0x00617c04: b 0x617c88
    /* nop */                                                   // 0x00617c08: nop 
    a0 = s2;                                                    // 0x00617c0c: move $a0, $s2
label_0x617c10:
    func_00633420();  // 633420                                 // 0x00617c10: jal 0x633420
    a1 = 0xa;                                                   // 0x00617c14: addiu $a1, $zero, 0xa
    goto label_0x617c88;                                        // 0x00617c18: b 0x617c88
    /* nop */                                                   // 0x00617c1c: nop 
label_0x617c20:
    at = 0x31 << 16;                                            // 0x00617c20: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x00617c24: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00617c28: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x00617c2c: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x00617c30: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00617c34: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00617c38: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x00617c3c: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x00617c40: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00617c44: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00617c48: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x00617c4c: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00617c50: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00617c54: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00617c58: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00617c5c: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00617c60: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00617c64: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00617c68: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00617c6c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617c70: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617c74: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00617c78: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00617c7c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00617c80: jal 0x55efb0
    a0 = s2;                                                    // 0x00617c84: move $a0, $s2
label_0x617c88:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00617c88: ld $ra, 0x30($sp)
label_0x617c8c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00617c8c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00617c90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00617c94: lq $s0, 0($sp)
    return;                                                     // 0x00617c98: jr $ra
    sp = sp + 0x40;                                             // 0x00617c9c: addiu $sp, $sp, 0x40
}