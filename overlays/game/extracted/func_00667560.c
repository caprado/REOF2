void func_00667560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667560: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667564: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00667568: sq $s0, 0($sp)
    func_00615170();  // 615170                                 // 0x0066756c: jal 0x615170
    s0 = a0;                                                    // 0x00667570: move $s0, $a0
    a0 = v0 & 0xff;                                             // 0x00667574: andi $a0, $v0, 0xff
    v1 = a0 << 4;                                               // 0x00667578: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x0066757c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x00667580: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00667584: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00667588: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0066758c: addu $v0, $v0, $v1
    g_0024b180 = v0;  // Global at 0x0024b180 (gp-0x5f70)       // 0x00667590: sw $v0, -0x5f70($gp)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00667594: sw $v0, 0x24($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00667598: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0066759c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006675a0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006675a4: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006675a8: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x006675ac: addiu $a0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x006675b0: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006675b4: sb $a0, 1($s0)
    v0 = -1;                                                    // 0x006675b8: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x006675bc: sb $a0, 0x54f($s0)
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x006675c0: sw $v1, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006675c4: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x006675c8: sh $v0, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006675cc: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xd39) = 0;                              // 0x006675d0: sb $zero, 0xd39($s0)
    *(uint8_t*)((s0) + 0xd43) = 0;                              // 0x006675d4: sb $zero, 0xd43($s0)
    *(uint8_t*)((s0) + 0xd44) = 0;                              // 0x006675d8: sb $zero, 0xd44($s0)
    *(uint16_t*)((s0) + 0xd2c) = 0;                             // 0x006675dc: sh $zero, 0xd2c($s0)
    *(uint32_t*)((s0) + 0xcb0) = 0;                             // 0x006675e0: sw $zero, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x006675e4: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x006675e8: sb $zero, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xc43) = 0;                              // 0x006675ec: sb $zero, 0xc43($s0)
    *(uint8_t*)((s0) + 0xd3e) = 0;                              // 0x006675f0: sb $zero, 0xd3e($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006675f4: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006675f8: ori $v0, $v0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006675fc: sw $v0, 0xcb0($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00667600: lh $v0, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v0;                            // 0x00667604: sh $v0, 0x542($s0)
    goto label_0x667624;                                        // 0x00667608: b 0x667624
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x0066760c: sh $zero, -0x5f68($gp)
label_0x667610:
    v0 = s0 + v0;                                               // 0x00667610: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00667614: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667618: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x0066761c: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667620: sh $v0, -0x5f68($gp)
label_0x667624:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00667624: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667628: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x0066762c: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00667630: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x667610;                           // 0x00667634: bnez $v0, 0x667610
    v0 = v1 << 5;                                               // 0x00667638: sll $v0, $v1, 5
    *(uint8_t*)((s0) + 0xd3b) = 0;                              // 0x0066763c: sb $zero, 0xd3b($s0)
    v0 = 6;                                                     // 0x00667640: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xd3c) = v0;                             // 0x00667644: sb $v0, 0xd3c($s0)
    func_0066ad20();  // 66ad20                                 // 0x00667648: jal 0x66ad20
    a0 = s0;                                                    // 0x0066764c: move $a0, $s0
    *(uint8_t*)((s0) + 0xd41) = 0;                              // 0x00667650: sb $zero, 0xd41($s0)
    v0 = 0x20 << 16;                                            // 0x00667654: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xd42) = 0;                              // 0x00667658: sb $zero, 0xd42($s0)
    at = 0x25 << 16;                                            // 0x0066765c: lui $at, 0x25
    a3 = g_00249d00;  // Global at 0x00249d00                   // 0x00667660: lw $a3, -0x6300($at)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x00667664: ori $v1, $v0, 0xffff
    v0 = 0x36;                                                  // 0x00667668: addiu $v0, $zero, 0x36
    a0 = s0 + 0xbfc;                                            // 0x0066766c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x00667670: move $a1, $zero
    a2 = 4;                                                     // 0x00667674: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x00667678: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x0066767c: lui $at, 0x25
    a3 = g_00249d04;  // Global at 0x00249d04                   // 0x00667680: lw $a3, -0x62fc($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x00667684: sw $a3, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x00667688: lui $at, 0x73
    a3 = g_007350b4;  // Global at 0x007350b4                   // 0x0066768c: lw $a3, 0x50b4($at)
    a3 = *(int32_t*)(a3);                                       // 0x00667690: lw $a3, 0($a3)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x00667694: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x00667698: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x0066769c: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x006676a0: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006676a4: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006676a8: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006676ac: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006676b0: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006676b4: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006676b8: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006676bc: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006676c0: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006676c4: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006676c8: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006676cc: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006676d0: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006676d4: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006676d8: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006676dc: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006676e0: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006676e4: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006676e8: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006676ec: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006676f0: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x006676f4: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006676f8: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x006676fc: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x00667700: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00667704: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x00667708: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0066770c: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x00667710: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00667714: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00667718: jal 0x107c70
    a2 = 8;                                                     // 0x0066771c: addiu $a2, $zero, 8
    a0 = 0x75 << 16;                                            // 0x00667720: lui $a0, 0x75
    a1 = 0;                                                     // 0x00667724: move $a1, $zero
    a0 = 0x00757bc0;  // a0 + 0x7bc0                            // 0x00667728: addiu $a0, $a0, 0x7bc0
    func_00107c70();  // 107c70                                 // 0x0066772c: jal 0x107c70
    a2 = 0x528;                                                 // 0x00667730: addiu $a2, $zero, 0x528
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00667734: lbu $t0, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x00667738: lui $a1, 0x76
    a0 = 0x38 << 16;                                            // 0x0066773c: lui $a0, 0x38
    a1 = 0x00760660;  // a1 + 0x660                             // 0x00667740: addiu $a1, $a1, 0x660
    a2 = 1;                                                     // 0x00667744: addiu $a2, $zero, 1
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x00667748: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x0066774c: addiu $v1, $zero, 0xff
    a3 = t0 << 1;                                               // 0x00667750: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x00667754: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x00667758: sll $a3, $a3, 5
    a1 = a1 + a3;                                               // 0x0066775c: addu $a1, $a1, $a3
    a1 = *(uint8_t*)(a1);                                       // 0x00667760: lbu $a1, 0($a1)
    *(uint16_t*)((s0) + 0xd30) = a1;                            // 0x00667764: sh $a1, 0xd30($s0)
    a3 = *(int16_t*)((s0) + 0xd30);                             // 0x00667768: lh $a3, 0xd30($s0)
    a1 = a3 << 4;                                               // 0x0066776c: sll $a1, $a3, 4
    a1 = a1 - a3;                                               // 0x00667770: subu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x00667774: sll $a1, $a1, 2
    *(uint16_t*)((s0) + 0xd30) = a1;                            // 0x00667778: sh $a1, 0xd30($s0)
    a3 = *(int16_t*)((s0) + 0xd30);                             // 0x0066777c: lh $a3, 0xd30($s0)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00667780: lbu $a1, -0x5f20($gp)
    lo = a3 / a1; hi = a3 % a1;                                 // 0x00667784: div $zero, $a3, $a1
    /* nop */                                                   // 0x00667788: nop 
    /* nop */                                                   // 0x0066778c: nop 
    a1 = lo;                                                    // 0x00667790: mflo $a1
    *(uint16_t*)((s0) + 0xd30) = a1;                            // 0x00667794: sh $a1, 0xd30($s0)
    a1 = *(int16_t*)((s0) + 0xd30);                             // 0x00667798: lh $a1, 0xd30($s0)
    *(uint16_t*)((s0) + 0xd28) = a1;                            // 0x0066779c: sh $a1, 0xd28($s0)
    *(uint16_t*)((s0) + 0xd2a) = a2;                            // 0x006677a0: sh $a2, 0xd2a($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006677a4: lbu $a1, 0xbb0($s0)
    a0 = a0 + a1;                                               // 0x006677a8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006677ac: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x6677d0;                          // 0x006677b0: beq $a0, $v1, 0x6677d0
    a0 = 4;                                                     // 0x006677b4: addiu $a0, $zero, 4
    v1 = 5;                                                     // 0x006677b8: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006677bc: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = a2;                                 // 0x006677c0: sb $a2, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006677c4: sb $v1, 0xa($s0)
    goto label_0x6677e8;                                        // 0x006677c8: b 0x6677e8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006677cc: sb $zero, 0xb($s0)
label_0x6677d0:
    *(uint8_t*)((s0) + 8) = a2;                                 // 0x006677d0: sb $a2, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006677d4: lbu $v1, 0xbbb($s0)
    v1 = v1 & 3;                                                // 0x006677d8: andi $v1, $v1, 3
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006677dc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006677e0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006677e4: sb $zero, 0xb($s0)
label_0x6677e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006677e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006677ec: lq $s0, 0($sp)
    return;                                                     // 0x006677f0: jr $ra
    sp = sp + 0x20;                                             // 0x006677f4: addiu $sp, $sp, 0x20
}