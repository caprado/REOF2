void func_00574480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00574480: addiu $sp, $sp, -0xa0
    v1 = 0x63;                                                  // 0x00574484: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00574488: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0057448c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00574490: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00574494: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00574498: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057449c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005744a0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005744a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005744a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005744ac: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x005744b0: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x5744d8;                          // 0x005744b4: beq $a1, $v1, 0x5744d8
    /* nop */                                                   // 0x005744b8: nop 
    v1 = 1;                                                     // 0x005744bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x574504;                          // 0x005744c0: beq $a1, $v1, 0x574504
    /* nop */                                                   // 0x005744c4: nop 
    if (a1 == 0) goto label_0x574c20;                           // 0x005744c8: beqz $a1, 0x574c20
    /* nop */                                                   // 0x005744cc: nop 
    goto label_0x574508;                                        // 0x005744d0: b 0x574508
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005744d4: lw $v1, -0x5d94($gp)
label_0x5744d8:
    func_005774f0();  // 5774f0                                 // 0x005744d8: jal 0x5774f0
    /* nop */                                                   // 0x005744dc: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005744e0: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005744e4: lui $at, 6
    at = a0 + at;                                               // 0x005744e8: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x005744ec: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x005744f0: lui $at, 6
    v1 = v1 + 1;                                                // 0x005744f4: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005744f8: addu $at, $a0, $at
    goto label_0x574c20;                                        // 0x005744fc: b 0x574c20
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x00574500: sb $v1, 0xdc4($at)
label_0x574504:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574504: lw $v1, -0x5d94($gp)
label_0x574508:
    a1 = *(uint8_t*)((v1) + 0x34);                              // 0x00574508: lbu $a1, 0x34($v1)
    if (a1 != 0) goto label_0x574c20;                           // 0x0057450c: bnez $a1, 0x574c20
    /* nop */                                                   // 0x00574510: nop 
    a1 = *(int8_t*)((v1) + 0x36);                               // 0x00574514: lb $a1, 0x36($v1)
    if (a1 == 0) goto label_0x574548;                           // 0x00574518: beqz $a1, 0x574548
    /* nop */                                                   // 0x0057451c: nop 
    a2 = *(uint8_t*)((v1) + 0x2e);                              // 0x00574520: lbu $a2, 0x2e($v1)
    a1 = 3;                                                     // 0x00574524: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x574c20;                          // 0x00574528: beq $a2, $a1, 0x574c20
    /* nop */                                                   // 0x0057452c: nop 
    a1 = 1;                                                     // 0x00574530: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x574c20;                          // 0x00574534: beq $a2, $a1, 0x574c20
    /* nop */                                                   // 0x00574538: nop 
    a1 = *(int8_t*)((v1) + 0x3a);                               // 0x0057453c: lb $a1, 0x3a($v1)
    if (a1 != 0) goto label_0x574c20;                           // 0x00574540: bnez $a1, 0x574c20
    /* nop */                                                   // 0x00574544: nop 
label_0x574548:
    t0 = *(uint16_t*)((v1) + 0x18);                             // 0x00574548: lhu $t0, 0x18($v1)
    a1 = t0 & 1;                                                // 0x0057454c: andi $a1, $t0, 1
    if (a1 != 0) goto label_0x574620;                           // 0x00574550: bnez $a1, 0x574620
    /* nop */                                                   // 0x00574554: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574558: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057455c: lui $at, 7
    at = a2 + at;                                               // 0x00574560: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x7188);                          // 0x00574564: lhu $a1, -0x7188($at)
    if (a1 != 0) goto label_0x574594;                           // 0x00574568: bnez $a1, 0x574594
    at = 7 << 16;                                               // 0x0057456c: lui $at, 7
    a1 = *(int16_t*)((v1) + 0x1e);                              // 0x00574570: lh $a1, 0x1e($v1)
    a0 = 0x19e;                                                 // 0x00574574: addiu $a0, $zero, 0x19e
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574578: lw $v1, -0x5d90($gp)
    a1 = a1 << 1;                                               // 0x0057457c: sll $a1, $a1, 1
    *(uint16_t*)((v1) + 0x10) = a1;                             // 0x00574580: sh $a1, 0x10($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574584: lw $v1, -0x5d90($gp)
    goto label_0x574618;                                        // 0x00574588: b 0x574618
    *(uint16_t*)((v1) + 0x12) = a0;                             // 0x0057458c: sh $a0, 0x12($v1)
    at = 7 << 16;                                               // 0x00574590: lui $at, 7
label_0x574594:
    at = a2 + at;                                               // 0x00574594: addu $at, $a2, $at
    v1 = *(int8_t*)((at) + -0x7178);                            // 0x00574598: lb $v1, -0x7178($at)
    if (v1 == 0) goto label_0x5745b8;                           // 0x0057459c: beqz $v1, 0x5745b8
    /* nop */                                                   // 0x005745a0: nop 
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x005745a4: sh $zero, 0xa($a0)
    at = 7 << 16;                                               // 0x005745a8: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005745ac: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005745b0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7178) = 0;                            // 0x005745b4: sb $zero, -0x7178($at)
label_0x5745b8:
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x005745b8: lh $v1, 0xa($a0)
    if (v1 > 0) goto label_0x5745cc;                            // 0x005745bc: bgtz $v1, 0x5745cc
    /* nop */                                                   // 0x005745c0: nop 
    v1 = 0x28;                                                  // 0x005745c4: addiu $v1, $zero, 0x28
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005745c8: sh $v1, 0xc($a0)
label_0x5745cc:
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x005745cc: lh $v1, 0xa($a0)
    v1 = (v1 < 0xff) ? 1 : 0;                                   // 0x005745d0: slti $v1, $v1, 0xff
    if (v1 != 0) goto label_0x5745e4;                           // 0x005745d4: bnez $v1, 0x5745e4
    /* nop */                                                   // 0x005745d8: nop 
    v1 = -0x28;                                                 // 0x005745dc: addiu $v1, $zero, -0x28
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005745e0: sh $v1, 0xc($a0)
label_0x5745e4:
    a2 = *(int16_t*)((a0) + 0xa);                               // 0x005745e4: lh $a2, 0xa($a0)
    at = 7 << 16;                                               // 0x005745e8: lui $at, 7
    a1 = *(int16_t*)((a0) + 0xc);                               // 0x005745ec: lh $a1, 0xc($a0)
    v1 = 1;                                                     // 0x005745f0: addiu $v1, $zero, 1
    a1 = a2 + a1;                                               // 0x005745f4: addu $a1, $a2, $a1
    *(uint16_t*)((a0) + 0xa) = a1;                              // 0x005745f8: sh $a1, 0xa($a0)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005745fc: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00574600: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717b);                           // 0x00574604: lbu $a1, -0x717b($at)
    if (a1 != v1) goto label_0x574c20;                          // 0x00574608: bne $a1, $v1, 0x574c20
    /* nop */                                                   // 0x0057460c: nop 
    func_0057bd70();  // 57bd70                                 // 0x00574610: jal 0x57bd70
    /* nop */                                                   // 0x00574614: nop 
label_0x574618:
    goto label_0x574c24;                                        // 0x00574618: b 0x574c24
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0057461c: ld $ra, 0x90($sp)
label_0x574620:
    t1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574620: lw $t1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00574624: lui $at, 7
    a1 = 3;                                                     // 0x00574628: addiu $a1, $zero, 3
    at = t1 + at;                                               // 0x0057462c: addu $at, $t1, $at
    a2 = *(uint8_t*)((at) + -0x717e);                           // 0x00574630: lbu $a2, -0x717e($at)
    if (a2 == a1) goto label_0x574648;                          // 0x00574634: beq $a2, $a1, 0x574648
    t2 = 1;                                                     // 0x00574638: addiu $t2, $zero, 1
    goto label_0x574654;                                        // 0x0057463c: b 0x574654
    t2 = 0;                                                     // 0x00574640: move $t2, $zero
    t2 = 1;                                                     // 0x00574644: addiu $t2, $zero, 1
label_0x574648:
    goto label_0x574658;                                        // 0x00574648: b 0x574658
    t5 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057464c: lw $t5, -0x5d90($gp)
    t2 = 0;                                                     // 0x00574650: move $t2, $zero
label_0x574654:
    t5 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574654: lw $t5, -0x5d90($gp)
label_0x574658:
    a1 = *(int16_t*)((v1) + 0x1e);                              // 0x00574658: lh $a1, 0x1e($v1)
    a2 = *(int16_t*)((t5) + 0x10);                              // 0x0057465c: lh $a2, 0x10($t5)
    a1 = a1 + 0x248;                                            // 0x00574660: addiu $a1, $a1, 0x248
    at = (a1 < a2) ? 1 : 0;                                     // 0x00574664: slt $at, $a1, $a2
    if (at == 0) goto label_0x574674;                           // 0x00574668: beqz $at, 0x574674
    a3 = t5 + 0x10;                                             // 0x0057466c: addiu $a3, $t5, 0x10
    t2 = 0;                                                     // 0x00574670: move $t2, $zero
label_0x574674:
    t3 = *(int16_t*)((v1) + 0x1a);                              // 0x00574674: lh $t3, 0x1a($v1)
    a2 = *(int16_t*)((t5) + 0x12);                              // 0x00574678: lh $a2, 0x12($t5)
    t3 = t3 + 0x17c;                                            // 0x0057467c: addiu $t3, $t3, 0x17c
    at = (t3 < a2) ? 1 : 0;                                     // 0x00574680: slt $at, $t3, $a2
    if (at == 0) goto label_0x574690;                           // 0x00574684: beqz $at, 0x574690
    a1 = t5 + 0x12;                                             // 0x00574688: addiu $a1, $t5, 0x12
    t2 = 0;                                                     // 0x0057468c: move $t2, $zero
label_0x574690:
    at = 7 << 16;                                               // 0x00574690: lui $at, 7
    t3 = 2;                                                     // 0x00574694: addiu $t3, $zero, 2
    at = t1 + at;                                               // 0x00574698: addu $at, $t1, $at
    t4 = *(uint8_t*)((at) + -0x717b);                           // 0x0057469c: lbu $t4, -0x717b($at)
    if (t4 == t3) goto label_0x5746c0;                          // 0x005746a0: beq $t4, $t3, 0x5746c0
    at = 7 << 16;                                               // 0x005746a4: lui $at, 7
    t3 = 1;                                                     // 0x005746a8: addiu $t3, $zero, 1
    if (t4 == t3) goto label_0x5746bc;                          // 0x005746ac: beq $t4, $t3, 0x5746bc
    /* nop */                                                   // 0x005746b0: nop 
    goto label_0x574bac;                                        // 0x005746b4: b 0x574bac
    v1 = (int64_t)t2 << 0x38;                                   // 0x005746b8: dsll32 $v1, $t2, 0x18
label_0x5746bc:
    at = 7 << 16;                                               // 0x005746bc: lui $at, 7
label_0x5746c0:
    at = t1 + at;                                               // 0x005746c0: addu $at, $t1, $at
    t3 = *(uint8_t*)((at) + -0x717d);                           // 0x005746c4: lbu $t3, -0x717d($at)
    if (t3 != 0) goto label_0x574ba8;                           // 0x005746c8: bnez $t3, 0x574ba8
    /* nop */                                                   // 0x005746cc: nop 
    t3 = *(int32_t*)((t5) + 0x20);                              // 0x005746d0: lw $t3, 0x20($t5)
    at = 6 << 16;                                               // 0x005746d4: lui $at, 6
    t3 = t3 << 2;                                               // 0x005746d8: sll $t3, $t3, 2
    t3 = t3 + t1;                                               // 0x005746dc: addu $t3, $t3, $t1
    at = t3 + at;                                               // 0x005746e0: addu $at, $t3, $at
    t3 = *(int32_t*)((at) + -0x40);                             // 0x005746e4: lw $t3, -0x40($at)
    if (t3 == 0) goto label_0x574ba8;                           // 0x005746e8: beqz $t3, 0x574ba8
    /* nop */                                                   // 0x005746ec: nop 
    t4 = *(uint8_t*)((t3) + 2);                                 // 0x005746f0: lbu $t4, 2($t3)
    t3 = 8;                                                     // 0x005746f4: addiu $t3, $zero, 8
    if (t4 == t3) goto label_0x574ba8;                          // 0x005746f8: beq $t4, $t3, 0x574ba8
    /* nop */                                                   // 0x005746fc: nop 
    t0 = t0 & 4;                                                // 0x00574700: andi $t0, $t0, 4
    t0 = t0 >> 2;                                               // 0x00574704: sra $t0, $t0, 2
    if (t0 == 0) goto label_0x574730;                           // 0x00574708: beqz $t0, 0x574730
    /* nop */                                                   // 0x0057470c: nop 
    t0 = *(int16_t*)((v1) + 0x1c);                              // 0x00574710: lh $t0, 0x1c($v1)
    v1 = 0x19c;                                                 // 0x00574714: addiu $v1, $zero, 0x19c
    v1 = v1 - t0;                                               // 0x00574718: subu $v1, $v1, $t0
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x0057471c: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x574748;                           // 0x00574720: bnez $v1, 0x574748
    /* nop */                                                   // 0x00574724: nop 
    goto label_0x574ba8;                                        // 0x00574728: b 0x574ba8
    /* nop */                                                   // 0x0057472c: nop 
label_0x574730:
    t0 = *(int16_t*)((v1) + 0x1c);                              // 0x00574730: lh $t0, 0x1c($v1)
    v1 = 0x1b0;                                                 // 0x00574734: addiu $v1, $zero, 0x1b0
    v1 = v1 - t0;                                               // 0x00574738: subu $v1, $v1, $t0
    at = (a2 < v1) ? 1 : 0;                                     // 0x0057473c: slt $at, $a2, $v1
    if (at == 0) goto label_0x574ba8;                           // 0x00574740: beqz $at, 0x574ba8
    /* nop */                                                   // 0x00574744: nop 
label_0x574748:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574748: lw $v1, -0x5d94($gp)
    s0 = 0;                                                     // 0x0057474c: move $s0, $zero
    fp = 0x12;                                                  // 0x00574750: addiu $fp, $zero, 0x12
    s7 = 0xd;                                                   // 0x00574754: addiu $s7, $zero, 0xd
    t4 = 2;                                                     // 0x00574758: addiu $t4, $zero, 2
    t5 = 6;                                                     // 0x0057475c: addiu $t5, $zero, 6
    t6 = 7;                                                     // 0x00574760: addiu $t6, $zero, 7
    t7 = 8;                                                     // 0x00574764: addiu $t7, $zero, 8
    t8 = 3;                                                     // 0x00574768: addiu $t8, $zero, 3
    t9 = 4;                                                     // 0x0057476c: addiu $t9, $zero, 4
    s3 = 5;                                                     // 0x00574770: addiu $s3, $zero, 5
    s4 = 0xb;                                                   // 0x00574774: addiu $s4, $zero, 0xb
    t0 = v1 + 4;                                                // 0x00574778: addiu $t0, $v1, 4
    a2 = v1 + 8;                                                // 0x0057477c: addiu $a2, $v1, 8
    goto label_0x574b98;                                        // 0x00574780: b 0x574b98
    s5 = 0xc;                                                   // 0x00574784: addiu $s5, $zero, 0xc
    v1 = s0 & 0xffff;                                           // 0x00574788: andi $v1, $s0, 0xffff
label_0x57478c:
    at = 6 << 16;                                               // 0x0057478c: lui $at, 6
    s2 = v1 << 2;                                               // 0x00574790: sll $s2, $v1, 2
    v1 = t1 + s2;                                               // 0x00574794: addu $v1, $t1, $s2
    at = v1 + at;                                               // 0x00574798: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0057479c: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x574ba8;                           // 0x005747a0: beqz $v1, 0x574ba8
    /* nop */                                                   // 0x005747a4: nop 
    t3 = *(uint8_t*)(v1);                                       // 0x005747a8: lbu $t3, 0($v1)
    if (t3 == 0) goto label_0x574b90;                           // 0x005747ac: beqz $t3, 0x574b90
    /* nop */                                                   // 0x005747b0: nop 
    s6 = *(uint8_t*)((v1) + 2);                                 // 0x005747b4: lbu $s6, 2($v1)
    if (s6 == s5) goto label_0x574850;                          // 0x005747b8: beq $s6, $s5, 0x574850
    /* nop */                                                   // 0x005747bc: nop 
    if (s6 == s4) goto label_0x574850;                          // 0x005747c0: beq $s6, $s4, 0x574850
    /* nop */                                                   // 0x005747c4: nop 
    if (s6 == s3) goto label_0x574850;                          // 0x005747c8: beq $s6, $s3, 0x574850
    /* nop */                                                   // 0x005747cc: nop 
    if (s6 == t9) goto label_0x574850;                          // 0x005747d0: beq $s6, $t9, 0x574850
    /* nop */                                                   // 0x005747d4: nop 
    if (s6 == t8) goto label_0x574850;                          // 0x005747d8: beq $s6, $t8, 0x574850
    /* nop */                                                   // 0x005747dc: nop 
    if (s6 == t7) goto label_0x574850;                          // 0x005747e0: beq $s6, $t7, 0x574850
    /* nop */                                                   // 0x005747e4: nop 
    if (s6 == t6) goto label_0x574850;                          // 0x005747e8: beq $s6, $t6, 0x574850
    /* nop */                                                   // 0x005747ec: nop 
    if (s6 == t5) goto label_0x574850;                          // 0x005747f0: beq $s6, $t5, 0x574850
    /* nop */                                                   // 0x005747f4: nop 
    if (s6 == t4) goto label_0x574850;                          // 0x005747f8: beq $s6, $t4, 0x574850
    /* nop */                                                   // 0x005747fc: nop 
    if (s6 == s7) goto label_0x57483c;                          // 0x00574800: beq $s6, $s7, 0x57483c
    /* nop */                                                   // 0x00574804: nop 
    if (s6 == fp) goto label_0x574824;                          // 0x00574808: beq $s6, $fp, 0x574824
    /* nop */                                                   // 0x0057480c: nop 
    t3 = 0x11;                                                  // 0x00574810: addiu $t3, $zero, 0x11
    if (s6 == t3) goto label_0x574824;                          // 0x00574814: beq $s6, $t3, 0x574824
    /* nop */                                                   // 0x00574818: nop 
    goto label_0x574b94;                                        // 0x0057481c: b 0x574b94
    v1 = s0 + 1;                                                // 0x00574820: addiu $v1, $s0, 1
label_0x574824:
    t3 = *(int32_t*)((v1) + 0x60);                              // 0x00574824: lw $t3, 0x60($v1)
    t3 = *(uint8_t*)(t3);                                       // 0x00574828: lbu $t3, 0($t3)
    if (t3 != 0) goto label_0x574850;                           // 0x0057482c: bnez $t3, 0x574850
    /* nop */                                                   // 0x00574830: nop 
    goto label_0x574b90;                                        // 0x00574834: b 0x574b90
    /* nop */                                                   // 0x00574838: nop 
label_0x57483c:
    t3 = t3 & 0xff;                                             // 0x0057483c: andi $t3, $t3, 0xff
    if (t3 == t8) goto label_0x574850;                          // 0x00574840: beq $t3, $t8, 0x574850
    /* nop */                                                   // 0x00574844: nop 
    if (t3 != s3) goto label_0x574b90;                          // 0x00574848: bne $t3, $s3, 0x574b90
    /* nop */                                                   // 0x0057484c: nop 
label_0x574850:
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x00574850: lwc1 $f0, 0($t0)
    t3 = *(int16_t*)(a3);                                       // 0x00574854: lh $t3, 0($a3)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00574858: lwc1 $f1, 0x34($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057485c: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x00574860: sub.s $f2, $f1, $f0
    FPU_F0 = t3;  // move to FPU (bit copy)                     // 0x00574864: mtc1 $t3, $f0
    /* nop */                                                   // 0x00574868: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057486c: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x00574870: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x574b90;                          // 0x00574874: bc1t 0x574b90
    /* nop */                                                   // 0x00574878: nop 
    at = 5 << 16;                                               // 0x0057487c: lui $at, 5
    t3 = t1 + s2;                                               // 0x00574880: addu $t3, $t1, $s2
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x00574884: ori $at, $at, 0xffc0
    t3 = t3 + at;                                               // 0x00574888: addu $t3, $t3, $at
    t3 = *(int32_t*)(t3);                                       // 0x0057488c: lw $t3, 0($t3)
    FPU_F0 = *(float*)((t3) + 0x40);  // Load float             // 0x00574890: lwc1 $f0, 0x40($t3)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00574894: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00574898: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x574b90;                         // 0x0057489c: bc1f 0x574b90
    /* nop */                                                   // 0x005748a0: nop 
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005748a4: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x005748a8: lwc1 $f1, 0x38($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005748ac: cvt.s.w $f0, $f0
    v1 = *(int16_t*)(a1);                                       // 0x005748b0: lh $v1, 0($a1)
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x005748b4: sub.s $f2, $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005748b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005748bc: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005748c0: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005748c4: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x574b90;                          // 0x005748c8: bc1t 0x574b90
    /* nop */                                                   // 0x005748cc: nop 
    FPU_F0 = *(float*)((t3) + 0x44);  // Load float             // 0x005748d0: lwc1 $f0, 0x44($t3)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005748d4: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005748d8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x574b90;                         // 0x005748dc: bc1f 0x574b90
    /* nop */                                                   // 0x005748e0: nop 
    at = 7 << 16;                                               // 0x005748e4: lui $at, 7
    at = t1 + at;                                               // 0x005748e8: addu $at, $t1, $at
    v0 = *(int8_t*)((at) + -0x7178);                            // 0x005748ec: lb $v0, -0x7178($at)
    if (v0 == 0) goto label_0x57490c;                           // 0x005748f0: beqz $v0, 0x57490c
    /* nop */                                                   // 0x005748f4: nop 
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x005748f8: sh $zero, 0xa($a0)
    at = 7 << 16;                                               // 0x005748fc: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574900: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00574904: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x7178) = 0;                            // 0x00574908: sb $zero, -0x7178($at)
label_0x57490c:
    v0 = *(int16_t*)((a0) + 0xa);                               // 0x0057490c: lh $v0, 0xa($a0)
    if (v0 > 0) goto label_0x574920;                            // 0x00574910: bgtz $v0, 0x574920
    /* nop */                                                   // 0x00574914: nop 
    v0 = 0x28;                                                  // 0x00574918: addiu $v0, $zero, 0x28
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x0057491c: sh $v0, 0xc($a0)
label_0x574920:
    v0 = *(int16_t*)((a0) + 0xa);                               // 0x00574920: lh $v0, 0xa($a0)
    v0 = (v0 < 0xff) ? 1 : 0;                                   // 0x00574924: slti $v0, $v0, 0xff
    if (v0 != 0) goto label_0x574938;                           // 0x00574928: bnez $v0, 0x574938
    /* nop */                                                   // 0x0057492c: nop 
    v0 = -0x28;                                                 // 0x00574930: addiu $v0, $zero, -0x28
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00574934: sh $v0, 0xc($a0)
label_0x574938:
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x00574938: lh $v1, 0xa($a0)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0057493c: lh $v0, 0xc($a0)
    v0 = v1 + v0;                                               // 0x00574940: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa) = v0;                              // 0x00574944: sh $v0, 0xa($a0)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00574948: lh $v0, 0xc($a0)
    if (v0 <= 0) goto label_0x574964;                           // 0x0057494c: blez $v0, 0x574964
    v0 = 0xff0a << 16;                                          // 0x00574950: lui $v0, 0xff0a
    v0 = 0xff80 << 16;                                          // 0x00574954: lui $v0, 0xff80
    goto label_0x574968;                                        // 0x00574958: b 0x574968
    s4 = 0xff808080;  // v0 | 0x8080                            // 0x0057495c: ori $s4, $v0, 0x8080
    v0 = 0xff0a << 16;                                          // 0x00574960: lui $v0, 0xff0a
label_0x574964:
    s4 = 0xff0a0a0a;  // v0 | 0xa0a                             // 0x00574964: ori $s4, $v0, 0xa0a
label_0x574968:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574968: lw $v1, -0x5d98($gp)
    v0 = 0x4000 << 16;                                          // 0x0057496c: lui $v0, 0x4000
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574970: lw $a2, -0x5d94($gp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00574974: mtc1 $v0, $f3
    at = 6 << 16;                                               // 0x00574978: lui $at, 6
    a0 = s4;                                                    // 0x0057497c: move $a0, $s4
    a1 = 3;                                                     // 0x00574980: addiu $a1, $zero, 3
    v0 = s2 + v1;                                               // 0x00574984: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x00574988: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0057498c: lw $v0, -0x40($at)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00574990: lwc1 $f0, 8($a2)
    FPU_F4 = *(float*)((a2) + 4);  // Load float                // 0x00574994: lwc1 $f4, 4($a2)
    FPU_F6 = *(float*)((v0) + 0x34);  // Load float             // 0x00574998: lwc1 $f6, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x0057499c: lwc1 $f1, 0x40($v0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005749a0: cvt.s.w $f2, $f0
    FPU_F5 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005749a4: cvt.s.w $f5, $f4
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x005749a8: add.s $f1, $f6, $f1
    FPU_F1 = FPU_F1 - FPU_F5;                                   // 0x005749ac: sub.s $f1, $f1, $f5
    FPU_F4 = FPU_F6 - FPU_F5;                                   // 0x005749b0: sub.s $f4, $f6, $f5
    FPU_F7 = *(float*)((v0) + 0x38);  // Load float             // 0x005749b4: lwc1 $f7, 0x38($v0)
    FPU_F0 = *(float*)((v0) + 0x44);  // Load float             // 0x005749b8: lwc1 $f0, 0x44($v0)
    FPU_F14 = FPU_F3 + FPU_F1;                                  // 0x005749bc: add.s $f14, $f3, $f1
    FPU_F1 = FPU_F7 - FPU_F2;                                   // 0x005749c0: sub.s $f1, $f7, $f2
    FPU_F0 = FPU_F7 + FPU_F0;                                   // 0x005749c4: add.s $f0, $f7, $f0
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x005749c8: sub.s $f0, $f0, $f2
    FPU_F12 = FPU_F4 - FPU_F3;                                  // 0x005749cc: sub.s $f12, $f4, $f3
    FPU_F13 = FPU_F1 - FPU_F3;                                  // 0x005749d0: sub.s $f13, $f1, $f3
    func_005790e0();  // 5790e0                                 // 0x005749d4: jal 0x5790e0
    FPU_F15 = FPU_F3 + FPU_F0;                                  // 0x005749d8: add.s $f15, $f3, $f0
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005749dc: lw $a1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005749e0: lui $at, 6
    v1 = 2;                                                     // 0x005749e4: addiu $v1, $zero, 2
    a0 = s2 + a1;                                               // 0x005749e8: addu $a0, $s2, $a1
    at = a0 + at;                                               // 0x005749ec: addu $at, $a0, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x005749f0: lw $a2, -0x40($at)
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x005749f4: lbu $a0, 2($a2)
    if (a0 != v1) goto label_0x574b78;                          // 0x005749f8: bne $a0, $v1, 0x574b78
    /* nop */                                                   // 0x005749fc: nop 
    s3 = s1 << 2;                                               // 0x00574a00: sll $s3, $s1, 2
    at = 6 << 16;                                               // 0x00574a04: lui $at, 6
    v1 = s3 + a1;                                               // 0x00574a08: addu $v1, $s3, $a1
    at = v1 + at;                                               // 0x00574a0c: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x44);                             // 0x00574a10: lw $a0, -0x44($at)
    if (a0 == 0) goto label_0x574ab4;                           // 0x00574a14: beqz $a0, 0x574ab4
    /* nop */                                                   // 0x00574a18: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x00574a1c: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x574ab4;                           // 0x00574a20: beqz $v1, 0x574ab4
    /* nop */                                                   // 0x00574a24: nop 
    a1 = *(int32_t*)((a2) + 0x60);                              // 0x00574a28: lw $a1, 0x60($a2)
    func_0010ab20();  // 10ab20                                 // 0x00574a2c: jal 0x10ab20
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x00574a30: lw $a0, 0x60($a0)
    if (v0 != 0) goto label_0x574ab4;                           // 0x00574a34: bnez $v0, 0x574ab4
    /* nop */                                                   // 0x00574a38: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574a3c: lw $a2, -0x5d98($gp)
    v0 = 0x4000 << 16;                                          // 0x00574a40: lui $v0, 0x4000
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574a44: lw $a3, -0x5d94($gp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00574a48: mtc1 $v0, $f3
    v1 = s3;                                                    // 0x00574a4c: move $v1, $s3
    at = 6 << 16;                                               // 0x00574a50: lui $at, 6
    a0 = s4;                                                    // 0x00574a54: move $a0, $s4
    a1 = 3;                                                     // 0x00574a58: addiu $a1, $zero, 3
    v0 = v1 + a2;                                               // 0x00574a5c: addu $v0, $v1, $a2
    at = v0 + at;                                               // 0x00574a60: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x44);                             // 0x00574a64: lw $v0, -0x44($at)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x00574a68: lwc1 $f0, 8($a3)
    FPU_F4 = *(float*)((a3) + 4);  // Load float                // 0x00574a6c: lwc1 $f4, 4($a3)
    FPU_F6 = *(float*)((v0) + 0x34);  // Load float             // 0x00574a70: lwc1 $f6, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x00574a74: lwc1 $f1, 0x40($v0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00574a78: cvt.s.w $f2, $f0
    FPU_F5 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00574a7c: cvt.s.w $f5, $f4
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x00574a80: add.s $f1, $f6, $f1
    FPU_F1 = FPU_F1 - FPU_F5;                                   // 0x00574a84: sub.s $f1, $f1, $f5
    FPU_F4 = FPU_F6 - FPU_F5;                                   // 0x00574a88: sub.s $f4, $f6, $f5
    FPU_F7 = *(float*)((v0) + 0x38);  // Load float             // 0x00574a8c: lwc1 $f7, 0x38($v0)
    FPU_F0 = *(float*)((v0) + 0x44);  // Load float             // 0x00574a90: lwc1 $f0, 0x44($v0)
    FPU_F14 = FPU_F3 + FPU_F1;                                  // 0x00574a94: add.s $f14, $f3, $f1
    FPU_F1 = FPU_F7 - FPU_F2;                                   // 0x00574a98: sub.s $f1, $f7, $f2
    FPU_F0 = FPU_F7 + FPU_F0;                                   // 0x00574a9c: add.s $f0, $f7, $f0
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00574aa0: sub.s $f0, $f0, $f2
    FPU_F12 = FPU_F4 - FPU_F3;                                  // 0x00574aa4: sub.s $f12, $f4, $f3
    FPU_F13 = FPU_F1 - FPU_F3;                                  // 0x00574aa8: sub.s $f13, $f1, $f3
    func_005790e0();  // 5790e0                                 // 0x00574aac: jal 0x5790e0
    FPU_F15 = FPU_F3 + FPU_F0;                                  // 0x00574ab0: add.s $f15, $f3, $f0
label_0x574ab4:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574ab4: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00574ab8: lui $at, 6
    v1 = s3 + a0;                                               // 0x00574abc: addu $v1, $s3, $a0
    at = v1 + at;                                               // 0x00574ac0: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x3c);                             // 0x00574ac4: lw $a1, -0x3c($at)
    if (a1 == 0) goto label_0x574b78;                           // 0x00574ac8: beqz $a1, 0x574b78
    /* nop */                                                   // 0x00574acc: nop 
    v1 = *(uint8_t*)(a1);                                       // 0x00574ad0: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x574b78;                           // 0x00574ad4: beqz $v1, 0x574b78
    /* nop */                                                   // 0x00574ad8: nop 
    v0 = s2 + a0;                                               // 0x00574adc: addu $v0, $s2, $a0
    at = 6 << 16;                                               // 0x00574ae0: lui $at, 6
    at = v0 + at;                                               // 0x00574ae4: addu $at, $v0, $at
    a0 = *(int32_t*)((a1) + 0x60);                              // 0x00574ae8: lw $a0, 0x60($a1)
    v0 = *(int32_t*)((at) + -0x40);                             // 0x00574aec: lw $v0, -0x40($at)
    func_0010ab20();  // 10ab20                                 // 0x00574af0: jal 0x10ab20
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x00574af4: lw $a1, 0x60($v0)
    if (v0 != 0) goto label_0x574b78;                           // 0x00574af8: bnez $v0, 0x574b78
    /* nop */                                                   // 0x00574afc: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574b00: lw $a2, -0x5d98($gp)
    v0 = 0x4000 << 16;                                          // 0x00574b04: lui $v0, 0x4000
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574b08: lw $a3, -0x5d94($gp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00574b0c: mtc1 $v0, $f3
    v1 = s1 << 2;                                               // 0x00574b10: sll $v1, $s1, 2
    at = 6 << 16;                                               // 0x00574b14: lui $at, 6
    a0 = s4;                                                    // 0x00574b18: move $a0, $s4
    a1 = 3;                                                     // 0x00574b1c: addiu $a1, $zero, 3
    v0 = v1 + a2;                                               // 0x00574b20: addu $v0, $v1, $a2
    at = v0 + at;                                               // 0x00574b24: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x3c);                             // 0x00574b28: lw $v0, -0x3c($at)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x00574b2c: lwc1 $f0, 8($a3)
    FPU_F4 = *(float*)((a3) + 4);  // Load float                // 0x00574b30: lwc1 $f4, 4($a3)
    FPU_F6 = *(float*)((v0) + 0x34);  // Load float             // 0x00574b34: lwc1 $f6, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x00574b38: lwc1 $f1, 0x40($v0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00574b3c: cvt.s.w $f2, $f0
    FPU_F5 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00574b40: cvt.s.w $f5, $f4
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x00574b44: add.s $f1, $f6, $f1
    FPU_F1 = FPU_F1 - FPU_F5;                                   // 0x00574b48: sub.s $f1, $f1, $f5
    FPU_F4 = FPU_F6 - FPU_F5;                                   // 0x00574b4c: sub.s $f4, $f6, $f5
    FPU_F7 = *(float*)((v0) + 0x38);  // Load float             // 0x00574b50: lwc1 $f7, 0x38($v0)
    FPU_F0 = *(float*)((v0) + 0x44);  // Load float             // 0x00574b54: lwc1 $f0, 0x44($v0)
    FPU_F14 = FPU_F3 + FPU_F1;                                  // 0x00574b58: add.s $f14, $f3, $f1
    FPU_F1 = FPU_F7 - FPU_F2;                                   // 0x00574b5c: sub.s $f1, $f7, $f2
    FPU_F0 = FPU_F7 + FPU_F0;                                   // 0x00574b60: add.s $f0, $f7, $f0
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00574b64: sub.s $f0, $f0, $f2
    FPU_F12 = FPU_F4 - FPU_F3;                                  // 0x00574b68: sub.s $f12, $f4, $f3
    FPU_F13 = FPU_F1 - FPU_F3;                                  // 0x00574b6c: sub.s $f13, $f1, $f3
    func_005790e0();  // 5790e0                                 // 0x00574b70: jal 0x5790e0
    FPU_F15 = FPU_F3 + FPU_F0;                                  // 0x00574b74: add.s $f15, $f3, $f0
label_0x574b78:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574b78: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00574b7c: lui $at, 7
    t2 = 1;                                                     // 0x00574b80: addiu $t2, $zero, 1
    at = v1 + at;                                               // 0x00574b84: addu $at, $v1, $at
    goto label_0x574ba8;                                        // 0x00574b88: b 0x574ba8
    *(uint16_t*)((at) + -0x7188) = s0;                          // 0x00574b8c: sh $s0, -0x7188($at)
label_0x574b90:
    v1 = s0 + 1;                                                // 0x00574b90: addiu $v1, $s0, 1
label_0x574b94:
    s0 = v1 & 0xffff;                                           // 0x00574b94: andi $s0, $v1, 0xffff
label_0x574b98:
    s1 = s0 & 0xffff;                                           // 0x00574b98: andi $s1, $s0, 0xffff
    v1 = (s1 < 0x1f4) ? 1 : 0;                                  // 0x00574b9c: slti $v1, $s1, 0x1f4
    if (v1 != 0) goto label_0x57478c;                           // 0x00574ba0: bnez $v1, 0x57478c
    v1 = s0 & 0xffff;                                           // 0x00574ba4: andi $v1, $s0, 0xffff
label_0x574ba8:
    v1 = (int64_t)t2 << 0x38;                                   // 0x00574ba8: dsll32 $v1, $t2, 0x18
label_0x574bac:
    a0 = 1;                                                     // 0x00574bac: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00574bb0: dsra32 $v1, $v1, 0x18
    if (v1 == a0) goto label_0x574bfc;                          // 0x00574bb4: beq $v1, $a0, 0x574bfc
    /* nop */                                                   // 0x00574bb8: nop 
    if (v1 == 0) goto label_0x574bcc;                           // 0x00574bbc: beqz $v1, 0x574bcc
    /* nop */                                                   // 0x00574bc0: nop 
    goto label_0x574c20;                                        // 0x00574bc4: b 0x574c20
    /* nop */                                                   // 0x00574bc8: nop 
label_0x574bcc:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574bcc: lw $v0, -0x5d90($gp)
    a0 = 0;                                                     // 0x00574bd0: move $a0, $zero
    v1 = *(int16_t*)((v0) + 0x10);                              // 0x00574bd4: lh $v1, 0x10($v0)
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x00574bd8: lh $v0, 0x12($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00574bdc: mtc1 $v1, $f1
    /* nop */                                                   // 0x00574be0: nop 
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00574be4: cvt.s.w $f12, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00574be8: mtc1 $v0, $f0
    func_00577bb0();  // 577bb0                                 // 0x00574bec: jal 0x577bb0
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00574bf0: cvt.s.w $f13, $f0
    goto label_0x574c20;                                        // 0x00574bf4: b 0x574c20
    /* nop */                                                   // 0x00574bf8: nop 
label_0x574bfc:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574bfc: lw $v0, -0x5d90($gp)
    v1 = *(int16_t*)((v0) + 0x10);                              // 0x00574c00: lh $v1, 0x10($v0)
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x00574c04: lh $v0, 0x12($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00574c08: mtc1 $v1, $f1
    /* nop */                                                   // 0x00574c0c: nop 
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00574c10: cvt.s.w $f12, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00574c14: mtc1 $v0, $f0
    func_00577bb0();  // 577bb0                                 // 0x00574c18: jal 0x577bb0
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00574c1c: cvt.s.w $f13, $f0
label_0x574c20:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00574c20: ld $ra, 0x90($sp)
label_0x574c24:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00574c24: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00574c28: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00574c2c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00574c30: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00574c34: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00574c38: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00574c3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00574c40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00574c44: lq $s0, 0($sp)
    return;                                                     // 0x00574c48: jr $ra
    sp = sp + 0xa0;                                             // 0x00574c4c: addiu $sp, $sp, 0xa0
}