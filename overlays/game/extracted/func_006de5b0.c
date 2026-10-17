void func_006de5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de5b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006de5b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de5b8: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xc47);                             // 0x006de5bc: lbu $a1, 0xc47($a0)
    func_00611330();  // 611330                                 // 0x006de5c0: jal 0x611330
    s0 = a0;                                                    // 0x006de5c4: move $s0, $a0
    func_00614680();  // 614680                                 // 0x006de5c8: jal 0x614680
    a0 = s0;                                                    // 0x006de5cc: move $a0, $s0
    g_0024b294 = v0;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de5d0: sw $v0, -0x5e5c($gp)
    a0 = s0;                                                    // 0x006de5d4: move $a0, $s0
    v0 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de5d8: lw $v0, -0x5e5c($gp)
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x006de5dc: sw $v0, 0x11c($s0)
    a1 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de5e0: lw $a1, -0x5e5c($gp)
    func_0034a060();  // 34a060                                 // 0x006de5e4: jal 0x34a060
    a2 = sp + 0x28;                                             // 0x006de5e8: addiu $a2, $sp, 0x28
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006de5ec: lh $a0, 0x92($s0)
    at = 0x25 << 16;                                            // 0x006de5f0: lui $at, 0x25
    v0 = *(int16_t*)((sp) + 0x2a);                              // 0x006de5f4: lh $v0, 0x2a($sp)
    v1 = 8;                                                     // 0x006de5f8: addiu $v1, $zero, 8
    v0 = a0 - v0;                                               // 0x006de5fc: subu $v0, $a0, $v0
    v0 = v0 & 0xffff;                                           // 0x006de600: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xd;                                   // 0x006de604: srl $v0, $v0, 0xd
    v0 = v0 & 0xffff;                                           // 0x006de608: andi $v0, $v0, 0xffff
    *(uint8_t*)((s0) + 0xb37) = v0;                             // 0x006de60c: sb $v0, 0xb37($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x006de610: lbu $v0, 0xb37($s0)
    v0 = v0 & 7;                                                // 0x006de614: andi $v0, $v0, 7
    *(uint8_t*)((s0) + 0xb37) = v0;                             // 0x006de618: sb $v0, 0xb37($s0)
    v0 = g_0024a324;  // Global at 0x0024a324                   // 0x006de61c: lw $v0, -0x5cdc($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006de620: sw $v0, 0x1d8($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de624: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006de628: div $zero, $v1, $v0
    /* nop */                                                   // 0x006de62c: nop 
    /* nop */                                                   // 0x006de630: nop 
    v0 = lo;                                                    // 0x006de634: mflo $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006de638: sh $v0, 0x10($s0)
    func_0063aa90();  // 63aa90                                 // 0x006de63c: jal 0x63aa90
    a0 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de640: lw $a0, -0x5e5c($gp)
    v1 = *(uint8_t*)((s0) + 0x141);                             // 0x006de644: lbu $v1, 0x141($s0)
    v0 = 0x73 << 16;                                            // 0x006de648: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006de64c: addiu $v0, $v0, 0x74f0
    a0 = s0;                                                    // 0x006de650: move $a0, $s0
    v1 = v1 << 2;                                               // 0x006de654: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006de658: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006de65c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006de660: jalr $v0
    a1 = 0x2b;                                                  // 0x006de664: addiu $a1, $zero, 0x2b
    func_006de8a0();  // 6de8a0                                 // 0x006de668: jal 0x6de8a0
    a0 = s0;                                                    // 0x006de66c: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x006de670: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x006de674: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6de688;                          // 0x006de678: bne $v1, $v0, 0x6de688
    /* nop */                                                   // 0x006de67c: nop 
    goto label_0x6de7ac;                                        // 0x006de680: b 0x6de7ac
    v0 = 0;                                                     // 0x006de684: move $v0, $zero
label_0x6de688:
    v1 = *(uint8_t*)((s0) + 0x13e);                             // 0x006de688: lbu $v1, 0x13e($s0)
    v0 = 4;                                                     // 0x006de68c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6de6d4;                          // 0x006de690: beq $v1, $v0, 0x6de6d4
    /* nop */                                                   // 0x006de694: nop 
    v1 = *(int32_t*)((s0) + 0x138);                             // 0x006de698: lw $v1, 0x138($s0)
    v0 = 5;                                                     // 0x006de69c: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006de6a0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006de6a4: nop 
    /* nop */                                                   // 0x006de6a8: nop 
    v0 = lo;                                                    // 0x006de6ac: mflo $v0
    *(uint32_t*)((s0) + 0x138) = v0;                            // 0x006de6b0: sw $v0, 0x138($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x006de6b4: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x006de6b8: jal 0x6140b0
    a0 = s0;                                                    // 0x006de6bc: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006de6c0: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x006de6c4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6de6d4;                           // 0x006de6c8: beqz $v0, 0x6de6d4
    v0 = 0x58;                                                  // 0x006de6cc: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006de6d0: sb $v0, 0xc54($s0)
label_0x6de6d4:
    a1 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de6d4: lw $a1, -0x5e5c($gp)
    a0 = s0;                                                    // 0x006de6d8: move $a0, $s0
    func_00615a40();  // 615a40                                 // 0x006de6dc: jal 0x615a40
    a2 = 0x1f4;                                                 // 0x006de6e0: addiu $a2, $zero, 0x1f4
    v1 = (int64_t)v0 << 0x38;                                   // 0x006de6e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006de6e8: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006de6ec: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6de738;                          // 0x006de6f0: beq $v1, $v0, 0x6de738
    a0 = s0;                                                    // 0x006de6f4: move $a0, $s0
    a0 = 1;                                                     // 0x006de6f8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x6de70c;                          // 0x006de6fc: beq $v1, $a0, 0x6de70c
    /* nop */                                                   // 0x006de700: nop 
    goto label_0x6de76c;                                        // 0x006de704: b 0x6de76c
    v1 = *(uint8_t*)((s0) + 0x13e);                             // 0x006de708: lbu $v1, 0x13e($s0)
label_0x6de70c:
    v1 = 0xff;                                                  // 0x006de70c: addiu $v1, $zero, 0xff
    v0 = 4;                                                     // 0x006de710: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006de714: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006de718: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006de71c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006de720: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006de724: sb $zero, 0xb($s0)
    func_0063aa50();  // 63aa50                                 // 0x006de728: jal 0x63aa50
    a0 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006de72c: lw $a0, -0x5e5c($gp)
    goto label_0x6de7ac;                                        // 0x006de730: b 0x6de7ac
    v0 = 0;                                                     // 0x006de734: move $v0, $zero
label_0x6de738:
    func_006de7c0();  // 6de7c0                                 // 0x006de738: jal 0x6de7c0
    /* nop */                                                   // 0x006de73c: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006de740: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x006de744: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6de764;                          // 0x006de748: bne $v1, $v0, 0x6de764
    v0 = 1;                                                     // 0x006de74c: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006de750: lw $v1, 0xcb0($s0)
    v0 = -0x21;                                                 // 0x006de754: addiu $v0, $zero, -0x21
    v0 = v1 & v0;                                               // 0x006de758: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006de75c: sw $v0, 0xcb0($s0)
    v0 = 1;                                                     // 0x006de760: addiu $v0, $zero, 1
label_0x6de764:
    goto label_0x6de7b0;                                        // 0x006de764: b 0x6de7b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de768: ld $ra, 0x10($sp)
label_0x6de76c:
    v0 = 4;                                                     // 0x006de76c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6de794;                          // 0x006de770: bne $v1, $v0, 0x6de794
    /* nop */                                                   // 0x006de774: nop 
    v1 = 3;                                                     // 0x006de778: addiu $v1, $zero, 3
    v0 = 0xff;                                                  // 0x006de77c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006de780: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006de784: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006de788: sb $v0, 0xa($s0)
    goto label_0x6de7a8;                                        // 0x006de78c: b 0x6de7a8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006de790: sb $zero, 0xb($s0)
label_0x6de794:
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x006de794: sb $zero, 0xd00($s0)
    a0 = 0x0024a340;  // gp-0x6db0                              // 0x006de798: addiu $a0, $gp, -0x6db0
    a1 = s0 + 0xcf0;                                            // 0x006de79c: addiu $a1, $s0, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x006de7a0: jal 0x57c2b0
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006de7a4: sb $zero, 0xd14($s0)
label_0x6de7a8:
    v0 = 1;                                                     // 0x006de7a8: addiu $v0, $zero, 1
label_0x6de7ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de7ac: ld $ra, 0x10($sp)
label_0x6de7b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006de7b0: lq $s0, 0($sp)
    return;                                                     // 0x006de7b4: jr $ra
    sp = sp + 0x30;                                             // 0x006de7b8: addiu $sp, $sp, 0x30
}