void func_005ae270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005ae270: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005ae274: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005ae278: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005ae27c: sq $s7, 0x80($sp)
    fp = a2;                                                    // 0x005ae280: move $fp, $a2
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005ae284: sq $s6, 0x70($sp)
    s7 = a0;                                                    // 0x005ae288: move $s7, $a0
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005ae28c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005ae290: sq $s4, 0x50($sp)
    s5 = 0;                                                     // 0x005ae294: move $s5, $zero
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ae298: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ae29c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ae2a0: sq $s1, 0x20($sp)
    s2 = a2 & 0xff;                                             // 0x005ae2a4: andi $s2, $a2, 0xff
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ae2a8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ae2ac: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005ae2b0: move $s0, $a1
    s6 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005ae2b4: lw $s6, -0x61a8($gp)
    FPU_F20 = FPU_F12;                                          // 0x005ae2b8: mov.s $f20, $f12
    s4 = s0 + 2;                                                // 0x005ae2bc: addiu $s4, $s0, 2
    s3 = s0 + 0xbb8;                                            // 0x005ae2c0: addiu $s3, $s0, 0xbb8
    goto label_0x5ae63c;                                        // 0x005ae2c4: b 0x5ae63c
    s1 = s0 + 0xc92;                                            // 0x005ae2c8: addiu $s1, $s0, 0xc92
label_0x5ae2cc:
    v1 = *(uint8_t*)((s6) + 0x3c);                              // 0x005ae2cc: lbu $v1, 0x3c($s6)
    if (v1 != 0) goto label_0x5ae2e0;                           // 0x005ae2d0: bnez $v1, 0x5ae2e0
    /* nop */                                                   // 0x005ae2d4: nop 
    goto label_0x5ae63c;                                        // 0x005ae2d8: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae2dc: lw $s6, 0x28($s6)
label_0x5ae2e0:
    v1 = *(uint8_t*)((s6) + 0x3d);                              // 0x005ae2e0: lbu $v1, 0x3d($s6)
    if (v1 == 0) goto label_0x5ae2f4;                           // 0x005ae2e4: beqz $v1, 0x5ae2f4
    /* nop */                                                   // 0x005ae2e8: nop 
    goto label_0x5ae63c;                                        // 0x005ae2ec: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae2f0: lw $s6, 0x28($s6)
label_0x5ae2f4:
    a2 = *(uint8_t*)((s6) + 0x31);                              // 0x005ae2f4: lbu $a2, 0x31($s6)
    v1 = 1;                                                     // 0x005ae2f8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ae4f0;                          // 0x005ae2fc: beq $a2, $v1, 0x5ae4f0
    a0 = 8;                                                     // 0x005ae300: addiu $a0, $zero, 8
    if (a2 == 0) goto label_0x5ae4a0;                           // 0x005ae304: beqz $a2, 0x5ae4a0
    /* nop */                                                   // 0x005ae308: nop 
    a0 = 6;                                                     // 0x005ae30c: addiu $a0, $zero, 6
    if (a2 == a0) goto label_0x5ae414;                          // 0x005ae310: beq $a2, $a0, 0x5ae414
    /* nop */                                                   // 0x005ae314: nop 
    a0 = 2;                                                     // 0x005ae318: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x5ae3a4;                          // 0x005ae31c: beq $a2, $a0, 0x5ae3a4
    /* nop */                                                   // 0x005ae320: nop 
    a0 = 4;                                                     // 0x005ae324: addiu $a0, $zero, 4
    if (a2 == a0) goto label_0x5ae338;                          // 0x005ae328: beq $a2, $a0, 0x5ae338
    /* nop */                                                   // 0x005ae32c: nop 
    goto label_0x5ae568;                                        // 0x005ae330: b 0x5ae568
    /* nop */                                                   // 0x005ae334: nop 
label_0x5ae338:
    a0 = *(uint8_t*)(s4);                                       // 0x005ae338: lbu $a0, 0($s4)
    if (a0 == 0) goto label_0x5ae34c;                           // 0x005ae33c: beqz $a0, 0x5ae34c
    /* nop */                                                   // 0x005ae340: nop 
    if (a0 != v1) goto label_0x5ae364;                          // 0x005ae344: bne $a0, $v1, 0x5ae364
    /* nop */                                                   // 0x005ae348: nop 
label_0x5ae34c:
    v1 = *(int32_t*)(s3);                                       // 0x005ae34c: lw $v1, 0($s3)
    v1 = v1 & 8;                                                // 0x005ae350: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5ae364;                           // 0x005ae354: beqz $v1, 0x5ae364
    /* nop */                                                   // 0x005ae358: nop 
    goto label_0x5ae63c;                                        // 0x005ae35c: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae360: lw $s6, 0x28($s6)
label_0x5ae364:
    if (s2 == 0) goto label_0x5ae57c;                           // 0x005ae364: beqz $s2, 0x5ae57c
    a0 = s0;                                                    // 0x005ae368: move $a0, $s0
    v1 = 2;                                                     // 0x005ae36c: addiu $v1, $zero, 2
    if (s2 == v1) goto label_0x5ae578;                          // 0x005ae370: beq $s2, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae374: nop 
    v1 = 5;                                                     // 0x005ae378: addiu $v1, $zero, 5
    if (s2 == v1) goto label_0x5ae578;                          // 0x005ae37c: beq $s2, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae380: nop 
    v1 = 6;                                                     // 0x005ae384: addiu $v1, $zero, 6
    if (s2 == v1) goto label_0x5ae578;                          // 0x005ae388: beq $s2, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae38c: nop 
    v1 = 4;                                                     // 0x005ae390: addiu $v1, $zero, 4
    if (s2 == v1) goto label_0x5ae578;                          // 0x005ae394: beq $s2, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae398: nop 
    goto label_0x5ae63c;                                        // 0x005ae39c: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae3a0: lw $s6, 0x28($s6)
label_0x5ae3a4:
    a0 = *(uint8_t*)(s4);                                       // 0x005ae3a4: lbu $a0, 0($s4)
    if (a0 == 0) goto label_0x5ae3b8;                           // 0x005ae3a8: beqz $a0, 0x5ae3b8
    /* nop */                                                   // 0x005ae3ac: nop 
    if (a0 != v1) goto label_0x5ae3d0;                          // 0x005ae3b0: bne $a0, $v1, 0x5ae3d0
    /* nop */                                                   // 0x005ae3b4: nop 
label_0x5ae3b8:
    v1 = *(int32_t*)(s3);                                       // 0x005ae3b8: lw $v1, 0($s3)
    v1 = v1 & 8;                                                // 0x005ae3bc: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5ae3d0;                           // 0x005ae3c0: beqz $v1, 0x5ae3d0
    /* nop */                                                   // 0x005ae3c4: nop 
    goto label_0x5ae63c;                                        // 0x005ae3c8: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae3cc: lw $s6, 0x28($s6)
label_0x5ae3d0:
    if (a2 == s2) goto label_0x5ae3e0;                          // 0x005ae3d0: beq $a2, $s2, 0x5ae3e0
    /* nop */                                                   // 0x005ae3d4: nop 
    goto label_0x5ae63c;                                        // 0x005ae3d8: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae3dc: lw $s6, 0x28($s6)
label_0x5ae3e0:
    a1 = *(uint8_t*)(s1);                                       // 0x005ae3e0: lbu $a1, 0($s1)
    v1 = 0x39 << 16;                                            // 0x005ae3e4: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005ae3e8: addiu $v1, $v1, 0x7b40
    a2 = *(int32_t*)((s6) + 0x48);                              // 0x005ae3ec: lw $a2, 0x48($s6)
    a0 = a1 << 4;                                               // 0x005ae3f0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005ae3f4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ae3f8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ae3fc: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x005ae400: lhu $v1, 6($v1)
    if (a2 == v1) goto label_0x5ae578;                          // 0x005ae404: beq $a2, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae408: nop 
    goto label_0x5ae63c;                                        // 0x005ae40c: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae410: lw $s6, 0x28($s6)
label_0x5ae414:
    a0 = *(uint8_t*)(s4);                                       // 0x005ae414: lbu $a0, 0($s4)
    if (a0 == 0) goto label_0x5ae428;                           // 0x005ae418: beqz $a0, 0x5ae428
    /* nop */                                                   // 0x005ae41c: nop 
    if (a0 != v1) goto label_0x5ae440;                          // 0x005ae420: bne $a0, $v1, 0x5ae440
    /* nop */                                                   // 0x005ae424: nop 
label_0x5ae428:
    v1 = *(int32_t*)(s3);                                       // 0x005ae428: lw $v1, 0($s3)
    v1 = v1 & 8;                                                // 0x005ae42c: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5ae444;                           // 0x005ae430: beqz $v1, 0x5ae444
    v1 = 2;                                                     // 0x005ae434: addiu $v1, $zero, 2
    goto label_0x5ae63c;                                        // 0x005ae438: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae43c: lw $s6, 0x28($s6)
label_0x5ae440:
    v1 = 2;                                                     // 0x005ae440: addiu $v1, $zero, 2
label_0x5ae444:
    if (s2 == v1) goto label_0x5ae460;                          // 0x005ae444: beq $s2, $v1, 0x5ae460
    /* nop */                                                   // 0x005ae448: nop 
    v1 = 6;                                                     // 0x005ae44c: addiu $v1, $zero, 6
    if (s2 == v1) goto label_0x5ae460;                          // 0x005ae450: beq $s2, $v1, 0x5ae460
    /* nop */                                                   // 0x005ae454: nop 
    goto label_0x5ae63c;                                        // 0x005ae458: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae45c: lw $s6, 0x28($s6)
label_0x5ae460:
    a1 = *(uint8_t*)(s1);                                       // 0x005ae460: lbu $a1, 0($s1)
    v1 = 0x39 << 16;                                            // 0x005ae464: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005ae468: addiu $v1, $v1, 0x7b40
    a0 = a1 << 4;                                               // 0x005ae46c: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005ae470: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ae474: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ae478: addu $v1, $v1, $a0
    a0 = *(uint16_t*)((v1) + 6);                                // 0x005ae47c: lhu $a0, 6($v1)
    v1 = (a0 < 0x19e) ? 1 : 0;                                  // 0x005ae480: slti $v1, $a0, 0x19e
    if (v1 != 0) goto label_0x5ae498;                           // 0x005ae484: bnez $v1, 0x5ae498
    /* nop */                                                   // 0x005ae488: nop 
    at = (a0 < 0x1a2) ? 1 : 0;                                  // 0x005ae48c: slti $at, $a0, 0x1a2
    if (at != 0) goto label_0x5ae578;                           // 0x005ae490: bnez $at, 0x5ae578
    /* nop */                                                   // 0x005ae494: nop 
label_0x5ae498:
    goto label_0x5ae63c;                                        // 0x005ae498: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae49c: lw $s6, 0x28($s6)
label_0x5ae4a0:
    a0 = *(uint8_t*)(s4);                                       // 0x005ae4a0: lbu $a0, 0($s4)
    if (a0 == 0) goto label_0x5ae4b4;                           // 0x005ae4a4: beqz $a0, 0x5ae4b4
    /* nop */                                                   // 0x005ae4a8: nop 
    if (a0 != v1) goto label_0x5ae4dc;                          // 0x005ae4ac: bne $a0, $v1, 0x5ae4dc
    /* nop */                                                   // 0x005ae4b0: nop 
label_0x5ae4b4:
    v1 = *(int32_t*)(s3);                                       // 0x005ae4b4: lw $v1, 0($s3)
    v1 = v1 & 8;                                                // 0x005ae4b8: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5ae4dc;                           // 0x005ae4bc: beqz $v1, 0x5ae4dc
    /* nop */                                                   // 0x005ae4c0: nop 
    a0 = *(uint8_t*)((s6) + 0x30);                              // 0x005ae4c4: lbu $a0, 0x30($s6)
    v1 = 0x80;                                                  // 0x005ae4c8: addiu $v1, $zero, 0x80
    if (a0 == v1) goto label_0x5ae4dc;                          // 0x005ae4cc: beq $a0, $v1, 0x5ae4dc
    /* nop */                                                   // 0x005ae4d0: nop 
    goto label_0x5ae63c;                                        // 0x005ae4d4: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae4d8: lw $s6, 0x28($s6)
label_0x5ae4dc:
    if (s2 == 0) goto label_0x5ae578;                           // 0x005ae4dc: beqz $s2, 0x5ae578
    /* nop */                                                   // 0x005ae4e0: nop 
    goto label_0x5ae63c;                                        // 0x005ae4e4: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae4e8: lw $s6, 0x28($s6)
    a0 = 8;                                                     // 0x005ae4ec: addiu $a0, $zero, 8
label_0x5ae4f0:
    if (s2 != a0) goto label_0x5ae524;                          // 0x005ae4f0: bne $s2, $a0, 0x5ae524
    /* nop */                                                   // 0x005ae4f4: nop 
    a1 = *(uint8_t*)((s6) + 0x30);                              // 0x005ae4f8: lbu $a1, 0x30($s6)
    a0 = 0x84;                                                  // 0x005ae4fc: addiu $a0, $zero, 0x84
    if (a1 == a0) goto label_0x5ae578;                          // 0x005ae500: beq $a1, $a0, 0x5ae578
    /* nop */                                                   // 0x005ae504: nop 
    a0 = 6;                                                     // 0x005ae508: addiu $a0, $zero, 6
    if (a1 == a0) goto label_0x5ae578;                          // 0x005ae50c: beq $a1, $a0, 0x5ae578
    /* nop */                                                   // 0x005ae510: nop 
    if (a1 == v1) goto label_0x5ae578;                          // 0x005ae514: beq $a1, $v1, 0x5ae578
    /* nop */                                                   // 0x005ae518: nop 
    goto label_0x5ae63c;                                        // 0x005ae51c: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae520: lw $s6, 0x28($s6)
label_0x5ae524:
    a1 = *(uint8_t*)((s6) + 0x30);                              // 0x005ae524: lbu $a1, 0x30($s6)
    a0 = 0x84;                                                  // 0x005ae528: addiu $a0, $zero, 0x84
    if (a1 == a0) goto label_0x5ae550;                          // 0x005ae52c: beq $a1, $a0, 0x5ae550
    /* nop */                                                   // 0x005ae530: nop 
    a0 = 6;                                                     // 0x005ae534: addiu $a0, $zero, 6
    if (a1 == a0) goto label_0x5ae550;                          // 0x005ae538: beq $a1, $a0, 0x5ae550
    /* nop */                                                   // 0x005ae53c: nop 
    if (a1 == v1) goto label_0x5ae550;                          // 0x005ae540: beq $a1, $v1, 0x5ae550
    /* nop */                                                   // 0x005ae544: nop 
    goto label_0x5ae558;                                        // 0x005ae548: b 0x5ae558
    /* nop */                                                   // 0x005ae54c: nop 
label_0x5ae550:
    goto label_0x5ae63c;                                        // 0x005ae550: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae554: lw $s6, 0x28($s6)
label_0x5ae558:
    if (a2 == s2) goto label_0x5ae578;                          // 0x005ae558: beq $a2, $s2, 0x5ae578
    /* nop */                                                   // 0x005ae55c: nop 
    goto label_0x5ae63c;                                        // 0x005ae560: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae564: lw $s6, 0x28($s6)
label_0x5ae568:
    if (a2 == s2) goto label_0x5ae578;                          // 0x005ae568: beq $a2, $s2, 0x5ae578
    /* nop */                                                   // 0x005ae56c: nop 
    goto label_0x5ae63c;                                        // 0x005ae570: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae574: lw $s6, 0x28($s6)
label_0x5ae578:
    a0 = s0;                                                    // 0x005ae578: move $a0, $s0
label_0x5ae57c:
    a1 = s6;                                                    // 0x005ae57c: move $a1, $s6
    a2 = s7;                                                    // 0x005ae580: move $a2, $s7
    func_005ae690();  // 5ae690                                 // 0x005ae584: jal 0x5ae690
    FPU_F12 = FPU_F20;                                          // 0x005ae588: mov.s $f12, $f20
    a0 = 1;                                                     // 0x005ae58c: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5ae5a0;                          // 0x005ae590: beq $v0, $a0, 0x5ae5a0
    /* nop */                                                   // 0x005ae594: nop 
    goto label_0x5ae63c;                                        // 0x005ae598: b 0x5ae63c
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae59c: lw $s6, 0x28($s6)
label_0x5ae5a0:
    FPU_F0 = *(float*)((s6) + 0x20);  // Load float             // 0x005ae5a0: lwc1 $f0, 0x20($s6)
    FPU_F2 = *(float*)((s7) + 4);  // Load float                // 0x005ae5a4: lwc1 $f2, 4($s7)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ae5a8: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005ae5ac: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x5ae5dc;                          // 0x005ae5b0: bc1t 0x5ae5dc
    a1 = 0;                                                     // 0x005ae5b4: move $a1, $zero
    v1 = 0x4348 << 16;                                          // 0x005ae5b8: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ae5bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ae5c0: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005ae5c4: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ae5c8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ae608;                         // 0x005ae5cc: bc1f 0x5ae608
    /* nop */                                                   // 0x005ae5d0: nop 
    goto label_0x5ae608;                                        // 0x005ae5d4: b 0x5ae608
    a1 = a0;                                                    // 0x005ae5d8: move $a1, $a0
label_0x5ae5dc:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005ae5dc: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x5ae604;                         // 0x005ae5e0: bc1f 0x5ae604
    /* nop */                                                   // 0x005ae5e4: nop 
    FPU_F0 = *(float*)((s6) + 0x24);  // Load float             // 0x005ae5e8: lwc1 $f0, 0x24($s6)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ae5ec: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005ae5f0: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x5ae608;                          // 0x005ae5f4: bc1t 0x5ae608
    /* nop */                                                   // 0x005ae5f8: nop 
    goto label_0x5ae608;                                        // 0x005ae5fc: b 0x5ae608
    a1 = a0;                                                    // 0x005ae600: move $a1, $a0
label_0x5ae604:
    a1 = a0;                                                    // 0x005ae604: move $a1, $a0
label_0x5ae608:
    if (a1 == 0) goto label_0x5ae638;                           // 0x005ae608: beqz $a1, 0x5ae638
    /* nop */                                                   // 0x005ae60c: nop 
    if (s5 == 0) goto label_0x5ae634;                           // 0x005ae610: beqz $s5, 0x5ae634
    /* nop */                                                   // 0x005ae614: nop 
    a0 = *(uint8_t*)((s5) + 0x32);                              // 0x005ae618: lbu $a0, 0x32($s5)
    v1 = *(uint8_t*)((s6) + 0x32);                              // 0x005ae61c: lbu $v1, 0x32($s6)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005ae620: slt $at, $v1, $a0
    if (at == 0) goto label_0x5ae638;                           // 0x005ae624: beqz $at, 0x5ae638
    /* nop */                                                   // 0x005ae628: nop 
    goto label_0x5ae638;                                        // 0x005ae62c: b 0x5ae638
    s5 = s6;                                                    // 0x005ae630: move $s5, $s6
label_0x5ae634:
    s5 = s6;                                                    // 0x005ae634: move $s5, $s6
label_0x5ae638:
    s6 = *(int32_t*)((s6) + 0x28);                              // 0x005ae638: lw $s6, 0x28($s6)
label_0x5ae63c:
    if (s6 != 0) goto label_0x5ae2cc;                           // 0x005ae63c: bnez $s6, 0x5ae2cc
    /* nop */                                                   // 0x005ae640: nop 
    if (s5 == 0) goto label_0x5ae65c;                           // 0x005ae644: beqz $s5, 0x5ae65c
    /* nop */                                                   // 0x005ae648: nop 
    *(uint32_t*)((s5) + 0x34) = s0;                             // 0x005ae64c: sw $s0, 0x34($s5)
    a0 = s5;                                                    // 0x005ae650: move $a0, $s5
    func_00597940();  // 597940                                 // 0x005ae654: jal 0x597940
    *(uint8_t*)((s5) + 0x3e) = fp;                              // 0x005ae658: sb $fp, 0x3e($s5)
label_0x5ae65c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005ae65c: ld $ra, 0xa0($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ae660: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005ae664: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005ae668: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005ae66c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005ae670: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005ae674: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005ae678: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005ae67c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005ae680: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae684: lq $s0, 0x10($sp)
    return;                                                     // 0x005ae688: jr $ra
    sp = sp + 0xb0;                                             // 0x005ae68c: addiu $sp, $sp, 0xb0
}