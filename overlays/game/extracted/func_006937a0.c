void func_006937a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006937a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006937a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006937a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006937ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006937b0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x006937b4: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x6938d8;                           // 0x006937b8: bnez $v1, 0x6938d8
    s2 = a0;                                                    // 0x006937bc: move $s2, $a0
    at = 0x49 << 16;                                            // 0x006937c0: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x006937c4: lbu $v1, 3($s2)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006937c8: lbu $a0, 0x12bd($at)
    if (a0 != v1) goto label_0x693824;                          // 0x006937cc: bne $a0, $v1, 0x693824
    a2 = 0;                                                     // 0x006937d0: move $a2, $zero
    at = 0x49 << 16;                                            // 0x006937d4: lui $at, 0x49
    v1 = g_00491347;  // Global at 0x00491347                   // 0x006937d8: lb $v1, 0x1347($at)
    if (v1 == 0) goto label_0x6937f4;                           // 0x006937dc: beqz $v1, 0x6937f4
    /* nop */                                                   // 0x006937e0: nop 
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x006937e4: sb $zero, 0xdac($s2)
    *(uint8_t*)((s2) + 0xdad) = 0;                              // 0x006937e8: sb $zero, 0xdad($s2)
    goto label_0x693b30;                                        // 0x006937ec: b 0x693b30
    *(uint32_t*)((s2) + 0xde4) = 0;                             // 0x006937f0: sw $zero, 0xde4($s2)
label_0x6937f4:
    v1 = *(int32_t*)((s2) + 0xdc0);                             // 0x006937f4: lw $v1, 0xdc0($s2)
    v1 = v1 + -1;                                               // 0x006937f8: addiu $v1, $v1, -1
    *(uint32_t*)((s2) + 0xdc0) = v1;                            // 0x006937fc: sw $v1, 0xdc0($s2)
    v1 = *(int32_t*)((s2) + 0xdc0);                             // 0x00693800: lw $v1, 0xdc0($s2)
    if (v1 <= 0) goto label_0x69381c;                           // 0x00693804: blez $v1, 0x69381c
    /* nop */                                                   // 0x00693808: nop 
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x0069380c: sb $zero, 0xdac($s2)
    *(uint8_t*)((s2) + 0xdad) = 0;                              // 0x00693810: sb $zero, 0xdad($s2)
    goto label_0x693b30;                                        // 0x00693814: b 0x693b30
    *(uint32_t*)((s2) + 0xde4) = 0;                             // 0x00693818: sw $zero, 0xde4($s2)
label_0x69381c:
    *(uint32_t*)((s2) + 0xdc0) = 0;                             // 0x0069381c: sw $zero, 0xdc0($s2)
    a2 = 0;                                                     // 0x00693820: move $a2, $zero
label_0x693824:
    a0 = 0xff;                                                  // 0x00693824: addiu $a0, $zero, 0xff
label_0x693828:
    v1 = a2 << 1;                                               // 0x00693828: sll $v1, $a2, 1
    a1 = s2 + v1;                                               // 0x0069382c: addu $a1, $s2, $v1
    a2 = a2 + 1;                                                // 0x00693830: addiu $a2, $a2, 1
    *(uint16_t*)((a1) + 0xdb0) = a0;                            // 0x00693834: sh $a0, 0xdb0($a1)
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x00693838: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x693828;                           // 0x0069383c: bnez $v1, 0x693828
    *(uint16_t*)((a1) + 0xdb8) = 0;                             // 0x00693840: sh $zero, 0xdb8($a1)
    a2 = 0x48 << 16;                                            // 0x00693844: lui $a2, 0x48
    a3 = 0;                                                     // 0x00693848: move $a3, $zero
    v1 = 0;                                                     // 0x0069384c: move $v1, $zero
    goto label_0x6938c8;                                        // 0x00693850: b 0x6938c8
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x00693854: addiu $a2, $a2, -0x42d0
label_0x693858:
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x00693858: lbu $a0, 0xbb0($s2)
    a1 = a1 + a3;                                               // 0x0069385c: addu $a1, $a1, $a3
    a1 = a1 << 8;                                               // 0x00693860: sll $a1, $a1, 8
    t2 = a2 + a1;                                               // 0x00693864: addu $t2, $a2, $a1
    t1 = *(uint8_t*)((t2) + 0xbb0);                             // 0x00693868: lbu $t1, 0xbb0($t2)
    if (a0 != t1) goto label_0x693884;                          // 0x0069386c: bne $a0, $t1, 0x693884
    /* nop */                                                   // 0x00693870: nop 
    a1 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00693874: lhu $a1, 0xbc8($s2)
    a0 = *(uint16_t*)((t2) + 0xbc8);                            // 0x00693878: lhu $a0, 0xbc8($t2)
    if (a1 == a0) goto label_0x6938c4;                          // 0x0069387c: beq $a1, $a0, 0x6938c4
    /* nop */                                                   // 0x00693880: nop 
label_0x693884:
    a0 = *(uint16_t*)((t2) + 0xbc8);                            // 0x00693884: lhu $a0, 0xbc8($t2)
    if (a0 == 0) goto label_0x6938ac;                           // 0x00693888: beqz $a0, 0x6938ac
    t0 = t2 + 0xbc8;                                            // 0x0069388c: addiu $t0, $t2, 0xbc8
    a1 = v1 << 1;                                               // 0x00693890: sll $a1, $v1, 1
    a0 = t1 & 0xff;                                             // 0x00693894: andi $a0, $t1, 0xff
    a1 = s2 + a1;                                               // 0x00693898: addu $a1, $s2, $a1
    *(uint16_t*)((a1) + 0xdb0) = a0;                            // 0x0069389c: sh $a0, 0xdb0($a1)
    a0 = *(uint16_t*)(t0);                                      // 0x006938a0: lhu $a0, 0($t0)
    goto label_0x6938c0;                                        // 0x006938a4: b 0x6938c0
    *(uint16_t*)((a1) + 0xdb8) = a0;                            // 0x006938a8: sh $a0, 0xdb8($a1)
label_0x6938ac:
    a1 = v1 << 1;                                               // 0x006938ac: sll $a1, $v1, 1
    a0 = t1 & 0xff;                                             // 0x006938b0: andi $a0, $t1, 0xff
    a1 = s2 + a1;                                               // 0x006938b4: addu $a1, $s2, $a1
    *(uint16_t*)((a1) + 0xdb0) = a0;                            // 0x006938b8: sh $a0, 0xdb0($a1)
    *(uint16_t*)((a1) + 0xdb8) = 0;                             // 0x006938bc: sh $zero, 0xdb8($a1)
label_0x6938c0:
    v1 = v1 + 1;                                                // 0x006938c0: addiu $v1, $v1, 1
label_0x6938c4:
    a3 = a3 + 1;                                                // 0x006938c4: addiu $a3, $a3, 1
label_0x6938c8:
    a0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006938c8: lw $a0, -0x6124($gp)
    a0 = ((unsigned)a3 < (unsigned)a0) ? 1 : 0;                 // 0x006938cc: sltu $a0, $a3, $a0
    if (a0 != 0) goto label_0x693858;                           // 0x006938d0: bnez $a0, 0x693858
    a1 = a3 << 4;                                               // 0x006938d4: sll $a1, $a3, 4
label_0x6938d8:
    v1 = *(int8_t*)(s2);                                        // 0x006938d8: lb $v1, 0($s2)
    if (v1 != 0) goto label_0x6938f4;                           // 0x006938dc: bnez $v1, 0x6938f4
    /* nop */                                                   // 0x006938e0: nop 
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x006938e4: sb $zero, 0xdac($s2)
    *(uint8_t*)((s2) + 0xdad) = 0;                              // 0x006938e8: sb $zero, 0xdad($s2)
    goto label_0x693b30;                                        // 0x006938ec: b 0x693b30
    *(uint32_t*)((s2) + 0xde4) = 0;                             // 0x006938f0: sw $zero, 0xde4($s2)
label_0x6938f4:
    v1 = *(int16_t*)((s2) + 0xdcc);                             // 0x006938f4: lh $v1, 0xdcc($s2)
    if (v1 == 0) goto label_0x693920;                           // 0x006938f8: beqz $v1, 0x693920
    /* nop */                                                   // 0x006938fc: nop 
    v1 = v1 + -1;                                               // 0x00693900: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xdcc) = v1;                            // 0x00693904: sh $v1, 0xdcc($s2)
    v1 = *(int16_t*)((s2) + 0xdcc);                             // 0x00693908: lh $v1, 0xdcc($s2)
    if (v1 != 0) goto label_0x693920;                           // 0x0069390c: bnez $v1, 0x693920
    /* nop */                                                   // 0x00693910: nop 
    *(uint8_t*)((s2) + 0xdd0) = 0;                              // 0x00693914: sb $zero, 0xdd0($s2)
    *(uint16_t*)((s2) + 0xdae) = 0;                             // 0x00693918: sh $zero, 0xdae($s2)
    *(uint8_t*)((s2) + 0xdd5) = 0;                              // 0x0069391c: sb $zero, 0xdd5($s2)
label_0x693920:
    v1 = *(int32_t*)((s2) + 0xdd8);                             // 0x00693920: lw $v1, 0xdd8($s2)
    if (v1 == 0) goto label_0x693938;                           // 0x00693924: beqz $v1, 0x693938
    /* nop */                                                   // 0x00693928: nop 
    v1 = *(int32_t*)((s2) + 0xde0);                             // 0x0069392c: lw $v1, 0xde0($s2)
    v1 = v1 + 1;                                                // 0x00693930: addiu $v1, $v1, 1
    *(uint32_t*)((s2) + 0xde0) = v1;                            // 0x00693934: sw $v1, 0xde0($s2)
label_0x693938:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00693938: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x693974;                           // 0x0069393c: bnez $v1, 0x693974
    /* nop */                                                   // 0x00693940: nop 
    func_001afb10();  // 1afb10                                 // 0x00693944: jal 0x1afb10
    /* nop */                                                   // 0x00693948: nop 
    if (v0 != 0) goto label_0x693974;                           // 0x0069394c: bnez $v0, 0x693974
    at = 0x49 << 16;                                            // 0x00693950: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x00693954: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00693958: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x693974;                          // 0x0069395c: beq $a0, $v1, 0x693974
    /* nop */                                                   // 0x00693960: nop 
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x00693964: sb $zero, 0xdac($s2)
    *(uint8_t*)((s2) + 0xdad) = 0;                              // 0x00693968: sb $zero, 0xdad($s2)
    goto label_0x693b30;                                        // 0x0069396c: b 0x693b30
    *(uint32_t*)((s2) + 0xde4) = 0;                             // 0x00693970: sw $zero, 0xde4($s2)
label_0x693974:
    v1 = *(int8_t*)((s2) + 0xdac);                              // 0x00693974: lb $v1, 0xdac($s2)
    if (v1 == 0) goto label_0x693b30;                           // 0x00693978: beqz $v1, 0x693b30
    /* nop */                                                   // 0x0069397c: nop 
    func_006bbc50();  // 6bbc50                                 // 0x00693980: jal 0x6bbc50
    /* nop */                                                   // 0x00693984: nop 
    if (v0 == 0) goto label_0x6939c8;                           // 0x00693988: beqz $v0, 0x6939c8
    a0 = s2;                                                    // 0x0069398c: move $a0, $s2
    func_006bbd10();  // 6bbd10                                 // 0x00693990: jal 0x6bbd10
    /* nop */                                                   // 0x00693994: nop 
    v1 = -1;                                                    // 0x00693998: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x6939c4;                          // 0x0069399c: bne $v0, $v1, 0x6939c4
    /* nop */                                                   // 0x006939a0: nop 
    func_006bbcb0();  // 6bbcb0                                 // 0x006939a4: jal 0x6bbcb0
    /* nop */                                                   // 0x006939a8: nop 
    if (v0 >= 0) goto label_0x6939c4;                           // 0x006939ac: bgez $v0, 0x6939c4
    /* nop */                                                   // 0x006939b0: nop 
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x006939b4: sb $zero, 0xdac($s2)
    *(uint8_t*)((s2) + 0xdad) = 0;                              // 0x006939b8: sb $zero, 0xdad($s2)
    goto label_0x693b30;                                        // 0x006939bc: b 0x693b30
    *(uint32_t*)((s2) + 0xde4) = 0;                             // 0x006939c0: sw $zero, 0xde4($s2)
label_0x6939c4:
    a0 = s2;                                                    // 0x006939c4: move $a0, $s2
label_0x6939c8:
    func_00693ef0();  // 693ef0                                 // 0x006939c8: jal 0x693ef0
    /* nop */                                                   // 0x006939cc: nop 
    at = 0x76 << 16;                                            // 0x006939d0: lui $at, 0x76
    v0 = 1;                                                     // 0x006939d4: addiu $v0, $zero, 1
    g_0075fba0 = 0;  // Global at 0x0075fba0                    // 0x006939d8: sw $zero, -0x460($at)
    a0 = s2;                                                    // 0x006939dc: move $a0, $s2
    at = 0x76 << 16;                                            // 0x006939e0: lui $at, 0x76
    g_0075fb9c = 0;  // Global at 0x0075fb9c                    // 0x006939e4: sw $zero, -0x464($at)
    at = 0x76 << 16;                                            // 0x006939e8: lui $at, 0x76
    g_0075fb98 = 0;  // Global at 0x0075fb98                    // 0x006939ec: sw $zero, -0x468($at)
    at = 0x76 << 16;                                            // 0x006939f0: lui $at, 0x76
    g_0075fb94 = 0;  // Global at 0x0075fb94                    // 0x006939f4: sw $zero, -0x46c($at)
    at = 0x76 << 16;                                            // 0x006939f8: lui $at, 0x76
    g_0075fb90 = 0;  // Global at 0x0075fb90                    // 0x006939fc: sw $zero, -0x470($at)
    at = 0x76 << 16;                                            // 0x00693a00: lui $at, 0x76
    g_0075fb8c = 0;  // Global at 0x0075fb8c                    // 0x00693a04: sw $zero, -0x474($at)
    at = 0x76 << 16;                                            // 0x00693a08: lui $at, 0x76
    g_0075fb88 = 0;  // Global at 0x0075fb88                    // 0x00693a0c: sw $zero, -0x478($at)
    at = 0x76 << 16;                                            // 0x00693a10: lui $at, 0x76
    g_0075fb84 = 0;  // Global at 0x0075fb84                    // 0x00693a14: sw $zero, -0x47c($at)
    *(uint8_t*)((s2) + 0xdd0) = 0;                              // 0x00693a18: sb $zero, 0xdd0($s2)
    *(uint32_t*)((s2) + 0xdd8) = v0;                            // 0x00693a1c: sw $v0, 0xdd8($s2)
    v0 = *(int32_t*)((s2) + 0xde0);                             // 0x00693a20: lw $v0, 0xde0($s2)
    *(uint32_t*)((s2) + 0xddc) = v0;                            // 0x00693a24: sw $v0, 0xddc($s2)
    func_00694530();  // 694530                                 // 0x00693a28: jal 0x694530
    *(uint32_t*)((s2) + 0xde0) = 0;                             // 0x00693a2c: sw $zero, 0xde0($s2)
    if (v0 != 0) goto label_0x693b2c;                           // 0x00693a30: bnez $v0, 0x693b2c
    at = 0x49 << 16;                                            // 0x00693a34: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00693a38: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00693a3c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x693a54;                          // 0x00693a40: bne $v1, $v0, 0x693a54
    a0 = s2;                                                    // 0x00693a44: move $a0, $s2
    func_00694900();  // 694900                                 // 0x00693a48: jal 0x694900
    /* nop */                                                   // 0x00693a4c: nop 
    a0 = s2;                                                    // 0x00693a50: move $a0, $s2
label_0x693a54:
    func_006941b0();  // 6941b0                                 // 0x00693a54: jal 0x6941b0
    /* nop */                                                   // 0x00693a58: nop 
    if (v0 != 0) goto label_0x693b2c;                           // 0x00693a5c: bnez $v0, 0x693b2c
    /* nop */                                                   // 0x00693a60: nop 
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00693a64: lbu $v1, 2($s2)
    s1 = 0xbb8;                                                 // 0x00693a68: addiu $s1, $zero, 0xbb8
    v0 = 0x64;                                                  // 0x00693a6c: addiu $v0, $zero, 0x64
    s0 = 0;                                                     // 0x00693a70: move $s0, $zero
    goto label_0x693b18;                                        // 0x00693a74: b 0x693b18
    if (v1 != 0) s1 = v0;                                       // 0x00693a78: movn $s1, $v0, $v1
label_0x693a7c:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00693a7c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x693aa0;                           // 0x00693a80: bnez $v0, 0x693aa0
    a0 = 8;                                                     // 0x00693a84: addiu $a0, $zero, 8
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x00693a88: lbu $a0, 3($s2)
    a1 = s0;                                                    // 0x00693a8c: move $a1, $s0
    func_00692990();  // 692990                                 // 0x00693a90: jal 0x692990
    a2 = 0;                                                     // 0x00693a94: move $a2, $zero
    goto label_0x693aac;                                        // 0x00693a98: b 0x693aac
    /* nop */                                                   // 0x00693a9c: nop 
label_0x693aa0:
    a1 = s0;                                                    // 0x00693aa0: move $a1, $s0
    func_00692990();  // 692990                                 // 0x00693aa4: jal 0x692990
    a2 = 0;                                                     // 0x00693aa8: move $a2, $zero
label_0x693aac:
    if (v0 == 0) goto label_0x693b14;                           // 0x00693aac: beqz $v0, 0x693b14
    /* nop */                                                   // 0x00693ab0: nop 
    v1 = *(int16_t*)(v0);                                       // 0x00693ab4: lh $v1, 0($v0)
    if (v1 < 0) goto label_0x693b14;                            // 0x00693ab8: bltz $v1, 0x693b14
    /* nop */                                                   // 0x00693abc: nop 
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00693ac0: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x693ae4;                           // 0x00693ac4: bnez $v1, 0x693ae4
    /* nop */                                                   // 0x00693ac8: nop 
    a0 = *(int8_t*)((v0) + 2);                                  // 0x00693acc: lb $a0, 2($v0)
    v1 = (a0 < 3) ? 1 : 0;                                      // 0x00693ad0: slti $v1, $a0, 3
    if (v1 != 0) goto label_0x693af0;                           // 0x00693ad4: bnez $v1, 0x693af0
    /* nop */                                                   // 0x00693ad8: nop 
    goto label_0x693b18;                                        // 0x00693adc: b 0x693b18
    s0 = s0 + 1;                                                // 0x00693ae0: addiu $s0, $s0, 1
label_0x693ae4:
    a0 = *(int8_t*)((v0) + 2);                                  // 0x00693ae4: lb $a0, 2($v0)
    if (a0 >= 0) goto label_0x693b14;                           // 0x00693ae8: bgez $a0, 0x693b14
    /* nop */                                                   // 0x00693aec: nop 
label_0x693af0:
    v1 = 0x76 << 16;                                            // 0x00693af0: lui $v1, 0x76
    a0 = a0 << 2;                                               // 0x00693af4: sll $a0, $a0, 2
    v1 = 0x0075fac0;  // v1 + -0x540                            // 0x00693af8: addiu $v1, $v1, -0x540
    v1 = v1 + a0;                                               // 0x00693afc: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc4);                              // 0x00693b00: lw $v1, 0xc4($v1)
    if (v1 != 0) goto label_0x693b14;                           // 0x00693b04: bnez $v1, 0x693b14
    a1 = v0;                                                    // 0x00693b08: move $a1, $v0
    func_00694970();  // 694970                                 // 0x00693b0c: jal 0x694970
    a0 = s2;                                                    // 0x00693b10: move $a0, $s2
label_0x693b14:
    s0 = s0 + 1;                                                // 0x00693b14: addiu $s0, $s0, 1
label_0x693b18:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00693b18: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x693a7c;                           // 0x00693b1c: bnez $v0, 0x693a7c
    a0 = s2;                                                    // 0x00693b20: move $a0, $s2
    func_00693d40();  // 693d40                                 // 0x00693b24: jal 0x693d40
    /* nop */                                                   // 0x00693b28: nop 
label_0x693b2c:
    *(uint8_t*)((s2) + 0xdac) = 0;                              // 0x00693b2c: sb $zero, 0xdac($s2)
label_0x693b30:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00693b30: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00693b34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00693b38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00693b3c: lq $s0, 0($sp)
    return;                                                     // 0x00693b40: jr $ra
    sp = sp + 0x40;                                             // 0x00693b44: addiu $sp, $sp, 0x40
}