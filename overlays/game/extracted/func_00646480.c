void func_00646480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00646480: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00646484: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00646488: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064648c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00646490: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00646494: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00646498: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x0064649c: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006464a0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006464a4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x006464a8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006464ac: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006464b0: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x006464b4: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x006464b8: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x6464c8;                           // 0x006464bc: beqz $v0, 0x6464c8
    /* nop */                                                   // 0x006464c0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006464c4: sb $zero, 0xa($s0)
label_0x6464c8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006464c8: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x006464cc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6466ac;                          // 0x006464d0: beq $a0, $v1, 0x6466ac
    v1 = 2;                                                     // 0x006464d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x646634;                          // 0x006464d8: beq $a0, $v1, 0x646634
    /* nop */                                                   // 0x006464dc: nop 
    v1 = 1;                                                     // 0x006464e0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x646554;                          // 0x006464e4: beq $a0, $v1, 0x646554
    /* nop */                                                   // 0x006464e8: nop 
    if (a0 == 0) goto label_0x6464fc;                           // 0x006464ec: beqz $a0, 0x6464fc
    /* nop */                                                   // 0x006464f0: nop 
    goto label_0x6466f8;                                        // 0x006464f4: b 0x6466f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006464f8: ld $ra, 0x10($sp)
label_0x6464fc:
    v0 = 0x1a;                                                  // 0x006464fc: addiu $v0, $zero, 0x1a
    a0 = s0;                                                    // 0x00646500: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00646504: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00646508: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064650c: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00646510: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00646514: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00646518: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0064651c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00646520: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00646524: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x646544;                           // 0x00646528: beqz $v0, 0x646544
    /* nop */                                                   // 0x0064652c: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00646530: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x646544;                           // 0x00646534: bnez $v0, 0x646544
    /* nop */                                                   // 0x00646538: nop 
    func_001af880();  // 1af880                                 // 0x0064653c: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00646540: lbu $a0, 3($s0)
label_0x646544:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00646544: lw $v1, 0xbb8($s0)
    v0 = 0x200 << 16;                                           // 0x00646548: lui $v0, 0x200
    v0 = v1 | v0;                                               // 0x0064654c: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00646550: sw $v0, 0xbb8($s0)
label_0x646554:
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x00646554: lbu $a2, 0xa($s0)
    v0 = 0x73 << 16;                                            // 0x00646558: lui $v0, 0x73
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x0064655c: addiu $v0, $v0, -0x6f84
    at = 0x31 << 16;                                            // 0x00646560: lui $at, 0x31
    a1 = 2;                                                     // 0x00646564: addiu $a1, $zero, 2
    v1 = 1;                                                     // 0x00646568: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0064656c: move $a0, $s0
    a2 = a2 + 1;                                                // 0x00646570: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x00646574: sb $a2, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x00646578: lbu $a2, 0xab9($s0)
    a2 = a2 << 4;                                               // 0x0064657c: sll $a2, $a2, 4
    v0 = v0 + a2;                                               // 0x00646580: addu $v0, $v0, $a2
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00646584: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00646588: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0064658c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00646590: nop 
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00646594: sh $v0, 0xc($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00646598: lbu $a2, 0x37ac($at)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0064659c: lh $v0, 0xc($s0)
    if (a2 == 0) a1 = v1;                                       // 0x006465a0: movz $a1, $v1, $a2
    v1 = (int64_t)a1 << 0x30;                                   // 0x006465a4: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006465a8: dsra32 $v1, $v1, 0x10
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006465ac: div $zero, $v0, $v1
    /* nop */                                                   // 0x006465b0: nop 
    /* nop */                                                   // 0x006465b4: nop 
    v0 = lo;                                                    // 0x006465b8: mflo $v0
    func_0055eff0();  // 55eff0                                 // 0x006465bc: jal 0x55eff0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006465c0: sh $v0, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006465c4: lbu $v1, 9($s0)
    v0 = 0x44;                                                  // 0x006465c8: addiu $v0, $zero, 0x44
    if (v1 != v0) goto label_0x646600;                          // 0x006465cc: bne $v1, $v0, 0x646600
    /* nop */                                                   // 0x006465d0: nop 
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x006465d4: lh $v0, 0x520($s0)
    a1 = 0x205d;                                                // 0x006465d8: addiu $a1, $zero, 0x205d
    if (v0 == a1) goto label_0x646624;                          // 0x006465dc: beq $v0, $a1, 0x646624
    a0 = s0;                                                    // 0x006465e0: move $a0, $s0
    v0 = 0x40c0 << 16;                                          // 0x006465e4: lui $v0, 0x40c0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006465e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006465ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006465f0: jal 0x5a4bf0
    a0 = s0;                                                    // 0x006465f4: move $a0, $s0
    goto label_0x646620;                                        // 0x006465f8: b 0x646620
    /* nop */                                                   // 0x006465fc: nop 
label_0x646600:
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x00646600: lh $v0, 0x520($s0)
    a1 = 0x205e;                                                // 0x00646604: addiu $a1, $zero, 0x205e
    if (v0 == a1) goto label_0x646620;                          // 0x00646608: beq $v0, $a1, 0x646620
    v0 = 0x40c0 << 16;                                          // 0x0064660c: lui $v0, 0x40c0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646610: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00646614: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646618: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0064661c: move $a0, $s0
label_0x646620:
    a0 = s0;                                                    // 0x00646620: move $a0, $s0
label_0x646624:
    func_0055efb0();  // 55efb0                                 // 0x00646624: jal 0x55efb0
    /* nop */                                                   // 0x00646628: nop 
    goto label_0x6466f4;                                        // 0x0064662c: b 0x6466f4
    /* nop */                                                   // 0x00646630: nop 
label_0x646634:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00646634: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00646638: jal 0x55eb00
    a0 = s0;                                                    // 0x0064663c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00646640: lh $v1, 0xc($s0)
    if (v1 == 0) goto label_0x6466f4;                           // 0x00646644: beqz $v1, 0x6466f4
    /* nop */                                                   // 0x00646648: nop 
    v1 = v1 + -1;                                               // 0x0064664c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00646650: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00646654: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00646658: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6466f4;                           // 0x0064665c: bnez $v1, 0x6466f4
    /* nop */                                                   // 0x00646660: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00646664: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x646678;                           // 0x00646668: bnez $v0, 0x646678
    a0 = s0;                                                    // 0x0064666c: move $a0, $s0
    func_0063d740();  // 63d740                                 // 0x00646670: jal 0x63d740
    /* nop */                                                   // 0x00646674: nop 
label_0x646678:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00646678: lbu $v1, 0xa($s0)
    at = 0x31 << 16;                                            // 0x0064667c: lui $at, 0x31
    a2 = 0xf;                                                   // 0x00646680: addiu $a2, $zero, 0xf
    v0 = 0x1e;                                                  // 0x00646684: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00646688: move $a0, $s0
    a1 = 0xff;                                                  // 0x0064668c: addiu $a1, $zero, 0xff
    v1 = v1 + 1;                                                // 0x00646690: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00646694: sb $v1, 0xa($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00646698: lbu $v1, 0x37ac($at)
    func_00639480();  // 639480                                 // 0x0064669c: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x006466a0: movz $a2, $v0, $v1
    goto label_0x6466f4;                                        // 0x006466a4: b 0x6466f4
    /* nop */                                                   // 0x006466a8: nop 
label_0x6466ac:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006466ac: lbu $a0, 2($s0)
    v1 = 1;                                                     // 0x006466b0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6466e0;                          // 0x006466b4: bne $a0, $v1, 0x6466e0
    /* nop */                                                   // 0x006466b8: nop 
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006466bc: sb $v1, 8($s0)
    v0 = 0x34;                                                  // 0x006466c0: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006466c4: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x006466c8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006466cc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006466d0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006466d4: sb $zero, 0xb($s0)
    goto label_0x6466f4;                                        // 0x006466d8: b 0x6466f4
    /* nop */                                                   // 0x006466dc: nop 
label_0x6466e0:
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x006466e0: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x6466f4;                           // 0x006466e4: bnez $v1, 0x6466f4
    a0 = s0;                                                    // 0x006466e8: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x006466ec: jal 0x63cf00
    /* nop */                                                   // 0x006466f0: nop 
label_0x6466f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006466f4: ld $ra, 0x10($sp)
label_0x6466f8:
    s0 = *(vec128_t*)(sp);                                      // 0x006466f8: lq $s0, 0($sp)
    return;                                                     // 0x006466fc: jr $ra
    sp = sp + 0x20;                                             // 0x00646700: addiu $sp, $sp, 0x20
}