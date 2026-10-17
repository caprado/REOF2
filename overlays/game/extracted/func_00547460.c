void func_00547460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x00547460: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00547464: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00547468: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054746c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547470: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547474: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547478: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054747c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547480: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547484: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00547488: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x0054748c: lh $v1, 0xe($a0)
    v1 = v1 + -2;                                               // 0x00547490: addiu $v1, $v1, -2
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00547494: sh $v1, 0xe($a0)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00547498: lh $v1, 0xe($a0)
    if (v1 < 0) goto label_0x547764;                            // 0x0054749c: bltz $v1, 0x547764
    s5 = a0;                                                    // 0x005474a0: move $s5, $a0
    v0 = *(int16_t*)((s5) + 0x10);                              // 0x005474a4: lh $v0, 0x10($s5)
    s2 = *(int32_t*)((s5) + 0x24);                              // 0x005474a8: lw $s2, 0x24($s5)
    v0 = (v0 < 0x18) ? 1 : 0;                                   // 0x005474ac: slti $v0, $v0, 0x18
    if (v0 != 0) goto label_0x547534;                           // 0x005474b0: bnez $v0, 0x547534
    s4 = s5 + 0x114;                                            // 0x005474b4: addiu $s4, $s5, 0x114
    func_0018fba0();  // 18fba0                                 // 0x005474b8: jal 0x18fba0
    a0 = sp + 0xc0;                                             // 0x005474bc: addiu $a0, $sp, 0xc0
    FPU_F2 = *(float*)((s5) + 0x98);  // Load float             // 0x005474c0: lwc1 $f2, 0x98($s5)
    s2 = sp + 0xc0;                                             // 0x005474c4: addiu $s2, $sp, 0xc0
    FPU_F1 = *(float*)((s5) + 0x9c);  // Load float             // 0x005474c8: lwc1 $f1, 0x9c($s5)
    a0 = sp + 0xd0;                                             // 0x005474cc: addiu $a0, $sp, 0xd0
    FPU_F0 = *(float*)((s5) + 0xa0);  // Load float             // 0x005474d0: lwc1 $f0, 0xa0($s5)
    v1 = sp + 0xe0;                                             // 0x005474d4: addiu $v1, $sp, 0xe0
    v0 = sp + 0xf0;                                             // 0x005474d8: addiu $v0, $sp, 0xf0
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x005474dc: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x005474e0: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005474e4: swc1 $f0, 8($s2)
    FPU_F2 = *(float*)((s5) + 0xa8);  // Load float             // 0x005474e8: lwc1 $f2, 0xa8($s5)
    FPU_F1 = *(float*)((s5) + 0xac);  // Load float             // 0x005474ec: lwc1 $f1, 0xac($s5)
    FPU_F0 = *(float*)((s5) + 0xb0);  // Load float             // 0x005474f0: lwc1 $f0, 0xb0($s5)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005474f4: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005474f8: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005474fc: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)((s5) + 0xb4);  // Load float             // 0x00547500: lwc1 $f2, 0xb4($s5)
    FPU_F1 = *(float*)((s5) + 0xb8);  // Load float             // 0x00547504: lwc1 $f1, 0xb8($s5)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x00547508: lwc1 $f0, 0xbc($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0054750c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00547510: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00547514: swc1 $f0, 8($v1)
    FPU_F2 = *(float*)((s5) + 0xcc);  // Load float             // 0x00547518: lwc1 $f2, 0xcc($s5)
    FPU_F1 = *(float*)((s5) + 0xd0);  // Load float             // 0x0054751c: lwc1 $f1, 0xd0($s5)
    FPU_F0 = *(float*)((s5) + 0xd4);  // Load float             // 0x00547520: lwc1 $f0, 0xd4($s5)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00547524: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00547528: swc1 $f1, 4($v0)
    goto label_0x547594;                                        // 0x0054752c: b 0x547594
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00547530: swc1 $f0, 8($v0)
label_0x547534:
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x00547534: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x00547538: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0054753c: lwc1 $f0, 8($s2)
    *(float*)((s5) + 0x98) = FPU_F2;  // Store float            // 0x00547540: swc1 $f2, 0x98($s5)
    *(float*)((s5) + 0x9c) = FPU_F1;  // Store float            // 0x00547544: swc1 $f1, 0x9c($s5)
    *(float*)((s5) + 0xa0) = FPU_F0;  // Store float            // 0x00547548: swc1 $f0, 0xa0($s5)
    FPU_F2 = *(float*)((s2) + 0x10);  // Load float             // 0x0054754c: lwc1 $f2, 0x10($s2)
    FPU_F1 = *(float*)((s2) + 0x14);  // Load float             // 0x00547550: lwc1 $f1, 0x14($s2)
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x00547554: lwc1 $f0, 0x18($s2)
    *(float*)((s5) + 0xa8) = FPU_F2;  // Store float            // 0x00547558: swc1 $f2, 0xa8($s5)
    *(float*)((s5) + 0xac) = FPU_F1;  // Store float            // 0x0054755c: swc1 $f1, 0xac($s5)
    *(float*)((s5) + 0xb0) = FPU_F0;  // Store float            // 0x00547560: swc1 $f0, 0xb0($s5)
    FPU_F2 = *(float*)((s2) + 0x20);  // Load float             // 0x00547564: lwc1 $f2, 0x20($s2)
    FPU_F1 = *(float*)((s2) + 0x24);  // Load float             // 0x00547568: lwc1 $f1, 0x24($s2)
    FPU_F0 = *(float*)((s2) + 0x28);  // Load float             // 0x0054756c: lwc1 $f0, 0x28($s2)
    *(float*)((s5) + 0xb4) = FPU_F2;  // Store float            // 0x00547570: swc1 $f2, 0xb4($s5)
    *(float*)((s5) + 0xb8) = FPU_F1;  // Store float            // 0x00547574: swc1 $f1, 0xb8($s5)
    *(float*)((s5) + 0xbc) = FPU_F0;  // Store float            // 0x00547578: swc1 $f0, 0xbc($s5)
    FPU_F2 = *(float*)((s2) + 0x30);  // Load float             // 0x0054757c: lwc1 $f2, 0x30($s2)
    FPU_F1 = *(float*)((s2) + 0x34);  // Load float             // 0x00547580: lwc1 $f1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00547584: lwc1 $f0, 0x38($s2)
    *(float*)((s5) + 0xcc) = FPU_F2;  // Store float            // 0x00547588: swc1 $f2, 0xcc($s5)
    *(float*)((s5) + 0xd0) = FPU_F1;  // Store float            // 0x0054758c: swc1 $f1, 0xd0($s5)
    *(float*)((s5) + 0xd4) = FPU_F0;  // Store float            // 0x00547590: swc1 $f0, 0xd4($s5)
label_0x547594:
    a0 = sp + 0x100;                                            // 0x00547594: addiu $a0, $sp, 0x100
    a1 = s5 + 0x44;                                             // 0x00547598: addiu $a1, $s5, 0x44
    func_00191780();  // 191780                                 // 0x0054759c: jal 0x191780
    a2 = s2;                                                    // 0x005475a0: move $a2, $s2
    s1 = 0;                                                     // 0x005475a4: move $s1, $zero
    s6 = sp + 0xa8;                                             // 0x005475a8: addiu $s6, $sp, 0xa8
    s7 = sp + 0xa4;                                             // 0x005475ac: addiu $s7, $sp, 0xa4
    s0 = sp + 0xac;                                             // 0x005475b0: addiu $s0, $sp, 0xac
    goto label_0x547744;                                        // 0x005475b4: b 0x547744
    fp = sp + 0xbc;                                             // 0x005475b8: addiu $fp, $sp, 0xbc
label_0x5475bc:
    v1 = s1 << 1;                                               // 0x005475bc: sll $v1, $s1, 1
    a1 = s4 + a0;                                               // 0x005475c0: addu $a1, $s4, $a0
    a0 = s4 + v1;                                               // 0x005475c4: addu $a0, $s4, $v1
    a0 = *(int16_t*)(a0);                                       // 0x005475c8: lh $a0, 0($a0)
    v1 = 1;                                                     // 0x005475cc: addiu $v1, $zero, 1
    if (s1 != v1) goto label_0x5475f0;                          // 0x005475d0: bne $s1, $v1, 0x5475f0
    s3 = *(int32_t*)((a1) + 0x20);                              // 0x005475d4: lw $s3, 0x20($a1)
    FPU_F2 = *(float*)((s3) + 0x24);  // Load float             // 0x005475d8: lwc1 $f2, 0x24($s3)
    FPU_F1 = *(float*)((s3) + 0x28);  // Load float             // 0x005475dc: lwc1 $f1, 0x28($s3)
    FPU_F0 = *(float*)((s3) + 0x2c);  // Load float             // 0x005475e0: lwc1 $f0, 0x2c($s3)
    *(float*)((s5) + 0xc0) = FPU_F2;  // Store float            // 0x005475e4: swc1 $f2, 0xc0($s5)
    *(float*)((s5) + 0xc4) = FPU_F1;  // Store float            // 0x005475e8: swc1 $f1, 0xc4($s5)
    *(float*)((s5) + 0xc8) = FPU_F0;  // Store float            // 0x005475ec: swc1 $f0, 0xc8($s5)
label_0x5475f0:
    if (a0 == 0) goto label_0x547728;                           // 0x005475f0: beqz $a0, 0x547728
    v1 = s5 + s1;                                               // 0x005475f4: addu $v1, $s5, $s1
    if (s3 == 0) goto label_0x547728;                           // 0x005475f8: beqz $s3, 0x547728
    /* nop */                                                   // 0x005475fc: nop 
    *(uint32_t*)(s6) = 0;                                       // 0x00547600: sw $zero, 0($s6)
    a3 = a0 + -1;                                               // 0x00547604: addiu $a3, $a0, -1
    *(uint32_t*)(s7) = 0;                                       // 0x00547608: sw $zero, 0($s7)
    v1 = 0x3f80 << 16;                                          // 0x0054760c: lui $v1, 0x3f80
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x00547610: sw $zero, 0xa0($sp)
    v0 = sp + 0xb4;                                             // 0x00547614: addiu $v0, $sp, 0xb4
    *(uint32_t*)(v0) = v1;                                      // 0x00547618: sw $v1, 0($v0)
    a0 = s5;                                                    // 0x0054761c: move $a0, $s5
    v0 = sp + 0xb0;                                             // 0x00547620: addiu $v0, $sp, 0xb0
    *(uint32_t*)(v0) = v1;                                      // 0x00547624: sw $v1, 0($v0)
    *(uint32_t*)(s0) = v1;                                      // 0x00547628: sw $v1, 0($s0)
    v0 = sp + 0xba;                                             // 0x0054762c: addiu $v0, $sp, 0xba
    *(uint16_t*)(fp) = 0;                                       // 0x00547630: sh $zero, 0($fp)
    *(uint16_t*)(v0) = 0;                                       // 0x00547634: sh $zero, 0($v0)
    v0 = sp + 0xb8;                                             // 0x00547638: addiu $v0, $sp, 0xb8
    *(uint16_t*)(v0) = 0;                                       // 0x0054763c: sh $zero, 0($v0)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x00547640: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x00547644: jal 0x5641b0
    a1 = sp + 0xa0;                                             // 0x00547648: addiu $a1, $sp, 0xa0
    a0 = s5;                                                    // 0x0054764c: move $a0, $s5
    func_00564560();  // 564560                                 // 0x00547650: jal 0x564560
    a1 = s3;                                                    // 0x00547654: move $a1, $s3
    FPU_F1 = *(float*)((sp) + 0x100);  // Load float            // 0x00547658: lwc1 $f1, 0x100($sp)
    v1 = sp + 0x104;                                            // 0x0054765c: addiu $v1, $sp, 0x104
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00547660: lwc1 $f0, 0xa0($sp)
    FPU_F2 = *(float*)((s2) + 0x30);  // Load float             // 0x00547664: lwc1 $f2, 0x30($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547668: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0054766c: add.s $f0, $f2, $f0
    *(float*)((s3) + 0x24) = FPU_F0;  // Store float            // 0x00547670: swc1 $f0, 0x24($s3)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00547674: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00547678: lwc1 $f0, 0($s7)
    FPU_F2 = *(float*)((s2) + 0x34);  // Load float             // 0x0054767c: lwc1 $f2, 0x34($s2)
    v1 = sp + 0x108;                                            // 0x00547680: addiu $v1, $sp, 0x108
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547684: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00547688: add.s $f0, $f2, $f0
    *(float*)((s3) + 0x28) = FPU_F0;  // Store float            // 0x0054768c: swc1 $f0, 0x28($s3)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00547690: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00547694: lwc1 $f0, 0($s6)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00547698: lwc1 $f2, 0x38($s2)
    v1 = sp + 0xb8;                                             // 0x0054769c: addiu $v1, $sp, 0xb8
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005476a0: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005476a4: add.s $f0, $f2, $f0
    *(float*)((s3) + 0x2c) = FPU_F0;  // Store float            // 0x005476a8: swc1 $f0, 0x2c($s3)
    v1 = *(int16_t*)(v1);                                       // 0x005476ac: lh $v1, 0($v1)
    *(uint16_t*)((s3) + 0x30) = v1;                             // 0x005476b0: sh $v1, 0x30($s3)
    v1 = sp + 0xba;                                             // 0x005476b4: addiu $v1, $sp, 0xba
    v1 = *(int16_t*)(v1);                                       // 0x005476b8: lh $v1, 0($v1)
    *(uint16_t*)((s3) + 0x32) = v1;                             // 0x005476bc: sh $v1, 0x32($s3)
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005476c0: lw $v1, 4($s3)
    v1 = v1 & 0x800;                                            // 0x005476c4: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x5476e0;                           // 0x005476c8: bnez $v1, 0x5476e0
    /* nop */                                                   // 0x005476cc: nop 
    a0 = *(int16_t*)((s3) + 0x32);                              // 0x005476d0: lh $a0, 0x32($s3)
    v1 = *(int16_t*)((s5) + 0x92);                              // 0x005476d4: lh $v1, 0x92($s5)
    v1 = a0 + v1;                                               // 0x005476d8: addu $v1, $a0, $v1
    *(uint16_t*)((s3) + 0x32) = v1;                             // 0x005476dc: sh $v1, 0x32($s3)
label_0x5476e0:
    a2 = *(int16_t*)(fp);                                       // 0x005476e0: lh $a2, 0($fp)
    a1 = 0x3f80 << 16;                                          // 0x005476e4: lui $a1, 0x3f80
    a0 = 1;                                                     // 0x005476e8: addiu $a0, $zero, 1
    v1 = s5 + s1;                                               // 0x005476ec: addu $v1, $s5, $s1
    *(uint16_t*)((s3) + 0x34) = a2;                             // 0x005476f0: sh $a2, 0x34($s3)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005476f4: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005476f8: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005476fc: lwc1 $f0, 8($s0)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x00547700: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x00547704: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x00547708: swc1 $f0, 0x40($s3)
    *(uint32_t*)((s3) + 0x14) = a1;                             // 0x0054770c: sw $a1, 0x14($s3)
    *(uint32_t*)((s3) + 0x10) = a1;                             // 0x00547710: sw $a1, 0x10($s3)
    *(uint32_t*)((s3) + 0xc) = a1;                              // 0x00547714: sw $a1, 0xc($s3)
    *(uint32_t*)((s3) + 0x20) = 0;                              // 0x00547718: sw $zero, 0x20($s3)
    *(uint32_t*)((s3) + 0x1c) = 0;                              // 0x0054771c: sw $zero, 0x1c($s3)
    goto label_0x54772c;                                        // 0x00547720: b 0x54772c
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x00547724: sb $a0, 0xf4($v1)
label_0x547728:
    *(uint8_t*)((v1) + 0xf4) = 0;                               // 0x00547728: sb $zero, 0xf4($v1)
label_0x54772c:
    v1 = 1;                                                     // 0x0054772c: addiu $v1, $zero, 1
    if (s1 != v1) goto label_0x547740;                          // 0x00547730: bne $s1, $v1, 0x547740
    a1 = s3 + 0x24;                                             // 0x00547734: addiu $a1, $s3, 0x24
    func_005477d0();  // 5477d0                                 // 0x00547738: jal 0x5477d0
    a0 = s5;                                                    // 0x0054773c: move $a0, $s5
label_0x547740:
    s1 = s1 + 1;                                                // 0x00547740: addiu $s1, $s1, 1
label_0x547744:
    v1 = *(uint8_t*)((s5) + 0x31);                              // 0x00547744: lbu $v1, 0x31($s5)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x00547748: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5475bc;                           // 0x0054774c: bnez $v1, 0x5475bc
    a0 = s1 << 2;                                               // 0x00547750: sll $a0, $s1, 2
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x00547754: lh $v1, 0x10($s5)
    v1 = v1 + 2;                                                // 0x00547758: addiu $v1, $v1, 2
    goto label_0x547770;                                        // 0x0054775c: b 0x547770
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x00547760: sh $v1, 0x10($s5)
label_0x547764:
    *(uint8_t*)((s5) + 1) = 0;                                  // 0x00547764: sb $zero, 1($s5)
    v1 = 2;                                                     // 0x00547768: addiu $v1, $zero, 2
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x0054776c: sb $v1, 8($s5)
label_0x547770:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00547770: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00547774: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00547778: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054777c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547780: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547784: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547788: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054778c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547790: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547794: lq $s0, 0($sp)
    return;                                                     // 0x00547798: jr $ra
    sp = sp + 0x110;                                            // 0x0054779c: addiu $sp, $sp, 0x110
}