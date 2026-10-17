void func_005ef370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005ef370: addiu $sp, $sp, -0x90
    a1 = 0xf;                                                   // 0x005ef374: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005ef378: sd $ra, 0x40($sp)
    v1 = 0xff;                                                  // 0x005ef37c: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ef380: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ef384: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ef388: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ef38c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ef390: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005ef394: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ef398: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005ef39c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005ef3a0: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ef3a4: sb $zero, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ef3a8: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)0xd) ? 1 : 0;                // 0x005ef3ac: sltiu $at, $a2, 0xd
    if (at == 0) goto label_0x5efb54;                           // 0x005ef3b0: beqz $at, 0x5efb54
    s1 = a0;                                                    // 0x005ef3b4: move $s1, $a0
    a1 = 0x75 << 16;                                            // 0x005ef3b8: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005ef3bc: sll $v1, $a2, 2
    a1 = 0x007529e0;  // a1 + 0x29e0                            // 0x005ef3c0: addiu $a1, $a1, 0x29e0
    v1 = v1 + a1;                                               // 0x005ef3c4: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005ef3c8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ef3cc: jr $v1
    /* nop */                                                   // 0x005ef3d0: nop 
label_0x5ef3d4:
    v0 = 1;                                                     // 0x005ef3d4: addiu $v0, $zero, 1
    a1 = 0;                                                     // 0x005ef3d8: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005ef3dc: jal 0x5f0d10
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005ef3e0: sb $v0, 1($s1)
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005ef3e4: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005ef3e8: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005ef3ec: addiu $v0, $v0, 0x654
    a1 = sp + 0x8f;                                             // 0x005ef3f0: addiu $a1, $sp, 0x8f
    a2 = sp + 0x8e;                                             // 0x005ef3f4: addiu $a2, $sp, 0x8e
    a3 = sp + 0x8d;                                             // 0x005ef3f8: addiu $a3, $sp, 0x8d
    v1 = a0 << 1;                                               // 0x005ef3fc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ef400: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ef404: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ef408: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x005ef40c: lbu $s0, 0($v0)
    func_00550ac0();  // 550ac0                                 // 0x005ef410: jal 0x550ac0
    a0 = s0;                                                    // 0x005ef414: move $a0, $s0
    if (v0 == 0) goto label_0x5efb54;                           // 0x005ef418: beqz $v0, 0x5efb54
    /* nop */                                                   // 0x005ef41c: nop 
    v0 = *(uint8_t*)((sp) + 0x8f);                              // 0x005ef420: lbu $v0, 0x8f($sp)
    if (v0 == 0) goto label_0x5ef4c4;                           // 0x005ef424: beqz $v0, 0x5ef4c4
    a0 = s0;                                                    // 0x005ef428: move $a0, $s0
    a0 = 1;                                                     // 0x005ef42c: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x005ef430: move $a1, $s0
    func_00550690();  // 550690                                 // 0x005ef434: jal 0x550690
    a2 = s1;                                                    // 0x005ef438: move $a2, $s1
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005ef43c: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005ef440: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005ef444: lui $v1, 0x72
    a0 = sp + 0x60;                                             // 0x005ef448: addiu $a0, $sp, 0x60
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ef44c: mtc1 $v0, $f0
    v1 = 0x0071cfa0;  // v1 + -0x3060                           // 0x005ef450: addiu $v1, $v1, -0x3060
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005ef454: sh $a1, 0x92($s1)
    v0 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x005ef458: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005ef45c: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005ef460: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005ef464: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005ef468: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ef46c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ef470: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ef474: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ef478: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ef47c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ef480: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ef484: nop 
    /* nop */                                                   // 0x005ef488: nop 
    func_00191970();  // 191970                                 // 0x005ef48c: jal 0x191970
    /* nop */                                                   // 0x005ef490: nop 
    a0 = s1 + 0xabc;                                            // 0x005ef494: addiu $a0, $s1, 0xabc
    a2 = sp + 0x60;                                             // 0x005ef498: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x005ef49c: jal 0x3434f0
    a1 = a0;                                                    // 0x005ef4a0: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005ef4a4: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005ef4a8: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005ef4ac: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005ef4b0: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005ef4b4: swc1 $f1, 0x3c($s1)
    goto label_0x5ef5d8;                                        // 0x005ef4b8: b 0x5ef5d8
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ef4bc: swc1 $f0, 0x40($s1)
    a0 = s0;                                                    // 0x005ef4c0: move $a0, $s0
label_0x5ef4c4:
    a1 = s1;                                                    // 0x005ef4c4: move $a1, $s1
    a2 = s1 + 0xabc;                                            // 0x005ef4c8: addiu $a2, $s1, 0xabc
    a3 = s1 + 0xac8;                                            // 0x005ef4cc: addiu $a3, $s1, 0xac8
    func_00550650();  // 550650                                 // 0x005ef4d0: jal 0x550650
    t0 = 0;                                                     // 0x005ef4d4: move $t0, $zero
    if (v0 == 0) goto label_0x5efb54;                           // 0x005ef4d8: beqz $v0, 0x5efb54
    /* nop */                                                   // 0x005ef4dc: nop 
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005ef4e0: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005ef4e4: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005ef4e8: lui $v1, 0x72
    a0 = sp + 0x60;                                             // 0x005ef4ec: addiu $a0, $sp, 0x60
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ef4f0: mtc1 $v0, $f0
    v1 = 0x0071cfa0;  // v1 + -0x3060                           // 0x005ef4f4: addiu $v1, $v1, -0x3060
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005ef4f8: sh $a1, 0x92($s1)
    v0 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x005ef4fc: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005ef500: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005ef504: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005ef508: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005ef50c: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ef510: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ef514: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ef518: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ef51c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ef520: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ef524: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ef528: nop 
    /* nop */                                                   // 0x005ef52c: nop 
    func_00191970();  // 191970                                 // 0x005ef530: jal 0x191970
    /* nop */                                                   // 0x005ef534: nop 
    a0 = s1 + 0xabc;                                            // 0x005ef538: addiu $a0, $s1, 0xabc
    a2 = sp + 0x60;                                             // 0x005ef53c: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x005ef540: jal 0x3434f0
    a1 = a0;                                                    // 0x005ef544: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005ef548: lwc1 $f2, 0xabc($s1)
    s3 = sp + 0x84;                                             // 0x005ef54c: addiu $s3, $sp, 0x84
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005ef550: lwc1 $f1, 0xac0($s1)
    s2 = sp + 0x88;                                             // 0x005ef554: addiu $s2, $sp, 0x88
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005ef558: lwc1 $f0, 0xac4($s1)
    v0 = 0x42f0 << 16;                                          // 0x005ef55c: lui $v0, 0x42f0
    a0 = s1;                                                    // 0x005ef560: move $a0, $s1
    a1 = sp + 0x80;                                             // 0x005ef564: addiu $a1, $sp, 0x80
    a2 = sp + 0x70;                                             // 0x005ef568: addiu $a2, $sp, 0x70
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005ef56c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005ef570: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ef574: swc1 $f0, 0x40($s1)
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x005ef578: sw $zero, 0x80($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x005ef57c: sw $zero, 0($s3)
    func_00611cf0();  // 611cf0                                 // 0x005ef580: jal 0x611cf0
    *(uint32_t*)(s2) = v0;                                      // 0x005ef584: sw $v0, 0($s2)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005ef588: lwc1 $f2, 0x38($s1)
    v0 = 0x4248 << 16;                                          // 0x005ef58c: lui $v0, 0x4248
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x005ef590: lwc1 $f1, 0x70($sp)
    a0 = sp + 0x80;                                             // 0x005ef594: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x005ef598: lwc1 $f0, 0x74($sp)
    a1 = s1;                                                    // 0x005ef59c: move $a1, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef5a0: mtc1 $v0, $f12
    a2 = 4;                                                     // 0x005ef5a4: addiu $a2, $zero, 4
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005ef5a8: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x80) = FPU_F1;  // Store float            // 0x005ef5ac: swc1 $f1, 0x80($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ef5b0: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ef5b4: add.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005ef5b8: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005ef5bc: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x005ef5c0: lwc1 $f0, 0x78($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ef5c4: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005ef5c8: swc1 $f0, 0($s2)
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x005ef5cc: sb $zero, 0xab8($s1)
    func_005ae270();  // 5ae270                                 // 0x005ef5d0: jal 0x5ae270
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x005ef5d4: sb $zero, 0xab9($s1)
label_0x5ef5d8:
    v1 = *(uint8_t*)((s1) + 0xab8);                             // 0x005ef5d8: lbu $v1, 0xab8($s1)
    if (v1 == 0) goto label_0x5efb54;                           // 0x005ef5dc: beqz $v1, 0x5efb54
    /* nop */                                                   // 0x005ef5e0: nop 
    a0 = *(uint8_t*)((s1) + 0xab9);                             // 0x005ef5e4: lbu $a0, 0xab9($s1)
    v1 = 0x28;                                                  // 0x005ef5e8: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x5ef6fc;                          // 0x005ef5ec: beq $a0, $v1, 0x5ef6fc
    v1 = 7;                                                     // 0x005ef5f0: addiu $v1, $zero, 7
    v1 = 0x27;                                                  // 0x005ef5f4: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef5f8: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef5fc: nop 
    v1 = 6;                                                     // 0x005ef600: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef604: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef608: nop 
    v1 = 5;                                                     // 0x005ef60c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef610: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef614: nop 
    v1 = 4;                                                     // 0x005ef618: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef61c: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef620: nop 
    v1 = 2;                                                     // 0x005ef624: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef628: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef62c: nop 
    v1 = 3;                                                     // 0x005ef630: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef634: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef638: nop 
    v1 = 1;                                                     // 0x005ef63c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ef6f8;                          // 0x005ef640: beq $a0, $v1, 0x5ef6f8
    /* nop */                                                   // 0x005ef644: nop 
    v1 = 0x29;                                                  // 0x005ef648: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x5ef688;                          // 0x005ef64c: beq $a0, $v1, 0x5ef688
    /* nop */                                                   // 0x005ef650: nop 
    v1 = 0x1a;                                                  // 0x005ef654: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x5ef688;                          // 0x005ef658: beq $a0, $v1, 0x5ef688
    /* nop */                                                   // 0x005ef65c: nop 
    v1 = 7;                                                     // 0x005ef660: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5ef680;                          // 0x005ef664: beq $a0, $v1, 0x5ef680
    v1 = 0xb;                                                   // 0x005ef668: addiu $v1, $zero, 0xb
    if (a0 == 0) goto label_0x5efb54;                           // 0x005ef66c: beqz $a0, 0x5efb54
    /* nop */                                                   // 0x005ef670: nop 
    goto label_0x5efb58;                                        // 0x005ef674: b 0x5efb58
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ef678: ld $ra, 0x40($sp)
    v1 = 0xb;                                                   // 0x005ef67c: addiu $v1, $zero, 0xb
label_0x5ef680:
    goto label_0x5efb54;                                        // 0x005ef680: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef684: sb $v1, 0xa($s1)
label_0x5ef688:
    func_00550c80();  // 550c80                                 // 0x005ef688: jal 0x550c80
    a0 = s0 & 0xff;                                             // 0x005ef68c: andi $a0, $s0, 0xff
    v1 = 4;                                                     // 0x005ef690: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5ef6e4;                          // 0x005ef694: beq $v0, $v1, 0x5ef6e4
    v1 = 5;                                                     // 0x005ef698: addiu $v1, $zero, 5
    v1 = 5;                                                     // 0x005ef69c: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5ef6d8;                          // 0x005ef6a0: beq $v0, $v1, 0x5ef6d8
    v1 = 3;                                                     // 0x005ef6a4: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x005ef6a8: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5ef6cc;                          // 0x005ef6ac: beq $v0, $v1, 0x5ef6cc
    v1 = 0xb;                                                   // 0x005ef6b0: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x005ef6b4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ef6c8;                          // 0x005ef6b8: beq $v0, $v1, 0x5ef6c8
    /* nop */                                                   // 0x005ef6bc: nop 
    goto label_0x5ef6f0;                                        // 0x005ef6c0: b 0x5ef6f0
    v1 = 7;                                                     // 0x005ef6c4: addiu $v1, $zero, 7
label_0x5ef6c8:
    v1 = 0xb;                                                   // 0x005ef6c8: addiu $v1, $zero, 0xb
label_0x5ef6cc:
    goto label_0x5efb54;                                        // 0x005ef6cc: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef6d0: sb $v1, 0xa($s1)
    v1 = 3;                                                     // 0x005ef6d4: addiu $v1, $zero, 3
label_0x5ef6d8:
    goto label_0x5efb54;                                        // 0x005ef6d8: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef6dc: sb $v1, 0xa($s1)
    v1 = 5;                                                     // 0x005ef6e0: addiu $v1, $zero, 5
label_0x5ef6e4:
    goto label_0x5efb54;                                        // 0x005ef6e4: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef6e8: sb $v1, 0xa($s1)
    v1 = 7;                                                     // 0x005ef6ec: addiu $v1, $zero, 7
label_0x5ef6f0:
    goto label_0x5efb54;                                        // 0x005ef6f0: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef6f4: sb $v1, 0xa($s1)
label_0x5ef6f8:
    v1 = 7;                                                     // 0x005ef6f8: addiu $v1, $zero, 7
label_0x5ef6fc:
    goto label_0x5efb54;                                        // 0x005ef6fc: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef700: sb $v1, 0xa($s1)
label_0x5ef704:
    v1 = a2 + 1;                                                // 0x005ef704: addiu $v1, $a2, 1
    v0 = 0x32;                                                  // 0x005ef708: addiu $v0, $zero, 0x32
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef70c: sb $v1, 0xa($s1)
    a1 = 1;                                                     // 0x005ef710: addiu $a1, $zero, 1
    func_005f0d10();  // 5f0d10                                 // 0x005ef714: jal 0x5f0d10
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005ef718: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005ef71c: jal 0x55efb0
    a0 = s1;                                                    // 0x005ef720: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005ef724: lbu $a1, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005ef728: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005ef72c: addiu $v0, $v0, 0x654
    v1 = a1 << 1;                                               // 0x005ef730: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ef734: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005ef738: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ef73c: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005ef740: lbu $a1, 0($v0)
    func_00691420();  // 691420                                 // 0x005ef744: jal 0x691420
    a0 = s1;                                                    // 0x005ef748: move $a0, $s1
    goto label_0x5efb54;                                        // 0x005ef74c: b 0x5efb54
    /* nop */                                                   // 0x005ef750: nop 
label_0x5ef754:
    v0 = 0x3f80 << 16;                                          // 0x005ef754: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef758: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef75c: jal 0x55eb00
    /* nop */                                                   // 0x005ef760: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005ef764: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005ef768: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005ef76c: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ef770: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ef774: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5efb54;                            // 0x005ef778: bgtz $v1, 0x5efb54
    /* nop */                                                   // 0x005ef77c: nop 
    func_005f05b0();  // 5f05b0                                 // 0x005ef780: jal 0x5f05b0
    a0 = s1;                                                    // 0x005ef784: move $a0, $s1
    goto label_0x5efb54;                                        // 0x005ef788: b 0x5efb54
    /* nop */                                                   // 0x005ef78c: nop 
label_0x5ef790:
    v0 = a2 + 1;                                                // 0x005ef790: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005ef794: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005ef798: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005ef79c: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005ef7a0: jal 0x55efb0
    a0 = s1;                                                    // 0x005ef7a4: move $a0, $s1
    goto label_0x5efb54;                                        // 0x005ef7a8: b 0x5efb54
    /* nop */                                                   // 0x005ef7ac: nop 
label_0x5ef7b0:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005ef7b0: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005ef7b4: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005ef7b8: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x005ef7bc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ef7c0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ef7c4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ef7c8: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x005ef7cc: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x005ef7d0: lbu $a0, 0($v0)
    a0 = 5;                                                     // 0x005ef7d4: addiu $a0, $zero, 5
    if (v0 == a0) goto label_0x5efb54;                          // 0x005ef7d8: beq $v0, $a0, 0x5efb54
    /* nop */                                                   // 0x005ef7dc: nop 
    v1 = 4;                                                     // 0x005ef7e0: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5ef818;                          // 0x005ef7e4: beq $v0, $v1, 0x5ef818
    /* nop */                                                   // 0x005ef7e8: nop 
    v1 = 6;                                                     // 0x005ef7ec: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5ef810;                          // 0x005ef7f0: beq $v0, $v1, 0x5ef810
    v1 = 0xb;                                                   // 0x005ef7f4: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x005ef7f8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ef80c;                          // 0x005ef7fc: beq $v0, $v1, 0x5ef80c
    /* nop */                                                   // 0x005ef800: nop 
    goto label_0x5efb54;                                        // 0x005ef804: b 0x5efb54
    /* nop */                                                   // 0x005ef808: nop 
label_0x5ef80c:
    v1 = 0xb;                                                   // 0x005ef80c: addiu $v1, $zero, 0xb
label_0x5ef810:
    goto label_0x5efb54;                                        // 0x005ef810: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef814: sb $v1, 0xa($s1)
label_0x5ef818:
    goto label_0x5efb54;                                        // 0x005ef818: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x005ef81c: sb $a0, 0xa($s1)
label_0x5ef820:
    v1 = a2 + 1;                                                // 0x005ef820: addiu $v1, $a2, 1
    v0 = 0x1e;                                                  // 0x005ef824: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef828: sb $v1, 0xa($s1)
    a1 = 0;                                                     // 0x005ef82c: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005ef830: jal 0x5f0d10
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005ef834: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005ef838: jal 0x55efb0
    a0 = s1;                                                    // 0x005ef83c: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005ef840: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x005ef844: jal 0x543260
    a0 = s1;                                                    // 0x005ef848: move $a0, $s1
    goto label_0x5efb54;                                        // 0x005ef84c: b 0x5efb54
    /* nop */                                                   // 0x005ef850: nop 
label_0x5ef854:
    v0 = 0x3f80 << 16;                                          // 0x005ef854: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef858: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef85c: jal 0x55eb00
    /* nop */                                                   // 0x005ef860: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005ef864: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005ef868: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005ef86c: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ef870: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ef874: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5efb54;                            // 0x005ef878: bgtz $v1, 0x5efb54
    /* nop */                                                   // 0x005ef87c: nop 
    v1 = 0xb;                                                   // 0x005ef880: addiu $v1, $zero, 0xb
    goto label_0x5efb54;                                        // 0x005ef884: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef888: sb $v1, 0xa($s1)
label_0x5ef88c:
    v0 = a2 + 1;                                                // 0x005ef88c: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005ef890: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005ef894: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005ef898: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005ef89c: jal 0x55efb0
    a0 = s1;                                                    // 0x005ef8a0: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef8a4: lbu $v1, 0x115($s1)
    v1 = v1 & 0xfe;                                             // 0x005ef8a8: andi $v1, $v1, 0xfe
    goto label_0x5efb54;                                        // 0x005ef8ac: b 0x5efb54
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef8b0: sb $v1, 0x115($s1)
label_0x5ef8b4:
    v0 = 0x3f80 << 16;                                          // 0x005ef8b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef8b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef8bc: jal 0x55eb00
    /* nop */                                                   // 0x005ef8c0: nop 
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x005ef8c4: sb $zero, 0xab8($s1)
    v0 = 0x76 << 16;                                            // 0x005ef8c8: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x005ef8cc: sb $zero, 0xab9($s1)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005ef8d0: addiu $v0, $v0, 0x654
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005ef8d4: lbu $a1, 0xbb0($s1)
    a0 = 1;                                                     // 0x005ef8d8: addiu $a0, $zero, 1
    a2 = s1;                                                    // 0x005ef8dc: move $a2, $s1
    v1 = a1 << 1;                                               // 0x005ef8e0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ef8e4: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005ef8e8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ef8ec: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x005ef8f0: lbu $s0, 0($v0)
    func_00550690();  // 550690                                 // 0x005ef8f4: jal 0x550690
    a1 = s0;                                                    // 0x005ef8f8: move $a1, $s0
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005ef8fc: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005ef900: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005ef904: lui $v1, 0x72
    a0 = sp + 0x60;                                             // 0x005ef908: addiu $a0, $sp, 0x60
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ef90c: mtc1 $v0, $f0
    v1 = 0x0071cfa0;  // v1 + -0x3060                           // 0x005ef910: addiu $v1, $v1, -0x3060
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005ef914: sh $a1, 0x92($s1)
    v0 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x005ef918: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005ef91c: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005ef920: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005ef924: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005ef928: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ef92c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ef930: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ef934: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ef938: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ef93c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ef940: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ef944: nop 
    /* nop */                                                   // 0x005ef948: nop 
    func_00191970();  // 191970                                 // 0x005ef94c: jal 0x191970
    /* nop */                                                   // 0x005ef950: nop 
    a0 = s1 + 0xabc;                                            // 0x005ef954: addiu $a0, $s1, 0xabc
    a2 = sp + 0x60;                                             // 0x005ef958: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x005ef95c: jal 0x3434f0
    a1 = a0;                                                    // 0x005ef960: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005ef964: lwc1 $f2, 0xabc($s1)
    a0 = s0 & 0xff;                                             // 0x005ef968: andi $a0, $s0, 0xff
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005ef96c: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005ef970: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005ef974: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005ef978: swc1 $f1, 0x3c($s1)
    func_00550c80();  // 550c80                                 // 0x005ef97c: jal 0x550c80
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ef980: swc1 $f0, 0x40($s1)
    v1 = 1;                                                     // 0x005ef984: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ef99c;                          // 0x005ef988: beq $v0, $v1, 0x5ef99c
    /* nop */                                                   // 0x005ef98c: nop 
    v1 = 6;                                                     // 0x005ef990: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x5ef9b8;                          // 0x005ef994: bne $v0, $v1, 0x5ef9b8
    /* nop */                                                   // 0x005ef998: nop 
label_0x5ef99c:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005ef99c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005ef9a0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef9a4: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef9a8: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x005ef9ac: ori $v1, $v1, 1
    goto label_0x5efb54;                                        // 0x005ef9b0: b 0x5efb54
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef9b4: sb $v1, 0x115($s1)
label_0x5ef9b8:
    v1 = *(uint8_t*)((s1) + 0xab8);                             // 0x005ef9b8: lbu $v1, 0xab8($s1)
    if (v1 == 0) goto label_0x5efb54;                           // 0x005ef9bc: beqz $v1, 0x5efb54
    /* nop */                                                   // 0x005ef9c0: nop 
    a0 = *(uint8_t*)((s1) + 0xab9);                             // 0x005ef9c4: lbu $a0, 0xab9($s1)
    v1 = 7;                                                     // 0x005ef9c8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5ef9dc;                          // 0x005ef9cc: beq $a0, $v1, 0x5ef9dc
    /* nop */                                                   // 0x005ef9d0: nop 
    goto label_0x5efb54;                                        // 0x005ef9d4: b 0x5efb54
    /* nop */                                                   // 0x005ef9d8: nop 
label_0x5ef9dc:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005ef9dc: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005ef9e0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef9e4: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef9e8: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x005ef9ec: ori $v1, $v1, 1
    goto label_0x5efb54;                                        // 0x005ef9f0: b 0x5efb54
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef9f4: sb $v1, 0x115($s1)
label_0x5ef9f8:
    v0 = 0x3f80 << 16;                                          // 0x005ef9f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef9fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005efa00: jal 0x55eb00
    /* nop */                                                   // 0x005efa04: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005efa08: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005efa0c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005efa10: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5efb54;                          // 0x005efa14: bne $a0, $v1, 0x5efb54
    /* nop */                                                   // 0x005efa18: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005efa1c: lbu $v1, 0xa($s1)
    v0 = 0x1e;                                                  // 0x005efa20: addiu $v0, $zero, 0x1e
    a0 = s1;                                                    // 0x005efa24: move $a0, $s1
    a1 = 0;                                                     // 0x005efa28: move $a1, $zero
    v1 = v1 + 1;                                                // 0x005efa2c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005efa30: sb $v1, 0xa($s1)
    func_005f0c30();  // 5f0c30                                 // 0x005efa34: jal 0x5f0c30
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005efa38: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005efa3c: jal 0x55efb0
    a0 = s1;                                                    // 0x005efa40: move $a0, $s1
    goto label_0x5efb54;                                        // 0x005efa44: b 0x5efb54
    /* nop */                                                   // 0x005efa48: nop 
label_0x5efa4c:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005efa4c: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005efa50: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005efa54: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005efa58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005efa5c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5efb54;                            // 0x005efa60: bgtz $v1, 0x5efb54
    /* nop */                                                   // 0x005efa64: nop 
    v1 = 0xb;                                                   // 0x005efa68: addiu $v1, $zero, 0xb
    goto label_0x5efb54;                                        // 0x005efa6c: b 0x5efb54
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005efa70: sb $v1, 0xa($s1)
label_0x5efa74:
    v0 = a2 + 1;                                                // 0x005efa74: addiu $v0, $a2, 1
    a1 = 0x13;                                                  // 0x005efa78: addiu $a1, $zero, 0x13
    func_005f0d10();  // 5f0d10                                 // 0x005efa7c: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005efa80: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005efa84: lbu $v1, 0x115($s1)
    v1 = v1 & 0xfe;                                             // 0x005efa88: andi $v1, $v1, 0xfe
    goto label_0x5efb54;                                        // 0x005efa8c: b 0x5efb54
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005efa90: sb $v1, 0x115($s1)
label_0x5efa94:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005efa94: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4260 << 16;                                          // 0x005efa98: lui $v0, 0x4260
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005efa9c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005efaa0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005efaa4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5efb24;                         // 0x005efaa8: bc1f 0x5efb24
    v0 = 0x3f80 << 16;                                          // 0x005efaac: lui $v0, 0x3f80
    a1 = 0x72 << 16;                                            // 0x005efab0: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005efab4: lui $v0, 0x4780
    a1 = 0x0071cfb0;  // a1 + -0x3050                           // 0x005efab8: addiu $a1, $a1, -0x3050
    a0 = sp + 0x50;                                             // 0x005efabc: addiu $a0, $sp, 0x50
    v1 = g_0071cfb0;  // Global at 0x0071cfb0                   // 0x005efac0: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005efac4: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005efac8: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005efacc: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005efad0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005efad4: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005efad8: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005efadc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005efae0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005efae4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005efae8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005efaec: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005efaf0: nop 
    /* nop */                                                   // 0x005efaf4: nop 
    func_00191970();  // 191970                                 // 0x005efaf8: jal 0x191970
    /* nop */                                                   // 0x005efafc: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005efb00: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005efb04: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005efb08: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005efb0c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005efb10: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x005efb14: lwc1 $f0, 0x58($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005efb18: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005efb1c: swc1 $f0, 0x40($s1)
    v0 = 0x3f80 << 16;                                          // 0x005efb20: lui $v0, 0x3f80
label_0x5efb24:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005efb24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005efb28: jal 0x55eb00
    a0 = s1;                                                    // 0x005efb2c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005efb30: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005efb34: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5efb54;                           // 0x005efb38: blez $v1, 0x5efb54
    /* nop */                                                   // 0x005efb3c: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005efb40: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005efb44: move $a0, $s1
    v0 = v0 | 1;                                                // 0x005efb48: ori $v0, $v0, 1
    func_005f05b0();  // 5f05b0                                 // 0x005efb4c: jal 0x5f05b0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005efb50: sb $v0, 0x115($s1)
label_0x5efb54:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005efb54: ld $ra, 0x40($sp)
label_0x5efb58:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005efb58: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005efb5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005efb60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005efb64: lq $s0, 0($sp)
    return;                                                     // 0x005efb68: jr $ra
    sp = sp + 0x90;                                             // 0x005efb6c: addiu $sp, $sp, 0x90
}