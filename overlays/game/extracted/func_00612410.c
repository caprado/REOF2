void func_00612410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00612410: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00612414: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00612418: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0061241c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00612420: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00612424: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00612428: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0061242c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00612430: sq $s1, 0x10($sp)
    a1 = 0;                                                     // 0x00612434: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00612438: sq $s0, 0($sp)
label_0x61243c:
    a0 = (int64_t)a1 << 0x30;                                   // 0x0061243c: dsll32 $a0, $a1, 0x10
    v1 = a1 + 1;                                                // 0x00612440: addiu $v1, $a1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00612444: dsll32 $a1, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00612448: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0061244c: dsra32 $a1, $a1, 0x10
    a0 = a0 + sp;                                               // 0x00612450: addu $a0, $a0, $sp
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x00612454: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x61243c;                           // 0x00612458: bnez $v1, 0x61243c
    *(uint8_t*)((a0) + 0x7c) = 0;                               // 0x0061245c: sb $zero, 0x7c($a0)
    v1 = *(int16_t*)((s4) + 0xc50);                             // 0x00612460: lh $v1, 0xc50($s4)
    if (v1 != 0) goto label_0x6125a8;                           // 0x00612464: bnez $v1, 0x6125a8
    s0 = 0;                                                     // 0x00612468: move $s0, $zero
    goto label_0x612598;                                        // 0x0061246c: b 0x612598
    s1 = (int64_t)s0 << 0x30;                                   // 0x00612470: dsll32 $s1, $s0, 0x10
label_0x612474:
    v0 = s1 + sp;                                               // 0x00612474: addu $v0, $s1, $sp
    a1 = *(uint8_t*)((v1) + 0xbce);                             // 0x00612478: lbu $a1, 0xbce($v1)
    s2 = v0 + 0x7c;                                             // 0x0061247c: addiu $s2, $v0, 0x7c
    s5 = v1 + 0xbce;                                            // 0x00612480: addiu $s5, $v1, 0xbce
    func_006128c0();  // 6128c0                                 // 0x00612484: jal 0x6128c0
    a0 = s4;                                                    // 0x00612488: move $a0, $s4
    *(uint8_t*)(s2) = v0;                                       // 0x0061248c: sb $v0, 0($s2)
    a1 = 0x48 << 16;                                            // 0x00612490: lui $a1, 0x48
    a3 = *(uint8_t*)(s5);                                       // 0x00612494: lbu $a3, 0($s5)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00612498: addiu $a1, $a1, -0x42d0
    a0 = *(int8_t*)(s2);                                        // 0x0061249c: lb $a0, 0($s2)
    v1 = 1;                                                     // 0x006124a0: addiu $v1, $zero, 1
    a2 = a3 << 4;                                               // 0x006124a4: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x006124a8: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x006124ac: sll $a2, $a2, 8
    if (a0 != v1) goto label_0x612588;                          // 0x006124b0: bne $a0, $v1, 0x612588
    s2 = a1 + a2;                                               // 0x006124b4: addu $s2, $a1, $a2
    a1 = (int64_t)a3 << 0x38;                                   // 0x006124b8: dsll32 $a1, $a3, 0x18
    a0 = s4;                                                    // 0x006124bc: move $a0, $s4
    func_0057dea0();  // 57dea0                                 // 0x006124c0: jal 0x57dea0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006124c4: dsra32 $a1, $a1, 0x18
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x006124c8: lbu $a0, 3($s4)
    v1 = 0x74 << 16;                                            // 0x006124cc: lui $v1, 0x74
    v1 = 0x0073c2d0;  // v1 + -0x3d30                           // 0x006124d0: addiu $v1, $v1, -0x3d30
    a0 = a0 << 1;                                               // 0x006124d4: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006124d8: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006124dc: lhu $v1, 0($v1)
    if (v1 < 0) goto label_0x6124f4;                            // 0x006124e0: bltz $v1, 0x6124f4
    a0 = (unsigned)v1 >> 1;                                     // 0x006124e4: srl $a0, $v1, 1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006124e8: mtc1 $v1, $f1
    goto label_0x61250c;                                        // 0x006124ec: b 0x61250c
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006124f0: cvt.s.w $f1, $f1
label_0x6124f4:
    v1 = v1 & 1;                                                // 0x006124f4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006124f8: or $a0, $a0, $v1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006124fc: mtc1 $a0, $f1
    /* nop */                                                   // 0x00612500: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00612504: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00612508: add.s $f1, $f1, $f1
label_0x61250c:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061250c: sub.s $f0, $f0, $f1
    v1 = 0x42c8 << 16;                                          // 0x00612510: lui $v1, 0x42c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00612514: mtc1 $v1, $f1
    /* nop */                                                   // 0x00612518: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061251c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61258c;                          // 0x00612520: bc1t 0x61258c
    v1 = s0 + 1;                                                // 0x00612524: addiu $v1, $s0, 1
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00612528: lw $v1, 0xbb8($s2)
    v1 = v1 & 0x800;                                            // 0x0061252c: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x612588;                           // 0x00612530: bnez $v1, 0x612588
    v1 = s1 + s4;                                               // 0x00612534: addu $v1, $s1, $s4
    g_0024b144 = 0;  // Global at 0x0024b144 (gp-0x5fac)        // 0x00612538: sb $zero, -0x5fac($gp)
    v1 = *(uint8_t*)((v1) + 0xbce);                             // 0x0061253c: lbu $v1, 0xbce($v1)
    a1 = 0;                                                     // 0x00612540: move $a1, $zero
    g_0024b148 = v1;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612544: sb $v1, -0x5fa8($gp)
label_0x612548:
    a0 = (int64_t)a1 << 0x30;                                   // 0x00612548: dsll32 $a0, $a1, 0x10
    v1 = a1 + 1;                                                // 0x0061254c: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00612550: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)v1 << 0x30;                                   // 0x00612554: dsll32 $a1, $v1, 0x10
    a0 = a0 << 1;                                               // 0x00612558: sll $a0, $a0, 1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0061255c: dsra32 $a1, $a1, 0x10
    a0 = s4 + a0;                                               // 0x00612560: addu $a0, $s4, $a0
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x00612564: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x612548;                           // 0x00612568: bnez $v1, 0x612548
    *(uint16_t*)((a0) + 0xc00) = 0;                             // 0x0061256c: sh $zero, 0xc00($a0)
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612570: lbu $v1, -0x5fa8($gp)
    a0 = 0x1fff;                                                // 0x00612574: addiu $a0, $zero, 0x1fff
    v1 = v1 << 1;                                               // 0x00612578: sll $v1, $v1, 1
    v1 = v1 + s4;                                               // 0x0061257c: addu $v1, $v1, $s4
    goto label_0x6126d0;                                        // 0x00612580: b 0x6126d0
    *(uint16_t*)((v1) + 0xc00) = a0;                            // 0x00612584: sh $a0, 0xc00($v1)
label_0x612588:
    v1 = s0 + 1;                                                // 0x00612588: addiu $v1, $s0, 1
label_0x61258c:
    s0 = (int64_t)v1 << 0x30;                                   // 0x0061258c: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00612590: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)s0 << 0x30;                                   // 0x00612594: dsll32 $s1, $s0, 0x10
label_0x612598:
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00612598: dsra32 $s1, $s1, 0x10
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x0061259c: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x612474;                           // 0x006125a0: bnez $v1, 0x612474
    v1 = s4 + s1;                                               // 0x006125a4: addu $v1, $s4, $s1
label_0x6125a8:
    s3 = (int64_t)s3 << 0x30;                                   // 0x006125a8: dsll32 $s3, $s3, 0x10
    s0 = 0;                                                     // 0x006125ac: move $s0, $zero
    goto label_0x6126bc;                                        // 0x006125b0: b 0x6126bc
    s3 = (int64_t)s3 >> 0x30;                                   // 0x006125b4: dsra32 $s3, $s3, 0x10
label_0x6125b8:
    v1 = -1;                                                    // 0x006125b8: addiu $v1, $zero, -1
    a0 = *(int8_t*)((a1) + 0x7c);                               // 0x006125bc: lb $a0, 0x7c($a1)
    if (a0 == v1) goto label_0x6126b4;                          // 0x006125c0: beq $a0, $v1, 0x6126b4
    v1 = s0 + 1;                                                // 0x006125c4: addiu $v1, $s0, 1
    v1 = 1;                                                     // 0x006125c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61260c;                          // 0x006125cc: beq $a0, $v1, 0x61260c
    v1 = s4 + s1;                                               // 0x006125d0: addu $v1, $s4, $s1
    if (a0 == 0) goto label_0x6125e4;                           // 0x006125d4: beqz $a0, 0x6125e4
    s2 = a1 + 0x7c;                                             // 0x006125d8: addiu $s2, $a1, 0x7c
    goto label_0x612608;                                        // 0x006125dc: b 0x612608
    /* nop */                                                   // 0x006125e0: nop 
label_0x6125e4:
    v0 = s4 + s1;                                               // 0x006125e4: addu $v0, $s4, $s1
    a1 = *(uint8_t*)((v0) + 0xbce);                             // 0x006125e8: lbu $a1, 0xbce($v0)
    func_006128c0();  // 6128c0                                 // 0x006125ec: jal 0x6128c0
    a0 = s4;                                                    // 0x006125f0: move $a0, $s4
    *(uint8_t*)(s2) = v0;                                       // 0x006125f4: sb $v0, 0($s2)
    v1 = -1;                                                    // 0x006125f8: addiu $v1, $zero, -1
    a0 = *(int8_t*)(s2);                                        // 0x006125fc: lb $a0, 0($s2)
    if (a0 == v1) goto label_0x6126b0;                          // 0x00612600: beq $a0, $v1, 0x6126b0
    /* nop */                                                   // 0x00612604: nop 
label_0x612608:
    v1 = s4 + s1;                                               // 0x00612608: addu $v1, $s4, $s1
label_0x61260c:
    a0 = 0x48 << 16;                                            // 0x0061260c: lui $a0, 0x48
    a2 = *(uint8_t*)((v1) + 0xbce);                             // 0x00612610: lbu $a2, 0xbce($v1)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00612614: addiu $a0, $a0, -0x42d0
    v1 = a2 << 1;                                               // 0x00612618: sll $v1, $a2, 1
    a1 = a2 << 4;                                               // 0x0061261c: sll $a1, $a2, 4
    v1 = s4 + v1;                                               // 0x00612620: addu $v1, $s4, $v1
    a1 = a1 + a2;                                               // 0x00612624: addu $a1, $a1, $a2
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x00612628: lh $v1, 0xc00($v1)
    a1 = a1 << 8;                                               // 0x0061262c: sll $a1, $a1, 8
    at = (s3 < v1) ? 1 : 0;                                     // 0x00612630: slt $at, $s3, $v1
    if (at == 0) goto label_0x6126b0;                           // 0x00612634: beqz $at, 0x6126b0
    a0 = a0 + a1;                                               // 0x00612638: addu $a0, $a0, $a1
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x0061263c: lwc1 $f2, 0x3c($a0)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x00612640: lwc1 $f1, 0x3c($s4)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00612644: mtc1 $zero, $f0
    /* nop */                                                   // 0x00612648: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0061264c: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00612650: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x612670;                         // 0x00612654: bc1f 0x612670
    *(float*)((gp) + -0x5fb4) = FPU_F1;  // Store float         // 0x00612658: swc1 $f1, -0x5fb4($gp)
    v1 = 0xbf80 << 16;                                          // 0x0061265c: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00612660: mtc1 $v1, $f0
    /* nop */                                                   // 0x00612664: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00612668: mul.s $f0, $f1, $f0
    *(float*)((gp) + -0x5fb4) = FPU_F0;  // Store float         // 0x0061266c: swc1 $f0, -0x5fb4($gp)
label_0x612670:
    v1 = *(int32_t*)((s4) + 0xcb0);                             // 0x00612670: lw $v1, 0xcb0($s4)
    v1 = v1 & 0x40;                                             // 0x00612674: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x6126a0;                           // 0x00612678: bnez $v1, 0x6126a0
    v1 = s1 + s4;                                               // 0x0061267c: addu $v1, $s1, $s4
    FPU_F1 = *(float*)((gp) + -0x5fb4);  // Load float          // 0x00612680: lwc1 $f1, -0x5fb4($gp)
    v1 = 0x432a << 16;                                          // 0x00612684: lui $v1, 0x432a
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00612688: mtc1 $v1, $f0
    /* nop */                                                   // 0x0061268c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00612690: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6126b0;                         // 0x00612694: bc1f 0x6126b0
    /* nop */                                                   // 0x00612698: nop 
    v1 = s1 + s4;                                               // 0x0061269c: addu $v1, $s1, $s4
label_0x6126a0:
    g_0024b144 = 0;  // Global at 0x0024b144 (gp-0x5fac)        // 0x006126a0: sb $zero, -0x5fac($gp)
    v1 = *(uint8_t*)((v1) + 0xbce);                             // 0x006126a4: lbu $v1, 0xbce($v1)
    goto label_0x6126d0;                                        // 0x006126a8: b 0x6126d0
    g_0024b148 = v1;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006126ac: sb $v1, -0x5fa8($gp)
label_0x6126b0:
    v1 = s0 + 1;                                                // 0x006126b0: addiu $v1, $s0, 1
label_0x6126b4:
    s0 = (int64_t)v1 << 0x30;                                   // 0x006126b4: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006126b8: dsra32 $s0, $s0, 0x10
label_0x6126bc:
    s1 = (int64_t)s0 << 0x30;                                   // 0x006126bc: dsll32 $s1, $s0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006126c0: dsra32 $s1, $s1, 0x10
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x006126c4: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x6125b8;                           // 0x006126c8: bnez $v1, 0x6125b8
    a1 = s1 + sp;                                               // 0x006126cc: addu $a1, $s1, $sp
label_0x6126d0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006126d0: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006126d4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006126d8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006126dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006126e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006126e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006126e8: lq $s0, 0($sp)
    return;                                                     // 0x006126ec: jr $ra
    sp = sp + 0x80;                                             // 0x006126f0: addiu $sp, $sp, 0x80
}