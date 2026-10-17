void func_0069a390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xd0;                                            // 0x0069a390: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0069a394: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0069a398: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0069a39c: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0069a3a0: move $s0, $a0
    func_0069f590();  // 69f590                                 // 0x0069a3a4: jal 0x69f590
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0069a3a8: swc1 $f20, 0($sp)
    v1 = v0 & 0xff;                                             // 0x0069a3ac: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x69a404;                           // 0x0069a3b0: bnez $v1, 0x69a404
    /* nop */                                                   // 0x0069a3b4: nop 
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a3b8: lw $a1, -0x5efc($gp)
    v0 = 0x43c8 << 16;                                          // 0x0069a3bc: lui $v0, 0x43c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a3c0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0069a3c4: move $a0, $s0
    a2 = 0xe38;                                                 // 0x0069a3c8: addiu $a2, $zero, 0xe38
    func_00611900();  // 611900                                 // 0x0069a3cc: jal 0x611900
    a3 = 0x16;                                                  // 0x0069a3d0: addiu $a3, $zero, 0x16
    if (v0 == 0) goto label_0x69a404;                           // 0x0069a3d4: beqz $v0, 0x69a404
    /* nop */                                                   // 0x0069a3d8: nop 
    func_0069efe0();  // 69efe0                                 // 0x0069a3dc: jal 0x69efe0
    a0 = s0;                                                    // 0x0069a3e0: move $a0, $s0
    if (v0 == 0) goto label_0x69a404;                           // 0x0069a3e4: beqz $v0, 0x69a404
    /* nop */                                                   // 0x0069a3e8: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069a3ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a3f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a3f4: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a3f8: move $a0, $s0
    goto label_0x69ae54;                                        // 0x0069a3fc: b 0x69ae54
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069a400: ld $ra, 0x30($sp)
label_0x69a404:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069a404: lbu $a0, 0xa($s0)
    v1 = 0xf;                                                   // 0x0069a408: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x69aa60;                          // 0x0069a40c: beq $a0, $v1, 0x69aa60
    /* nop */                                                   // 0x0069a410: nop 
    v1 = 0xe;                                                   // 0x0069a414: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x69aa28;                          // 0x0069a418: beq $a0, $v1, 0x69aa28
    /* nop */                                                   // 0x0069a41c: nop 
    v1 = 0xd;                                                   // 0x0069a420: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x69a974;                          // 0x0069a424: beq $a0, $v1, 0x69a974
    /* nop */                                                   // 0x0069a428: nop 
    v1 = 0xc;                                                   // 0x0069a42c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x69a92c;                          // 0x0069a430: beq $a0, $v1, 0x69a92c
    /* nop */                                                   // 0x0069a434: nop 
    v1 = 5;                                                     // 0x0069a438: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x69a89c;                          // 0x0069a43c: beq $a0, $v1, 0x69a89c
    /* nop */                                                   // 0x0069a440: nop 
    v1 = 4;                                                     // 0x0069a444: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x69a854;                          // 0x0069a448: beq $a0, $v1, 0x69a854
    /* nop */                                                   // 0x0069a44c: nop 
    a1 = 3;                                                     // 0x0069a450: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x69a7d0;                          // 0x0069a454: beq $a0, $a1, 0x69a7d0
    /* nop */                                                   // 0x0069a458: nop 
    v1 = 2;                                                     // 0x0069a45c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x69ae50;                          // 0x0069a460: beq $a0, $v1, 0x69ae50
    /* nop */                                                   // 0x0069a464: nop 
    v0 = 1;                                                     // 0x0069a468: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x69a6f0;                          // 0x0069a46c: beq $a0, $v0, 0x69a6f0
    /* nop */                                                   // 0x0069a470: nop 
    if (a0 == 0) goto label_0x69a660;                           // 0x0069a474: beqz $a0, 0x69a660
    v0 = a0 + 1;                                                // 0x0069a478: addiu $v0, $a0, 1
    v0 = 0xff;                                                  // 0x0069a47c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x69a490;                          // 0x0069a480: beq $a0, $v0, 0x69a490
    /* nop */                                                   // 0x0069a484: nop 
    goto label_0x69aa90;                                        // 0x0069a488: b 0x69aa90
    a0 = 0x40;                                                  // 0x0069a48c: addiu $a0, $zero, 0x40
label_0x69a490:
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x0069a490: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x0069a494: addiu $a0, $s0, 0xc60
    t0 = g_0024b1dc;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x0069a498: lb $t0, -0x5f14($gp)
    a1 = s0 + 0x38;                                             // 0x0069a49c: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x0069a4a0: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x0069a4a4: jal 0x610570
    a3 = 0;                                                     // 0x0069a4a8: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0069a4ac: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069a4b0: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x0069a4b4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69a4d4;                          // 0x0069a4b8: bne $v1, $v0, 0x69a4d4
    /* nop */                                                   // 0x0069a4bc: nop 
    a0 = s0;                                                    // 0x0069a4c0: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069a4c4: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069a4c8: move $a1, $zero
    goto label_0x69ae50;                                        // 0x0069a4cc: b 0x69ae50
    /* nop */                                                   // 0x0069a4d0: nop 
label_0x69a4d4:
    *(uint16_t*)((s0) + 0xd74) = 0;                             // 0x0069a4d4: sh $zero, 0xd74($s0)
    at = 0x74 << 16;                                            // 0x0069a4d8: lui $at, 0x74
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069a4dc: lh $v1, -0x3aca($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069a4e0: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x69a514;                          // 0x0069a4e4: beq $v1, $v0, 0x69a514
    v0 = 0x3f80 << 16;                                          // 0x0069a4e8: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069a4ec: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069a4f0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a4f4: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x0069a4f8: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a4fc: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069a500: jal 0x69f480
    a2 = 0;                                                     // 0x0069a504: move $a2, $zero
    goto label_0x69a524;                                        // 0x0069a508: b 0x69a524
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0069a50c: lw $v0, 0x34($s0)
    v0 = 0x3f80 << 16;                                          // 0x0069a510: lui $v0, 0x3f80
label_0x69a514:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a514: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a518: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a51c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0069a520: lw $v0, 0x34($s0)
label_0x69a524:
    a1 = sp + 0x80;                                             // 0x0069a524: addiu $a1, $sp, 0x80
    a0 = 8;                                                     // 0x0069a528: addiu $a0, $zero, 8
    a2 = *(int32_t*)((v0) + 0x870);                             // 0x0069a52c: lw $a2, 0x870($v0)
label_0x69a530:
    v1 = *(int32_t*)(a2);                                       // 0x0069a530: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0069a534: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0069a538: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0069a53c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0069a540: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0069a544: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69a530;                            // 0x0069a548: bgtz $a0, 0x69a530
    a1 = a1 + 8;                                                // 0x0069a54c: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0xb0);  // Load float             // 0x0069a550: lwc1 $f2, 0xb0($sp)
    a0 = s0;                                                    // 0x0069a554: move $a0, $s0
    FPU_F1 = *(float*)((sp) + 0xb4);  // Load float             // 0x0069a558: lwc1 $f1, 0xb4($sp)
    a1 = sp + 0xc0;                                             // 0x0069a55c: addiu $a1, $sp, 0xc0
    FPU_F0 = *(float*)((sp) + 0xb8);  // Load float             // 0x0069a560: lwc1 $f0, 0xb8($sp)
    a2 = s0 + 0xc60;                                            // 0x0069a564: addiu $a2, $s0, 0xc60
    a3 = 0 | 0xf1b8;                                            // 0x0069a568: ori $a3, $zero, 0xf1b8
    *(float*)((sp) + 0xc0) = FPU_F2;  // Store float            // 0x0069a56c: swc1 $f2, 0xc0($sp)
    *(float*)((sp) + 0xc4) = FPU_F1;  // Store float            // 0x0069a570: swc1 $f1, 0xc4($sp)
    func_00613d80();  // 613d80                                 // 0x0069a574: jal 0x613d80
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x0069a578: swc1 $f0, 0xc8($sp)
    v1 = v0 & 0xffff;                                           // 0x0069a57c: andi $v1, $v0, 0xffff
    v0 = v1 & 0x8000;                                           // 0x0069a580: andi $v0, $v1, 0x8000
    if (v0 != 0) goto label_0x69a5e8;                           // 0x0069a584: bnez $v0, 0x69a5e8
    a2 = 1;                                                     // 0x0069a588: addiu $a2, $zero, 1
    v0 = 4;                                                     // 0x0069a58c: addiu $v0, $zero, 4
    v1 = v1 & 1;                                                // 0x0069a590: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069a594: sb $v0, 0xa($s0)
    s1 = 7;                                                     // 0x0069a598: addiu $s1, $zero, 7
    a2 = *(uint8_t*)((s0) + 0x115);                             // 0x0069a59c: lbu $a2, 0x115($s0)
    v0 = 8;                                                     // 0x0069a5a0: addiu $v0, $zero, 8
    if (v1 != 0) s1 = v0;                                       // 0x0069a5a4: movn $s1, $v0, $v1
    a1 = 0x555;                                                 // 0x0069a5a8: addiu $a1, $zero, 0x555
    a0 = s0;                                                    // 0x0069a5ac: move $a0, $s0
    v0 = a2 | 1;                                                // 0x0069a5b0: ori $v0, $a2, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069a5b4: sb $v0, 0x115($s0)
    func_0055eff0();  // 55eff0                                 // 0x0069a5b8: jal 0x55eff0
    *(uint16_t*)((s0) + 0xd6c) = a1;                            // 0x0069a5bc: sh $a1, 0xd6c($s0)
    v0 = 0x4120 << 16;                                          // 0x0069a5c0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069a5c4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a5c8: mtc1 $zero, $f12
    a1 = s1;                                                    // 0x0069a5cc: move $a1, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a5d0: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069a5d4: jal 0x69f480
    a2 = 0;                                                     // 0x0069a5d8: move $a2, $zero
    goto label_0x69ae50;                                        // 0x0069a5dc: b 0x69ae50
    /* nop */                                                   // 0x0069a5e0: nop 
    a2 = 1;                                                     // 0x0069a5e4: addiu $a2, $zero, 1
label_0x69a5e8:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0069a5e8: sb $a2, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069a5ec: sb $zero, 0xb($s0)
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069a5f0: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x69a610;                           // 0x0069a5f4: bnez $v0, 0x69a610
    a0 = 1;                                                     // 0x0069a5f8: addiu $a0, $zero, 1
    a0 = s0;                                                    // 0x0069a5fc: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069a600: addiu $a1, $zero, 0x92
    func_005abda0();  // 5abda0                                 // 0x0069a604: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069a608: sb $zero, 0x115($s0)
    a0 = 1;                                                     // 0x0069a60c: addiu $a0, $zero, 1
label_0x69a610:
    func_001ae5c0();  // 1ae5c0                                 // 0x0069a610: jal 0x1ae5c0
    /* nop */                                                   // 0x0069a614: nop 
    v1 = v0 & 0xffff;                                           // 0x0069a618: andi $v1, $v0, 0xffff
    a0 = 0x00249fd0;  // gp-0x7120                              // 0x0069a61c: addiu $a0, $gp, -0x7120
    a1 = v1 & 3;                                                // 0x0069a620: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x0069a624: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x0069a628: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x0069a62c: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x0069a630: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0069a634: sh $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x0069a638: lh $a1, 0xe($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a63c: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0069a640: div $zero, $a1, $a0
    /* nop */                                                   // 0x0069a644: nop 
    /* nop */                                                   // 0x0069a648: nop 
    a0 = lo;                                                    // 0x0069a64c: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0069a650: sh $a0, 0xe($s0)
    goto label_0x69ae50;                                        // 0x0069a654: b 0x69ae50
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069a658: sb $v1, 0xc54($s0)
    v0 = a0 + 1;                                                // 0x0069a65c: addiu $v0, $a0, 1
label_0x69a660:
    at = 0x74 << 16;                                            // 0x0069a660: lui $at, 0x74
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069a664: sb $v0, 0xa($s0)
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069a668: lh $v1, -0x3aca($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069a66c: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x69a69c;                          // 0x0069a670: beq $v1, $v0, 0x69a69c
    v0 = 0x3f80 << 16;                                          // 0x0069a674: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069a678: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069a67c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a680: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a684: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069a688: jal 0x69f480
    a2 = 0;                                                     // 0x0069a68c: move $a2, $zero
    goto label_0x69a6ac;                                        // 0x0069a690: b 0x69a6ac
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a694: lbu $v1, -0x5f20($gp)
    v0 = 0x3f80 << 16;                                          // 0x0069a698: lui $v0, 0x3f80
label_0x69a69c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a69c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a6a0: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a6a4: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a6a8: lbu $v1, -0x5f20($gp)
label_0x69a6ac:
    a0 = 0x3c;                                                  // 0x0069a6ac: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069a6b0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069a6b4: nop 
    /* nop */                                                   // 0x0069a6b8: nop 
    v1 = lo;                                                    // 0x0069a6bc: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a6c0: sh $v1, 0xc($s0)
    *(uint16_t*)((s0) + 0xd74) = 0;                             // 0x0069a6c4: sh $zero, 0xd74($s0)
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069a6c8: lhu $v1, 0xbd2($s0)
    if (v1 != 0) goto label_0x69ae50;                           // 0x0069a6cc: bnez $v1, 0x69ae50
    /* nop */                                                   // 0x0069a6d0: nop 
    a0 = s0;                                                    // 0x0069a6d4: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069a6d8: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069a6dc: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069a6e0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069a6e4: sb $zero, 0x115($s0)
    goto label_0x69ae50;                                        // 0x0069a6e8: b 0x69ae50
    /* nop */                                                   // 0x0069a6ec: nop 
label_0x69a6f0:
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x0069a6f0: lbu $v0, 0xc43($s0)
    v0 = v0 << 1;                                               // 0x0069a6f4: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x0069a6f8: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0069a6fc: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa) ? 1 : 0;                                   // 0x0069a700: slti $v0, $v0, 0xfa
    if (v0 != 0) goto label_0x69a748;                           // 0x0069a704: bnez $v0, 0x69a748
    /* nop */                                                   // 0x0069a708: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0069a70c: lwc1 $f1, 0xbec($s0)
    v0 = 0x42c8 << 16;                                          // 0x0069a710: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a714: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069a718: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069a71c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x69a748;                          // 0x0069a720: bc1t 0x69a748
    /* nop */                                                   // 0x0069a724: nop 
    a0 = s0;                                                    // 0x0069a728: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x0069a72c: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x0069a730: jal 0x613cf0
    a2 = 0 | 0x9c68;                                            // 0x0069a734: ori $a2, $zero, 0x9c68
    v0 = (int64_t)v0 << 0x38;                                   // 0x0069a738: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0069a73c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x69aa8c;                           // 0x0069a740: bnez $v0, 0x69aa8c
    /* nop */                                                   // 0x0069a744: nop 
label_0x69a748:
    at = 0x74 << 16;                                            // 0x0069a748: lui $at, 0x74
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069a74c: lhu $v0, 0x1f2($s0)
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069a750: lh $v1, -0x3aca($at)
    if (v1 != v0) goto label_0x69a7c0;                          // 0x0069a754: bne $v1, $v0, 0x69a7c0
    a0 = s0;                                                    // 0x0069a758: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069a75c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4080 << 16;                                          // 0x0069a760: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a764: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069a768: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069a76c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69a7bc;                          // 0x0069a770: bc1t 0x69a7bc
    /* nop */                                                   // 0x0069a774: nop 
    v1 = 3;                                                     // 0x0069a778: addiu $v1, $zero, 3
    v0 = 0x4120 << 16;                                          // 0x0069a77c: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069a780: sb $v1, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a784: mtc1 $v0, $f13
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x0069a788: sh $zero, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a78c: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069a790: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0069a794: move $a0, $s0
    a1 = 4;                                                     // 0x0069a798: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0069a79c: move $a2, $zero
    v0 = v0 | 1;                                                // 0x0069a7a0: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069a7a4: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069a7a8: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069a7ac: jal 0x55ef80
    a0 = s0;                                                    // 0x0069a7b0: move $a0, $s0
    goto label_0x69ae50;                                        // 0x0069a7b4: b 0x69ae50
    /* nop */                                                   // 0x0069a7b8: nop 
label_0x69a7bc:
    a0 = s0;                                                    // 0x0069a7bc: move $a0, $s0
label_0x69a7c0:
    func_0069e9e0();  // 69e9e0                                 // 0x0069a7c0: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069a7c4: move $a1, $zero
    goto label_0x69ae50;                                        // 0x0069a7c8: b 0x69ae50
    /* nop */                                                   // 0x0069a7cc: nop 
label_0x69a7d0:
    v0 = 0x3f80 << 16;                                          // 0x0069a7d0: lui $v0, 0x3f80
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069a7d4: lh $v1, 0x92($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a7d8: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0069a7dc: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0069a7e0: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x0069a7e4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0069a7e8: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0069a7ec: lh $v0, 0x9a($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0069a7f0: lwc1 $f0, 0xd1c($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069a7f4: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069a7f8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069a7fc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0069a800: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069a804: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069a808: mfc1 $v0, $f0
    func_0055eb00();  // 55eb00                                 // 0x0069a80c: jal 0x55eb00
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0069a810: sh $v0, 0x9a($s0)
    if (v0 != 0) goto label_0x69a838;                           // 0x0069a814: bnez $v0, 0x69a838
    a0 = 1;                                                     // 0x0069a818: addiu $a0, $zero, 1
    v0 = 0x4208 << 16;                                          // 0x0069a81c: lui $v0, 0x4208
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a820: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069a824: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069a828: move $a0, $s0
    if (v0 == 0) goto label_0x69ae50;                           // 0x0069a82c: beqz $v0, 0x69ae50
    /* nop */                                                   // 0x0069a830: nop 
    a0 = 1;                                                     // 0x0069a834: addiu $a0, $zero, 1
label_0x69a838:
    v1 = 0xff;                                                  // 0x0069a838: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0069a83c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0069a840: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069a844: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069a848: sb $zero, 0xb($s0)
    goto label_0x69ae50;                                        // 0x0069a84c: b 0x69ae50
    /* nop */                                                   // 0x0069a850: nop 
label_0x69a854:
    v0 = 0x3f80 << 16;                                          // 0x0069a854: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a858: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a85c: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a860: move $a0, $s0
    if (v0 == 0) goto label_0x69ae50;                           // 0x0069a864: beqz $v0, 0x69ae50
    /* nop */                                                   // 0x0069a868: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069a86c: lbu $v1, 0xa($s0)
    a0 = 2;                                                     // 0x0069a870: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x0069a874: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069a878: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a87c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069a880: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069a884: nop 
    /* nop */                                                   // 0x0069a888: nop 
    v1 = lo;                                                    // 0x0069a88c: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a890: sh $v1, 0xc($s0)
    goto label_0x69ae50;                                        // 0x0069a894: b 0x69ae50
    /* nop */                                                   // 0x0069a898: nop 
label_0x69a89c:
    v0 = 0x3f80 << 16;                                          // 0x0069a89c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a8a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a8a4: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a8a8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069a8ac: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069a8b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a8b4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069a8b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069a8bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69ae50;                            // 0x0069a8c0: bgtz $v1, 0x69ae50
    /* nop */                                                   // 0x0069a8c4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0069a8c8: sb $zero, 0xa($s0)
    v0 = -0x8000;                                               // 0x0069a8cc: addiu $v0, $zero, -0x8000
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069a8d0: lh $v1, 0x92($s0)
    v0 = v1 ^ v0;                                               // 0x0069a8d4: xor $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0069a8d8: sh $v0, 0x92($s0)
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069a8dc: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x69a900;                           // 0x0069a8e0: bnez $v0, 0x69a900
    a0 = s0;                                                    // 0x0069a8e4: move $a0, $s0
    a0 = s0;                                                    // 0x0069a8e8: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069a8ec: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069a8f0: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069a8f4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069a8f8: sb $zero, 0x115($s0)
    a0 = s0;                                                    // 0x0069a8fc: move $a0, $s0
label_0x69a900:
    func_0055eff0();  // 55eff0                                 // 0x0069a900: jal 0x55eff0
    /* nop */                                                   // 0x0069a904: nop 
    v0 = 0x4180 << 16;                                          // 0x0069a908: lui $v0, 0x4180
    a0 = s0;                                                    // 0x0069a90c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a910: mtc1 $v0, $f12
    a1 = 3;                                                     // 0x0069a914: addiu $a1, $zero, 3
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0069a918: mtc1 $zero, $f13
    func_0069f480();  // 69f480                                 // 0x0069a91c: jal 0x69f480
    a2 = 0;                                                     // 0x0069a920: move $a2, $zero
    goto label_0x69ae50;                                        // 0x0069a924: b 0x69ae50
    /* nop */                                                   // 0x0069a928: nop 
label_0x69a92c:
    v0 = 0x3f80 << 16;                                          // 0x0069a92c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a930: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a934: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a938: move $a0, $s0
    if (v0 == 0) goto label_0x69ae50;                           // 0x0069a93c: beqz $v0, 0x69ae50
    /* nop */                                                   // 0x0069a940: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069a944: lbu $v1, 0xa($s0)
    a0 = 2;                                                     // 0x0069a948: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x0069a94c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069a950: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a954: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069a958: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069a95c: nop 
    /* nop */                                                   // 0x0069a960: nop 
    v1 = lo;                                                    // 0x0069a964: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a968: sh $v1, 0xc($s0)
    goto label_0x69ae50;                                        // 0x0069a96c: b 0x69ae50
    /* nop */                                                   // 0x0069a970: nop 
label_0x69a974:
    v0 = 0x3f80 << 16;                                          // 0x0069a974: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a978: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a97c: jal 0x55eb00
    a0 = s0;                                                    // 0x0069a980: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069a984: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069a988: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a98c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069a990: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069a994: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69ae50;                            // 0x0069a998: bgtz $v1, 0x69ae50
    /* nop */                                                   // 0x0069a99c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069a9a0: lbu $v1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x0069a9a4: addiu $a0, $zero, 0x3c
    v0 = -0x8000;                                               // 0x0069a9a8: addiu $v0, $zero, -0x8000
    v1 = v1 + 1;                                                // 0x0069a9ac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069a9b0: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a9b4: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069a9b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069a9bc: nop 
    /* nop */                                                   // 0x0069a9c0: nop 
    v1 = lo;                                                    // 0x0069a9c4: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069a9c8: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069a9cc: lh $v1, 0x92($s0)
    v0 = v1 ^ v0;                                               // 0x0069a9d0: xor $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0069a9d4: sh $v0, 0x92($s0)
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069a9d8: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x69a9fc;                           // 0x0069a9dc: bnez $v0, 0x69a9fc
    a0 = s0;                                                    // 0x0069a9e0: move $a0, $s0
    a0 = s0;                                                    // 0x0069a9e4: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069a9e8: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069a9ec: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069a9f0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069a9f4: sb $zero, 0x115($s0)
    a0 = s0;                                                    // 0x0069a9f8: move $a0, $s0
label_0x69a9fc:
    func_0055eff0();  // 55eff0                                 // 0x0069a9fc: jal 0x55eff0
    /* nop */                                                   // 0x0069aa00: nop 
    v0 = 0x4180 << 16;                                          // 0x0069aa04: lui $v0, 0x4180
    a0 = s0;                                                    // 0x0069aa08: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069aa0c: mtc1 $v0, $f12
    a1 = 3;                                                     // 0x0069aa10: addiu $a1, $zero, 3
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0069aa14: mtc1 $zero, $f13
    func_0069f480();  // 69f480                                 // 0x0069aa18: jal 0x69f480
    a2 = 0;                                                     // 0x0069aa1c: move $a2, $zero
    goto label_0x69ae50;                                        // 0x0069aa20: b 0x69ae50
    /* nop */                                                   // 0x0069aa24: nop 
label_0x69aa28:
    v0 = 0x3f80 << 16;                                          // 0x0069aa28: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069aa2c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069aa30: jal 0x55eb00
    a0 = s0;                                                    // 0x0069aa34: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069aa38: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069aa3c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069aa40: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069aa44: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069aa48: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69ae50;                            // 0x0069aa4c: bgtz $v1, 0x69ae50
    /* nop */                                                   // 0x0069aa50: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0069aa54: sb $zero, 0xa($s0)
    goto label_0x69ae50;                                        // 0x0069aa58: b 0x69ae50
    /* nop */                                                   // 0x0069aa5c: nop 
label_0x69aa60:
    v0 = 0x3f80 << 16;                                          // 0x0069aa60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069aa64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069aa68: jal 0x55eb00
    a0 = s0;                                                    // 0x0069aa6c: move $a0, $s0
    func_0069af10();  // 69af10                                 // 0x0069aa70: jal 0x69af10
    a0 = s0;                                                    // 0x0069aa74: move $a0, $s0
    if (v0 == 0) goto label_0x69ae50;                           // 0x0069aa78: beqz $v0, 0x69ae50
    /* nop */                                                   // 0x0069aa7c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0069aa80: sb $zero, 0xa($s0)
    goto label_0x69ae50;                                        // 0x0069aa84: b 0x69ae50
    /* nop */                                                   // 0x0069aa88: nop 
label_0x69aa8c:
    a0 = 0x40;                                                  // 0x0069aa8c: addiu $a0, $zero, 0x40
label_0x69aa90:
    func_001b7a70();  // 1b7a70                                 // 0x0069aa90: jal 0x1b7a70
    /* nop */                                                   // 0x0069aa94: nop 
    if (v0 == 0) goto label_0x69aab8;                           // 0x0069aa98: beqz $v0, 0x69aab8
    /* nop */                                                   // 0x0069aa9c: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069aaa0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069aaa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069aaa8: jal 0x55eb00
    a0 = s0;                                                    // 0x0069aaac: move $a0, $s0
    goto label_0x69ae50;                                        // 0x0069aab0: b 0x69ae50
    /* nop */                                                   // 0x0069aab4: nop 
label_0x69aab8:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069aab8: lw $v0, -0x5efc($gp)
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x0069aabc: lbu $a1, 3($v0)
    func_0069f0d0();  // 69f0d0                                 // 0x0069aac0: jal 0x69f0d0
    a0 = s0;                                                    // 0x0069aac4: move $a0, $s0
    if (v0 == 0) goto label_0x69ab84;                           // 0x0069aac8: beqz $v0, 0x69ab84
    /* nop */                                                   // 0x0069aacc: nop 
    v0 = *(uint8_t*)((s0) + 0xd84);                             // 0x0069aad0: lbu $v0, 0xd84($s0)
    if (v0 == 0) goto label_0x69ab14;                           // 0x0069aad4: beqz $v0, 0x69ab14
    /* nop */                                                   // 0x0069aad8: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x0069aadc: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0069aae0: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069aae4: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069aae8: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x0069aaec: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0069aaf0: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069aaf4: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069aaf8: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069aafc: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069ab00: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069ab04: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069ab08: madd.s $f12, $f0, $f0
    goto label_0x69ab18;                                        // 0x0069ab0c: b 0x69ab18
    *(float*)((gp) + -0x5f0c) = FPU_F0;  // Store float         // 0x0069ab10: swc1 $f0, -0x5f0c($gp)
label_0x69ab14:
    g_0024b1e4 = 0;  // Global at 0x0024b1e4 (gp-0x5f0c)        // 0x0069ab14: sw $zero, -0x5f0c($gp)
label_0x69ab18:
    FPU_F1 = *(float*)((gp) + -0x5f0c);  // Load float          // 0x0069ab18: lwc1 $f1, -0x5f0c($gp)
    v0 = 0x4248 << 16;                                          // 0x0069ab1c: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069ab20: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069ab24: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069ab28: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69ab7c;                         // 0x0069ab2c: bc1f 0x69ab7c
    v0 = 1;                                                     // 0x0069ab30: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069ab34: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x0069ab38: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x0069ab3c: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x0069ab40: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x0069ab44: sb $v0, 0xcb6($s0)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ab48: lw $v0, -0x5efc($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x0069ab4c: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x0069ab50: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x0069ab54: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0069ab58: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x0069ab5c: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069ab60: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069ab64: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069ab68: nop 
    /* nop */                                                   // 0x0069ab6c: nop 
    v0 = lo;                                                    // 0x0069ab70: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069ab74: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x0069ab78: addiu $v0, $zero, 1
label_0x69ab7c:
    goto label_0x69acb0;                                        // 0x0069ab7c: b 0x69acb0
    *(uint8_t*)((s0) + 0xd84) = v0;                             // 0x0069ab80: sb $v0, 0xd84($s0)
label_0x69ab84:
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x0069ab84: sb $zero, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x0069ab88: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0069ab8c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069ab90: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069ab94: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x0069ab98: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0069ab9c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069aba0: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069aba4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069aba8: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069abac: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069abb0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069abb4: madd.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x0069abb8: mov.s $f20, $f0
    func_0069ae70();  // 69ae70                                 // 0x0069abbc: jal 0x69ae70
    a0 = s0;                                                    // 0x0069abc0: move $a0, $s0
    if (v0 == 0) goto label_0x69ac3c;                           // 0x0069abc4: beqz $v0, 0x69ac3c
    /* nop */                                                   // 0x0069abc8: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0069abcc: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x0069abd0: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069abd4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069abd8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069abdc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x69ac40;                         // 0x0069abe0: bc1f 0x69ac40
    v0 = 0x4248 << 16;                                          // 0x0069abe4: lui $v0, 0x4248
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069abe8: lw $v0, -0x5efc($gp)
    a0 = s0;                                                    // 0x0069abec: move $a0, $s0
    a2 = 0x5550;                                                // 0x0069abf0: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x0069abf4: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x0069abf8: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x69ac3c;                           // 0x0069abfc: beqz $v0, 0x69ac3c
    /* nop */                                                   // 0x0069ac00: nop 
    v0 = 0x4120 << 16;                                          // 0x0069ac04: lui $v0, 0x4120
    v1 = 3;                                                     // 0x0069ac08: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069ac0c: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069ac10: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069ac14: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069ac18: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069ac1c: lbu $v0, 0x115($s0)
    a1 = 4;                                                     // 0x0069ac20: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0069ac24: move $a2, $zero
    v0 = v0 | 1;                                                // 0x0069ac28: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069ac2c: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069ac30: sb $v0, 0x115($s0)
    goto label_0x69ae50;                                        // 0x0069ac34: b 0x69ae50
    /* nop */                                                   // 0x0069ac38: nop 
label_0x69ac3c:
    v0 = 0x4248 << 16;                                          // 0x0069ac3c: lui $v0, 0x4248
label_0x69ac40:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069ac40: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069ac44: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0069ac48: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x69ac98;                         // 0x0069ac4c: bc1f 0x69ac98
    /* nop */                                                   // 0x0069ac50: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069ac54: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x0069ac58: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x0069ac5c: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x0069ac60: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x0069ac64: sb $v0, 0xcb6($s0)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ac68: lw $v0, -0x5efc($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x0069ac6c: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x0069ac70: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x0069ac74: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0069ac78: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x0069ac7c: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069ac80: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069ac84: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069ac88: nop 
    /* nop */                                                   // 0x0069ac8c: nop 
    v0 = lo;                                                    // 0x0069ac90: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069ac94: sh $v0, 0xe($s0)
label_0x69ac98:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ac98: lw $v0, -0x5efc($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0069ac9c: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x0069aca0: swc1 $f0, 0xc60($s0)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069aca4: lw $v0, -0x5efc($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x0069aca8: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x0069acac: swc1 $f0, 0xc68($s0)
label_0x69acb0:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0069acb0: lw $v0, 0x34($s0)
    a1 = sp + 0x40;                                             // 0x0069acb4: addiu $a1, $sp, 0x40
    a0 = 8;                                                     // 0x0069acb8: addiu $a0, $zero, 8
    a2 = *(int32_t*)((v0) + 0x870);                             // 0x0069acbc: lw $a2, 0x870($v0)
label_0x69acc0:
    v1 = *(int32_t*)(a2);                                       // 0x0069acc0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0069acc4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0069acc8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0069accc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0069acd0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0069acd4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69acc0;                            // 0x0069acd8: bgtz $a0, 0x69acc0
    a1 = a1 + 8;                                                // 0x0069acdc: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x0069ace0: lwc1 $f2, 0x70($sp)
    a0 = s0;                                                    // 0x0069ace4: move $a0, $s0
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0069ace8: lwc1 $f1, 0x74($sp)
    a1 = sp + 0xc0;                                             // 0x0069acec: addiu $a1, $sp, 0xc0
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0069acf0: lwc1 $f0, 0x78($sp)
    a2 = s0 + 0xc60;                                            // 0x0069acf4: addiu $a2, $s0, 0xc60
    a3 = 0 | 0xf1b8;                                            // 0x0069acf8: ori $a3, $zero, 0xf1b8
    *(float*)((sp) + 0xc0) = FPU_F2;  // Store float            // 0x0069acfc: swc1 $f2, 0xc0($sp)
    *(float*)((sp) + 0xc4) = FPU_F1;  // Store float            // 0x0069ad00: swc1 $f1, 0xc4($sp)
    func_00613d80();  // 613d80                                 // 0x0069ad04: jal 0x613d80
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x0069ad08: swc1 $f0, 0xc8($sp)
    v1 = v0 & 0xffff;                                           // 0x0069ad0c: andi $v1, $v0, 0xffff
    v0 = v1 & 0x8000;                                           // 0x0069ad10: andi $v0, $v1, 0x8000
    if (v0 != 0) goto label_0x69ad74;                           // 0x0069ad14: bnez $v0, 0x69ad74
    /* nop */                                                   // 0x0069ad18: nop 
    v0 = 4;                                                     // 0x0069ad1c: addiu $v0, $zero, 4
    v1 = v1 & 1;                                                // 0x0069ad20: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069ad24: sb $v0, 0xa($s0)
    s1 = 7;                                                     // 0x0069ad28: addiu $s1, $zero, 7
    a2 = *(uint8_t*)((s0) + 0x115);                             // 0x0069ad2c: lbu $a2, 0x115($s0)
    v0 = 8;                                                     // 0x0069ad30: addiu $v0, $zero, 8
    if (v1 != 0) s1 = v0;                                       // 0x0069ad34: movn $s1, $v0, $v1
    a1 = 0x555;                                                 // 0x0069ad38: addiu $a1, $zero, 0x555
    a0 = s0;                                                    // 0x0069ad3c: move $a0, $s0
    v0 = a2 | 1;                                                // 0x0069ad40: ori $v0, $a2, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069ad44: sb $v0, 0x115($s0)
    func_0055eff0();  // 55eff0                                 // 0x0069ad48: jal 0x55eff0
    *(uint16_t*)((s0) + 0xd6c) = a1;                            // 0x0069ad4c: sh $a1, 0xd6c($s0)
    v0 = 0x4120 << 16;                                          // 0x0069ad50: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069ad54: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069ad58: mtc1 $zero, $f12
    a1 = s1;                                                    // 0x0069ad5c: move $a1, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069ad60: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069ad64: jal 0x69f480
    a2 = 0;                                                     // 0x0069ad68: move $a2, $zero
    goto label_0x69ae50;                                        // 0x0069ad6c: b 0x69ae50
    /* nop */                                                   // 0x0069ad70: nop 
label_0x69ad74:
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x0069ad74: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x0069ad78: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x0069ad7c: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x0069ad80: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x0069ad84: jal 0x613e30
    a3 = 0 | 0x8000;                                            // 0x0069ad88: ori $a3, $zero, 0x8000
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0069ad8c: lh $a1, 0x92($s0)
    a2 = (int64_t)v0 << 0x30;                                   // 0x0069ad90: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069ad94: dsra32 $a2, $a2, 0x10
    a0 = 0x1e;                                                  // 0x0069ad98: addiu $a0, $zero, 0x1e
    v1 = 0x12c;                                                 // 0x0069ad9c: addiu $v1, $zero, 0x12c
    a1 = a1 + a2;                                               // 0x0069ada0: addu $a1, $a1, $a2
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x0069ada4: sh $a1, 0x92($s0)
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0069ada8: sh $v0, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0069adac: lh $v0, 0x9a($s0)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x0069adb0: div $zero, $v0, $a0
    /* nop */                                                   // 0x0069adb4: nop 
    /* nop */                                                   // 0x0069adb8: nop 
    v0 = lo;                                                    // 0x0069adbc: mflo $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069adc0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069adc4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069adc8: cvt.s.w $f0, $f0
    FPU_F0 = -FPU_F0;                                           // 0x0069adcc: neg.s $f0, $f0
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0069add0: swc1 $f0, 0xd1c($s0)
    v0 = *(int16_t*)((s0) + 0xd74);                             // 0x0069add4: lh $v0, 0xd74($s0)
    v0 = v0 + 1;                                                // 0x0069add8: addiu $v0, $v0, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x0069addc: dsll32 $a0, $v0, 0x10
    *(uint16_t*)((s0) + 0xd74) = v0;                            // 0x0069ade0: sh $v0, 0xd74($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069ade4: lbu $v0, -0x5f20($gp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069ade8: dsra32 $a0, $a0, 0x10
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x0069adec: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x0069adf0: nop 
    /* nop */                                                   // 0x0069adf4: nop 
    v0 = lo1;                                                   // 0x0069adf8: mflo1 $v0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0069adfc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x69ae40;                           // 0x0069ae00: bnez $v0, 0x69ae40
    /* nop */                                                   // 0x0069ae04: nop 
    v0 = 0x4120 << 16;                                          // 0x0069ae08: lui $v0, 0x4120
    v1 = 3;                                                     // 0x0069ae0c: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069ae10: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069ae14: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069ae18: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069ae1c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069ae20: lbu $v0, 0x115($s0)
    a1 = 4;                                                     // 0x0069ae24: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0069ae28: move $a2, $zero
    v0 = v0 | 1;                                                // 0x0069ae2c: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069ae30: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069ae34: sb $v0, 0x115($s0)
    goto label_0x69ae50;                                        // 0x0069ae38: b 0x69ae50
    /* nop */                                                   // 0x0069ae3c: nop 
label_0x69ae40:
    v0 = 0x3f80 << 16;                                          // 0x0069ae40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ae44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069ae48: jal 0x55eb00
    a0 = s0;                                                    // 0x0069ae4c: move $a0, $s0
label_0x69ae50:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069ae50: ld $ra, 0x30($sp)
label_0x69ae54:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0069ae54: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0069ae58: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0069ae5c: lq $s0, 0x10($sp)
    return;                                                     // 0x0069ae60: jr $ra
    sp = sp + 0xd0;                                             // 0x0069ae64: addiu $sp, $sp, 0xd0
}