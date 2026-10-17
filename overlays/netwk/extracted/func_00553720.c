void func_00553720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00553720: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00553724: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553728: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055372c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00553730: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00553734: sq $s0, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x00553738: jal 0x5a25a0
    s0 = 0;                                                     // 0x0055373c: move $s0, $zero
    if (v0 == 0) goto label_0x553768;                           // 0x00553740: beqz $v0, 0x553768
    a0 = s2;                                                    // 0x00553744: move $a0, $s2
    func_005556c0();  // 5556c0                                 // 0x00553748: jal 0x5556c0
    /* nop */                                                   // 0x0055374c: nop 
    if (v0 == 0) goto label_0x5537b8;                           // 0x00553750: beqz $v0, 0x5537b8
    a0 = 5;                                                     // 0x00553754: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x00553758: jal 0x1b8010
    /* nop */                                                   // 0x0055375c: nop 
    goto label_0x5539b8;                                        // 0x00553760: b 0x5539b8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00553764: ld $ra, 0x30($sp)
label_0x553768:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553768: lw $v1, -0x5ddc($gp)
    v0 = 2;                                                     // 0x0055376c: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((v1) + 0x21);                              // 0x00553770: lbu $v1, 0x21($v1)
    if (v1 == v0) goto label_0x553798;                          // 0x00553774: beq $v1, $v0, 0x553798
    v0 = 5;                                                     // 0x00553778: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x553798;                          // 0x0055377c: beq $v1, $v0, 0x553798
    /* nop */                                                   // 0x00553780: nop 
    v0 = 1;                                                     // 0x00553784: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x553798;                          // 0x00553788: beq $v1, $v0, 0x553798
    /* nop */                                                   // 0x0055378c: nop 
    goto label_0x5537b8;                                        // 0x00553790: b 0x5537b8
    /* nop */                                                   // 0x00553794: nop 
label_0x553798:
    v1 = *(uint8_t*)(s2);                                       // 0x00553798: lbu $v1, 0($s2)
    v0 = 0xe3;                                                  // 0x0055379c: addiu $v0, $zero, 0xe3
    if (v1 != v0) goto label_0x5537b8;                          // 0x005537a0: bne $v1, $v0, 0x5537b8
    a0 = 5;                                                     // 0x005537a4: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005537a8: jal 0x1b8010
    /* nop */                                                   // 0x005537ac: nop 
    goto label_0x5539b4;                                        // 0x005537b0: b 0x5539b4
    /* nop */                                                   // 0x005537b4: nop 
label_0x5537b8:
    func_005b7d50();  // 5b7d50                                 // 0x005537b8: jal 0x5b7d50
    /* nop */                                                   // 0x005537bc: nop 
    if (v0 != 0) goto label_0x55383c;                           // 0x005537c0: bnez $v0, 0x55383c
    a0 = sp + 0x4c;                                             // 0x005537c4: addiu $a0, $sp, 0x4c
    a1 = s2 + 2;                                                // 0x005537c8: addiu $a1, $s2, 2
    a0 = sp + 0x4c;                                             // 0x005537cc: addiu $a0, $sp, 0x4c
    func_0010b2a0();  // 10b2a0                                 // 0x005537d0: jal 0x10b2a0
    a2 = 1;                                                     // 0x005537d4: addiu $a2, $zero, 1
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005537d8: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((sp) + 0x4d) = 0;                               // 0x005537dc: sb $zero, 0x4d($sp)
    v0 = *(uint8_t*)((v0) + 0x160);                             // 0x005537e0: lbu $v0, 0x160($v0)
    if (v0 == 0) goto label_0x553800;                           // 0x005537e4: beqz $v0, 0x553800
    /* nop */                                                   // 0x005537e8: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005537ec: jal 0x5a23e0
    /* nop */                                                   // 0x005537f0: nop 
    a0 = 0;                                                     // 0x005537f4: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x005537f8: jal 0x552e80
    a1 = 0;                                                     // 0x005537fc: move $a1, $zero
label_0x553800:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553800: lw $v0, -0x5ddc($gp)
    a1 = sp + 0x4c;                                             // 0x00553804: addiu $a1, $sp, 0x4c
    a2 = *(uint16_t*)((v0) + 0x2e);                             // 0x00553808: lhu $a2, 0x2e($v0)
    a3 = *(uint16_t*)((v0) + 0x3e);                             // 0x0055380c: lhu $a3, 0x3e($v0)
    func_005a24e0();  // 5a24e0                                 // 0x00553810: jal 0x5a24e0
    a0 = v0 + 0x4c;                                             // 0x00553814: addiu $a0, $v0, 0x4c
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553818: lw $a1, -0x5ddc($gp)
    s1 = v0;                                                    // 0x0055381c: move $s1, $v0
    a0 = 6;                                                     // 0x00553820: addiu $a0, $zero, 6
    v1 = *(uint16_t*)((a1) + 0x2e);                             // 0x00553824: lhu $v1, 0x2e($a1)
    v0 = v1 + v0;                                               // 0x00553828: addu $v0, $v1, $v0
    func_001b8010();  // 1b8010                                 // 0x0055382c: jal 0x1b8010
    *(uint16_t*)((a1) + 0x2e) = v0;                             // 0x00553830: sh $v0, 0x2e($a1)
    goto label_0x553990;                                        // 0x00553834: b 0x553990
    /* nop */                                                   // 0x00553838: nop 
label_0x55383c:
    a1 = s2 + 2;                                                // 0x0055383c: addiu $a1, $s2, 2
    func_0010b2a0();  // 10b2a0                                 // 0x00553840: jal 0x10b2a0
    a2 = 2;                                                     // 0x00553844: addiu $a2, $zero, 2
    a1 = 0x5f << 16;                                            // 0x00553848: lui $a1, 0x5f
    a0 = sp + 0x4c;                                             // 0x0055384c: addiu $a0, $sp, 0x4c
    a1 = 0x005f16a0;  // a1 + 0x16a0                            // 0x00553850: addiu $a1, $a1, 0x16a0
    a2 = 2;                                                     // 0x00553854: addiu $a2, $zero, 2
    func_0010b0e8();  // 10b0e8                                 // 0x00553858: jal 0x10b0e8
    *(uint8_t*)((sp) + 0x4e) = 0;                               // 0x0055385c: sb $zero, 0x4e($sp)
    if (v0 != 0) goto label_0x55388c;                           // 0x00553860: bnez $v0, 0x55388c
    /* nop */                                                   // 0x00553864: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553868: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x0055386c: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x553940;                           // 0x00553870: bnez $v1, 0x553940
    /* nop */                                                   // 0x00553874: nop 
    v1 = *(uint8_t*)((a0) + 0x160);                             // 0x00553878: lbu $v1, 0x160($a0)
    if (v1 == 0) goto label_0x553800;                           // 0x0055387c: beqz $v1, 0x553800
    /* nop */                                                   // 0x00553880: nop 
    goto label_0x5539b4;                                        // 0x00553884: b 0x5539b4
    /* nop */                                                   // 0x00553888: nop 
label_0x55388c:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055388c: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x00553890: lbu $v1, 0x22($a0)
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00553894: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5538c8;                           // 0x00553898: bnez $at, 0x5538c8
    v0 = 6;                                                     // 0x0055389c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5538c8;                          // 0x005538a0: beq $v1, $v0, 0x5538c8
    /* nop */                                                   // 0x005538a4: nop 
    v1 = *(uint8_t*)((a0) + 0x23);                              // 0x005538a8: lbu $v1, 0x23($a0)
    v0 = 4;                                                     // 0x005538ac: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x553924;                          // 0x005538b0: bne $v1, $v0, 0x553924
    v0 = (int64_t)s0 << 0x38;                                   // 0x005538b4: dsll32 $v0, $s0, 0x18
    v0 = *(uint8_t*)((a0) + 0x39);                              // 0x005538b8: lbu $v0, 0x39($a0)
    v0 = v0 & 0xf;                                              // 0x005538bc: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x553920;                           // 0x005538c0: beqz $v0, 0x553920
    /* nop */                                                   // 0x005538c4: nop 
label_0x5538c8:
    func_00554f10();  // 554f10                                 // 0x005538c8: jal 0x554f10
    a0 = s2;                                                    // 0x005538cc: move $a0, $s2
    v1 = 2;                                                     // 0x005538d0: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x55390c;                          // 0x005538d4: beq $v0, $v1, 0x55390c
    v1 = 1;                                                     // 0x005538d8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5538f4;                          // 0x005538dc: beq $v0, $v1, 0x5538f4
    /* nop */                                                   // 0x005538e0: nop 
    if (v0 == 0) goto label_0x553920;                           // 0x005538e4: beqz $v0, 0x553920
    /* nop */                                                   // 0x005538e8: nop 
    goto label_0x553920;                                        // 0x005538ec: b 0x553920
    /* nop */                                                   // 0x005538f0: nop 
label_0x5538f4:
    func_00554370();  // 554370                                 // 0x005538f4: jal 0x554370
    a0 = g_0024a7e0;  // Global at 0x0024a7e0 (gp-0x6910)       // 0x005538f8: lw $a0, -0x6910($gp)
    if (v0 == 0) goto label_0x553920;                           // 0x005538fc: beqz $v0, 0x553920
    /* nop */                                                   // 0x00553900: nop 
    goto label_0x553920;                                        // 0x00553904: b 0x553920
    s0 = 1;                                                     // 0x00553908: addiu $s0, $zero, 1
label_0x55390c:
    func_00554370();  // 554370                                 // 0x0055390c: jal 0x554370
    a0 = g_0024a7e4;  // Global at 0x0024a7e4 (gp-0x690c)       // 0x00553910: lw $a0, -0x690c($gp)
    if (v0 == 0) goto label_0x553920;                           // 0x00553914: beqz $v0, 0x553920
    /* nop */                                                   // 0x00553918: nop 
    s0 = 1;                                                     // 0x0055391c: addiu $s0, $zero, 1
label_0x553920:
    v0 = (int64_t)s0 << 0x38;                                   // 0x00553920: dsll32 $v0, $s0, 0x18
label_0x553924:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00553924: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x553988;                           // 0x00553928: bnez $v0, 0x553988
    a0 = 6;                                                     // 0x0055392c: addiu $a0, $zero, 6
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553930: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x00553934: lbu $v0, 0x33($v1)
    if (v0 == 0) goto label_0x55395c;                           // 0x00553938: beqz $v0, 0x55395c
    /* nop */                                                   // 0x0055393c: nop 
label_0x553940:
    func_005a23e0();  // 5a23e0                                 // 0x00553940: jal 0x5a23e0
    /* nop */                                                   // 0x00553944: nop 
    a0 = 0;                                                     // 0x00553948: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x0055394c: jal 0x552e80
    a1 = 0;                                                     // 0x00553950: move $a1, $zero
    goto label_0x553984;                                        // 0x00553954: b 0x553984
    /* nop */                                                   // 0x00553958: nop 
label_0x55395c:
    a2 = *(uint16_t*)((v1) + 0x30);                             // 0x0055395c: lhu $a2, 0x30($v1)
    a0 = v1 + 0x160;                                            // 0x00553960: addiu $a0, $v1, 0x160
    a1 = sp + 0x4c;                                             // 0x00553964: addiu $a1, $sp, 0x4c
    func_005a24e0();  // 5a24e0                                 // 0x00553968: jal 0x5a24e0
    a3 = 0x48;                                                  // 0x0055396c: addiu $a3, $zero, 0x48
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553970: lw $a0, -0x5ddc($gp)
    s1 = v0;                                                    // 0x00553974: move $s1, $v0
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x00553978: lhu $v1, 0x30($a0)
    v0 = v1 + v0;                                               // 0x0055397c: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x30) = v0;                             // 0x00553980: sh $v0, 0x30($a0)
label_0x553984:
    a0 = 6;                                                     // 0x00553984: addiu $a0, $zero, 6
label_0x553988:
    func_001b8010();  // 1b8010                                 // 0x00553988: jal 0x1b8010
    /* nop */                                                   // 0x0055398c: nop 
label_0x553990:
    if (s1 == 0) goto label_0x5539a0;                           // 0x00553990: beqz $s1, 0x5539a0
    /* nop */                                                   // 0x00553994: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553998: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x0055399c: sb $zero, 0x2c($v1)
label_0x5539a0:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005539a0: lw $a0, -0x5ddc($gp)
    v1 = *(int32_t*)(a0);                                       // 0x005539a4: lw $v1, 0($a0)
    v1 = *(uint8_t*)((v1) + 0x10);                              // 0x005539a8: lbu $v1, 0x10($v1)
    v1 = v1 & 0x7f;                                             // 0x005539ac: andi $v1, $v1, 0x7f
    *(uint8_t*)((a0) + 0x2d) = v1;                              // 0x005539b0: sb $v1, 0x2d($a0)
label_0x5539b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005539b4: ld $ra, 0x30($sp)
label_0x5539b8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005539b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005539bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005539c0: lq $s0, 0($sp)
    return;                                                     // 0x005539c4: jr $ra
    sp = sp + 0x50;                                             // 0x005539c8: addiu $sp, $sp, 0x50
}