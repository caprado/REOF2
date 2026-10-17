void func_00632420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00632420: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00632424: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00632428: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0063242c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00632430: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00632434: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00632438: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063243c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00632440: swc1 $f20, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x00632444: jal 0x1afb10
    FPU_F20 = FPU_F12;                                          // 0x00632448: mov.s $f20, $f12
    v1 = 1;                                                     // 0x0063244c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6324f4;                          // 0x00632450: bne $v0, $v1, 0x6324f4
    /* nop */                                                   // 0x00632454: nop 
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x00632458: lbu $v0, 2($s4)
    if (v0 != 0) goto label_0x6324f4;                           // 0x0063245c: bnez $v0, 0x6324f4
    /* nop */                                                   // 0x00632460: nop 
    v0 = *(uint8_t*)((s4) + 0xbb4);                             // 0x00632464: lbu $v0, 0xbb4($s4)
    if (v0 == 0) goto label_0x6324f4;                           // 0x00632468: beqz $v0, 0x6324f4
    /* nop */                                                   // 0x0063246c: nop 
    a2 = *(int32_t*)((s4) + 0x1084);                            // 0x00632470: lw $a2, 0x1084($s4)
    if (a2 == 0) goto label_0x6324f4;                           // 0x00632474: beqz $a2, 0x6324f4
    /* nop */                                                   // 0x00632478: nop 
    v1 = *(uint8_t*)((a2) + 6);                                 // 0x0063247c: lbu $v1, 6($a2)
    v0 = 0x38 << 16;                                            // 0x00632480: lui $v0, 0x38
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x00632484: lbu $a0, 3($s4)
    v0 = 0x00386c16;  // v0 + 0x6c16                            // 0x00632488: addiu $v0, $v0, 0x6c16
    a1 = v1 << 3;                                               // 0x0063248c: sll $a1, $v1, 3
    v1 = a0 << 2;                                               // 0x00632490: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x00632494: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00632498: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x0063249c: addu $v1, $a0, $v1
    v1 = v1 << 4;                                               // 0x006324a0: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x006324a4: addu $v0, $v0, $v1
    v0 = a1 + v0;                                               // 0x006324a8: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x006324ac: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x6324d4;                           // 0x006324b0: bnez $v0, 0x6324d4
    /* nop */                                                   // 0x006324b4: nop 
    v0 = 0x38 << 16;                                            // 0x006324b8: lui $v0, 0x38
    v0 = 0x00386c17;  // v0 + 0x6c17                            // 0x006324bc: addiu $v0, $v0, 0x6c17
    v0 = v0 + v1;                                               // 0x006324c0: addu $v0, $v0, $v1
    v0 = a1 + v0;                                               // 0x006324c4: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x006324c8: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x6324e4;                           // 0x006324cc: beqz $v0, 0x6324e4
    /* nop */                                                   // 0x006324d0: nop 
label_0x6324d4:
    v1 = 0xff;                                                  // 0x006324d4: addiu $v1, $zero, 0xff
    v0 = 0;                                                     // 0x006324d8: move $v0, $zero
    goto label_0x632730;                                        // 0x006324dc: b 0x632730
    *(uint8_t*)((s4) + 0xce4) = v1;                             // 0x006324e0: sb $v1, 0xce4($s4)
label_0x6324e4:
    v0 = *(uint8_t*)((a2) + 0xbb0);                             // 0x006324e4: lbu $v0, 0xbb0($a2)
    *(uint8_t*)((s4) + 0xce4) = v0;                             // 0x006324e8: sb $v0, 0xce4($s4)
    goto label_0x632730;                                        // 0x006324ec: b 0x632730
    v0 = *(int32_t*)((s4) + 0x1084);                            // 0x006324f0: lw $v0, 0x1084($s4)
label_0x6324f4:
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x006324f4: lbu $v0, 2($s4)
    if (v0 != 0) goto label_0x632538;                           // 0x006324f8: bnez $v0, 0x632538
    s1 = 0;                                                     // 0x006324fc: move $s1, $zero
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x00632500: lbu $a1, 3($s4)
    a0 = 0x38 << 16;                                            // 0x00632504: lui $a0, 0x38
    v0 = 0x38 << 16;                                            // 0x00632508: lui $v0, 0x38
    a0 = 0x00385860;  // a0 + 0x5860                            // 0x0063250c: addiu $a0, $a0, 0x5860
    v0 = 0x00386c10;  // v0 + 0x6c10                            // 0x00632510: addiu $v0, $v0, 0x6c10
    v1 = a1 << 2;                                               // 0x00632514: sll $v1, $a1, 2
    a1 = v1 + a1;                                               // 0x00632518: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x0063251c: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x00632520: addu $v1, $a1, $v1
    a1 = v1 << 1;                                               // 0x00632524: sll $a1, $v1, 1
    v1 = v1 << 4;                                               // 0x00632528: sll $v1, $v1, 4
    s2 = a0 + a1;                                               // 0x0063252c: addu $s2, $a0, $a1
    goto label_0x632700;                                        // 0x00632530: b 0x632700
    s3 = v0 + v1;                                               // 0x00632534: addu $s3, $v0, $v1
label_0x632538:
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x00632538: lbu $a1, 3($s4)
    a0 = 0x38 << 16;                                            // 0x0063253c: lui $a0, 0x38
    v0 = 0x38 << 16;                                            // 0x00632540: lui $v0, 0x38
    a0 = 0x003854d0;  // a0 + 0x54d0                            // 0x00632544: addiu $a0, $a0, 0x54d0
    v0 = 0x00385c70;  // v0 + 0x5c70                            // 0x00632548: addiu $v0, $v0, 0x5c70
    v1 = a1 << 2;                                               // 0x0063254c: sll $v1, $a1, 2
    a1 = v1 + a1;                                               // 0x00632550: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x00632554: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x00632558: addu $v1, $a1, $v1
    a1 = v1 << 1;                                               // 0x0063255c: sll $a1, $v1, 1
    v1 = v1 << 4;                                               // 0x00632560: sll $v1, $v1, 4
    s2 = a0 + a1;                                               // 0x00632564: addu $s2, $a0, $a1
    goto label_0x632700;                                        // 0x00632568: b 0x632700
    s3 = v0 + v1;                                               // 0x0063256c: addu $s3, $v0, $v1
label_0x632570:
    a0 = v1 & 0xff;                                             // 0x00632570: andi $a0, $v1, 0xff
    v0 = 0xdb0;                                                 // 0x00632574: addiu $v0, $zero, 0xdb0
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00632578: mult $v1, $a0, $v0
    v0 = 0x40 << 16;                                            // 0x0063257c: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x00632580: addiu $v0, $v0, 0x3db0
    s0 = v0 + v1;                                               // 0x00632584: addu $s0, $v0, $v1
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00632588: lw $v0, 0xcb0($s0)
    v0 = v0 & 1;                                                // 0x0063258c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6326fc;                           // 0x00632590: bnez $v0, 0x6326fc
    v0 = s1 + 1;                                                // 0x00632594: addiu $v0, $s1, 1
    v0 = a0 << 3;                                               // 0x00632598: sll $v0, $a0, 3
    a0 = s3 + v0;                                               // 0x0063259c: addu $a0, $s3, $v0
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006325a0: lwc1 $f0, 0($a0)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006325a4: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x6326f8;                         // 0x006325a8: bc1f 0x6326f8
    /* nop */                                                   // 0x006325ac: nop 
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006325b0: lw $v1, 0x34($s0)
    if (v1 != 0) goto label_0x6325c4;                           // 0x006325b4: bnez $v1, 0x6325c4
    /* nop */                                                   // 0x006325b8: nop 
    goto label_0x6325ec;                                        // 0x006325bc: b 0x6325ec
    a1 = s0 + 0x38;                                             // 0x006325c0: addiu $a1, $s0, 0x38
label_0x6325c4:
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x006325c4: lw $v0, 0x820($v1)
    if (v0 == 0) goto label_0x6325ec;                           // 0x006325c8: beqz $v0, 0x6325ec
    a1 = s0 + 0x38;                                             // 0x006325cc: addiu $a1, $s0, 0x38
    v0 = *(uint8_t*)((s0) + 0x54d);                             // 0x006325d0: lbu $v0, 0x54d($s0)
    v0 = v0 << 2;                                               // 0x006325d4: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x006325d8: addu $v0, $v1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006325dc: lw $v0, 0x820($v0)
    goto label_0x6325ec;                                        // 0x006325e0: b 0x6325ec
    a1 = v0 + 0x30;                                             // 0x006325e4: addiu $a1, $v0, 0x30
    a1 = s0 + 0x38;                                             // 0x006325e8: addiu $a1, $s0, 0x38
label_0x6325ec:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006325ec: lbu $v1, 3($s0)
    v0 = 0x20;                                                  // 0x006325f0: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x632644;                          // 0x006325f4: beq $v1, $v0, 0x632644
    /* nop */                                                   // 0x006325f8: nop 
    v0 = 0x2c;                                                  // 0x006325fc: addiu $v0, $zero, 0x2c
    if (v1 == v0) goto label_0x632644;                          // 0x00632600: beq $v1, $v0, 0x632644
    /* nop */                                                   // 0x00632604: nop 
    v0 = 0x2a;                                                  // 0x00632608: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x632644;                          // 0x0063260c: beq $v1, $v0, 0x632644
    /* nop */                                                   // 0x00632610: nop 
    v0 = 0x19;                                                  // 0x00632614: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x632644;                          // 0x00632618: beq $v1, $v0, 0x632644
    /* nop */                                                   // 0x0063261c: nop 
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00632620: lwc1 $f2, 4($a1)
    v0 = 0x43be << 16;                                          // 0x00632624: lui $v0, 0x43be
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x00632628: lwc1 $f1, 0x3c($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063262c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00632630: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00632634: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00632638: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6326f8;                         // 0x0063263c: bc1f 0x6326f8
    /* nop */                                                   // 0x00632640: nop 
label_0x632644:
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00632644: lwc1 $f1, 4($a1)
    v0 = 0x42c8 << 16;                                          // 0x00632648: lui $v0, 0x42c8
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x0063264c: lwc1 $f2, 0x3c($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632650: mtc1 $v0, $f0
    /* nop */                                                   // 0x00632654: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00632658: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0063265c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6326f8;                         // 0x00632660: bc1f 0x6326f8
    /* nop */                                                   // 0x00632664: nop 
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x00632668: lbu $v0, 6($a0)
    if (v0 != 0) goto label_0x6326f8;                           // 0x0063266c: bnez $v0, 0x6326f8
    /* nop */                                                   // 0x00632670: nop 
    v1 = *(int16_t*)((a0) + 4);                                 // 0x00632674: lh $v1, 4($a0)
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x00632678: lh $v0, 0x92($s4)
    v0 = v1 - v0;                                               // 0x0063267c: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00632680: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632684: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632688: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0063268c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00632690: cvt.s.w $f12, $f0
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x00632694: lbu $v1, 0xbb0($s4)
    v0 = 0x73 << 16;                                            // 0x00632698: lui $v0, 0x73
    v0 = 0x00728fa0;  // v0 + -0x7060                           // 0x0063269c: addiu $v0, $v0, -0x7060
    v1 = v1 << 1;                                               // 0x006326a0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006326a4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x006326a8: lhu $v0, 0($v0)
    if (v0 < 0) goto label_0x6326c4;                            // 0x006326ac: bltz $v0, 0x6326c4
    v1 = (unsigned)v0 >> 1;                                     // 0x006326b0: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006326b4: mtc1 $v0, $f1
    goto label_0x6326dc;                                        // 0x006326b8: b 0x6326dc
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006326bc: cvt.s.w $f1, $f1
    v1 = (unsigned)v0 >> 1;                                     // 0x006326c0: srl $v1, $v0, 1
label_0x6326c4:
    v0 = v0 & 1;                                                // 0x006326c4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006326c8: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006326cc: mtc1 $v1, $f1
    /* nop */                                                   // 0x006326d0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006326d4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006326d8: add.s $f1, $f1, $f1
label_0x6326dc:
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006326dc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6326f8;                         // 0x006326e0: bc1f 0x6326f8
    /* nop */                                                   // 0x006326e4: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006326e8: lbu $v1, 0xbb0($s0)
    v0 = s0;                                                    // 0x006326ec: move $v0, $s0
    goto label_0x632730;                                        // 0x006326f0: b 0x632730
    *(uint8_t*)((s4) + 0xce4) = v1;                             // 0x006326f4: sb $v1, 0xce4($s4)
label_0x6326f8:
    v0 = s1 + 1;                                                // 0x006326f8: addiu $v0, $s1, 1
label_0x6326fc:
    s1 = v0 & 0xff;                                             // 0x006326fc: andi $s1, $v0, 0xff
label_0x632700:
    a0 = s1 & 0xff;                                             // 0x00632700: andi $a0, $s1, 0xff
    v0 = 0xff;                                                  // 0x00632704: addiu $v0, $zero, 0xff
    v1 = s2 + a0;                                               // 0x00632708: addu $v1, $s2, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0063270c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x632724;                          // 0x00632710: beq $v1, $v0, 0x632724
    /* nop */                                                   // 0x00632714: nop 
    v0 = (a0 < 0x32) ? 1 : 0;                                   // 0x00632718: slti $v0, $a0, 0x32
    if (v0 != 0) goto label_0x632570;                           // 0x0063271c: bnez $v0, 0x632570
    /* nop */                                                   // 0x00632720: nop 
label_0x632724:
    v1 = 0xff;                                                  // 0x00632724: addiu $v1, $zero, 0xff
    v0 = 0;                                                     // 0x00632728: move $v0, $zero
    *(uint8_t*)((s4) + 0xce4) = v1;                             // 0x0063272c: sb $v1, 0xce4($s4)
label_0x632730:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00632730: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00632734: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00632738: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0063273c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00632740: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00632744: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00632748: lq $s0, 0x10($sp)
    return;                                                     // 0x0063274c: jr $ra
    sp = sp + 0x70;                                             // 0x00632750: addiu $sp, $sp, 0x70
}