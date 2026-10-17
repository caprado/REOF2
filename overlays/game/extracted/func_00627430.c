void func_00627430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00627430: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00627434: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00627438: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0062743c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00627440: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00627444: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00627448: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0062744c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00627450: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00627454: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627458: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0062745c: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627460: sq $s1, 0x10($sp)
    if (a2 == 0) goto label_0x62771c;                           // 0x00627464: beqz $a2, 0x62771c
    *(vec128_t*)(sp) = s0;                                      // 0x00627468: sq $s0, 0($sp)
    if (s4 == 0) goto label_0x627720;                           // 0x0062746c: beqz $s4, 0x627720
    v0 = 0;                                                     // 0x00627470: move $v0, $zero
    s1 = sp + 0xa8;                                             // 0x00627474: addiu $s1, $sp, 0xa8
    s2 = sp + 0xa4;                                             // 0x00627478: addiu $s2, $sp, 0xa4
    *(uint32_t*)(s1) = 0;                                       // 0x0062747c: sw $zero, 0($s1)
    fp = sp + 0xb4;                                             // 0x00627480: addiu $fp, $sp, 0xb4
    *(uint32_t*)(s2) = 0;                                       // 0x00627484: sw $zero, 0($s2)
    v0 = 0x3f80 << 16;                                          // 0x00627488: lui $v0, 0x3f80
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x0062748c: sw $zero, 0xa0($sp)
    s7 = sp + 0xb0;                                             // 0x00627490: addiu $s7, $sp, 0xb0
    *(uint32_t*)(fp) = v0;                                      // 0x00627494: sw $v0, 0($fp)
    s6 = sp + 0xac;                                             // 0x00627498: addiu $s6, $sp, 0xac
    *(uint32_t*)(s7) = v0;                                      // 0x0062749c: sw $v0, 0($s7)
    s0 = sp + 0xb8;                                             // 0x006274a0: addiu $s0, $sp, 0xb8
    *(uint32_t*)(s6) = v0;                                      // 0x006274a4: sw $v0, 0($s6)
    a3 = a2 + -1;                                               // 0x006274a8: addiu $a3, $a2, -1
    v0 = sp + 0xbc;                                             // 0x006274ac: addiu $v0, $sp, 0xbc
    *(uint16_t*)(v0) = 0;                                       // 0x006274b0: sh $zero, 0($v0)
    v0 = sp + 0xba;                                             // 0x006274b4: addiu $v0, $sp, 0xba
    *(uint16_t*)(v0) = 0;                                       // 0x006274b8: sh $zero, 0($v0)
    *(uint16_t*)(s0) = 0;                                       // 0x006274bc: sh $zero, 0($s0)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x006274c0: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x006274c4: jal 0x5641b0
    a1 = sp + 0xa0;                                             // 0x006274c8: addiu $a1, $sp, 0xa0
    v0 = s3 & 8;                                                // 0x006274cc: andi $v0, $s3, 8
    if (v0 == 0) goto label_0x627548;                           // 0x006274d0: beqz $v0, 0x627548
    v0 = s3 & 0x100;                                            // 0x006274d4: andi $v0, $s3, 0x100
    v1 = *(int32_t*)((s5) + 0x1f4);                             // 0x006274d8: lw $v1, 0x1f4($s5)
    v0 = 0;                                                     // 0x006274dc: move $v0, $zero
    a2 = *(uint16_t*)((s4) + 2);                                // 0x006274e0: lhu $a2, 2($s4)
    a1 = 0x3f80 << 16;                                          // 0x006274e4: lui $a1, 0x3f80
    a0 = *(uint8_t*)((s4) + 1);                                 // 0x006274e8: lbu $a0, 1($s4)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x006274ec: lw $v1, 0x18($v1)
    a2 = a2 << 5;                                               // 0x006274f0: sll $a2, $a2, 5
    a0 = a0 << 1;                                               // 0x006274f4: sll $a0, $a0, 1
    a2 = a2 + v1;                                               // 0x006274f8: addu $a2, $a2, $v1
    a0 = a0 + a2;                                               // 0x006274fc: addu $a0, $a0, $a2
    a2 = *(int16_t*)((a0) + 0x1024);                            // 0x00627500: lh $a2, 0x1024($a0)
    a0 = a2 << 3;                                               // 0x00627504: sll $a0, $a2, 3
    a0 = a0 + a2;                                               // 0x00627508: addu $a0, $a0, $a2
    a0 = a0 << 1;                                               // 0x0062750c: sll $a0, $a0, 1
    a0 = a0 + a2;                                               // 0x00627510: addu $a0, $a0, $a2
    goto label_0x627528;                                        // 0x00627514: b 0x627528
    a2 = a0 << 3;                                               // 0x00627518: sll $a2, $a0, 3
label_0x62751c:
    a0 = s4 + a0;                                               // 0x0062751c: addu $a0, $s4, $a0
    v0 = v0 + 1;                                                // 0x00627520: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x50) = a1;                             // 0x00627524: sw $a1, 0x50($a0)
label_0x627528:
    a0 = *(int32_t*)((v1) + 0x808);                             // 0x00627528: lw $a0, 0x808($v1)
    a0 = a2 + a0;                                               // 0x0062752c: addu $a0, $a2, $a0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00627530: lw $a0, 4($a0)
    a0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x00627534: sltu $a0, $v0, $a0
    if (a0 != 0) goto label_0x62751c;                           // 0x00627538: bnez $a0, 0x62751c
    a0 = v0 << 2;                                               // 0x0062753c: sll $a0, $v0, 2
    goto label_0x627574;                                        // 0x00627540: b 0x627574
    v0 = s3 & 1;                                                // 0x00627544: andi $v0, $s3, 1
label_0x627548:
    if (v0 == 0) goto label_0x627568;                           // 0x00627548: beqz $v0, 0x627568
    a0 = s5;                                                    // 0x0062754c: move $a0, $s5
    FPU_F12 = *(float*)((s5) + 0xa8);  // Load float            // 0x00627550: lwc1 $f12, 0xa8($s5)
    a0 = s5;                                                    // 0x00627554: move $a0, $s5
    func_00564680();  // 564680                                 // 0x00627558: jal 0x564680
    a1 = s4;                                                    // 0x0062755c: move $a1, $s4
    goto label_0x627570;                                        // 0x00627560: b 0x627570
    /* nop */                                                   // 0x00627564: nop 
label_0x627568:
    func_00564560();  // 564560                                 // 0x00627568: jal 0x564560
    a1 = s4;                                                    // 0x0062756c: move $a1, $s4
label_0x627570:
    v0 = s3 & 1;                                                // 0x00627570: andi $v0, $s3, 1
label_0x627574:
    if (v0 == 0) goto label_0x6275ac;                           // 0x00627574: beqz $v0, 0x6275ac
    v0 = s3 & 4;                                                // 0x00627578: andi $v0, $s3, 4
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x0062757c: lwc1 $f1, 0xd8($s5)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00627580: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00627584: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00627588: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)((s5) + 0xdc);  // Load float             // 0x0062758c: lwc1 $f1, 0xdc($s5)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00627590: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00627594: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00627598: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s5) + 0xe0);  // Load float             // 0x0062759c: lwc1 $f1, 0xe0($s5)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006275a0: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006275a4: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006275a8: swc1 $f0, 0($s1)
label_0x6275ac:
    if (v0 == 0) goto label_0x627614;                           // 0x006275ac: beqz $v0, 0x627614
    /* nop */                                                   // 0x006275b0: nop 
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x006275b4: lwc1 $f1, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0xb4);  // Load float             // 0x006275b8: lwc1 $f0, 0xb4($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006275bc: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x006275c0: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x006275c4: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)((s5) + 0xb8);  // Load float             // 0x006275c8: lwc1 $f0, 0xb8($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006275cc: mul.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006275d0: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006275d4: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x006275d8: lwc1 $f0, 0xbc($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006275dc: mul.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006275e0: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x006275e4: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((s5) + 0xb4);  // Load float             // 0x006275e8: lwc1 $f0, 0xb4($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006275ec: mul.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x006275f0: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x006275f4: lwc1 $f1, 0($s7)
    FPU_F0 = *(float*)((s5) + 0xb8);  // Load float             // 0x006275f8: lwc1 $f0, 0xb8($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006275fc: mul.s $f0, $f1, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00627600: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x00627604: lwc1 $f1, 0($fp)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x00627608: lwc1 $f0, 0xbc($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062760c: mul.s $f0, $f1, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00627610: swc1 $f0, 0($fp)
label_0x627614:
    FPU_F2 = *(float*)(s6);  // Load float                      // 0x00627614: lwc1 $f2, 0($s6)
    FPU_F1 = *(float*)((s6) + 4);  // Load float                // 0x00627618: lwc1 $f1, 4($s6)
    FPU_F0 = *(float*)((s6) + 8);  // Load float                // 0x0062761c: lwc1 $f0, 8($s6)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x00627620: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x00627624: swc1 $f1, 0x3c($s4)
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x00627628: swc1 $f0, 0x40($s4)
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x0062762c: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x627640;                           // 0x00627630: beqz $a1, 0x627640
    a0 = sp + 0xa0;                                             // 0x00627634: addiu $a0, $sp, 0xa0
    func_001917f0();  // 1917f0                                 // 0x00627638: jal 0x1917f0
    /* nop */                                                   // 0x0062763c: nop 
label_0x627640:
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x00627640: lwc1 $f1, 0x44($s5)
    v0 = s3 & 2;                                                // 0x00627644: andi $v0, $s3, 2
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00627648: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062764c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x24) = FPU_F0;  // Store float            // 0x00627650: swc1 $f0, 0x24($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00627654: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s5) + 0x48);  // Load float             // 0x00627658: lwc1 $f1, 0x48($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062765c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x28) = FPU_F0;  // Store float            // 0x00627660: swc1 $f0, 0x28($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00627664: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s5) + 0x4c);  // Load float             // 0x00627668: lwc1 $f1, 0x4c($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062766c: add.s $f0, $f1, $f0
    if (v0 == 0) goto label_0x6276b8;                           // 0x00627670: beqz $v0, 0x6276b8
    *(float*)((s4) + 0x2c) = FPU_F0;  // Store float            // 0x00627674: swc1 $f0, 0x2c($s4)
    v1 = *(int16_t*)(s0);                                       // 0x00627678: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0x90);                              // 0x0062767c: lh $v0, 0x90($s5)
    v0 = v1 + v0;                                               // 0x00627680: addu $v0, $v1, $v0
    *(uint16_t*)(s0) = v0;                                      // 0x00627684: sh $v0, 0($s0)
    v0 = sp + 0xba;                                             // 0x00627688: addiu $v0, $sp, 0xba
    v1 = *(int16_t*)(v0);                                       // 0x0062768c: lh $v1, 0($v0)
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x00627690: lh $v0, 0x92($s5)
    v1 = v1 + v0;                                               // 0x00627694: addu $v1, $v1, $v0
    v0 = sp + 0xba;                                             // 0x00627698: addiu $v0, $sp, 0xba
    *(uint16_t*)(v0) = v1;                                      // 0x0062769c: sh $v1, 0($v0)
    v0 = sp + 0xbc;                                             // 0x006276a0: addiu $v0, $sp, 0xbc
    v1 = *(int16_t*)(v0);                                       // 0x006276a4: lh $v1, 0($v0)
    v0 = *(int16_t*)((s5) + 0x94);                              // 0x006276a8: lh $v0, 0x94($s5)
    v1 = v1 + v0;                                               // 0x006276ac: addu $v1, $v1, $v0
    v0 = sp + 0xbc;                                             // 0x006276b0: addiu $v0, $sp, 0xbc
    *(uint16_t*)(v0) = v1;                                      // 0x006276b4: sh $v1, 0($v0)
label_0x6276b8:
    a1 = *(int16_t*)(s0);                                       // 0x006276b8: lh $a1, 0($s0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006276bc: lh $a0, 2($s0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006276c0: lh $v1, 4($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x006276c4: lh $v0, 6($s0)
    *(uint16_t*)((s4) + 0x30) = a1;                             // 0x006276c8: sh $a1, 0x30($s4)
    *(uint16_t*)((s4) + 0x32) = a0;                             // 0x006276cc: sh $a0, 0x32($s4)
    *(uint16_t*)((s4) + 0x34) = v1;                             // 0x006276d0: sh $v1, 0x34($s4)
    *(uint16_t*)((s4) + 0x36) = v0;                             // 0x006276d4: sh $v0, 0x36($s4)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006276d8: lw $v0, 4($s4)
    v0 = v0 & 0x40;                                             // 0x006276dc: andi $v0, $v0, 0x40
    if (v0 != 0) goto label_0x6276f4;                           // 0x006276e0: bnez $v0, 0x6276f4
    v0 = 0x3f80 << 16;                                          // 0x006276e4: lui $v0, 0x3f80
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x006276e8: sw $v0, 0x14($s4)
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x006276ec: sw $v0, 0x10($s4)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x006276f0: sw $v0, 0xc($s4)
label_0x6276f4:
    *(uint32_t*)((s4) + 0x20) = 0;                              // 0x006276f4: sw $zero, 0x20($s4)
    v0 = s3 & 0x20;                                             // 0x006276f8: andi $v0, $s3, 0x20
    if (v0 == 0) goto label_0x627714;                           // 0x006276fc: beqz $v0, 0x627714
    *(uint32_t*)((s4) + 0x1c) = 0;                              // 0x00627700: sw $zero, 0x1c($s4)
    FPU_F12 = *(float*)((s5) + 0xec);  // Load float            // 0x00627704: lwc1 $f12, 0xec($s5)
    a1 = s4;                                                    // 0x00627708: move $a1, $s4
    func_006278a0();  // 6278a0                                 // 0x0062770c: jal 0x6278a0
    a0 = s5;                                                    // 0x00627710: move $a0, $s5
label_0x627714:
    goto label_0x627720;                                        // 0x00627714: b 0x627720
    v0 = 1;                                                     // 0x00627718: addiu $v0, $zero, 1
label_0x62771c:
    v0 = 0;                                                     // 0x0062771c: move $v0, $zero
label_0x627720:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00627720: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00627724: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00627728: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0062772c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00627730: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00627734: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627738: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0062773c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627740: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627744: lq $s0, 0($sp)
    return;                                                     // 0x00627748: jr $ra
    sp = sp + 0xc0;                                             // 0x0062774c: addiu $sp, $sp, 0xc0
}