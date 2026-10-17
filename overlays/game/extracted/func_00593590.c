void func_00593590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00593590: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x00593594: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00593598: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059359c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005935a0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005935a4: lbu $a1, 0xfd4($a0)
    s0 = *(uint8_t*)((a0) + 9);                                 // 0x005935a8: lbu $s0, 9($a0)
    if (a1 == v1) goto label_0x59376c;                          // 0x005935ac: beq $a1, $v1, 0x59376c
    s1 = a0;                                                    // 0x005935b0: move $s1, $a0
    v1 = 3;                                                     // 0x005935b4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x593734;                          // 0x005935b8: beq $a1, $v1, 0x593734
    v1 = 2;                                                     // 0x005935bc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5936a8;                          // 0x005935c0: beq $a1, $v1, 0x5936a8
    /* nop */                                                   // 0x005935c4: nop 
    v1 = 1;                                                     // 0x005935c8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5935ec;                          // 0x005935cc: beq $a1, $v1, 0x5935ec
    /* nop */                                                   // 0x005935d0: nop 
    if (a1 == 0) goto label_0x5935e4;                           // 0x005935d4: beqz $a1, 0x5935e4
    /* nop */                                                   // 0x005935d8: nop 
    goto label_0x5937a4;                                        // 0x005935dc: b 0x5937a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005935e0: ld $ra, 0x20($sp)
label_0x5935e4:
    v0 = a1 + 1;                                                // 0x005935e4: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xfd4) = v0;                             // 0x005935e8: sb $v0, 0xfd4($s1)
label_0x5935ec:
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x005935ec: lbu $v1, 0xfd4($s1)
    v0 = 1;                                                     // 0x005935f0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005935f4: move $a0, $s1
    a1 = s1 + 0xffc;                                            // 0x005935f8: addiu $a1, $s1, 0xffc
    a2 = 0x600;                                                 // 0x005935fc: addiu $a2, $zero, 0x600
    v1 = v1 + 1;                                                // 0x00593600: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593604: sb $v1, 0xfd4($s1)
    func_00594260();  // 594260                                 // 0x00593608: jal 0x594260
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0059360c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00593610: sb $v0, 9($s1)
    a1 = 0x15;                                                  // 0x00593614: addiu $a1, $zero, 0x15
    a2 = *(uint8_t*)((s1) + 9);                                 // 0x00593618: lbu $a2, 9($s1)
    if (a2 == a1) goto label_0x593674;                          // 0x0059361c: beq $a2, $a1, 0x593674
    a0 = 4;                                                     // 0x00593620: addiu $a0, $zero, 4
    a0 = 2;                                                     // 0x00593624: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x593664;                          // 0x00593628: beq $a2, $a0, 0x593664
    v1 = 1;                                                     // 0x0059362c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x593658;                          // 0x00593630: beq $a2, $v1, 0x593658
    /* nop */                                                   // 0x00593634: nop 
    v1 = 3;                                                     // 0x00593638: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x59364c;                          // 0x0059363c: beq $a2, $v1, 0x59364c
    /* nop */                                                   // 0x00593640: nop 
    goto label_0x593684;                                        // 0x00593644: b 0x593684
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593648: lbu $a0, 9($s1)
label_0x59364c:
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0059364c: sb $v1, 0xfd4($s1)
    goto label_0x593680;                                        // 0x00593650: b 0x593680
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00593654: sb $a1, 9($s1)
label_0x593658:
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00593658: sb $a0, 0xfd4($s1)
    goto label_0x593680;                                        // 0x0059365c: b 0x593680
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00593660: sb $a0, 9($s1)
label_0x593664:
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00593664: sb $a0, 0xfd4($s1)
    v1 = 1;                                                     // 0x00593668: addiu $v1, $zero, 1
    goto label_0x593680;                                        // 0x0059366c: b 0x593680
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00593670: sb $v1, 9($s1)
label_0x593674:
    v1 = 9;                                                     // 0x00593674: addiu $v1, $zero, 9
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00593678: sb $a0, 0xfd4($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0059367c: sb $v1, 9($s1)
label_0x593680:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593680: lbu $a0, 9($s1)
label_0x593684:
    v1 = s0 & 0xff;                                             // 0x00593684: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x5937a0;                          // 0x00593688: beq $a0, $v1, 0x5937a0
    /* nop */                                                   // 0x0059368c: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00593690: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00593694: move $a0, $s1
    func_00640870();  // 640870                                 // 0x00593698: jal 0x640870
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059369c: sb $zero, 0xa($s1)
    goto label_0x5937a0;                                        // 0x005936a0: b 0x5937a0
    /* nop */                                                   // 0x005936a4: nop 
label_0x5936a8:
    func_00640870();  // 640870                                 // 0x005936a8: jal 0x640870
    /* nop */                                                   // 0x005936ac: nop 
    v0 = 1;                                                     // 0x005936b0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005936b4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005936b8: sb $v0, 8($s1)
    a1 = s1 + 0xffc;                                            // 0x005936bc: addiu $a1, $s1, 0xffc
    func_00594260();  // 594260                                 // 0x005936c0: jal 0x594260
    a2 = 0x600;                                                 // 0x005936c4: addiu $a2, $zero, 0x600
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005936c8: sb $v0, 9($s1)
    a1 = 0x15;                                                  // 0x005936cc: addiu $a1, $zero, 0x15
    a2 = *(uint8_t*)((s1) + 9);                                 // 0x005936d0: lbu $a2, 9($s1)
    if (a2 == a1) goto label_0x59371c;                          // 0x005936d4: beq $a2, $a1, 0x59371c
    a0 = 9;                                                     // 0x005936d8: addiu $a0, $zero, 9
    a0 = 2;                                                     // 0x005936dc: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x593714;                          // 0x005936e0: beq $a2, $a0, 0x593714
    v1 = 1;                                                     // 0x005936e4: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005936e8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x59370c;                          // 0x005936ec: beq $a2, $v1, 0x59370c
    v1 = 3;                                                     // 0x005936f0: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x593704;                          // 0x005936f4: beq $a2, $v1, 0x593704
    /* nop */                                                   // 0x005936f8: nop 
    goto label_0x5937a0;                                        // 0x005936fc: b 0x5937a0
    /* nop */                                                   // 0x00593700: nop 
label_0x593704:
    goto label_0x5937a0;                                        // 0x00593704: b 0x5937a0
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00593708: sb $a1, 9($s1)
label_0x59370c:
    goto label_0x5937a0;                                        // 0x0059370c: b 0x5937a0
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00593710: sb $a0, 9($s1)
label_0x593714:
    goto label_0x5937a0;                                        // 0x00593714: b 0x5937a0
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00593718: sb $v1, 9($s1)
label_0x59371c:
    v1 = 4;                                                     // 0x0059371c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00593720: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00593724: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00593728: sb $zero, 0xa($s1)
    goto label_0x5937a0;                                        // 0x0059372c: b 0x5937a0
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593730: sb $v1, 0xfd4($s1)
label_0x593734:
    func_00640870();  // 640870                                 // 0x00593734: jal 0x640870
    /* nop */                                                   // 0x00593738: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0059373c: lbu $a0, 9($s1)
    v1 = 0x15;                                                  // 0x00593740: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x5937a0;                          // 0x00593744: beq $a0, $v1, 0x5937a0
    v1 = 4;                                                     // 0x00593748: addiu $v1, $zero, 4
    a0 = 1;                                                     // 0x0059374c: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593750: sb $v1, 0xfd4($s1)
    v1 = 9;                                                     // 0x00593754: addiu $v1, $zero, 9
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00593758: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0059375c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00593760: sb $zero, 0xb($s1)
    goto label_0x5937a0;                                        // 0x00593764: b 0x5937a0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00593768: sb $zero, 0xa($s1)
label_0x59376c:
    func_00639b40();  // 639b40                                 // 0x0059376c: jal 0x639b40
    a1 = s1 + 0xffc;                                            // 0x00593770: addiu $a1, $s1, 0xffc
    v0 = 0x41a0 << 16;                                          // 0x00593774: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00593778: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059377c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00593780: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x593790;                         // 0x00593784: bc1f 0x593790
    a0 = s1;                                                    // 0x00593788: move $a0, $s1
    *(uint8_t*)((s1) + 0xfe8) = 0;                              // 0x0059378c: sb $zero, 0xfe8($s1)
label_0x593790:
    func_00592b10();  // 592b10                                 // 0x00593790: jal 0x592b10
    a1 = 2;                                                     // 0x00593794: addiu $a1, $zero, 2
    func_00640870();  // 640870                                 // 0x00593798: jal 0x640870
    a0 = s1;                                                    // 0x0059379c: move $a0, $s1
label_0x5937a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005937a0: ld $ra, 0x20($sp)
label_0x5937a4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005937a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005937a8: lq $s0, 0($sp)
    return;                                                     // 0x005937ac: jr $ra
    sp = sp + 0x30;                                             // 0x005937b0: addiu $sp, $sp, 0x30
}