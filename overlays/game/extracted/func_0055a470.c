void func_0055a470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055a470: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x0055a474: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055a478: sd $ra, 0x30($sp)
    v1 = 0x400 << 16;                                           // 0x0055a47c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055a480: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055a484: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055a488: sq $s0, 0($sp)
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a48c: lbu $a2, 0x12bd($at)
    s0 = a0;                                                    // 0x0055a490: move $s0, $a0
    a0 = 0x48 << 16;                                            // 0x0055a494: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x0055a498: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x0055a49c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0055a4a0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0055a4a4: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0055a4a8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0055a4ac: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0055a4b0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55a4c4;                           // 0x0055a4b4: beqz $v1, 0x55a4c4
    s2 = s0 + 0x60;                                             // 0x0055a4b8: addiu $s2, $s0, 0x60
    v1 = 8;                                                     // 0x0055a4bc: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a4c0: sb $v1, 4($s0)
label_0x55a4c4:
    v1 = 8;                                                     // 0x0055a4c4: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x0055a4c8: sb $v1, 3($s0)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a4cc: lb $v1, 4($s0)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x0055a4d0: sltiu $at, $v1, 9
    if (at == 0) goto label_0x55aa0c;                           // 0x0055a4d4: beqz $at, 0x55aa0c
    a3 = s0 + 0x20;                                             // 0x0055a4d8: addiu $a3, $s0, 0x20
    a0 = 0x75 << 16;                                            // 0x0055a4dc: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0055a4e0: sll $v1, $v1, 2
    a0 = 0x007513e0;  // a0 + 0x13e0                            // 0x0055a4e4: addiu $a0, $a0, 0x13e0
    v1 = v1 + a0;                                               // 0x0055a4e8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055a4ec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055a4f0: jr $v1
    /* nop */                                                   // 0x0055a4f4: nop 
label_0x55a4f8:
    a2 = 0;                                                     // 0x0055a4f8: move $a2, $zero
    a1 = 0x48 << 16;                                            // 0x0055a4fc: lui $a1, 0x48
    t3 = 1;                                                     // 0x0055a500: addiu $t3, $zero, 1
    t4 = 7;                                                     // 0x0055a504: addiu $t4, $zero, 7
    v1 = 4;                                                     // 0x0055a508: addiu $v1, $zero, 4
    a0 = 5;                                                     // 0x0055a50c: addiu $a0, $zero, 5
    t2 = 0x12;                                                  // 0x0055a510: addiu $t2, $zero, 0x12
    t1 = 0x15;                                                  // 0x0055a514: addiu $t1, $zero, 0x15
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0055a518: addiu $a1, $a1, -0x42d0
    t0 = a2 << 4;                                               // 0x0055a51c: sll $t0, $a2, 4
label_0x55a520:
    t0 = t0 + a2;                                               // 0x0055a520: addu $t0, $t0, $a2
    t0 = t0 << 8;                                               // 0x0055a524: sll $t0, $t0, 8
    t6 = a1 + t0;                                               // 0x0055a528: addu $t6, $a1, $t0
    t0 = *(int8_t*)(t6);                                        // 0x0055a52c: lb $t0, 0($t6)
    if (t0 == 0) goto label_0x55a5fc;                           // 0x0055a530: beqz $t0, 0x55a5fc
    at = 0x49 << 16;                                            // 0x0055a534: lui $at, 0x49
    t5 = *(uint8_t*)((t6) + 3);                                 // 0x0055a538: lbu $t5, 3($t6)
    t0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a53c: lbu $t0, 0x12bd($at)
    if (t5 != t0) goto label_0x55a5fc;                          // 0x0055a540: bne $t5, $t0, 0x55a5fc
    /* nop */                                                   // 0x0055a544: nop 
    t0 = *(uint8_t*)((t6) + 0xbb0);                             // 0x0055a548: lbu $t0, 0xbb0($t6)
    if (t0 != a0) goto label_0x55a5f8;                          // 0x0055a54c: bne $t0, $a0, 0x55a5f8
    /* nop */                                                   // 0x0055a550: nop 
    t0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a554: lw $t0, 0x10($s2)
    if (t0 != v1) goto label_0x55a57c;                          // 0x0055a558: bne $t0, $v1, 0x55a57c
    at = 0x49 << 16;                                            // 0x0055a55c: lui $at, 0x49
    t0 = g_0048fe78;  // Global at 0x0048fe78                   // 0x0055a560: lw $t0, -0x188($at)
    t0 = t0 & 0x400;                                            // 0x0055a564: andi $t0, $t0, 0x400
    if (t0 == 0) goto label_0x55a578;                           // 0x0055a568: beqz $t0, 0x55a578
    /* nop */                                                   // 0x0055a56c: nop 
    goto label_0x55a57c;                                        // 0x0055a570: b 0x55a57c
    *(uint8_t*)((s0) + 4) = t4;                                 // 0x0055a574: sb $t4, 4($s0)
label_0x55a578:
    *(uint8_t*)((s0) + 4) = t3;                                 // 0x0055a578: sb $t3, 4($s0)
label_0x55a57c:
    t0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a57c: lw $t0, 0x10($s2)
    if (t0 != a0) goto label_0x55a5a4;                          // 0x0055a580: bne $t0, $a0, 0x55a5a4
    at = 0x49 << 16;                                            // 0x0055a584: lui $at, 0x49
    t0 = g_0048fe78;  // Global at 0x0048fe78                   // 0x0055a588: lw $t0, -0x188($at)
    t0 = t0 & 0x800;                                            // 0x0055a58c: andi $t0, $t0, 0x800
    if (t0 == 0) goto label_0x55a5a0;                           // 0x0055a590: beqz $t0, 0x55a5a0
    /* nop */                                                   // 0x0055a594: nop 
    goto label_0x55a5a4;                                        // 0x0055a598: b 0x55a5a4
    *(uint8_t*)((s0) + 4) = t4;                                 // 0x0055a59c: sb $t4, 4($s0)
label_0x55a5a0:
    *(uint8_t*)((s0) + 4) = t3;                                 // 0x0055a5a0: sb $t3, 4($s0)
label_0x55a5a4:
    t0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a5a4: lw $t0, 0x10($s2)
    if (t0 != t2) goto label_0x55a5cc;                          // 0x0055a5a8: bne $t0, $t2, 0x55a5cc
    at = 0x49 << 16;                                            // 0x0055a5ac: lui $at, 0x49
    t0 = g_0048fe78;  // Global at 0x0048fe78                   // 0x0055a5b0: lw $t0, -0x188($at)
    t0 = t0 & 0x1000;                                           // 0x0055a5b4: andi $t0, $t0, 0x1000
    if (t0 == 0) goto label_0x55a5c8;                           // 0x0055a5b8: beqz $t0, 0x55a5c8
    /* nop */                                                   // 0x0055a5bc: nop 
    goto label_0x55a5cc;                                        // 0x0055a5c0: b 0x55a5cc
    *(uint8_t*)((s0) + 4) = t4;                                 // 0x0055a5c4: sb $t4, 4($s0)
label_0x55a5c8:
    *(uint8_t*)((s0) + 4) = t3;                                 // 0x0055a5c8: sb $t3, 4($s0)
label_0x55a5cc:
    t0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a5cc: lw $t0, 0x10($s2)
    if (t0 != t1) goto label_0x55a5fc;                          // 0x0055a5d0: bne $t0, $t1, 0x55a5fc
    at = 0x49 << 16;                                            // 0x0055a5d4: lui $at, 0x49
    t0 = g_0048fe78;  // Global at 0x0048fe78                   // 0x0055a5d8: lw $t0, -0x188($at)
    t0 = t0 & 0x2000;                                           // 0x0055a5dc: andi $t0, $t0, 0x2000
    if (t0 == 0) goto label_0x55a5f0;                           // 0x0055a5e0: beqz $t0, 0x55a5f0
    /* nop */                                                   // 0x0055a5e4: nop 
    goto label_0x55a5fc;                                        // 0x0055a5e8: b 0x55a5fc
    *(uint8_t*)((s0) + 4) = t4;                                 // 0x0055a5ec: sb $t4, 4($s0)
label_0x55a5f0:
    goto label_0x55a5fc;                                        // 0x0055a5f0: b 0x55a5fc
    *(uint8_t*)((s0) + 4) = t3;                                 // 0x0055a5f4: sb $t3, 4($s0)
label_0x55a5f8:
    *(uint8_t*)((s0) + 4) = t4;                                 // 0x0055a5f8: sb $t4, 4($s0)
label_0x55a5fc:
    a2 = a2 + 1;                                                // 0x0055a5fc: addiu $a2, $a2, 1
    t0 = (a2 < 8) ? 1 : 0;                                      // 0x0055a600: slti $t0, $a2, 8
    if (t0 != 0) goto label_0x55a520;                           // 0x0055a604: bnez $t0, 0x55a520
    t0 = a2 << 4;                                               // 0x0055a608: sll $t0, $a2, 4
    v1 = 0x3f80 << 16;                                          // 0x0055a60c: lui $v1, 0x3f80
    a0 = 0x1e;                                                  // 0x0055a610: addiu $a0, $zero, 0x1e
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055a614: mtc1 $v1, $f0
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0055a618: sh $a0, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0055a61c: lh $v1, 0xc($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055a620: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055a624: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055a628: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0055a62c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x0055a630: swc1 $f0, 0x30($s0)
    *(uint32_t*)(a3) = 0;                                       // 0x0055a634: sw $zero, 0($a3)
    goto label_0x55a658;                                        // 0x0055a638: b 0x55a658
    a1 = g_0024af94;  // Global at 0x0024af94 (gp-0x615c)       // 0x0055a63c: lw $a1, -0x615c($gp)
label_0x55a640:
    a0 = *(uint8_t*)((a1) + 0x30);                              // 0x0055a640: lbu $a0, 0x30($a1)
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x0055a644: lw $v1, 0xc($s2)
    if (a0 != v1) goto label_0x55a654;                          // 0x0055a648: bne $a0, $v1, 0x55a654
    /* nop */                                                   // 0x0055a64c: nop 
    *(uint32_t*)(a3) = a1;                                      // 0x0055a650: sw $a1, 0($a3)
label_0x55a654:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x0055a654: lw $a1, 0x1c($a1)
label_0x55a658:
    if (a1 != 0) goto label_0x55a640;                           // 0x0055a658: bnez $a1, 0x55a640
    /* nop */                                                   // 0x0055a65c: nop 
    v1 = *(int32_t*)(a3);                                       // 0x0055a660: lw $v1, 0($a3)
    if (v1 == 0) goto label_0x55aa0c;                           // 0x0055a664: beqz $v1, 0x55aa0c
    /* nop */                                                   // 0x0055a668: nop 
    goto label_0x55aa0c;                                        // 0x0055a66c: b 0x55aa0c
    *(uint32_t*)((v1) + 0x198) = 0;                             // 0x0055a670: sw $zero, 0x198($v1)
label_0x55a674:
    a0 = *(int32_t*)(s2);                                       // 0x0055a674: lw $a0, 0($s2)
    v1 = 0x49 << 16;                                            // 0x0055a678: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0055a67c: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x0055a680: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x0055a684: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x0055a688: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x0055a68c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x0055a690: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055a694: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055a698: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x0055a69c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x55aa0c;                           // 0x0055a6a0: beqz $v1, 0x55aa0c
    a0 = 0;                                                     // 0x0055a6a4: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x0055a6a8: jal 0x1b8170
    a1 = 0x77;                                                  // 0x0055a6ac: addiu $a1, $zero, 0x77
    at = 0x49 << 16;                                            // 0x0055a6b0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a6b4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a6b8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a6bc: addiu $v0, $v0, -0x42d0
    a1 = 0x28;                                                  // 0x0055a6c0: addiu $a1, $zero, 0x28
    v1 = a0 << 4;                                               // 0x0055a6c4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a6c8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a6cc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a6d0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a6d4: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0055a6d8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a6dc: lui $v0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a6e0: lbu $a2, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x0055a6e4: addiu $v0, $v0, -0x37fc
    a3 = 2;                                                     // 0x0055a6e8: addiu $a3, $zero, 2
    a0 = 0x11;                                                  // 0x0055a6ec: addiu $a0, $zero, 0x11
    a1 = 1;                                                     // 0x0055a6f0: addiu $a1, $zero, 1
    v1 = a2 << 4;                                               // 0x0055a6f4: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x0055a6f8: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x0055a6fc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0055a700: addu $v0, $v0, $v1
    func_00579000();  // 579000                                 // 0x0055a704: jal 0x579000
    *(uint8_t*)(v0) = a3;                                       // 0x0055a708: sb $a3, 0($v0)
    at = 0x49 << 16;                                            // 0x0055a70c: lui $at, 0x49
    s1 = 0;                                                     // 0x0055a710: move $s1, $zero
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a714: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a718: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a71c: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055a720: sb $v1, 0x1359($at)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a724: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a728: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a72c: sb $v1, 4($s0)
    a0 = s1 << 4;                                               // 0x0055a730: sll $a0, $s1, 4
label_0x55a734:
    v1 = 0x48 << 16;                                            // 0x0055a734: lui $v1, 0x48
    a0 = a0 + s1;                                               // 0x0055a738: addu $a0, $a0, $s1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0055a73c: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0055a740: sll $a0, $a0, 8
    a1 = v1 + a0;                                               // 0x0055a744: addu $a1, $v1, $a0
    v1 = *(int8_t*)(a1);                                        // 0x0055a748: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x55a7f4;                           // 0x0055a74c: beqz $v1, 0x55a7f4
    at = 0x49 << 16;                                            // 0x0055a750: lui $at, 0x49
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x0055a754: lbu $a0, 3($a1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a758: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x55a7f4;                          // 0x0055a75c: bne $a0, $v1, 0x55a7f4
    /* nop */                                                   // 0x0055a760: nop 
    a0 = *(uint8_t*)((a1) + 0xbb0);                             // 0x0055a764: lbu $a0, 0xbb0($a1)
    v1 = 5;                                                     // 0x0055a768: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x55a7f4;                          // 0x0055a76c: bne $a0, $v1, 0x55a7f4
    /* nop */                                                   // 0x0055a770: nop 
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a774: lw $a0, 0x10($s2)
    v1 = 4;                                                     // 0x0055a778: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x55a794;                          // 0x0055a77c: bne $a0, $v1, 0x55a794
    /* nop */                                                   // 0x0055a780: nop 
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0055a784: lbu $a2, 0x100($s0)
    a0 = 0x4a;                                                  // 0x0055a788: addiu $a0, $zero, 0x4a
    func_00543620();  // 543620                                 // 0x0055a78c: jal 0x543620
    a1 = 1;                                                     // 0x0055a790: addiu $a1, $zero, 1
label_0x55a794:
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a794: lw $a0, 0x10($s2)
    v1 = 5;                                                     // 0x0055a798: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x55a7b4;                          // 0x0055a79c: bne $a0, $v1, 0x55a7b4
    /* nop */                                                   // 0x0055a7a0: nop 
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0055a7a4: lbu $a2, 0x100($s0)
    a0 = 0x4b;                                                  // 0x0055a7a8: addiu $a0, $zero, 0x4b
    func_00543620();  // 543620                                 // 0x0055a7ac: jal 0x543620
    a1 = 1;                                                     // 0x0055a7b0: addiu $a1, $zero, 1
label_0x55a7b4:
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a7b4: lw $a0, 0x10($s2)
    v1 = 0x12;                                                  // 0x0055a7b8: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x55a7d4;                          // 0x0055a7bc: bne $a0, $v1, 0x55a7d4
    /* nop */                                                   // 0x0055a7c0: nop 
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0055a7c4: lbu $a2, 0x100($s0)
    a0 = 0x4c;                                                  // 0x0055a7c8: addiu $a0, $zero, 0x4c
    func_00543620();  // 543620                                 // 0x0055a7cc: jal 0x543620
    a1 = 1;                                                     // 0x0055a7d0: addiu $a1, $zero, 1
label_0x55a7d4:
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0055a7d4: lw $a0, 0x10($s2)
    v1 = 0x15;                                                  // 0x0055a7d8: addiu $v1, $zero, 0x15
    if (a0 != v1) goto label_0x55a7f4;                          // 0x0055a7dc: bne $a0, $v1, 0x55a7f4
    /* nop */                                                   // 0x0055a7e0: nop 
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0055a7e4: lbu $a2, 0x100($s0)
    a0 = 0x4d;                                                  // 0x0055a7e8: addiu $a0, $zero, 0x4d
    func_00543620();  // 543620                                 // 0x0055a7ec: jal 0x543620
    a1 = 1;                                                     // 0x0055a7f0: addiu $a1, $zero, 1
label_0x55a7f4:
    s1 = s1 + 1;                                                // 0x0055a7f4: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x0055a7f8: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x55a734;                           // 0x0055a7fc: bnez $v1, 0x55a734
    a0 = s1 << 4;                                               // 0x0055a800: sll $a0, $s1, 4
    goto label_0x55aa10;                                        // 0x0055a804: b 0x55aa10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055a808: ld $ra, 0x30($sp)
label_0x55a80c:
    a0 = *(int32_t*)(a3);                                       // 0x0055a80c: lw $a0, 0($a3)
    if (a0 == 0) goto label_0x55a860;                           // 0x0055a810: beqz $a0, 0x55a860
    /* nop */                                                   // 0x0055a814: nop 
    v1 = 0x3f80 << 16;                                          // 0x0055a818: lui $v1, 0x3f80
    a1 = a0 + 0x198;                                            // 0x0055a81c: addiu $a1, $a0, 0x198
    *(uint32_t*)((a0) + 0x214) = v1;                            // 0x0055a820: sw $v1, 0x214($a0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055a824: mtc1 $v1, $f2
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0055a828: lwc1 $f1, 0x30($s0)
    FPU_F0 = *(float*)((a0) + 0x198);  // Load float            // 0x0055a82c: lwc1 $f0, 0x198($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055a830: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x0055a834: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x55a860;                          // 0x0055a838: bc1t 0x55a860
    *(float*)((a0) + 0x198) = FPU_F0;  // Store float           // 0x0055a83c: swc1 $f0, 0x198($a0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x0055a840: swc1 $f2, 0($a1)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0055a844: lw $a0, 4($s2)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0055a848: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0055a84c: jal 0x543620
    a1 = 1;                                                     // 0x0055a850: addiu $a1, $zero, 1
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a854: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a858: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a85c: sb $v1, 4($s0)
label_0x55a860:
    at = 0x49 << 16;                                            // 0x0055a860: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a864: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a868: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a86c: lui $at, 0x49
    goto label_0x55aa0c;                                        // 0x0055a870: b 0x55aa0c
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055a874: sb $v1, 0x1359($at)
label_0x55a878:
    a0 = *(int32_t*)(a3);                                       // 0x0055a878: lw $a0, 0($a3)
    if (a0 == 0) goto label_0x55a8cc;                           // 0x0055a87c: beqz $a0, 0x55a8cc
    /* nop */                                                   // 0x0055a880: nop 
    v1 = 0x3f80 << 16;                                          // 0x0055a884: lui $v1, 0x3f80
    a1 = a0 + 0x198;                                            // 0x0055a888: addiu $a1, $a0, 0x198
    *(uint32_t*)((a0) + 0x214) = v1;                            // 0x0055a88c: sw $v1, 0x214($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055a890: mtc1 $zero, $f0
    FPU_F3 = *(float*)((s0) + 0x30);  // Load float             // 0x0055a894: lwc1 $f3, 0x30($s0)
    v1 = 0x4040 << 16;                                          // 0x0055a898: lui $v1, 0x4040
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055a89c: mtc1 $v1, $f2
    FPU_F1 = *(float*)((a0) + 0x198);  // Load float            // 0x0055a8a0: lwc1 $f1, 0x198($a0)
    FPU_F3 = -FPU_F3;                                           // 0x0055a8a4: neg.s $f3, $f3
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x0055a8a8: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0055a8ac: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055a8b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55a8cc;                         // 0x0055a8b4: bc1f 0x55a8cc
    *(float*)((a0) + 0x198) = FPU_F1;  // Store float           // 0x0055a8b8: swc1 $f1, 0x198($a0)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0055a8bc: swc1 $f0, 0($a1)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a8c0: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a8c4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a8c8: sb $v1, 4($s0)
label_0x55a8cc:
    at = 0x49 << 16;                                            // 0x0055a8cc: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a8d0: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a8d4: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a8d8: lui $at, 0x49
    goto label_0x55aa0c;                                        // 0x0055a8dc: b 0x55aa0c
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055a8e0: sb $v1, 0x1359($at)
label_0x55a8e4:
    v1 = *(int32_t*)((s2) + 8);                                 // 0x0055a8e4: lw $v1, 8($s2)
    v1 = v1 + -1;                                               // 0x0055a8e8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55a900;                           // 0x0055a8ec: bnez $v1, 0x55a900
    *(uint32_t*)((s2) + 8) = v1;                                // 0x0055a8f0: sw $v1, 8($s2)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a8f4: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a8f8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a8fc: sb $v1, 4($s0)
label_0x55a900:
    at = 0x49 << 16;                                            // 0x0055a900: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a904: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a908: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a90c: lui $at, 0x49
    goto label_0x55aa0c;                                        // 0x0055a910: b 0x55aa0c
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055a914: sb $v1, 0x1359($at)
label_0x55a918:
    a0 = *(int32_t*)(a3);                                       // 0x0055a918: lw $a0, 0($a3)
    if (a0 == 0) goto label_0x55a968;                           // 0x0055a91c: beqz $a0, 0x55a968
    /* nop */                                                   // 0x0055a920: nop 
    v1 = 0x3f80 << 16;                                          // 0x0055a924: lui $v1, 0x3f80
    a1 = a0 + 0x198;                                            // 0x0055a928: addiu $a1, $a0, 0x198
    *(uint32_t*)((a0) + 0x214) = v1;                            // 0x0055a92c: sw $v1, 0x214($a0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0055a930: mtc1 $v1, $f3
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0055a934: lwc1 $f1, 0x30($s0)
    v1 = 0x4040 << 16;                                          // 0x0055a938: lui $v1, 0x4040
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055a93c: mtc1 $v1, $f2
    FPU_F0 = *(float*)((a0) + 0x198);  // Load float            // 0x0055a940: lwc1 $f0, 0x198($a0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0055a944: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055a948: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x0055a94c: c.le.s $f0, $f3
    if (FPU_cond) goto label_0x55a968;                          // 0x0055a950: bc1t 0x55a968
    *(float*)((a0) + 0x198) = FPU_F0;  // Store float           // 0x0055a954: swc1 $f0, 0x198($a0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0055a958: swc1 $f3, 0($a1)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a95c: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a960: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a964: sb $v1, 4($s0)
label_0x55a968:
    at = 0x49 << 16;                                            // 0x0055a968: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a96c: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a970: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a974: lui $at, 0x49
    goto label_0x55aa0c;                                        // 0x0055a978: b 0x55aa0c
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055a97c: sb $v1, 0x1359($at)
label_0x55a980:
    a0 = *(int32_t*)(a3);                                       // 0x0055a980: lw $a0, 0($a3)
    if (a0 == 0) goto label_0x55a9ec;                           // 0x0055a984: beqz $a0, 0x55a9ec
    /* nop */                                                   // 0x0055a988: nop 
    v1 = 0x3f80 << 16;                                          // 0x0055a98c: lui $v1, 0x3f80
    a1 = a0 + 0x198;                                            // 0x0055a990: addiu $a1, $a0, 0x198
    *(uint32_t*)((a0) + 0x214) = v1;                            // 0x0055a994: sw $v1, 0x214($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055a998: mtc1 $zero, $f0
    FPU_F2 = *(float*)((s0) + 0x30);  // Load float             // 0x0055a99c: lwc1 $f2, 0x30($s0)
    FPU_F1 = *(float*)((a0) + 0x198);  // Load float            // 0x0055a9a0: lwc1 $f1, 0x198($a0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0055a9a4: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055a9a8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55a9ec;                         // 0x0055a9ac: bc1f 0x55a9ec
    *(float*)((a0) + 0x198) = FPU_F1;  // Store float           // 0x0055a9b0: swc1 $f1, 0x198($a0)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0055a9b4: swc1 $f0, 0($a1)
    at = 0x49 << 16;                                            // 0x0055a9b8: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a9bc: lbu $a0, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x0055a9c0: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a9c4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055a9c8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055a9cc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a9d0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a9d4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a9d8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a9dc: addu $a0, $v0, $v1
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0055a9e0: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a9e4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a9e8: sb $v1, 4($s0)
label_0x55a9ec:
    at = 0x49 << 16;                                            // 0x0055a9ec: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x0055a9f0: lbu $v1, 0x1359($at)
    v1 = v1 | 4;                                                // 0x0055a9f4: ori $v1, $v1, 4
    at = 0x49 << 16;                                            // 0x0055a9f8: lui $at, 0x49
    goto label_0x55aa0c;                                        // 0x0055a9fc: b 0x55aa0c
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0055aa00: sb $v1, 0x1359($at)
label_0x55aa04:
    func_0058e1a0();  // 58e1a0                                 // 0x0055aa04: jal 0x58e1a0
    a0 = s0;                                                    // 0x0055aa08: move $a0, $s0
label_0x55aa0c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055aa0c: ld $ra, 0x30($sp)
label_0x55aa10:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055aa10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055aa14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055aa18: lq $s0, 0($sp)
    return;                                                     // 0x0055aa1c: jr $ra
    sp = sp + 0x40;                                             // 0x0055aa20: addiu $sp, $sp, 0x40
}