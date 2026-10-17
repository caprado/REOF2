void func_005ee380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ee380: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x005ee384: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ee388: sd $ra, 0x10($sp)
    v1 = 0x0071cf90;  // v1 + -0x3070                           // 0x005ee38c: addiu $v1, $v1, -0x3070
    *(vec128_t*)(sp) = s0;                                      // 0x005ee390: sq $s0, 0($sp)
    t1 = sp + 0x30;                                             // 0x005ee394: addiu $t1, $sp, 0x30
    t0 = g_0071cf90;  // Global at 0x0071cf90                   // 0x005ee398: ld $t0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005ee39c: lwc1 $f0, 8($v1)
    a2 = 5;                                                     // 0x005ee3a0: addiu $a2, $zero, 5
    a3 = 1;                                                     // 0x005ee3a4: addiu $a3, $zero, 1
    a1 = 4;                                                     // 0x005ee3a8: addiu $a1, $zero, 4
    *(uint64_t*)(t1) = t0;                                      // 0x005ee3ac: sd $t0, 0($t1)
    v1 = 0xff;                                                  // 0x005ee3b0: addiu $v1, $zero, 0xff
    *(float*)((t1) + 8) = FPU_F0;  // Store float               // 0x005ee3b4: swc1 $f0, 8($t1)
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x005ee3b8: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005ee3bc: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ee3c0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005ee3c4: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005ee3c8: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x005ee3cc: sb $a3, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ee3d0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ee69c;                          // 0x005ee3d4: beq $a2, $a1, 0x5ee69c
    s0 = a0;                                                    // 0x005ee3d8: move $s0, $a0
    v1 = 3;                                                     // 0x005ee3dc: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5ee5ac;                          // 0x005ee3e0: beq $a2, $v1, 0x5ee5ac
    v1 = 2;                                                     // 0x005ee3e4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5ee4f0;                          // 0x005ee3e8: beq $a2, $v1, 0x5ee4f0
    /* nop */                                                   // 0x005ee3ec: nop 
    if (a2 == a3) goto label_0x5ee4a0;                          // 0x005ee3f0: beq $a2, $a3, 0x5ee4a0
    /* nop */                                                   // 0x005ee3f4: nop 
    if (a2 == 0) goto label_0x5ee408;                           // 0x005ee3f8: beqz $a2, 0x5ee408
    /* nop */                                                   // 0x005ee3fc: nop 
    goto label_0x5ee6c8;                                        // 0x005ee400: b 0x5ee6c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee404: ld $ra, 0x10($sp)
label_0x5ee408:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ee408: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x005ee40c: lui $v1, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ee410: lbu $a2, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005ee414: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x005ee418: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ee41c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005ee420: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005ee424: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005ee428: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5ee6c4;                           // 0x005ee42c: beqz $v1, 0x5ee6c4
    /* nop */                                                   // 0x005ee430: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee434: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005ee438: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005ee43c: addiu $v1, $v1, 0x671
    a1 = 0x32;                                                  // 0x005ee440: addiu $a1, $zero, 0x32
    v0 = v0 + 1;                                                // 0x005ee444: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee448: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ee44c: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ee450: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x005ee454: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005ee458: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005ee45c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005ee460: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005ee464: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x005ee468: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005ee46c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x005ee470: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005ee474: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005ee478: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005ee47c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005ee480: nop 
    /* nop */                                                   // 0x005ee484: nop 
    v0 = lo;                                                    // 0x005ee488: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ee48c: sh $v0, 0xe($s0)
    func_0057b350();  // 57b350                                 // 0x005ee490: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005ee494: sb $zero, 0xc48($s0)
    goto label_0x5ee6c4;                                        // 0x005ee498: b 0x5ee6c4
    /* nop */                                                   // 0x005ee49c: nop 
label_0x5ee4a0:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ee4a0: sb $zero, 1($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ee4a4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ee4a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ee4ac: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ee4b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ee4b4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ee6c4;                            // 0x005ee4b8: bgtz $v1, 0x5ee6c4
    /* nop */                                                   // 0x005ee4bc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee4c0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ee4c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee4c8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x005ee4cc: sb $a3, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005ee4d0: lbu $v1, 0xbc9($s0)
    v0 = v1 << 2;                                               // 0x005ee4d4: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005ee4d8: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005ee4dc: sll $v0, $v0, 1
    func_005f0d10();  // 5f0d10                                 // 0x005ee4e0: jal 0x5f0d10
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ee4e4: sh $v0, 0xe($s0)
    goto label_0x5ee6c4;                                        // 0x005ee4e8: b 0x5ee6c4
    /* nop */                                                   // 0x005ee4ec: nop 
label_0x5ee4f0:
    v0 = 0x3f80 << 16;                                          // 0x005ee4f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee4f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee4f8: jal 0x55eb00
    /* nop */                                                   // 0x005ee4fc: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ee500: lwc1 $f1, 0x3c($s0)
    v1 = 0x4180 << 16;                                          // 0x005ee504: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ee508: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ee50c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ee510: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ee514: swc1 $f0, 0x3c($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ee518: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ee51c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ee520: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ee524: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ee528: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ee6c4;                            // 0x005ee52c: bgtz $v1, 0x5ee6c4
    /* nop */                                                   // 0x005ee530: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee534: lbu $v1, 0xa($s0)
    v0 = 0x4780 << 16;                                          // 0x005ee538: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ee53c: mtc1 $v0, $f0
    a0 = sp + 0x30;                                             // 0x005ee540: addiu $a0, $sp, 0x30
    v0 = v1 + 1;                                                // 0x005ee544: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee548: sb $v0, 0xa($s0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005ee54c: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ee550: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ee554: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ee558: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ee55c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ee560: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ee564: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ee568: nop 
    /* nop */                                                   // 0x005ee56c: nop 
    func_00191970();  // 191970                                 // 0x005ee570: jal 0x191970
    /* nop */                                                   // 0x005ee574: nop 
    a0 = sp + 0x30;                                             // 0x005ee578: addiu $a0, $sp, 0x30
    v1 = 0x4180 << 16;                                          // 0x005ee57c: lui $v1, 0x4180
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005ee580: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005ee584: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005ee588: lwc1 $f0, 8($a0)
    *(float*)((s0) + 0xcc) = FPU_F2;  // Store float            // 0x005ee58c: swc1 $f2, 0xcc($s0)
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x005ee590: swc1 $f1, 0xd0($s0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x005ee594: swc1 $f0, 0xd4($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x005ee598: sw $v1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ee59c: lwc1 $f0, 0x3c($s0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ee5a0: lw $v1, -0x5fe4($gp)
    goto label_0x5ee6c4;                                        // 0x005ee5a4: b 0x5ee6c4
    *(float*)((v1) + 0x58) = FPU_F0;  // Store float            // 0x005ee5a8: swc1 $f0, 0x58($v1)
label_0x5ee5ac:
    v0 = 0x3f80 << 16;                                          // 0x005ee5ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee5b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee5b4: jal 0x55eb00
    /* nop */                                                   // 0x005ee5b8: nop 
    a0 = s0 + 0x38;                                             // 0x005ee5bc: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005ee5c0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ee5c4: jal 0x3434f0
    a1 = a0;                                                    // 0x005ee5c8: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ee5cc: lwc1 $f1, 0xd0($s0)
    a0 = sp + 0x20;                                             // 0x005ee5d0: addiu $a0, $sp, 0x20
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ee5d4: lwc1 $f0, -0x7e0c($gp)
    v0 = 0xc4fa << 16;                                          // 0x005ee5d8: lui $v0, 0xc4fa
    a1 = a0;                                                    // 0x005ee5dc: move $a1, $a0
    a2 = s0 + 0x38;                                             // 0x005ee5e0: addiu $a2, $s0, 0x38
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ee5e4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005ee5e8: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x005ee5ec: sw $v0, 0x24($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x005ee5f0: sw $zero, 0x20($sp)
    func_003434f0();  // 3434f0                                 // 0x005ee5f4: jal 0x3434f0
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x005ee5f8: sw $zero, 0x28($sp)
    a0 = s0 + 0x38;                                             // 0x005ee5fc: addiu $a0, $s0, 0x38
    a1 = sp + 0x20;                                             // 0x005ee600: addiu $a1, $sp, 0x20
    a2 = 0xff;                                                  // 0x005ee604: addiu $a2, $zero, 0xff
    func_0054bb80();  // 54bb80                                 // 0x005ee608: jal 0x54bb80
    a3 = 0x81;                                                  // 0x005ee60c: addiu $a3, $zero, 0x81
    v1 = 1;                                                     // 0x005ee610: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ee660;                          // 0x005ee614: bne $v0, $v1, 0x5ee660
    a0 = s0 + 0x38;                                             // 0x005ee618: addiu $a0, $s0, 0x38
    a1 = sp + 0x3f;                                             // 0x005ee61c: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x005ee620: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005ee624: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ee628: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ee62c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ee6c4;                          // 0x005ee630: bc1t 0x5ee6c4
    /* nop */                                                   // 0x005ee634: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee638: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ee63c: move $a0, $s0
    a1 = 5;                                                     // 0x005ee640: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x005ee644: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee648: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ee64c: sb $zero, 0xbbd($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ee650: jal 0x5f0d10
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ee654: swc1 $f0, 0x3c($s0)
    goto label_0x5ee6c4;                                        // 0x005ee658: b 0x5ee6c4
    /* nop */                                                   // 0x005ee65c: nop 
label_0x5ee660:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ee660: lw $v1, -0x5fe4($gp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ee664: lwc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((v1) + 0x58);  // Load float             // 0x005ee668: lwc1 $f1, 0x58($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ee66c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ee6c4;                          // 0x005ee670: bc1t 0x5ee6c4
    /* nop */                                                   // 0x005ee674: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee678: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ee67c: move $a0, $s0
    a1 = 5;                                                     // 0x005ee680: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x005ee684: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee688: sb $v0, 0xa($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ee68c: jal 0x5f0d10
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ee690: sb $zero, 0xbbd($s0)
    goto label_0x5ee6c4;                                        // 0x005ee694: b 0x5ee6c4
    /* nop */                                                   // 0x005ee698: nop 
label_0x5ee69c:
    v0 = 0x3f80 << 16;                                          // 0x005ee69c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee6a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee6a4: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ee6a8: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ee6ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ee6b0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ee6c4;                           // 0x005ee6b4: blez $v1, 0x5ee6c4
    a0 = s0;                                                    // 0x005ee6b8: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ee6bc: jal 0x5f05b0
    /* nop */                                                   // 0x005ee6c0: nop 
label_0x5ee6c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee6c4: ld $ra, 0x10($sp)
label_0x5ee6c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005ee6c8: lq $s0, 0($sp)
    return;                                                     // 0x005ee6cc: jr $ra
    sp = sp + 0x40;                                             // 0x005ee6d0: addiu $sp, $sp, 0x40
}