void func_006e75a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e75a0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006e75a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e75a8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e75ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e75b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e75b4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e75b8: move $s1, $a0
    a1 = *(int8_t*)((a0) + 4);                                  // 0x006e75bc: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x6e7728;                          // 0x006e75c0: beq $a1, $v1, 0x6e7728
    s0 = 0;                                                     // 0x006e75c4: move $s0, $zero
    if (a1 == 0) goto label_0x6e75d8;                           // 0x006e75c8: beqz $a1, 0x6e75d8
    /* nop */                                                   // 0x006e75cc: nop 
    goto label_0x6e788c;                                        // 0x006e75d0: b 0x6e788c
    /* nop */                                                   // 0x006e75d4: nop 
label_0x6e75d8:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e75d8: sb $v1, 4($s1)
    t7 = 0x76 << 16;                                            // 0x006e75dc: lui $t7, 0x76
    v1 = 3;                                                     // 0x006e75e0: addiu $v1, $zero, 3
    at = 0x49 << 16;                                            // 0x006e75e4: lui $at, 0x49
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e75e8: sh $v1, 0xc($s1)
    t5 = 4;                                                     // 0x006e75ec: addiu $t5, $zero, 4
    a3 = g_00490f24;  // Global at 0x00490f24                   // 0x006e75f0: lw $a3, 0xf24($at)
    v1 = 8 << 16;                                               // 0x006e75f4: lui $v1, 8
    t4 = 5;                                                     // 0x006e75f8: addiu $t4, $zero, 5
    t3 = 0xe;                                                   // 0x006e75fc: addiu $t3, $zero, 0xe
    t2 = 0xf;                                                   // 0x006e7600: addiu $t2, $zero, 0xf
    t1 = 0xc;                                                   // 0x006e7604: addiu $t1, $zero, 0xc
    t0 = 0x13;                                                  // 0x006e7608: addiu $t0, $zero, 0x13
    t7 = 0x00760630;  // t7 + 0x630                             // 0x006e760c: addiu $t7, $t7, 0x630
    t6 = 0x29;                                                  // 0x006e7610: addiu $t6, $zero, 0x29
    t9 = a3 & v1;                                               // 0x006e7614: and $t9, $a3, $v1
    a2 = a3 & 0x10;                                             // 0x006e7618: andi $a2, $a3, 0x10
    a1 = a3 & 0x20;                                             // 0x006e761c: andi $a1, $a3, 0x20
    a0 = a3 & 0x4000;                                           // 0x006e7620: andi $a0, $a3, 0x4000
    v1 = a3 & 0x8000;                                           // 0x006e7624: andi $v1, $a3, 0x8000
    goto label_0x6e76b8;                                        // 0x006e7628: b 0x6e76b8
    s2 = a3 & 0x1000;                                           // 0x006e762c: andi $s2, $a3, 0x1000
label_0x6e7630:
    a3 = a3 + s0;                                               // 0x006e7630: addu $a3, $a3, $s0
    a3 = a3 << 5;                                               // 0x006e7634: sll $a3, $a3, 5
    t8 = t7 + a3;                                               // 0x006e7638: addu $t8, $t7, $a3
    a3 = *(uint8_t*)((t8) + 2);                                 // 0x006e763c: lbu $a3, 2($t8)
    if (a3 != t6) goto label_0x6e76b4;                          // 0x006e7640: bne $a3, $t6, 0x6e76b4
    /* nop */                                                   // 0x006e7644: nop 
    a3 = *(uint8_t*)((t8) + 4);                                 // 0x006e7648: lbu $a3, 4($t8)
    if (a3 != t5) goto label_0x6e765c;                          // 0x006e764c: bne $a3, $t5, 0x6e765c
    /* nop */                                                   // 0x006e7650: nop 
    if (a2 != 0) goto label_0x6e76ac;                           // 0x006e7654: bnez $a2, 0x6e76ac
    /* nop */                                                   // 0x006e7658: nop 
label_0x6e765c:
    if (a3 != t4) goto label_0x6e766c;                          // 0x006e765c: bne $a3, $t4, 0x6e766c
    /* nop */                                                   // 0x006e7660: nop 
    if (a1 != 0) goto label_0x6e76ac;                           // 0x006e7664: bnez $a1, 0x6e76ac
    /* nop */                                                   // 0x006e7668: nop 
label_0x6e766c:
    if (a3 != t3) goto label_0x6e767c;                          // 0x006e766c: bne $a3, $t3, 0x6e767c
    /* nop */                                                   // 0x006e7670: nop 
    if (a0 != 0) goto label_0x6e76ac;                           // 0x006e7674: bnez $a0, 0x6e76ac
    /* nop */                                                   // 0x006e7678: nop 
label_0x6e767c:
    if (a3 != t2) goto label_0x6e768c;                          // 0x006e767c: bne $a3, $t2, 0x6e768c
    /* nop */                                                   // 0x006e7680: nop 
    if (v1 != 0) goto label_0x6e76ac;                           // 0x006e7684: bnez $v1, 0x6e76ac
    /* nop */                                                   // 0x006e7688: nop 
label_0x6e768c:
    if (a3 != t1) goto label_0x6e769c;                          // 0x006e768c: bne $a3, $t1, 0x6e769c
    /* nop */                                                   // 0x006e7690: nop 
    if (s2 != 0) goto label_0x6e76ac;                           // 0x006e7694: bnez $s2, 0x6e76ac
    /* nop */                                                   // 0x006e7698: nop 
label_0x6e769c:
    if (a3 != t0) goto label_0x6e76b4;                          // 0x006e769c: bne $a3, $t0, 0x6e76b4
    /* nop */                                                   // 0x006e76a0: nop 
    if (t9 == 0) goto label_0x6e76b4;                           // 0x006e76a4: beqz $t9, 0x6e76b4
    /* nop */                                                   // 0x006e76a8: nop 
label_0x6e76ac:
    goto label_0x6e76c4;                                        // 0x006e76ac: b 0x6e76c4
    *(uint16_t*)((s1) + 0xe) = s0;                              // 0x006e76b0: sh $s0, 0xe($s1)
label_0x6e76b4:
    s0 = s0 + 1;                                                // 0x006e76b4: addiu $s0, $s0, 1
label_0x6e76b8:
    a3 = (s0 < 0x100) ? 1 : 0;                                  // 0x006e76b8: slti $a3, $s0, 0x100
    if (a3 != 0) goto label_0x6e7630;                           // 0x006e76bc: bnez $a3, 0x6e7630
    a3 = s0 << 1;                                               // 0x006e76c0: sll $a3, $s0, 1
label_0x6e76c4:
    v1 = 0x100;                                                 // 0x006e76c4: addiu $v1, $zero, 0x100
    if (s0 != v1) goto label_0x6e7728;                          // 0x006e76c8: bne $s0, $v1, 0x6e7728
    /* nop */                                                   // 0x006e76cc: nop 
    v0 = -1;                                                    // 0x006e76d0: addiu $v0, $zero, -1
    a0 = 1;                                                     // 0x006e76d4: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e76d8: sb $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x006e76dc: lw $v1, 0x6c($s1)
    v0 = 0x49 << 16;                                            // 0x006e76e0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006e76e4: addiu $v0, $v0, -0x190
    a1 = v1 & 0x1f;                                             // 0x006e76e8: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006e76ec: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x006e76f0: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x006e76f4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006e76f8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006e76fc: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x006e7700: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6e7714;                           // 0x006e7704: beqz $v0, 0x6e7714
    /* nop */                                                   // 0x006e7708: nop 
    goto label_0x6e7718;                                        // 0x006e770c: b 0x6e7718
    s0 = *(int32_t*)((s1) + 0x64);                              // 0x006e7710: lw $s0, 0x64($s1)
label_0x6e7714:
    s0 = *(int32_t*)((s1) + 0x60);                              // 0x006e7714: lw $s0, 0x60($s1)
label_0x6e7718:
    a0 = 0;                                                     // 0x006e7718: move $a0, $zero
    a1 = s0;                                                    // 0x006e771c: move $a1, $s0
    func_001b9800();  // 1b9800                                 // 0x006e7720: jal 0x1b9800
    a2 = 0;                                                     // 0x006e7724: move $a2, $zero
label_0x6e7728:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006e7728: lh $v1, 0xc($s1)
    if (v1 <= 0) goto label_0x6e7740;                           // 0x006e772c: blez $v1, 0x6e7740
    /* nop */                                                   // 0x006e7730: nop 
    v1 = v1 + -1;                                               // 0x006e7734: addiu $v1, $v1, -1
    goto label_0x6e7894;                                        // 0x006e7738: b 0x6e7894
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e773c: sh $v1, 0xc($s1)
label_0x6e7740:
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006e7740: sh $zero, 0xc($s1)
    v1 = 0x76 << 16;                                            // 0x006e7744: lui $v1, 0x76
    a2 = *(int16_t*)((s1) + 0xe);                               // 0x006e7748: lh $a2, 0xe($s1)
    at = 0x31 << 16;                                            // 0x006e774c: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006e7750: addiu $v1, $v1, 0x652
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006e7754: lhu $a0, 0x37bc($at)
    a1 = a2 << 1;                                               // 0x006e7758: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006e775c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006e7760: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006e7764: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006e7768: lbu $v1, 0($v1)
    if (a0 != v1) goto label_0x6e7804;                          // 0x006e776c: bne $a0, $v1, 0x6e7804
    v1 = 0x76 << 16;                                            // 0x006e7770: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006e7774: addiu $v1, $v1, 0x65e
    v1 = v1 + a1;                                               // 0x006e7778: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006e777c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6e7804;                           // 0x006e7780: beqz $v1, 0x6e7804
    /* nop */                                                   // 0x006e7784: nop 
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e7788: lw $a0, 0x70($s1)
    v1 = 0x49 << 16;                                            // 0x006e778c: lui $v1, 0x49
    a1 = 1;                                                     // 0x006e7790: addiu $a1, $zero, 1
    v1 = 0x0048ff30;  // v1 + -0xd0                             // 0x006e7794: addiu $v1, $v1, -0xd0
    a2 = a0 & 0x1f;                                             // 0x006e7798: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e779c: srl $a0, $a0, 5
    a2 = a1 << a2;                                              // 0x006e77a0: sllv $a2, $a1, $a2
    a3 = a0 << 2;                                               // 0x006e77a4: sll $a3, $a0, 2
    a1 = v1 + a3;                                               // 0x006e77a8: addu $a1, $v1, $a3
    a0 = *(int32_t*)(a1);                                       // 0x006e77ac: lw $a0, 0($a1)
    v1 = a0 & a2;                                               // 0x006e77b0: and $v1, $a0, $a2
    if (v1 != 0) goto label_0x6e7804;                           // 0x006e77b4: bnez $v1, 0x6e7804
    v1 = 0x49 << 16;                                            // 0x006e77b8: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e77bc: addiu $v1, $v1, -0x190
    v1 = v1 + a3;                                               // 0x006e77c0: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x006e77c4: lw $v1, 0($v1)
    v1 = a2 & v1;                                               // 0x006e77c8: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x6e77f8;                           // 0x006e77cc: beqz $v1, 0x6e77f8
    /* nop */                                                   // 0x006e77d0: nop 
    v0 = a0 | a2;                                               // 0x006e77d4: or $v0, $a0, $a2
    *(uint32_t*)(a1) = v0;                                      // 0x006e77d8: sw $v0, 0($a1)
    a0 = 0;                                                     // 0x006e77dc: move $a0, $zero
    a1 = 0;                                                     // 0x006e77e0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x006e77e4: jal 0x1addd0
    a2 = 0x3c;                                                  // 0x006e77e8: addiu $a2, $zero, 0x3c
    v1 = 0x46;                                                  // 0x006e77ec: addiu $v1, $zero, 0x46
    goto label_0x6e7804;                                        // 0x006e77f0: b 0x6e7804
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e77f4: sh $v1, 0xc($s1)
label_0x6e77f8:
    s0 = *(int32_t*)((s1) + 0x68);                              // 0x006e77f8: lw $s0, 0x68($s1)
    v1 = 0xa;                                                   // 0x006e77fc: addiu $v1, $zero, 0xa
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e7800: sh $v1, 0xc($s1)
label_0x6e7804:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006e7804: lh $v1, 0xc($s1)
    if (v1 != 0) goto label_0x6e7860;                           // 0x006e7808: bnez $v1, 0x6e7860
    /* nop */                                                   // 0x006e780c: nop 
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x006e7810: lw $a0, 0x6c($s1)
    v1 = 0x49 << 16;                                            // 0x006e7814: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e7818: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x006e781c: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x006e7820: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e7824: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x006e7828: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x006e782c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006e7830: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e7834: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006e7838: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e7854;                           // 0x006e783c: beqz $v1, 0x6e7854
    /* nop */                                                   // 0x006e7840: nop 
    s0 = *(int32_t*)((s1) + 0x64);                              // 0x006e7844: lw $s0, 0x64($s1)
    v1 = 0xa;                                                   // 0x006e7848: addiu $v1, $zero, 0xa
    goto label_0x6e7860;                                        // 0x006e784c: b 0x6e7860
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e7850: sh $v1, 0xc($s1)
label_0x6e7854:
    s0 = *(int32_t*)((s1) + 0x60);                              // 0x006e7854: lw $s0, 0x60($s1)
    v1 = 0xa;                                                   // 0x006e7858: addiu $v1, $zero, 0xa
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006e785c: sh $v1, 0xc($s1)
label_0x6e7860:
    if (s0 == 0) goto label_0x6e7894;                           // 0x006e7860: beqz $s0, 0x6e7894
    /* nop */                                                   // 0x006e7864: nop 
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x006e7868: lh $v1, 0x10($s1)
    if (s0 == v1) goto label_0x6e7894;                          // 0x006e786c: beq $s0, $v1, 0x6e7894
    a1 = s0;                                                    // 0x006e7870: move $a1, $s0
    a0 = 0;                                                     // 0x006e7874: move $a0, $zero
    a2 = 0;                                                     // 0x006e7878: move $a2, $zero
    func_001b9800();  // 1b9800                                 // 0x006e787c: jal 0x1b9800
    *(uint16_t*)((s1) + 0x10) = s0;                             // 0x006e7880: sh $s0, 0x10($s1)
    goto label_0x6e7898;                                        // 0x006e7884: b 0x6e7898
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7888: ld $ra, 0x30($sp)
label_0x6e788c:
    func_0058e1a0();  // 58e1a0                                 // 0x006e788c: jal 0x58e1a0
    /* nop */                                                   // 0x006e7890: nop 
label_0x6e7894:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7894: ld $ra, 0x30($sp)
label_0x6e7898:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e7898: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e789c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e78a0: lq $s0, 0($sp)
    return;                                                     // 0x006e78a4: jr $ra
    sp = sp + 0x40;                                             // 0x006e78a8: addiu $sp, $sp, 0x40
}