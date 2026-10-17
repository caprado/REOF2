void func_00553460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00553460: addiu $sp, $sp, -0x70
    v1 = 0x39 << 16;                                            // 0x00553464: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00553468: sd $ra, 0x40($sp)
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x0055346c: addiu $v1, $v1, 0x7b5c
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00553470: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553474: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00553478: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055347c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553480: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x00553484: lbu $a1, 3($a0)
    a0 = a1 << 4;                                               // 0x00553488: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0055348c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00553490: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00553494: addu $v1, $v1, $a0
    s2 = *(int32_t*)(v1);                                       // 0x00553498: lw $s2, 0($v1)
    if (s2 == 0) goto label_0x5534bc;                           // 0x0055349c: beqz $s2, 0x5534bc
    v1 = 0xff;                                                  // 0x005534a0: addiu $v1, $zero, 0xff
    a0 = *(int32_t*)((s2) + 0x23c);                             // 0x005534a4: lw $a0, 0x23c($s2)
    v1 = 2 << 16;                                               // 0x005534a8: lui $v1, 2
    v1 = a0 & v1;                                               // 0x005534ac: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5534c0;                           // 0x005534b0: beqz $v1, 0x5534c0
    /* nop */                                                   // 0x005534b4: nop 
    v1 = 0xff;                                                  // 0x005534b8: addiu $v1, $zero, 0xff
label_0x5534bc:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005534bc: sb $v1, 8($s3)
label_0x5534c0:
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x005534c0: lbu $a0, 8($s3)
    v1 = 2;                                                     // 0x005534c4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x553900;                          // 0x005534c8: beq $a0, $v1, 0x553900
    s1 = s3 + 0x114;                                            // 0x005534cc: addiu $s1, $s3, 0x114
    v1 = 1;                                                     // 0x005534d0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x553544;                          // 0x005534d4: beq $a0, $v1, 0x553544
    /* nop */                                                   // 0x005534d8: nop 
    if (a0 == 0) goto label_0x5534ec;                           // 0x005534dc: beqz $a0, 0x5534ec
    v1 = a0 + 1;                                                // 0x005534e0: addiu $v1, $a0, 1
    goto label_0x55391c;                                        // 0x005534e4: b 0x55391c
    a0 = *(uint8_t*)((s3) + 0x115);                             // 0x005534e8: lbu $a0, 0x115($s3)
label_0x5534ec:
    v0 = 0x3c;                                                  // 0x005534ec: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005534f0: sb $v1, 8($s3)
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x005534f4: sb $zero, 1($s3)
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x005534f8: sh $v0, 0xc($s3)
    FPU_F2 = *(float*)((s2) + 0x20c);  // Load float            // 0x005534fc: lwc1 $f2, 0x20c($s2)
    FPU_F1 = *(float*)((s2) + 0x210);  // Load float            // 0x00553500: lwc1 $f1, 0x210($s2)
    FPU_F0 = *(float*)((s2) + 0x214);  // Load float            // 0x00553504: lwc1 $f0, 0x214($s2)
    *(float*)((s3) + 0xc0) = FPU_F2;  // Store float            // 0x00553508: swc1 $f2, 0xc0($s3)
    *(float*)((s3) + 0xc4) = FPU_F1;  // Store float            // 0x0055350c: swc1 $f1, 0xc4($s3)
    *(float*)((s3) + 0xc8) = FPU_F0;  // Store float            // 0x00553510: swc1 $f0, 0xc8($s3)
    a1 = *(int16_t*)((s2) + 0x224);                             // 0x00553514: lh $a1, 0x224($s2)
    a0 = *(int16_t*)((s2) + 0x226);                             // 0x00553518: lh $a0, 0x226($s2)
    v1 = *(int16_t*)((s2) + 0x228);                             // 0x0055351c: lh $v1, 0x228($s2)
    v0 = *(int16_t*)((s2) + 0x22a);                             // 0x00553520: lh $v0, 0x22a($s2)
    *(uint16_t*)((s3) + 0x98) = a1;                             // 0x00553524: sh $a1, 0x98($s3)
    *(uint16_t*)((s3) + 0x9a) = a0;                             // 0x00553528: sh $a0, 0x9a($s3)
    *(uint16_t*)((s3) + 0x9c) = v1;                             // 0x0055352c: sh $v1, 0x9c($s3)
    *(uint16_t*)((s3) + 0x9e) = v0;                             // 0x00553530: sh $v0, 0x9e($s3)
    v1 = *(int16_t*)((s2) + 0x21e);                             // 0x00553534: lh $v1, 0x21e($s2)
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x00553538: lh $v0, 0x92($s3)
    v0 = v1 + v0;                                               // 0x0055353c: addu $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x21e) = v0;                            // 0x00553540: sh $v0, 0x21e($s2)
label_0x553544:
    at = 0x31 << 16;                                            // 0x00553544: lui $at, 0x31
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x00553548: lh $v1, 0xc($s3)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055354c: lbu $a0, 0x37ac($at)
    v0 = 1;                                                     // 0x00553550: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x00553554: sllv $a0, $v0, $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x00553558: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0055355c: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x00553560: subu $v1, $v1, $a0
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x00553564: sh $v1, 0xc($s3)
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x00553568: lh $v1, 0xc($s3)
    if (v1 >= 0) goto label_0x553584;                           // 0x0055356c: bgez $v1, 0x553584
    /* nop */                                                   // 0x00553570: nop 
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x00553574: lbu $v0, 8($s3)
    v0 = v0 + 1;                                                // 0x00553578: addiu $v0, $v0, 1
    goto label_0x553814;                                        // 0x0055357c: b 0x553814
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00553580: sb $v0, 8($s3)
label_0x553584:
    a1 = *(uint8_t*)((s3) + 0x116);                             // 0x00553584: lbu $a1, 0x116($s3)
    if (a1 == 0) goto label_0x553818;                           // 0x00553588: beqz $a1, 0x553818
    a0 = s3 + 0x38;                                             // 0x0055358c: addiu $a0, $s3, 0x38
    a0 = *(uint16_t*)((s2) + 0x36);                             // 0x00553590: lhu $a0, 0x36($s2)
    v1 = 0x9b;                                                  // 0x00553594: addiu $v1, $zero, 0x9b
    if (a0 == v1) goto label_0x553658;                          // 0x00553598: beq $a0, $v1, 0x553658
    /* nop */                                                   // 0x0055359c: nop 
    v1 = 0x9e;                                                  // 0x005535a0: addiu $v1, $zero, 0x9e
    if (a0 == v1) goto label_0x553658;                          // 0x005535a4: beq $a0, $v1, 0x553658
    /* nop */                                                   // 0x005535a8: nop 
    v1 = 0x9d;                                                  // 0x005535ac: addiu $v1, $zero, 0x9d
    if (a0 == v1) goto label_0x553658;                          // 0x005535b0: beq $a0, $v1, 0x553658
    /* nop */                                                   // 0x005535b4: nop 
    v1 = 0x9f;                                                  // 0x005535b8: addiu $v1, $zero, 0x9f
    if (a0 == v1) goto label_0x553658;                          // 0x005535bc: beq $a0, $v1, 0x553658
    /* nop */                                                   // 0x005535c0: nop 
    v1 = 0x9c;                                                  // 0x005535c4: addiu $v1, $zero, 0x9c
    if (a0 == v1) goto label_0x553658;                          // 0x005535c8: beq $a0, $v1, 0x553658
    /* nop */                                                   // 0x005535cc: nop 
    v1 = 0x72;                                                  // 0x005535d0: addiu $v1, $zero, 0x72
    if (a0 == v1) goto label_0x5535e4;                          // 0x005535d4: beq $a0, $v1, 0x5535e4
    /* nop */                                                   // 0x005535d8: nop 
    goto label_0x553744;                                        // 0x005535dc: b 0x553744
    v1 = *(uint8_t*)((s3) + 0x117);                             // 0x005535e0: lbu $v1, 0x117($s3)
label_0x5535e4:
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005535e4: lwc1 $f2, 0x38($s3)
    a0 = sp + 0x60;                                             // 0x005535e8: addiu $a0, $sp, 0x60
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005535ec: lwc1 $f1, 0x3c($s3)
    a1 = sp + 0x6f;                                             // 0x005535f0: addiu $a1, $sp, 0x6f
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x005535f4: lwc1 $f0, 0x40($s3)
    a2 = 0xff;                                                  // 0x005535f8: addiu $a2, $zero, 0xff
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005535fc: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00553600: swc1 $f1, 4($a0)
    func_005f2b60();  // 5f2b60                                 // 0x00553604: jal 0x5f2b60
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00553608: swc1 $f0, 8($a0)
    v0 = 0x4040 << 16;                                          // 0x0055360c: lui $v0, 0x4040
    v1 = *(uint8_t*)((sp) + 0x6f);                              // 0x00553610: lbu $v1, 0x6f($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00553614: mtc1 $v0, $f1
    /* nop */                                                   // 0x00553618: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055361c: add.s $f0, $f1, $f0
    v0 = 0xff;                                                  // 0x00553620: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x553658;                          // 0x00553624: beq $v1, $v0, 0x553658
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x00553628: swc1 $f0, 0x64($sp)
    a0 = *(int32_t*)((s3) + 0x28);                              // 0x0055362c: lw $a0, 0x28($s3)
    a1 = 0;                                                     // 0x00553630: move $a1, $zero
    a2 = 0x14;                                                  // 0x00553634: addiu $a2, $zero, 0x14
    a3 = 0x6a;                                                  // 0x00553638: addiu $a3, $zero, 0x6a
    t0 = 0;                                                     // 0x0055363c: move $t0, $zero
    t1 = sp + 0x60;                                             // 0x00553640: addiu $t1, $sp, 0x60
    func_00551a30();  // 551a30                                 // 0x00553644: jal 0x551a30
    t2 = 2;                                                     // 0x00553648: addiu $t2, $zero, 2
    a0 = *(int32_t*)((s3) + 0x28);                              // 0x0055364c: lw $a0, 0x28($s3)
    func_0068df60();  // 68df60                                 // 0x00553650: jal 0x68df60
    a1 = sp + 0x60;                                             // 0x00553654: addiu $a1, $sp, 0x60
label_0x553658:
    v1 = 0x71 << 16;                                            // 0x00553658: lui $v1, 0x71
    a1 = 0;                                                     // 0x0055365c: move $a1, $zero
    goto label_0x553728;                                        // 0x00553660: b 0x553728
    v1 = 0x00717500;  // v1 + 0x7500                            // 0x00553664: addiu $v1, $v1, 0x7500
label_0x553668:
    a0 = *(uint16_t*)((s2) + 0x36);                             // 0x00553668: lhu $a0, 0x36($s2)
    s0 = v0 + a1;                                               // 0x0055366c: addu $s0, $v0, $a1
    v0 = v1 + s0;                                               // 0x00553670: addu $v0, $v1, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x00553674: lbu $v0, 0($v0)
    if (a0 != v0) goto label_0x553724;                          // 0x00553678: bne $a0, $v0, 0x553724
    /* nop */                                                   // 0x0055367c: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00553680: lbu $v0, 3($s1)
    v1 = 0xff;                                                  // 0x00553684: addiu $v1, $zero, 0xff
    if (v0 != v1) goto label_0x5536e8;                          // 0x00553688: bne $v0, $v1, 0x5536e8
    /* nop */                                                   // 0x0055368c: nop 
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x00553690: lbu $v0, 4($s1)
    if (v0 != v1) goto label_0x5536e8;                          // 0x00553694: bne $v0, $v1, 0x5536e8
    /* nop */                                                   // 0x00553698: nop 
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x0055369c: lbu $v0, 5($s1)
    if (v0 != v1) goto label_0x5536e8;                          // 0x005536a0: bne $v0, $v1, 0x5536e8
    /* nop */                                                   // 0x005536a4: nop 
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x005536a8: lbu $v0, 6($s1)
    if (v0 != v1) goto label_0x5536e8;                          // 0x005536ac: bne $v0, $v1, 0x5536e8
    /* nop */                                                   // 0x005536b0: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005536b4: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x005536b8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5536d0;                          // 0x005536bc: beq $v1, $v0, 0x5536d0
    /* nop */                                                   // 0x005536c0: nop 
    v0 = 2;                                                     // 0x005536c4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5536e8;                          // 0x005536c8: bne $v1, $v0, 0x5536e8
    /* nop */                                                   // 0x005536cc: nop 
label_0x5536d0:
    v0 = 0x71 << 16;                                            // 0x005536d0: lui $v0, 0x71
    v0 = 0x00717502;  // v0 + 0x7502                            // 0x005536d4: addiu $v0, $v0, 0x7502
    v0 = v0 + s0;                                               // 0x005536d8: addu $v0, $v0, $s0
    a1 = *(uint8_t*)(v0);                                       // 0x005536dc: lbu $a1, 0($v0)
    func_001b9dc0();  // 1b9dc0                                 // 0x005536e0: jal 0x1b9dc0
    a0 = s3;                                                    // 0x005536e4: move $a0, $s3
label_0x5536e8:
    v0 = 0x71 << 16;                                            // 0x005536e8: lui $v0, 0x71
    v0 = 0x00717501;  // v0 + 0x7501                            // 0x005536ec: addiu $v0, $v0, 0x7501
    v1 = v0 + s0;                                               // 0x005536f0: addu $v1, $v0, $s0
    v0 = *(uint8_t*)(v1);                                       // 0x005536f4: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x553734;                           // 0x005536f8: beqz $v0, 0x553734
    /* nop */                                                   // 0x005536fc: nop 
    v0 = *(uint8_t*)((s3) + 0x115);                             // 0x00553700: lbu $v0, 0x115($s3)
    a0 = s3;                                                    // 0x00553704: move $a0, $s3
    v0 = v0 & 0xfe;                                             // 0x00553708: andi $v0, $v0, 0xfe
    *(uint8_t*)((s3) + 0x115) = v0;                             // 0x0055370c: sb $v0, 0x115($s3)
    a1 = *(uint8_t*)(v1);                                       // 0x00553710: lbu $a1, 0($v1)
    func_005abda0();  // 5abda0                                 // 0x00553714: jal 0x5abda0
    a2 = 0;                                                     // 0x00553718: move $a2, $zero
    goto label_0x553738;                                        // 0x0055371c: b 0x553738
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x00553720: lbu $v0, 8($s3)
label_0x553724:
    a1 = a1 + 1;                                                // 0x00553724: addiu $a1, $a1, 1
label_0x553728:
    v0 = (a1 < 6) ? 1 : 0;                                      // 0x00553728: slti $v0, $a1, 6
    if (v0 != 0) goto label_0x553668;                           // 0x0055372c: bnez $v0, 0x553668
    v0 = a1 << 1;                                               // 0x00553730: sll $v0, $a1, 1
label_0x553734:
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x00553734: lbu $v0, 8($s3)
label_0x553738:
    v0 = v0 + 1;                                                // 0x00553738: addiu $v0, $v0, 1
    goto label_0x553810;                                        // 0x0055373c: b 0x553810
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00553740: sb $v0, 8($s3)
label_0x553744:
    a0 = 0xff;                                                  // 0x00553744: addiu $a0, $zero, 0xff
    if (v1 != a0) goto label_0x5537f0;                          // 0x00553748: bne $v1, $a0, 0x5537f0
    /* nop */                                                   // 0x0055374c: nop 
    v1 = *(uint8_t*)((s3) + 0x118);                             // 0x00553750: lbu $v1, 0x118($s3)
    if (v1 != a0) goto label_0x5537f0;                          // 0x00553754: bne $v1, $a0, 0x5537f0
    /* nop */                                                   // 0x00553758: nop 
    v1 = *(uint8_t*)((s3) + 0x119);                             // 0x0055375c: lbu $v1, 0x119($s3)
    if (v1 != a0) goto label_0x5537f0;                          // 0x00553760: bne $v1, $a0, 0x5537f0
    /* nop */                                                   // 0x00553764: nop 
    v1 = *(uint8_t*)((s3) + 0x11a);                             // 0x00553768: lbu $v1, 0x11a($s3)
    if (v1 != a0) goto label_0x5537f0;                          // 0x0055376c: bne $v1, $a0, 0x5537f0
    v1 = a1 & 0xff;                                             // 0x00553770: andi $v1, $a1, 0xff
    if (v1 != v0) goto label_0x5537e0;                          // 0x00553774: bne $v1, $v0, 0x5537e0
    a0 = sp + 0x50;                                             // 0x00553778: addiu $a0, $sp, 0x50
    a1 = s3 + 0x160;                                            // 0x0055377c: addiu $a1, $s3, 0x160
    func_00191c00();  // 191c00                                 // 0x00553780: jal 0x191c00
    a2 = s3 + 0xc0;                                             // 0x00553784: addiu $a2, $s3, 0xc0
    v0 = 0x4000 << 16;                                          // 0x00553788: lui $v0, 0x4000
    a0 = sp + 0x50;                                             // 0x0055378c: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00553790: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x00553794: jal 0x3435d0
    a1 = a0;                                                    // 0x00553798: move $a1, $a0
    a0 = sp + 0x50;                                             // 0x0055379c: addiu $a0, $sp, 0x50
    a2 = s3 + 0x160;                                            // 0x005537a0: addiu $a2, $s3, 0x160
    func_00191c00();  // 191c00                                 // 0x005537a4: jal 0x191c00
    a1 = a0;                                                    // 0x005537a8: move $a1, $a0
    a0 = sp + 0x50;                                             // 0x005537ac: addiu $a0, $sp, 0x50
    a2 = s3 + 0xc0;                                             // 0x005537b0: addiu $a2, $s3, 0xc0
    func_00343560();  // 343560                                 // 0x005537b4: jal 0x343560
    a1 = a0;                                                    // 0x005537b8: move $a1, $a0
    FPU_F1 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005537bc: lwc1 $f1, -0x7f9c($gp)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005537c0: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005537c4: mul.s $f0, $f1, $f0
    *(float*)((s3) + 0xc0) = FPU_F0;  // Store float            // 0x005537c8: swc1 $f0, 0xc0($s3)
    FPU_F1 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005537cc: lwc1 $f1, -0x7f9c($gp)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x005537d0: lwc1 $f0, 0x58($sp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005537d4: mul.s $f0, $f1, $f0
    goto label_0x553810;                                        // 0x005537d8: b 0x553810
    *(float*)((s3) + 0xc8) = FPU_F0;  // Store float            // 0x005537dc: swc1 $f0, 0xc8($s3)
label_0x5537e0:
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x005537e0: lbu $v0, 8($s3)
    v0 = v0 + 1;                                                // 0x005537e4: addiu $v0, $v0, 1
    goto label_0x553810;                                        // 0x005537e8: b 0x553810
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x005537ec: sb $v0, 8($s3)
label_0x5537f0:
    FPU_F1 = *(float*)((s3) + 0xc0);  // Load float             // 0x005537f0: lwc1 $f1, 0xc0($s3)
    FPU_F0 = *(float*)((gp) + -0x7f70);  // Load float          // 0x005537f4: lwc1 $f0, -0x7f70($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005537f8: mul.s $f0, $f1, $f0
    *(float*)((s3) + 0xc0) = FPU_F0;  // Store float            // 0x005537fc: swc1 $f0, 0xc0($s3)
    FPU_F1 = *(float*)((s3) + 0xc8);  // Load float             // 0x00553800: lwc1 $f1, 0xc8($s3)
    FPU_F0 = *(float*)((gp) + -0x7f70);  // Load float          // 0x00553804: lwc1 $f0, -0x7f70($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00553808: mul.s $f0, $f1, $f0
    *(float*)((s3) + 0xc8) = FPU_F0;  // Store float            // 0x0055380c: swc1 $f0, 0xc8($s3)
label_0x553810:
    *(uint8_t*)((s3) + 0x116) = 0;                              // 0x00553810: sb $zero, 0x116($s3)
label_0x553814:
    a0 = s3 + 0x38;                                             // 0x00553814: addiu $a0, $s3, 0x38
label_0x553818:
    a1 = sp + 0x6f;                                             // 0x00553818: addiu $a1, $sp, 0x6f
    func_005f2b60();  // 5f2b60                                 // 0x0055381c: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00553820: addiu $a2, $zero, 0xff
    FPU_F2 = *(float*)((s3) + 0xc4);  // Load float             // 0x00553824: lwc1 $f2, 0xc4($s3)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00553828: mtc1 $zero, $f1
    /* nop */                                                   // 0x0055382c: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x00553830: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x553874;                         // 0x00553834: bc1f 0x553874
    /* nop */                                                   // 0x00553838: nop 
    v1 = *(uint8_t*)((sp) + 0x6f);                              // 0x0055383c: lbu $v1, 0x6f($sp)
    v0 = 0xff;                                                  // 0x00553840: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x553874;                          // 0x00553844: beq $v1, $v0, 0x553874
    /* nop */                                                   // 0x00553848: nop 
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x0055384c: lwc1 $f1, 0x3c($s3)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00553850: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x553874;                         // 0x00553854: bc1f 0x553874
    /* nop */                                                   // 0x00553858: nop 
    if (s2 == 0) goto label_0x553874;                           // 0x0055385c: beqz $s2, 0x553874
    /* nop */                                                   // 0x00553860: nop 
    v1 = *(int32_t*)((s2) + 0x23c);                             // 0x00553864: lw $v1, 0x23c($s2)
    v0 = 0x4000 << 16;                                          // 0x00553868: lui $v0, 0x4000
    v0 = v1 | v0;                                               // 0x0055386c: or $v0, $v1, $v0
    *(uint32_t*)((s2) + 0x23c) = v0;                            // 0x00553870: sw $v0, 0x23c($s2)
label_0x553874:
    at = 0x31 << 16;                                            // 0x00553874: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00553878: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x553894;                           // 0x0055387c: beqz $v0, 0x553894
    v0 = 0x3f80 << 16;                                          // 0x00553880: lui $v0, 0x3f80
    v0 = 0x4000 << 16;                                          // 0x00553884: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00553888: mtc1 $v0, $f1
    goto label_0x55389c;                                        // 0x0055388c: b 0x55389c
    FPU_F0 = *(float*)((s3) + 0xc4);  // Load float             // 0x00553890: lwc1 $f0, 0xc4($s3)
label_0x553894:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00553894: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s3) + 0xc4);  // Load float             // 0x00553898: lwc1 $f0, 0xc4($s3)
label_0x55389c:
    a0 = s3 + 0x38;                                             // 0x0055389c: addiu $a0, $s3, 0x38
    a1 = a0;                                                    // 0x005538a0: move $a1, $a0
    a2 = s3 + 0xc0;                                             // 0x005538a4: addiu $a2, $s3, 0xc0
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005538a8: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005538ac: jal 0x3434f0
    *(float*)((s3) + 0xc4) = FPU_F0;  // Store float            // 0x005538b0: swc1 $f0, 0xc4($s3)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005538b4: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005538b8: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x005538bc: lwc1 $f0, 0x40($s3)
    *(float*)((s2) + 0x200) = FPU_F2;  // Store float           // 0x005538c0: swc1 $f2, 0x200($s2)
    *(float*)((s2) + 0x204) = FPU_F1;  // Store float           // 0x005538c4: swc1 $f1, 0x204($s2)
    *(float*)((s2) + 0x208) = FPU_F0;  // Store float           // 0x005538c8: swc1 $f0, 0x208($s2)
    a0 = *(int16_t*)((s2) + 0x21c);                             // 0x005538cc: lh $a0, 0x21c($s2)
    v1 = *(int16_t*)((s3) + 0x98);                              // 0x005538d0: lh $v1, 0x98($s3)
    v1 = a0 + v1;                                               // 0x005538d4: addu $v1, $a0, $v1
    *(uint16_t*)((s2) + 0x21c) = v1;                            // 0x005538d8: sh $v1, 0x21c($s2)
    a0 = *(int16_t*)((s2) + 0x21e);                             // 0x005538dc: lh $a0, 0x21e($s2)
    v1 = *(int16_t*)((s3) + 0x9a);                              // 0x005538e0: lh $v1, 0x9a($s3)
    v1 = a0 + v1;                                               // 0x005538e4: addu $v1, $a0, $v1
    *(uint16_t*)((s2) + 0x21e) = v1;                            // 0x005538e8: sh $v1, 0x21e($s2)
    v1 = *(int16_t*)((s3) + 0x9c);                              // 0x005538ec: lh $v1, 0x9c($s3)
    a0 = *(int16_t*)((s2) + 0x220);                             // 0x005538f0: lh $a0, 0x220($s2)
    v1 = a0 + v1;                                               // 0x005538f4: addu $v1, $a0, $v1
    goto label_0x55392c;                                        // 0x005538f8: b 0x55392c
    *(uint16_t*)((s2) + 0x220) = v1;                            // 0x005538fc: sh $v1, 0x220($s2)
label_0x553900:
    if (s2 == 0) goto label_0x553918;                           // 0x00553900: beqz $s2, 0x553918
    /* nop */                                                   // 0x00553904: nop 
    a0 = *(int32_t*)((s2) + 0x23c);                             // 0x00553908: lw $a0, 0x23c($s2)
    v1 = 0x4000 << 16;                                          // 0x0055390c: lui $v1, 0x4000
    v1 = a0 | v1;                                               // 0x00553910: or $v1, $a0, $v1
    *(uint32_t*)((s2) + 0x23c) = v1;                            // 0x00553914: sw $v1, 0x23c($s2)
label_0x553918:
    a0 = *(uint8_t*)((s3) + 0x115);                             // 0x00553918: lbu $a0, 0x115($s3)
label_0x55391c:
    v1 = 1;                                                     // 0x0055391c: addiu $v1, $zero, 1
    a0 = a0 | 1;                                                // 0x00553920: ori $a0, $a0, 1
    *(uint8_t*)((s3) + 0x115) = a0;                             // 0x00553924: sb $a0, 0x115($s3)
    *(uint16_t*)((s3) + 0x12) = v1;                             // 0x00553928: sh $v1, 0x12($s3)
label_0x55392c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055392c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553930: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553934: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553938: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055393c: lq $s0, 0($sp)
    return;                                                     // 0x00553940: jr $ra
    sp = sp + 0x70;                                             // 0x00553944: addiu $sp, $sp, 0x70
}