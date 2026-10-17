void func_006933e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006933e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006933e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006933e8: sq $s1, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x006933ec: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x006933f0: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6934ac;                           // 0x006933f4: bnez $v0, 0x6934ac
    s1 = 0x48 << 16;                                            // 0x006933f8: lui $s1, 0x48
    at = 0x49 << 16;                                            // 0x006933fc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00693400: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00693404: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00693408: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x0069340c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00693410: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00693414: sll $v1, $v1, 8
    func_006932f0();  // 6932f0                                 // 0x00693418: jal 0x6932f0
    a0 = v0 + v1;                                               // 0x0069341c: addu $a0, $v0, $v1
    if (v0 != 0) goto label_0x693614;                           // 0x00693420: bnez $v0, 0x693614
    at = 0x49 << 16;                                            // 0x00693424: lui $at, 0x49
    v0 = g_00491360;  // Global at 0x00491360                   // 0x00693428: lw $v0, 0x1360($at)
    v0 = v0 & 0x100;                                            // 0x0069342c: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x693614;                           // 0x00693430: beqz $v0, 0x693614
    /* nop */                                                   // 0x00693434: nop 
    at = 0x49 << 16;                                            // 0x00693438: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0069343c: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00693440: lbu $a1, 0x12bd($at)
    v0 = 0x0047cadc;  // v0 + -0x3524                           // 0x00693444: addiu $v0, $v0, -0x3524
    v1 = 1;                                                     // 0x00693448: addiu $v1, $zero, 1
    a0 = a1 << 4;                                               // 0x0069344c: sll $a0, $a1, 4
    at = 0x31 << 16;                                            // 0x00693450: lui $at, 0x31
    a0 = a0 + a1;                                               // 0x00693454: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00693458: sll $a0, $a0, 8
    v0 = v0 + a0;                                               // 0x0069345c: addu $v0, $v0, $a0
    *(uint8_t*)(v0) = v1;                                       // 0x00693460: sb $v1, 0($v0)
    v0 = g_003135f8;  // Global at 0x003135f8                   // 0x00693464: lw $v0, 0x35f8($at)
    v0 = v0 & 0x80;                                             // 0x00693468: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x69348c;                           // 0x0069346c: beqz $v0, 0x69348c
    v0 = 0x48 << 16;                                            // 0x00693470: lui $v0, 0x48
    v0 = 0x48 << 16;                                            // 0x00693474: lui $v0, 0x48
    v1 = 8;                                                     // 0x00693478: addiu $v1, $zero, 8
    v0 = 0x0047cadd;  // v0 + -0x3523                           // 0x0069347c: addiu $v0, $v0, -0x3523
    v0 = v0 + a0;                                               // 0x00693480: addu $v0, $v0, $a0
    goto label_0x693498;                                        // 0x00693484: b 0x693498
    *(uint8_t*)(v0) = v1;                                       // 0x00693488: sb $v1, 0($v0)
label_0x69348c:
    v0 = 0x0047cadd;  // v0 + -0x3523                           // 0x0069348c: addiu $v0, $v0, -0x3523
    v0 = v0 + a0;                                               // 0x00693490: addu $v0, $v0, $a0
    *(uint8_t*)(v0) = 0;                                        // 0x00693494: sb $zero, 0($v0)
label_0x693498:
    v0 = 0x48 << 16;                                            // 0x00693498: lui $v0, 0x48
    v0 = 0x0047cb14;  // v0 + -0x34ec                           // 0x0069349c: addiu $v0, $v0, -0x34ec
    v0 = v0 + a0;                                               // 0x006934a0: addu $v0, $v0, $a0
    goto label_0x693614;                                        // 0x006934a4: b 0x693614
    *(uint32_t*)(v0) = 0;                                       // 0x006934a8: sw $zero, 0($v0)
label_0x6934ac:
    s0 = 0;                                                     // 0x006934ac: move $s0, $zero
    goto label_0x693604;                                        // 0x006934b0: b 0x693604
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x006934b4: addiu $s1, $s1, -0x42d0
label_0x6934b8:
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006934b8: lbu $v0, 3($s1)
    if (v0 != 0) goto label_0x693514;                           // 0x006934bc: bnez $v0, 0x693514
    a0 = s1;                                                    // 0x006934c0: move $a0, $s1
    func_006932f0();  // 6932f0                                 // 0x006934c4: jal 0x6932f0
    /* nop */                                                   // 0x006934c8: nop 
    if (v0 != 0) goto label_0x6935fc;                           // 0x006934cc: bnez $v0, 0x6935fc
    at = 0x49 << 16;                                            // 0x006934d0: lui $at, 0x49
    v0 = g_00491360;  // Global at 0x00491360                   // 0x006934d4: lw $v0, 0x1360($at)
    v0 = v0 & 0x100;                                            // 0x006934d8: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x6935fc;                           // 0x006934dc: beqz $v0, 0x6935fc
    v0 = 1;                                                     // 0x006934e0: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x006934e4: lui $at, 0x31
    *(uint8_t*)((s1) + 0xdac) = v0;                             // 0x006934e8: sb $v0, 0xdac($s1)
    v0 = g_003135f8;  // Global at 0x003135f8                   // 0x006934ec: lw $v0, 0x35f8($at)
    v0 = v0 & 0x80;                                             // 0x006934f0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x693508;                           // 0x006934f4: beqz $v0, 0x693508
    /* nop */                                                   // 0x006934f8: nop 
    v0 = 8;                                                     // 0x006934fc: addiu $v0, $zero, 8
    goto label_0x69350c;                                        // 0x00693500: b 0x69350c
    *(uint8_t*)((s1) + 0xdad) = v0;                             // 0x00693504: sb $v0, 0xdad($s1)
label_0x693508:
    *(uint8_t*)((s1) + 0xdad) = 0;                              // 0x00693508: sb $zero, 0xdad($s1)
label_0x69350c:
    goto label_0x6935fc;                                        // 0x0069350c: b 0x6935fc
    *(uint32_t*)((s1) + 0xde4) = 0;                             // 0x00693510: sw $zero, 0xde4($s1)
label_0x693514:
    v0 = *(uint8_t*)((s1) + 0x10bc);                            // 0x00693514: lbu $v0, 0x10bc($s1)
    if (v0 == 0) goto label_0x6935fc;                           // 0x00693518: beqz $v0, 0x6935fc
    /* nop */                                                   // 0x0069351c: nop 
    func_006bbc50();  // 6bbc50                                 // 0x00693520: jal 0x6bbc50
    /* nop */                                                   // 0x00693524: nop 
    if (v0 == 0) goto label_0x693538;                           // 0x00693528: beqz $v0, 0x693538
    /* nop */                                                   // 0x0069352c: nop 
    goto label_0x6935fc;                                        // 0x00693530: b 0x6935fc
    *(uint8_t*)((s1) + 0x10bc) = 0;                             // 0x00693534: sb $zero, 0x10bc($s1)
label_0x693538:
    v0 = 1;                                                     // 0x00693538: addiu $v0, $zero, 1
    v1 = 0x73 << 16;                                            // 0x0069353c: lui $v1, 0x73
    *(uint8_t*)((s1) + 0xdac) = v0;                             // 0x00693540: sb $v0, 0xdac($s1)
    v1 = 0x00730730;  // v1 + 0x730                             // 0x00693544: addiu $v1, $v1, 0x730
    a0 = *(uint8_t*)((s1) + 0x10bc);                            // 0x00693548: lbu $a0, 0x10bc($s1)
    v0 = -1;                                                    // 0x0069354c: addiu $v0, $zero, -1
    a0 = a0 << 1;                                               // 0x00693550: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00693554: addu $v1, $v1, $a0
    v1 = *(int16_t*)((v1) + -2);                                // 0x00693558: lh $v1, -2($v1)
    *(uint8_t*)((s1) + 0xdad) = v1;                             // 0x0069355c: sb $v1, 0xdad($s1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x00693560: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00693564: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x693584;                          // 0x00693568: bne $v1, $v0, 0x693584
    a0 = s1;                                                    // 0x0069356c: move $a0, $s1
    *(uint8_t*)((s1) + 0xdac) = 0;                              // 0x00693570: sb $zero, 0xdac($s1)
    *(uint8_t*)((s1) + 0xdad) = 0;                              // 0x00693574: sb $zero, 0xdad($s1)
    *(uint32_t*)((s1) + 0xde4) = 0;                             // 0x00693578: sw $zero, 0xde4($s1)
    goto label_0x6935f8;                                        // 0x0069357c: b 0x6935f8
    *(uint32_t*)((s1) + 0xdc8) = 0;                             // 0x00693580: sw $zero, 0xdc8($s1)
label_0x693584:
    func_0063bcd0();  // 63bcd0                                 // 0x00693584: jal 0x63bcd0
    /* nop */                                                   // 0x00693588: nop 
    v0 = 0x42b4 << 16;                                          // 0x0069358c: lui $v0, 0x42b4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00693590: mtc1 $v0, $f1
    /* nop */                                                   // 0x00693594: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00693598: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6935a8;                         // 0x0069359c: bc1f 0x6935a8
    v1 = 1;                                                     // 0x006935a0: addiu $v1, $zero, 1
    v1 = 0;                                                     // 0x006935a4: move $v1, $zero
label_0x6935a8:
    *(uint32_t*)((s1) + 0xdc8) = v1;                            // 0x006935a8: sw $v1, 0xdc8($s1)
    *(uint32_t*)((s1) + 0xde4) = 0;                             // 0x006935ac: sw $zero, 0xde4($s1)
    v0 = *(int8_t*)((s1) + 0xdad);                              // 0x006935b0: lb $v0, 0xdad($s1)
    if (v0 != 0) goto label_0x6935f8;                           // 0x006935b4: bnez $v0, 0x6935f8
    at = 0x49 << 16;                                            // 0x006935b8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006935bc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006935c0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006935c4: addiu $v0, $v0, -0x42d0
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006935c8: lhu $a1, 0x1e2($s1)
    v1 = a0 << 4;                                               // 0x006935cc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006935d0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006935d4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006935d8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x006935dc: lhu $v0, 0x1e2($v0)
    if (a1 == v0) goto label_0x6935f8;                          // 0x006935e0: beq $a1, $v0, 0x6935f8
    /* nop */                                                   // 0x006935e4: nop 
    *(uint8_t*)((s1) + 0xdac) = 0;                              // 0x006935e8: sb $zero, 0xdac($s1)
    *(uint8_t*)((s1) + 0xdad) = 0;                              // 0x006935ec: sb $zero, 0xdad($s1)
    *(uint32_t*)((s1) + 0xde4) = 0;                             // 0x006935f0: sw $zero, 0xde4($s1)
    *(uint32_t*)((s1) + 0xdc8) = 0;                             // 0x006935f4: sw $zero, 0xdc8($s1)
label_0x6935f8:
    *(uint8_t*)((s1) + 0x10bc) = 0;                             // 0x006935f8: sb $zero, 0x10bc($s1)
label_0x6935fc:
    s0 = s0 + 1;                                                // 0x006935fc: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x00693600: addiu $s1, $s1, 0x1100
label_0x693604:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00693604: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x00693608: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6934b8;                           // 0x0069360c: bnez $v0, 0x6934b8
    /* nop */                                                   // 0x00693610: nop 
label_0x693614:
    func_006946f0();  // 6946f0                                 // 0x00693614: jal 0x6946f0
    /* nop */                                                   // 0x00693618: nop 
    func_001afb10();  // 1afb10                                 // 0x0069361c: jal 0x1afb10
    /* nop */                                                   // 0x00693620: nop 
    v1 = 1;                                                     // 0x00693624: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x693670;                          // 0x00693628: bne $v0, $v1, 0x693670
    at = 0x49 << 16;                                            // 0x0069362c: lui $at, 0x49
    s1 = 0x48 << 16;                                            // 0x00693630: lui $s1, 0x48
    s0 = 0;                                                     // 0x00693634: move $s0, $zero
    goto label_0x693658;                                        // 0x00693638: b 0x693658
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x0069363c: addiu $s1, $s1, -0x42d0
label_0x693640:
    func_006937a0();  // 6937a0                                 // 0x00693640: jal 0x6937a0
    a0 = s1;                                                    // 0x00693644: move $a0, $s1
    func_00693b50();  // 693b50                                 // 0x00693648: jal 0x693b50
    a0 = s1;                                                    // 0x0069364c: move $a0, $s1
    s0 = s0 + 1;                                                // 0x00693650: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x00693654: addiu $s1, $s1, 0x1100
label_0x693658:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00693658: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0069365c: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x693640;                           // 0x00693660: bnez $v0, 0x693640
    /* nop */                                                   // 0x00693664: nop 
    goto label_0x6936c4;                                        // 0x00693668: b 0x6936c4
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x0069366c: lw $s0, -0x6134($gp)
label_0x693670:
    v0 = 0x48 << 16;                                            // 0x00693670: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00693674: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00693678: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x0069367c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00693680: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00693684: sll $v1, $v1, 8
    func_006937a0();  // 6937a0                                 // 0x00693688: jal 0x6937a0
    a0 = v0 + v1;                                               // 0x0069368c: addu $a0, $v0, $v1
    s1 = 0x48 << 16;                                            // 0x00693690: lui $s1, 0x48
    s0 = 0;                                                     // 0x00693694: move $s0, $zero
    goto label_0x6936b0;                                        // 0x00693698: b 0x6936b0
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x0069369c: addiu $s1, $s1, -0x42d0
label_0x6936a0:
    func_00693b50();  // 693b50                                 // 0x006936a0: jal 0x693b50
    a0 = s1;                                                    // 0x006936a4: move $a0, $s1
    s0 = s0 + 1;                                                // 0x006936a8: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x006936ac: addiu $s1, $s1, 0x1100
label_0x6936b0:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006936b0: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006936b4: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6936a0;                           // 0x006936b8: bnez $v0, 0x6936a0
    /* nop */                                                   // 0x006936bc: nop 
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x006936c0: lw $s0, -0x6134($gp)
label_0x6936c4:
    goto label_0x6936e0;                                        // 0x006936c4: b 0x6936e0
    /* nop */                                                   // 0x006936c8: nop 
label_0x6936cc:
    func_006937a0();  // 6937a0                                 // 0x006936cc: jal 0x6937a0
    a0 = s0;                                                    // 0x006936d0: move $a0, $s0
    func_00693b50();  // 693b50                                 // 0x006936d4: jal 0x693b50
    a0 = s0;                                                    // 0x006936d8: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006936dc: lw $s0, 0x1c($s0)
label_0x6936e0:
    if (s0 != 0) goto label_0x6936cc;                           // 0x006936e0: bnez $s0, 0x6936cc
    /* nop */                                                   // 0x006936e4: nop 
    func_00694ba0();  // 694ba0                                 // 0x006936e8: jal 0x694ba0
    /* nop */                                                   // 0x006936ec: nop 
    func_00693710();  // 693710                                 // 0x006936f0: jal 0x693710
    /* nop */                                                   // 0x006936f4: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006936f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006936fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00693700: lq $s0, 0($sp)
    return;                                                     // 0x00693704: jr $ra
    sp = sp + 0x30;                                             // 0x00693708: addiu $sp, $sp, 0x30
}