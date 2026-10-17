void func_0059f6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0059f6c0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0059f6c4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059f6c8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059f6cc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059f6d0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059f6d4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059f6d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f6dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f6e0: sq $s0, 0($sp)
    v0 = g_0024b3a8;  // Global at 0x0024b3a8 (gp-0x5d48)       // 0x0059f6e4: lw $v0, -0x5d48($gp)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0059f6e8: slti $at, $v0, 2
    if (at == 0) goto label_0x59f708;                           // 0x0059f6ec: beqz $at, 0x59f708
    v0 = 4;                                                     // 0x0059f6f0: addiu $v0, $zero, 4
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f6f4: lw $v0, -0x5c88($gp)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x0059f6f8: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x59f710;                           // 0x0059f6fc: bnez $v0, 0x59f710
    /* nop */                                                   // 0x0059f700: nop 
    v0 = 4;                                                     // 0x0059f704: addiu $v0, $zero, 4
label_0x59f708:
    goto label_0x59f850;                                        // 0x0059f708: b 0x59f850
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059f70c: ld $ra, 0x70($sp)
label_0x59f710:
    v1 = *(int32_t*)(a0);                                       // 0x0059f710: lw $v1, 0($a0)
    v0 = 1;                                                     // 0x0059f714: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59f730;                          // 0x0059f718: beq $v1, $v0, 0x59f730
    s5 = *(int32_t*)((a0) + -4);                                // 0x0059f71c: lw $s5, -4($a0)
    if (v1 == 0) goto label_0x59f730;                           // 0x0059f720: beqz $v1, 0x59f730
    /* nop */                                                   // 0x0059f724: nop 
    goto label_0x59f84c;                                        // 0x0059f728: b 0x59f84c
    /* nop */                                                   // 0x0059f72c: nop 
label_0x59f730:
    s3 = *(int32_t*)((a0) + 4);                                 // 0x0059f730: lw $s3, 4($a0)
    s6 = *(int32_t*)((a0) + 8);                                 // 0x0059f734: lw $s6, 8($a0)
    func_0059f880();  // 59f880                                 // 0x0059f738: jal 0x59f880
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x0059f73c: lw $a0, 0xc($a0)
    if (v0 >= 0) goto label_0x59f750;                           // 0x0059f740: bgez $v0, 0x59f750
    s4 = v0;                                                    // 0x0059f744: move $s4, $v0
    goto label_0x59f84c;                                        // 0x0059f748: b 0x59f84c
    v0 = 2;                                                     // 0x0059f74c: addiu $v0, $zero, 2
label_0x59f750:
    s1 = 0x68 << 16;                                            // 0x0059f750: lui $s1, 0x68
    s0 = 0;                                                     // 0x0059f754: move $s0, $zero
    goto label_0x59f7bc;                                        // 0x0059f758: b 0x59f7bc
    s1 = 0x0067ab00;  // s1 + -0x5500                           // 0x0059f75c: addiu $s1, $s1, -0x5500
label_0x59f760:
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x0059f760: lbu $v0, 1($s3)
    v1 = v1 << 8;                                               // 0x0059f764: sll $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x0059f768: or $v0, $v1, $v0
    s2 = v0 & 0xffff;                                           // 0x0059f76c: andi $s2, $v0, 0xffff
    func_0059d080();  // 59d080                                 // 0x0059f770: jal 0x59d080
    a0 = s2;                                                    // 0x0059f774: move $a0, $s2
    if (v0 != 0) goto label_0x59f788;                           // 0x0059f778: bnez $v0, 0x59f788
    a0 = s2;                                                    // 0x0059f77c: move $a0, $s2
    goto label_0x59f84c;                                        // 0x0059f780: b 0x59f84c
    v0 = 3;                                                     // 0x0059f784: addiu $v0, $zero, 3
label_0x59f788:
    func_0059d5b0();  // 59d5b0                                 // 0x0059f788: jal 0x59d5b0
    /* nop */                                                   // 0x0059f78c: nop 
    func_0059d370();  // 59d370                                 // 0x0059f790: jal 0x59d370
    a0 = v0 & 0xffff;                                           // 0x0059f794: andi $a0, $v0, 0xffff
    v0 = v0 & 0xff;                                             // 0x0059f798: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x59f7ac;                           // 0x0059f79c: bnez $v0, 0x59f7ac
    /* nop */                                                   // 0x0059f7a0: nop 
    goto label_0x59f84c;                                        // 0x0059f7a4: b 0x59f84c
    v0 = 3;                                                     // 0x0059f7a8: addiu $v0, $zero, 3
label_0x59f7ac:
    *(uint8_t*)(s1) = v0;                                       // 0x0059f7ac: sb $v0, 0($s1)
    s0 = s0 + 1;                                                // 0x0059f7b0: addiu $s0, $s0, 1
    s1 = s1 + 1;                                                // 0x0059f7b4: addiu $s1, $s1, 1
    s3 = s3 + 2;                                                // 0x0059f7b8: addiu $s3, $s3, 2
label_0x59f7bc:
    v0 = *(uint8_t*)(s3);                                       // 0x0059f7bc: lbu $v0, 0($s3)
    if (v0 != 0) goto label_0x59f760;                           // 0x0059f7c0: bnez $v0, 0x59f760
    v1 = v0 & 0xff;                                             // 0x0059f7c4: andi $v1, $v0, 0xff
    v0 = 0x68 << 16;                                            // 0x0059f7c8: lui $v0, 0x68
    *(uint8_t*)(s1) = 0;                                        // 0x0059f7cc: sb $zero, 0($s1)
    v0 = 0x0067ab00;  // v0 + -0x5500                           // 0x0059f7d0: addiu $v0, $v0, -0x5500
    *(uint16_t*)((sp) + 0x84) = s0;                             // 0x0059f7d4: sh $s0, 0x84($sp)
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x0059f7d8: sw $v0, 0x80($sp)
    v0 = 0x1e;                                                  // 0x0059f7dc: addiu $v0, $zero, 0x1e
    *(uint8_t*)((sp) + 0x87) = s4;                              // 0x0059f7e0: sb $s4, 0x87($sp)
    *(uint32_t*)((sp) + 0x8c) = s6;                             // 0x0059f7e4: sw $s6, 0x8c($sp)
    *(uint8_t*)((sp) + 0x86) = 0;                               // 0x0059f7e8: sb $zero, 0x86($sp)
    if (s5 != v0) goto label_0x59f810;                          // 0x0059f7ec: bne $s5, $v0, 0x59f810
    *(uint8_t*)((sp) + 0x88) = 0;                               // 0x0059f7f0: sb $zero, 0x88($sp)
    func_00597c50();  // 597c50                                 // 0x0059f7f4: jal 0x597c50
    a0 = sp + 0x80;                                             // 0x0059f7f8: addiu $a0, $sp, 0x80
    v1 = 3;                                                     // 0x0059f7fc: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x59f848;                          // 0x0059f800: bne $v0, $v1, 0x59f848
    /* nop */                                                   // 0x0059f804: nop 
    goto label_0x59f84c;                                        // 0x0059f808: b 0x59f84c
    v0 = 0;                                                     // 0x0059f80c: move $v0, $zero
label_0x59f810:
    v0 = 0x1f;                                                  // 0x0059f810: addiu $v0, $zero, 0x1f
    if (s5 != v0) goto label_0x59f84c;                          // 0x0059f814: bne $s5, $v0, 0x59f84c
    v0 = 4;                                                     // 0x0059f818: addiu $v0, $zero, 4
    func_00597f10();  // 597f10                                 // 0x0059f81c: jal 0x597f10
    a0 = sp + 0x80;                                             // 0x0059f820: addiu $a0, $sp, 0x80
    v1 = 3;                                                     // 0x0059f824: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x59f838;                          // 0x0059f828: bne $v0, $v1, 0x59f838
    /* nop */                                                   // 0x0059f82c: nop 
    goto label_0x59f84c;                                        // 0x0059f830: b 0x59f84c
    v0 = 0;                                                     // 0x0059f834: move $v0, $zero
label_0x59f838:
    if (v0 != 0) goto label_0x59f848;                           // 0x0059f838: bnez $v0, 0x59f848
    /* nop */                                                   // 0x0059f83c: nop 
    goto label_0x59f84c;                                        // 0x0059f840: b 0x59f84c
    v0 = -1;                                                    // 0x0059f844: addiu $v0, $zero, -1
label_0x59f848:
    v0 = 4;                                                     // 0x0059f848: addiu $v0, $zero, 4
label_0x59f84c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059f84c: ld $ra, 0x70($sp)
label_0x59f850:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059f850: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059f854: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059f858: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059f85c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f860: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f864: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f868: lq $s0, 0($sp)
    return;                                                     // 0x0059f86c: jr $ra
    sp = sp + 0x90;                                             // 0x0059f870: addiu $sp, $sp, 0x90
}