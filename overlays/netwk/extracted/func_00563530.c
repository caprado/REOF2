void func_00563530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x250;                                           // 0x00563530: addiu $sp, $sp, -0x250
    v1 = 4;                                                     // 0x00563534: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00563538: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0056353c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00563540: sq $s7, 0x70($sp)
    fp = a3;                                                    // 0x00563544: move $fp, $a3
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00563548: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x0056354c: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00563550: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x00563554: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00563558: sq $s4, 0x40($sp)
    a2 = 1;                                                     // 0x0056355c: daddiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563560: sq $s3, 0x30($sp)
    a3 = 0;                                                     // 0x00563564: move $a3, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563568: sq $s2, 0x20($sp)
    a1 = 1;                                                     // 0x0056356c: addiu $a1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563570: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00563574: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00563578: move $s1, $a2
    *(uint8_t*)((sp) + 0x14f) = a0;                             // 0x0056357c: sb $a0, 0x14f($sp)
    a0 = g_0024b394;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x00563580: lbu $a0, -0x5d5c($gp)
    s4 = *(uint8_t*)((sp) + 0x258);                             // 0x00563584: lbu $s4, 0x258($sp)
    s3 = *(int32_t*)((sp) + 0x268);                             // 0x00563588: lw $s3, 0x268($sp)
    *(uint16_t*)((sp) + 0x130) = t0;                            // 0x0056358c: sh $t0, 0x130($sp)
    *(uint16_t*)((sp) + 0x120) = t1;                            // 0x00563590: sh $t1, 0x120($sp)
    *(uint32_t*)((sp) + 0x11c) = t2;                            // 0x00563594: sw $t2, 0x11c($sp)
    if (a0 == v1) goto label_0x5651c8;                          // 0x00563598: beq $a0, $v1, 0x5651c8
    *(uint8_t*)((sp) + 0x11b) = t3;                             // 0x0056359c: sb $t3, 0x11b($sp)
    v1 = 3;                                                     // 0x005635a0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5651c8;                          // 0x005635a4: beq $a0, $v1, 0x5651c8
    /* nop */                                                   // 0x005635a8: nop 
    v1 = 2;                                                     // 0x005635ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5651c8;                          // 0x005635b0: beq $a0, $v1, 0x5651c8
    /* nop */                                                   // 0x005635b4: nop 
    if (a0 == a1) goto label_0x5651c8;                          // 0x005635b8: beq $a0, $a1, 0x5651c8
    /* nop */                                                   // 0x005635bc: nop 
    if (a0 == 0) goto label_0x5635d0;                           // 0x005635c0: beqz $a0, 0x5635d0
    /* nop */                                                   // 0x005635c4: nop 
    goto label_0x5651cc;                                        // 0x005635c8: b 0x5651cc
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005635cc: ld $ra, 0x90($sp)
label_0x5635d0:
    v1 = *(uint8_t*)((sp) + 0x14f);                             // 0x005635d0: lbu $v1, 0x14f($sp)
    s2 = 0;                                                     // 0x005635d4: move $s2, $zero
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005635d8: lw $a0, -0x5d94($gp)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005635dc: lw $a1, -0x5d98($gp)
    s5 = v1;                                                    // 0x005635e0: move $s5, $v1
    t1 = *(uint16_t*)((a0) + 0x1e);                             // 0x005635e4: lhu $t1, 0x1e($a0)
    v1 = *(uint16_t*)((sp) + 0x130);                            // 0x005635e8: lhu $v1, 0x130($sp)
    t0 = *(uint16_t*)((a0) + 0x1a);                             // 0x005635ec: lhu $t0, 0x1a($a0)
    v1 = v1 + t1;                                               // 0x005635f0: addu $v1, $v1, $t1
    *(uint16_t*)((sp) + 0x130) = v1;                            // 0x005635f4: sh $v1, 0x130($sp)
    a0 = s7 + t1;                                               // 0x005635f8: addu $a0, $s7, $t1
    v1 = *(uint16_t*)((sp) + 0x120);                            // 0x005635fc: lhu $v1, 0x120($sp)
    s7 = a0 & 0xffff;                                           // 0x00563600: andi $s7, $a0, 0xffff
    a0 = fp + t0;                                               // 0x00563604: addu $a0, $fp, $t0
    fp = a0 & 0xffff;                                           // 0x00563608: andi $fp, $a0, 0xffff
    v1 = v1 + t0;                                               // 0x0056360c: addu $v1, $v1, $t0
    *(uint16_t*)((sp) + 0x120) = v1;                            // 0x00563610: sh $v1, 0x120($sp)
    a0 = 0x1f4;                                                 // 0x00563614: addiu $a0, $zero, 0x1f4
label_0x563618:
    if (s5 == 0) goto label_0x563654;                           // 0x00563618: beqz $s5, 0x563654
    v1 = 8;                                                     // 0x0056361c: addiu $v1, $zero, 8
    if (s2 == a0) goto label_0x5651c8;                          // 0x00563620: beq $s2, $a0, 0x5651c8
    /* nop */                                                   // 0x00563624: nop 
    v1 = s2 << 2;                                               // 0x00563628: sll $v1, $s2, 2
    at = 6 << 16;                                               // 0x0056362c: lui $at, 6
    v1 = a1 + v1;                                               // 0x00563630: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x00563634: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563638: lw $v1, -0x40($at)
    v1 = *(uint8_t*)(v1);                                       // 0x0056363c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x563650;                           // 0x00563640: beqz $v1, 0x563650
    /* nop */                                                   // 0x00563644: nop 
    goto label_0x563618;                                        // 0x00563648: b 0x563618
    s2 = s2 + 1;                                                // 0x0056364c: addiu $s2, $s2, 1
label_0x563650:
    v1 = 8;                                                     // 0x00563650: addiu $v1, $zero, 8
label_0x563654:
    if (s5 == v1) goto label_0x5637d8;                          // 0x00563654: beq $s5, $v1, 0x5637d8
    t0 = s6 & 0xff;                                             // 0x00563658: andi $t0, $s6, 0xff
    v1 = 0xd;                                                   // 0x0056365c: addiu $v1, $zero, 0xd
    if (s5 == v1) goto label_0x5636c4;                          // 0x00563660: beq $s5, $v1, 0x5636c4
    a0 = s6 & 0xff;                                             // 0x00563664: andi $a0, $s6, 0xff
    v1 = 7;                                                     // 0x00563668: addiu $v1, $zero, 7
    if (s5 == v1) goto label_0x563688;                          // 0x0056366c: beq $s5, $v1, 0x563688
    /* nop */                                                   // 0x00563670: nop 
    v1 = 6;                                                     // 0x00563674: addiu $v1, $zero, 6
    if (s5 == v1) goto label_0x563688;                          // 0x00563678: beq $s5, $v1, 0x563688
    /* nop */                                                   // 0x0056367c: nop 
    goto label_0x563be0;                                        // 0x00563680: b 0x563be0
    /* nop */                                                   // 0x00563684: nop 
label_0x563688:
    v1 = *(uint8_t*)((sp) + 0x250);                             // 0x00563688: lbu $v1, 0x250($sp)
    v1 = v1;                                                    // 0x0056368c: move $v1, $v1
    if (v1 <= 0) goto label_0x563be0;                           // 0x00563690: blez $v1, 0x563be0
    /* nop */                                                   // 0x00563694: nop 
    at = (v1 < 4) ? 1 : 0;                                      // 0x00563698: slti $at, $v1, 4
    if (at == 0) goto label_0x563be0;                           // 0x0056369c: beqz $at, 0x563be0
    /* nop */                                                   // 0x005636a0: nop 
    func_0010ae00();  // 10ae00                                 // 0x005636a4: jal 0x10ae00
    a0 = s3;                                                    // 0x005636a8: move $a0, $s3
    at = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x005636ac: sltiu $at, $v0, 0x11
    if (at != 0) goto label_0x563be0;                           // 0x005636b0: bnez $at, 0x563be0
    /* nop */                                                   // 0x005636b4: nop 
    goto label_0x5651c8;                                        // 0x005636b8: b 0x5651c8
    /* nop */                                                   // 0x005636bc: nop 
    a0 = s6 & 0xff;                                             // 0x005636c0: andi $a0, $s6, 0xff
label_0x5636c4:
    v1 = a0 + -2;                                               // 0x005636c4: addiu $v1, $a0, -2
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005636c8: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5636e0;                           // 0x005636cc: bnez $at, 0x5636e0
    /* nop */                                                   // 0x005636d0: nop 
    v1 = 5;                                                     // 0x005636d4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x563be0;                          // 0x005636d8: bne $a0, $v1, 0x563be0
    /* nop */                                                   // 0x005636dc: nop 
label_0x5636e0:
    func_0010ae00();  // 10ae00                                 // 0x005636e0: jal 0x10ae00
    a0 = *(int32_t*)((sp) + 0x270);                             // 0x005636e4: lw $a0, 0x270($sp)
    *(uint16_t*)((sp) + 0x100) = v0;                            // 0x005636e8: sh $v0, 0x100($sp)
    a0 = sp + 0x150;                                            // 0x005636ec: addiu $a0, $sp, 0x150
    a1 = 0;                                                     // 0x005636f0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005636f4: jal 0x107c70
    a2 = 0xff;                                                  // 0x005636f8: addiu $a2, $zero, 0xff
    v1 = *(uint16_t*)((sp) + 0x120);                            // 0x005636fc: lhu $v1, 0x120($sp)
    a0 = v1;                                                    // 0x00563700: move $a0, $v1
    v1 = fp & 0xffff;                                           // 0x00563704: andi $v1, $fp, 0xffff
    v1 = a0 - v1;                                               // 0x00563708: subu $v1, $a0, $v1
    at = (v1 < 0x11) ? 1 : 0;                                   // 0x0056370c: slti $at, $v1, 0x11
    if (at != 0) goto label_0x563728;                           // 0x00563710: bnez $at, 0x563728
    /* nop */                                                   // 0x00563714: nop 
    v1 = *(uint16_t*)((sp) + 0x100);                            // 0x00563718: lhu $v1, 0x100($sp)
    v1 = v1;                                                    // 0x0056371c: move $v1, $v1
    if (v1 > 0) goto label_0x563734;                            // 0x00563720: bgtz $v1, 0x563734
    /* nop */                                                   // 0x00563724: nop 
label_0x563728:
    *(uint8_t*)((sp) + 0x150) = 0;                              // 0x00563728: sb $zero, 0x150($sp)
    goto label_0x563be0;                                        // 0x0056372c: b 0x563be0
    *(uint16_t*)((sp) + 0x100) = 0;                             // 0x00563730: sh $zero, 0x100($sp)
label_0x563734:
    v0 = *(uint16_t*)((sp) + 0x130);                            // 0x00563734: lhu $v0, 0x130($sp)
    a2 = v1 + 1;                                                // 0x00563738: addiu $a2, $v1, 1
    v1 = a2 << 4;                                               // 0x0056373c: sll $v1, $a2, 4
    a0 = v0;                                                    // 0x00563740: move $a0, $v0
    v0 = s7 & 0xffff;                                           // 0x00563744: andi $v0, $s7, 0xffff
    a0 = a0 - v0;                                               // 0x00563748: subu $a0, $a0, $v0
    if (v1 >= 0) goto label_0x56375c;                           // 0x0056374c: bgez $v1, 0x56375c
    v0 = v1 >> 1;                                               // 0x00563750: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00563754: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00563758: sra $v0, $v0, 1
label_0x56375c:
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x0056375c: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x5637c0;                           // 0x00563760: bnez $v0, 0x5637c0
    /* nop */                                                   // 0x00563764: nop 
    if (a0 >= 0) goto label_0x563778;                           // 0x00563768: bgez $a0, 0x563778
    v0 = a0 >> 3;                                               // 0x0056376c: sra $v0, $a0, 3
    v0 = a0 + 7;                                                // 0x00563770: addiu $v0, $a0, 7
    v0 = v0 >> 3;                                               // 0x00563774: sra $v0, $v0, 3
label_0x563778:
    v0 = v0 + -1;                                               // 0x00563778: addiu $v0, $v0, -1
    s0 = v0 & 0xffff;                                           // 0x0056377c: andi $s0, $v0, 0xffff
    v0 = (s0 < 0xff) ? 1 : 0;                                   // 0x00563780: slti $v0, $s0, 0xff
    if (v0 != 0) goto label_0x563790;                           // 0x00563784: bnez $v0, 0x563790
    /* nop */                                                   // 0x00563788: nop 
    s0 = 0xff;                                                  // 0x0056378c: daddiu $s0, $zero, 0xff
label_0x563790:
    a1 = *(int32_t*)((sp) + 0x270);                             // 0x00563790: lw $a1, 0x270($sp)
    a2 = s0 & 0xffff;                                           // 0x00563794: andi $a2, $s0, 0xffff
    func_00107ab8();  // 107ab8                                 // 0x00563798: jal 0x107ab8
    a0 = sp + 0x150;                                            // 0x0056379c: addiu $a0, $sp, 0x150
    v0 = s0 & 0xffff;                                           // 0x005637a0: andi $v0, $s0, 0xffff
    a0 = sp + 0x150;                                            // 0x005637a4: addiu $a0, $sp, 0x150
    v0 = v0 + sp;                                               // 0x005637a8: addu $v0, $v0, $sp
    func_0010ae00();  // 10ae00                                 // 0x005637ac: jal 0x10ae00
    *(uint8_t*)((v0) + 0x150) = 0;                              // 0x005637b0: sb $zero, 0x150($v0)
    v1 = v0 & 0xffff;                                           // 0x005637b4: andi $v1, $v0, 0xffff
    goto label_0x563be0;                                        // 0x005637b8: b 0x563be0
    *(uint16_t*)((sp) + 0x100) = v1;                            // 0x005637bc: sh $v1, 0x100($sp)
label_0x5637c0:
    a1 = *(int32_t*)((sp) + 0x270);                             // 0x005637c0: lw $a1, 0x270($sp)
    func_00107ab8();  // 107ab8                                 // 0x005637c4: jal 0x107ab8
    a0 = sp + 0x150;                                            // 0x005637c8: addiu $a0, $sp, 0x150
    goto label_0x563be0;                                        // 0x005637cc: b 0x563be0
    /* nop */                                                   // 0x005637d0: nop 
    t0 = s6 & 0xff;                                             // 0x005637d4: andi $t0, $s6, 0xff
label_0x5637d8:
    a0 = 0x1e;                                                  // 0x005637d8: addiu $a0, $zero, 0x1e
    if (t0 == a0) goto label_0x5639d8;                          // 0x005637dc: beq $t0, $a0, 0x5639d8
    /* nop */                                                   // 0x005637e0: nop 
    a0 = 0x14;                                                  // 0x005637e4: addiu $a0, $zero, 0x14
    if (t0 == a0) goto label_0x5638d4;                          // 0x005637e8: beq $t0, $a0, 0x5638d4
    /* nop */                                                   // 0x005637ec: nop 
    a0 = 0xa;                                                   // 0x005637f0: addiu $a0, $zero, 0xa
    if (t0 == a0) goto label_0x563804;                          // 0x005637f4: beq $t0, $a0, 0x563804
    /* nop */                                                   // 0x005637f8: nop 
    goto label_0x563be0;                                        // 0x005637fc: b 0x563be0
    /* nop */                                                   // 0x00563800: nop 
label_0x563804:
    goto label_0x563848;                                        // 0x00563804: b 0x563848
    t0 = 0;                                                     // 0x00563808: move $t0, $zero
    a0 = t0 << 2;                                               // 0x0056380c: sll $a0, $t0, 2
label_0x563810:
    at = 6 << 16;                                               // 0x00563810: lui $at, 6
    a0 = a1 + a0;                                               // 0x00563814: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x00563818: addu $at, $a0, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056381c: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x563854;                           // 0x00563820: beqz $a2, 0x563854
    /* nop */                                                   // 0x00563824: nop 
    a0 = *(uint8_t*)(a2);                                       // 0x00563828: lbu $a0, 0($a2)
    if (a0 == 0) goto label_0x563854;                           // 0x0056382c: beqz $a0, 0x563854
    /* nop */                                                   // 0x00563830: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x00563834: lbu $a0, 2($a2)
    if (a0 != v1) goto label_0x563844;                          // 0x00563838: bne $a0, $v1, 0x563844
    /* nop */                                                   // 0x0056383c: nop 
    a3 = *(uint8_t*)((a2) + 0x5e);                              // 0x00563840: lbu $a3, 0x5e($a2)
label_0x563844:
    t0 = t0 + 1;                                                // 0x00563844: addiu $t0, $t0, 1
label_0x563848:
    a0 = ((unsigned)t0 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563848: sltiu $a0, $t0, 0x1f4
    if (a0 != 0) goto label_0x563810;                           // 0x0056384c: bnez $a0, 0x563810
    a0 = t0 << 2;                                               // 0x00563850: sll $a0, $t0, 2
label_0x563854:
    if (a3 != 0) goto label_0x563880;                           // 0x00563854: bnez $a3, 0x563880
    a0 = a3 & 0xff;                                             // 0x00563858: andi $a0, $a3, 0xff
    v1 = s2 << 2;                                               // 0x0056385c: sll $v1, $s2, 2
    at = 6 << 16;                                               // 0x00563860: lui $at, 6
    a0 = v1 + a1;                                               // 0x00563864: addu $a0, $v1, $a1
    a2 = 1;                                                     // 0x00563868: addiu $a2, $zero, 1
    at = a0 + at;                                               // 0x0056386c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00563870: lw $a0, -0x40($at)
    goto label_0x56389c;                                        // 0x00563874: b 0x56389c
    *(uint8_t*)((a0) + 0x5e) = a2;                              // 0x00563878: sb $a2, 0x5e($a0)
    a0 = a3 & 0xff;                                             // 0x0056387c: andi $a0, $a3, 0xff
label_0x563880:
    v1 = s2 << 2;                                               // 0x00563880: sll $v1, $s2, 2
    a2 = a0 + 1;                                                // 0x00563884: addiu $a2, $a0, 1
    at = 6 << 16;                                               // 0x00563888: lui $at, 6
    a0 = v1 + a1;                                               // 0x0056388c: addu $a0, $v1, $a1
    at = a0 + at;                                               // 0x00563890: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00563894: lw $a0, -0x40($at)
    *(uint8_t*)((a0) + 0x5e) = a2;                              // 0x00563898: sb $a2, 0x5e($a0)
label_0x56389c:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056389c: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005638a0: lui $at, 6
    a1 = 0xb;                                                   // 0x005638a4: addiu $a1, $zero, 0xb
    a0 = v1 + a0;                                               // 0x005638a8: addu $a0, $v1, $a0
    at = a0 + at;                                               // 0x005638ac: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x005638b0: lw $a0, -0x40($at)
    *(uint8_t*)((a0) + 0x5f) = 0;                               // 0x005638b4: sb $zero, 0x5f($a0)
    at = 6 << 16;                                               // 0x005638b8: lui $at, 6
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005638bc: lw $a0, -0x5d98($gp)
    v1 = v1 + a0;                                               // 0x005638c0: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x005638c4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005638c8: lw $v1, -0x40($at)
    goto label_0x563be0;                                        // 0x005638cc: b 0x563be0
    *(uint8_t*)(v1) = a1;                                       // 0x005638d0: sb $a1, 0($v1)
label_0x5638d4:
    goto label_0x563918;                                        // 0x005638d4: b 0x563918
    t0 = 0;                                                     // 0x005638d8: move $t0, $zero
    a0 = t0 << 2;                                               // 0x005638dc: sll $a0, $t0, 2
label_0x5638e0:
    at = 6 << 16;                                               // 0x005638e0: lui $at, 6
    a0 = a1 + a0;                                               // 0x005638e4: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x005638e8: addu $at, $a0, $at
    t1 = *(int32_t*)((at) + -0x40);                             // 0x005638ec: lw $t1, -0x40($at)
    if (t1 == 0) goto label_0x563924;                           // 0x005638f0: beqz $t1, 0x563924
    /* nop */                                                   // 0x005638f4: nop 
    a0 = *(uint8_t*)(t1);                                       // 0x005638f8: lbu $a0, 0($t1)
    if (a0 == 0) goto label_0x563924;                           // 0x005638fc: beqz $a0, 0x563924
    /* nop */                                                   // 0x00563900: nop 
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x00563904: lbu $a0, 2($t1)
    if (a0 != v1) goto label_0x563914;                          // 0x00563908: bne $a0, $v1, 0x563914
    /* nop */                                                   // 0x0056390c: nop 
    a3 = *(uint8_t*)((t1) + 0x5e);                              // 0x00563910: lbu $a3, 0x5e($t1)
label_0x563914:
    t0 = t0 + 1;                                                // 0x00563914: addiu $t0, $t0, 1
label_0x563918:
    a0 = ((unsigned)t0 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563918: sltiu $a0, $t0, 0x1f4
    if (a0 != 0) goto label_0x5638e0;                           // 0x0056391c: bnez $a0, 0x5638e0
    a0 = t0 << 2;                                               // 0x00563920: sll $a0, $t0, 2
label_0x563924:
    v1 = 0;                                                     // 0x00563924: move $v1, $zero
    a0 = a3 & 0xff;                                             // 0x00563928: andi $a0, $a3, 0xff
    t1 = 0x15;                                                  // 0x0056392c: addiu $t1, $zero, 0x15
    goto label_0x563990;                                        // 0x00563930: b 0x563990
    t2 = 8;                                                     // 0x00563934: addiu $t2, $zero, 8
    t0 = v1 << 2;                                               // 0x00563938: sll $t0, $v1, 2
label_0x56393c:
    at = 6 << 16;                                               // 0x0056393c: lui $at, 6
    t0 = a1 + t0;                                               // 0x00563940: addu $t0, $a1, $t0
    at = t0 + at;                                               // 0x00563944: addu $at, $t0, $at
    t4 = *(int32_t*)((at) + -0x40);                             // 0x00563948: lw $t4, -0x40($at)
    if (t4 == 0) goto label_0x56399c;                           // 0x0056394c: beqz $t4, 0x56399c
    /* nop */                                                   // 0x00563950: nop 
    t3 = *(uint8_t*)(t4);                                       // 0x00563954: lbu $t3, 0($t4)
    if (t3 == 0) goto label_0x56399c;                           // 0x00563958: beqz $t3, 0x56399c
    /* nop */                                                   // 0x0056395c: nop 
    t0 = *(uint8_t*)((t4) + 2);                                 // 0x00563960: lbu $t0, 2($t4)
    if (t0 != t2) goto label_0x56398c;                          // 0x00563964: bne $t0, $t2, 0x56398c
    /* nop */                                                   // 0x00563968: nop 
    t0 = *(uint8_t*)((t4) + 0x5e);                              // 0x0056396c: lbu $t0, 0x5e($t4)
    if (t0 != a0) goto label_0x56398c;                          // 0x00563970: bne $t0, $a0, 0x56398c
    /* nop */                                                   // 0x00563974: nop 
    t0 = t3 & 0xff;                                             // 0x00563978: andi $t0, $t3, 0xff
    if (t0 != t1) goto label_0x56398c;                          // 0x0056397c: bne $t0, $t1, 0x56398c
    /* nop */                                                   // 0x00563980: nop 
    a2 = a2 + 1;                                                // 0x00563984: addiu $a2, $a2, 1
    a2 = a2 & 0xff;                                             // 0x00563988: andi $a2, $a2, 0xff
label_0x56398c:
    v1 = v1 + 1;                                                // 0x0056398c: addiu $v1, $v1, 1
label_0x563990:
    t0 = ((unsigned)v1 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563990: sltiu $t0, $v1, 0x1f4
    if (t0 != 0) goto label_0x56393c;                           // 0x00563994: bnez $t0, 0x56393c
    t0 = v1 << 2;                                               // 0x00563998: sll $t0, $v1, 2
label_0x56399c:
    v1 = s6 + 1;                                                // 0x0056399c: addiu $v1, $s6, 1
    a0 = s2 << 2;                                               // 0x005639a0: sll $a0, $s2, 2
    s6 = v1 & 0xff;                                             // 0x005639a4: andi $s6, $v1, 0xff
    at = 6 << 16;                                               // 0x005639a8: lui $at, 6
    v1 = a0 + a1;                                               // 0x005639ac: addu $v1, $a0, $a1
    at = v1 + at;                                               // 0x005639b0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005639b4: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 0x5e) = a3;                              // 0x005639b8: sb $a3, 0x5e($v1)
    at = 6 << 16;                                               // 0x005639bc: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005639c0: lw $v1, -0x5d98($gp)
    v1 = a0 + v1;                                               // 0x005639c4: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x005639c8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005639cc: lw $v1, -0x40($at)
    goto label_0x563be0;                                        // 0x005639d0: b 0x563be0
    *(uint8_t*)((v1) + 0x5f) = a2;                              // 0x005639d4: sb $a2, 0x5f($v1)
label_0x5639d8:
    s2 = 0;                                                     // 0x005639d8: move $s2, $zero
    goto label_0x563a20;                                        // 0x005639dc: b 0x563a20
    a2 = 0xa;                                                   // 0x005639e0: addiu $a2, $zero, 0xa
    a0 = s2 << 2;                                               // 0x005639e4: sll $a0, $s2, 2
label_0x5639e8:
    at = 6 << 16;                                               // 0x005639e8: lui $at, 6
    a0 = a1 + a0;                                               // 0x005639ec: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x005639f0: addu $at, $a0, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x005639f4: lw $a3, -0x40($at)
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x005639f8: lbu $a0, 2($a3)
    if (a0 != v1) goto label_0x563a1c;                          // 0x005639fc: bne $a0, $v1, 0x563a1c
    /* nop */                                                   // 0x00563a00: nop 
    a0 = *(uint8_t*)(a3);                                       // 0x00563a04: lbu $a0, 0($a3)
    if (a0 != a2) goto label_0x563a1c;                          // 0x00563a08: bne $a0, $a2, 0x563a1c
    /* nop */                                                   // 0x00563a0c: nop 
    s6 = 0xb;                                                   // 0x00563a10: daddiu $s6, $zero, 0xb
    goto label_0x563a2c;                                        // 0x00563a14: b 0x563a2c
    s1 = 0;                                                     // 0x00563a18: move $s1, $zero
label_0x563a1c:
    s2 = s2 + 1;                                                // 0x00563a1c: addiu $s2, $s2, 1
label_0x563a20:
    a0 = ((unsigned)s2 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563a20: sltiu $a0, $s2, 0x1f4
    if (a0 != 0) goto label_0x5639e8;                           // 0x00563a24: bnez $a0, 0x5639e8
    a0 = s2 << 2;                                               // 0x00563a28: sll $a0, $s2, 2
label_0x563a2c:
    v1 = 0x1f4;                                                 // 0x00563a2c: addiu $v1, $zero, 0x1f4
    if (s2 == v1) goto label_0x5651c8;                          // 0x00563a30: beq $s2, $v1, 0x5651c8
    /* nop */                                                   // 0x00563a34: nop 
    t0 = 0;                                                     // 0x00563a38: move $t0, $zero
    a0 = 0x15;                                                  // 0x00563a3c: addiu $a0, $zero, 0x15
    goto label_0x563aa0;                                        // 0x00563a40: b 0x563aa0
    a2 = 8;                                                     // 0x00563a44: addiu $a2, $zero, 8
    v1 = t0 << 2;                                               // 0x00563a48: sll $v1, $t0, 2
label_0x563a4c:
    at = 6 << 16;                                               // 0x00563a4c: lui $at, 6
    v1 = a1 + v1;                                               // 0x00563a50: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x00563a54: addu $at, $v1, $at
    t1 = *(int32_t*)((at) + -0x40);                             // 0x00563a58: lw $t1, -0x40($at)
    if (t1 == 0) goto label_0x563ab0;                           // 0x00563a5c: beqz $t1, 0x563ab0
    v1 = s4 & 0xff;                                             // 0x00563a60: andi $v1, $s4, 0xff
    a3 = *(uint8_t*)(t1);                                       // 0x00563a64: lbu $a3, 0($t1)
    if (a3 == 0) goto label_0x563aac;                           // 0x00563a68: beqz $a3, 0x563aac
    /* nop */                                                   // 0x00563a6c: nop 
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x00563a70: lbu $v1, 2($t1)
    if (v1 != a2) goto label_0x563a9c;                          // 0x00563a74: bne $v1, $a2, 0x563a9c
    /* nop */                                                   // 0x00563a78: nop 
    v1 = a3 & 0xff;                                             // 0x00563a7c: andi $v1, $a3, 0xff
    if (v1 != a0) goto label_0x563a9c;                          // 0x00563a80: bne $v1, $a0, 0x563a9c
    /* nop */                                                   // 0x00563a84: nop 
    v1 = *(uint8_t*)((t1) + 5);                                 // 0x00563a88: lbu $v1, 5($t1)
    if (v1 == 0) goto label_0x563a9c;                           // 0x00563a8c: beqz $v1, 0x563a9c
    /* nop */                                                   // 0x00563a90: nop 
    goto label_0x563aac;                                        // 0x00563a94: b 0x563aac
    s4 = *(uint8_t*)((t1) + 0x5f);                              // 0x00563a98: lbu $s4, 0x5f($t1)
label_0x563a9c:
    t0 = t0 + 1;                                                // 0x00563a9c: addiu $t0, $t0, 1
label_0x563aa0:
    v1 = ((unsigned)t0 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563aa0: sltiu $v1, $t0, 0x1f4
    if (v1 != 0) goto label_0x563a4c;                           // 0x00563aa4: bnez $v1, 0x563a4c
    v1 = t0 << 2;                                               // 0x00563aa8: sll $v1, $t0, 2
label_0x563aac:
    v1 = s4 & 0xff;                                             // 0x00563aac: andi $v1, $s4, 0xff
label_0x563ab0:
    if (v1 <= 0) goto label_0x563ae8;                           // 0x00563ab0: blez $v1, 0x563ae8
    /* nop */                                                   // 0x00563ab4: nop 
    at = 5 << 16;                                               // 0x00563ab8: lui $at, 5
    v1 = t0 << 2;                                               // 0x00563abc: sll $v1, $t0, 2
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x00563ac0: ori $at, $at, 0xffc0
    a1 = a1 + at;                                               // 0x00563ac4: addu $a1, $a1, $at
    a0 = a1 + v1;                                               // 0x00563ac8: addu $a0, $a1, $v1
    a0 = *(int32_t*)(a0);                                       // 0x00563acc: lw $a0, 0($a0)
    v1 = s2 << 2;                                               // 0x00563ad0: sll $v1, $s2, 2
    v1 = a1 + v1;                                               // 0x00563ad4: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00563ad8: lw $v1, 0($v1)
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x00563adc: lw $a0, 0x60($a0)
    goto label_0x563b74;                                        // 0x00563ae0: b 0x563b74
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00563ae4: sw $a0, 0x60($v1)
label_0x563ae8:
    t0 = 0;                                                     // 0x00563ae8: move $t0, $zero
    a0 = 1;                                                     // 0x00563aec: addiu $a0, $zero, 1
    a2 = 0x15;                                                  // 0x00563af0: addiu $a2, $zero, 0x15
    goto label_0x563b68;                                        // 0x00563af4: b 0x563b68
    a3 = 8;                                                     // 0x00563af8: addiu $a3, $zero, 8
    t2 = t0 << 2;                                               // 0x00563afc: sll $t2, $t0, 2
label_0x563b00:
    at = 6 << 16;                                               // 0x00563b00: lui $at, 6
    v1 = a1 + t2;                                               // 0x00563b04: addu $v1, $a1, $t2
    at = v1 + at;                                               // 0x00563b08: addu $at, $v1, $at
    t1 = *(int32_t*)((at) + -0x40);                             // 0x00563b0c: lw $t1, -0x40($at)
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x00563b10: lbu $v1, 2($t1)
    if (v1 != a3) goto label_0x563b64;                          // 0x00563b14: bne $v1, $a3, 0x563b64
    /* nop */                                                   // 0x00563b18: nop 
    v1 = *(uint8_t*)(t1);                                       // 0x00563b1c: lbu $v1, 0($t1)
    if (v1 != a2) goto label_0x563b64;                          // 0x00563b20: bne $v1, $a2, 0x563b64
    /* nop */                                                   // 0x00563b24: nop 
    v1 = *(uint8_t*)((t1) + 0x5f);                              // 0x00563b28: lbu $v1, 0x5f($t1)
    if (v1 != a0) goto label_0x563b64;                          // 0x00563b2c: bne $v1, $a0, 0x563b64
    /* nop */                                                   // 0x00563b30: nop 
    at = 5 << 16;                                               // 0x00563b34: lui $at, 5
    s4 = a0 & 0xff;                                             // 0x00563b38: andi $s4, $a0, 0xff
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x00563b3c: ori $at, $at, 0xffc0
    v1 = s2 << 2;                                               // 0x00563b40: sll $v1, $s2, 2
    a1 = a1 + at;                                               // 0x00563b44: addu $a1, $a1, $at
    a0 = a1 + t2;                                               // 0x00563b48: addu $a0, $a1, $t2
    v1 = a1 + v1;                                               // 0x00563b4c: addu $v1, $a1, $v1
    a0 = *(int32_t*)(a0);                                       // 0x00563b50: lw $a0, 0($a0)
    v1 = *(int32_t*)(v1);                                       // 0x00563b54: lw $v1, 0($v1)
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x00563b58: lw $a0, 0x60($a0)
    goto label_0x563b74;                                        // 0x00563b5c: b 0x563b74
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00563b60: sw $a0, 0x60($v1)
label_0x563b64:
    t0 = t0 + 1;                                                // 0x00563b64: addiu $t0, $t0, 1
label_0x563b68:
    v1 = ((unsigned)t0 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563b68: sltiu $v1, $t0, 0x1f4
    if (v1 != 0) goto label_0x563b00;                           // 0x00563b6c: bnez $v1, 0x563b00
    t2 = t0 << 2;                                               // 0x00563b70: sll $t2, $t0, 2
label_0x563b74:
    t0 = 0;                                                     // 0x00563b74: move $t0, $zero
    a0 = 0x16;                                                  // 0x00563b78: addiu $a0, $zero, 0x16
    a1 = 0x15;                                                  // 0x00563b7c: addiu $a1, $zero, 0x15
    goto label_0x563bd4;                                        // 0x00563b80: b 0x563bd4
    a2 = 8;                                                     // 0x00563b84: addiu $a2, $zero, 8
label_0x563b88:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563b88: lw $v1, -0x5d98($gp)
    a3 = t0 << 2;                                               // 0x00563b8c: sll $a3, $t0, 2
    at = 6 << 16;                                               // 0x00563b90: lui $at, 6
    v1 = v1 + a3;                                               // 0x00563b94: addu $v1, $v1, $a3
    at = v1 + at;                                               // 0x00563b98: addu $at, $v1, $at
    t1 = *(int32_t*)((at) + -0x40);                             // 0x00563b9c: lw $t1, -0x40($at)
    if (t1 == 0) goto label_0x563be0;                           // 0x00563ba0: beqz $t1, 0x563be0
    /* nop */                                                   // 0x00563ba4: nop 
    a3 = *(uint8_t*)(t1);                                       // 0x00563ba8: lbu $a3, 0($t1)
    if (a3 == 0) goto label_0x563be0;                           // 0x00563bac: beqz $a3, 0x563be0
    /* nop */                                                   // 0x00563bb0: nop 
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x00563bb4: lbu $v1, 2($t1)
    if (v1 != a2) goto label_0x563bd0;                          // 0x00563bb8: bne $v1, $a2, 0x563bd0
    /* nop */                                                   // 0x00563bbc: nop 
    v1 = a3 & 0xff;                                             // 0x00563bc0: andi $v1, $a3, 0xff
    if (v1 != a1) goto label_0x563bd0;                          // 0x00563bc4: bne $v1, $a1, 0x563bd0
    /* nop */                                                   // 0x00563bc8: nop 
    *(uint8_t*)(t1) = a0;                                       // 0x00563bcc: sb $a0, 0($t1)
label_0x563bd0:
    t0 = t0 + 1;                                                // 0x00563bd0: addiu $t0, $t0, 1
label_0x563bd4:
    v1 = ((unsigned)t0 < (unsigned)0x1f4) ? 1 : 0;              // 0x00563bd4: sltiu $v1, $t0, 0x1f4
    if (v1 != 0) goto label_0x563b88;                           // 0x00563bd8: bnez $v1, 0x563b88
    /* nop */                                                   // 0x00563bdc: nop 
label_0x563be0:
    if (s1 == 0) goto label_0x564ed8;                           // 0x00563be0: beqz $s1, 0x564ed8
    /* nop */                                                   // 0x00563be4: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563be8: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563bec: lui $at, 7
    v1 = 0 | 0x8000;                                            // 0x00563bf0: ori $v1, $zero, 0x8000
    at = a1 + at;                                               // 0x00563bf4: addu $at, $a1, $at
    a3 = *(int32_t*)((at) + -0x722c);                           // 0x00563bf8: lw $a3, -0x722c($at)
    at = 6 << 16;                                               // 0x00563bfc: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00563c00: ori $at, $at, 0xdd0
    a0 = a1 + at;                                               // 0x00563c04: addu $a0, $a1, $at
    a0 = a3 - a0;                                               // 0x00563c08: subu $a0, $a3, $a0
    if (a0 != v1) goto label_0x563c84;                          // 0x00563c0c: bne $a0, $v1, 0x563c84
    /* nop */                                                   // 0x00563c10: nop 
    a2 = s2 << 2;                                               // 0x00563c14: sll $a2, $s2, 2
    at = 6 << 16;                                               // 0x00563c18: lui $at, 6
    v1 = a2 + a1;                                               // 0x00563c1c: addu $v1, $a2, $a1
    a0 = a3 + -1;                                               // 0x00563c20: addiu $a0, $a3, -1
    at = v1 + at;                                               // 0x00563c24: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563c28: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00563c2c: sw $a0, 0x60($v1)
    at = 7 << 16;                                               // 0x00563c30: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563c34: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00563c38: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563c3c: lw $a0, -0x722c($at)
    v1 = a2 + v1;                                               // 0x00563c40: addu $v1, $a2, $v1
    at = 6 << 16;                                               // 0x00563c44: lui $at, 6
    a0 = a0 + -1;                                               // 0x00563c48: addiu $a0, $a0, -1
    at = v1 + at;                                               // 0x00563c4c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563c50: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x64) = a0;                             // 0x00563c54: sw $a0, 0x64($v1)
    at = 7 << 16;                                               // 0x00563c58: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563c5c: lw $a0, -0x5d98($gp)
    v1 = a2 + a0;                                               // 0x00563c60: addu $v1, $a2, $a0
    at = a0 + at;                                               // 0x00563c64: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563c68: lw $a0, -0x722c($at)
    at = 6 << 16;                                               // 0x00563c6c: lui $at, 6
    a0 = a0 + -1;                                               // 0x00563c70: addiu $a0, $a0, -1
    at = v1 + at;                                               // 0x00563c74: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563c78: lw $v1, -0x40($at)
    goto label_0x5651c8;                                        // 0x00563c7c: b 0x5651c8
    *(uint32_t*)((v1) + 0x68) = a0;                             // 0x00563c80: sw $a0, 0x68($v1)
label_0x563c84:
    func_0010ae00();  // 10ae00                                 // 0x00563c84: jal 0x10ae00
    a0 = *(int32_t*)((sp) + 0x260);                             // 0x00563c88: lw $a0, 0x260($sp)
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563c8c: lw $a3, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563c90: lui $at, 7
    a0 = v0 & 0xff;                                             // 0x00563c94: andi $a0, $v0, 0xff
    a1 = 0 | 0x8000;                                            // 0x00563c98: ori $a1, $zero, 0x8000
    at = a3 + at;                                               // 0x00563c9c: addu $at, $a3, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00563ca0: lw $v1, -0x722c($at)
    at = 6 << 16;                                               // 0x00563ca4: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00563ca8: ori $at, $at, 0xdd0
    a2 = a3 + at;                                               // 0x00563cac: addu $a2, $a3, $at
    a2 = v1 - a2;                                               // 0x00563cb0: subu $a2, $v1, $a2
    a2 = a0 + a2;                                               // 0x00563cb4: addu $a2, $a0, $a2
    a1 = (a2 < a1) ? 1 : 0;                                     // 0x00563cb8: slt $a1, $a2, $a1
    if (a1 != 0) goto label_0x563d34;                           // 0x00563cbc: bnez $a1, 0x563d34
    /* nop */                                                   // 0x00563cc0: nop 
    a1 = s2 << 2;                                               // 0x00563cc4: sll $a1, $s2, 2
    a0 = v1 + -1;                                               // 0x00563cc8: addiu $a0, $v1, -1
    v1 = a1 + a3;                                               // 0x00563ccc: addu $v1, $a1, $a3
    at = 6 << 16;                                               // 0x00563cd0: lui $at, 6
    at = v1 + at;                                               // 0x00563cd4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563cd8: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00563cdc: sw $a0, 0x60($v1)
    at = 7 << 16;                                               // 0x00563ce0: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563ce4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00563ce8: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563cec: lw $a0, -0x722c($at)
    v1 = a1 + v1;                                               // 0x00563cf0: addu $v1, $a1, $v1
    at = 6 << 16;                                               // 0x00563cf4: lui $at, 6
    a0 = a0 + -1;                                               // 0x00563cf8: addiu $a0, $a0, -1
    at = v1 + at;                                               // 0x00563cfc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563d00: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x64) = a0;                             // 0x00563d04: sw $a0, 0x64($v1)
    at = 7 << 16;                                               // 0x00563d08: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563d0c: lw $a0, -0x5d98($gp)
    v1 = a1 + a0;                                               // 0x00563d10: addu $v1, $a1, $a0
    at = a0 + at;                                               // 0x00563d14: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563d18: lw $a0, -0x722c($at)
    at = 6 << 16;                                               // 0x00563d1c: lui $at, 6
    a0 = a0 + -1;                                               // 0x00563d20: addiu $a0, $a0, -1
    at = v1 + at;                                               // 0x00563d24: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563d28: lw $v1, -0x40($at)
    goto label_0x5651c8;                                        // 0x00563d2c: b 0x5651c8
    *(uint32_t*)((v1) + 0x68) = a0;                             // 0x00563d30: sw $a0, 0x68($v1)
label_0x563d34:
    if (a0 != 0) goto label_0x563d68;                           // 0x00563d34: bnez $a0, 0x563d68
    a1 = 5 << 16;                                               // 0x00563d38: lui $a1, 5
    a0 = v1 + -1;                                               // 0x00563d3c: addiu $a0, $v1, -1
    s1 = s2 << 2;                                               // 0x00563d40: sll $s1, $s2, 2
    v1 = s1 + a3;                                               // 0x00563d44: addu $v1, $s1, $a3
    at = 6 << 16;                                               // 0x00563d48: lui $at, 6
    at = v1 + at;                                               // 0x00563d4c: addu $at, $v1, $at
    a1 = 5 << 16;                                               // 0x00563d50: lui $a1, 5
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00563d54: lw $v1, -0x40($at)
    s0 = 0x0005ffc0;  // a1 | 0xffc0                            // 0x00563d58: ori $s0, $a1, 0xffc0
    goto label_0x563df0;                                        // 0x00563d5c: b 0x563df0
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00563d60: sw $a0, 0x60($v1)
    a1 = 5 << 16;                                               // 0x00563d64: lui $a1, 5
label_0x563d68:
    s1 = s2 << 2;                                               // 0x00563d68: sll $s1, $s2, 2
    s0 = 0x0005ffc0;  // a1 | 0xffc0                            // 0x00563d6c: ori $s0, $a1, 0xffc0
    at = 6 << 16;                                               // 0x00563d70: lui $at, 6
    a1 = s1 + a3;                                               // 0x00563d74: addu $a1, $s1, $a3
    t0 = 0;                                                     // 0x00563d78: move $t0, $zero
    at = a1 + at;                                               // 0x00563d7c: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00563d80: lw $a1, -0x40($at)
    goto label_0x563dc0;                                        // 0x00563d84: b 0x563dc0
    *(uint32_t*)((a1) + 0x60) = v1;                             // 0x00563d88: sw $v1, 0x60($a1)
label_0x563d8c:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563d8c: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563d90: lui $at, 7
    v1 = *(int32_t*)((sp) + 0x260);                             // 0x00563d94: lw $v1, 0x260($sp)
    at = a2 + at;                                               // 0x00563d98: addu $at, $a2, $at
    v1 = v1 + t0;                                               // 0x00563d9c: addu $v1, $v1, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00563da0: lw $a1, -0x722c($at)
    a3 = *(uint8_t*)(v1);                                       // 0x00563da4: lbu $a3, 0($v1)
    t0 = t0 + 1;                                                // 0x00563da8: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00563dac: lui $at, 7
    v1 = a1 + 1;                                                // 0x00563db0: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00563db4: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00563db8: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00563dbc: sb $a3, 0($a1)
label_0x563dc0:
    v1 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00563dc0: sltu $v1, $t0, $a0
    if (v1 != 0) goto label_0x563d8c;                           // 0x00563dc4: bnez $v1, 0x563d8c
    /* nop */                                                   // 0x00563dc8: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563dcc: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563dd0: lui $at, 7
    at = a1 + at;                                               // 0x00563dd4: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563dd8: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x00563ddc: lui $at, 7
    v1 = a0 + 1;                                                // 0x00563de0: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x00563de4: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00563de8: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = 0;                                        // 0x00563dec: sb $zero, 0($a0)
label_0x563df0:
    v1 = 7;                                                     // 0x00563df0: addiu $v1, $zero, 7
    if (s5 == v1) goto label_0x563e10;                          // 0x00563df4: beq $s5, $v1, 0x563e10
    /* nop */                                                   // 0x00563df8: nop 
    v1 = 6;                                                     // 0x00563dfc: addiu $v1, $zero, 6
    if (s5 == v1) goto label_0x563e10;                          // 0x00563e00: beq $s5, $v1, 0x563e10
    /* nop */                                                   // 0x00563e04: nop 
    goto label_0x564c18;                                        // 0x00563e08: b 0x564c18
    a0 = s3;                                                    // 0x00563e0c: move $a0, $s3
label_0x563e10:
    v1 = *(uint8_t*)((sp) + 0x250);                             // 0x00563e10: lbu $v1, 0x250($sp)
    a0 = v1;                                                    // 0x00563e14: move $a0, $v1
    v1 = 4;                                                     // 0x00563e18: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x564458;                          // 0x00563e1c: beq $a0, $v1, 0x564458
    /* nop */                                                   // 0x00563e20: nop 
    v1 = 3;                                                     // 0x00563e24: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x564368;                          // 0x00563e28: beq $a0, $v1, 0x564368
    /* nop */                                                   // 0x00563e2c: nop 
    v1 = 2;                                                     // 0x00563e30: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x564184;                          // 0x00563e34: beq $a0, $v1, 0x564184
    /* nop */                                                   // 0x00563e38: nop 
    v1 = 1;                                                     // 0x00563e3c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x563f48;                          // 0x00563e40: beq $a0, $v1, 0x563f48
    /* nop */                                                   // 0x00563e44: nop 
    if (a0 == 0) goto label_0x563e58;                           // 0x00563e48: beqz $a0, 0x563e58
    /* nop */                                                   // 0x00563e4c: nop 
    goto label_0x564edc;                                        // 0x00563e50: b 0x564edc
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563e54: lw $v1, -0x5d98($gp)
label_0x563e58:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563e58: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x00563e5c: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x00563e60: lui $at, 7
    *(uint32_t*)((sp) + 0xf0) = v1;                             // 0x00563e64: sw $v1, 0xf0($sp)
    at = a1 + at;                                               // 0x00563e68: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x00563e6c: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x00563e70: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00563e74: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00563e78: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x00563e7c: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x00563e80: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xf0);                              // 0x00563e84: lw $v1, 0xf0($sp)
    v1 = v1 + a0;                                               // 0x00563e88: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x00563e8c: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x00563e90: beqz $at, 0x5651c8
    /* nop */                                                   // 0x00563e94: nop 
    v0 = a1 + s0;                                               // 0x00563e98: addu $v0, $a1, $s0
    a0 = s3;                                                    // 0x00563e9c: move $a0, $s3
    v0 = v0 + s1;                                               // 0x00563ea0: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x00563ea4: lw $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x00563ea8: jal 0x10ae00
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x00563eac: sw $a2, 0x64($v0)
    t0 = v0 & 0xff;                                             // 0x00563eb0: andi $t0, $v0, 0xff
    goto label_0x563eec;                                        // 0x00563eb4: b 0x563eec
    a3 = 0;                                                     // 0x00563eb8: move $a3, $zero
label_0x563ebc:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563ebc: lw $a1, -0x5d98($gp)
    v1 = s3 + a3;                                               // 0x00563ec0: addu $v1, $s3, $a3
    at = 7 << 16;                                               // 0x00563ec4: lui $at, 7
    a2 = *(uint8_t*)(v1);                                       // 0x00563ec8: lbu $a2, 0($v1)
    a3 = a3 + 1;                                                // 0x00563ecc: addiu $a3, $a3, 1
    at = a1 + at;                                               // 0x00563ed0: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00563ed4: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x00563ed8: lui $at, 7
    v1 = a0 + 1;                                                // 0x00563edc: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x00563ee0: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00563ee4: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = a2;                                       // 0x00563ee8: sb $a2, 0($a0)
label_0x563eec:
    v1 = ((unsigned)a3 < (unsigned)t0) ? 1 : 0;                 // 0x00563eec: sltu $v1, $a3, $t0
    if (v1 != 0) goto label_0x563ebc;                           // 0x00563ef0: bnez $v1, 0x563ebc
    /* nop */                                                   // 0x00563ef4: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563ef8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563efc: lui $at, 7
    v1 = *(int32_t*)((sp) + 0xf0);                              // 0x00563f00: lw $v1, 0xf0($sp)
    at = a2 + at;                                               // 0x00563f04: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00563f08: lw $a1, -0x722c($at)
    a0 = v1 - t0;                                               // 0x00563f0c: subu $a0, $v1, $t0
    at = 7 << 16;                                               // 0x00563f10: lui $at, 7
    v1 = a1 + 1;                                                // 0x00563f14: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00563f18: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00563f1c: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00563f20: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00563f24: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563f28: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00563f2c: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00563f30: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00563f34: lui $at, 7
    v1 = v1 + a0;                                               // 0x00563f38: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00563f3c: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00563f40: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00563f44: sw $v1, -0x722c($at)
label_0x563f48:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00563f48: lw $v0, -0x5d94($gp)
    func_0010ae00();  // 10ae00                                 // 0x00563f4c: jal 0x10ae00
    a0 = v0 + 0x57f;                                            // 0x00563f50: addiu $a0, $v0, 0x57f
    if (v0 == 0) goto label_0x564054;                           // 0x00563f54: beqz $v0, 0x564054
    /* nop */                                                   // 0x00563f58: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563f5c: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x00563f60: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x00563f64: lui $at, 7
    *(uint32_t*)((sp) + 0xe0) = v1;                             // 0x00563f68: sw $v1, 0xe0($sp)
    at = a1 + at;                                               // 0x00563f6c: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x00563f70: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x00563f74: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00563f78: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00563f7c: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x00563f80: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x00563f84: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xe0);                              // 0x00563f88: lw $v1, 0xe0($sp)
    v1 = v1 + a0;                                               // 0x00563f8c: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x00563f90: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x00563f94: beqz $at, 0x5651c8
    /* nop */                                                   // 0x00563f98: nop 
    v0 = a1 + s0;                                               // 0x00563f9c: addu $v0, $a1, $s0
    v0 = v0 + s1;                                               // 0x00563fa0: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x00563fa4: lw $v0, 0($v0)
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x00563fa8: sw $a2, 0x64($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00563fac: lw $v0, -0x5d94($gp)
    func_0010ae00();  // 10ae00                                 // 0x00563fb0: jal 0x10ae00
    a0 = v0 + 0x57f;                                            // 0x00563fb4: addiu $a0, $v0, 0x57f
    a3 = v0 & 0xff;                                             // 0x00563fb8: andi $a3, $v0, 0xff
    goto label_0x563ff8;                                        // 0x00563fbc: b 0x563ff8
    a2 = 0;                                                     // 0x00563fc0: move $a2, $zero
label_0x563fc4:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563fc4: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563fc8: lui $at, 7
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00563fcc: lw $v0, -0x5d94($gp)
    at = a0 + at;                                               // 0x00563fd0: addu $at, $a0, $at
    v0 = v0 + a2;                                               // 0x00563fd4: addu $v0, $v0, $a2
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00563fd8: lw $v1, -0x722c($at)
    a1 = *(uint8_t*)((v0) + 0x57f);                             // 0x00563fdc: lbu $a1, 0x57f($v0)
    a2 = a2 + 1;                                                // 0x00563fe0: addiu $a2, $a2, 1
    at = 7 << 16;                                               // 0x00563fe4: lui $at, 7
    v0 = v1 + 1;                                                // 0x00563fe8: addiu $v0, $v1, 1
    at = a0 + at;                                               // 0x00563fec: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00563ff0: sw $v0, -0x722c($at)
    *(uint8_t*)(v1) = a1;                                       // 0x00563ff4: sb $a1, 0($v1)
label_0x563ff8:
    v0 = ((unsigned)a2 < (unsigned)a3) ? 1 : 0;                 // 0x00563ff8: sltu $v0, $a2, $a3
    if (v0 != 0) goto label_0x563fc4;                           // 0x00563ffc: bnez $v0, 0x563fc4
    /* nop */                                                   // 0x00564000: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564004: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564008: lui $at, 7
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0056400c: lw $v0, 0xe0($sp)
    at = a1 + at;                                               // 0x00564010: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564014: lw $a0, -0x722c($at)
    v1 = v0 - a3;                                               // 0x00564018: subu $v1, $v0, $a3
    at = 7 << 16;                                               // 0x0056401c: lui $at, 7
    v0 = a0 + 1;                                                // 0x00564020: addiu $v0, $a0, 1
    at = a1 + at;                                               // 0x00564024: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00564028: sw $v0, -0x722c($at)
    *(uint8_t*)(a0) = 0;                                        // 0x0056402c: sb $zero, 0($a0)
    at = 7 << 16;                                               // 0x00564030: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564034: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x00564038: addu $at, $a0, $at
    v0 = *(int32_t*)((at) + -0x722c);                           // 0x0056403c: lw $v0, -0x722c($at)
    at = 7 << 16;                                               // 0x00564040: lui $at, 7
    v0 = v0 + v1;                                               // 0x00564044: addu $v0, $v0, $v1
    at = a0 + at;                                               // 0x00564048: addu $at, $a0, $at
    goto label_0x564140;                                        // 0x0056404c: b 0x564140
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00564050: sw $v0, -0x722c($at)
label_0x564054:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564054: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x00564058: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x0056405c: lui $at, 7
    *(uint32_t*)((sp) + 0xd0) = v1;                             // 0x00564060: sw $v1, 0xd0($sp)
    at = a1 + at;                                               // 0x00564064: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x00564068: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x0056406c: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564070: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00564074: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x00564078: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x0056407c: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x00564080: lw $v1, 0xd0($sp)
    v1 = v1 + a0;                                               // 0x00564084: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x00564088: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x0056408c: beqz $at, 0x5651c8
    /* nop */                                                   // 0x00564090: nop 
    v0 = a1 + s0;                                               // 0x00564094: addu $v0, $a1, $s0
    a0 = s3;                                                    // 0x00564098: move $a0, $s3
    v0 = v0 + s1;                                               // 0x0056409c: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x005640a0: lw $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x005640a4: jal 0x10ae00
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x005640a8: sw $a2, 0x64($v0)
    a3 = v0 & 0xff;                                             // 0x005640ac: andi $a3, $v0, 0xff
    goto label_0x5640e8;                                        // 0x005640b0: b 0x5640e8
    a2 = 0;                                                     // 0x005640b4: move $a2, $zero
label_0x5640b8:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005640b8: lw $a0, -0x5d98($gp)
    v0 = s3 + a2;                                               // 0x005640bc: addu $v0, $s3, $a2
    at = 7 << 16;                                               // 0x005640c0: lui $at, 7
    a1 = *(uint8_t*)(v0);                                       // 0x005640c4: lbu $a1, 0($v0)
    a2 = a2 + 1;                                                // 0x005640c8: addiu $a2, $a2, 1
    at = a0 + at;                                               // 0x005640cc: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x005640d0: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x005640d4: lui $at, 7
    v0 = v1 + 1;                                                // 0x005640d8: addiu $v0, $v1, 1
    at = a0 + at;                                               // 0x005640dc: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x005640e0: sw $v0, -0x722c($at)
    *(uint8_t*)(v1) = a1;                                       // 0x005640e4: sb $a1, 0($v1)
label_0x5640e8:
    v0 = ((unsigned)a2 < (unsigned)a3) ? 1 : 0;                 // 0x005640e8: sltu $v0, $a2, $a3
    if (v0 != 0) goto label_0x5640b8;                           // 0x005640ec: bnez $v0, 0x5640b8
    /* nop */                                                   // 0x005640f0: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005640f4: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005640f8: lui $at, 7
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x005640fc: lw $v0, 0xd0($sp)
    at = a1 + at;                                               // 0x00564100: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564104: lw $a0, -0x722c($at)
    v1 = v0 - a3;                                               // 0x00564108: subu $v1, $v0, $a3
    at = 7 << 16;                                               // 0x0056410c: lui $at, 7
    v0 = a0 + 1;                                                // 0x00564110: addiu $v0, $a0, 1
    at = a1 + at;                                               // 0x00564114: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00564118: sw $v0, -0x722c($at)
    *(uint8_t*)(a0) = 0;                                        // 0x0056411c: sb $zero, 0($a0)
    at = 7 << 16;                                               // 0x00564120: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564124: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x00564128: addu $at, $a0, $at
    v0 = *(int32_t*)((at) + -0x722c);                           // 0x0056412c: lw $v0, -0x722c($at)
    at = 7 << 16;                                               // 0x00564130: lui $at, 7
    v0 = v0 + v1;                                               // 0x00564134: addu $v0, $v0, $v1
    at = a0 + at;                                               // 0x00564138: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x0056413c: sw $v0, -0x722c($at)
label_0x564140:
    func_0010ae00();  // 10ae00                                 // 0x00564140: jal 0x10ae00
    a0 = s3;                                                    // 0x00564144: move $a0, $s3
    s0 = v0 & 0xff;                                             // 0x00564148: andi $s0, $v0, 0xff
    at = (s0 < 0xf) ? 1 : 0;                                    // 0x0056414c: slti $at, $s0, 0xf
    if (at != 0) goto label_0x56415c;                           // 0x00564150: bnez $at, 0x56415c
    /* nop */                                                   // 0x00564154: nop 
    s0 = 0xe;                                                   // 0x00564158: daddiu $s0, $zero, 0xe
label_0x56415c:
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056415c: lw $a0, -0x5d8c($gp)
    a1 = 0;                                                     // 0x00564160: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00564164: jal 0x107c70
    a2 = 0x11;                                                  // 0x00564168: addiu $a2, $zero, 0x11
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056416c: lw $a0, -0x5d8c($gp)
    a2 = s0 & 0xff;                                             // 0x00564170: andi $a2, $s0, 0xff
    func_00107ab8();  // 107ab8                                 // 0x00564174: jal 0x107ab8
    a1 = s3;                                                    // 0x00564178: move $a1, $s3
    goto label_0x564ed8;                                        // 0x0056417c: b 0x564ed8
    /* nop */                                                   // 0x00564180: nop 
label_0x564184:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00564184: lw $v0, -0x5d94($gp)
    func_0010ae00();  // 10ae00                                 // 0x00564188: jal 0x10ae00
    a0 = v0 + 0x590;                                            // 0x0056418c: addiu $a0, $v0, 0x590
    a0 = v0 & 0xff;                                             // 0x00564190: andi $a0, $v0, 0xff
    if (a0 <= 0) goto label_0x564278;                           // 0x00564194: blez $a0, 0x564278
    /* nop */                                                   // 0x00564198: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056419c: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005641a0: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x005641a4: andi $v1, $s4, 0xff
    at = a2 + at;                                               // 0x005641a8: addu $at, $a2, $at
    a3 = *(int32_t*)((at) + -0x722c);                           // 0x005641ac: lw $a3, -0x722c($at)
    at = 6 << 16;                                               // 0x005641b0: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x005641b4: ori $at, $at, 0xdd0
    a1 = a2 + at;                                               // 0x005641b8: addu $a1, $a2, $at
    a1 = a3 - a1;                                               // 0x005641bc: subu $a1, $a3, $a1
    at = 0 | 0x8000;                                            // 0x005641c0: ori $at, $zero, 0x8000
    a1 = v1 + a1;                                               // 0x005641c4: addu $a1, $v1, $a1
    at = (a1 < at) ? 1 : 0;                                     // 0x005641c8: slt $at, $a1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x005641cc: beqz $at, 0x5651c8
    /* nop */                                                   // 0x005641d0: nop 
    a1 = a2 + s0;                                               // 0x005641d4: addu $a1, $a2, $s0
    t1 = 0;                                                     // 0x005641d8: move $t1, $zero
    a1 = a1 + s1;                                               // 0x005641dc: addu $a1, $a1, $s1
    a1 = *(int32_t*)(a1);                                       // 0x005641e0: lw $a1, 0($a1)
    goto label_0x564220;                                        // 0x005641e4: b 0x564220
    *(uint32_t*)((a1) + 0x64) = a3;                             // 0x005641e8: sw $a3, 0x64($a1)
label_0x5641ec:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005641ec: lw $a3, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005641f0: lui $at, 7
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005641f4: lw $a1, -0x5d94($gp)
    at = a3 + at;                                               // 0x005641f8: addu $at, $a3, $at
    a1 = a1 + t1;                                               // 0x005641fc: addu $a1, $a1, $t1
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x00564200: lw $a2, -0x722c($at)
    t0 = *(uint8_t*)((a1) + 0x590);                             // 0x00564204: lbu $t0, 0x590($a1)
    t1 = t1 + 1;                                                // 0x00564208: addiu $t1, $t1, 1
    at = 7 << 16;                                               // 0x0056420c: lui $at, 7
    a1 = a2 + 1;                                                // 0x00564210: addiu $a1, $a2, 1
    at = a3 + at;                                               // 0x00564214: addu $at, $a3, $at
    *(uint32_t*)((at) + -0x722c) = a1;                          // 0x00564218: sw $a1, -0x722c($at)
    *(uint8_t*)(a2) = t0;                                       // 0x0056421c: sb $t0, 0($a2)
label_0x564220:
    a1 = ((unsigned)t1 < (unsigned)a0) ? 1 : 0;                 // 0x00564220: sltu $a1, $t1, $a0
    if (a1 != 0) goto label_0x5641ec;                           // 0x00564224: bnez $a1, 0x5641ec
    /* nop */                                                   // 0x00564228: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056422c: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564230: lui $at, 7
    a0 = v1 - a0;                                               // 0x00564234: subu $a0, $v1, $a0
    at = a2 + at;                                               // 0x00564238: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x0056423c: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564240: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564244: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564248: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x0056424c: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564250: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564254: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564258: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x0056425c: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564260: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564264: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564268: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x0056426c: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564270: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564274: sw $v1, -0x722c($at)
label_0x564278:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564278: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x0056427c: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x00564280: lui $at, 7
    *(uint32_t*)((sp) + 0xc0) = v1;                             // 0x00564284: sw $v1, 0xc0($sp)
    at = a1 + at;                                               // 0x00564288: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x0056428c: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x00564290: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564294: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00564298: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x0056429c: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x005642a0: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xc0);                              // 0x005642a4: lw $v1, 0xc0($sp)
    v1 = v1 + a0;                                               // 0x005642a8: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x005642ac: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x005642b0: beqz $at, 0x5651c8
    /* nop */                                                   // 0x005642b4: nop 
    v0 = a1 + s0;                                               // 0x005642b8: addu $v0, $a1, $s0
    a0 = s3;                                                    // 0x005642bc: move $a0, $s3
    v0 = v0 + s1;                                               // 0x005642c0: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x005642c4: lw $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x005642c8: jal 0x10ae00
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x005642cc: sw $a2, 0x64($v0)
    t0 = v0 & 0xff;                                             // 0x005642d0: andi $t0, $v0, 0xff
    goto label_0x56430c;                                        // 0x005642d4: b 0x56430c
    a3 = 0;                                                     // 0x005642d8: move $a3, $zero
label_0x5642dc:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005642dc: lw $a1, -0x5d98($gp)
    v1 = s3 + a3;                                               // 0x005642e0: addu $v1, $s3, $a3
    at = 7 << 16;                                               // 0x005642e4: lui $at, 7
    a2 = *(uint8_t*)(v1);                                       // 0x005642e8: lbu $a2, 0($v1)
    a3 = a3 + 1;                                                // 0x005642ec: addiu $a3, $a3, 1
    at = a1 + at;                                               // 0x005642f0: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x005642f4: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x005642f8: lui $at, 7
    v1 = a0 + 1;                                                // 0x005642fc: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x00564300: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564304: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = a2;                                       // 0x00564308: sb $a2, 0($a0)
label_0x56430c:
    v1 = ((unsigned)a3 < (unsigned)t0) ? 1 : 0;                 // 0x0056430c: sltu $v1, $a3, $t0
    if (v1 != 0) goto label_0x5642dc;                           // 0x00564310: bnez $v1, 0x5642dc
    /* nop */                                                   // 0x00564314: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564318: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056431c: lui $at, 7
    v1 = *(int32_t*)((sp) + 0xc0);                              // 0x00564320: lw $v1, 0xc0($sp)
    at = a2 + at;                                               // 0x00564324: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564328: lw $a1, -0x722c($at)
    a0 = v1 - t0;                                               // 0x0056432c: subu $a0, $v1, $t0
    at = 7 << 16;                                               // 0x00564330: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564334: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564338: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x0056433c: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564340: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564344: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564348: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x0056434c: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564350: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564354: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564358: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x0056435c: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564360: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564364: sw $v1, -0x722c($at)
label_0x564368:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564368: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x0056436c: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x00564370: lui $at, 7
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x00564374: sw $v1, 0xb0($sp)
    at = a1 + at;                                               // 0x00564378: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x0056437c: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x00564380: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564384: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00564388: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x0056438c: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x00564390: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x00564394: lw $v1, 0xb0($sp)
    v1 = v1 + a0;                                               // 0x00564398: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x0056439c: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x005643a0: beqz $at, 0x5651c8
    /* nop */                                                   // 0x005643a4: nop 
    v0 = a1 + s0;                                               // 0x005643a8: addu $v0, $a1, $s0
    a0 = s3;                                                    // 0x005643ac: move $a0, $s3
    v0 = v0 + s1;                                               // 0x005643b0: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x005643b4: lw $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x005643b8: jal 0x10ae00
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x005643bc: sw $a2, 0x64($v0)
    t0 = v0 & 0xff;                                             // 0x005643c0: andi $t0, $v0, 0xff
    goto label_0x5643fc;                                        // 0x005643c4: b 0x5643fc
    a3 = 0;                                                     // 0x005643c8: move $a3, $zero
label_0x5643cc:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005643cc: lw $a1, -0x5d98($gp)
    v1 = s3 + a3;                                               // 0x005643d0: addu $v1, $s3, $a3
    at = 7 << 16;                                               // 0x005643d4: lui $at, 7
    a2 = *(uint8_t*)(v1);                                       // 0x005643d8: lbu $a2, 0($v1)
    a3 = a3 + 1;                                                // 0x005643dc: addiu $a3, $a3, 1
    at = a1 + at;                                               // 0x005643e0: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x005643e4: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x005643e8: lui $at, 7
    v1 = a0 + 1;                                                // 0x005643ec: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x005643f0: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x005643f4: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = a2;                                       // 0x005643f8: sb $a2, 0($a0)
label_0x5643fc:
    v1 = ((unsigned)a3 < (unsigned)t0) ? 1 : 0;                 // 0x005643fc: sltu $v1, $a3, $t0
    if (v1 != 0) goto label_0x5643cc;                           // 0x00564400: bnez $v1, 0x5643cc
    /* nop */                                                   // 0x00564404: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564408: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056440c: lui $at, 7
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x00564410: lw $v1, 0xb0($sp)
    at = a2 + at;                                               // 0x00564414: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564418: lw $a1, -0x722c($at)
    a0 = v1 - t0;                                               // 0x0056441c: subu $a0, $v1, $t0
    at = 7 << 16;                                               // 0x00564420: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564424: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564428: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x0056442c: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564430: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564434: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564438: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x0056443c: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564440: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564444: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564448: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x0056444c: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564450: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564454: sw $v1, -0x722c($at)
label_0x564458:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564458: lw $v1, -0x5d98($gp)
    a0 = v1 + s0;                                               // 0x0056445c: addu $a0, $v1, $s0
    a0 = a0 + s1;                                               // 0x00564460: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x00564464: lw $a0, 0($a0)
    a1 = *(int32_t*)((a0) + 0x60);                              // 0x00564468: lw $a1, 0x60($a0)
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x0056446c: lbu $a2, 1($a1)
    a1 = *(uint8_t*)(a1);                                       // 0x00564470: lbu $a1, 0($a1)
    a3 = a2 + -0x30;                                            // 0x00564474: addiu $a3, $a2, -0x30
    a2 = a1 + -0x30;                                            // 0x00564478: addiu $a2, $a1, -0x30
    a1 = a2 << 2;                                               // 0x0056447c: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x00564480: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x00564484: sll $a1, $a1, 1
    a1 = a3 + a1;                                               // 0x00564488: addu $a1, $a3, $a1
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x0056448c: sltiu $at, $a1, 9
    if (at == 0) goto label_0x564b24;                           // 0x00564490: beqz $at, 0x564b24
    /* nop */                                                   // 0x00564494: nop 
    a2 = 0x5f << 16;                                            // 0x00564498: lui $a2, 0x5f
    a1 = a1 << 2;                                               // 0x0056449c: sll $a1, $a1, 2
    a2 = 0x005f1910;  // a2 + 0x1910                            // 0x005644a0: addiu $a2, $a2, 0x1910
    a1 = a1 + a2;                                               // 0x005644a4: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x005644a8: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x005644ac: jr $a1
    /* nop */                                                   // 0x005644b0: nop 
label_0x5644b4:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005644b4: lw $v0, -0x5d88($gp)
    func_0010ae00();  // 10ae00                                 // 0x005644b8: jal 0x10ae00
    a0 = v0 + 0xcd;                                             // 0x005644bc: addiu $a0, $v0, 0xcd
    a2 = v0 & 0xff;                                             // 0x005644c0: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x005644c4: blez $a2, 0x564b24
    /* nop */                                                   // 0x005644c8: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005644cc: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005644d0: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x005644d4: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x005644d8: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x005644dc: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005644e0: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x005644e4: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x005644e8: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x005644ec: slt $at, $v1, $a2
    if (at == 0) goto label_0x5644fc;                           // 0x005644f0: beqz $at, 0x5644fc
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x005644f4: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x005644f8: move $a2, $v1
label_0x5644fc:
    t1 = a2 & 0xff;                                             // 0x005644fc: andi $t1, $a2, 0xff
    goto label_0x56453c;                                        // 0x00564500: b 0x56453c
    t0 = 0;                                                     // 0x00564504: move $t0, $zero
label_0x564508:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564508: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056450c: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564510: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x00564514: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x00564518: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x0056451c: lw $a1, -0x722c($at)
    a3 = *(int8_t*)((a0) + 0xcd);                               // 0x00564520: lb $a3, 0xcd($a0)
    t0 = t0 + 1;                                                // 0x00564524: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00564528: lui $at, 7
    a0 = a1 + 1;                                                // 0x0056452c: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x00564530: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564534: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564538: sb $a3, 0($a1)
label_0x56453c:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x0056453c: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x564508;                           // 0x00564540: bnez $a0, 0x564508
    /* nop */                                                   // 0x00564544: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564548: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056454c: lui $at, 7
    a0 = v1 - t1;                                               // 0x00564550: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564554: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564558: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x0056455c: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564560: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564564: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564568: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x0056456c: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564570: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564574: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564578: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x0056457c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564580: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564584: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564588: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x0056458c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564590: sw $v1, -0x722c($at)
label_0x564594:
    func_0010ae00();  // 10ae00                                 // 0x00564594: jal 0x10ae00
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564598: lw $a0, -0x5d88($gp)
    a2 = v0 & 0xff;                                             // 0x0056459c: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x005645a0: blez $a2, 0x564b24
    /* nop */                                                   // 0x005645a4: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005645a8: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005645ac: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x005645b0: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x005645b4: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x005645b8: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005645bc: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x005645c0: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x005645c4: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x005645c8: slt $at, $v1, $a2
    if (at == 0) goto label_0x5645d8;                           // 0x005645cc: beqz $at, 0x5645d8
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x005645d0: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x005645d4: move $a2, $v1
label_0x5645d8:
    t1 = a2 & 0xff;                                             // 0x005645d8: andi $t1, $a2, 0xff
    goto label_0x564618;                                        // 0x005645dc: b 0x564618
    t0 = 0;                                                     // 0x005645e0: move $t0, $zero
label_0x5645e4:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005645e4: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005645e8: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005645ec: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x005645f0: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x005645f4: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005645f8: lw $a1, -0x722c($at)
    a3 = *(int8_t*)(a0);                                        // 0x005645fc: lb $a3, 0($a0)
    t0 = t0 + 1;                                                // 0x00564600: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00564604: lui $at, 7
    a0 = a1 + 1;                                                // 0x00564608: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x0056460c: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564610: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564614: sb $a3, 0($a1)
label_0x564618:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x00564618: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x5645e4;                           // 0x0056461c: bnez $a0, 0x5645e4
    /* nop */                                                   // 0x00564620: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564624: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564628: lui $at, 7
    a0 = v1 - t1;                                               // 0x0056462c: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564630: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564634: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564638: lui $at, 7
    v1 = a1 + 1;                                                // 0x0056463c: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564640: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564644: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564648: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x0056464c: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564650: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564654: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564658: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x0056465c: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564660: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564664: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564668: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x0056466c: sw $v1, -0x722c($at)
label_0x564670:
    at = 7 << 16;                                               // 0x00564670: lui $at, 7
    t0 = 0xa;                                                   // 0x00564674: addiu $t0, $zero, 0xa
    at = v1 + at;                                               // 0x00564678: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x0056467c: lw $v1, -0x722c($at)
    *(uint32_t*)((a0) + 0x64) = v1;                             // 0x00564680: sw $v1, 0x64($a0)
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564684: lw $v1, -0x5d88($gp)
    v1 = *(int8_t*)((v1) + 0x14e);                              // 0x00564688: lb $v1, 0x14e($v1)
    lo = v1 / t0; hi = v1 % t0;                                 // 0x0056468c: div $zero, $v1, $t0
    /* nop */                                                   // 0x00564690: nop 
    /* nop */                                                   // 0x00564694: nop 
    a0 = lo;                                                    // 0x00564698: mflo $a0
    if (a0 == 0) goto label_0x56470c;                           // 0x0056469c: beqz $a0, 0x56470c
    /* nop */                                                   // 0x005646a0: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005646a4: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005646a8: lui $at, 7
    a3 = a0 + 0x30;                                             // 0x005646ac: addiu $a3, $a0, 0x30
    v1 = 2;                                                     // 0x005646b0: daddiu $v1, $zero, 2
    at = a2 + at;                                               // 0x005646b4: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005646b8: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x005646bc: lui $at, 7
    a0 = a1 + 1;                                                // 0x005646c0: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x005646c4: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x005646c8: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x005646cc: sb $a3, 0($a1)
    at = 7 << 16;                                               // 0x005646d0: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005646d4: lw $a0, -0x5d88($gp)
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005646d8: lw $a2, -0x5d98($gp)
    a0 = *(int8_t*)((a0) + 0x14e);                              // 0x005646dc: lb $a0, 0x14e($a0)
    at = a2 + at;                                               // 0x005646e0: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005646e4: lw $a1, -0x722c($at)
    lo = a0 / t0; hi = a0 % t0;                                 // 0x005646e8: div $zero, $a0, $t0
    at = 7 << 16;                                               // 0x005646ec: lui $at, 7
    at = a2 + at;                                               // 0x005646f0: addu $at, $a2, $at
    a0 = a1 + 1;                                                // 0x005646f4: addiu $a0, $a1, 1
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x005646f8: sw $a0, -0x722c($at)
    a0 = hi;                                                    // 0x005646fc: mfhi $a0
    a0 = a0 + 0x30;                                             // 0x00564700: addiu $a0, $a0, 0x30
    goto label_0x564750;                                        // 0x00564704: b 0x564750
    *(uint8_t*)(a1) = a0;                                       // 0x00564708: sb $a0, 0($a1)
label_0x56470c:
    if (v1 == 0) goto label_0x56474c;                           // 0x0056470c: beqz $v1, 0x56474c
    /* nop */                                                   // 0x00564710: nop 
    lo = v1 / t0; hi = v1 % t0;                                 // 0x00564714: div $zero, $v1, $t0
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564718: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056471c: lui $at, 7
    at = a2 + at;                                               // 0x00564720: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564724: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564728: lui $at, 7
    a0 = a1 + 1;                                                // 0x0056472c: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x00564730: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564734: sw $a0, -0x722c($at)
    a0 = hi;                                                    // 0x00564738: mfhi $a0
    v1 = 1;                                                     // 0x0056473c: daddiu $v1, $zero, 1
    a0 = a0 + 0x30;                                             // 0x00564740: addiu $a0, $a0, 0x30
    goto label_0x564750;                                        // 0x00564744: b 0x564750
    *(uint8_t*)(a1) = a0;                                       // 0x00564748: sb $a0, 0($a1)
label_0x56474c:
    v1 = 0;                                                     // 0x0056474c: move $v1, $zero
label_0x564750:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564750: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564754: lui $at, 7
    v1 = v1 & 0xff;                                             // 0x00564758: andi $v1, $v1, 0xff
    a0 = s4 & 0xff;                                             // 0x0056475c: andi $a0, $s4, 0xff
    a1 = a0 - v1;                                               // 0x00564760: subu $a1, $a0, $v1
    at = a2 + at;                                               // 0x00564764: addu $at, $a2, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564768: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x0056476c: lui $at, 7
    v1 = a0 + 1;                                                // 0x00564770: addiu $v1, $a0, 1
    at = a2 + at;                                               // 0x00564774: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564778: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = 0;                                        // 0x0056477c: sb $zero, 0($a0)
    at = 7 << 16;                                               // 0x00564780: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564784: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x00564788: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x0056478c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564790: lui $at, 7
    v1 = v1 + a1;                                               // 0x00564794: addu $v1, $v1, $a1
    at = a0 + at;                                               // 0x00564798: addu $at, $a0, $at
    goto label_0x564ed8;                                        // 0x0056479c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x005647a0: sw $v1, -0x722c($at)
label_0x5647a4:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005647a4: lw $v0, -0x5d88($gp)
    func_0010ae00();  // 10ae00                                 // 0x005647a8: jal 0x10ae00
    a0 = v0 + 0x41;                                             // 0x005647ac: addiu $a0, $v0, 0x41
    a2 = v0 & 0xff;                                             // 0x005647b0: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x005647b4: blez $a2, 0x564b24
    /* nop */                                                   // 0x005647b8: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005647bc: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005647c0: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x005647c4: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x005647c8: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x005647cc: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005647d0: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x005647d4: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x005647d8: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x005647dc: slt $at, $v1, $a2
    if (at == 0) goto label_0x5647ec;                           // 0x005647e0: beqz $at, 0x5647ec
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x005647e4: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x005647e8: move $a2, $v1
label_0x5647ec:
    t1 = a2 & 0xff;                                             // 0x005647ec: andi $t1, $a2, 0xff
    goto label_0x56482c;                                        // 0x005647f0: b 0x56482c
    t0 = 0;                                                     // 0x005647f4: move $t0, $zero
label_0x5647f8:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005647f8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005647fc: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564800: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x00564804: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x00564808: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x0056480c: lw $a1, -0x722c($at)
    a3 = *(int8_t*)((a0) + 0x41);                               // 0x00564810: lb $a3, 0x41($a0)
    t0 = t0 + 1;                                                // 0x00564814: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00564818: lui $at, 7
    a0 = a1 + 1;                                                // 0x0056481c: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x00564820: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564824: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564828: sb $a3, 0($a1)
label_0x56482c:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x0056482c: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x5647f8;                           // 0x00564830: bnez $a0, 0x5647f8
    /* nop */                                                   // 0x00564834: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564838: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056483c: lui $at, 7
    a0 = v1 - t1;                                               // 0x00564840: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564844: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564848: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x0056484c: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564850: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564854: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564858: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x0056485c: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564860: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564864: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564868: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x0056486c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564870: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564874: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564878: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x0056487c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564880: sw $v1, -0x722c($at)
label_0x564884:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564884: lw $v0, -0x5d88($gp)
    func_0010ae00();  // 10ae00                                 // 0x00564888: jal 0x10ae00
    a0 = v0 + 0xcd;                                             // 0x0056488c: addiu $a0, $v0, 0xcd
    a2 = v0 & 0xff;                                             // 0x00564890: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x00564894: blez $a2, 0x564b24
    /* nop */                                                   // 0x00564898: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056489c: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005648a0: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x005648a4: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x005648a8: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x005648ac: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005648b0: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x005648b4: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x005648b8: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x005648bc: slt $at, $v1, $a2
    if (at == 0) goto label_0x5648cc;                           // 0x005648c0: beqz $at, 0x5648cc
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x005648c4: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x005648c8: move $a2, $v1
label_0x5648cc:
    t1 = a2 & 0xff;                                             // 0x005648cc: andi $t1, $a2, 0xff
    goto label_0x56490c;                                        // 0x005648d0: b 0x56490c
    t0 = 0;                                                     // 0x005648d4: move $t0, $zero
label_0x5648d8:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005648d8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005648dc: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005648e0: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x005648e4: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x005648e8: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005648ec: lw $a1, -0x722c($at)
    a3 = *(int8_t*)((a0) + 0xcd);                               // 0x005648f0: lb $a3, 0xcd($a0)
    t0 = t0 + 1;                                                // 0x005648f4: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x005648f8: lui $at, 7
    a0 = a1 + 1;                                                // 0x005648fc: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x00564900: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564904: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564908: sb $a3, 0($a1)
label_0x56490c:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x0056490c: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x5648d8;                           // 0x00564910: bnez $a0, 0x5648d8
    /* nop */                                                   // 0x00564914: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564918: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056491c: lui $at, 7
    a0 = v1 - t1;                                               // 0x00564920: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564924: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564928: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x0056492c: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564930: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564934: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564938: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x0056493c: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564940: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564944: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564948: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x0056494c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564950: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564954: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564958: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x0056495c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564960: sw $v1, -0x722c($at)
label_0x564964:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564964: lw $v0, -0x5d88($gp)
    func_0010ae00();  // 10ae00                                 // 0x00564968: jal 0x10ae00
    a0 = v0 + 0x4c;                                             // 0x0056496c: addiu $a0, $v0, 0x4c
    a2 = v0 & 0xff;                                             // 0x00564970: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x00564974: blez $a2, 0x564b24
    /* nop */                                                   // 0x00564978: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056497c: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564980: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x00564984: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x00564988: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x0056498c: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564990: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x00564994: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x00564998: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x0056499c: slt $at, $v1, $a2
    if (at == 0) goto label_0x5649ac;                           // 0x005649a0: beqz $at, 0x5649ac
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x005649a4: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x005649a8: move $a2, $v1
label_0x5649ac:
    t1 = a2 & 0xff;                                             // 0x005649ac: andi $t1, $a2, 0xff
    goto label_0x5649ec;                                        // 0x005649b0: b 0x5649ec
    t0 = 0;                                                     // 0x005649b4: move $t0, $zero
label_0x5649b8:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005649b8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005649bc: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005649c0: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x005649c4: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x005649c8: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x005649cc: lw $a1, -0x722c($at)
    a3 = *(int8_t*)((a0) + 0x4c);                               // 0x005649d0: lb $a3, 0x4c($a0)
    t0 = t0 + 1;                                                // 0x005649d4: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x005649d8: lui $at, 7
    a0 = a1 + 1;                                                // 0x005649dc: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x005649e0: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x005649e4: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x005649e8: sb $a3, 0($a1)
label_0x5649ec:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x005649ec: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x5649b8;                           // 0x005649f0: bnez $a0, 0x5649b8
    /* nop */                                                   // 0x005649f4: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005649f8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005649fc: lui $at, 7
    a0 = v1 - t1;                                               // 0x00564a00: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564a04: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564a08: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564a0c: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564a10: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564a14: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564a18: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564a1c: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564a20: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564a24: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564a28: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564a2c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564a30: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564a34: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564a38: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564a3c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564a40: sw $v1, -0x722c($at)
label_0x564a44:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564a44: lw $v0, -0x5d88($gp)
    func_0010ae00();  // 10ae00                                 // 0x00564a48: jal 0x10ae00
    a0 = v0 + 0x14f;                                            // 0x00564a4c: addiu $a0, $v0, 0x14f
    a2 = v0 & 0xff;                                             // 0x00564a50: andi $a2, $v0, 0xff
    if (a2 <= 0) goto label_0x564b24;                           // 0x00564a54: blez $a2, 0x564b24
    /* nop */                                                   // 0x00564a58: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564a5c: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564a60: lui $at, 7
    v1 = s4 & 0xff;                                             // 0x00564a64: andi $v1, $s4, 0xff
    a0 = a1 + s0;                                               // 0x00564a68: addu $a0, $a1, $s0
    at = a1 + at;                                               // 0x00564a6c: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564a70: lw $a1, -0x722c($at)
    a0 = a0 + s1;                                               // 0x00564a74: addu $a0, $a0, $s1
    a0 = *(int32_t*)(a0);                                       // 0x00564a78: lw $a0, 0($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x00564a7c: slt $at, $v1, $a2
    if (at == 0) goto label_0x564a8c;                           // 0x00564a80: beqz $at, 0x564a8c
    *(uint32_t*)((a0) + 0x64) = a1;                             // 0x00564a84: sw $a1, 0x64($a0)
    a2 = v1;                                                    // 0x00564a88: move $a2, $v1
label_0x564a8c:
    t1 = a2 & 0xff;                                             // 0x00564a8c: andi $t1, $a2, 0xff
    goto label_0x564acc;                                        // 0x00564a90: b 0x564acc
    t0 = 0;                                                     // 0x00564a94: move $t0, $zero
label_0x564a98:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564a98: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564a9c: lui $at, 7
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00564aa0: lw $a0, -0x5d88($gp)
    at = a2 + at;                                               // 0x00564aa4: addu $at, $a2, $at
    a0 = a0 + t0;                                               // 0x00564aa8: addu $a0, $a0, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564aac: lw $a1, -0x722c($at)
    a3 = *(int8_t*)((a0) + 0x14f);                              // 0x00564ab0: lb $a3, 0x14f($a0)
    t0 = t0 + 1;                                                // 0x00564ab4: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00564ab8: lui $at, 7
    a0 = a1 + 1;                                                // 0x00564abc: addiu $a0, $a1, 1
    at = a2 + at;                                               // 0x00564ac0: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = a0;                          // 0x00564ac4: sw $a0, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564ac8: sb $a3, 0($a1)
label_0x564acc:
    a0 = ((unsigned)t0 < (unsigned)t1) ? 1 : 0;                 // 0x00564acc: sltu $a0, $t0, $t1
    if (a0 != 0) goto label_0x564a98;                           // 0x00564ad0: bnez $a0, 0x564a98
    /* nop */                                                   // 0x00564ad4: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564ad8: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564adc: lui $at, 7
    a0 = v1 - t1;                                               // 0x00564ae0: subu $a0, $v1, $t1
    at = a2 + at;                                               // 0x00564ae4: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564ae8: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564aec: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564af0: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564af4: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564af8: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564afc: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564b00: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564b04: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564b08: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564b0c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564b10: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564b14: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564b18: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564b1c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564b20: sw $v1, -0x722c($at)
label_0x564b24:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564b24: lw $a1, -0x5d98($gp)
    v1 = s4 & 0xff;                                             // 0x00564b28: andi $v1, $s4, 0xff
    at = 7 << 16;                                               // 0x00564b2c: lui $at, 7
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x00564b30: sw $v1, 0xa0($sp)
    at = a1 + at;                                               // 0x00564b34: addu $at, $a1, $at
    a2 = *(int32_t*)((at) + -0x722c);                           // 0x00564b38: lw $a2, -0x722c($at)
    at = 6 << 16;                                               // 0x00564b3c: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564b40: ori $at, $at, 0xdd0
    v1 = a1 + at;                                               // 0x00564b44: addu $v1, $a1, $at
    a0 = a2 - v1;                                               // 0x00564b48: subu $a0, $a2, $v1
    at = 0 | 0x8000;                                            // 0x00564b4c: ori $at, $zero, 0x8000
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x00564b50: lw $v1, 0xa0($sp)
    v1 = v1 + a0;                                               // 0x00564b54: addu $v1, $v1, $a0
    at = (v1 < at) ? 1 : 0;                                     // 0x00564b58: slt $at, $v1, $at
    if (at == 0) goto label_0x5651c8;                           // 0x00564b5c: beqz $at, 0x5651c8
    /* nop */                                                   // 0x00564b60: nop 
    v0 = a1 + s0;                                               // 0x00564b64: addu $v0, $a1, $s0
    a0 = s3;                                                    // 0x00564b68: move $a0, $s3
    v0 = v0 + s1;                                               // 0x00564b6c: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x00564b70: lw $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x00564b74: jal 0x10ae00
    *(uint32_t*)((v0) + 0x64) = a2;                             // 0x00564b78: sw $a2, 0x64($v0)
    t0 = v0 & 0xff;                                             // 0x00564b7c: andi $t0, $v0, 0xff
    goto label_0x564bb8;                                        // 0x00564b80: b 0x564bb8
    a3 = 0;                                                     // 0x00564b84: move $a3, $zero
label_0x564b88:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564b88: lw $a1, -0x5d98($gp)
    v1 = s3 + a3;                                               // 0x00564b8c: addu $v1, $s3, $a3
    at = 7 << 16;                                               // 0x00564b90: lui $at, 7
    a2 = *(uint8_t*)(v1);                                       // 0x00564b94: lbu $a2, 0($v1)
    a3 = a3 + 1;                                                // 0x00564b98: addiu $a3, $a3, 1
    at = a1 + at;                                               // 0x00564b9c: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564ba0: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x00564ba4: lui $at, 7
    v1 = a0 + 1;                                                // 0x00564ba8: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x00564bac: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564bb0: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = a2;                                       // 0x00564bb4: sb $a2, 0($a0)
label_0x564bb8:
    v1 = ((unsigned)a3 < (unsigned)t0) ? 1 : 0;                 // 0x00564bb8: sltu $v1, $a3, $t0
    if (v1 != 0) goto label_0x564b88;                           // 0x00564bbc: bnez $v1, 0x564b88
    /* nop */                                                   // 0x00564bc0: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564bc4: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564bc8: lui $at, 7
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x00564bcc: lw $v1, 0xa0($sp)
    at = a2 + at;                                               // 0x00564bd0: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564bd4: lw $a1, -0x722c($at)
    a0 = v1 - t0;                                               // 0x00564bd8: subu $a0, $v1, $t0
    at = 7 << 16;                                               // 0x00564bdc: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564be0: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564be4: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564be8: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = 0;                                        // 0x00564bec: sb $zero, 0($a1)
    at = 7 << 16;                                               // 0x00564bf0: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564bf4: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00564bf8: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564bfc: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564c00: lui $at, 7
    v1 = v1 + a0;                                               // 0x00564c04: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x00564c08: addu $at, $a1, $at
    goto label_0x564ed8;                                        // 0x00564c0c: b 0x564ed8
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564c10: sw $v1, -0x722c($at)
    a0 = s3;                                                    // 0x00564c14: move $a0, $s3
label_0x564c18:
    func_0010ae00();  // 10ae00                                 // 0x00564c18: jal 0x10ae00
    /* nop */                                                   // 0x00564c1c: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564c20: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564c24: lui $at, 7
    v1 = v0 & 0xff;                                             // 0x00564c28: andi $v1, $v0, 0xff
    a0 = 0 | 0x8000;                                            // 0x00564c2c: ori $a0, $zero, 0x8000
    at = a2 + at;                                               // 0x00564c30: addu $at, $a2, $at
    t0 = *(int32_t*)((at) + -0x722c);                           // 0x00564c34: lw $t0, -0x722c($at)
    at = 6 << 16;                                               // 0x00564c38: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564c3c: ori $at, $at, 0xdd0
    a1 = a2 + at;                                               // 0x00564c40: addu $a1, $a2, $at
    a1 = t0 - a1;                                               // 0x00564c44: subu $a1, $t0, $a1
    a1 = v1 + a1;                                               // 0x00564c48: addu $a1, $v1, $a1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x00564c4c: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x564c9c;                           // 0x00564c50: bnez $a0, 0x564c9c
    /* nop */                                                   // 0x00564c54: nop 
    v1 = s1 + a2;                                               // 0x00564c58: addu $v1, $s1, $a2
    at = 6 << 16;                                               // 0x00564c5c: lui $at, 6
    at = v1 + at;                                               // 0x00564c60: addu $at, $v1, $at
    a0 = t0 + -1;                                               // 0x00564c64: addiu $a0, $t0, -1
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564c68: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x64) = a0;                             // 0x00564c6c: sw $a0, 0x64($v1)
    at = 7 << 16;                                               // 0x00564c70: lui $at, 7
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564c74: lw $a0, -0x5d98($gp)
    v1 = s1 + a0;                                               // 0x00564c78: addu $v1, $s1, $a0
    at = a0 + at;                                               // 0x00564c7c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564c80: lw $a0, -0x722c($at)
    at = 6 << 16;                                               // 0x00564c84: lui $at, 6
    a0 = a0 + -1;                                               // 0x00564c88: addiu $a0, $a0, -1
    at = v1 + at;                                               // 0x00564c8c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564c90: lw $v1, -0x40($at)
    goto label_0x5651c8;                                        // 0x00564c94: b 0x5651c8
    *(uint32_t*)((v1) + 0x68) = a0;                             // 0x00564c98: sw $a0, 0x68($v1)
label_0x564c9c:
    if (v1 != 0) goto label_0x564cc0;                           // 0x00564c9c: bnez $v1, 0x564cc0
    v0 = a2 + s0;                                               // 0x00564ca0: addu $v0, $a2, $s0
    v0 = a2 + s0;                                               // 0x00564ca4: addu $v0, $a2, $s0
    v1 = t0 + -1;                                               // 0x00564ca8: addiu $v1, $t0, -1
    v0 = v0 + s1;                                               // 0x00564cac: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x00564cb0: lw $v0, 0($v0)
    goto label_0x564d34;                                        // 0x00564cb4: b 0x564d34
    *(uint32_t*)((v0) + 0x64) = v1;                             // 0x00564cb8: sw $v1, 0x64($v0)
    v0 = a2 + s0;                                               // 0x00564cbc: addu $v0, $a2, $s0
label_0x564cc0:
    a3 = 0;                                                     // 0x00564cc0: move $a3, $zero
    v0 = v0 + s1;                                               // 0x00564cc4: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x00564cc8: lw $v0, 0($v0)
    goto label_0x564d04;                                        // 0x00564ccc: b 0x564d04
    *(uint32_t*)((v0) + 0x64) = t0;                             // 0x00564cd0: sw $t0, 0x64($v0)
label_0x564cd4:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564cd4: lw $a1, -0x5d98($gp)
    v0 = s3 + a3;                                               // 0x00564cd8: addu $v0, $s3, $a3
    at = 7 << 16;                                               // 0x00564cdc: lui $at, 7
    a2 = *(uint8_t*)(v0);                                       // 0x00564ce0: lbu $a2, 0($v0)
    a3 = a3 + 1;                                                // 0x00564ce4: addiu $a3, $a3, 1
    at = a1 + at;                                               // 0x00564ce8: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564cec: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x00564cf0: lui $at, 7
    v0 = a0 + 1;                                                // 0x00564cf4: addiu $v0, $a0, 1
    at = a1 + at;                                               // 0x00564cf8: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00564cfc: sw $v0, -0x722c($at)
    *(uint8_t*)(a0) = a2;                                       // 0x00564d00: sb $a2, 0($a0)
label_0x564d04:
    v0 = ((unsigned)a3 < (unsigned)v1) ? 1 : 0;                 // 0x00564d04: sltu $v0, $a3, $v1
    if (v0 != 0) goto label_0x564cd4;                           // 0x00564d08: bnez $v0, 0x564cd4
    /* nop */                                                   // 0x00564d0c: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564d10: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564d14: lui $at, 7
    at = a0 + at;                                               // 0x00564d18: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564d1c: lw $v1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564d20: lui $at, 7
    v0 = v1 + 1;                                                // 0x00564d24: addiu $v0, $v1, 1
    at = a0 + at;                                               // 0x00564d28: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00564d2c: sw $v0, -0x722c($at)
    *(uint8_t*)(v1) = 0;                                        // 0x00564d30: sb $zero, 0($v1)
label_0x564d34:
    func_0010ae00();  // 10ae00                                 // 0x00564d34: jal 0x10ae00
    a0 = *(int32_t*)((sp) + 0x270);                             // 0x00564d38: lw $a0, 0x270($sp)
    v1 = 0xd;                                                   // 0x00564d3c: addiu $v1, $zero, 0xd
    if (s5 != v1) goto label_0x564d70;                          // 0x00564d40: bne $s5, $v1, 0x564d70
    a0 = v0 & 0xff;                                             // 0x00564d44: andi $a0, $v0, 0xff
    a1 = s6 & 0xff;                                             // 0x00564d48: andi $a1, $s6, 0xff
    v1 = a1 + -2;                                               // 0x00564d4c: addiu $v1, $a1, -2
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00564d50: sltiu $at, $v1, 2
    if (at != 0) goto label_0x564d68;                           // 0x00564d54: bnez $at, 0x564d68
    /* nop */                                                   // 0x00564d58: nop 
    v1 = 5;                                                     // 0x00564d5c: addiu $v1, $zero, 5
    if (a1 != v1) goto label_0x564d70;                          // 0x00564d60: bne $a1, $v1, 0x564d70
    /* nop */                                                   // 0x00564d64: nop 
label_0x564d68:
    v1 = *(uint8_t*)((sp) + 0x100);                             // 0x00564d68: lbu $v1, 0x100($sp)
    a0 = v1;                                                    // 0x00564d6c: move $a0, $v1
label_0x564d70:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564d70: lw $a3, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564d74: lui $at, 7
    a0 = a0 & 0xff;                                             // 0x00564d78: andi $a0, $a0, 0xff
    a1 = 0 | 0x8000;                                            // 0x00564d7c: ori $a1, $zero, 0x8000
    at = a3 + at;                                               // 0x00564d80: addu $at, $a3, $at
    v1 = *(int32_t*)((at) + -0x722c);                           // 0x00564d84: lw $v1, -0x722c($at)
    at = 6 << 16;                                               // 0x00564d88: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00564d8c: ori $at, $at, 0xdd0
    a2 = a3 + at;                                               // 0x00564d90: addu $a2, $a3, $at
    a2 = v1 - a2;                                               // 0x00564d94: subu $a2, $v1, $a2
    a2 = a0 + a2;                                               // 0x00564d98: addu $a2, $a0, $a2
    a1 = (a2 < a1) ? 1 : 0;                                     // 0x00564d9c: slt $a1, $a2, $a1
    if (a1 != 0) goto label_0x564dc0;                           // 0x00564da0: bnez $a1, 0x564dc0
    /* nop */                                                   // 0x00564da4: nop 
    a0 = a3 + s0;                                               // 0x00564da8: addu $a0, $a3, $s0
    a1 = v1 + -1;                                               // 0x00564dac: addiu $a1, $v1, -1
    v1 = a0 + s1;                                               // 0x00564db0: addu $v1, $a0, $s1
    v1 = *(int32_t*)(v1);                                       // 0x00564db4: lw $v1, 0($v1)
    goto label_0x5651c8;                                        // 0x00564db8: b 0x5651c8
    *(uint32_t*)((v1) + 0x68) = a1;                             // 0x00564dbc: sw $a1, 0x68($v1)
label_0x564dc0:
    if (a0 != 0) goto label_0x564de4;                           // 0x00564dc0: bnez $a0, 0x564de4
    a2 = a3 + s0;                                               // 0x00564dc4: addu $a2, $a3, $s0
    a0 = a3 + s0;                                               // 0x00564dc8: addu $a0, $a3, $s0
    a1 = v1 + -1;                                               // 0x00564dcc: addiu $a1, $v1, -1
    v1 = a0 + s1;                                               // 0x00564dd0: addu $v1, $a0, $s1
    v1 = *(int32_t*)(v1);                                       // 0x00564dd4: lw $v1, 0($v1)
    goto label_0x564ed8;                                        // 0x00564dd8: b 0x564ed8
    *(uint32_t*)((v1) + 0x68) = a1;                             // 0x00564ddc: sw $a1, 0x68($v1)
    a2 = a3 + s0;                                               // 0x00564de0: addu $a2, $a3, $s0
label_0x564de4:
    a1 = 0xd;                                                   // 0x00564de4: addiu $a1, $zero, 0xd
    a2 = a2 + s1;                                               // 0x00564de8: addu $a2, $a2, $s1
    a2 = *(int32_t*)(a2);                                       // 0x00564dec: lw $a2, 0($a2)
    if (s5 != a1) goto label_0x564e68;                          // 0x00564df0: bne $s5, $a1, 0x564e68
    *(uint32_t*)((a2) + 0x68) = v1;                             // 0x00564df4: sw $v1, 0x68($a2)
    a1 = s6 & 0xff;                                             // 0x00564df8: andi $a1, $s6, 0xff
    v1 = a1 + -2;                                               // 0x00564dfc: addiu $v1, $a1, -2
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00564e00: sltiu $at, $v1, 2
    if (at != 0) goto label_0x564e1c;                           // 0x00564e04: bnez $at, 0x564e1c
    t0 = 0;                                                     // 0x00564e08: move $t0, $zero
    v1 = 5;                                                     // 0x00564e0c: addiu $v1, $zero, 5
    if (a1 != v1) goto label_0x564e6c;                          // 0x00564e10: bne $a1, $v1, 0x564e6c
    t0 = 0;                                                     // 0x00564e14: move $t0, $zero
    t0 = 0;                                                     // 0x00564e18: move $t0, $zero
label_0x564e1c:
    goto label_0x564e58;                                        // 0x00564e1c: b 0x564e58
    v1 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00564e20: sltu $v1, $t0, $a0
label_0x564e24:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564e24: lw $a2, -0x5d98($gp)
    v1 = t0 + sp;                                               // 0x00564e28: addu $v1, $t0, $sp
    at = 7 << 16;                                               // 0x00564e2c: lui $at, 7
    a3 = *(uint8_t*)((v1) + 0x150);                             // 0x00564e30: lbu $a3, 0x150($v1)
    t0 = t0 + 1;                                                // 0x00564e34: addiu $t0, $t0, 1
    at = a2 + at;                                               // 0x00564e38: addu $at, $a2, $at
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564e3c: lw $a1, -0x722c($at)
    at = 7 << 16;                                               // 0x00564e40: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564e44: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564e48: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564e4c: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564e50: sb $a3, 0($a1)
    v1 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00564e54: sltu $v1, $t0, $a0
label_0x564e58:
    if (v1 != 0) goto label_0x564e24;                           // 0x00564e58: bnez $v1, 0x564e24
    /* nop */                                                   // 0x00564e5c: nop 
    goto label_0x564eb8;                                        // 0x00564e60: b 0x564eb8
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564e64: lw $a1, -0x5d98($gp)
label_0x564e68:
    t0 = 0;                                                     // 0x00564e68: move $t0, $zero
label_0x564e6c:
    goto label_0x564eac;                                        // 0x00564e6c: b 0x564eac
    v1 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00564e70: sltu $v1, $t0, $a0
label_0x564e74:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564e74: lw $a2, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00564e78: lui $at, 7
    v1 = *(int32_t*)((sp) + 0x270);                             // 0x00564e7c: lw $v1, 0x270($sp)
    at = a2 + at;                                               // 0x00564e80: addu $at, $a2, $at
    v1 = v1 + t0;                                               // 0x00564e84: addu $v1, $v1, $t0
    a1 = *(int32_t*)((at) + -0x722c);                           // 0x00564e88: lw $a1, -0x722c($at)
    a3 = *(uint8_t*)(v1);                                       // 0x00564e8c: lbu $a3, 0($v1)
    t0 = t0 + 1;                                                // 0x00564e90: addiu $t0, $t0, 1
    at = 7 << 16;                                               // 0x00564e94: lui $at, 7
    v1 = a1 + 1;                                                // 0x00564e98: addiu $v1, $a1, 1
    at = a2 + at;                                               // 0x00564e9c: addu $at, $a2, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564ea0: sw $v1, -0x722c($at)
    *(uint8_t*)(a1) = a3;                                       // 0x00564ea4: sb $a3, 0($a1)
    v1 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00564ea8: sltu $v1, $t0, $a0
label_0x564eac:
    if (v1 != 0) goto label_0x564e74;                           // 0x00564eac: bnez $v1, 0x564e74
    /* nop */                                                   // 0x00564eb0: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564eb4: lw $a1, -0x5d98($gp)
label_0x564eb8:
    at = 7 << 16;                                               // 0x00564eb8: lui $at, 7
    at = a1 + at;                                               // 0x00564ebc: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x722c);                           // 0x00564ec0: lw $a0, -0x722c($at)
    at = 7 << 16;                                               // 0x00564ec4: lui $at, 7
    v1 = a0 + 1;                                                // 0x00564ec8: addiu $v1, $a0, 1
    at = a1 + at;                                               // 0x00564ecc: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00564ed0: sw $v1, -0x722c($at)
    *(uint8_t*)(a0) = 0;                                        // 0x00564ed4: sb $zero, 0($a0)
label_0x564ed8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564ed8: lw $v1, -0x5d98($gp)
label_0x564edc:
    s0 = s2 << 2;                                               // 0x00564edc: sll $s0, $s2, 2
    at = 6 << 16;                                               // 0x00564ee0: lui $at, 6
    v1 = s0 + v1;                                               // 0x00564ee4: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00564ee8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564eec: lw $v1, -0x40($at)
    *(uint8_t*)(v1) = s6;                                       // 0x00564ef0: sb $s6, 0($v1)
    at = 6 << 16;                                               // 0x00564ef4: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564ef8: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x00564efc: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00564f00: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00564f04: lw $a0, -0x40($at)
    v1 = *(uint8_t*)((sp) + 0x14f);                             // 0x00564f08: lbu $v1, 0x14f($sp)
    if (s7 < 0) goto label_0x564f20;                            // 0x00564f0c: bltz $s7, 0x564f20
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00564f10: sb $v1, 2($a0)
    FPU_F0 = s7;  // move to FPU (bit copy)                     // 0x00564f14: mtc1 $s7, $f0
    goto label_0x564f3c;                                        // 0x00564f18: b 0x564f3c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564f1c: cvt.s.w $f0, $f0
label_0x564f20:
    a0 = (unsigned)s7 >> 1;                                     // 0x00564f20: srl $a0, $s7, 1
    v1 = s7 & 1;                                                // 0x00564f24: andi $v1, $s7, 1
    a0 = a0 | v1;                                               // 0x00564f28: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00564f2c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00564f30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564f34: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00564f38: add.s $f0, $f0, $f0
label_0x564f3c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564f3c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00564f40: lui $at, 6
    v1 = s0 + v1;                                               // 0x00564f44: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00564f48: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564f4c: lw $v1, -0x40($at)
    if (fp < 0) goto label_0x564f64;                            // 0x00564f50: bltz $fp, 0x564f64
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x00564f54: swc1 $f0, 0x34($v1)
    FPU_F0 = fp;  // move to FPU (bit copy)                     // 0x00564f58: mtc1 $fp, $f0
    goto label_0x564f80;                                        // 0x00564f5c: b 0x564f80
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564f60: cvt.s.w $f2, $f0
label_0x564f64:
    a0 = (unsigned)fp >> 1;                                     // 0x00564f64: srl $a0, $fp, 1
    v1 = fp & 1;                                                // 0x00564f68: andi $v1, $fp, 1
    a0 = a0 | v1;                                               // 0x00564f6c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00564f70: mtc1 $a0, $f0
    /* nop */                                                   // 0x00564f74: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564f78: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00564f7c: add.s $f2, $f2, $f2
label_0x564f80:
    v1 = *(uint16_t*)((sp) + 0x130);                            // 0x00564f80: lhu $v1, 0x130($sp)
    at = 6 << 16;                                               // 0x00564f84: lui $at, 6
    a0 = v1;                                                    // 0x00564f88: move $a0, $v1
    v1 = s7 & 0xffff;                                           // 0x00564f8c: andi $v1, $s7, 0xffff
    a1 = a0 - v1;                                               // 0x00564f90: subu $a1, $a0, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00564f94: mtc1 $a1, $f0
    v1 = *(uint16_t*)((sp) + 0x120);                            // 0x00564f98: lhu $v1, 0x120($sp)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564f9c: lw $a1, -0x5d98($gp)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564fa0: cvt.s.w $f1, $f0
    a0 = v1;                                                    // 0x00564fa4: move $a0, $v1
    v1 = fp & 0xffff;                                           // 0x00564fa8: andi $v1, $fp, 0xffff
    a1 = s0 + a1;                                               // 0x00564fac: addu $a1, $s0, $a1
    v1 = a0 - v1;                                               // 0x00564fb0: subu $v1, $a0, $v1
    at = a1 + at;                                               // 0x00564fb4: addu $at, $a1, $at
    a0 = 0x12;                                                  // 0x00564fb8: addiu $a0, $zero, 0x12
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00564fbc: lw $a1, -0x40($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00564fc0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00564fc4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564fc8: cvt.s.w $f0, $f0
    at = 6 << 16;                                               // 0x00564fcc: lui $at, 6
    *(float*)((a1) + 0x38) = FPU_F2;  // Store float            // 0x00564fd0: swc1 $f2, 0x38($a1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564fd4: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x00564fd8: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00564fdc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564fe0: lw $v1, -0x40($at)
    *(float*)((v1) + 0x40) = FPU_F1;  // Store float            // 0x00564fe4: swc1 $f1, 0x40($v1)
    at = 6 << 16;                                               // 0x00564fe8: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00564fec: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x00564ff0: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00564ff4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00564ff8: lw $v1, -0x40($at)
    *(float*)((v1) + 0x44) = FPU_F0;  // Store float            // 0x00564ffc: swc1 $f0, 0x44($v1)
    at = 6 << 16;                                               // 0x00565000: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565004: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x00565008: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x0056500c: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00565010: lw $a1, -0x40($at)
    v1 = *(int32_t*)((sp) + 0x11c);                             // 0x00565014: lw $v1, 0x11c($sp)
    if (s5 == a0) goto label_0x56504c;                          // 0x00565018: beq $s5, $a0, 0x56504c
    *(uint32_t*)((a1) + 0x58) = v1;                             // 0x0056501c: sw $v1, 0x58($a1)
    v1 = 0x11;                                                  // 0x00565020: addiu $v1, $zero, 0x11
    if (s5 == v1) goto label_0x56504c;                          // 0x00565024: beq $s5, $v1, 0x56504c
    /* nop */                                                   // 0x00565028: nop 
    v1 = 2;                                                     // 0x0056502c: addiu $v1, $zero, 2
    if (s5 == v1) goto label_0x56504c;                          // 0x00565030: beq $s5, $v1, 0x56504c
    /* nop */                                                   // 0x00565034: nop 
    v1 = 1;                                                     // 0x00565038: addiu $v1, $zero, 1
    if (s5 == v1) goto label_0x56504c;                          // 0x0056503c: beq $s5, $v1, 0x56504c
    /* nop */                                                   // 0x00565040: nop 
    goto label_0x565080;                                        // 0x00565044: b 0x565080
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565048: lw $v1, -0x5d98($gp)
label_0x56504c:
    a1 = *(uint8_t*)((sp) + 0x250);                             // 0x0056504c: lbu $a1, 0x250($sp)
    func_005633f0();  // 5633f0                                 // 0x00565050: jal 0x5633f0
    a0 = *(int32_t*)((sp) + 0x11c);                             // 0x00565054: lw $a0, 0x11c($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565058: lw $v1, -0x5d98($gp)
    a0 = v0 & 0xff;                                             // 0x0056505c: andi $a0, $v0, 0xff
    at = 6 << 16;                                               // 0x00565060: lui $at, 6
    a0 = a0 + 0xd;                                              // 0x00565064: addiu $a0, $a0, 0xd
    v1 = s0 + v1;                                               // 0x00565068: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x0056506c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00565070: lw $v1, -0x40($at)
    goto label_0x565098;                                        // 0x00565074: b 0x565098
    *(uint8_t*)((v1) + 0x5c) = a0;                              // 0x00565078: sb $a0, 0x5c($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056507c: lw $v1, -0x5d98($gp)
label_0x565080:
    at = 6 << 16;                                               // 0x00565080: lui $at, 6
    a0 = 0xd;                                                   // 0x00565084: addiu $a0, $zero, 0xd
    v1 = s0 + v1;                                               // 0x00565088: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x0056508c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00565090: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 0x5c) = a0;                              // 0x00565094: sb $a0, 0x5c($v1)
label_0x565098:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565098: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056509c: lui $at, 6
    s1 = 0;                                                     // 0x005650a0: move $s1, $zero
    v1 = s0 + v1;                                               // 0x005650a4: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x005650a8: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x005650ac: lw $a0, -0x40($at)
    v1 = *(uint8_t*)((sp) + 0x11b);                             // 0x005650b0: lbu $v1, 0x11b($sp)
    at = 6 << 16;                                               // 0x005650b4: lui $at, 6
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005650b8: sb $v1, 4($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005650bc: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x005650c0: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x005650c4: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x005650c8: lw $a0, -0x40($at)
    v1 = *(uint8_t*)((sp) + 0x250);                             // 0x005650cc: lbu $v1, 0x250($sp)
    at = 6 << 16;                                               // 0x005650d0: lui $at, 6
    *(uint8_t*)((a0) + 0x5d) = v1;                              // 0x005650d4: sb $v1, 0x5d($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005650d8: lw $v1, -0x5d98($gp)
    v1 = s0 + v1;                                               // 0x005650dc: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x005650e0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005650e4: lw $v1, -0x40($at)
    goto label_0x565134;                                        // 0x005650e8: b 0x565134
    *(uint8_t*)((v1) + 5) = s4;                                 // 0x005650ec: sb $s4, 5($v1)
label_0x5650f0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005650f0: lw $v1, -0x5d98($gp)
    a0 = s1 << 2;                                               // 0x005650f4: sll $a0, $s1, 2
    at = 6 << 16;                                               // 0x005650f8: lui $at, 6
    v1 = v1 + a0;                                               // 0x005650fc: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00565100: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00565104: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x565140;                           // 0x00565108: beqz $v1, 0x565140
    /* nop */                                                   // 0x0056510c: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00565110: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x565140;                           // 0x00565114: beqz $v1, 0x565140
    /* nop */                                                   // 0x00565118: nop 
    a0 = s1 & 0xffff;                                           // 0x0056511c: andi $a0, $s1, 0xffff
    func_00567b10();  // 567b10                                 // 0x00565120: jal 0x567b10
    a1 = 0;                                                     // 0x00565124: move $a1, $zero
    if (v0 != 0) goto label_0x565140;                           // 0x00565128: bnez $v0, 0x565140
    /* nop */                                                   // 0x0056512c: nop 
    s1 = s1 + 1;                                                // 0x00565130: addiu $s1, $s1, 1
label_0x565134:
    v1 = ((unsigned)s1 < (unsigned)0x1f4) ? 1 : 0;              // 0x00565134: sltiu $v1, $s1, 0x1f4
    if (v1 != 0) goto label_0x5650f0;                           // 0x00565138: bnez $v1, 0x5650f0
    /* nop */                                                   // 0x0056513c: nop 
label_0x565140:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565140: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00565144: addiu $a0, $zero, 1
    at = 6 << 16;                                               // 0x00565148: lui $at, 6
    at = 0x00068e78;  // at | 0x8e78                            // 0x0056514c: ori $at, $at, 0x8e78
    *(uint8_t*)((v1) + 0x5c4) = a0;                             // 0x00565150: sb $a0, 0x5c4($v1)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565154: lw $a1, -0x5d98($gp)
    a2 = a1 + at;                                               // 0x00565158: addu $a2, $a1, $at
    v1 = *(uint16_t*)(a2);                                      // 0x0056515c: lhu $v1, 0($a2)
    if (v1 != 0) goto label_0x565174;                           // 0x00565160: bnez $v1, 0x565174
    /* nop */                                                   // 0x00565164: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565168: lw $v1, -0x5d94($gp)
    goto label_0x5651c8;                                        // 0x0056516c: b 0x5651c8
    *(uint8_t*)((v1) + 0x5c4) = a0;                             // 0x00565170: sb $a0, 0x5c4($v1)
label_0x565174:
    if (v1 <= 0) goto label_0x5651c8;                           // 0x00565174: blez $v1, 0x5651c8
    /* nop */                                                   // 0x00565178: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056517c: lw $a0, -0x5d94($gp)
    v1 = v1 << 2;                                               // 0x00565180: sll $v1, $v1, 2
    a1 = v1 + a1;                                               // 0x00565184: addu $a1, $v1, $a1
    at = 6 << 16;                                               // 0x00565188: lui $at, 6
    at = a1 + at;                                               // 0x0056518c: addu $at, $a1, $at
    v1 = 0x19c;                                                 // 0x00565190: addiu $v1, $zero, 0x19c
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00565194: lw $a1, -0x40($at)
    a0 = *(int16_t*)((a0) + 0x1c);                              // 0x00565198: lh $a0, 0x1c($a0)
    FPU_F1 = *(float*)((a1) + 0x38);  // Load float             // 0x0056519c: lwc1 $f1, 0x38($a1)
    v1 = v1 - a0;                                               // 0x005651a0: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005651a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005651a8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005651ac: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005651b0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5651c8;                          // 0x005651b4: bc1t 0x5651c8
    /* nop */                                                   // 0x005651b8: nop 
    *(uint16_t*)(a2) = 0;                                       // 0x005651bc: sh $zero, 0($a2)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005651c0: lw $v1, -0x5d94($gp)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x005651c4: sw $zero, 8($v1)
label_0x5651c8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005651c8: ld $ra, 0x90($sp)
label_0x5651cc:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005651cc: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005651d0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005651d4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005651d8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005651dc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005651e0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005651e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005651e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005651ec: lq $s0, 0($sp)
    return;                                                     // 0x005651f0: jr $ra
    sp = sp + 0x250;                                            // 0x005651f4: addiu $sp, $sp, 0x250
}