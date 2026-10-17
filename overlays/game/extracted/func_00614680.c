void func_00614680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x00614680: lbu $v1, 0x14a($a0)
    t0 = 5;                                                     // 0x00614684: addiu $t0, $zero, 5
    if (v1 == t0) goto label_0x614794;                          // 0x00614688: beq $v1, $t0, 0x614794
    v0 = 0;                                                     // 0x0061468c: move $v0, $zero
    a3 = 9;                                                     // 0x00614690: addiu $a3, $zero, 9
    if (v1 == a3) goto label_0x614764;                          // 0x00614694: beq $v1, $a3, 0x614764
    a2 = 2;                                                     // 0x00614698: addiu $a2, $zero, 2
    if (v1 == a2) goto label_0x614704;                          // 0x0061469c: beq $v1, $a2, 0x614704
    a1 = 1;                                                     // 0x006146a0: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6146dc;                          // 0x006146a4: beq $v1, $a1, 0x6146dc
    /* nop */                                                   // 0x006146a8: nop 
    if (v1 == 0) goto label_0x6146bc;                           // 0x006146ac: beqz $v1, 0x6146bc
    /* nop */                                                   // 0x006146b0: nop 
    goto label_0x6147c4;                                        // 0x006146b4: b 0x6147c4
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006146b8: lbu $v1, 0x148($a0)
label_0x6146bc:
    a0 = *(uint8_t*)((a0) + 0x14b);                             // 0x006146bc: lbu $a0, 0x14b($a0)
    v0 = 0x48 << 16;                                            // 0x006146c0: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006146c4: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006146c8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006146cc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006146d0: sll $v1, $v1, 8
    goto label_0x6148f8;                                        // 0x006146d4: b 0x6148f8
    v0 = v0 + v1;                                               // 0x006146d8: addu $v0, $v0, $v1
label_0x6146dc:
    a0 = *(uint8_t*)((a0) + 0x14b);                             // 0x006146dc: lbu $a0, 0x14b($a0)
    v0 = 0x3f << 16;                                            // 0x006146e0: lui $v0, 0x3f
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x006146e4: addiu $v0, $v0, -0x3d60
    v1 = a0 << 3;                                               // 0x006146e8: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x006146ec: subu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x006146f0: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006146f4: addu $v1, $a0, $v1
    v1 = v1 << 7;                                               // 0x006146f8: sll $v1, $v1, 7
    goto label_0x6148f8;                                        // 0x006146fc: b 0x6148f8
    v0 = v0 + v1;                                               // 0x00614700: addu $v0, $v0, $v1
label_0x614704:
    a2 = 0x40 << 16;                                            // 0x00614704: lui $a2, 0x40
    t1 = 0;                                                     // 0x00614708: move $t1, $zero
    a3 = 0xdb0;                                                 // 0x0061470c: addiu $a3, $zero, 0xdb0
    goto label_0x61474c;                                        // 0x00614710: b 0x61474c
    a2 = 0x00403db0;  // a2 + 0x3db0                            // 0x00614714: addiu $a2, $a2, 0x3db0
label_0x614718:
    v1 = lo = (uint64_t)v1 * a3; hi = high32;                   // 0x00614718: mult $v1, $v1, $a3
    t0 = a2 + v1;                                               // 0x0061471c: addu $t0, $a2, $v1
    v1 = *(int8_t*)(t0);                                        // 0x00614720: lb $v1, 0($t0)
    if (v1 == 0) goto label_0x614748;                           // 0x00614724: beqz $v1, 0x614748
    v1 = t1 + 1;                                                // 0x00614728: addiu $v1, $t1, 1
    a1 = *(uint8_t*)((a0) + 0x14b);                             // 0x0061472c: lbu $a1, 0x14b($a0)
    v1 = *(uint8_t*)((t0) + 0xbb0);                             // 0x00614730: lbu $v1, 0xbb0($t0)
    if (a1 != v1) goto label_0x614744;                          // 0x00614734: bne $a1, $v1, 0x614744
    /* nop */                                                   // 0x00614738: nop 
    goto label_0x6148f8;                                        // 0x0061473c: b 0x6148f8
    v0 = t0;                                                    // 0x00614740: move $v0, $t0
label_0x614744:
    v1 = t1 + 1;                                                // 0x00614744: addiu $v1, $t1, 1
label_0x614748:
    t1 = v1 & 0xff;                                             // 0x00614748: andi $t1, $v1, 0xff
label_0x61474c:
    v1 = t1 & 0xff;                                             // 0x0061474c: andi $v1, $t1, 0xff
    v1 = (v1 < 0x32) ? 1 : 0;                                   // 0x00614750: slti $v1, $v1, 0x32
    if (v1 != 0) goto label_0x614718;                           // 0x00614754: bnez $v1, 0x614718
    v1 = t1 & 0xff;                                             // 0x00614758: andi $v1, $t1, 0xff
    goto label_0x6148f8;                                        // 0x0061475c: b 0x6148f8
    /* nop */                                                   // 0x00614760: nop 
label_0x614764:
    a1 = *(uint8_t*)((a0) + 0x14b);                             // 0x00614764: lbu $a1, 0x14b($a0)
    v1 = 0x3c << 16;                                            // 0x00614768: lui $v1, 0x3c
    v1 = 0x003c1620;  // v1 + 0x1620                            // 0x0061476c: addiu $v1, $v1, 0x1620
    a0 = a1 << 5;                                               // 0x00614770: sll $a0, $a1, 5
    a0 = a0 - a1;                                               // 0x00614774: subu $a0, $a0, $a1
    a0 = a0 << 4;                                               // 0x00614778: sll $a0, $a0, 4
    a0 = v1 + a0;                                               // 0x0061477c: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x00614780: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6148f8;                           // 0x00614784: beqz $v1, 0x6148f8
    /* nop */                                                   // 0x00614788: nop 
    goto label_0x6148f8;                                        // 0x0061478c: b 0x6148f8
    v0 = a0;                                                    // 0x00614790: move $v0, $a0
label_0x614794:
    a1 = *(uint8_t*)((a0) + 0x14b);                             // 0x00614794: lbu $a1, 0x14b($a0)
    v1 = 0x3f << 16;                                            // 0x00614798: lui $v1, 0x3f
    v1 = 0x003eaaa0;  // v1 + -0x5560                           // 0x0061479c: addiu $v1, $v1, -0x5560
    a0 = a1 << 1;                                               // 0x006147a0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006147a4: addu $a0, $a0, $a1
    a0 = a0 << 6;                                               // 0x006147a8: sll $a0, $a0, 6
    a0 = v1 + a0;                                               // 0x006147ac: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006147b0: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6148f8;                           // 0x006147b4: beqz $v1, 0x6148f8
    /* nop */                                                   // 0x006147b8: nop 
    goto label_0x6148f8;                                        // 0x006147bc: b 0x6148f8
    v0 = a0;                                                    // 0x006147c0: move $v0, $a0
label_0x6147c4:
    if (v1 == t0) goto label_0x6148cc;                          // 0x006147c4: beq $v1, $t0, 0x6148cc
    /* nop */                                                   // 0x006147c8: nop 
    if (v1 == a3) goto label_0x61489c;                          // 0x006147cc: beq $v1, $a3, 0x61489c
    /* nop */                                                   // 0x006147d0: nop 
    if (v1 == a2) goto label_0x61483c;                          // 0x006147d4: beq $v1, $a2, 0x61483c
    /* nop */                                                   // 0x006147d8: nop 
    if (v1 == a1) goto label_0x614814;                          // 0x006147dc: beq $v1, $a1, 0x614814
    /* nop */                                                   // 0x006147e0: nop 
    if (v1 == 0) goto label_0x6147f4;                           // 0x006147e4: beqz $v1, 0x6147f4
    /* nop */                                                   // 0x006147e8: nop 
    goto label_0x6148f8;                                        // 0x006147ec: b 0x6148f8
    /* nop */                                                   // 0x006147f0: nop 
label_0x6147f4:
    a0 = *(uint8_t*)((a0) + 0x149);                             // 0x006147f4: lbu $a0, 0x149($a0)
    v0 = 0x48 << 16;                                            // 0x006147f8: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006147fc: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00614800: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00614804: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00614808: sll $v1, $v1, 8
    goto label_0x6148f8;                                        // 0x0061480c: b 0x6148f8
    v0 = v0 + v1;                                               // 0x00614810: addu $v0, $v0, $v1
label_0x614814:
    a0 = *(uint8_t*)((a0) + 0x149);                             // 0x00614814: lbu $a0, 0x149($a0)
    v0 = 0x3f << 16;                                            // 0x00614818: lui $v0, 0x3f
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x0061481c: addiu $v0, $v0, -0x3d60
    v1 = a0 << 3;                                               // 0x00614820: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x00614824: subu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00614828: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x0061482c: addu $v1, $a0, $v1
    v1 = v1 << 7;                                               // 0x00614830: sll $v1, $v1, 7
    goto label_0x6148f8;                                        // 0x00614834: b 0x6148f8
    v0 = v0 + v1;                                               // 0x00614838: addu $v0, $v0, $v1
label_0x61483c:
    a2 = 0x40 << 16;                                            // 0x0061483c: lui $a2, 0x40
    t0 = 0;                                                     // 0x00614840: move $t0, $zero
    a3 = 0xdb0;                                                 // 0x00614844: addiu $a3, $zero, 0xdb0
    goto label_0x614884;                                        // 0x00614848: b 0x614884
    a2 = 0x00403db0;  // a2 + 0x3db0                            // 0x0061484c: addiu $a2, $a2, 0x3db0
label_0x614850:
    v1 = lo = (uint64_t)v1 * a3; hi = high32;                   // 0x00614850: mult $v1, $v1, $a3
    t1 = a2 + v1;                                               // 0x00614854: addu $t1, $a2, $v1
    v1 = *(int8_t*)(t1);                                        // 0x00614858: lb $v1, 0($t1)
    if (v1 == 0) goto label_0x614880;                           // 0x0061485c: beqz $v1, 0x614880
    v1 = t0 + 1;                                                // 0x00614860: addiu $v1, $t0, 1
    a1 = *(uint8_t*)((a0) + 0x149);                             // 0x00614864: lbu $a1, 0x149($a0)
    v1 = *(uint8_t*)((t1) + 0xbb0);                             // 0x00614868: lbu $v1, 0xbb0($t1)
    if (a1 != v1) goto label_0x61487c;                          // 0x0061486c: bne $a1, $v1, 0x61487c
    /* nop */                                                   // 0x00614870: nop 
    goto label_0x6148f8;                                        // 0x00614874: b 0x6148f8
    v0 = t1;                                                    // 0x00614878: move $v0, $t1
label_0x61487c:
    v1 = t0 + 1;                                                // 0x0061487c: addiu $v1, $t0, 1
label_0x614880:
    t0 = v1 & 0xff;                                             // 0x00614880: andi $t0, $v1, 0xff
label_0x614884:
    v1 = t0 & 0xff;                                             // 0x00614884: andi $v1, $t0, 0xff
    v1 = (v1 < 0x32) ? 1 : 0;                                   // 0x00614888: slti $v1, $v1, 0x32
    if (v1 != 0) goto label_0x614850;                           // 0x0061488c: bnez $v1, 0x614850
    v1 = t0 & 0xff;                                             // 0x00614890: andi $v1, $t0, 0xff
    goto label_0x6148f8;                                        // 0x00614894: b 0x6148f8
    /* nop */                                                   // 0x00614898: nop 
label_0x61489c:
    a1 = *(uint8_t*)((a0) + 0x149);                             // 0x0061489c: lbu $a1, 0x149($a0)
    v1 = 0x3c << 16;                                            // 0x006148a0: lui $v1, 0x3c
    v1 = 0x003c1620;  // v1 + 0x1620                            // 0x006148a4: addiu $v1, $v1, 0x1620
    a0 = a1 << 5;                                               // 0x006148a8: sll $a0, $a1, 5
    a0 = a0 - a1;                                               // 0x006148ac: subu $a0, $a0, $a1
    a0 = a0 << 4;                                               // 0x006148b0: sll $a0, $a0, 4
    a0 = v1 + a0;                                               // 0x006148b4: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006148b8: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6148f8;                           // 0x006148bc: beqz $v1, 0x6148f8
    /* nop */                                                   // 0x006148c0: nop 
    goto label_0x6148f8;                                        // 0x006148c4: b 0x6148f8
    v0 = a0;                                                    // 0x006148c8: move $v0, $a0
label_0x6148cc:
    a1 = *(uint8_t*)((a0) + 0x149);                             // 0x006148cc: lbu $a1, 0x149($a0)
    v1 = 0x3f << 16;                                            // 0x006148d0: lui $v1, 0x3f
    v1 = 0x003eaaa0;  // v1 + -0x5560                           // 0x006148d4: addiu $v1, $v1, -0x5560
    a0 = a1 << 1;                                               // 0x006148d8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006148dc: addu $a0, $a0, $a1
    a0 = a0 << 6;                                               // 0x006148e0: sll $a0, $a0, 6
    a0 = v1 + a0;                                               // 0x006148e4: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006148e8: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6148f8;                           // 0x006148ec: beqz $v1, 0x6148f8
    /* nop */                                                   // 0x006148f0: nop 
    v0 = a0;                                                    // 0x006148f4: move $v0, $a0
label_0x6148f8:
    return;                                                     // 0x006148f8: jr $ra
}