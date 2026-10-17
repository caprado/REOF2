void func_006304e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006304e0: addiu $sp, $sp, -0xe0
    v1 = 0x72 << 16;                                            // 0x006304e4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006304e8: sd $ra, 0x50($sp)
    v1 = 0x0071f810;  // v1 + -0x7f0                            // 0x006304ec: addiu $v1, $v1, -0x7f0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006304f0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006304f4: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006304f8: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006304fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00630500: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00630504: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00630508: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0063050c: move $s1, $a0
    v0 = g_0071f810;  // Global at 0x0071f810                   // 0x00630510: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00630514: lwc1 $f0, 8($v1)
    a0 = sp + 0xd0;                                             // 0x00630518: addiu $a0, $sp, 0xd0
    s0 = a1;                                                    // 0x0063051c: move $s0, $a1
    *(uint64_t*)(a0) = v0;                                      // 0x00630520: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00630524: swc1 $f0, 8($a0)
    FPU_F12 = *(float*)((s1) + 0xbc);  // Load float            // 0x00630528: lwc1 $f12, 0xbc($s1)
    func_003435d0();  // 3435d0                                 // 0x0063052c: jal 0x3435d0
    a1 = a0;                                                    // 0x00630530: move $a1, $a0
    s2 = (int64_t)s2 << 0x38;                                   // 0x00630534: dsll32 $s2, $s2, 0x18
    v0 = 3;                                                     // 0x00630538: addiu $v0, $zero, 3
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0063053c: dsra32 $s2, $s2, 0x18
    if (s2 == v0) goto label_0x6305ac;                          // 0x00630540: beq $s2, $v0, 0x6305ac
    v0 = (int64_t)s0 << 0x30;                                   // 0x00630544: dsll32 $v0, $s0, 0x10
    v0 = 2;                                                     // 0x00630548: addiu $v0, $zero, 2
    if (s2 == v0) goto label_0x630598;                          // 0x0063054c: beq $s2, $v0, 0x630598
    v0 = (int64_t)s0 << 0x30;                                   // 0x00630550: dsll32 $v0, $s0, 0x10
    v0 = 1;                                                     // 0x00630554: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x630584;                          // 0x00630558: beq $s2, $v0, 0x630584
    v0 = (int64_t)s0 << 0x30;                                   // 0x0063055c: dsll32 $v0, $s0, 0x10
    if (s2 == 0) goto label_0x630570;                           // 0x00630560: beqz $s2, 0x630570
    v0 = (int64_t)s0 << 0x30;                                   // 0x00630564: dsll32 $v0, $s0, 0x10
    goto label_0x6305c0;                                        // 0x00630568: b 0x6305c0
    v0 = (int64_t)s3 << 0x30;                                   // 0x0063056c: dsll32 $v0, $s3, 0x10
label_0x630570:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00630570: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x00630574: addiu $v0, $v0, 0x4000
    s3 = (int64_t)v0 << 0x30;                                   // 0x00630578: dsll32 $s3, $v0, 0x10
    goto label_0x6305bc;                                        // 0x0063057c: b 0x6305bc
    s3 = (int64_t)s3 >> 0x30;                                   // 0x00630580: dsra32 $s3, $s3, 0x10
label_0x630584:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00630584: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x00630588: addiu $v0, $v0, -0x4000
    s3 = (int64_t)v0 << 0x30;                                   // 0x0063058c: dsll32 $s3, $v0, 0x10
    goto label_0x6305bc;                                        // 0x00630590: b 0x6305bc
    s3 = (int64_t)s3 >> 0x30;                                   // 0x00630594: dsra32 $s3, $s3, 0x10
label_0x630598:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00630598: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x0063059c: addiu $v0, $v0, 0x4000
    s3 = (int64_t)v0 << 0x30;                                   // 0x006305a0: dsll32 $s3, $v0, 0x10
    goto label_0x6305bc;                                        // 0x006305a4: b 0x6305bc
    s3 = (int64_t)s3 >> 0x30;                                   // 0x006305a8: dsra32 $s3, $s3, 0x10
label_0x6305ac:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006305ac: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x006305b0: addiu $v0, $v0, -0x4000
    s3 = (int64_t)v0 << 0x30;                                   // 0x006305b4: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x006305b8: dsra32 $s3, $s3, 0x10
label_0x6305bc:
    v0 = (int64_t)s3 << 0x30;                                   // 0x006305bc: dsll32 $v0, $s3, 0x10
label_0x6305c0:
    a0 = sp + 0xd0;                                             // 0x006305c0: addiu $a0, $sp, 0xd0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006305c4: dsra32 $v0, $v0, 0x10
    v1 = v0 & 0xffff;                                           // 0x006305c8: andi $v1, $v0, 0xffff
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006305cc: mtc1 $v1, $f2
    v0 = 0x4780 << 16;                                          // 0x006305d0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006305d4: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006305d8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006305dc: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006305e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006305e4: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006305e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006305ec: nop 
    /* nop */                                                   // 0x006305f0: nop 
    func_00191970();  // 191970                                 // 0x006305f4: jal 0x191970
    /* nop */                                                   // 0x006305f8: nop 
    a0 = s1 + 0xd30;                                            // 0x006305fc: addiu $a0, $s1, 0xd30
    func_00192000();  // 192000                                 // 0x00630600: jal 0x192000
    a1 = sp + 0x60;                                             // 0x00630604: addiu $a1, $sp, 0x60
    a0 = sp + 0xd0;                                             // 0x00630608: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x0063060c: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x00630610: addiu $a1, $sp, 0x60
    a0 = sp + 0xd0;                                             // 0x00630614: addiu $a0, $sp, 0xd0
    a2 = s1 + 0x38;                                             // 0x00630618: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0063061c: jal 0x3434f0
    a1 = a0;                                                    // 0x00630620: move $a1, $a0
    FPU_F1 = *(float*)((s1) + 0xd40);  // Load float            // 0x00630624: lwc1 $f1, 0xd40($s1)
    FPU_F0 = *(float*)((sp) + 0xd4);  // Load float             // 0x00630628: lwc1 $f0, 0xd4($sp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063062c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x630690;                         // 0x00630630: bc1f 0x630690
    at = (s2 < 2) ? 1 : 0;                                      // 0x00630634: slti $at, $s2, 2
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00630638: lbu $v1, 9($s1)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x0063063c: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x63066c;                           // 0x00630640: bnez $v0, 0x63066c
    a0 = s1;                                                    // 0x00630644: move $a0, $s1
    at = (v1 < 8) ? 1 : 0;                                      // 0x00630648: slti $at, $v1, 8
    if (at == 0) goto label_0x630670;                           // 0x0063064c: beqz $at, 0x630670
    a1 = 1;                                                     // 0x00630650: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x00630654: move $a0, $s1
    a1 = 1;                                                     // 0x00630658: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0063065c: jal 0x62e320
    a2 = 8;                                                     // 0x00630660: addiu $a2, $zero, 8
    goto label_0x630688;                                        // 0x00630664: b 0x630688
    v0 = 1;                                                     // 0x00630668: addiu $v0, $zero, 1
label_0x63066c:
    a1 = 1;                                                     // 0x0063066c: addiu $a1, $zero, 1
label_0x630670:
    func_0062e320();  // 62e320                                 // 0x00630670: jal 0x62e320
    a2 = 3;                                                     // 0x00630674: addiu $a2, $zero, 3
    v0 = s2 & 1;                                                // 0x00630678: andi $v0, $s2, 1
    v0 = v0 ^ 1;                                                // 0x0063067c: xori $v0, $v0, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00630680: sb $v0, 0xb($s1)
    v0 = 1;                                                     // 0x00630684: addiu $v0, $zero, 1
label_0x630688:
    goto label_0x630848;                                        // 0x00630688: b 0x630848
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0063068c: ld $ra, 0x50($sp)
label_0x630690:
    if (at == 0) goto label_0x63072c;                           // 0x00630690: beqz $at, 0x63072c
    /* nop */                                                   // 0x00630694: nop 
    FPU_F3 = *(float*)((s1) + 0xb4);  // Load float             // 0x00630698: lwc1 $f3, 0xb4($s1)
    v0 = 0x4316 << 16;                                          // 0x0063069c: lui $v0, 0x4316
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006306a0: mtc1 $v0, $f4
    a0 = sp + 0xd0;                                             // 0x006306a4: addiu $a0, $sp, 0xd0
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x006306a8: lwc1 $f2, 0xd18($s1)
    v1 = sp + 0xc0;                                             // 0x006306ac: addiu $v1, $sp, 0xc0
    FPU_F1 = *(float*)((sp) + 0xd0);  // Load float             // 0x006306b0: lwc1 $f1, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x006306b4: lwc1 $f0, 0xd8($sp)
    FPU_F3 = FPU_F4 * FPU_F3;                                   // 0x006306b8: mul.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x006306bc: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006306c0: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xd0) = FPU_F1;  // Store float            // 0x006306c4: swc1 $f1, 0xd0($sp)
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x006306c8: lwc1 $f2, 0xbc($s1)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x006306cc: lwc1 $f1, 0xd20($s1)
    FPU_F2 = FPU_F4 * FPU_F2;                                   // 0x006306d0: mul.s $f2, $f4, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006306d4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006306d8: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x006306dc: swc1 $f0, 0xd8($sp)
    v0 = *(int64_t*)(a0);                                       // 0x006306e0: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006306e4: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x006306e8: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006306ec: swc1 $f0, 8($v1)
    FPU_F3 = *(float*)((s1) + 0xb4);  // Load float             // 0x006306f0: lwc1 $f3, 0xb4($s1)
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x006306f4: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x006306f8: lwc1 $f1, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0xc8);  // Load float             // 0x006306fc: lwc1 $f0, 0xc8($sp)
    FPU_F3 = FPU_F4 * FPU_F3;                                   // 0x00630700: mul.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x00630704: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00630708: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0xc0) = FPU_F1;  // Store float            // 0x0063070c: swc1 $f1, 0xc0($sp)
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x00630710: lwc1 $f2, 0xbc($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x00630714: lwc1 $f1, 8($s4)
    FPU_F2 = FPU_F4 * FPU_F2;                                   // 0x00630718: mul.s $f2, $f4, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063071c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00630720: sub.s $f0, $f0, $f1
    goto label_0x6307c0;                                        // 0x00630724: b 0x6307c0
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x00630728: swc1 $f0, 0xc8($sp)
label_0x63072c:
    FPU_F2 = *(float*)((s1) + 0xb4);  // Load float             // 0x0063072c: lwc1 $f2, 0xb4($s1)
    v0 = 0x4316 << 16;                                          // 0x00630730: lui $v0, 0x4316
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00630734: mtc1 $v0, $f3
    a1 = sp + 0xd8;                                             // 0x00630738: addiu $a1, $sp, 0xd8
    FPU_F1 = *(float*)((s1) + 0xd18);  // Load float            // 0x0063073c: lwc1 $f1, 0xd18($s1)
    a0 = sp + 0xd0;                                             // 0x00630740: addiu $a0, $sp, 0xd0
    FPU_F0 = *(float*)((sp) + 0xd0);  // Load float             // 0x00630744: lwc1 $f0, 0xd0($sp)
    v1 = sp + 0xc0;                                             // 0x00630748: addiu $v1, $sp, 0xc0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0063074c: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00630750: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00630754: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x00630758: swc1 $f0, 0xd0($sp)
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x0063075c: lwc1 $f2, 0xbc($s1)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x00630760: lwc1 $f1, 0xd20($s1)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00630764: lwc1 $f0, 0($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00630768: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063076c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00630770: sub.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00630774: swc1 $f0, 0($a1)
    v0 = *(int64_t*)(a0);                                       // 0x00630778: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0063077c: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x00630780: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00630784: swc1 $f0, 8($v1)
    FPU_F2 = *(float*)((s1) + 0xb4);  // Load float             // 0x00630788: lwc1 $f2, 0xb4($s1)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x0063078c: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((sp) + 0xd0);  // Load float             // 0x00630790: lwc1 $f0, 0xd0($sp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00630794: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00630798: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063079c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x006307a0: swc1 $f0, 0xd0($sp)
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x006307a4: lwc1 $f2, 0xbc($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006307a8: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006307ac: lwc1 $f0, 0($a1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x006307b0: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006307b4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006307b8: add.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006307bc: swc1 $f0, 0($a1)
label_0x6307c0:
    a0 = sp + 0xd0;                                             // 0x006307c0: addiu $a0, $sp, 0xd0
    a1 = sp + 0xc0;                                             // 0x006307c4: addiu $a1, $sp, 0xc0
    a2 = sp + 0xb0;                                             // 0x006307c8: addiu $a2, $sp, 0xb0
    a3 = sp + 0xa0;                                             // 0x006307cc: addiu $a3, $sp, 0xa0
    t0 = -1;                                                    // 0x006307d0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006307d4: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006307d8: jal 0x549660
    t2 = sp + 0xdc;                                             // 0x006307dc: addiu $t2, $sp, 0xdc
    a1 = 1;                                                     // 0x006307e0: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x630840;                          // 0x006307e4: beq $v0, $a1, 0x630840
    /* nop */                                                   // 0x006307e8: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006307ec: lbu $v1, 9($s1)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006307f0: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x63081c;                           // 0x006307f4: bnez $v0, 0x63081c
    a0 = s1;                                                    // 0x006307f8: move $a0, $s1
    at = (v1 < 8) ? 1 : 0;                                      // 0x006307fc: slti $at, $v1, 8
    if (at == 0) goto label_0x63081c;                           // 0x00630800: beqz $at, 0x63081c
    /* nop */                                                   // 0x00630804: nop 
    a0 = s1;                                                    // 0x00630808: move $a0, $s1
    func_0062e320();  // 62e320                                 // 0x0063080c: jal 0x62e320
    a2 = 8;                                                     // 0x00630810: addiu $a2, $zero, 8
    goto label_0x630838;                                        // 0x00630814: b 0x630838
    v0 = 1;                                                     // 0x00630818: addiu $v0, $zero, 1
label_0x63081c:
    a1 = 1;                                                     // 0x0063081c: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x00630820: jal 0x62e320
    a2 = 3;                                                     // 0x00630824: addiu $a2, $zero, 3
    v0 = s2 & 1;                                                // 0x00630828: andi $v0, $s2, 1
    v0 = v0 ^ 1;                                                // 0x0063082c: xori $v0, $v0, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00630830: sb $v0, 0xb($s1)
    v0 = 1;                                                     // 0x00630834: addiu $v0, $zero, 1
label_0x630838:
    goto label_0x630844;                                        // 0x00630838: b 0x630844
    /* nop */                                                   // 0x0063083c: nop 
label_0x630840:
    v0 = 0;                                                     // 0x00630840: move $v0, $zero
label_0x630844:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00630844: ld $ra, 0x50($sp)
label_0x630848:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00630848: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063084c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00630850: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00630854: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630858: lq $s0, 0($sp)
    return;                                                     // 0x0063085c: jr $ra
    sp = sp + 0xe0;                                             // 0x00630860: addiu $sp, $sp, 0xe0
}