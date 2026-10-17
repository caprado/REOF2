void func_00696610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x00696610: addiu $sp, $sp, -0x1b0
    at = 0x49 << 16;                                            // 0x00696614: lui $at, 0x49
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00696618: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0069661c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00696620: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00696624: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00696628: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0069662c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00696630: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00696634: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00696638: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069663c: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00696640: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6971cc;                           // 0x00696644: bnez $v1, 0x6971cc
    s2 = 0;                                                     // 0x00696648: move $s2, $zero
    at = 0x31 << 16;                                            // 0x0069664c: lui $at, 0x31
    a3 = 0x76 << 16;                                            // 0x00696650: lui $a3, 0x76
    t0 = g_003137bc;  // Global at 0x003137bc                   // 0x00696654: lhu $t0, 0x37bc($at)
    v0 = 0x76 << 16;                                            // 0x00696658: lui $v0, 0x76
    a3 = 0x007666b0;  // a3 + 0x66b0                            // 0x0069665c: addiu $a3, $a3, 0x66b0
    v0 = 0x00766630;  // v0 + 0x6630                            // 0x00696660: addiu $v0, $v0, 0x6630
    v1 = 0x76 << 16;                                            // 0x00696664: lui $v1, 0x76
    g_0024b1d4 = 0;  // Global at 0x0024b1d4 (gp-0x5f1c)        // 0x00696668: sb $zero, -0x5f1c($gp)
    v1 = 0x00760630;  // v1 + 0x630                             // 0x0069666c: addiu $v1, $v1, 0x630
    a0 = sp + 0xa0;                                             // 0x00696670: addiu $a0, $sp, 0xa0
    a1 = 0;                                                     // 0x00696674: move $a1, $zero
    a2 = 0x100;                                                 // 0x00696678: addiu $a2, $zero, 0x100
    a3 = a3 + t0;                                               // 0x0069667c: addu $a3, $a3, $t0
    v0 = v0 + t0;                                               // 0x00696680: addu $v0, $v0, $t0
    a3 = *(uint8_t*)(a3);                                       // 0x00696684: lbu $a3, 0($a3)
    fp = *(uint8_t*)(v0);                                       // 0x00696688: lbu $fp, 0($v0)
    v0 = a3 << 1;                                               // 0x0069668c: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x00696690: addu $v0, $v0, $a3
    v0 = v0 << 5;                                               // 0x00696694: sll $v0, $v0, 5
    func_00107c70();  // 107c70                                 // 0x00696698: jal 0x107c70
    s4 = v1 + v0;                                               // 0x0069669c: addu $s4, $v1, $v0
    a0 = sp + 0x1a0;                                            // 0x006966a0: addiu $a0, $sp, 0x1a0
    a1 = 0;                                                     // 0x006966a4: move $a1, $zero
    a2 = 8;                                                     // 0x006966a8: addiu $a2, $zero, 8
    func_00107c70();  // 107c70                                 // 0x006966ac: jal 0x107c70
    s0 = 0;                                                     // 0x006966b0: move $s0, $zero
    s1 = 0;                                                     // 0x006966b4: move $s1, $zero
    s3 = 0;                                                     // 0x006966b8: move $s3, $zero
    goto label_0x696b50;                                        // 0x006966bc: b 0x696b50
    s7 = sp + 0xab;                                             // 0x006966c0: addiu $s7, $sp, 0xab
label_0x6966c4:
    a0 = 0x49 << 16;                                            // 0x006966c4: lui $a0, 0x49
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006966c8: sb $v0, 1($s4)
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x006966cc: addiu $a0, $a0, -0x190
    v1 = *(uint8_t*)((s4) + 4);                                 // 0x006966d0: lbu $v1, 4($s4)
    v0 = 1;                                                     // 0x006966d4: addiu $v0, $zero, 1
    a1 = (unsigned)v1 >> 5;                                     // 0x006966d8: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006966dc: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x006966e0: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x006966e4: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x006966e8: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + 0x10b4);                            // 0x006966ec: lw $v0, 0x10b4($v0)
    v0 = v0 & v1;                                               // 0x006966f0: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x696b44;                           // 0x006966f4: beqz $v0, 0x696b44
    v0 = s3 + 1;                                                // 0x006966f8: addiu $v0, $s3, 1
    func_001b7a70();  // 1b7a70                                 // 0x006966fc: jal 0x1b7a70
    a0 = 0x46;                                                  // 0x00696700: addiu $a0, $zero, 0x46
    if (v0 != 0) goto label_0x696784;                           // 0x00696704: bnez $v0, 0x696784
    a0 = 0x23;                                                  // 0x00696708: addiu $a0, $zero, 0x23
    a0 = *(uint8_t*)((s4) + 2);                                 // 0x0069670c: lbu $a0, 2($s4)
    v0 = 0xa;                                                   // 0x00696710: addiu $v0, $zero, 0xa
    if (a0 != v0) goto label_0x696730;                          // 0x00696714: bne $a0, $v0, 0x696730
    v0 = 0x29;                                                  // 0x00696718: addiu $v0, $zero, 0x29
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x0069671c: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696720: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x696b40;                          // 0x00696724: beq $v1, $v0, 0x696b40
    /* nop */                                                   // 0x00696728: nop 
    v0 = 0x29;                                                  // 0x0069672c: addiu $v0, $zero, 0x29
label_0x696730:
    if (a0 != v0) goto label_0x69674c;                          // 0x00696730: bne $a0, $v0, 0x69674c
    v0 = 0x1d;                                                  // 0x00696734: addiu $v0, $zero, 0x1d
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696738: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x0069673c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x696b40;                          // 0x00696740: beq $v1, $v0, 0x696b40
    /* nop */                                                   // 0x00696744: nop 
    v0 = 0x1d;                                                  // 0x00696748: addiu $v0, $zero, 0x1d
label_0x69674c:
    if (a0 != v0) goto label_0x696768;                          // 0x0069674c: bne $a0, $v0, 0x696768
    v0 = 0x13;                                                  // 0x00696750: addiu $v0, $zero, 0x13
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696754: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696758: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x696b40;                          // 0x0069675c: beq $v1, $v0, 0x696b40
    /* nop */                                                   // 0x00696760: nop 
    v0 = 0x13;                                                  // 0x00696764: addiu $v0, $zero, 0x13
label_0x696768:
    if (a0 != v0) goto label_0x696780;                          // 0x00696768: bne $a0, $v0, 0x696780
    /* nop */                                                   // 0x0069676c: nop 
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696770: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696774: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x696b40;                          // 0x00696778: beq $v1, $v0, 0x696b40
    /* nop */                                                   // 0x0069677c: nop 
label_0x696780:
    a0 = 0x23;                                                  // 0x00696780: addiu $a0, $zero, 0x23
label_0x696784:
    func_001b7a70();  // 1b7a70                                 // 0x00696784: jal 0x1b7a70
    /* nop */                                                   // 0x00696788: nop 
    if (v0 == 0) goto label_0x6967a4;                           // 0x0069678c: beqz $v0, 0x6967a4
    /* nop */                                                   // 0x00696790: nop 
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x00696794: lbu $v1, 2($s4)
    v0 = 0x16;                                                  // 0x00696798: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x696b40;                          // 0x0069679c: beq $v1, $v0, 0x696b40
    /* nop */                                                   // 0x006967a0: nop 
label_0x6967a4:
    v0 = *(uint8_t*)((s4) + 0x26);                              // 0x006967a4: lbu $v0, 0x26($s4)
    if (v0 != 0) goto label_0x696b40;                           // 0x006967a8: bnez $v0, 0x696b40
    a0 = 1;                                                     // 0x006967ac: addiu $a0, $zero, 1
    func_006958a0();  // 6958a0                                 // 0x006967b0: jal 0x6958a0
    /* nop */                                                   // 0x006967b4: nop 
    if (v0 == 0) goto label_0x6971cc;                           // 0x006967b8: beqz $v0, 0x6971cc
    s5 = v0;                                                    // 0x006967bc: move $s5, $v0
    v1 = 1;                                                     // 0x006967c0: addiu $v1, $zero, 1
    a3 = 0x43 << 16;                                            // 0x006967c4: lui $a3, 0x43
    *(uint8_t*)(s5) = v1;                                       // 0x006967c8: sb $v1, 0($s5)
    v0 = 2;                                                     // 0x006967cc: addiu $v0, $zero, 2
    *(uint8_t*)((s5) + 2) = v0;                                 // 0x006967d0: sb $v0, 2($s5)
    v1 = (int64_t)s2 << 0x38;                                   // 0x006967d4: dsll32 $v1, $s2, 0x18
    t4 = *(uint8_t*)((s4) + 2);                                 // 0x006967d8: lbu $t4, 2($s4)
    t3 = 0x72 << 16;                                            // 0x006967dc: lui $t3, 0x72
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006967e0: dsra32 $v1, $v1, 0x18
    v0 = 0x1468;                                                // 0x006967e4: addiu $v0, $zero, 0x1468
    t0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006967e8: mult $t0, $v1, $v0
    a3 = 0x0042ea10;  // a3 + -0x15f0                           // 0x006967ec: addiu $a3, $a3, -0x15f0
    t2 = 0x72 << 16;                                            // 0x006967f0: lui $t2, 0x72
    t1 = 0x34 << 16;                                            // 0x006967f4: lui $t1, 0x34
    t3 = 0x00719150;  // t3 + -0x6eb0                           // 0x006967f8: addiu $t3, $t3, -0x6eb0
    t2 = 0x00719220;  // t2 + -0x6de0                           // 0x006967fc: addiu $t2, $t2, -0x6de0
    t1 = 0x00345030;  // t1 + 0x5030                            // 0x00696800: addiu $t1, $t1, 0x5030
    a2 = s2 + 1;                                                // 0x00696804: addiu $a2, $s2, 1
    a3 = a3 + t0;                                               // 0x00696808: addu $a3, $a3, $t0
    *(uint8_t*)((s5) + 3) = t4;                                 // 0x0069680c: sb $t4, 3($s5)
    t0 = *(uint8_t*)((s5) + 6);                                 // 0x00696810: lbu $t0, 6($s5)
    v1 = 0xff;                                                  // 0x00696814: addiu $v1, $zero, 0xff
    v0 = -1;                                                    // 0x00696818: addiu $v0, $zero, -1
    a0 = s5;                                                    // 0x0069681c: move $a0, $s5
    a1 = s4;                                                    // 0x00696820: move $a1, $s4
    *(uint8_t*)((s4) + 1) = t0;                                 // 0x00696824: sb $t0, 1($s4)
    t0 = *(uint8_t*)((s4) + 2);                                 // 0x00696828: lbu $t0, 2($s4)
    t0 = t0 << 1;                                               // 0x0069682c: sll $t0, $t0, 1
    t0 = t3 + t0;                                               // 0x00696830: addu $t0, $t3, $t0
    t0 = *(int16_t*)(t0);                                       // 0x00696834: lh $t0, 0($t0)
    t0 = t0 << 2;                                               // 0x00696838: sll $t0, $t0, 2
    t0 = t2 + t0;                                               // 0x0069683c: addu $t0, $t2, $t0
    t0 = *(int32_t*)(t0);                                       // 0x00696840: lw $t0, 0($t0)
    *(uint32_t*)((s5) + 0x14) = t0;                             // 0x00696844: sw $t0, 0x14($s5)
    *(uint32_t*)((s5) + 0x18) = t1;                             // 0x00696848: sw $t1, 0x18($s5)
    *(uint8_t*)((s5) + 0x31) = s2;                              // 0x0069684c: sb $s2, 0x31($s5)
    *(uint32_t*)((s5) + 0x34) = a3;                             // 0x00696850: sw $a3, 0x34($s5)
    s2 = (int64_t)a2 << 0x38;                                   // 0x00696854: dsll32 $s2, $a2, 0x18
    *(uint8_t*)((s5) + 0xce4) = v1;                             // 0x00696858: sb $v1, 0xce4($s5)
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0069685c: dsra32 $s2, $s2, 0x18
    *(uint8_t*)((s5) + 0xce5) = v1;                             // 0x00696860: sb $v1, 0xce5($s5)
    *(uint8_t*)((s5) + 0xce6) = v1;                             // 0x00696864: sb $v1, 0xce6($s5)
    *(uint8_t*)((s5) + 0xce7) = v1;                             // 0x00696868: sb $v1, 0xce7($s5)
    *(uint8_t*)((s5) + 0xcba) = v0;                             // 0x0069686c: sb $v0, 0xcba($s5)
    func_006976a0();  // 6976a0                                 // 0x00696870: jal 0x6976a0
    *(uint8_t*)((s5) + 0xcbb) = v1;                             // 0x00696874: sb $v1, 0xcbb($s5)
    func_00697200();  // 697200                                 // 0x00696878: jal 0x697200
    a0 = s5;                                                    // 0x0069687c: move $a0, $s5
    at = 0x31 << 16;                                            // 0x00696880: lui $at, 0x31
    a0 = 1;                                                     // 0x00696884: addiu $a0, $zero, 1
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00696888: lhu $v0, 0x37bc($at)
    *(uint16_t*)((s5) + 0x1e2) = v0;                            // 0x0069688c: sh $v0, 0x1e2($s5)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696890: lbu $v1, 3($s5)
    if (v1 == a0) goto label_0x6968b0;                          // 0x00696894: beq $v1, $a0, 0x6968b0
    v0 = 0x11;                                                  // 0x00696898: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x6968b0;                          // 0x0069689c: beq $v1, $v0, 0x6968b0
    /* nop */                                                   // 0x006968a0: nop 
    v0 = 0x25;                                                  // 0x006968a4: addiu $v0, $zero, 0x25
    if (v1 != v0) goto label_0x69690c;                          // 0x006968a8: bne $v1, $v0, 0x69690c
    /* nop */                                                   // 0x006968ac: nop 
label_0x6968b0:
    func_001b8a20();  // 1b8a20                                 // 0x006968b0: jal 0x1b8a20
    a0 = s5;                                                    // 0x006968b4: move $a0, $s5
    if (v0 != 0) goto label_0x6968d4;                           // 0x006968b8: bnez $v0, 0x6968d4
    v1 = s0 & 0xff;                                             // 0x006968bc: andi $v1, $s0, 0xff
    v0 = s0 + 1;                                                // 0x006968c0: addiu $v0, $s0, 1
    v1 = v1 + 2;                                                // 0x006968c4: addiu $v1, $v1, 2
    s0 = v0 & 0xff;                                             // 0x006968c8: andi $s0, $v0, 0xff
    goto label_0x6968e0;                                        // 0x006968cc: b 0x6968e0
    *(uint8_t*)((s5) + 0x550) = v1;                             // 0x006968d0: sb $v1, 0x550($s5)
label_0x6968d4:
    v0 = s0 & 0xff;                                             // 0x006968d4: andi $v0, $s0, 0xff
    v0 = v0 + 0x21;                                             // 0x006968d8: addiu $v0, $v0, 0x21
    *(uint8_t*)((s5) + 0x550) = v0;                             // 0x006968dc: sb $v0, 0x550($s5)
label_0x6968e0:
    func_001b8a50();  // 1b8a50                                 // 0x006968e0: jal 0x1b8a50
    a0 = s5;                                                    // 0x006968e4: move $a0, $s5
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x006968e8: sb $v0, 0x33($s5)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x006968ec: lbu $v1, 3($s5)
    v0 = 1;                                                     // 0x006968f0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x696a18;                          // 0x006968f4: bne $v1, $v0, 0x696a18
    /* nop */                                                   // 0x006968f8: nop 
    v0 = v1 + sp;                                               // 0x006968fc: addu $v0, $v1, $sp
    v1 = *(uint8_t*)((s5) + 0x33);                              // 0x00696900: lbu $v1, 0x33($s5)
    goto label_0x696a18;                                        // 0x00696904: b 0x696a18
    *(uint8_t*)((v0) + 0xa0) = v1;                              // 0x00696908: sb $v1, 0xa0($v0)
label_0x69690c:
    *(uint8_t*)((s5) + 0x550) = 0;                              // 0x0069690c: sb $zero, 0x550($s5)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696910: lbu $v1, 3($s5)
    v0 = v1 + -0xb;                                             // 0x00696914: addiu $v0, $v1, -0xb
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00696918: sltiu $at, $v0, 2
    if (at != 0) goto label_0x69692c;                           // 0x0069691c: bnez $at, 0x69692c
    v0 = 0xe;                                                   // 0x00696920: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x696958;                          // 0x00696924: bne $v1, $v0, 0x696958
    /* nop */                                                   // 0x00696928: nop 
label_0x69692c:
    v0 = *(uint8_t*)(s7);                                       // 0x0069692c: lbu $v0, 0($s7)
    if (v0 != 0) goto label_0x696950;                           // 0x00696930: bnez $v0, 0x696950
    a0 = s5;                                                    // 0x00696934: move $a0, $s5
    func_001b8a50();  // 1b8a50                                 // 0x00696938: jal 0x1b8a50
    /* nop */                                                   // 0x0069693c: nop 
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x00696940: sb $v0, 0x33($s5)
    v0 = *(uint8_t*)((s5) + 0x33);                              // 0x00696944: lbu $v0, 0x33($s5)
    goto label_0x696a18;                                        // 0x00696948: b 0x696a18
    *(uint8_t*)(s7) = v0;                                       // 0x0069694c: sb $v0, 0($s7)
label_0x696950:
    goto label_0x696a18;                                        // 0x00696950: b 0x696a18
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x00696954: sb $v0, 0x33($s5)
label_0x696958:
    v0 = 2;                                                     // 0x00696958: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6969e8;                          // 0x0069695c: bne $v1, $v0, 0x6969e8
    v0 = v1 + sp;                                               // 0x00696960: addu $v0, $v1, $sp
    v0 = sp + 0xa2;                                             // 0x00696964: addiu $v0, $sp, 0xa2
    s6 = (int64_t)a0 << 0x30;                                   // 0x00696968: dsll32 $s6, $a0, 0x10
    *(uint8_t*)(v0) = a0;                                       // 0x0069696c: sb $a0, 0($v0)
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00696970: dsra32 $s6, $s6, 0x10
    func_001b8a50();  // 1b8a50                                 // 0x00696974: jal 0x1b8a50
    a0 = s5;                                                    // 0x00696978: move $a0, $s5
    a0 = (int64_t)s1 << 0x30;                                   // 0x0069697c: dsll32 $a0, $s1, 0x10
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x00696980: sb $v0, 0x33($s5)
    a1 = 0;                                                     // 0x00696984: move $a1, $zero
    goto label_0x6969b4;                                        // 0x00696988: b 0x6969b4
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069698c: dsra32 $a0, $a0, 0x10
label_0x696990:
    v1 = v1 + sp;                                               // 0x00696990: addu $v1, $v1, $sp
    v0 = *(uint8_t*)((s5) + 0x33);                              // 0x00696994: lbu $v0, 0x33($s5)
    v1 = *(uint8_t*)((v1) + 0x1a0);                             // 0x00696998: lbu $v1, 0x1a0($v1)
    if (v0 != v1) goto label_0x6969ac;                          // 0x0069699c: bne $v0, $v1, 0x6969ac
    v0 = a1 + 1;                                                // 0x006969a0: addiu $v0, $a1, 1
    *(uint8_t*)((s5) + 0x33) = v1;                              // 0x006969a4: sb $v1, 0x33($s5)
    s6 = 0;                                                     // 0x006969a8: move $s6, $zero
label_0x6969ac:
    a1 = (int64_t)v0 << 0x38;                                   // 0x006969ac: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006969b0: dsra32 $a1, $a1, 0x18
label_0x6969b4:
    v1 = (int64_t)a1 << 0x38;                                   // 0x006969b4: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006969b8: dsra32 $v1, $v1, 0x18
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x006969bc: slt $v0, $v1, $a0
    if (v0 != 0) goto label_0x696990;                           // 0x006969c0: bnez $v0, 0x696990
    /* nop */                                                   // 0x006969c4: nop 
    if (s6 == 0) goto label_0x696a18;                           // 0x006969c8: beqz $s6, 0x696a18
    v1 = a0 + sp;                                               // 0x006969cc: addu $v1, $a0, $sp
    v0 = s1 + 1;                                                // 0x006969d0: addiu $v0, $s1, 1
    a0 = *(uint8_t*)((s5) + 0x33);                              // 0x006969d4: lbu $a0, 0x33($s5)
    s1 = (int64_t)v0 << 0x30;                                   // 0x006969d8: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006969dc: dsra32 $s1, $s1, 0x10
    goto label_0x696a18;                                        // 0x006969e0: b 0x696a18
    *(uint8_t*)((v1) + 0x1a0) = a0;                             // 0x006969e4: sb $a0, 0x1a0($v1)
label_0x6969e8:
    v0 = *(uint8_t*)((v0) + 0xa0);                              // 0x006969e8: lbu $v0, 0xa0($v0)
    if (v0 != 0) goto label_0x696a14;                           // 0x006969ec: bnez $v0, 0x696a14
    a0 = s5;                                                    // 0x006969f0: move $a0, $s5
    func_001b8a50();  // 1b8a50                                 // 0x006969f4: jal 0x1b8a50
    /* nop */                                                   // 0x006969f8: nop 
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x006969fc: sb $v0, 0x33($s5)
    v0 = *(uint8_t*)((s5) + 3);                                 // 0x00696a00: lbu $v0, 3($s5)
    v1 = *(uint8_t*)((s5) + 0x33);                              // 0x00696a04: lbu $v1, 0x33($s5)
    v0 = v0 + sp;                                               // 0x00696a08: addu $v0, $v0, $sp
    goto label_0x696a18;                                        // 0x00696a0c: b 0x696a18
    *(uint8_t*)((v0) + 0xa0) = v1;                              // 0x00696a10: sb $v1, 0xa0($v0)
label_0x696a14:
    *(uint8_t*)((s5) + 0x33) = v0;                              // 0x00696a14: sb $v0, 0x33($s5)
label_0x696a18:
    func_0057e6d0();  // 57e6d0                                 // 0x00696a18: jal 0x57e6d0
    a0 = *(uint8_t*)((s5) + 3);                                 // 0x00696a1c: lbu $a0, 3($s5)
    a3 = *(uint8_t*)((s5) + 0xbd2);                             // 0x00696a20: lbu $a3, 0xbd2($s5)
    a0 = *(uint8_t*)((s5) + 0x549);                             // 0x00696a24: lbu $a0, 0x549($s5)
    a1 = *(uint8_t*)((s5) + 0x31);                              // 0x00696a28: lbu $a1, 0x31($s5)
    a2 = *(uint8_t*)((s5) + 3);                                 // 0x00696a2c: lbu $a2, 3($s5)
    func_00695d00();  // 695d00                                 // 0x00696a30: jal 0x695d00
    t0 = v0 & 0xff;                                             // 0x00696a34: andi $t0, $v0, 0xff
    v0 = *(int32_t*)((s5) + 0x34);                              // 0x00696a38: lw $v0, 0x34($s5)
    a0 = s5;                                                    // 0x00696a3c: move $a0, $s5
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x00696a40: sw $zero, 0x1464($v0)
    v0 = *(int32_t*)((s5) + 0x34);                              // 0x00696a44: lw $v0, 0x34($s5)
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x00696a48: sw $zero, 0x1460($v0)
    a2 = *(uint8_t*)((s5) + 3);                                 // 0x00696a4c: lbu $a2, 3($s5)
    func_0034a630();  // 34a630                                 // 0x00696a50: jal 0x34a630
    a1 = 2;                                                     // 0x00696a54: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x696a74;                           // 0x00696a58: beqz $v0, 0x696a74
    a1 = 0;                                                     // 0x00696a5c: move $a1, $zero
    v0 = *(uint8_t*)((s5) + 0x31);                              // 0x00696a60: lbu $v0, 0x31($s5)
    a0 = s5;                                                    // 0x00696a64: move $a0, $s5
    func_0034a870();  // 34a870                                 // 0x00696a68: jal 0x34a870
    a1 = v0 + 4;                                                // 0x00696a6c: addiu $a1, $v0, 4
    a1 = 0;                                                     // 0x00696a70: move $a1, $zero
label_0x696a74:
    goto label_0x696a8c;                                        // 0x00696a74: b 0x696a8c
    a0 = 1;                                                     // 0x00696a78: addiu $a0, $zero, 1
label_0x696a7c:
    v1 = s5 + v1;                                               // 0x00696a7c: addu $v1, $s5, $v1
    a1 = (int64_t)v0 << 0x38;                                   // 0x00696a80: dsll32 $a1, $v0, 0x18
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x00696a84: sb $a0, 0xf4($v1)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00696a88: dsra32 $a1, $a1, 0x18
label_0x696a8c:
    v0 = *(int32_t*)((s5) + 0x34);                              // 0x00696a8c: lw $v0, 0x34($s5)
    v1 = (int64_t)a1 << 0x38;                                   // 0x00696a90: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00696a94: dsra32 $v1, $v1, 0x18
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00696a98: lhu $v0, 0x812($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00696a9c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x696a7c;                           // 0x00696aa0: bnez $v0, 0x696a7c
    v0 = a1 + 1;                                                // 0x00696aa4: addiu $v0, $a1, 1
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696aa8: lbu $v1, 3($s5)
    a1 = 0x49 << 16;                                            // 0x00696aac: lui $a1, 0x49
    a1 = 0x00491380;  // a1 + 0x1380                            // 0x00696ab0: addiu $a1, $a1, 0x1380
    v0 = 0xff;                                                  // 0x00696ab4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s5) + 0x54a) = v1;                             // 0x00696ab8: sb $v1, 0x54a($s5)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696abc: lbu $v1, 3($s5)
    v1 = a1 + v1;                                               // 0x00696ac0: addu $v1, $a1, $v1
    a0 = *(uint8_t*)(v1);                                       // 0x00696ac4: lbu $a0, 0($v1)
    if (a0 == v0) goto label_0x696b38;                          // 0x00696ac8: beq $a0, $v0, 0x696b38
    v0 = 0xc84;                                                 // 0x00696acc: addiu $v0, $zero, 0xc84
    v1 = 0x49 << 16;                                            // 0x00696ad0: lui $v1, 0x49
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00696ad4: mult $a0, $a0, $v0
    v1 = 0x00495110;  // v1 + 0x5110                            // 0x00696ad8: addiu $v1, $v1, 0x5110
    v1 = v1 + a0;                                               // 0x00696adc: addu $v1, $v1, $a0
    v0 = 0x49 << 16;                                            // 0x00696ae0: lui $v0, 0x49
    *(uint32_t*)((s5) + 0x51c) = v1;                            // 0x00696ae4: sw $v1, 0x51c($s5)
    v0 = 0x00493980;  // v0 + 0x3980                            // 0x00696ae8: addiu $v0, $v0, 0x3980
    v1 = *(int32_t*)((s5) + 0x51c);                             // 0x00696aec: lw $v1, 0x51c($s5)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00696af0: lbu $v1, 1($v1)
    *(uint8_t*)((s5) + 0x522) = v1;                             // 0x00696af4: sb $v1, 0x522($s5)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696af8: lbu $v1, 3($s5)
    v1 = a1 + v1;                                               // 0x00696afc: addu $v1, $a1, $v1
    a0 = *(uint8_t*)(v1);                                       // 0x00696b00: lbu $a0, 0($v1)
    v1 = a0 << 6;                                               // 0x00696b04: sll $v1, $a0, 6
    v1 = v1 - a0;                                               // 0x00696b08: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00696b0c: sll $v1, $v1, 2
    v1 = v1 - a0;                                               // 0x00696b10: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00696b14: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00696b18: addu $v1, $v0, $v1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x00696b1c: lbu $v0, 1($v1)
    if (v0 == 0) goto label_0x696b30;                           // 0x00696b20: beqz $v0, 0x696b30
    /* nop */                                                   // 0x00696b24: nop 
    goto label_0x696b40;                                        // 0x00696b28: b 0x696b40
    *(uint32_t*)((s5) + 0x514) = v1;                            // 0x00696b2c: sw $v1, 0x514($s5)
label_0x696b30:
    goto label_0x696b40;                                        // 0x00696b30: b 0x696b40
    *(uint32_t*)((s5) + 0x514) = 0;                             // 0x00696b34: sw $zero, 0x514($s5)
label_0x696b38:
    *(uint32_t*)((s5) + 0x51c) = 0;                             // 0x00696b38: sw $zero, 0x51c($s5)
    *(uint32_t*)((s5) + 0x514) = 0;                             // 0x00696b3c: sw $zero, 0x514($s5)
label_0x696b40:
    v0 = s3 + 1;                                                // 0x00696b40: addiu $v0, $s3, 1
label_0x696b44:
    s4 = s4 + 0x60;                                             // 0x00696b44: addiu $s4, $s4, 0x60
    s3 = (int64_t)v0 << 0x38;                                   // 0x00696b48: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x00696b4c: dsra32 $s3, $s3, 0x18
label_0x696b50:
    v0 = (int64_t)s3 << 0x38;                                   // 0x00696b50: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00696b54: dsra32 $v0, $v0, 0x18
    v0 = (v0 < fp) ? 1 : 0;                                     // 0x00696b58: slt $v0, $v0, $fp
    if (v0 != 0) goto label_0x6966c4;                           // 0x00696b5c: bnez $v0, 0x6966c4
    v0 = 0xff;                                                  // 0x00696b60: addiu $v0, $zero, 0xff
    s4 = 0x76 << 16;                                            // 0x00696b64: lui $s4, 0x76
    s5 = 0;                                                     // 0x00696b68: move $s5, $zero
    goto label_0x697040;                                        // 0x00696b6c: b 0x697040
    s4 = 0x00760630;  // s4 + 0x630                             // 0x00696b70: addiu $s4, $s4, 0x630
label_0x696b74:
    func_001b7a70();  // 1b7a70                                 // 0x00696b74: jal 0x1b7a70
    a0 = 0x46;                                                  // 0x00696b78: addiu $a0, $zero, 0x46
    if (v0 != 0) goto label_0x696bf8;                           // 0x00696b7c: bnez $v0, 0x696bf8
    /* nop */                                                   // 0x00696b80: nop 
    a0 = *(uint8_t*)((s4) + 2);                                 // 0x00696b84: lbu $a0, 2($s4)
    v0 = 0xa;                                                   // 0x00696b88: addiu $v0, $zero, 0xa
    if (a0 != v0) goto label_0x696ba8;                          // 0x00696b8c: bne $a0, $v0, 0x696ba8
    v0 = 0x29;                                                  // 0x00696b90: addiu $v0, $zero, 0x29
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696b94: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696b98: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x697038;                          // 0x00696b9c: beq $v1, $v0, 0x697038
    /* nop */                                                   // 0x00696ba0: nop 
    v0 = 0x29;                                                  // 0x00696ba4: addiu $v0, $zero, 0x29
label_0x696ba8:
    if (a0 != v0) goto label_0x696bc4;                          // 0x00696ba8: bne $a0, $v0, 0x696bc4
    v0 = 0x1d;                                                  // 0x00696bac: addiu $v0, $zero, 0x1d
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696bb0: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696bb4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x697038;                          // 0x00696bb8: beq $v1, $v0, 0x697038
    /* nop */                                                   // 0x00696bbc: nop 
    v0 = 0x1d;                                                  // 0x00696bc0: addiu $v0, $zero, 0x1d
label_0x696bc4:
    if (a0 != v0) goto label_0x696be0;                          // 0x00696bc4: bne $a0, $v0, 0x696be0
    v0 = 0x13;                                                  // 0x00696bc8: addiu $v0, $zero, 0x13
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696bcc: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696bd0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x697038;                          // 0x00696bd4: beq $v1, $v0, 0x697038
    /* nop */                                                   // 0x00696bd8: nop 
    v0 = 0x13;                                                  // 0x00696bdc: addiu $v0, $zero, 0x13
label_0x696be0:
    if (a0 != v0) goto label_0x696bf8;                          // 0x00696be0: bne $a0, $v0, 0x696bf8
    /* nop */                                                   // 0x00696be4: nop 
    v1 = *(uint8_t*)((s4) + 0x2f);                              // 0x00696be8: lbu $v1, 0x2f($s4)
    v0 = 0xff;                                                  // 0x00696bec: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x697038;                          // 0x00696bf0: beq $v1, $v0, 0x697038
    /* nop */                                                   // 0x00696bf4: nop 
label_0x696bf8:
    v0 = *(uint8_t*)((s4) + 0x26);                              // 0x00696bf8: lbu $v0, 0x26($s4)
    if (v0 == 0) goto label_0x697038;                           // 0x00696bfc: beqz $v0, 0x697038
    at = 0x49 << 16;                                            // 0x00696c00: lui $at, 0x49
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x00696c04: lbu $v1, 2($s4)
    v0 = g_00490c10;  // Global at 0x00490c10                   // 0x00696c08: lhu $v0, 0xc10($at)
    if (v1 == v0) goto label_0x696c34;                          // 0x00696c0c: beq $v1, $v0, 0x696c34
    v0 = 0xff;                                                  // 0x00696c10: addiu $v0, $zero, 0xff
    at = 0x49 << 16;                                            // 0x00696c14: lui $at, 0x49
    v0 = g_00490c12;  // Global at 0x00490c12                   // 0x00696c18: lhu $v0, 0xc12($at)
    if (v1 == v0) goto label_0x696c30;                          // 0x00696c1c: beq $v1, $v0, 0x696c30
    at = 0x49 << 16;                                            // 0x00696c20: lui $at, 0x49
    v0 = g_00490c14;  // Global at 0x00490c14                   // 0x00696c24: lhu $v0, 0xc14($at)
    if (v1 != v0) goto label_0x697038;                          // 0x00696c28: bne $v1, $v0, 0x697038
    /* nop */                                                   // 0x00696c2c: nop 
label_0x696c30:
    v0 = 0xff;                                                  // 0x00696c30: addiu $v0, $zero, 0xff
label_0x696c34:
    a0 = 0x49 << 16;                                            // 0x00696c34: lui $a0, 0x49
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x00696c38: sb $v0, 1($s4)
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00696c3c: addiu $a0, $a0, -0x190
    v1 = *(uint8_t*)((s4) + 4);                                 // 0x00696c40: lbu $v1, 4($s4)
    v0 = 1;                                                     // 0x00696c44: addiu $v0, $zero, 1
    a1 = (unsigned)v1 >> 5;                                     // 0x00696c48: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00696c4c: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x00696c50: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x00696c54: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x00696c58: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + 0x10b4);                            // 0x00696c5c: lw $v0, 0x10b4($v0)
    v0 = v0 & v1;                                               // 0x00696c60: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x697038;                           // 0x00696c64: beqz $v0, 0x697038
    a0 = s4;                                                    // 0x00696c68: move $a0, $s4
    func_001b2e80();  // 1b2e80                                 // 0x00696c6c: jal 0x1b2e80
    /* nop */                                                   // 0x00696c70: nop 
    if (v0 == 0) goto label_0x697038;                           // 0x00696c74: beqz $v0, 0x697038
    a0 = 1;                                                     // 0x00696c78: addiu $a0, $zero, 1
    func_006958a0();  // 6958a0                                 // 0x00696c7c: jal 0x6958a0
    /* nop */                                                   // 0x00696c80: nop 
    if (v0 == 0) goto label_0x6971cc;                           // 0x00696c84: beqz $v0, 0x6971cc
    s3 = v0;                                                    // 0x00696c88: move $s3, $v0
    v1 = 1;                                                     // 0x00696c8c: addiu $v1, $zero, 1
    a3 = 0x43 << 16;                                            // 0x00696c90: lui $a3, 0x43
    *(uint8_t*)(s3) = v1;                                       // 0x00696c94: sb $v1, 0($s3)
    v0 = 2;                                                     // 0x00696c98: addiu $v0, $zero, 2
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x00696c9c: sb $v0, 2($s3)
    v1 = (int64_t)s2 << 0x38;                                   // 0x00696ca0: dsll32 $v1, $s2, 0x18
    t4 = *(uint8_t*)((s4) + 2);                                 // 0x00696ca4: lbu $t4, 2($s4)
    t3 = 0x72 << 16;                                            // 0x00696ca8: lui $t3, 0x72
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00696cac: dsra32 $v1, $v1, 0x18
    v0 = 0x1468;                                                // 0x00696cb0: addiu $v0, $zero, 0x1468
    t0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00696cb4: mult $t0, $v1, $v0
    a3 = 0x0042ea10;  // a3 + -0x15f0                           // 0x00696cb8: addiu $a3, $a3, -0x15f0
    t2 = 0x72 << 16;                                            // 0x00696cbc: lui $t2, 0x72
    t1 = 0x34 << 16;                                            // 0x00696cc0: lui $t1, 0x34
    t3 = 0x00719150;  // t3 + -0x6eb0                           // 0x00696cc4: addiu $t3, $t3, -0x6eb0
    t2 = 0x00719220;  // t2 + -0x6de0                           // 0x00696cc8: addiu $t2, $t2, -0x6de0
    t1 = 0x00345030;  // t1 + 0x5030                            // 0x00696ccc: addiu $t1, $t1, 0x5030
    a2 = s2 + 1;                                                // 0x00696cd0: addiu $a2, $s2, 1
    a3 = a3 + t0;                                               // 0x00696cd4: addu $a3, $a3, $t0
    *(uint8_t*)((s3) + 3) = t4;                                 // 0x00696cd8: sb $t4, 3($s3)
    t0 = *(uint8_t*)((s3) + 6);                                 // 0x00696cdc: lbu $t0, 6($s3)
    v1 = 0xff;                                                  // 0x00696ce0: addiu $v1, $zero, 0xff
    v0 = -1;                                                    // 0x00696ce4: addiu $v0, $zero, -1
    a0 = s3;                                                    // 0x00696ce8: move $a0, $s3
    a1 = s4;                                                    // 0x00696cec: move $a1, $s4
    *(uint8_t*)((s4) + 1) = t0;                                 // 0x00696cf0: sb $t0, 1($s4)
    t0 = *(uint8_t*)((s4) + 2);                                 // 0x00696cf4: lbu $t0, 2($s4)
    t0 = t0 << 1;                                               // 0x00696cf8: sll $t0, $t0, 1
    t0 = t3 + t0;                                               // 0x00696cfc: addu $t0, $t3, $t0
    t0 = *(int16_t*)(t0);                                       // 0x00696d00: lh $t0, 0($t0)
    t0 = t0 << 2;                                               // 0x00696d04: sll $t0, $t0, 2
    t0 = t2 + t0;                                               // 0x00696d08: addu $t0, $t2, $t0
    t0 = *(int32_t*)(t0);                                       // 0x00696d0c: lw $t0, 0($t0)
    *(uint32_t*)((s3) + 0x14) = t0;                             // 0x00696d10: sw $t0, 0x14($s3)
    *(uint32_t*)((s3) + 0x18) = t1;                             // 0x00696d14: sw $t1, 0x18($s3)
    *(uint8_t*)((s3) + 0x31) = s2;                              // 0x00696d18: sb $s2, 0x31($s3)
    *(uint32_t*)((s3) + 0x34) = a3;                             // 0x00696d1c: sw $a3, 0x34($s3)
    s2 = (int64_t)a2 << 0x38;                                   // 0x00696d20: dsll32 $s2, $a2, 0x18
    *(uint8_t*)((s3) + 0xce4) = v1;                             // 0x00696d24: sb $v1, 0xce4($s3)
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00696d28: dsra32 $s2, $s2, 0x18
    *(uint8_t*)((s3) + 0xce5) = v1;                             // 0x00696d2c: sb $v1, 0xce5($s3)
    *(uint8_t*)((s3) + 0xce6) = v1;                             // 0x00696d30: sb $v1, 0xce6($s3)
    *(uint8_t*)((s3) + 0xce7) = v1;                             // 0x00696d34: sb $v1, 0xce7($s3)
    *(uint8_t*)((s3) + 0xcba) = v0;                             // 0x00696d38: sb $v0, 0xcba($s3)
    func_006976a0();  // 6976a0                                 // 0x00696d3c: jal 0x6976a0
    *(uint8_t*)((s3) + 0xcbb) = v1;                             // 0x00696d40: sb $v1, 0xcbb($s3)
    func_00697200();  // 697200                                 // 0x00696d44: jal 0x697200
    a0 = s3;                                                    // 0x00696d48: move $a0, $s3
    at = 0x31 << 16;                                            // 0x00696d4c: lui $at, 0x31
    a0 = 1;                                                     // 0x00696d50: addiu $a0, $zero, 1
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00696d54: lhu $v0, 0x37bc($at)
    *(uint16_t*)((s3) + 0x1e2) = v0;                            // 0x00696d58: sh $v0, 0x1e2($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696d5c: lbu $v1, 3($s3)
    if (v1 == a0) goto label_0x696d7c;                          // 0x00696d60: beq $v1, $a0, 0x696d7c
    v0 = 0x11;                                                  // 0x00696d64: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x696d7c;                          // 0x00696d68: beq $v1, $v0, 0x696d7c
    /* nop */                                                   // 0x00696d6c: nop 
    v0 = 0x25;                                                  // 0x00696d70: addiu $v0, $zero, 0x25
    if (v1 != v0) goto label_0x696dd8;                          // 0x00696d74: bne $v1, $v0, 0x696dd8
    /* nop */                                                   // 0x00696d78: nop 
label_0x696d7c:
    func_001b8a20();  // 1b8a20                                 // 0x00696d7c: jal 0x1b8a20
    a0 = s3;                                                    // 0x00696d80: move $a0, $s3
    if (v0 != 0) goto label_0x696da0;                           // 0x00696d84: bnez $v0, 0x696da0
    v1 = s0 & 0xff;                                             // 0x00696d88: andi $v1, $s0, 0xff
    v0 = s0 + 1;                                                // 0x00696d8c: addiu $v0, $s0, 1
    v1 = v1 + 2;                                                // 0x00696d90: addiu $v1, $v1, 2
    s0 = v0 & 0xff;                                             // 0x00696d94: andi $s0, $v0, 0xff
    goto label_0x696dac;                                        // 0x00696d98: b 0x696dac
    *(uint8_t*)((s3) + 0x550) = v1;                             // 0x00696d9c: sb $v1, 0x550($s3)
label_0x696da0:
    v0 = s0 & 0xff;                                             // 0x00696da0: andi $v0, $s0, 0xff
    v0 = v0 + 0x21;                                             // 0x00696da4: addiu $v0, $v0, 0x21
    *(uint8_t*)((s3) + 0x550) = v0;                             // 0x00696da8: sb $v0, 0x550($s3)
label_0x696dac:
    func_001b8a50();  // 1b8a50                                 // 0x00696dac: jal 0x1b8a50
    a0 = s3;                                                    // 0x00696db0: move $a0, $s3
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696db4: sb $v0, 0x33($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696db8: lbu $v1, 3($s3)
    v0 = 1;                                                     // 0x00696dbc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x696ee8;                          // 0x00696dc0: bne $v1, $v0, 0x696ee8
    /* nop */                                                   // 0x00696dc4: nop 
    v0 = v1 + sp;                                               // 0x00696dc8: addu $v0, $v1, $sp
    v1 = *(uint8_t*)((s3) + 0x33);                              // 0x00696dcc: lbu $v1, 0x33($s3)
    goto label_0x696ee8;                                        // 0x00696dd0: b 0x696ee8
    *(uint8_t*)((v0) + 0xa0) = v1;                              // 0x00696dd4: sb $v1, 0xa0($v0)
label_0x696dd8:
    *(uint8_t*)((s3) + 0x550) = 0;                              // 0x00696dd8: sb $zero, 0x550($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696ddc: lbu $v1, 3($s3)
    v0 = v1 + -0xb;                                             // 0x00696de0: addiu $v0, $v1, -0xb
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00696de4: sltiu $at, $v0, 2
    if (at != 0) goto label_0x696df8;                           // 0x00696de8: bnez $at, 0x696df8
    v0 = 0xe;                                                   // 0x00696dec: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x696e24;                          // 0x00696df0: bne $v1, $v0, 0x696e24
    /* nop */                                                   // 0x00696df4: nop 
label_0x696df8:
    v0 = *(uint8_t*)(s7);                                       // 0x00696df8: lbu $v0, 0($s7)
    if (v0 != 0) goto label_0x696e1c;                           // 0x00696dfc: bnez $v0, 0x696e1c
    a0 = s3;                                                    // 0x00696e00: move $a0, $s3
    func_001b8a50();  // 1b8a50                                 // 0x00696e04: jal 0x1b8a50
    /* nop */                                                   // 0x00696e08: nop 
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696e0c: sb $v0, 0x33($s3)
    v0 = *(uint8_t*)((s3) + 0x33);                              // 0x00696e10: lbu $v0, 0x33($s3)
    goto label_0x696ee8;                                        // 0x00696e14: b 0x696ee8
    *(uint8_t*)(s7) = v0;                                       // 0x00696e18: sb $v0, 0($s7)
label_0x696e1c:
    goto label_0x696ee8;                                        // 0x00696e1c: b 0x696ee8
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696e20: sb $v0, 0x33($s3)
label_0x696e24:
    v0 = 2;                                                     // 0x00696e24: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x696eb8;                          // 0x00696e28: bne $v1, $v0, 0x696eb8
    v0 = v1 + sp;                                               // 0x00696e2c: addu $v0, $v1, $sp
    v0 = sp + 0xa2;                                             // 0x00696e30: addiu $v0, $sp, 0xa2
    s6 = (int64_t)a0 << 0x30;                                   // 0x00696e34: dsll32 $s6, $a0, 0x10
    *(uint8_t*)(v0) = a0;                                       // 0x00696e38: sb $a0, 0($v0)
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00696e3c: dsra32 $s6, $s6, 0x10
    func_001b8a50();  // 1b8a50                                 // 0x00696e40: jal 0x1b8a50
    a0 = s3;                                                    // 0x00696e44: move $a0, $s3
    a1 = (int64_t)s1 << 0x30;                                   // 0x00696e48: dsll32 $a1, $s1, 0x10
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696e4c: sb $v0, 0x33($s3)
    a0 = 0;                                                     // 0x00696e50: move $a0, $zero
    goto label_0x696e80;                                        // 0x00696e54: b 0x696e80
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00696e58: dsra32 $a1, $a1, 0x10
label_0x696e5c:
    v1 = v1 + sp;                                               // 0x00696e5c: addu $v1, $v1, $sp
    v0 = *(uint8_t*)((s3) + 0x33);                              // 0x00696e60: lbu $v0, 0x33($s3)
    v1 = *(uint8_t*)((v1) + 0x1a0);                             // 0x00696e64: lbu $v1, 0x1a0($v1)
    if (v0 != v1) goto label_0x696e78;                          // 0x00696e68: bne $v0, $v1, 0x696e78
    v0 = a0 + 1;                                                // 0x00696e6c: addiu $v0, $a0, 1
    *(uint8_t*)((s3) + 0x33) = v1;                              // 0x00696e70: sb $v1, 0x33($s3)
    s6 = 0;                                                     // 0x00696e74: move $s6, $zero
label_0x696e78:
    a0 = (int64_t)v0 << 0x38;                                   // 0x00696e78: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00696e7c: dsra32 $a0, $a0, 0x18
label_0x696e80:
    v1 = (int64_t)a0 << 0x38;                                   // 0x00696e80: dsll32 $v1, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00696e84: dsra32 $v1, $v1, 0x18
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x00696e88: slt $v0, $v1, $a1
    if (v0 != 0) goto label_0x696e5c;                           // 0x00696e8c: bnez $v0, 0x696e5c
    /* nop */                                                   // 0x00696e90: nop 
    if (s6 == 0) goto label_0x696ee8;                           // 0x00696e94: beqz $s6, 0x696ee8
    /* nop */                                                   // 0x00696e98: nop 
    a0 = *(uint8_t*)((s3) + 0x33);                              // 0x00696e9c: lbu $a0, 0x33($s3)
    v0 = s1 + 1;                                                // 0x00696ea0: addiu $v0, $s1, 1
    v1 = a1 + sp;                                               // 0x00696ea4: addu $v1, $a1, $sp
    s1 = (int64_t)v0 << 0x30;                                   // 0x00696ea8: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00696eac: dsra32 $s1, $s1, 0x10
    goto label_0x696ee8;                                        // 0x00696eb0: b 0x696ee8
    *(uint8_t*)((v1) + 0x1a0) = a0;                             // 0x00696eb4: sb $a0, 0x1a0($v1)
label_0x696eb8:
    v0 = *(uint8_t*)((v0) + 0xa0);                              // 0x00696eb8: lbu $v0, 0xa0($v0)
    if (v0 != 0) goto label_0x696ee4;                           // 0x00696ebc: bnez $v0, 0x696ee4
    a0 = s3;                                                    // 0x00696ec0: move $a0, $s3
    func_001b8a50();  // 1b8a50                                 // 0x00696ec4: jal 0x1b8a50
    /* nop */                                                   // 0x00696ec8: nop 
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696ecc: sb $v0, 0x33($s3)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x00696ed0: lbu $v0, 3($s3)
    v1 = *(uint8_t*)((s3) + 0x33);                              // 0x00696ed4: lbu $v1, 0x33($s3)
    v0 = v0 + sp;                                               // 0x00696ed8: addu $v0, $v0, $sp
    goto label_0x696ee8;                                        // 0x00696edc: b 0x696ee8
    *(uint8_t*)((v0) + 0xa0) = v1;                              // 0x00696ee0: sb $v1, 0xa0($v0)
label_0x696ee4:
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00696ee4: sb $v0, 0x33($s3)
label_0x696ee8:
    at = 0x31 << 16;                                            // 0x00696ee8: lui $at, 0x31
    v0 = *(uint8_t*)((s4) + 0x22);                              // 0x00696eec: lbu $v0, 0x22($s4)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00696ef0: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x696f08;                          // 0x00696ef4: bne $v1, $v0, 0x696f08
    a0 = s3;                                                    // 0x00696ef8: move $a0, $s3
    v0 = 1;                                                     // 0x00696efc: addiu $v0, $zero, 1
    goto label_0x696f10;                                        // 0x00696f00: b 0x696f10
    *(uint8_t*)((s4) + 6) = v0;                                 // 0x00696f04: sb $v0, 6($s4)
label_0x696f08:
    func_0057d430();  // 57d430                                 // 0x00696f08: jal 0x57d430
    /* nop */                                                   // 0x00696f0c: nop 
label_0x696f10:
    func_0057e6d0();  // 57e6d0                                 // 0x00696f10: jal 0x57e6d0
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x00696f14: lbu $a0, 3($s3)
    a3 = *(uint8_t*)((s3) + 0xbd2);                             // 0x00696f18: lbu $a3, 0xbd2($s3)
    a0 = *(uint8_t*)((s3) + 0x549);                             // 0x00696f1c: lbu $a0, 0x549($s3)
    a1 = *(uint8_t*)((s3) + 0x31);                              // 0x00696f20: lbu $a1, 0x31($s3)
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x00696f24: lbu $a2, 3($s3)
    func_00695d00();  // 695d00                                 // 0x00696f28: jal 0x695d00
    t0 = v0 & 0xff;                                             // 0x00696f2c: andi $t0, $v0, 0xff
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x00696f30: lw $v0, 0x34($s3)
    a0 = s3;                                                    // 0x00696f34: move $a0, $s3
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x00696f38: sw $zero, 0x1464($v0)
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x00696f3c: lw $v0, 0x34($s3)
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x00696f40: sw $zero, 0x1460($v0)
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x00696f44: lbu $a2, 3($s3)
    func_0034a630();  // 34a630                                 // 0x00696f48: jal 0x34a630
    a1 = 2;                                                     // 0x00696f4c: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x696f6c;                           // 0x00696f50: beqz $v0, 0x696f6c
    a1 = 0;                                                     // 0x00696f54: move $a1, $zero
    v0 = *(uint8_t*)((s3) + 0x31);                              // 0x00696f58: lbu $v0, 0x31($s3)
    a0 = s3;                                                    // 0x00696f5c: move $a0, $s3
    func_0034a870();  // 34a870                                 // 0x00696f60: jal 0x34a870
    a1 = v0 + 4;                                                // 0x00696f64: addiu $a1, $v0, 4
    a1 = 0;                                                     // 0x00696f68: move $a1, $zero
label_0x696f6c:
    goto label_0x696f84;                                        // 0x00696f6c: b 0x696f84
    a0 = 1;                                                     // 0x00696f70: addiu $a0, $zero, 1
label_0x696f74:
    v1 = s3 + v1;                                               // 0x00696f74: addu $v1, $s3, $v1
    a1 = (int64_t)v0 << 0x38;                                   // 0x00696f78: dsll32 $a1, $v0, 0x18
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x00696f7c: sb $a0, 0xf4($v1)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00696f80: dsra32 $a1, $a1, 0x18
label_0x696f84:
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x00696f84: lw $v0, 0x34($s3)
    v1 = (int64_t)a1 << 0x38;                                   // 0x00696f88: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00696f8c: dsra32 $v1, $v1, 0x18
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00696f90: lhu $v0, 0x812($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00696f94: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x696f74;                           // 0x00696f98: bnez $v0, 0x696f74
    v0 = a1 + 1;                                                // 0x00696f9c: addiu $v0, $a1, 1
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696fa0: lbu $v1, 3($s3)
    a1 = 0x49 << 16;                                            // 0x00696fa4: lui $a1, 0x49
    a1 = 0x00491380;  // a1 + 0x1380                            // 0x00696fa8: addiu $a1, $a1, 0x1380
    v0 = 0xff;                                                  // 0x00696fac: addiu $v0, $zero, 0xff
    *(uint8_t*)((s3) + 0x54a) = v1;                             // 0x00696fb0: sb $v1, 0x54a($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696fb4: lbu $v1, 3($s3)
    v1 = a1 + v1;                                               // 0x00696fb8: addu $v1, $a1, $v1
    a0 = *(uint8_t*)(v1);                                       // 0x00696fbc: lbu $a0, 0($v1)
    if (a0 == v0) goto label_0x697030;                          // 0x00696fc0: beq $a0, $v0, 0x697030
    v0 = 0xc84;                                                 // 0x00696fc4: addiu $v0, $zero, 0xc84
    v1 = 0x49 << 16;                                            // 0x00696fc8: lui $v1, 0x49
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00696fcc: mult $a0, $a0, $v0
    v1 = 0x00495110;  // v1 + 0x5110                            // 0x00696fd0: addiu $v1, $v1, 0x5110
    v1 = v1 + a0;                                               // 0x00696fd4: addu $v1, $v1, $a0
    v0 = 0x49 << 16;                                            // 0x00696fd8: lui $v0, 0x49
    *(uint32_t*)((s3) + 0x51c) = v1;                            // 0x00696fdc: sw $v1, 0x51c($s3)
    v0 = 0x00493980;  // v0 + 0x3980                            // 0x00696fe0: addiu $v0, $v0, 0x3980
    v1 = *(int32_t*)((s3) + 0x51c);                             // 0x00696fe4: lw $v1, 0x51c($s3)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00696fe8: lbu $v1, 1($v1)
    *(uint8_t*)((s3) + 0x522) = v1;                             // 0x00696fec: sb $v1, 0x522($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00696ff0: lbu $v1, 3($s3)
    v1 = a1 + v1;                                               // 0x00696ff4: addu $v1, $a1, $v1
    a0 = *(uint8_t*)(v1);                                       // 0x00696ff8: lbu $a0, 0($v1)
    v1 = a0 << 6;                                               // 0x00696ffc: sll $v1, $a0, 6
    v1 = v1 - a0;                                               // 0x00697000: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00697004: sll $v1, $v1, 2
    v1 = v1 - a0;                                               // 0x00697008: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0069700c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00697010: addu $v1, $v0, $v1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x00697014: lbu $v0, 1($v1)
    if (v0 == 0) goto label_0x697028;                           // 0x00697018: beqz $v0, 0x697028
    /* nop */                                                   // 0x0069701c: nop 
    goto label_0x697038;                                        // 0x00697020: b 0x697038
    *(uint32_t*)((s3) + 0x514) = v1;                            // 0x00697024: sw $v1, 0x514($s3)
label_0x697028:
    goto label_0x697038;                                        // 0x00697028: b 0x697038
    *(uint32_t*)((s3) + 0x514) = 0;                             // 0x0069702c: sw $zero, 0x514($s3)
label_0x697030:
    *(uint32_t*)((s3) + 0x51c) = 0;                             // 0x00697030: sw $zero, 0x51c($s3)
    *(uint32_t*)((s3) + 0x514) = 0;                             // 0x00697034: sw $zero, 0x514($s3)
label_0x697038:
    s5 = s5 + 1;                                                // 0x00697038: addiu $s5, $s5, 1
    s4 = s4 + 0x60;                                             // 0x0069703c: addiu $s4, $s4, 0x60
label_0x697040:
    at = 0x49 << 16;                                            // 0x00697040: lui $at, 0x49
    v0 = g_0049135e;  // Global at 0x0049135e                   // 0x00697044: lbu $v0, 0x135e($at)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x00697048: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x696b74;                           // 0x0069704c: bnez $v0, 0x696b74
    a0 = sp + 0x1a8;                                            // 0x00697050: addiu $a0, $sp, 0x1a8
    a1 = 0;                                                     // 0x00697054: move $a1, $zero
    a2 = 8;                                                     // 0x00697058: addiu $a2, $zero, 8
    func_00107c70();  // 107c70                                 // 0x0069705c: jal 0x107c70
    s0 = 0;                                                     // 0x00697060: move $s0, $zero
    a2 = 0;                                                     // 0x00697064: move $a2, $zero
    v1 = 2;                                                     // 0x00697068: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x0069706c: addiu $a0, $zero, 3
    a1 = 0x59;                                                  // 0x00697070: addiu $a1, $zero, 0x59
    v0 = a2 + sp;                                               // 0x00697074: addu $v0, $a2, $sp
label_0x697078:
    v0 = *(uint8_t*)((v0) + 0xa0);                              // 0x00697078: lbu $v0, 0xa0($v0)
    if (v0 == a1) goto label_0x6970ac;                          // 0x0069707c: beq $v0, $a1, 0x6970ac
    /* nop */                                                   // 0x00697080: nop 
    if (v0 == a0) goto label_0x6970a4;                          // 0x00697084: beq $v0, $a0, 0x6970a4
    /* nop */                                                   // 0x00697088: nop 
    if (v0 == v1) goto label_0x6970a4;                          // 0x0069708c: beq $v0, $v1, 0x6970a4
    /* nop */                                                   // 0x00697090: nop 
    if (v0 == 0) goto label_0x6970b0;                           // 0x00697094: beqz $v0, 0x6970b0
    /* nop */                                                   // 0x00697098: nop 
    goto label_0x6970b0;                                        // 0x0069709c: b 0x6970b0
    s0 = s0 | 1;                                                // 0x006970a0: ori $s0, $s0, 1
label_0x6970a4:
    goto label_0x6970b0;                                        // 0x006970a4: b 0x6970b0
    s0 = s0 | 4;                                                // 0x006970a8: ori $s0, $s0, 4
label_0x6970ac:
    s0 = s0 | 2;                                                // 0x006970ac: ori $s0, $s0, 2
label_0x6970b0:
    a2 = a2 + 1;                                                // 0x006970b0: addiu $a2, $a2, 1
    v0 = (a2 < 0x100) ? 1 : 0;                                  // 0x006970b4: slti $v0, $a2, 0x100
    if (v0 != 0) goto label_0x697078;                           // 0x006970b8: bnez $v0, 0x697078
    v0 = a2 + sp;                                               // 0x006970bc: addu $v0, $a2, $sp
    a1 = 0;                                                     // 0x006970c0: move $a1, $zero
    t0 = 0;                                                     // 0x006970c4: move $t0, $zero
    a3 = s0 & 2;                                                // 0x006970c8: andi $a3, $s0, 2
    a2 = s0 & 1;                                                // 0x006970cc: andi $a2, $s0, 1
    a0 = 1;                                                     // 0x006970d0: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x006970d4: addiu $v1, $zero, 2
    t3 = 4;                                                     // 0x006970d8: addiu $t3, $zero, 4
    v0 = 3;                                                     // 0x006970dc: addiu $v0, $zero, 3
    t1 = a1 + sp;                                               // 0x006970e0: addu $t1, $a1, $sp
label_0x6970e4:
    t2 = *(uint8_t*)((t1) + 0xa0);                              // 0x006970e4: lbu $t2, 0xa0($t1)
    if (t2 == 0) goto label_0x6971b4;                           // 0x006970e8: beqz $t2, 0x6971b4
    /* nop */                                                   // 0x006970ec: nop 
    if (a1 != a0) goto label_0x69713c;                          // 0x006970f0: bne $a1, $a0, 0x69713c
    /* nop */                                                   // 0x006970f4: nop 
    if (a3 == 0) goto label_0x697110;                           // 0x006970f8: beqz $a3, 0x697110
    t1 = (int64_t)t0 << 0x38;                                   // 0x006970fc: dsll32 $t1, $t0, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x00697100: dsra32 $t1, $t1, 0x18
    t1 = t1 + sp;                                               // 0x00697104: addu $t1, $t1, $sp
    goto label_0x6971a8;                                        // 0x00697108: b 0x6971a8
    *(uint8_t*)((t1) + 0x1a8) = v1;                             // 0x0069710c: sb $v1, 0x1a8($t1)
label_0x697110:
    if (a2 == 0) goto label_0x69712c;                           // 0x00697110: beqz $a2, 0x69712c
    t1 = (int64_t)t0 << 0x38;                                   // 0x00697114: dsll32 $t1, $t0, 0x18
    t1 = (int64_t)t0 << 0x38;                                   // 0x00697118: dsll32 $t1, $t0, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0069711c: dsra32 $t1, $t1, 0x18
    t1 = t1 + sp;                                               // 0x00697120: addu $t1, $t1, $sp
    goto label_0x6971a8;                                        // 0x00697124: b 0x6971a8
    *(uint8_t*)((t1) + 0x1a8) = v0;                             // 0x00697128: sb $v0, 0x1a8($t1)
label_0x69712c:
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0069712c: dsra32 $t1, $t1, 0x18
    t1 = t1 + sp;                                               // 0x00697130: addu $t1, $t1, $sp
    goto label_0x6971a8;                                        // 0x00697134: b 0x6971a8
    *(uint8_t*)((t1) + 0x1a8) = t3;                             // 0x00697138: sb $t3, 0x1a8($t1)
label_0x69713c:
    if (a1 != v1) goto label_0x69719c;                          // 0x0069713c: bne $a1, $v1, 0x69719c
    t1 = (int64_t)t0 << 0x38;                                   // 0x00697140: dsll32 $t1, $t0, 0x18
    t4 = 0;                                                     // 0x00697144: move $t4, $zero
    t1 = (int64_t)t4 << 0x38;                                   // 0x00697148: dsll32 $t1, $t4, 0x18
label_0x69714c:
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0069714c: dsra32 $t1, $t1, 0x18
    t1 = t1 + sp;                                               // 0x00697150: addu $t1, $t1, $sp
    t2 = *(uint8_t*)((t1) + 0x1a0);                             // 0x00697154: lbu $t2, 0x1a0($t1)
    if (t2 == 0) goto label_0x697180;                           // 0x00697158: beqz $t2, 0x697180
    t1 = t4 + 1;                                                // 0x0069715c: addiu $t1, $t4, 1
    t1 = (int64_t)t0 << 0x38;                                   // 0x00697160: dsll32 $t1, $t0, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x00697164: dsra32 $t1, $t1, 0x18
    t0 = t0 + 1;                                                // 0x00697168: addiu $t0, $t0, 1
    t1 = t1 + sp;                                               // 0x0069716c: addu $t1, $t1, $sp
    t0 = (int64_t)t0 << 0x38;                                   // 0x00697170: dsll32 $t0, $t0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x00697174: dsra32 $t0, $t0, 0x18
    *(uint8_t*)((t1) + 0x1a8) = t2;                             // 0x00697178: sb $t2, 0x1a8($t1)
    t1 = t4 + 1;                                                // 0x0069717c: addiu $t1, $t4, 1
label_0x697180:
    t4 = (int64_t)t1 << 0x38;                                   // 0x00697180: dsll32 $t4, $t1, 0x18
    t4 = (int64_t)t4 >> 0x38;                                   // 0x00697184: dsra32 $t4, $t4, 0x18
    t1 = (t4 < 8) ? 1 : 0;                                      // 0x00697188: slti $t1, $t4, 8
    if (t1 != 0) goto label_0x69714c;                           // 0x0069718c: bnez $t1, 0x69714c
    t1 = (int64_t)t4 << 0x38;                                   // 0x00697190: dsll32 $t1, $t4, 0x18
    goto label_0x6971b8;                                        // 0x00697194: b 0x6971b8
    a1 = a1 + 1;                                                // 0x00697198: addiu $a1, $a1, 1
label_0x69719c:
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0069719c: dsra32 $t1, $t1, 0x18
    t1 = t1 + sp;                                               // 0x006971a0: addu $t1, $t1, $sp
    *(uint8_t*)((t1) + 0x1a8) = t2;                             // 0x006971a4: sb $t2, 0x1a8($t1)
label_0x6971a8:
    t0 = t0 + 1;                                                // 0x006971a8: addiu $t0, $t0, 1
    t0 = (int64_t)t0 << 0x38;                                   // 0x006971ac: dsll32 $t0, $t0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x006971b0: dsra32 $t0, $t0, 0x18
label_0x6971b4:
    a1 = a1 + 1;                                                // 0x006971b4: addiu $a1, $a1, 1
label_0x6971b8:
    t1 = (a1 < 0x100) ? 1 : 0;                                  // 0x006971b8: slti $t1, $a1, 0x100
    if (t1 != 0) goto label_0x6970e4;                           // 0x006971bc: bnez $t1, 0x6970e4
    t1 = a1 + sp;                                               // 0x006971c0: addu $t1, $a1, $sp
    func_001dae70();  // 1dae70                                 // 0x006971c4: jal 0x1dae70
    a0 = sp + 0x1a8;                                            // 0x006971c8: addiu $a0, $sp, 0x1a8
label_0x6971cc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006971cc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006971d0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006971d4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006971d8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006971dc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006971e0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006971e4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006971e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006971ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006971f0: lq $s0, 0($sp)
    return;                                                     // 0x006971f4: jr $ra
    sp = sp + 0x1b0;                                            // 0x006971f8: addiu $sp, $sp, 0x1b0
}