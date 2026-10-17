void func_007e74c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007e74c0: addiu $sp, $sp, -0x120
    v0 = 0x200 << 16;                                           // 0x007e74c4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e74c8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007e74cc: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e74d0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e74d4: sq $s6, 0x60($sp)
    s7 = 0;                                                     // 0x007e74d8: move $s7, $zero
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e74dc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e74e0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e74e4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e74e8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e74ec: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e74f0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e74f4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e74f8: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x10c) = a2;                            // 0x007e74fc: sw $a2, 0x10c($sp)
    *(uint8_t*)((sp) + 0x11f) = 0;                              // 0x007e7500: sb $zero, 0x11f($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e7504: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e7508: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e751c;                           // 0x007e750c: beqz $v0, 0x7e751c
    s3 = 0;                                                     // 0x007e7510: move $s3, $zero
    goto label_0x7e7b1c;                                        // 0x007e7514: b 0x7e7b1c
    v0 = 0;                                                     // 0x007e7518: move $v0, $zero
label_0x7e751c:
    v0 = *(uint16_t*)((s5) + 0x10ba);                           // 0x007e751c: lhu $v0, 0x10ba($s5)
    v0 = v0 & 0x80;                                             // 0x007e7520: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x7e7534;                           // 0x007e7524: beqz $v0, 0x7e7534
    s1 = s4 & 0xff;                                             // 0x007e7528: andi $s1, $s4, 0xff
    goto label_0x7e7b1c;                                        // 0x007e752c: b 0x7e7b1c
    v0 = 0;                                                     // 0x007e7530: move $v0, $zero
label_0x7e7534:
    if (s1 != 0) goto label_0x7e7544;                           // 0x007e7534: bnez $s1, 0x7e7544
    v0 = s1 << 4;                                               // 0x007e7538: sll $v0, $s1, 4
    goto label_0x7e7b1c;                                        // 0x007e753c: b 0x7e7b1c
    v0 = 0;                                                     // 0x007e7540: move $v0, $zero
label_0x7e7544:
    v1 = 0x39 << 16;                                            // 0x007e7544: lui $v1, 0x39
    a0 = v0 - s1;                                               // 0x007e7548: subu $a0, $v0, $s1
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x007e754c: addiu $v1, $v1, 0x7b64
    v0 = 0x39 << 16;                                            // 0x007e7550: lui $v0, 0x39
    a1 = a0 << 2;                                               // 0x007e7554: sll $a1, $a0, 2
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e7558: addiu $v0, $v0, 0x7b46
    v1 = v1 + a1;                                               // 0x007e755c: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x007e7560: addu $v0, $v0, $a1
    s0 = *(int16_t*)(v1);                                       // 0x007e7564: lh $s0, 0($v1)
    s2 = *(uint16_t*)(v0);                                      // 0x007e7568: lhu $s2, 0($v0)
    a0 = s4;                                                    // 0x007e756c: move $a0, $s4
    func_00588d30();  // 588d30                                 // 0x007e7570: jal 0x588d30
    a1 = 2;                                                     // 0x007e7574: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7e7710;                           // 0x007e7578: beqz $v0, 0x7e7710
    a0 = s4;                                                    // 0x007e757c: move $a0, $s4
    fp = -1;                                                    // 0x007e7580: addiu $fp, $zero, -1
    a0 = s5;                                                    // 0x007e7584: move $a0, $s5
    a1 = sp + 0x110;                                            // 0x007e7588: addiu $a1, $sp, 0x110
    a2 = 8;                                                     // 0x007e758c: addiu $a2, $zero, 8
    func_007e8870();  // 7e8870                                 // 0x007e7590: jal 0x7e8870
    *(uint16_t*)((sp) + 0xf0) = fp;                             // 0x007e7594: sh $fp, 0xf0($sp)
    *(uint32_t*)((sp) + 0x108) = v0;                            // 0x007e7598: sw $v0, 0x108($sp)
    goto label_0x7e76d4;                                        // 0x007e759c: b 0x7e76d4
    s6 = 0;                                                     // 0x007e75a0: move $s6, $zero
label_0x7e75a4:
    s0 = v0 + 0x110;                                            // 0x007e75a4: addiu $s0, $v0, 0x110
    a0 = *(uint8_t*)(s0);                                       // 0x007e75a8: lbu $a0, 0($s0)
    if (a0 == 0) goto label_0x7e76d0;                           // 0x007e75ac: beqz $a0, 0x7e76d0
    /* nop */                                                   // 0x007e75b0: nop 
    if (a0 == s1) goto label_0x7e76d0;                          // 0x007e75b4: beq $a0, $s1, 0x7e76d0
    v1 = a0 << 4;                                               // 0x007e75b8: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e75bc: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e75c0: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e75c4: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e75c8: sll $v1, $v1, 2
    s2 = v0 + v1;                                               // 0x007e75cc: addu $s2, $v0, $v1
    if (s2 == 0) goto label_0x7e76d0;                           // 0x007e75d0: beqz $s2, 0x7e76d0
    /* nop */                                                   // 0x007e75d4: nop 
    v0 = *(int8_t*)(s2);                                        // 0x007e75d8: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x7e76d0;                           // 0x007e75dc: beqz $v0, 0x7e76d0
    a1 = 0xc01;                                                 // 0x007e75e0: addiu $a1, $zero, 0xc01
    func_00588d30();  // 588d30                                 // 0x007e75e4: jal 0x588d30
    /* nop */                                                   // 0x007e75e8: nop 
    if (v0 == 0) goto label_0x7e76d0;                           // 0x007e75ec: beqz $v0, 0x7e76d0
    /* nop */                                                   // 0x007e75f0: nop 
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x007e75f4: lh $v0, 0x24($s2)
    *(vec128_t*)((sp) + 0xa0) = v0;                             // 0x007e75f8: sq $v0, 0xa0($sp)
    func_00589750();  // 589750                                 // 0x007e75fc: jal 0x589750
    a0 = *(uint8_t*)(s0);                                       // 0x007e7600: lbu $a0, 0($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e7604: dsll32 $v1, $v0, 0x10
    v0 = *(vec128_t*)((sp) + 0xa0);                             // 0x007e7608: lq $v0, 0xa0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e760c: dsra32 $v1, $v1, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e7610: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e76d0;                           // 0x007e7614: beqz $at, 0x7e76d0
    /* nop */                                                   // 0x007e7618: nop 
    a1 = *(uint8_t*)(s0);                                       // 0x007e761c: lbu $a1, 0($s0)
    func_00588720();  // 588720                                 // 0x007e7620: jal 0x588720
    a0 = s4;                                                    // 0x007e7624: move $a0, $s4
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e7628: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e762c: dsra32 $a0, $a0, 0x10
    v0 = 2;                                                     // 0x007e7630: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x7e7648;                          // 0x007e7634: beq $a0, $v0, 0x7e7648
    /* nop */                                                   // 0x007e7638: nop 
    v0 = 0x17;                                                  // 0x007e763c: addiu $v0, $zero, 0x17
    if (a0 != v0) goto label_0x7e7694;                          // 0x007e7640: bne $a0, $v0, 0x7e7694
    v0 = (int64_t)s7 << 0x38;                                   // 0x007e7644: dsll32 $v0, $s7, 0x18
label_0x7e7648:
    v1 = *(int16_t*)((s2) + 0x24);                              // 0x007e7648: lh $v1, 0x24($s2)
    v0 = (int64_t)fp << 0x30;                                   // 0x007e764c: dsll32 $v0, $fp, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e7650: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e7654: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e7690;                           // 0x007e7658: beqz $at, 0x7e7690
    /* nop */                                                   // 0x007e765c: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x007e7660: lbu $v1, 0($s0)
    v0 = *(int32_t*)((sp) + 0x10c);                             // 0x007e7664: lw $v0, 0x10c($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007e7668: sb $v1, 0($v0)
    v0 = *(uint8_t*)(s0);                                       // 0x007e766c: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e7670: lbu $v1, 0xc8c($s5)
    if (v1 == v0) goto label_0x7e7684;                          // 0x007e7674: beq $v1, $v0, 0x7e7684
    fp = *(int16_t*)((s2) + 0x24);                              // 0x007e7678: lh $fp, 0x24($s2)
    goto label_0x7e7688;                                        // 0x007e767c: b 0x7e7688
    s3 = 6;                                                     // 0x007e7680: addiu $s3, $zero, 6
label_0x7e7684:
    s3 = 3;                                                     // 0x007e7684: addiu $s3, $zero, 3
label_0x7e7688:
    goto label_0x7e76d0;                                        // 0x007e7688: b 0x7e76d0
    s7 = 1;                                                     // 0x007e768c: addiu $s7, $zero, 1
label_0x7e7690:
    v0 = (int64_t)s7 << 0x38;                                   // 0x007e7690: dsll32 $v0, $s7, 0x18
label_0x7e7694:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e7694: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x7e76d0;                           // 0x007e7698: bnez $v0, 0x7e76d0
    v0 = 0xe;                                                   // 0x007e769c: addiu $v0, $zero, 0xe
    if (a0 != v0) goto label_0x7e76d0;                          // 0x007e76a0: bne $a0, $v0, 0x7e76d0
    /* nop */                                                   // 0x007e76a4: nop 
    v0 = *(int16_t*)((sp) + 0xf0);                              // 0x007e76a8: lh $v0, 0xf0($sp)
    v1 = *(int16_t*)((s2) + 0x24);                              // 0x007e76ac: lh $v1, 0x24($s2)
    v0 = v0;                                                    // 0x007e76b0: move $v0, $v0
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e76b4: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e76d0;                           // 0x007e76b8: beqz $at, 0x7e76d0
    /* nop */                                                   // 0x007e76bc: nop 
    *(uint16_t*)((sp) + 0xf0) = v1;                             // 0x007e76c0: sh $v1, 0xf0($sp)
    s3 = 1;                                                     // 0x007e76c4: addiu $s3, $zero, 1
    v0 = *(uint8_t*)(s0);                                       // 0x007e76c8: lbu $v0, 0($s0)
    *(uint8_t*)((sp) + 0x11f) = v0;                             // 0x007e76cc: sb $v0, 0x11f($sp)
label_0x7e76d0:
    s6 = s6 + 1;                                                // 0x007e76d0: addiu $s6, $s6, 1
label_0x7e76d4:
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x007e76d4: lw $v0, 0x108($sp)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x007e76d8: slt $v0, $s6, $v0
    if (v0 != 0) goto label_0x7e75a4;                           // 0x007e76dc: bnez $v0, 0x7e75a4
    v0 = s6 + sp;                                               // 0x007e76e0: addu $v0, $s6, $sp
    v1 = (int64_t)s3 << 0x38;                                   // 0x007e76e4: dsll32 $v1, $s3, 0x18
    v0 = 1;                                                     // 0x007e76e8: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e76ec: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x7e7b10;                          // 0x007e76f0: bne $v1, $v0, 0x7e7b10
    a0 = s5;                                                    // 0x007e76f4: move $a0, $s5
    a2 = *(uint8_t*)((sp) + 0x11f);                             // 0x007e76f8: lbu $a2, 0x11f($sp)
    a1 = s4;                                                    // 0x007e76fc: move $a1, $s4
    func_007e5b50();  // 7e5b50                                 // 0x007e7700: jal 0x7e5b50
    a0 = s5;                                                    // 0x007e7704: move $a0, $s5
    goto label_0x7e7b0c;                                        // 0x007e7708: b 0x7e7b0c
    /* nop */                                                   // 0x007e770c: nop 
label_0x7e7710:
    func_00588d30();  // 588d30                                 // 0x007e7710: jal 0x588d30
    a1 = 0xc00;                                                 // 0x007e7714: addiu $a1, $zero, 0xc00
    if (v0 == 0) goto label_0x7e78b4;                           // 0x007e7718: beqz $v0, 0x7e78b4
    fp = 0x100;                                                 // 0x007e771c: addiu $fp, $zero, 0x100
    a0 = s5;                                                    // 0x007e7720: move $a0, $s5
    a1 = sp + 0x110;                                            // 0x007e7724: addiu $a1, $sp, 0x110
    a2 = 8;                                                     // 0x007e7728: addiu $a2, $zero, 8
    func_007e8870();  // 7e8870                                 // 0x007e772c: jal 0x7e8870
    *(uint16_t*)((sp) + 0xe0) = fp;                             // 0x007e7730: sh $fp, 0xe0($sp)
    *(uint32_t*)((sp) + 0xbc) = v0;                             // 0x007e7734: sw $v0, 0xbc($sp)
    s6 = 0;                                                     // 0x007e7738: move $s6, $zero
    v0 = (int64_t)s0 << 0x30;                                   // 0x007e773c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e7740: dsra32 $v0, $v0, 0x10
    goto label_0x7e7878;                                        // 0x007e7744: b 0x7e7878
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007e7748: sw $v0, 0xd0($sp)
label_0x7e774c:
    s2 = v0 + 0x110;                                            // 0x007e774c: addiu $s2, $v0, 0x110
    a0 = *(uint8_t*)(s2);                                       // 0x007e7750: lbu $a0, 0($s2)
    if (a0 == 0) goto label_0x7e7874;                           // 0x007e7754: beqz $a0, 0x7e7874
    /* nop */                                                   // 0x007e7758: nop 
    if (a0 == s1) goto label_0x7e7874;                          // 0x007e775c: beq $a0, $s1, 0x7e7874
    v1 = a0 << 4;                                               // 0x007e7760: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e7764: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e7768: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e776c: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e7770: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x007e7774: addu $s0, $v0, $v1
    if (s0 == 0) goto label_0x7e7874;                           // 0x007e7778: beqz $s0, 0x7e7874
    /* nop */                                                   // 0x007e777c: nop 
    v0 = *(int8_t*)(s0);                                        // 0x007e7780: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x7e7874;                           // 0x007e7784: beqz $v0, 0x7e7874
    a1 = 3;                                                     // 0x007e7788: addiu $a1, $zero, 3
    func_00588d30();  // 588d30                                 // 0x007e778c: jal 0x588d30
    /* nop */                                                   // 0x007e7790: nop 
    if (v0 == 0) goto label_0x7e7874;                           // 0x007e7794: beqz $v0, 0x7e7874
    /* nop */                                                   // 0x007e7798: nop 
    a1 = *(uint8_t*)(s2);                                       // 0x007e779c: lbu $a1, 0($s2)
    func_00588720();  // 588720                                 // 0x007e77a0: jal 0x588720
    a0 = s4;                                                    // 0x007e77a4: move $a0, $s4
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e77a8: dsll32 $v0, $v0, 0x10
    v1 = 0xd;                                                   // 0x007e77ac: addiu $v1, $zero, 0xd
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e77b0: dsra32 $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007e77b4: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007e77b8: lw $v0, 0xc0($sp)
    if (v0 != v1) goto label_0x7e7814;                          // 0x007e77bc: bne $v0, $v1, 0x7e7814
    a0 = s4;                                                    // 0x007e77c0: move $a0, $s4
    func_00589750();  // 589750                                 // 0x007e77c4: jal 0x589750
    /* nop */                                                   // 0x007e77c8: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e77cc: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007e77d0: lw $v0, 0xd0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e77d4: dsra32 $v1, $v1, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e77d8: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e7814;                           // 0x007e77dc: beqz $at, 0x7e7814
    /* nop */                                                   // 0x007e77e0: nop 
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x007e77e4: lh $v1, 0x24($s0)
    v0 = (int64_t)fp << 0x30;                                   // 0x007e77e8: dsll32 $v0, $fp, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e77ec: dsra32 $v0, $v0, 0x10
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e77f0: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e7818;                           // 0x007e77f4: beqz $at, 0x7e7818
    v0 = (int64_t)s7 << 0x38;                                   // 0x007e77f8: dsll32 $v0, $s7, 0x18
    v0 = *(uint8_t*)(s2);                                       // 0x007e77fc: lbu $v0, 0($s2)
    s3 = 1;                                                     // 0x007e7800: addiu $s3, $zero, 1
    fp = v1;                                                    // 0x007e7804: move $fp, $v1
    s7 = s3;                                                    // 0x007e7808: move $s7, $s3
    goto label_0x7e7874;                                        // 0x007e780c: b 0x7e7874
    *(uint8_t*)((sp) + 0x11f) = v0;                             // 0x007e7810: sb $v0, 0x11f($sp)
label_0x7e7814:
    v0 = (int64_t)s7 << 0x38;                                   // 0x007e7814: dsll32 $v0, $s7, 0x18
label_0x7e7818:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e7818: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x7e7874;                           // 0x007e781c: bnez $v0, 0x7e7874
    /* nop */                                                   // 0x007e7820: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007e7824: lw $v0, 0xc0($sp)
    v1 = 0xb;                                                   // 0x007e7828: addiu $v1, $zero, 0xb
    if (v0 != v1) goto label_0x7e7874;                          // 0x007e782c: bne $v0, $v1, 0x7e7874
    /* nop */                                                   // 0x007e7830: nop 
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x007e7834: lh $v0, 0xe0($sp)
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x007e7838: lh $v1, 0x24($s0)
    v0 = v0;                                                    // 0x007e783c: move $v0, $v0
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e7840: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e7874;                           // 0x007e7844: beqz $at, 0x7e7874
    /* nop */                                                   // 0x007e7848: nop 
    v1 = *(uint8_t*)(s2);                                       // 0x007e784c: lbu $v1, 0($s2)
    v0 = *(int32_t*)((sp) + 0x10c);                             // 0x007e7850: lw $v0, 0x10c($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007e7854: sb $v1, 0($v0)
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x007e7858: lh $v0, 0x24($s0)
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x007e785c: sh $v0, 0xe0($sp)
    v0 = *(uint8_t*)(s2);                                       // 0x007e7860: lbu $v0, 0($s2)
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e7864: lbu $v1, 0xc8c($s5)
    if (v1 == v0) goto label_0x7e7874;                          // 0x007e7868: beq $v1, $v0, 0x7e7874
    s3 = 3;                                                     // 0x007e786c: addiu $s3, $zero, 3
    s3 = 6;                                                     // 0x007e7870: addiu $s3, $zero, 6
label_0x7e7874:
    s6 = s6 + 1;                                                // 0x007e7874: addiu $s6, $s6, 1
label_0x7e7878:
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x007e7878: lw $v0, 0xbc($sp)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x007e787c: slt $v0, $s6, $v0
    if (v0 != 0) goto label_0x7e774c;                           // 0x007e7880: bnez $v0, 0x7e774c
    v0 = s6 + sp;                                               // 0x007e7884: addu $v0, $s6, $sp
    v1 = (int64_t)s3 << 0x38;                                   // 0x007e7888: dsll32 $v1, $s3, 0x18
    v0 = 1;                                                     // 0x007e788c: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e7890: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x7e7b0c;                          // 0x007e7894: bne $v1, $v0, 0x7e7b0c
    /* nop */                                                   // 0x007e7898: nop 
    a2 = *(uint8_t*)((sp) + 0x11f);                             // 0x007e789c: lbu $a2, 0x11f($sp)
    a1 = s4;                                                    // 0x007e78a0: move $a1, $s4
    func_007e5b50();  // 7e5b50                                 // 0x007e78a4: jal 0x7e5b50
    a0 = s5;                                                    // 0x007e78a8: move $a0, $s5
    goto label_0x7e7b0c;                                        // 0x007e78ac: b 0x7e7b0c
    /* nop */                                                   // 0x007e78b0: nop 
label_0x7e78b4:
    s2 = s2 & 0xffff;                                           // 0x007e78b4: andi $s2, $s2, 0xffff
    v0 = 0x2cf4;                                                // 0x007e78b8: addiu $v0, $zero, 0x2cf4
    if (s2 == v0) goto label_0x7e78dc;                          // 0x007e78bc: beq $s2, $v0, 0x7e78dc
    v0 = 0x2cf4;                                                // 0x007e78c0: addiu $v0, $zero, 0x2cf4
    v0 = 0x2b02;                                                // 0x007e78c4: addiu $v0, $zero, 0x2b02
    if (s2 == v0) goto label_0x7e78d8;                          // 0x007e78c8: beq $s2, $v0, 0x7e78d8
    v0 = 0xa0;                                                  // 0x007e78cc: addiu $v0, $zero, 0xa0
    if (s2 != v0) goto label_0x7e7958;                          // 0x007e78d0: bne $s2, $v0, 0x7e7958
    /* nop */                                                   // 0x007e78d4: nop 
label_0x7e78d8:
    v0 = 0x2cf4;                                                // 0x007e78d8: addiu $v0, $zero, 0x2cf4
label_0x7e78dc:
    if (s2 != v0) goto label_0x7e7928;                          // 0x007e78dc: bne $s2, $v0, 0x7e7928
    a0 = s4;                                                    // 0x007e78e0: move $a0, $s4
    v1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007e78e4: lhu $v1, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007e78e8: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007e78ec: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x007e78f0: addiu $a0, $zero, 1
    v1 = v1 + 0x40;                                             // 0x007e78f4: addiu $v1, $v1, 0x40
    a1 = v1 & 0x1f;                                             // 0x007e78f8: andi $a1, $v1, 0x1f
    v1 = v1 >> 5;                                               // 0x007e78fc: sra $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x007e7900: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x007e7904: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e7908: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e790c: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x007e7910: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x7e7924;                           // 0x007e7914: bnez $v0, 0x7e7924
    v0 = 0;                                                     // 0x007e7918: move $v0, $zero
    goto label_0x7e7b20;                                        // 0x007e791c: b 0x7e7b20
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e7920: ld $ra, 0x90($sp)
label_0x7e7924:
    a0 = s4;                                                    // 0x007e7924: move $a0, $s4
label_0x7e7928:
    func_005867a0();  // 5867a0                                 // 0x007e7928: jal 0x5867a0
    a1 = s5;                                                    // 0x007e792c: move $a1, $s5
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e7930: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e7934: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x007e7938: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e7b0c;                          // 0x007e793c: bne $v1, $v0, 0x7e7b0c
    a1 = s4;                                                    // 0x007e7940: move $a1, $s4
    a0 = s5;                                                    // 0x007e7944: move $a0, $s5
    func_005c5d10();  // 5c5d10                                 // 0x007e7948: jal 0x5c5d10
    s3 = 5;                                                     // 0x007e794c: addiu $s3, $zero, 5
    goto label_0x7e7b0c;                                        // 0x007e7950: b 0x7e7b0c
    /* nop */                                                   // 0x007e7954: nop 
label_0x7e7958:
    v0 = s2 + -0x136;                                           // 0x007e7958: addiu $v0, $s2, -0x136
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x007e795c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x7e7980;                           // 0x007e7960: bnez $at, 0x7e7980
    a0 = s5;                                                    // 0x007e7964: move $a0, $s5
    v0 = 0x13a;                                                 // 0x007e7968: addiu $v0, $zero, 0x13a
    if (s2 == v0) goto label_0x7e797c;                          // 0x007e796c: beq $s2, $v0, 0x7e797c
    v0 = 0x13c;                                                 // 0x007e7970: addiu $v0, $zero, 0x13c
    if (s2 != v0) goto label_0x7e7a18;                          // 0x007e7974: bne $s2, $v0, 0x7e7a18
    a0 = s4;                                                    // 0x007e7978: move $a0, $s4
label_0x7e797c:
    a0 = s5;                                                    // 0x007e797c: move $a0, $s5
label_0x7e7980:
    a1 = s4;                                                    // 0x007e7980: move $a1, $s4
    func_007e8ba0();  // 7e8ba0                                 // 0x007e7984: jal 0x7e8ba0
    a2 = sp + 0x11f;                                            // 0x007e7988: addiu $a2, $sp, 0x11f
    v0 = v0 & 0xff;                                             // 0x007e798c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7e79ec;                           // 0x007e7990: bnez $v0, 0x7e79ec
    a0 = s4;                                                    // 0x007e7994: move $a0, $s4
    func_005867a0();  // 5867a0                                 // 0x007e7998: jal 0x5867a0
    a1 = s5;                                                    // 0x007e799c: move $a1, $s5
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e79a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e79a4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x007e79a8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e79d8;                          // 0x007e79ac: beq $v1, $v0, 0x7e79d8
    a1 = s4;                                                    // 0x007e79b0: move $a1, $s4
    v0 = 3;                                                     // 0x007e79b4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e79d0;                          // 0x007e79b8: beq $v1, $v0, 0x7e79d0
    v0 = 1;                                                     // 0x007e79bc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e79d0;                          // 0x007e79c0: beq $v1, $v0, 0x7e79d0
    /* nop */                                                   // 0x007e79c4: nop 
    goto label_0x7e7b0c;                                        // 0x007e79c8: b 0x7e7b0c
    /* nop */                                                   // 0x007e79cc: nop 
label_0x7e79d0:
    goto label_0x7e7b0c;                                        // 0x007e79d0: b 0x7e7b0c
    s3 = 1;                                                     // 0x007e79d4: addiu $s3, $zero, 1
label_0x7e79d8:
    a0 = s5;                                                    // 0x007e79d8: move $a0, $s5
    func_005c5d10();  // 5c5d10                                 // 0x007e79dc: jal 0x5c5d10
    s3 = 1;                                                     // 0x007e79e0: addiu $s3, $zero, 1
    goto label_0x7e7b0c;                                        // 0x007e79e4: b 0x7e7b0c
    /* nop */                                                   // 0x007e79e8: nop 
label_0x7e79ec:
    v1 = *(uint8_t*)((sp) + 0x11f);                             // 0x007e79ec: lbu $v1, 0x11f($sp)
    v0 = *(int32_t*)((sp) + 0x10c);                             // 0x007e79f0: lw $v0, 0x10c($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007e79f4: sb $v1, 0($v0)
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e79f8: lbu $v1, 0xc8c($s5)
    v0 = *(uint8_t*)((sp) + 0x11f);                             // 0x007e79fc: lbu $v0, 0x11f($sp)
    if (v1 == v0) goto label_0x7e7a10;                          // 0x007e7a00: beq $v1, $v0, 0x7e7a10
    s3 = 3;                                                     // 0x007e7a04: addiu $s3, $zero, 3
    goto label_0x7e7b0c;                                        // 0x007e7a08: b 0x7e7b0c
    s3 = 6;                                                     // 0x007e7a0c: addiu $s3, $zero, 6
label_0x7e7a10:
    goto label_0x7e7b0c;                                        // 0x007e7a10: b 0x7e7b0c
    /* nop */                                                   // 0x007e7a14: nop 
label_0x7e7a18:
    func_00589630();  // 589630                                 // 0x007e7a18: jal 0x589630
    /* nop */                                                   // 0x007e7a1c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e7a20: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e7a24: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e7a48;                           // 0x007e7a28: beqz $v0, 0x7e7a48
    a0 = s4;                                                    // 0x007e7a2c: move $a0, $s4
    v0 = 0x135;                                                 // 0x007e7a30: addiu $v0, $zero, 0x135
    if (s2 == v0) goto label_0x7e7a44;                          // 0x007e7a34: beq $s2, $v0, 0x7e7a44
    v0 = 0x1c2;                                                 // 0x007e7a38: addiu $v0, $zero, 0x1c2
    if (s2 != v0) goto label_0x7e7a9c;                          // 0x007e7a3c: bne $s2, $v0, 0x7e7a9c
    a0 = s4;                                                    // 0x007e7a40: move $a0, $s4
label_0x7e7a44:
    a0 = s4;                                                    // 0x007e7a44: move $a0, $s4
label_0x7e7a48:
    func_005867a0();  // 5867a0                                 // 0x007e7a48: jal 0x5867a0
    a1 = s5;                                                    // 0x007e7a4c: move $a1, $s5
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e7a50: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e7a54: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x007e7a58: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e7a88;                          // 0x007e7a5c: beq $v1, $v0, 0x7e7a88
    a1 = s4;                                                    // 0x007e7a60: move $a1, $s4
    v0 = 3;                                                     // 0x007e7a64: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e7a80;                          // 0x007e7a68: beq $v1, $v0, 0x7e7a80
    v0 = 1;                                                     // 0x007e7a6c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e7a80;                          // 0x007e7a70: beq $v1, $v0, 0x7e7a80
    /* nop */                                                   // 0x007e7a74: nop 
    goto label_0x7e7b0c;                                        // 0x007e7a78: b 0x7e7b0c
    /* nop */                                                   // 0x007e7a7c: nop 
label_0x7e7a80:
    goto label_0x7e7b0c;                                        // 0x007e7a80: b 0x7e7b0c
    s3 = 1;                                                     // 0x007e7a84: addiu $s3, $zero, 1
label_0x7e7a88:
    a0 = s5;                                                    // 0x007e7a88: move $a0, $s5
    func_005c5d10();  // 5c5d10                                 // 0x007e7a8c: jal 0x5c5d10
    s3 = 1;                                                     // 0x007e7a90: addiu $s3, $zero, 1
    goto label_0x7e7b0c;                                        // 0x007e7a94: b 0x7e7b0c
    /* nop */                                                   // 0x007e7a98: nop 
label_0x7e7a9c:
    func_00588d30();  // 588d30                                 // 0x007e7a9c: jal 0x588d30
    a1 = 1;                                                     // 0x007e7aa0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7e7af4;                           // 0x007e7aa4: beqz $v0, 0x7e7af4
    a0 = s4;                                                    // 0x007e7aa8: move $a0, $s4
    v0 = (int64_t)s0 << 0x30;                                   // 0x007e7aac: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e7ab0: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x7e7af8;                           // 0x007e7ab4: blez $v0, 0x7e7af8
    a1 = 0x10;                                                  // 0x007e7ab8: addiu $a1, $zero, 0x10
    v0 = 0x13;                                                  // 0x007e7abc: addiu $v0, $zero, 0x13
    if (s2 != v0) goto label_0x7e7ad0;                          // 0x007e7ac0: bne $s2, $v0, 0x7e7ad0
    v0 = 0x6c;                                                  // 0x007e7ac4: addiu $v0, $zero, 0x6c
    goto label_0x7e7b1c;                                        // 0x007e7ac8: b 0x7e7b1c
    v0 = 0;                                                     // 0x007e7acc: move $v0, $zero
label_0x7e7ad0:
    if (s2 != v0) goto label_0x7e7ae0;                          // 0x007e7ad0: bne $s2, $v0, 0x7e7ae0
    /* nop */                                                   // 0x007e7ad4: nop 
    goto label_0x7e7b1c;                                        // 0x007e7ad8: b 0x7e7b1c
    v0 = 0;                                                     // 0x007e7adc: move $v0, $zero
label_0x7e7ae0:
    v0 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e7ae0: lbu $v0, 0xc8c($s5)
    if (v0 == s1) goto label_0x7e7b0c;                          // 0x007e7ae4: beq $v0, $s1, 0x7e7b0c
    /* nop */                                                   // 0x007e7ae8: nop 
    goto label_0x7e7b0c;                                        // 0x007e7aec: b 0x7e7b0c
    s3 = 2;                                                     // 0x007e7af0: addiu $s3, $zero, 2
label_0x7e7af4:
    a1 = 0x10;                                                  // 0x007e7af4: addiu $a1, $zero, 0x10
label_0x7e7af8:
    func_00588d30();  // 588d30                                 // 0x007e7af8: jal 0x588d30
    /* nop */                                                   // 0x007e7afc: nop 
    if (v0 == 0) goto label_0x7e7b0c;                           // 0x007e7b00: beqz $v0, 0x7e7b0c
    /* nop */                                                   // 0x007e7b04: nop 
    s3 = 4;                                                     // 0x007e7b08: addiu $s3, $zero, 4
label_0x7e7b0c:
    a0 = s5;                                                    // 0x007e7b0c: move $a0, $s5
label_0x7e7b10:
    func_005c5f40();  // 5c5f40                                 // 0x007e7b10: jal 0x5c5f40
    /* nop */                                                   // 0x007e7b14: nop 
    v0 = s3;                                                    // 0x007e7b18: move $v0, $s3
label_0x7e7b1c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e7b1c: ld $ra, 0x90($sp)
label_0x7e7b20:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007e7b20: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e7b24: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e7b28: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e7b2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e7b30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e7b34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e7b38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e7b3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e7b40: lq $s0, 0($sp)
    return;                                                     // 0x007e7b44: jr $ra
    sp = sp + 0x120;                                            // 0x007e7b48: addiu $sp, $sp, 0x120
}