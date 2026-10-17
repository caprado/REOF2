void func_005be4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005be4a0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005be4a4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005be4a8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005be4ac: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005be4b0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005be4b4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005be4b8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005be4bc: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005be4c0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005be4c4: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005be4c8: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005be4cc: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005be4d0: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005be4d4: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x5be52c;                           // 0x005be4d8: bnez $v1, 0x5be52c
    s3 = a0 + 0x114;                                            // 0x005be4dc: addiu $s3, $a0, 0x114
    at = 0x49 << 16;                                            // 0x005be4e0: lui $at, 0x49
    v1 = g_0049010a;  // Global at 0x0049010a                   // 0x005be4e4: lhu $v1, 0x10a($at)
    v1 = v1 & 1;                                                // 0x005be4e8: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5be508;                           // 0x005be4ec: bnez $v1, 0x5be508
    a2 = 0;                                                     // 0x005be4f0: move $a2, $zero
    func_00626970();  // 626970                                 // 0x005be4f4: jal 0x626970
    /* nop */                                                   // 0x005be4f8: nop 
    goto label_0x5be864;                                        // 0x005be4fc: b 0x5be864
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005be500: ld $ra, 0xa0($sp)
    a2 = 0;                                                     // 0x005be504: move $a2, $zero
label_0x5be508:
    a1 = 1;                                                     // 0x005be508: addiu $a1, $zero, 1
label_0x5be50c:
    v1 = s3 + a2;                                               // 0x005be50c: addu $v1, $s3, $a2
    *(uint8_t*)((v1) + 0x8f) = a1;                              // 0x005be510: sb $a1, 0x8f($v1)
    a2 = a2 + 1;                                                // 0x005be514: addiu $a2, $a2, 1
    v1 = (a2 < 0xb) ? 1 : 0;                                    // 0x005be518: slti $v1, $a2, 0xb
    /* nop */                                                   // 0x005be51c: nop 
    if (v1 != 0) goto label_0x5be50c;                           // 0x005be520: bnez $v1, 0x5be50c
    /* nop */                                                   // 0x005be524: nop 
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005be528: sb $a1, 8($a0)
label_0x5be52c:
    s5 = *(int32_t*)((a0) + 0x24);                              // 0x005be52c: lw $s5, 0x24($a0)
    at = 0x31 << 16;                                            // 0x005be530: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005be534: lhu $v1, 0x37bc($at)
    a0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x005be538: lhu $a0, 0x1e2($s5)
    if (a0 != v1) goto label_0x5be860;                          // 0x005be53c: bne $a0, $v1, 0x5be860
    /* nop */                                                   // 0x005be540: nop 
    v1 = *(uint8_t*)((s5) + 0x198);                             // 0x005be544: lbu $v1, 0x198($s5)
    if (v1 != 0) goto label_0x5be558;                           // 0x005be548: bnez $v1, 0x5be558
    /* nop */                                                   // 0x005be54c: nop 
    goto label_0x5be860;                                        // 0x005be550: b 0x5be860
    /* nop */                                                   // 0x005be554: nop 
label_0x5be558:
    FPU_F3 = *(float*)((s5) + 0x38);  // Load float             // 0x005be558: lwc1 $f3, 0x38($s5)
    v0 = 0x4348 << 16;                                          // 0x005be55c: lui $v0, 0x4348
    FPU_F2 = *(float*)((s5) + 0x3c);  // Load float             // 0x005be560: lwc1 $f2, 0x3c($s5)
    a0 = sp + 0xc0;                                             // 0x005be564: addiu $a0, $sp, 0xc0
    FPU_F1 = *(float*)((s5) + 0x40);  // Load float             // 0x005be568: lwc1 $f1, 0x40($s5)
    s1 = sp + 0xc4;                                             // 0x005be56c: addiu $s1, $sp, 0xc4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005be570: mtc1 $v0, $f0
    a1 = sp + 0xcf;                                             // 0x005be574: addiu $a1, $sp, 0xcf
    a2 = 0x81;                                                  // 0x005be578: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005be57c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005be580: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005be584: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005be588: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005be58c: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005be590: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005be594: swc1 $f0, 0($s1)
    a0 = *(uint8_t*)((sp) + 0xcf);                              // 0x005be598: lbu $a0, 0xcf($sp)
    v1 = 0x81;                                                  // 0x005be59c: addiu $v1, $zero, 0x81
    if (a0 != v1) goto label_0x5be860;                          // 0x005be5a0: bne $a0, $v1, 0x5be860
    FPU_F21 = FPU_F0;                                           // 0x005be5a4: mov.s $f21, $f0
    v1 = 0x4040 << 16;                                          // 0x005be5a8: lui $v1, 0x4040
    s4 = 0x72 << 16;                                            // 0x005be5ac: lui $s4, 0x72
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005be5b0: mtc1 $v1, $f0
    s4 = 0x0071a5c8;  // s4 + -0x5a38                           // 0x005be5b4: addiu $s4, $s4, -0x5a38
    s0 = 0;                                                     // 0x005be5b8: move $s0, $zero
    FPU_F20 = FPU_F0 + FPU_F21;                                 // 0x005be5bc: add.s $f20, $f0, $f21
label_0x5be5c0:
    a1 = *(int32_t*)(s4);                                       // 0x005be5c0: lw $a1, 0($s4)
    a2 = s3 + s0;                                               // 0x005be5c4: addu $a2, $s3, $s0
    a0 = *(int32_t*)((s5) + 0x34);                              // 0x005be5c8: lw $a0, 0x34($s5)
    v1 = sp + 0xc0;                                             // 0x005be5cc: addiu $v1, $sp, 0xc0
    s2 = 0;                                                     // 0x005be5d0: move $s2, $zero
    s6 = a2 + 0x84;                                             // 0x005be5d4: addiu $s6, $a2, 0x84
    a1 = a1 << 2;                                               // 0x005be5d8: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005be5dc: addu $a0, $a0, $a1
    a0 = *(int32_t*)((a0) + 0x820);                             // 0x005be5e0: lw $a0, 0x820($a0)
    FPU_F2 = *(float*)((a0) + 0x30);  // Load float             // 0x005be5e4: lwc1 $f2, 0x30($a0)
    FPU_F1 = *(float*)((a0) + 0x34);  // Load float             // 0x005be5e8: lwc1 $f1, 0x34($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x005be5ec: lwc1 $f0, 0x38($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005be5f0: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005be5f4: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005be5f8: swc1 $f0, 8($v1)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005be5fc: lwc1 $f1, 4($s4)
    v1 = *(int8_t*)((a2) + 0x84);                               // 0x005be600: lb $v1, 0x84($a2)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005be604: lwc1 $f0, 8($s4)
    FPU_F1 = FPU_F21 + FPU_F1;                                  // 0x005be608: add.s $f1, $f21, $f1
    if (v1 < 0) goto label_0x5be61c;                            // 0x005be60c: bltz $v1, 0x5be61c
    FPU_F2 = FPU_F21 + FPU_F0;                                  // 0x005be610: add.s $f2, $f21, $f0
    v1 = v1 + -1;                                               // 0x005be614: addiu $v1, $v1, -1
    *(uint8_t*)(s6) = v1;                                       // 0x005be618: sb $v1, 0($s6)
label_0x5be61c:
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005be61c: lwc1 $f0, 0($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005be620: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5be648;                          // 0x005be624: bc1t 0x5be648
    /* nop */                                                   // 0x005be628: nop 
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005be62c: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x5be648;                         // 0x005be630: bc1f 0x5be648
    /* nop */                                                   // 0x005be634: nop 
    v1 = *(int8_t*)(s6);                                        // 0x005be638: lb $v1, 0($s6)
    if (v1 >= 0) goto label_0x5be648;                           // 0x005be63c: bgez $v1, 0x5be648
    s2 = 4;                                                     // 0x005be640: addiu $s2, $zero, 4
    s2 = s2 | 1;                                                // 0x005be644: ori $s2, $s2, 1
label_0x5be648:
    v1 = *(int8_t*)((a2) + 0x8f);                               // 0x005be648: lb $v1, 0x8f($a2)
    if (v1 < 0) goto label_0x5be65c;                            // 0x005be64c: bltz $v1, 0x5be65c
    s7 = a2 + 0x8f;                                             // 0x005be650: addiu $s7, $a2, 0x8f
    v1 = v1 + -1;                                               // 0x005be654: addiu $v1, $v1, -1
    *(uint8_t*)(s7) = v1;                                       // 0x005be658: sb $v1, 0($s7)
label_0x5be65c:
    v1 = *(int8_t*)(s7);                                        // 0x005be65c: lb $v1, 0($s7)
    if (v1 >= 0) goto label_0x5be710;                           // 0x005be660: bgez $v1, 0x5be710
    v1 = sp + 0xc0;                                             // 0x005be664: addiu $v1, $sp, 0xc0
    v1 = s0 << 1;                                               // 0x005be668: sll $v1, $s0, 1
    v1 = v1 + s0;                                               // 0x005be66c: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x005be670: sll $v1, $v1, 2
    a0 = s3 + v1;                                               // 0x005be674: addu $a0, $s3, $v1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005be678: lwc1 $f1, 4($a0)
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005be67c: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x5be698;                         // 0x005be680: bc1f 0x5be698
    /* nop */                                                   // 0x005be684: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005be688: lwc1 $f0, 0($s1)
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005be68c: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x5be6b4;                         // 0x005be690: bc1f 0x5be6b4
    /* nop */                                                   // 0x005be694: nop 
label_0x5be698:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005be698: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x5be6c0;                          // 0x005be69c: bc1t 0x5be6c0
    v1 = s2 & 4;                                                // 0x005be6a0: andi $v1, $s2, 4
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005be6a4: lwc1 $f0, 0($s1)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005be6a8: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x5be6bc;                         // 0x005be6ac: bc1f 0x5be6bc
    /* nop */                                                   // 0x005be6b0: nop 
label_0x5be6b4:
    goto label_0x5be70c;                                        // 0x005be6b4: b 0x5be70c
    s2 = s2 | 2;                                                // 0x005be6b8: ori $s2, $s2, 2
label_0x5be6bc:
    v1 = s2 & 4;                                                // 0x005be6bc: andi $v1, $s2, 4
label_0x5be6c0:
    if (v1 == 0) goto label_0x5be70c;                           // 0x005be6c0: beqz $v1, 0x5be70c
    /* nop */                                                   // 0x005be6c4: nop 
    v0 = sp + 0xc8;                                             // 0x005be6c8: addiu $v0, $sp, 0xc8
    FPU_F3 = *(float*)((sp) + 0xc0);  // Load float             // 0x005be6cc: lwc1 $f3, 0xc0($sp)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005be6d0: lwc1 $f2, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005be6d4: lwc1 $f0, 8($a0)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005be6d8: lwc1 $f1, 0($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005be6dc: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005be6e0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005be6e4: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005be6e8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005be6ec: madd.s $f12, $f0, $f0
    v1 = 0x4100 << 16;                                          // 0x005be6f0: lui $v1, 0x4100
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005be6f4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005be6f8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005be6fc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5be70c;                          // 0x005be700: bc1t 0x5be70c
    /* nop */                                                   // 0x005be704: nop 
    s2 = s2 | 2;                                                // 0x005be708: ori $s2, $s2, 2
label_0x5be70c:
    v1 = sp + 0xc0;                                             // 0x005be70c: addiu $v1, $sp, 0xc0
label_0x5be710:
    a0 = s0 << 1;                                               // 0x005be710: sll $a0, $s0, 1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005be714: lwc1 $f2, 0($v1)
    a0 = a0 + s0;                                               // 0x005be718: addu $a0, $a0, $s0
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005be71c: lwc1 $f1, 4($v1)
    a0 = a0 << 2;                                               // 0x005be720: sll $a0, $a0, 2
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005be724: lwc1 $f0, 8($v1)
    a0 = s3 + a0;                                               // 0x005be728: addu $a0, $s3, $a0
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005be72c: swc1 $f2, 0($a0)
    v1 = s2 & 3;                                                // 0x005be730: andi $v1, $s2, 3
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005be734: swc1 $f1, 4($a0)
    if (v1 == 0) goto label_0x5be850;                           // 0x005be738: beqz $v1, 0x5be850
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005be73c: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005be740: lwc1 $f0, 0xc0($sp)
    v0 = sp + 0xb4;                                             // 0x005be744: addiu $v0, $sp, 0xb4
    a0 = 1;                                                     // 0x005be748: addiu $a0, $zero, 1
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x005be74c: swc1 $f0, 0xb0($sp)
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x005be750: swc1 $f20, 0($v0)
    v0 = sp + 0xc8;                                             // 0x005be754: addiu $v0, $sp, 0xc8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005be758: lwc1 $f0, 0($v0)
    v0 = sp + 0xb8;                                             // 0x005be75c: addiu $v0, $sp, 0xb8
    func_001ae5c0();  // 1ae5c0                                 // 0x005be760: jal 0x1ae5c0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005be764: swc1 $f0, 0($v0)
    fp = (int64_t)v0 << 0x30;                                   // 0x005be768: dsll32 $fp, $v0, 0x10
    v1 = s2 & 1;                                                // 0x005be76c: andi $v1, $s2, 1
    if (v1 == 0) goto label_0x5be7e0;                           // 0x005be770: beqz $v1, 0x5be7e0
    fp = (int64_t)fp >> 0x30;                                   // 0x005be774: dsra32 $fp, $fp, 0x10
    at = 0x72 << 16;                                            // 0x005be778: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005be77c: lui $v0, 1
    a2 = g_0071f576;  // Global at 0x0071f576                   // 0x005be780: lbu $a2, -0xa8a($at)
    t2 = 0x63 << 16;                                            // 0x005be784: lui $t2, 0x63
    a0 = 0;                                                     // 0x005be788: move $a0, $zero
    a1 = sp + 0xb0;                                             // 0x005be78c: addiu $a1, $sp, 0xb0
    a3 = 0x36;                                                  // 0x005be790: addiu $a3, $zero, 0x36
    t0 = 0;                                                     // 0x005be794: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005be798: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005be79c: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005be7a0: addiu $t2, $t2, -0x78e0
    a0 = v0;                                                    // 0x005be7a4: move $a0, $v0
    if (a0 == 0) goto label_0x5be7e4;                           // 0x005be7a8: beqz $a0, 0x5be7e4
    v1 = s2 & 2;                                                // 0x005be7ac: andi $v1, $s2, 2
    FPU_F2 = *(float*)((s4) + 0xc);  // Load float              // 0x005be7b0: lwc1 $f2, 0xc($s4)
    v0 = 6;                                                     // 0x005be7b4: addiu $v0, $zero, 6
    FPU_F1 = *(float*)((s4) + 0x10);  // Load float             // 0x005be7b8: lwc1 $f1, 0x10($s4)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x005be7bc: lwc1 $f0, 0x14($s4)
    *(float*)((a0) + 0xb4) = FPU_F2;  // Store float            // 0x005be7c0: swc1 $f2, 0xb4($a0)
    *(float*)((a0) + 0xb8) = FPU_F1;  // Store float            // 0x005be7c4: swc1 $f1, 0xb8($a0)
    *(float*)((a0) + 0xbc) = FPU_F0;  // Store float            // 0x005be7c8: swc1 $f0, 0xbc($a0)
    *(uint16_t*)((a0) + 0x92) = fp;                             // 0x005be7cc: sh $fp, 0x92($a0)
    func_005be8a0();  // 5be8a0                                 // 0x005be7d0: jal 0x5be8a0
    *(uint16_t*)((a0) + 0x23e) = v0;                            // 0x005be7d4: sh $v0, 0x23e($a0)
    v1 = 0xa;                                                   // 0x005be7d8: addiu $v1, $zero, 0xa
    *(uint8_t*)(s6) = v1;                                       // 0x005be7dc: sb $v1, 0($s6)
label_0x5be7e0:
    v1 = s2 & 2;                                                // 0x005be7e0: andi $v1, $s2, 2
label_0x5be7e4:
    if (v1 == 0) goto label_0x5be850;                           // 0x005be7e4: beqz $v1, 0x5be850
    /* nop */                                                   // 0x005be7e8: nop 
    at = 0x72 << 16;                                            // 0x005be7ec: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005be7f0: lui $v0, 1
    a2 = g_0071f573;  // Global at 0x0071f573                   // 0x005be7f4: lbu $a2, -0xa8d($at)
    t2 = 0x63 << 16;                                            // 0x005be7f8: lui $t2, 0x63
    a0 = 0;                                                     // 0x005be7fc: move $a0, $zero
    a1 = sp + 0xb0;                                             // 0x005be800: addiu $a1, $sp, 0xb0
    a3 = 0x33;                                                  // 0x005be804: addiu $a3, $zero, 0x33
    t0 = 0;                                                     // 0x005be808: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005be80c: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005be810: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005be814: addiu $t2, $t2, -0x78e0
    a0 = v0;                                                    // 0x005be818: move $a0, $v0
    if (a0 == 0) goto label_0x5be850;                           // 0x005be81c: beqz $a0, 0x5be850
    /* nop */                                                   // 0x005be820: nop 
    FPU_F2 = *(float*)((s4) + 0xc);  // Load float              // 0x005be824: lwc1 $f2, 0xc($s4)
    v0 = 4;                                                     // 0x005be828: addiu $v0, $zero, 4
    FPU_F1 = *(float*)((s4) + 0x10);  // Load float             // 0x005be82c: lwc1 $f1, 0x10($s4)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x005be830: lwc1 $f0, 0x14($s4)
    *(float*)((a0) + 0xb4) = FPU_F2;  // Store float            // 0x005be834: swc1 $f2, 0xb4($a0)
    *(float*)((a0) + 0xb8) = FPU_F1;  // Store float            // 0x005be838: swc1 $f1, 0xb8($a0)
    *(float*)((a0) + 0xbc) = FPU_F0;  // Store float            // 0x005be83c: swc1 $f0, 0xbc($a0)
    func_005be8a0();  // 5be8a0                                 // 0x005be840: jal 0x5be8a0
    *(uint16_t*)((a0) + 0x23e) = v0;                            // 0x005be844: sh $v0, 0x23e($a0)
    v1 = 0xf;                                                   // 0x005be848: addiu $v1, $zero, 0xf
    *(uint8_t*)(s7) = v1;                                       // 0x005be84c: sb $v1, 0($s7)
label_0x5be850:
    s0 = s0 + 1;                                                // 0x005be850: addiu $s0, $s0, 1
    v1 = (s0 < 0xb) ? 1 : 0;                                    // 0x005be854: slti $v1, $s0, 0xb
    if (v1 != 0) goto label_0x5be5c0;                           // 0x005be858: bnez $v1, 0x5be5c0
    s4 = s4 + 0x18;                                             // 0x005be85c: addiu $s4, $s4, 0x18
label_0x5be860:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005be860: ld $ra, 0xa0($sp)
label_0x5be864:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005be864: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005be868: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005be86c: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005be870: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005be874: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005be878: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005be87c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005be880: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005be884: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005be888: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005be88c: lq $s0, 0x10($sp)
    return;                                                     // 0x005be890: jr $ra
    sp = sp + 0xd0;                                             // 0x005be894: addiu $sp, $sp, 0xd0
}