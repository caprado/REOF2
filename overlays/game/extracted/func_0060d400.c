void func_0060d400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060d400: addiu $sp, $sp, -0x20
    v0 = -0x101;                                                // 0x0060d404: addiu $v0, $zero, -0x101
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060d408: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060d40c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0060d410: lw $v1, 0xbbc($a0)
    s0 = a0;                                                    // 0x0060d414: move $s0, $a0
    v0 = v1 & v0;                                               // 0x0060d418: and $v0, $v1, $v0
    func_0063b190();  // 63b190                                 // 0x0060d41c: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0060d420: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x60d430;                           // 0x0060d424: beqz $v0, 0x60d430
    /* nop */                                                   // 0x0060d428: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060d42c: sb $zero, 0xa($s0)
label_0x60d430:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d430: lbu $a1, 0xa($s0)
    v1 = 6;                                                     // 0x0060d434: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x60d768;                          // 0x0060d438: beq $a1, $v1, 0x60d768
    v1 = 5;                                                     // 0x0060d43c: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x60d724;                          // 0x0060d440: beq $a1, $v1, 0x60d724
    a0 = 0xff;                                                  // 0x0060d444: addiu $a0, $zero, 0xff
    if (a1 == a0) goto label_0x60d690;                          // 0x0060d448: beq $a1, $a0, 0x60d690
    /* nop */                                                   // 0x0060d44c: nop 
    v1 = 4;                                                     // 0x0060d450: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x60d66c;                          // 0x0060d454: beq $a1, $v1, 0x60d66c
    v1 = 3;                                                     // 0x0060d458: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x60d624;                          // 0x0060d45c: beq $a1, $v1, 0x60d624
    /* nop */                                                   // 0x0060d460: nop 
    v1 = 2;                                                     // 0x0060d464: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x60d54c;                          // 0x0060d468: beq $a1, $v1, 0x60d54c
    v1 = 1;                                                     // 0x0060d46c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x60d4c0;                          // 0x0060d470: beq $a1, $v1, 0x60d4c0
    /* nop */                                                   // 0x0060d474: nop 
    if (a1 == 0) goto label_0x60d488;                           // 0x0060d478: beqz $a1, 0x60d488
    /* nop */                                                   // 0x0060d47c: nop 
    goto label_0x60d7cc;                                        // 0x0060d480: b 0x60d7cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d484: ld $ra, 0x10($sp)
label_0x60d488:
    v0 = 0x41;                                                  // 0x0060d488: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060d48c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060d490: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060d494: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060d498: sb $v1, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d49c: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060d4a0: addiu $v0, $zero, 0xff
    v1 = v1 + 1;                                                // 0x0060d4a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d4a8: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0060d4ac: sb $v0, 0x32($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060d4b0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060d4b4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060d4b8: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060d4bc: sh $zero, 0xbe0($s0)
label_0x60d4c0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d4c0: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060d4c4: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x0060d4c8: move $a0, $s0
    v1 = v1 + 1;                                                // 0x0060d4cc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d4d0: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060d4d4: jal 0x55eff0
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0060d4d8: sb $v0, 0x32($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d4dc: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d4e0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d4e4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060d4e8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d4ec: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d4f0: jal 0x5a4ff0
    a1 = 0x0071dfd0;  // a1 + -0x2030                           // 0x0060d4f4: addiu $a1, $a1, -0x2030
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d4f8: lh $v1, 0x544($s0)
    at = 0x31 << 16;                                            // 0x0060d4fc: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x0060d500: ori $v1, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060d504: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x0060d508: sw $zero, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060d50c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60d528;                           // 0x0060d510: beqz $v1, 0x60d528
    v1 = 0x4200 << 16;                                          // 0x0060d514: lui $v1, 0x4200
    v1 = 0x4180 << 16;                                          // 0x0060d518: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060d51c: mtc1 $v1, $f1
    goto label_0x60d530;                                        // 0x0060d520: b 0x60d530
    v1 = 0x3f80 << 16;                                          // 0x0060d524: lui $v1, 0x3f80
label_0x60d528:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060d528: mtc1 $v1, $f1
    v1 = 0x3f80 << 16;                                          // 0x0060d52c: lui $v1, 0x3f80
label_0x60d530:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060d530: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060d534: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060d538: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0060d53c: nop 
    /* nop */                                                   // 0x0060d540: nop 
    goto label_0x60d7c8;                                        // 0x0060d544: b 0x60d7c8
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060d548: swc1 $f0, 0xbac($s0)
label_0x60d54c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060d54c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41f0 << 16;                                          // 0x0060d550: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060d554: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060d558: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060d55c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x60d56c;                         // 0x0060d560: bc1f 0x60d56c
    v1 = 0x4200 << 16;                                          // 0x0060d564: lui $v1, 0x4200
    *(uint8_t*)((s0) + 0x32) = a0;                              // 0x0060d568: sb $a0, 0x32($s0)
label_0x60d56c:
    v0 = 0x3f80 << 16;                                          // 0x0060d56c: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0060d570: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0060d574: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d578: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0060d57c: jal 0x545580
    a1 = 0;                                                     // 0x0060d580: move $a1, $zero
    if (v0 == 0) goto label_0x60d594;                           // 0x0060d584: beqz $v0, 0x60d594
    a0 = s0;                                                    // 0x0060d588: move $a0, $s0
    func_005b0620();  // 5b0620                                 // 0x0060d58c: jal 0x5b0620
    /* nop */                                                   // 0x0060d590: nop 
label_0x60d594:
    v0 = 0x3f80 << 16;                                          // 0x0060d594: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d598: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d59c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d5a0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d5a4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d5a8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d5ac: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d5c4;                          // 0x0060d5b0: bne $a0, $v1, 0x60d5c4
    /* nop */                                                   // 0x0060d5b4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d5b8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060d5bc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d5c0: sb $v1, 0xa($s0)
label_0x60d5c4:
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x0060d5c4: lh $a0, 0x544($s0)
    v1 = a0 & 1;                                                // 0x0060d5c8: andi $v1, $a0, 1
    if (v1 != 0) goto label_0x60d7c8;                           // 0x0060d5cc: bnez $v1, 0x60d7c8
    v1 = a0 | 1;                                                // 0x0060d5d0: ori $v1, $a0, 1
    at = 0x31 << 16;                                            // 0x0060d5d4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060d5d8: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x0060d5dc: sw $zero, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060d5e0: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60d5fc;                           // 0x0060d5e4: beqz $v1, 0x60d5fc
    /* nop */                                                   // 0x0060d5e8: nop 
    v1 = 0x4180 << 16;                                          // 0x0060d5ec: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060d5f0: mtc1 $v1, $f1
    goto label_0x60d608;                                        // 0x0060d5f4: b 0x60d608
    v1 = 0x3f80 << 16;                                          // 0x0060d5f8: lui $v1, 0x3f80
label_0x60d5fc:
    v1 = 0x4200 << 16;                                          // 0x0060d5fc: lui $v1, 0x4200
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060d600: mtc1 $v1, $f1
    v1 = 0x3f80 << 16;                                          // 0x0060d604: lui $v1, 0x3f80
label_0x60d608:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060d608: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060d60c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060d610: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0060d614: nop 
    /* nop */                                                   // 0x0060d618: nop 
    goto label_0x60d7c8;                                        // 0x0060d61c: b 0x60d7c8
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060d620: swc1 $f0, 0xbac($s0)
label_0x60d624:
    v0 = a1 + 1;                                                // 0x0060d624: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x0060d628: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d62c: sb $v0, 0xa($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060d630: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x800;                                            // 0x0060d634: ori $v0, $v0, 0x800
    func_0055eff0();  // 55eff0                                 // 0x0060d638: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060d63c: sw $v0, 0xbb8($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d640: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d644: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d648: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060d64c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d650: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d654: jal 0x5a4ff0
    a1 = 0x0071dfd8;  // a1 + -0x2028                           // 0x0060d658: addiu $a1, $a1, -0x2028
    func_0055efb0();  // 55efb0                                 // 0x0060d65c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d660: move $a0, $s0
    goto label_0x60d7c8;                                        // 0x0060d664: b 0x60d7c8
    /* nop */                                                   // 0x0060d668: nop 
label_0x60d66c:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060d66c: lw $v1, 0xbb8($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060d670: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d674: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0060d678: move $a0, $s0
    v0 = v1 | 0x800;                                            // 0x0060d67c: ori $v0, $v1, 0x800
    func_0055eb00();  // 55eb00                                 // 0x0060d680: jal 0x55eb00
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060d684: sw $v0, 0xbb8($s0)
    goto label_0x60d7c8;                                        // 0x0060d688: b 0x60d7c8
    /* nop */                                                   // 0x0060d68c: nop 
label_0x60d690:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d690: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0060d694: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060d698: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x800;                                            // 0x0060d69c: ori $v0, $v0, 0x800
    func_0055eff0();  // 55eff0                                 // 0x0060d6a0: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060d6a4: sw $v0, 0xbb8($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d6a8: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d6ac: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d6b0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060d6b4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d6b8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d6bc: jal 0x5a4ff0
    a1 = 0x0071dfe0;  // a1 + -0x2020                           // 0x0060d6c0: addiu $a1, $a1, -0x2020
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x0060d6c4: lh $a0, 0x544($s0)
    v1 = 0x3f80 << 16;                                          // 0x0060d6c8: lui $v1, 0x3f80
    at = 0x31 << 16;                                            // 0x0060d6cc: lui $at, 0x31
    a0 = a0 | 1;                                                // 0x0060d6d0: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x544) = a0;                            // 0x0060d6d4: sh $a0, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = v1;                            // 0x0060d6d8: sw $v1, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060d6dc: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60d6f8;                           // 0x0060d6e0: beqz $v1, 0x60d6f8
    v1 = 0x4220 << 16;                                          // 0x0060d6e4: lui $v1, 0x4220
    v1 = 0x41a0 << 16;                                          // 0x0060d6e8: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0060d6ec: mtc1 $v1, $f2
    goto label_0x60d700;                                        // 0x0060d6f0: b 0x60d700
    a0 = 0x3f80 << 16;                                          // 0x0060d6f4: lui $a0, 0x3f80
label_0x60d6f8:
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0060d6f8: mtc1 $v1, $f2
    a0 = 0x3f80 << 16;                                          // 0x0060d6fc: lui $a0, 0x3f80
label_0x60d700:
    v1 = 0xbf80 << 16;                                          // 0x0060d700: lui $v1, 0xbf80
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0060d704: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060d708: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060d70c: nop 
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0060d710: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0060d714: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060d718: mul.s $f0, $f0, $f1
    goto label_0x60d7c8;                                        // 0x0060d71c: b 0x60d7c8
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060d720: swc1 $f0, 0xbac($s0)
label_0x60d724:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060d724: lw $v1, 0xbb8($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060d728: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d72c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0060d730: move $a0, $s0
    v0 = v1 | 0x800;                                            // 0x0060d734: ori $v0, $v1, 0x800
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060d738: sw $v0, 0xbb8($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060d73c: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0060d740: sb $zero, 0x32($s0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d744: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d748: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d74c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d7c8;                          // 0x0060d750: bne $a0, $v1, 0x60d7c8
    /* nop */                                                   // 0x0060d754: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d758: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060d75c: addiu $v1, $v1, 1
    goto label_0x60d7c8;                                        // 0x0060d760: b 0x60d7c8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d764: sb $v1, 0xa($s0)
label_0x60d768:
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060d768: lw $a1, 0xbb8($s0)
    v1 = -2;                                                    // 0x0060d76c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060d770: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060d774: move $a0, $s0
    a1 = a1 | 0x800;                                            // 0x0060d778: ori $a1, $a1, 0x800
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060d77c: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0060d780: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060d784: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d788: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060d78c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060d790: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060d794: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060d798: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d79c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d7a0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d7a4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d7a8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060d7ac: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d7b0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d7b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060d7b8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060d7bc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060d7c0: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d7c4: move $a0, $s0
label_0x60d7c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d7c8: ld $ra, 0x10($sp)
label_0x60d7cc:
    s0 = *(vec128_t*)(sp);                                      // 0x0060d7cc: lq $s0, 0($sp)
    return;                                                     // 0x0060d7d0: jr $ra
    sp = sp + 0x20;                                             // 0x0060d7d4: addiu $sp, $sp, 0x20
}