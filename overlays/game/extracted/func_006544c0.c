void func_006544c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006544c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006544c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006544c8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006544cc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006544d0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006544d4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006544d8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006544dc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006544e0: addiu $a3, $s0, 0x50
    v1 = 1;                                                     // 0x006544e4: addiu $v1, $zero, 1
    a1 = 0x3f80 << 16;                                          // 0x006544e8: lui $a1, 0x3f80
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006544ec: sb $v1, 1($s0)
    a0 = -1;                                                    // 0x006544f0: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x006544f4: sb $v1, 0x54f($s0)
    at = 0x31 << 16;                                            // 0x006544f8: lui $at, 0x31
    *(uint32_t*)((s0) + 0xf0) = a1;                             // 0x006544fc: sw $a1, 0xf0($s0)
    v1 = 0xa;                                                   // 0x00654500: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00654504: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x00654508: sh $a0, 0x520($s0)
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x0065450c: lhu $a1, 0x37ba($at)
    if (a1 != v1) goto label_0x654530;                          // 0x00654510: bne $a1, $v1, 0x654530
    v1 = (a1 < 0x15) ? 1 : 0;                                   // 0x00654514: slti $v1, $a1, 0x15
    at = 0x31 << 16;                                            // 0x00654518: lui $at, 0x31
    v1 = 0x20;                                                  // 0x0065451c: addiu $v1, $zero, 0x20
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00654520: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x654544;                          // 0x00654524: beq $a0, $v1, 0x654544
    v1 = 1;                                                     // 0x00654528: addiu $v1, $zero, 1
    v1 = (a1 < 0x15) ? 1 : 0;                                   // 0x0065452c: slti $v1, $a1, 0x15
label_0x654530:
    if (v1 != 0) goto label_0x65454c;                           // 0x00654530: bnez $v1, 0x65454c
    at = (a1 < 0x18) ? 1 : 0;                                   // 0x00654534: slti $at, $a1, 0x18
    if (at == 0) goto label_0x65454c;                           // 0x00654538: beqz $at, 0x65454c
    /* nop */                                                   // 0x0065453c: nop 
    v1 = 1;                                                     // 0x00654540: addiu $v1, $zero, 1
label_0x654544:
    goto label_0x654550;                                        // 0x00654544: b 0x654550
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00654548: sb $v1, 0xc55($s0)
label_0x65454c:
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x0065454c: sb $zero, 0xc55($s0)
label_0x654550:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00654550: lbu $a0, 3($s0)
    v1 = 0x40;                                                  // 0x00654554: addiu $v1, $zero, 0x40
    if (a0 != v1) goto label_0x654568;                          // 0x00654558: bne $a0, $v1, 0x654568
    v1 = 2;                                                     // 0x0065455c: addiu $v1, $zero, 2
    goto label_0x654570;                                        // 0x00654560: b 0x654570
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x00654564: sb $v1, 5($s0)
label_0x654568:
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00654568: lhu $v1, 0xbd2($s0)
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x0065456c: sb $v1, 5($s0)
label_0x654570:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00654570: lbu $a0, 5($s0)
    v1 = 2;                                                     // 0x00654574: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6545c0;                          // 0x00654578: beq $a0, $v1, 0x6545c0
    /* nop */                                                   // 0x0065457c: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00654580: lbu $v1, 4($s0)
    if (v1 != 0) goto label_0x6545c0;                           // 0x00654584: bnez $v1, 0x6545c0
    /* nop */                                                   // 0x00654588: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x0065458c: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00654590: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x00654594: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00654598: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6545b8;                           // 0x0065459c: bnez $v0, 0x6545b8
    a0 = s0;                                                    // 0x006545a0: move $a0, $s0
    a0 = s0;                                                    // 0x006545a4: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x006545a8: jal 0x65a670
    a1 = 1;                                                     // 0x006545ac: addiu $a1, $zero, 1
    goto label_0x6545c4;                                        // 0x006545b0: b 0x6545c4
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x006545b4: lbu $a0, 5($s0)
label_0x6545b8:
    func_0065a670();  // 65a670                                 // 0x006545b8: jal 0x65a670
    a1 = 0;                                                     // 0x006545bc: move $a1, $zero
label_0x6545c0:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x006545c0: lbu $a0, 5($s0)
label_0x6545c4:
    if (a0 == 0) goto label_0x65464c;                           // 0x006545c4: beqz $a0, 0x65464c
    v1 = 1;                                                     // 0x006545c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x654634;                          // 0x006545cc: beq $a0, $v1, 0x654634
    /* nop */                                                   // 0x006545d0: nop 
    v1 = 2;                                                     // 0x006545d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6545e8;                          // 0x006545d8: beq $a0, $v1, 0x6545e8
    /* nop */                                                   // 0x006545dc: nop 
    goto label_0x654660;                                        // 0x006545e0: b 0x654660
    /* nop */                                                   // 0x006545e4: nop 
label_0x6545e8:
    *(uint16_t*)((s0) + 0xd26) = 0;                             // 0x006545e8: sh $zero, 0xd26($s0)
    v1 = 0xb4;                                                  // 0x006545ec: addiu $v1, $zero, 0xb4
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006545f0: lbu $v0, -0x5f20($gp)
    a0 = s0;                                                    // 0x006545f4: move $a0, $s0
    a1 = s0 + 0xd54;                                            // 0x006545f8: addiu $a1, $s0, 0xd54
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006545fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x00654600: nop 
    /* nop */                                                   // 0x00654604: nop 
    v0 = lo;                                                    // 0x00654608: mflo $v0
    func_0065ab10();  // 65ab10                                 // 0x0065460c: jal 0x65ab10
    *(uint16_t*)((s0) + 0xd28) = v0;                            // 0x00654610: sh $v0, 0xd28($s0)
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00654614: sb $v0, 0xbbb($s0)
    v0 = 0x64;                                                  // 0x00654618: addiu $v0, $zero, 0x64
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x0065461c: sb $v0, 0x199($s0)
    v0 = 0xff;                                                  // 0x00654620: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x00654624: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00654628: sb $v0, 0xce5($s0)
    goto label_0x654668;                                        // 0x0065462c: b 0x654668
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00654630: sb $v0, 0xce4($s0)
label_0x654634:
    v1 = 0xff;                                                  // 0x00654634: addiu $v1, $zero, 0xff
    v0 = 0xc0;                                                  // 0x00654638: addiu $v0, $zero, 0xc0
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0065463c: sb $v1, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x00654640: sb $v0, 0xce6($s0)
    goto label_0x654668;                                        // 0x00654644: b 0x654668
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00654648: sb $v0, 0xce5($s0)
label_0x65464c:
    v0 = 0xff;                                                  // 0x0065464c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x00654650: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00654654: sb $v0, 0xce5($s0)
    goto label_0x654668;                                        // 0x00654658: b 0x654668
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0065465c: sb $v0, 0xce4($s0)
label_0x654660:
    goto label_0x6548f4;                                        // 0x00654660: b 0x6548f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654664: ld $ra, 0x10($sp)
label_0x654668:
    t4 = *(uint8_t*)((s0) + 5);                                 // 0x00654668: lbu $t4, 5($s0)
    t3 = 0x72 << 16;                                            // 0x0065466c: lui $t3, 0x72
    t2 = 0x72 << 16;                                            // 0x00654670: lui $t2, 0x72
    t1 = 0x72 << 16;                                            // 0x00654674: lui $t1, 0x72
    t0 = 0x72 << 16;                                            // 0x00654678: lui $t0, 0x72
    a3 = 0x72 << 16;                                            // 0x0065467c: lui $a3, 0x72
    v1 = 0x20 << 16;                                            // 0x00654680: lui $v1, 0x20
    t3 = 0x00720940;  // t3 + 0x940                             // 0x00654684: addiu $t3, $t3, 0x940
    t2 = 0x007209f0;  // t2 + 0x9f0                             // 0x00654688: addiu $t2, $t2, 0x9f0
    t1 = 0x00720a40;  // t1 + 0xa40                             // 0x0065468c: addiu $t1, $t1, 0xa40
    t0 = 0x00720210;  // t0 + 0x210                             // 0x00654690: addiu $t0, $t0, 0x210
    a3 = 0x00720214;  // a3 + 0x214                             // 0x00654694: addiu $a3, $a3, 0x214
    t4 = t4 << 2;                                               // 0x00654698: sll $t4, $t4, 2
    v1 = 0x0020ffff;  // v1 | 0xffff                            // 0x0065469c: ori $v1, $v1, 0xffff
    t3 = t3 + t4;                                               // 0x006546a0: addu $t3, $t3, $t4
    v0 = 0x10;                                                  // 0x006546a4: addiu $v0, $zero, 0x10
    t3 = *(int32_t*)(t3);                                       // 0x006546a8: lw $t3, 0($t3)
    a0 = s0 + 0xbfc;                                            // 0x006546ac: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006546b0: move $a1, $zero
    a2 = 4;                                                     // 0x006546b4: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = t3;                            // 0x006546b8: sw $t3, 0x1a8($s0)
    t3 = *(uint8_t*)((s0) + 5);                                 // 0x006546bc: lbu $t3, 5($s0)
    t3 = t3 << 2;                                               // 0x006546c0: sll $t3, $t3, 2
    t2 = t2 + t3;                                               // 0x006546c4: addu $t2, $t2, $t3
    t2 = *(int32_t*)(t2);                                       // 0x006546c8: lw $t2, 0($t2)
    *(uint32_t*)((s0) + 0x1d8) = t2;                            // 0x006546cc: sw $t2, 0x1d8($s0)
    t2 = *(uint8_t*)((s0) + 5);                                 // 0x006546d0: lbu $t2, 5($s0)
    t2 = t2 << 2;                                               // 0x006546d4: sll $t2, $t2, 2
    t1 = t1 + t2;                                               // 0x006546d8: addu $t1, $t1, $t2
    t1 = *(int32_t*)(t1);                                       // 0x006546dc: lw $t1, 0($t1)
    FPU_F3 = *(float*)(t1);  // Load float                      // 0x006546e0: lwc1 $f3, 0($t1)
    FPU_F2 = *(float*)((t1) + 4);  // Load float                // 0x006546e4: lwc1 $f2, 4($t1)
    FPU_F1 = *(float*)((t1) + 8);  // Load float                // 0x006546e8: lwc1 $f1, 8($t1)
    FPU_F0 = *(float*)((t1) + 0xc);  // Load float              // 0x006546ec: lwc1 $f0, 0xc($t1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006546f0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006546f4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006546f8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006546fc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00654700: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00654704: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00654708: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0065470c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00654710: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00654714: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00654718: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0065471c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00654720: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00654724: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00654728: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0065472c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00654730: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00654734: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00654738: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0065473c: swc1 $f0, 0x1c8($s0)
    t1 = *(uint8_t*)((s0) + 5);                                 // 0x00654740: lbu $t1, 5($s0)
    t1 = t1 << 3;                                               // 0x00654744: sll $t1, $t1, 3
    t0 = t0 + t1;                                               // 0x00654748: addu $t0, $t0, $t1
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x0065474c: lwc1 $f0, 0($t0)
    *(float*)((s0) + 0xbd4) = FPU_F0;  // Store float           // 0x00654750: swc1 $f0, 0xbd4($s0)
    t0 = *(uint8_t*)((s0) + 5);                                 // 0x00654754: lbu $t0, 5($s0)
    t0 = t0 << 3;                                               // 0x00654758: sll $t0, $t0, 3
    a3 = a3 + t0;                                               // 0x0065475c: addu $a3, $a3, $t0
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x00654760: lwc1 $f0, 0($a3)
    *(float*)((s0) + 0xbd8) = FPU_F0;  // Store float           // 0x00654764: swc1 $f0, 0xbd8($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x00654768: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x0065476c: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x00654770: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x00654774: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00654778: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x0065477c: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x00654780: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00654784: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x00654788: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0065478c: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x00654790: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00654794: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00654798: jal 0x107c70
    a2 = 8;                                                     // 0x0065479c: addiu $a2, $zero, 8
    *(uint8_t*)((s0) + 0xbc5) = 0;                              // 0x006547a0: sb $zero, 0xbc5($s0)
    v1 = 0x16c;                                                 // 0x006547a4: addiu $v1, $zero, 0x16c
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x006547a8: sh $v1, 0xbf8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006547ac: lui $v0, 0x3f80
    *(uint16_t*)((s0) + 0xbf6) = v1;                            // 0x006547b0: sh $v1, 0xbf6($s0)
    *(uint32_t*)((s0) + 0xd2c) = 0;                             // 0x006547b4: sw $zero, 0xd2c($s0)
    *(uint32_t*)((s0) + 0xd30) = v0;                            // 0x006547b8: sw $v0, 0xd30($s0)
    *(uint32_t*)((s0) + 0xd34) = 0;                             // 0x006547bc: sw $zero, 0xd34($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006547c0: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x654808;                           // 0x006547c4: beqz $v0, 0x654808
    v0 = 5;                                                     // 0x006547c8: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006547cc: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006547d0: lbu $v0, 0xc48($s0)
    v0 = v0 + -1;                                               // 0x006547d4: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006547d8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006547dc: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006547e0: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006547e4: lbu $v0, 9($s0)
    at = (v0 < 5) ? 1 : 0;                                      // 0x006547e8: slti $at, $v0, 5
    if (at != 0) goto label_0x6547f8;                           // 0x006547ec: bnez $at, 0x6547f8
    a0 = s0;                                                    // 0x006547f0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006547f4: sb $zero, 9($s0)
label_0x6547f8:
    func_00659200();  // 659200                                 // 0x006547f8: jal 0x659200
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006547fc: sb $zero, 1($s0)
    goto label_0x6548e4;                                        // 0x00654800: b 0x6548e4
    v0 = 1;                                                     // 0x00654804: addiu $v0, $zero, 1
label_0x654808:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00654808: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0065480c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00654810: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x00654814: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00654818: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0065481c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00654820: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00654824: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00654828: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6548b4;                           // 0x0065482c: beqz $v0, 0x6548b4
    v0 = 1;                                                     // 0x00654830: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00654834: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x00654838: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x654880;                          // 0x0065483c: bne $v1, $v0, 0x654880
    v0 = 5;                                                     // 0x00654840: addiu $v0, $zero, 5
    v1 = 4;                                                     // 0x00654844: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x00654848: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0065484c: sb $v1, 8($s0)
    at = 0x49 << 16;                                            // 0x00654850: lui $at, 0x49
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00654854: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00654858: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065485c: sb $zero, 0xb($s0)
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x00654860: lw $v0, -0xc($at)
    v0 = v0 & 0x8000;                                           // 0x00654864: andi $v0, $v0, 0x8000
    if (v0 != 0) goto label_0x6548e0;                           // 0x00654868: bnez $v0, 0x6548e0
    a0 = 0x2f;                                                  // 0x0065486c: addiu $a0, $zero, 0x2f
    func_005433f0();  // 5433f0                                 // 0x00654870: jal 0x5433f0
    a1 = 1;                                                     // 0x00654874: addiu $a1, $zero, 1
    goto label_0x6548e0;                                        // 0x00654878: b 0x6548e0
    /* nop */                                                   // 0x0065487c: nop 
label_0x654880:
    a0 = s0;                                                    // 0x00654880: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00654884: sb $v0, 8($s0)
    a1 = 0;                                                     // 0x00654888: move $a1, $zero
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065488c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00654890: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00654894: sb $zero, 0xb($s0)
    func_0065a670();  // 65a670                                 // 0x00654898: jal 0x65a670
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0065489c: sb $zero, 1($s0)
    a0 = s0;                                                    // 0x006548a0: move $a0, $s0
    func_00659200();  // 659200                                 // 0x006548a4: jal 0x659200
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006548a8: sb $zero, 0xbbb($s0)
    goto label_0x6548e0;                                        // 0x006548ac: b 0x6548e0
    /* nop */                                                   // 0x006548b0: nop 
label_0x6548b4:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006548b4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006548b8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006548bc: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006548c0: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006548c4: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6548d8;                            // 0x006548c8: bgtz $v0, 0x6548d8
    a0 = s0;                                                    // 0x006548cc: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x006548d0: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x006548d4: sh $v0, 0x540($s0)
label_0x6548d8:
    func_00659200();  // 659200                                 // 0x006548d8: jal 0x659200
    /* nop */                                                   // 0x006548dc: nop 
label_0x6548e0:
    v0 = 1;                                                     // 0x006548e0: addiu $v0, $zero, 1
label_0x6548e4:
    a0 = s0;                                                    // 0x006548e4: move $a0, $s0
    func_00659fd0();  // 659fd0                                 // 0x006548e8: jal 0x659fd0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006548ec: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006548f0: ld $ra, 0x10($sp)
label_0x6548f4:
    s0 = *(vec128_t*)(sp);                                      // 0x006548f4: lq $s0, 0($sp)
    return;                                                     // 0x006548f8: jr $ra
    sp = sp + 0x20;                                             // 0x006548fc: addiu $sp, $sp, 0x20
}