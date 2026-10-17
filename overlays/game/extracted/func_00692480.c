void func_00692480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00692480: addiu $sp, $sp, -0xe0
    v1 = 2;                                                     // 0x00692484: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00692488: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0069248c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00692490: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00692494: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00692498: sq $s3, 0x30($sp)
    s4 = 0x47 << 16;                                            // 0x0069249c: lui $s4, 0x47
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006924a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006924a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006924a8: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006924ac: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x692754;                          // 0x006924b0: beq $a0, $v1, 0x692754
    s4 = 0x004747e0;  // s4 + 0x47e0                            // 0x006924b4: addiu $s4, $s4, 0x47e0
    v1 = 1;                                                     // 0x006924b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x692540;                          // 0x006924bc: beq $a0, $v1, 0x692540
    /* nop */                                                   // 0x006924c0: nop 
    if (a0 == 0) goto label_0x6924d4;                           // 0x006924c4: beqz $a0, 0x6924d4
    /* nop */                                                   // 0x006924c8: nop 
    goto label_0x6927b0;                                        // 0x006924cc: b 0x6927b0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006924d0: ld $ra, 0x60($sp)
label_0x6924d4:
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x006924d4: lh $v1, 0x10($s5)
    v1 = v1 + -1;                                               // 0x006924d8: addiu $v1, $v1, -1
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x006924dc: sh $v1, 0x10($s5)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006924e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006924e4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6927ac;                           // 0x006924e8: bgez $v1, 0x6927ac
    /* nop */                                                   // 0x006924ec: nop 
    *(uint16_t*)((s5) + 0xc) = 0;                               // 0x006924f0: sh $zero, 0xc($s5)
    a1 = s5 + 0x30;                                             // 0x006924f4: addiu $a1, $s5, 0x30
    *(uint16_t*)((s5) + 0xe) = 0;                               // 0x006924f8: sh $zero, 0xe($s5)
    a0 = 8;                                                     // 0x006924fc: addiu $a0, $zero, 8
    *(uint16_t*)((s5) + 0x10) = 0;                              // 0x00692500: sh $zero, 0x10($s5)
    v0 = *(uint8_t*)((s5) + 8);                                 // 0x00692504: lbu $v0, 8($s5)
    v0 = v0 + 1;                                                // 0x00692508: addiu $v0, $v0, 1
    *(uint8_t*)((s5) + 8) = v0;                                 // 0x0069250c: sb $v0, 8($s5)
    v0 = *(uint8_t*)((s5) + 6);                                 // 0x00692510: lbu $v0, 6($s5)
    v0 = v0 << 6;                                               // 0x00692514: sll $v0, $v0, 6
    v0 = v0 + s4;                                               // 0x00692518: addu $v0, $v0, $s4
    a2 = v0 + 0xb20;                                            // 0x0069251c: addiu $a2, $v0, 0xb20
label_0x692520:
    v1 = *(int32_t*)(a2);                                       // 0x00692520: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00692524: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00692528: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0069252c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00692530: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00692534: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x692520;                            // 0x00692538: bgtz $a0, 0x692520
    a1 = a1 + 8;                                                // 0x0069253c: addiu $a1, $a1, 8
label_0x692540:
    s3 = *(int32_t*)((s5) + 0x24);                              // 0x00692540: lw $s3, 0x24($s5)
    v1 = sp + 0x70;                                             // 0x00692544: addiu $v1, $sp, 0x70
    s1 = 0;                                                     // 0x00692548: move $s1, $zero
    if (v1 == 0) goto label_0x692570;                           // 0x0069254c: beqz $v1, 0x692570
    v0 = 0x28;                                                  // 0x00692550: addiu $v0, $zero, 0x28
label_0x692554:
    *(uint8_t*)(v1) = 0;                                        // 0x00692554: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x00692558: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0069255c: addiu $v1, $v1, 1
    /* nop */                                                   // 0x00692560: nop 
    /* nop */                                                   // 0x00692564: nop 
    if (v0 != 0) goto label_0x692554;                           // 0x00692568: bnez $v0, 0x692554
    /* nop */                                                   // 0x0069256c: nop 
label_0x692570:
    s2 = 0;                                                     // 0x00692570: move $s2, $zero
    s0 = sp + 0x94;                                             // 0x00692574: addiu $s0, $sp, 0x94
label_0x692578:
    v1 = *(int32_t*)(s3);                                       // 0x00692578: lw $v1, 0($s3)
    if (v1 != 0) goto label_0x692594;                           // 0x0069257c: bnez $v1, 0x692594
    at = 0x31 << 16;                                            // 0x00692580: lui $at, 0x31
    v0 = s1 + 1;                                                // 0x00692584: addiu $v0, $s1, 1
    s1 = (int64_t)v0 << 0x38;                                   // 0x00692588: dsll32 $s1, $v0, 0x18
    goto label_0x692674;                                        // 0x0069258c: b 0x692674
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00692590: dsra32 $s1, $s1, 0x18
label_0x692594:
    v0 = g_00313814;  // Global at 0x00313814                   // 0x00692594: lw $v0, 0x3814($at)
    at = 0 | 0x8000;                                            // 0x00692598: ori $at, $zero, 0x8000
    v0 = v0 + at;                                               // 0x0069259c: addu $v0, $v0, $at
    a3 = v1 + v0;                                               // 0x006925a0: addu $a3, $v1, $v0
    v1 = -1;                                                    // 0x006925a4: addiu $v1, $zero, -1
label_0x6925a8:
    a2 = *(int32_t*)((a3) + 0xc);                               // 0x006925a8: lw $a2, 0xc($a3)
    if (a2 == v1) goto label_0x6925d0;                          // 0x006925ac: beq $a2, $v1, 0x6925d0
    v0 = -1;                                                    // 0x006925b0: addiu $v0, $zero, -1
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x006925b4: lh $v0, 0xc($s5)
    at = (v0 < a2) ? 1 : 0;                                     // 0x006925b8: slt $at, $v0, $a2
    if (at != 0) goto label_0x6925cc;                           // 0x006925bc: bnez $at, 0x6925cc
    /* nop */                                                   // 0x006925c0: nop 
    goto label_0x6925a8;                                        // 0x006925c4: b 0x6925a8
    a3 = a3 + 8;                                                // 0x006925c8: addiu $a3, $a3, 8
label_0x6925cc:
    v0 = -1;                                                    // 0x006925cc: addiu $v0, $zero, -1
label_0x6925d0:
    if (a2 != v0) goto label_0x6925f8;                          // 0x006925d0: bne $a2, $v0, 0x6925f8
    /* nop */                                                   // 0x006925d4: nop 
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x006925d8: lwc1 $f0, 0($a3)
    v0 = s2 << 2;                                               // 0x006925dc: sll $v0, $s2, 2
    v1 = v0 + sp;                                               // 0x006925e0: addu $v1, $v0, $sp
    v0 = s1 + 1;                                                // 0x006925e4: addiu $v0, $s1, 1
    s1 = (int64_t)v0 << 0x38;                                   // 0x006925e8: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006925ec: dsra32 $s1, $s1, 0x18
    goto label_0x692644;                                        // 0x006925f0: b 0x692644
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x006925f4: swc1 $f0, 0x70($v1)
label_0x6925f8:
    a1 = *(int32_t*)((a3) + 4);                                 // 0x006925f8: lw $a1, 4($a3)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x006925fc: lwc1 $f3, 0($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x00692600: lwc1 $f1, 8($a3)
    v0 = s2 << 2;                                               // 0x00692604: sll $v0, $s2, 2
    a0 = *(int16_t*)((s5) + 0xc);                               // 0x00692608: lh $a0, 0xc($s5)
    v0 = v0 + sp;                                               // 0x0069260c: addu $v0, $v0, $sp
    v1 = a2 - a1;                                               // 0x00692610: subu $v1, $a2, $a1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00692614: mtc1 $v1, $f0
    /* nop */                                                   // 0x00692618: nop 
    FPU_F2 = FPU_F1 - FPU_F3;                                   // 0x0069261c: sub.s $f2, $f1, $f3
    v1 = a0 - a1;                                               // 0x00692620: subu $v1, $a0, $a1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00692624: mtc1 $v1, $f1
    /* nop */                                                   // 0x00692628: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069262c: cvt.s.w $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00692630: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00692634: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00692638: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0069263c: add.s $f0, $f0, $f3
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x00692640: swc1 $f0, 0x70($v0)
label_0x692644:
    v0 = 9;                                                     // 0x00692644: addiu $v0, $zero, 9
    if (s2 != v0) goto label_0x692674;                          // 0x00692648: bne $s2, $v0, 0x692674
    /* nop */                                                   // 0x0069264c: nop 
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00692650: lw $v0, 4($a3)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00692654: lh $v1, 0xc($s5)
    if (v1 != v0) goto label_0x692674;                          // 0x00692658: bne $v1, $v0, 0x692674
    /* nop */                                                   // 0x0069265c: nop 
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00692660: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00692664: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00692668: mfc1 $a1, $f0
    func_001b8170();  // 1b8170                                 // 0x0069266c: jal 0x1b8170
    a0 = s5 + 0x60;                                             // 0x00692670: addiu $a0, $s5, 0x60
label_0x692674:
    s2 = s2 + 1;                                                // 0x00692674: addiu $s2, $s2, 1
    v0 = (s2 < 0xa) ? 1 : 0;                                    // 0x00692678: slti $v0, $s2, 0xa
    if (v0 != 0) goto label_0x692578;                           // 0x0069267c: bnez $v0, 0x692578
    s3 = s3 + 8;                                                // 0x00692680: addiu $s3, $s3, 8
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x00692684: lh $v0, 0xc($s5)
    a0 = sp + 0xa0;                                             // 0x00692688: addiu $a0, $sp, 0xa0
    v0 = v0 + 1;                                                // 0x0069268c: addiu $v0, $v0, 1
    func_0018fba0();  // 18fba0                                 // 0x00692690: jal 0x18fba0
    *(uint16_t*)((s5) + 0xc) = v0;                              // 0x00692694: sh $v0, 0xc($s5)
    FPU_F12 = *(float*)((sp) + 0x70);  // Load float            // 0x00692698: lwc1 $f12, 0x70($sp)
    FPU_F13 = *(float*)((sp) + 0x74);  // Load float            // 0x0069269c: lwc1 $f13, 0x74($sp)
    FPU_F14 = *(float*)((sp) + 0x78);  // Load float            // 0x006926a0: lwc1 $f14, 0x78($sp)
    func_00190420();  // 190420                                 // 0x006926a4: jal 0x190420
    a0 = sp + 0xa0;                                             // 0x006926a8: addiu $a0, $sp, 0xa0
    func_0018fba0();  // 18fba0                                 // 0x006926ac: jal 0x18fba0
    a0 = s5 + 0x30;                                             // 0x006926b0: addiu $a0, $s5, 0x30
    v0 = *(uint8_t*)((s5) + 6);                                 // 0x006926b4: lbu $v0, 6($s5)
    a0 = s5 + 0x30;                                             // 0x006926b8: addiu $a0, $s5, 0x30
    a1 = sp + 0xa0;                                             // 0x006926bc: addiu $a1, $sp, 0xa0
    v0 = v0 << 6;                                               // 0x006926c0: sll $v0, $v0, 6
    v0 = s4 + v0;                                               // 0x006926c4: addu $v0, $s4, $v0
    func_00191130();  // 191130                                 // 0x006926c8: jal 0x191130
    a2 = v0 + 0xb20;                                            // 0x006926cc: addiu $a2, $v0, 0xb20
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x006926d0: lbu $a1, 6($s5)
    a0 = (int64_t)s1 << 0x38;                                   // 0x006926d4: dsll32 $a0, $s1, 0x18
    FPU_F0 = *(float*)((sp) + 0x7c);  // Load float             // 0x006926d8: lwc1 $f0, 0x7c($sp)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006926dc: dsra32 $a0, $a0, 0x18
    v1 = 0xa;                                                   // 0x006926e0: addiu $v1, $zero, 0xa
    a1 = a1 << 6;                                               // 0x006926e4: sll $a1, $a1, 6
    a1 = a1 + s4;                                               // 0x006926e8: addu $a1, $a1, $s4
    FPU_F1 = *(float*)((a1) + 0xb50);  // Load float            // 0x006926ec: lwc1 $f1, 0xb50($a1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006926f0: add.s $f0, $f1, $f0
    *(float*)((s5) + 0x60) = FPU_F0;  // Store float            // 0x006926f4: swc1 $f0, 0x60($s5)
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x006926f8: lbu $a1, 6($s5)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x006926fc: lwc1 $f0, 0x80($sp)
    a1 = a1 << 6;                                               // 0x00692700: sll $a1, $a1, 6
    a1 = a1 + s4;                                               // 0x00692704: addu $a1, $a1, $s4
    FPU_F1 = *(float*)((a1) + 0xb54);  // Load float            // 0x00692708: lwc1 $f1, 0xb54($a1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0069270c: add.s $f0, $f1, $f0
    *(float*)((s5) + 0x64) = FPU_F0;  // Store float            // 0x00692710: swc1 $f0, 0x64($s5)
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x00692714: lbu $a1, 6($s5)
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x00692718: lwc1 $f0, 0x84($sp)
    a1 = a1 << 6;                                               // 0x0069271c: sll $a1, $a1, 6
    a1 = a1 + s4;                                               // 0x00692720: addu $a1, $a1, $s4
    FPU_F1 = *(float*)((a1) + 0xb58);  // Load float            // 0x00692724: lwc1 $f1, 0xb58($a1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00692728: add.s $f0, $f1, $f0
    *(float*)((s5) + 0x68) = FPU_F0;  // Store float            // 0x0069272c: swc1 $f0, 0x68($s5)
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x00692730: lbu $a1, 6($s5)
    a1 = a1 << 6;                                               // 0x00692734: sll $a1, $a1, 6
    a1 = a1 + s4;                                               // 0x00692738: addu $a1, $a1, $s4
    FPU_F0 = *(float*)((a1) + 0xb5c);  // Load float            // 0x0069273c: lwc1 $f0, 0xb5c($a1)
    if (a0 != v1) goto label_0x6927ac;                          // 0x00692740: bne $a0, $v1, 0x6927ac
    *(float*)((s5) + 0x6c) = FPU_F0;  // Store float            // 0x00692744: swc1 $f0, 0x6c($s5)
    v1 = 2;                                                     // 0x00692748: addiu $v1, $zero, 2
    goto label_0x6927ac;                                        // 0x0069274c: b 0x6927ac
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x00692750: sb $v1, 8($s5)
label_0x692754:
    v0 = *(int32_t*)((s5) + 0x24);                              // 0x00692754: lw $v0, 0x24($s5)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00692758: lw $v0, 4($v0)
    if (v0 == 0) goto label_0x69279c;                           // 0x0069275c: beqz $v0, 0x69279c
    /* nop */                                                   // 0x00692760: nop 
    v0 = *(uint8_t*)((s5) + 6);                                 // 0x00692764: lbu $v0, 6($s5)
    a2 = s5 + 0x30;                                             // 0x00692768: addiu $a2, $s5, 0x30
    a0 = 8;                                                     // 0x0069276c: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00692770: sll $v0, $v0, 6
    v0 = v0 + s4;                                               // 0x00692774: addu $v0, $v0, $s4
    a1 = v0 + 0xb20;                                            // 0x00692778: addiu $a1, $v0, 0xb20
label_0x69277c:
    v1 = *(int32_t*)(a2);                                       // 0x0069277c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00692780: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00692784: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00692788: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0069278c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00692790: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69277c;                            // 0x00692794: bgtz $a0, 0x69277c
    a1 = a1 + 8;                                                // 0x00692798: addiu $a1, $a1, 8
label_0x69279c:
    func_005a8ed0();  // 5a8ed0                                 // 0x0069279c: jal 0x5a8ed0
    a0 = *(uint8_t*)((s5) + 6);                                 // 0x006927a0: lbu $a0, 6($s5)
    func_00545800();  // 545800                                 // 0x006927a4: jal 0x545800
    a0 = s5;                                                    // 0x006927a8: move $a0, $s5
label_0x6927ac:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006927ac: ld $ra, 0x60($sp)
label_0x6927b0:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006927b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006927b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006927b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006927bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006927c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006927c4: lq $s0, 0($sp)
    return;                                                     // 0x006927c8: jr $ra
    sp = sp + 0xe0;                                             // 0x006927cc: addiu $sp, $sp, 0xe0
}