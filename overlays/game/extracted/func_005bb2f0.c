void func_005bb2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bb2f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bb2f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb2f8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005bb2fc: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5bb5b4;                           // 0x005bb300: beqz $v1, 0x5bb5b4
    s0 = a0;                                                    // 0x005bb304: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x005bb308: lbu $a1, 0xa($s0)
    v1 = 3;                                                     // 0x005bb30c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5bb3d0;                          // 0x005bb310: beq $a1, $v1, 0x5bb3d0
    v1 = 2;                                                     // 0x005bb314: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5bb3ac;                          // 0x005bb318: beq $a1, $v1, 0x5bb3ac
    /* nop */                                                   // 0x005bb31c: nop 
    v1 = 1;                                                     // 0x005bb320: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5bb37c;                          // 0x005bb324: beq $a1, $v1, 0x5bb37c
    /* nop */                                                   // 0x005bb328: nop 
    if (a1 == 0) goto label_0x5bb33c;                           // 0x005bb32c: beqz $a1, 0x5bb33c
    /* nop */                                                   // 0x005bb330: nop 
    goto label_0x5bb5b8;                                        // 0x005bb334: b 0x5bb5b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb338: ld $ra, 0x10($sp)
label_0x5bb33c:
    v0 = a1 + 1;                                                // 0x005bb33c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb340: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x005bb344: addiu $a1, $zero, 5
    func_005bcc30();  // 5bcc30                                 // 0x005bb348: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bb34c: sb $v0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005bb350: lh $a0, 0xe($s0)
    v1 = 0x42f0 << 16;                                          // 0x005bb354: lui $v1, 0x42f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb358: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005bb35c: mtc1 $a0, $f1
    /* nop */                                                   // 0x005bb360: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bb364: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005bb368: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005bb36c: nop 
    /* nop */                                                   // 0x005bb370: nop 
    goto label_0x5bb5b4;                                        // 0x005bb374: b 0x5bb5b4
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005bb378: swc1 $f0, 0xc5c($s0)
label_0x5bb37c:
    v0 = 0x3f80 << 16;                                          // 0x005bb37c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb380: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb384: jal 0x55eb00
    /* nop */                                                   // 0x005bb388: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb38c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb390: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bb5b4;                           // 0x005bb394: blez $v1, 0x5bb5b4
    /* nop */                                                   // 0x005bb398: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005bb39c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005bb3a0: addiu $v1, $v1, 1
    goto label_0x5bb5b4;                                        // 0x005bb3a4: b 0x5bb5b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bb3a8: sb $v1, 0xa($s0)
label_0x5bb3ac:
    v0 = a1 + 1;                                                // 0x005bb3ac: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bb3b0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb3b4: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x005bb3b8: addiu $a1, $zero, 6
    func_005bcc30();  // 5bcc30                                 // 0x005bb3bc: jal 0x5bcc30
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x005bb3c0: sh $zero, 0x12($s0)
    v1 = 0x48;                                                  // 0x005bb3c4: addiu $v1, $zero, 0x48
    goto label_0x5bb5b4;                                        // 0x005bb3c8: b 0x5bb5b4
    *(uint32_t*)((s0) + 0x194) = v1;                            // 0x005bb3cc: sw $v1, 0x194($s0)
label_0x5bb3d0:
    v0 = 0x3f80 << 16;                                          // 0x005bb3d0: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005bb3d4: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb3d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb3dc: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005bb3e0: sb $v1, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb3e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb3e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bb418;                           // 0x005bb3ec: blez $v1, 0x5bb418
    /* nop */                                                   // 0x005bb3f0: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005bb3f4: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005bb3f8: move $a0, $s0
    a1 = 1;                                                     // 0x005bb3fc: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x005bb400: addiu $a2, $zero, 3
    v0 = v0 | 1;                                                // 0x005bb404: ori $v0, $v0, 1
    func_005bc6d0();  // 5bc6d0                                 // 0x005bb408: jal 0x5bc6d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005bb40c: sb $v0, 0x115($s0)
    goto label_0x5bb57c;                                        // 0x005bb410: b 0x5bb57c
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005bb414: sw $zero, 0x194($s0)
label_0x5bb418:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x005bb418: lh $v1, 0x12($s0)
    if (v1 != 0) goto label_0x5bb464;                           // 0x005bb41c: bnez $v1, 0x5bb464
    /* nop */                                                   // 0x005bb420: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005bb424: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x005bb428: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb42c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bb430: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005bb434: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5bb464;                          // 0x005bb438: bc1t 0x5bb464
    a2 = 1;                                                     // 0x005bb43c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005bb440: move $a0, $s0
    *(uint16_t*)((s0) + 0x12) = a2;                             // 0x005bb444: sh $a2, 0x12($s0)
    a1 = 0x40;                                                  // 0x005bb448: addiu $a1, $zero, 0x40
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005bb44c: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005bb450: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005bb454: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005bb458: sb $v0, 0x115($s0)
    goto label_0x5bb580;                                        // 0x005bb45c: b 0x5bb580
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x005bb460: lbu $v1, 0x188($s0)
label_0x5bb464:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005bb464: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x005bb468: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb46c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bb470: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005bb474: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5bb4d4;                          // 0x005bb478: bc1t 0x5bb4d4
    a0 = s0;                                                    // 0x005bb47c: move $a0, $s0
    func_0057caf0();  // 57caf0                                 // 0x005bb480: jal 0x57caf0
    /* nop */                                                   // 0x005bb484: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb488: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb48c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5bb4d4;                           // 0x005bb490: beqz $v1, 0x5bb4d4
    a0 = s0;                                                    // 0x005bb494: move $a0, $s0
    func_005bcf40();  // 5bcf40                                 // 0x005bb498: jal 0x5bcf40
    /* nop */                                                   // 0x005bb49c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bb4a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bb4a4: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5bb57c;                           // 0x005bb4a8: beqz $v1, 0x5bb57c
    /* nop */                                                   // 0x005bb4ac: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005bb4b0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005bb4b4: move $a0, $s0
    a1 = 2;                                                     // 0x005bb4b8: addiu $a1, $zero, 2
    a2 = 1;                                                     // 0x005bb4bc: addiu $a2, $zero, 1
    v0 = v0 | 1;                                                // 0x005bb4c0: ori $v0, $v0, 1
    func_005bc6d0();  // 5bc6d0                                 // 0x005bb4c4: jal 0x5bc6d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005bb4c8: sb $v0, 0x115($s0)
    goto label_0x5bb57c;                                        // 0x005bb4cc: b 0x5bb57c
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005bb4d0: sw $zero, 0x194($s0)
label_0x5bb4d4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005bb4d4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4248 << 16;                                          // 0x005bb4d8: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb4dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bb4e0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005bb4e4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5bb530;                         // 0x005bb4e8: bc1f 0x5bb530
    /* nop */                                                   // 0x005bb4ec: nop 
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x005bb4f0: lwc1 $f0, 0x4e8($s0)
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005bb4f4: swc1 $f0, 0xd1c($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bb4f8: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x5bb510;                            // 0x005bb4fc: bltz $v1, 0x5bb510
    a0 = (unsigned)v1 >> 1;                                     // 0x005bb500: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb504: mtc1 $v1, $f0
    goto label_0x5bb528;                                        // 0x005bb508: b 0x5bb528
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bb50c: cvt.s.w $f0, $f0
label_0x5bb510:
    v1 = v1 & 1;                                                // 0x005bb510: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005bb514: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005bb518: mtc1 $a0, $f0
    /* nop */                                                   // 0x005bb51c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bb520: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005bb524: add.s $f0, $f0, $f0
label_0x5bb528:
    goto label_0x5bb57c;                                        // 0x005bb528: b 0x5bb57c
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005bb52c: swc1 $f0, 0xd0($s0)
label_0x5bb530:
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005bb530: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5bb57c;                          // 0x005bb534: bc1t 0x5bb57c
    /* nop */                                                   // 0x005bb538: nop 
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bb53c: lwc1 $f2, 0x3c($s0)
    v1 = 0x40a0 << 16;                                          // 0x005bb540: lui $v1, 0x40a0
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005bb544: lwc1 $f1, 0x170($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bb548: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bb54c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005bb550: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005bb554: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5bb57c;                          // 0x005bb558: bc1t 0x5bb57c
    /* nop */                                                   // 0x005bb55c: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005bb560: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005bb564: lwc1 $f0, 0xd1c($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x005bb568: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x005bb56c: swc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bb570: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bb574: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005bb578: swc1 $f0, 0x3c($s0)
label_0x5bb57c:
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x005bb57c: lbu $v1, 0x188($s0)
label_0x5bb580:
    if (v1 != 0) goto label_0x5bb5b4;                           // 0x005bb580: bnez $v1, 0x5bb5b4
    /* nop */                                                   // 0x005bb584: nop 
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bb588: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x4e8);  // Load float            // 0x005bb58c: lwc1 $f1, 0x4e8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005bb590: lwc1 $f0, 0x170($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005bb594: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005bb598: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5bb5b4;                         // 0x005bb59c: bc1f 0x5bb5b4
    /* nop */                                                   // 0x005bb5a0: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005bb5a4: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x005bb5a8: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005bb5ac: sb $v1, 0x115($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005bb5b0: sb $zero, 0xbbd($s0)
label_0x5bb5b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb5b4: ld $ra, 0x10($sp)
label_0x5bb5b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005bb5b8: lq $s0, 0($sp)
    return;                                                     // 0x005bb5bc: jr $ra
    sp = sp + 0x20;                                             // 0x005bb5c0: addiu $sp, $sp, 0x20
}