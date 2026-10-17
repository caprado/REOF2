void func_005505b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005505b0: addiu $sp, $sp, -0xa0
    v1 = 2;                                                     // 0x005505b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005505b8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005505bc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005505c0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005505c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005505c8: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x005505cc: lb $a2, 4($a0)
    if (a2 == v1) goto label_0x551508;                          // 0x005505d0: beq $a2, $v1, 0x551508
    s1 = a0;                                                    // 0x005505d4: move $s1, $a0
    a1 = 1;                                                     // 0x005505d8: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x550634;                          // 0x005505dc: beq $a2, $a1, 0x550634
    /* nop */                                                   // 0x005505e0: nop 
    if (a2 == 0) goto label_0x5505f4;                           // 0x005505e4: beqz $a2, 0x5505f4
    v1 = a2 + 1;                                                // 0x005505e8: addiu $v1, $a2, 1
    goto label_0x551514;                                        // 0x005505ec: b 0x551514
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005505f0: ld $ra, 0x40($sp)
label_0x5505f4:
    v0 = 0x3f;                                                  // 0x005505f4: addiu $v0, $zero, 0x3f
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005505f8: sb $v1, 4($s1)
    at = 0x63 << 16;                                            // 0x005505fc: lui $at, 0x63
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x00550600: sb $a1, 1($s1)
    func_00550580();  // 550580                                 // 0x00550604: jal 0x550580
    g_0062e760 = v0;  // Global at 0x0062e760                   // 0x00550608: sh $v0, -0x18a0($at)
    if (v0 == 0) goto label_0x551510;                           // 0x0055060c: beqz $v0, 0x551510
    at = 0x63 << 16;                                            // 0x00550610: lui $at, 0x63
    v1 = -1;                                                    // 0x00550614: addiu $v1, $zero, -1
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x00550618: lb $a0, -0x1dd3($at)
    if (a0 == v1) goto label_0x55062c;                          // 0x0055061c: beq $a0, $v1, 0x55062c
    v1 = 2;                                                     // 0x00550620: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x00550624: lui $at, 0x63
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x00550628: sb $zero, -0x1dd2($at)
label_0x55062c:
    goto label_0x551510;                                        // 0x0055062c: b 0x551510
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00550630: sb $v1, 4($s1)
label_0x550634:
    func_00550580();  // 550580                                 // 0x00550634: jal 0x550580
    /* nop */                                                   // 0x00550638: nop 
    if (v0 == 0) goto label_0x550664;                           // 0x0055063c: beqz $v0, 0x550664
    at = 0x63 << 16;                                            // 0x00550640: lui $at, 0x63
    v1 = -1;                                                    // 0x00550644: addiu $v1, $zero, -1
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x00550648: lb $a0, -0x1dd3($at)
    if (a0 == v1) goto label_0x55065c;                          // 0x0055064c: beq $a0, $v1, 0x55065c
    v1 = 2;                                                     // 0x00550650: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x00550654: lui $at, 0x63
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x00550658: sb $zero, -0x1dd2($at)
label_0x55065c:
    goto label_0x551510;                                        // 0x0055065c: b 0x551510
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00550660: sb $v1, 4($s1)
label_0x550664:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00550664: lbu $v1, 2($s1)
    a0 = 0x2d;                                                  // 0x00550668: addiu $a0, $zero, 0x2d
    if (v1 == a0) goto label_0x55072c;                          // 0x0055066c: beq $v1, $a0, 0x55072c
    a0 = v1 & 0xff;                                             // 0x00550670: andi $a0, $v1, 0xff
    a0 = 0x72;                                                  // 0x00550674: addiu $a0, $zero, 0x72
    if (v1 == a0) goto label_0x550728;                          // 0x00550678: beq $v1, $a0, 0x550728
    a0 = 0x2c;                                                  // 0x0055067c: addiu $a0, $zero, 0x2c
    if (v1 == a0) goto label_0x550728;                          // 0x00550680: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x00550684: nop 
    a0 = 0x6b;                                                  // 0x00550688: addiu $a0, $zero, 0x6b
    if (v1 == a0) goto label_0x550728;                          // 0x0055068c: beq $v1, $a0, 0x550728
    a0 = 0x6a;                                                  // 0x00550690: addiu $a0, $zero, 0x6a
    if (v1 == a0) goto label_0x550728;                          // 0x00550694: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x00550698: nop 
    a0 = 0x70;                                                  // 0x0055069c: addiu $a0, $zero, 0x70
    if (v1 == a0) goto label_0x550728;                          // 0x005506a0: beq $v1, $a0, 0x550728
    a0 = 0x6e;                                                  // 0x005506a4: addiu $a0, $zero, 0x6e
    if (v1 == a0) goto label_0x550728;                          // 0x005506a8: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x005506ac: nop 
    a0 = 0x6f;                                                  // 0x005506b0: addiu $a0, $zero, 0x6f
    if (v1 == a0) goto label_0x550728;                          // 0x005506b4: beq $v1, $a0, 0x550728
    a0 = 0x6c;                                                  // 0x005506b8: addiu $a0, $zero, 0x6c
    if (v1 == a0) goto label_0x550728;                          // 0x005506bc: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x005506c0: nop 
    a0 = 0x69;                                                  // 0x005506c4: addiu $a0, $zero, 0x69
    if (v1 == a0) goto label_0x550728;                          // 0x005506c8: beq $v1, $a0, 0x550728
    a0 = 0x58;                                                  // 0x005506cc: addiu $a0, $zero, 0x58
    if (v1 == a0) goto label_0x550728;                          // 0x005506d0: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x005506d4: nop 
    a0 = 0x68;                                                  // 0x005506d8: addiu $a0, $zero, 0x68
    if (v1 == a0) goto label_0x550728;                          // 0x005506dc: beq $v1, $a0, 0x550728
    a0 = 0x67;                                                  // 0x005506e0: addiu $a0, $zero, 0x67
    if (v1 == a0) goto label_0x550728;                          // 0x005506e4: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x005506e8: nop 
    a0 = 0x66;                                                  // 0x005506ec: addiu $a0, $zero, 0x66
    if (v1 == a0) goto label_0x550728;                          // 0x005506f0: beq $v1, $a0, 0x550728
    a0 = 0x23;                                                  // 0x005506f4: addiu $a0, $zero, 0x23
    if (v1 == a0) goto label_0x550728;                          // 0x005506f8: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x005506fc: nop 
    a0 = 0x1d;                                                  // 0x00550700: addiu $a0, $zero, 0x1d
    if (v1 == a0) goto label_0x550728;                          // 0x00550704: beq $v1, $a0, 0x550728
    a0 = 0x32;                                                  // 0x00550708: addiu $a0, $zero, 0x32
    if (v1 == a0) goto label_0x550728;                          // 0x0055070c: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x00550710: nop 
    a0 = 0x31;                                                  // 0x00550714: addiu $a0, $zero, 0x31
    if (v1 == a0) goto label_0x550728;                          // 0x00550718: beq $v1, $a0, 0x550728
    /* nop */                                                   // 0x0055071c: nop 
    goto label_0x55073c;                                        // 0x00550720: b 0x55073c
    a0 = 0x5e << 16;                                            // 0x00550724: lui $a0, 0x5e
label_0x550728:
    a0 = v1 & 0xff;                                             // 0x00550728: andi $a0, $v1, 0xff
label_0x55072c:
    func_00552810();  // 552810                                 // 0x0055072c: jal 0x552810
    /* nop */                                                   // 0x00550730: nop 
    goto label_0x551510;                                        // 0x00550734: b 0x551510
    /* nop */                                                   // 0x00550738: nop 
label_0x55073c:
    a1 = v1 << 2;                                               // 0x0055073c: sll $a1, $v1, 2
    a0 = 0x005db930;  // a0 + -0x46d0                           // 0x00550740: addiu $a0, $a0, -0x46d0
    a1 = a0 + a1;                                               // 0x00550744: addu $a1, $a0, $a1
    a0 = 0x18;                                                  // 0x00550748: addiu $a0, $zero, 0x18
    if (v1 == a0) goto label_0x550798;                          // 0x0055074c: beq $v1, $a0, 0x550798
    s0 = *(int32_t*)(a1);                                       // 0x00550750: lw $s0, 0($a1)
    a0 = 0x51;                                                  // 0x00550754: addiu $a0, $zero, 0x51
    if (v1 == a0) goto label_0x550798;                          // 0x00550758: beq $v1, $a0, 0x550798
    /* nop */                                                   // 0x0055075c: nop 
label_0x550760:
    func_00546080();  // 546080                                 // 0x00550760: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550764: lb $a0, 2($s0)
    func_005460a0();  // 5460a0                                 // 0x00550768: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0055076c: lb $a0, 1($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550770: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x00550774: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00550778: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x0055077c: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550780: lh $a0, 4($s0)
    v1 = *(int8_t*)(s0);                                        // 0x00550784: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x550798;                           // 0x00550788: bnez $v1, 0x550798
    /* nop */                                                   // 0x0055078c: nop 
    goto label_0x550760;                                        // 0x00550790: b 0x550760
    s0 = s0 + 0xc;                                              // 0x00550794: addiu $s0, $s0, 0xc
label_0x550798:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00550798: lbu $v1, 2($s1)
    a0 = 0xaa;                                                  // 0x0055079c: addiu $a0, $zero, 0xaa
    if (v1 == a0) goto label_0x5512ec;                          // 0x005507a0: beq $v1, $a0, 0x5512ec
    a0 = 0xa9;                                                  // 0x005507a4: addiu $a0, $zero, 0xa9
    if (v1 == a0) goto label_0x5512ec;                          // 0x005507a8: beq $v1, $a0, 0x5512ec
    /* nop */                                                   // 0x005507ac: nop 
    a0 = 0xa8;                                                  // 0x005507b0: addiu $a0, $zero, 0xa8
    if (v1 == a0) goto label_0x5512ec;                          // 0x005507b4: beq $v1, $a0, 0x5512ec
    a0 = 0xa7;                                                  // 0x005507b8: addiu $a0, $zero, 0xa7
    if (v1 == a0) goto label_0x5512ec;                          // 0x005507bc: beq $v1, $a0, 0x5512ec
    /* nop */                                                   // 0x005507c0: nop 
    a0 = 0xa6;                                                  // 0x005507c4: addiu $a0, $zero, 0xa6
    if (v1 == a0) goto label_0x5512ec;                          // 0x005507c8: beq $v1, $a0, 0x5512ec
    a0 = 0xa5;                                                  // 0x005507cc: addiu $a0, $zero, 0xa5
    if (v1 == a0) goto label_0x550f2c;                          // 0x005507d0: beq $v1, $a0, 0x550f2c
    /* nop */                                                   // 0x005507d4: nop 
    a0 = 0xa0;                                                  // 0x005507d8: addiu $a0, $zero, 0xa0
    if (v1 == a0) goto label_0x550d78;                          // 0x005507dc: beq $v1, $a0, 0x550d78
    at = 0x63 << 16;                                            // 0x005507e0: lui $at, 0x63
    a0 = 0x1f;                                                  // 0x005507e4: addiu $a0, $zero, 0x1f
    if (v1 == a0) goto label_0x551510;                          // 0x005507e8: beq $v1, $a0, 0x551510
    a0 = 0x7b;                                                  // 0x005507ec: addiu $a0, $zero, 0x7b
    if (v1 == a0) goto label_0x551510;                          // 0x005507f0: beq $v1, $a0, 0x551510
    /* nop */                                                   // 0x005507f4: nop 
    a0 = 0x78;                                                  // 0x005507f8: addiu $a0, $zero, 0x78
    if (v1 == a0) goto label_0x551510;                          // 0x005507fc: beq $v1, $a0, 0x551510
    a0 = 0x77;                                                  // 0x00550800: addiu $a0, $zero, 0x77
    if (v1 == a0) goto label_0x551510;                          // 0x00550804: beq $v1, $a0, 0x551510
    /* nop */                                                   // 0x00550808: nop 
    a0 = 0x18;                                                  // 0x0055080c: addiu $a0, $zero, 0x18
    if (v1 == a0) goto label_0x550ce0;                          // 0x00550810: beq $v1, $a0, 0x550ce0
    at = 0x63 << 16;                                            // 0x00550814: lui $at, 0x63
    a0 = 0x51;                                                  // 0x00550818: addiu $a0, $zero, 0x51
    if (v1 == a0) goto label_0x550c40;                          // 0x0055081c: beq $v1, $a0, 0x550c40
    a0 = 0x9e;                                                  // 0x00550820: addiu $a0, $zero, 0x9e
    if (v1 == a0) goto label_0x550c3c;                          // 0x00550824: beq $v1, $a0, 0x550c3c
    /* nop */                                                   // 0x00550828: nop 
    a0 = 0x61;                                                  // 0x0055082c: addiu $a0, $zero, 0x61
    if (v1 == a0) goto label_0x550b90;                          // 0x00550830: beq $v1, $a0, 0x550b90
    a0 = 0x12;                                                  // 0x00550834: addiu $a0, $zero, 0x12
    a0 = 0x5e;                                                  // 0x00550838: addiu $a0, $zero, 0x5e
    if (v1 == a0) goto label_0x550b8c;                          // 0x0055083c: beq $v1, $a0, 0x550b8c
    a0 = 0x60;                                                  // 0x00550840: addiu $a0, $zero, 0x60
    if (v1 == a0) goto label_0x550adc;                          // 0x00550844: beq $v1, $a0, 0x550adc
    /* nop */                                                   // 0x00550848: nop 
    a0 = 0x5d;                                                  // 0x0055084c: addiu $a0, $zero, 0x5d
    if (v1 == a0) goto label_0x550ae0;                          // 0x00550850: beq $v1, $a0, 0x550ae0
    a0 = 0x12;                                                  // 0x00550854: addiu $a0, $zero, 0x12
    a0 = 0xb0;                                                  // 0x00550858: addiu $a0, $zero, 0xb0
    if (v1 == a0) goto label_0x550a24;                          // 0x0055085c: beq $v1, $a0, 0x550a24
    a0 = 0x12;                                                  // 0x00550860: addiu $a0, $zero, 0x12
    a0 = 0x83;                                                  // 0x00550864: addiu $a0, $zero, 0x83
    if (v1 == a0) goto label_0x550a20;                          // 0x00550868: beq $v1, $a0, 0x550a20
    a0 = 5;                                                     // 0x0055086c: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x550a20;                          // 0x00550870: beq $v1, $a0, 0x550a20
    /* nop */                                                   // 0x00550874: nop 
    a0 = 0x15;                                                  // 0x00550878: addiu $a0, $zero, 0x15
    if (v1 == a0) goto label_0x550a20;                          // 0x0055087c: beq $v1, $a0, 0x550a20
    a0 = 0x16;                                                  // 0x00550880: addiu $a0, $zero, 0x16
    if (v1 == a0) goto label_0x550970;                          // 0x00550884: beq $v1, $a0, 0x550970
    /* nop */                                                   // 0x00550888: nop 
    a0 = 0x20;                                                  // 0x0055088c: addiu $a0, $zero, 0x20
    if (v1 == a0) goto label_0x550974;                          // 0x00550890: beq $v1, $a0, 0x550974
    a0 = 0x12;                                                  // 0x00550894: addiu $a0, $zero, 0x12
    a0 = 0x3c;                                                  // 0x00550898: addiu $a0, $zero, 0x3c
    if (v1 == a0) goto label_0x5508ac;                          // 0x0055089c: beq $v1, $a0, 0x5508ac
    /* nop */                                                   // 0x005508a0: nop 
    goto label_0x551510;                                        // 0x005508a4: b 0x551510
    /* nop */                                                   // 0x005508a8: nop 
label_0x5508ac:
    s1 = *(int32_t*)((s1) + 0x10);                              // 0x005508ac: lw $s1, 0x10($s1)
    func_00546080();  // 546080                                 // 0x005508b0: jal 0x546080
    a0 = 0x12;                                                  // 0x005508b4: addiu $a0, $zero, 0x12
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x005508b8: lh $a0, 0x10($s0)
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005508bc: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x005508c0: lb $a2, 0xf($s0)
    func_00545fa0();  // 545fa0                                 // 0x005508c4: jal 0x545fa0
    a3 = s1;                                                    // 0x005508c8: move $a3, $s1
    func_00546080();  // 546080                                 // 0x005508cc: jal 0x546080
    a0 = 0xd;                                                   // 0x005508d0: addiu $a0, $zero, 0xd
    a0 = sp + 0x50;                                             // 0x005508d4: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005508d8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005508dc: jal 0x107c70
    a2 = 0x50;                                                  // 0x005508e0: addiu $a2, $zero, 0x50
    a1 = s1 + 8;                                                // 0x005508e4: addiu $a1, $s1, 8
    a0 = sp + 0x50;                                             // 0x005508e8: addiu $a0, $sp, 0x50
    func_00107ab8();  // 107ab8                                 // 0x005508ec: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005508f0: addiu $a2, $zero, 0x10
    func_0010ae00();  // 10ae00                                 // 0x005508f4: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x005508f8: addiu $a0, $sp, 0x50
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x005508fc: lh $a0, 0x1c($s0)
    s1 = (int64_t)v0 << 0x38;                                   // 0x00550900: dsll32 $s1, $v0, 0x18
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550904: lh $a1, 0x1e($s0)
    a3 = sp + 0x50;                                             // 0x00550908: addiu $a3, $sp, 0x50
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x0055090c: lb $a2, 0x1b($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550910: jal 0x545fa0
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00550914: dsra32 $s1, $s1, 0x18
    func_00546080();  // 546080                                 // 0x00550918: jal 0x546080
    a0 = 0;                                                     // 0x0055091c: move $a0, $zero
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550920: lh $a0, 0x1c($s0)
    v0 = (int64_t)s1 << 0x38;                                   // 0x00550924: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00550928: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x55093c;                           // 0x0055092c: bgez $v0, 0x55093c
    v1 = v0 >> 1;                                               // 0x00550930: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550934: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550938: sra $v1, $v0, 1
label_0x55093c:
    v0 = v1 << 2;                                               // 0x0055093c: sll $v0, $v1, 2
    at = 0x5e << 16;                                            // 0x00550940: lui $at, 0x5e
    v0 = v0 + v1;                                               // 0x00550944: addu $v0, $v0, $v1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550948: lh $a1, 0x1e($s0)
    v1 = v0 << 2;                                               // 0x0055094c: sll $v1, $v0, 2
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550950: lb $a2, 0x1b($s0)
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x00550954: lw $v0, -0x3238($at)
    v1 = a0 + v1;                                               // 0x00550958: addu $v1, $a0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x0055095c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00550960: jal 0x545fa0
    a0 = v1 + 0x14;                                             // 0x00550964: addiu $a0, $v1, 0x14
    goto label_0x551510;                                        // 0x00550968: b 0x551510
    /* nop */                                                   // 0x0055096c: nop 
label_0x550970:
    a0 = 0x12;                                                  // 0x00550970: addiu $a0, $zero, 0x12
label_0x550974:
    func_00546080();  // 546080                                 // 0x00550974: jal 0x546080
    /* nop */                                                   // 0x00550978: nop 
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x0055097c: lh $a0, 0x10($s0)
    a3 = 0x63 << 16;                                            // 0x00550980: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550984: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x00550988: lb $a2, 0xf($s0)
    func_00545fa0();  // 545fa0                                 // 0x0055098c: jal 0x545fa0
    a3 = 0x0062eca3;  // a3 + -0x135d                           // 0x00550990: addiu $a3, $a3, -0x135d
    a0 = 0x63 << 16;                                            // 0x00550994: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00550998: jal 0x10ae00
    a0 = 0x0062ecab;  // a0 + -0x1355                           // 0x0055099c: addiu $a0, $a0, -0x1355
    s1 = (int64_t)v0 << 0x38;                                   // 0x005509a0: dsll32 $s1, $v0, 0x18
    a0 = 0x11;                                                  // 0x005509a4: addiu $a0, $zero, 0x11
    func_00546080();  // 546080                                 // 0x005509a8: jal 0x546080
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005509ac: dsra32 $s1, $s1, 0x18
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x005509b0: lh $a0, 0x1c($s0)
    a3 = 0x63 << 16;                                            // 0x005509b4: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005509b8: lh $a1, 0x1e($s0)
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x005509bc: lb $a2, 0x1b($s0)
    func_00545fa0();  // 545fa0                                 // 0x005509c0: jal 0x545fa0
    a3 = 0x0062ecab;  // a3 + -0x1355                           // 0x005509c4: addiu $a3, $a3, -0x1355
    func_00546080();  // 546080                                 // 0x005509c8: jal 0x546080
    a0 = 0;                                                     // 0x005509cc: move $a0, $zero
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x005509d0: lh $a0, 0x1c($s0)
    v0 = (int64_t)s1 << 0x38;                                   // 0x005509d4: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005509d8: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x5509ec;                           // 0x005509dc: bgez $v0, 0x5509ec
    v1 = v0 >> 1;                                               // 0x005509e0: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x005509e4: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005509e8: sra $v1, $v0, 1
label_0x5509ec:
    v0 = v1 << 2;                                               // 0x005509ec: sll $v0, $v1, 2
    at = 0x5e << 16;                                            // 0x005509f0: lui $at, 0x5e
    v0 = v0 + v1;                                               // 0x005509f4: addu $v0, $v0, $v1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005509f8: lh $a1, 0x1e($s0)
    v1 = v0 << 2;                                               // 0x005509fc: sll $v1, $v0, 2
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550a00: lb $a2, 0x1b($s0)
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x00550a04: lw $v0, -0x3238($at)
    v1 = a0 + v1;                                               // 0x00550a08: addu $v1, $a0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x00550a0c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00550a10: jal 0x545fa0
    a0 = v1 + 0x14;                                             // 0x00550a14: addiu $a0, $v1, 0x14
    goto label_0x551510;                                        // 0x00550a18: b 0x551510
    /* nop */                                                   // 0x00550a1c: nop 
label_0x550a20:
    a0 = 0x12;                                                  // 0x00550a20: addiu $a0, $zero, 0x12
label_0x550a24:
    func_00546080();  // 546080                                 // 0x00550a24: jal 0x546080
    /* nop */                                                   // 0x00550a28: nop 
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x00550a2c: lh $a0, 0x10($s0)
    a3 = 0x63 << 16;                                            // 0x00550a30: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550a34: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x00550a38: lb $a2, 0xf($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550a3c: jal 0x545fa0
    a3 = 0x0062eca3;  // a3 + -0x135d                           // 0x00550a40: addiu $a3, $a3, -0x135d
    a0 = 0x63 << 16;                                            // 0x00550a44: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00550a48: jal 0x10ae00
    a0 = 0x0062ecab;  // a0 + -0x1355                           // 0x00550a4c: addiu $a0, $a0, -0x1355
    s1 = (int64_t)v0 << 0x38;                                   // 0x00550a50: dsll32 $s1, $v0, 0x18
    at = 0x63 << 16;                                            // 0x00550a54: lui $at, 0x63
    v0 = g_0062ecab;  // Global at 0x0062ecab                   // 0x00550a58: lb $v0, -0x1355($at)
    if (v0 == 0) goto label_0x550a84;                           // 0x00550a5c: beqz $v0, 0x550a84
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00550a60: dsra32 $s1, $s1, 0x18
    func_00546080();  // 546080                                 // 0x00550a64: jal 0x546080
    a0 = 0x11;                                                  // 0x00550a68: addiu $a0, $zero, 0x11
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550a6c: lh $a0, 0x1c($s0)
    a3 = 0x63 << 16;                                            // 0x00550a70: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550a74: lh $a1, 0x1e($s0)
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550a78: lb $a2, 0x1b($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550a7c: jal 0x545fa0
    a3 = 0x0062ecab;  // a3 + -0x1355                           // 0x00550a80: addiu $a3, $a3, -0x1355
label_0x550a84:
    func_00546080();  // 546080                                 // 0x00550a84: jal 0x546080
    a0 = 0;                                                     // 0x00550a88: move $a0, $zero
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550a8c: lh $a0, 0x1c($s0)
    v0 = (int64_t)s1 << 0x38;                                   // 0x00550a90: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00550a94: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x550aa8;                           // 0x00550a98: bgez $v0, 0x550aa8
    v1 = v0 >> 1;                                               // 0x00550a9c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550aa0: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550aa4: sra $v1, $v0, 1
label_0x550aa8:
    v0 = v1 << 2;                                               // 0x00550aa8: sll $v0, $v1, 2
    at = 0x5e << 16;                                            // 0x00550aac: lui $at, 0x5e
    v0 = v0 + v1;                                               // 0x00550ab0: addu $v0, $v0, $v1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550ab4: lh $a1, 0x1e($s0)
    v1 = v0 << 2;                                               // 0x00550ab8: sll $v1, $v0, 2
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550abc: lb $a2, 0x1b($s0)
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x00550ac0: lw $v0, -0x3238($at)
    v1 = a0 + v1;                                               // 0x00550ac4: addu $v1, $a0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x00550ac8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00550acc: jal 0x545fa0
    a0 = v1 + 0x14;                                             // 0x00550ad0: addiu $a0, $v1, 0x14
    goto label_0x551510;                                        // 0x00550ad4: b 0x551510
    /* nop */                                                   // 0x00550ad8: nop 
label_0x550adc:
    a0 = 0x12;                                                  // 0x00550adc: addiu $a0, $zero, 0x12
label_0x550ae0:
    func_00546080();  // 546080                                 // 0x00550ae0: jal 0x546080
    /* nop */                                                   // 0x00550ae4: nop 
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x00550ae8: lh $a0, 0x10($s0)
    a3 = 0x63 << 16;                                            // 0x00550aec: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550af0: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x00550af4: lb $a2, 0xf($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550af8: jal 0x545fa0
    a3 = 0x0062eca3;  // a3 + -0x135d                           // 0x00550afc: addiu $a3, $a3, -0x135d
    a0 = 0x63 << 16;                                            // 0x00550b00: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00550b04: jal 0x10ae00
    a0 = 0x0062ecab;  // a0 + -0x1355                           // 0x00550b08: addiu $a0, $a0, -0x1355
    s1 = (int64_t)v0 << 0x38;                                   // 0x00550b0c: dsll32 $s1, $v0, 0x18
    a0 = 0x11;                                                  // 0x00550b10: addiu $a0, $zero, 0x11
    func_00546080();  // 546080                                 // 0x00550b14: jal 0x546080
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00550b18: dsra32 $s1, $s1, 0x18
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550b1c: lh $a0, 0x1c($s0)
    a3 = 0x63 << 16;                                            // 0x00550b20: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550b24: lh $a1, 0x1e($s0)
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550b28: lb $a2, 0x1b($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550b2c: jal 0x545fa0
    a3 = 0x0062ecab;  // a3 + -0x1355                           // 0x00550b30: addiu $a3, $a3, -0x1355
    func_00546080();  // 546080                                 // 0x00550b34: jal 0x546080
    a0 = 0;                                                     // 0x00550b38: move $a0, $zero
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550b3c: lh $a0, 0x1c($s0)
    v0 = (int64_t)s1 << 0x38;                                   // 0x00550b40: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00550b44: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x550b58;                           // 0x00550b48: bgez $v0, 0x550b58
    v1 = v0 >> 1;                                               // 0x00550b4c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550b50: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550b54: sra $v1, $v0, 1
label_0x550b58:
    v0 = v1 << 2;                                               // 0x00550b58: sll $v0, $v1, 2
    at = 0x5e << 16;                                            // 0x00550b5c: lui $at, 0x5e
    v0 = v0 + v1;                                               // 0x00550b60: addu $v0, $v0, $v1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550b64: lh $a1, 0x1e($s0)
    v1 = v0 << 2;                                               // 0x00550b68: sll $v1, $v0, 2
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550b6c: lb $a2, 0x1b($s0)
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x00550b70: lw $v0, -0x3238($at)
    v1 = a0 + v1;                                               // 0x00550b74: addu $v1, $a0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x00550b78: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00550b7c: jal 0x545fa0
    a0 = v1 + 0x14;                                             // 0x00550b80: addiu $a0, $v1, 0x14
    goto label_0x551510;                                        // 0x00550b84: b 0x551510
    /* nop */                                                   // 0x00550b88: nop 
label_0x550b8c:
    a0 = 0x12;                                                  // 0x00550b8c: addiu $a0, $zero, 0x12
label_0x550b90:
    func_00546080();  // 546080                                 // 0x00550b90: jal 0x546080
    /* nop */                                                   // 0x00550b94: nop 
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x00550b98: lh $a0, 0x10($s0)
    a3 = 0x63 << 16;                                            // 0x00550b9c: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550ba0: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x00550ba4: lb $a2, 0xf($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550ba8: jal 0x545fa0
    a3 = 0x0062eca3;  // a3 + -0x135d                           // 0x00550bac: addiu $a3, $a3, -0x135d
    func_00546080();  // 546080                                 // 0x00550bb0: jal 0x546080
    a0 = 0x11;                                                  // 0x00550bb4: addiu $a0, $zero, 0x11
    a0 = 0x63 << 16;                                            // 0x00550bb8: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00550bbc: jal 0x10ae00
    a0 = 0x0062ecab;  // a0 + -0x1355                           // 0x00550bc0: addiu $a0, $a0, -0x1355
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550bc4: lh $a0, 0x1c($s0)
    a3 = 0x63 << 16;                                            // 0x00550bc8: lui $a3, 0x63
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550bcc: lh $a1, 0x1e($s0)
    s1 = (int64_t)v0 << 0x38;                                   // 0x00550bd0: dsll32 $s1, $v0, 0x18
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550bd4: lb $a2, 0x1b($s0)
    a3 = 0x0062ecab;  // a3 + -0x1355                           // 0x00550bd8: addiu $a3, $a3, -0x1355
    func_00545fa0();  // 545fa0                                 // 0x00550bdc: jal 0x545fa0
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00550be0: dsra32 $s1, $s1, 0x18
    func_00546080();  // 546080                                 // 0x00550be4: jal 0x546080
    a0 = 0;                                                     // 0x00550be8: move $a0, $zero
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x00550bec: lh $a0, 0x1c($s0)
    v0 = (int64_t)s1 << 0x38;                                   // 0x00550bf0: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00550bf4: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x550c08;                           // 0x00550bf8: bgez $v0, 0x550c08
    v1 = v0 >> 1;                                               // 0x00550bfc: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550c00: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550c04: sra $v1, $v0, 1
label_0x550c08:
    v0 = v1 << 2;                                               // 0x00550c08: sll $v0, $v1, 2
    at = 0x5e << 16;                                            // 0x00550c0c: lui $at, 0x5e
    v0 = v0 + v1;                                               // 0x00550c10: addu $v0, $v0, $v1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550c14: lh $a1, 0x1e($s0)
    v1 = v0 << 2;                                               // 0x00550c18: sll $v1, $v0, 2
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x00550c1c: lb $a2, 0x1b($s0)
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x00550c20: lw $v0, -0x3238($at)
    v1 = a0 + v1;                                               // 0x00550c24: addu $v1, $a0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x00550c28: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00550c2c: jal 0x545fa0
    a0 = v1 + 0x14;                                             // 0x00550c30: addiu $a0, $v1, 0x14
    goto label_0x551510;                                        // 0x00550c34: b 0x551510
    /* nop */                                                   // 0x00550c38: nop 
label_0x550c3c:
    s0 = s0 + 0xc;                                              // 0x00550c3c: addiu $s0, $s0, 0xc
label_0x550c40:
    func_005460a0();  // 5460a0                                 // 0x00550c40: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00550c44: lb $a0, 1($s0)
    at = 0x63 << 16;                                            // 0x00550c48: lui $at, 0x63
    a0 = g_0062e760;  // Global at 0x0062e760                   // 0x00550c4c: lh $a0, -0x18a0($at)
    v1 = a0 + -1;                                               // 0x00550c50: addiu $v1, $a0, -1
    at = 0x63 << 16;                                            // 0x00550c54: lui $at, 0x63
    if (a0 != 0) goto label_0x550c6c;                           // 0x00550c58: bnez $a0, 0x550c6c
    g_0062e760 = v1;  // Global at 0x0062e760                   // 0x00550c5c: sh $v1, -0x18a0($at)
    v1 = 0x3f;                                                  // 0x00550c60: addiu $v1, $zero, 0x3f
    at = 0x63 << 16;                                            // 0x00550c64: lui $at, 0x63
    g_0062e760 = v1;  // Global at 0x0062e760                   // 0x00550c68: sh $v1, -0x18a0($at)
label_0x550c6c:
    at = 0x63 << 16;                                            // 0x00550c6c: lui $at, 0x63
    v1 = g_0062e760;  // Global at 0x0062e760                   // 0x00550c70: lh $v1, -0x18a0($at)
    v1 = v1 & 0x20;                                             // 0x00550c74: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x551510;                           // 0x00550c78: beqz $v1, 0x551510
    /* nop */                                                   // 0x00550c7c: nop 
    goto label_0x550cac;                                        // 0x00550c80: b 0x550cac
    v0 = *(int8_t*)(s0);                                        // 0x00550c84: lb $v0, 0($s0)
label_0x550c88:
    func_00546080();  // 546080                                 // 0x00550c88: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550c8c: lb $a0, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550c90: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550c94: lh $a1, 6($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00550c98: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550c9c: jal 0x545fa0
    a2 = 2;                                                     // 0x00550ca0: addiu $a2, $zero, 2
    s0 = s0 + 0xc;                                              // 0x00550ca4: addiu $s0, $s0, 0xc
    v0 = *(int8_t*)(s0);                                        // 0x00550ca8: lb $v0, 0($s0)
label_0x550cac:
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00550cac: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x00550cb0: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x550c88;                           // 0x00550cb4: bnez $v0, 0x550c88
    /* nop */                                                   // 0x00550cb8: nop 
    func_00546080();  // 546080                                 // 0x00550cbc: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550cc0: lb $a0, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550cc4: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550cc8: lh $a1, 6($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00550ccc: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550cd0: jal 0x545fa0
    a2 = 2;                                                     // 0x00550cd4: addiu $a2, $zero, 2
    goto label_0x551510;                                        // 0x00550cd8: b 0x551510
    /* nop */                                                   // 0x00550cdc: nop 
label_0x550ce0:
    v1 = g_0062e760;  // Global at 0x0062e760                   // 0x00550ce0: lh $v1, -0x18a0($at)
    v0 = v1 + -1;                                               // 0x00550ce4: addiu $v0, $v1, -1
    at = 0x63 << 16;                                            // 0x00550ce8: lui $at, 0x63
    if (v1 != 0) goto label_0x550d00;                           // 0x00550cec: bnez $v1, 0x550d00
    g_0062e760 = v0;  // Global at 0x0062e760                   // 0x00550cf0: sh $v0, -0x18a0($at)
    v0 = 0xff;                                                  // 0x00550cf4: addiu $v0, $zero, 0xff
    at = 0x63 << 16;                                            // 0x00550cf8: lui $at, 0x63
    g_0062e760 = v0;  // Global at 0x0062e760                   // 0x00550cfc: sh $v0, -0x18a0($at)
label_0x550d00:
    at = 0x63 << 16;                                            // 0x00550d00: lui $at, 0x63
    v0 = g_0062e760;  // Global at 0x0062e760                   // 0x00550d04: lh $v0, -0x18a0($at)
    v0 = v0 & 0x80;                                             // 0x00550d08: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x550d44;                           // 0x00550d0c: bnez $v0, 0x550d44
    /* nop */                                                   // 0x00550d10: nop 
label_0x550d14:
    func_00546080();  // 546080                                 // 0x00550d14: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550d18: lb $a0, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550d1c: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550d20: lh $a1, 6($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00550d24: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550d28: jal 0x545fa0
    a2 = 2;                                                     // 0x00550d2c: addiu $a2, $zero, 2
    v1 = *(int8_t*)(s0);                                        // 0x00550d30: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x551510;                           // 0x00550d34: bnez $v1, 0x551510
    /* nop */                                                   // 0x00550d38: nop 
    goto label_0x550d14;                                        // 0x00550d3c: b 0x550d14
    s0 = s0 + 0xc;                                              // 0x00550d40: addiu $s0, $s0, 0xc
label_0x550d44:
    s0 = s0 + 0xc;                                              // 0x00550d44: addiu $s0, $s0, 0xc
label_0x550d48:
    func_00546080();  // 546080                                 // 0x00550d48: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550d4c: lb $a0, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550d50: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550d54: lh $a1, 6($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00550d58: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x00550d5c: jal 0x545fa0
    a2 = 2;                                                     // 0x00550d60: addiu $a2, $zero, 2
    v1 = *(int8_t*)(s0);                                        // 0x00550d64: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x551510;                           // 0x00550d68: bnez $v1, 0x551510
    /* nop */                                                   // 0x00550d6c: nop 
    goto label_0x550d48;                                        // 0x00550d70: b 0x550d48
    s0 = s0 + 0xc;                                              // 0x00550d74: addiu $s0, $s0, 0xc
label_0x550d78:
    func_00552070();  // 552070                                 // 0x00550d78: jal 0x552070
    a0 = g_0062e2a0;  // Global at 0x0062e2a0                   // 0x00550d7c: lb $a0, -0x1d60($at)
    a3 = *(int32_t*)((s0) + 0x14);                              // 0x00550d80: lw $a3, 0x14($s0)
    s2 = v0;                                                    // 0x00550d84: move $s2, $v0
    a1 = 0x5f << 16;                                            // 0x00550d88: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x00550d8c: addiu $a0, $sp, 0x50
    a1 = 0x005f1340;  // a1 + 0x1340                            // 0x00550d90: addiu $a1, $a1, 0x1340
    func_0010a4d8();  // 10a4d8                                 // 0x00550d94: jal 0x10a4d8
    a2 = s2;                                                    // 0x00550d98: move $a2, $s2
    func_005460a0();  // 5460a0                                 // 0x00550d9c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00550da0: lb $a0, 0xd($s0)
    func_0010ae00();  // 10ae00                                 // 0x00550da4: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x00550da8: addiu $a0, $sp, 0x50
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00550dac: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x550dc0;                           // 0x00550db0: bgez $a0, 0x550dc0
    v1 = a0 >> 1;                                               // 0x00550db4: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00550db8: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550dbc: sra $v1, $v1, 1
label_0x550dc0:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00550dc0: mult $v0, $v1, $v0
    if (v0 >= 0) goto label_0x550dd4;                           // 0x00550dc4: bgez $v0, 0x550dd4
    v1 = v0 >> 1;                                               // 0x00550dc8: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550dcc: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550dd0: sra $v1, $v0, 1
label_0x550dd4:
    v0 = 0x140;                                                 // 0x00550dd4: addiu $v0, $zero, 0x140
    a0 = 4;                                                     // 0x00550dd8: addiu $a0, $zero, 4
    v0 = v0 - v1;                                               // 0x00550ddc: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x00550de0: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00550de4: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00550de8: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550dec: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00550df0: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00550df4: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00550df8: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00550dfc: jal 0x545fa0
    a3 = s2;                                                    // 0x00550e00: move $a3, $s2
    func_0010ae00();  // 10ae00                                 // 0x00550e04: jal 0x10ae00
    a0 = s2;                                                    // 0x00550e08: move $a0, $s2
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00550e0c: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x550e20;                           // 0x00550e10: bgez $a0, 0x550e20
    v1 = a0 >> 1;                                               // 0x00550e14: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00550e18: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550e1c: sra $v1, $v1, 1
label_0x550e20:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00550e20: mult $v0, $v1, $v0
    a0 = *(int8_t*)((s0) + 0xe);                                // 0x00550e24: lb $a0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00550e28: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00550e2c: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00550e30: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00550e34: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00550e38: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00550e3c: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00550e40: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00550e44: dsll32 $a0, $s1, 0x10
    a3 = *(int32_t*)((s0) + 0x14);                              // 0x00550e48: lw $a3, 0x14($s0)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00550e4c: dsra32 $a0, $a0, 0x10
    func_00545fa0();  // 545fa0                                 // 0x00550e50: jal 0x545fa0
    a2 = 2;                                                     // 0x00550e54: addiu $a2, $zero, 2
    a3 = *(int32_t*)((s0) + 0x20);                              // 0x00550e58: lw $a3, 0x20($s0)
    a1 = 0x5f << 16;                                            // 0x00550e5c: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x00550e60: addiu $a0, $sp, 0x50
    a1 = 0x005f1340;  // a1 + 0x1340                            // 0x00550e64: addiu $a1, $a1, 0x1340
    func_0010a4d8();  // 10a4d8                                 // 0x00550e68: jal 0x10a4d8
    a2 = s2;                                                    // 0x00550e6c: move $a2, $s2
    func_0010ae00();  // 10ae00                                 // 0x00550e70: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x00550e74: addiu $a0, $sp, 0x50
    a0 = *(int8_t*)((s0) + 0x19);                               // 0x00550e78: lb $a0, 0x19($s0)
    if (a0 >= 0) goto label_0x550e8c;                           // 0x00550e7c: bgez $a0, 0x550e8c
    v1 = a0 >> 1;                                               // 0x00550e80: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00550e84: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550e88: sra $v1, $v1, 1
label_0x550e8c:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00550e8c: mult $v0, $v1, $v0
    if (v0 >= 0) goto label_0x550ea0;                           // 0x00550e90: bgez $v0, 0x550ea0
    v1 = v0 >> 1;                                               // 0x00550e94: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550e98: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550e9c: sra $v1, $v0, 1
label_0x550ea0:
    v0 = 0x140;                                                 // 0x00550ea0: addiu $v0, $zero, 0x140
    a0 = 4;                                                     // 0x00550ea4: addiu $a0, $zero, 4
    v0 = v0 - v1;                                               // 0x00550ea8: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x00550eac: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00550eb0: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00550eb4: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550eb8: lh $a1, 0x1e($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00550ebc: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00550ec0: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00550ec4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00550ec8: jal 0x545fa0
    a3 = s2;                                                    // 0x00550ecc: move $a3, $s2
    func_0010ae00();  // 10ae00                                 // 0x00550ed0: jal 0x10ae00
    a0 = s2;                                                    // 0x00550ed4: move $a0, $s2
    a0 = *(int8_t*)((s0) + 0x19);                               // 0x00550ed8: lb $a0, 0x19($s0)
    if (a0 >= 0) goto label_0x550eec;                           // 0x00550edc: bgez $a0, 0x550eec
    v1 = a0 >> 1;                                               // 0x00550ee0: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00550ee4: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550ee8: sra $v1, $v1, 1
label_0x550eec:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00550eec: mult $v0, $v1, $v0
    a0 = *(int8_t*)((s0) + 0x1a);                               // 0x00550ef0: lb $a0, 0x1a($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00550ef4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00550ef8: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00550efc: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00550f00: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00550f04: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00550f08: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x00550f0c: lh $a1, 0x1e($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00550f10: dsll32 $a0, $s1, 0x10
    a3 = *(int32_t*)((s0) + 0x20);                              // 0x00550f14: lw $a3, 0x20($s0)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00550f18: dsra32 $a0, $a0, 0x10
    func_00545fa0();  // 545fa0                                 // 0x00550f1c: jal 0x545fa0
    a2 = 2;                                                     // 0x00550f20: addiu $a2, $zero, 2
    goto label_0x551510;                                        // 0x00550f24: b 0x551510
    /* nop */                                                   // 0x00550f28: nop 
label_0x550f2c:
    func_005460a0();  // 5460a0                                 // 0x00550f2c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00550f30: lb $a0, 0xd($s0)
    at = 0x63 << 16;                                            // 0x00550f34: lui $at, 0x63
    v0 = g_0062ed48;  // Global at 0x0062ed48                   // 0x00550f38: lb $v0, -0x12b8($at)
    if (v0 == 0) goto label_0x550f84;                           // 0x00550f3c: beqz $v0, 0x550f84
    at = 0x5e << 16;                                            // 0x00550f40: lui $at, 0x5e
    at = 0x5e << 16;                                            // 0x00550f44: lui $at, 0x5e
    a1 = 0x5f << 16;                                            // 0x00550f48: lui $a1, 0x5f
    v1 = g_005dcde8;  // Global at 0x005dcde8                   // 0x00550f4c: lw $v1, -0x3218($at)
    a3 = 0x63 << 16;                                            // 0x00550f50: lui $a3, 0x63
    t1 = 0x63 << 16;                                            // 0x00550f54: lui $t1, 0x63
    a0 = sp + 0x50;                                             // 0x00550f58: addiu $a0, $sp, 0x50
    a1 = 0x005f1348;  // a1 + 0x1348                            // 0x00550f5c: addiu $a1, $a1, 0x1348
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x00550f60: addiu $a3, $a3, -0x12c0
    at = 0x5e << 16;                                            // 0x00550f64: lui $at, 0x5e
    a2 = *(int32_t*)(v1);                                       // 0x00550f68: lw $a2, 0($v1)
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x00550f6c: lw $v0, -0x3214($at)
    t0 = *(int32_t*)(v0);                                       // 0x00550f70: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00550f74: jal 0x10a4d8
    t1 = 0x0062ed48;  // t1 + -0x12b8                           // 0x00550f78: addiu $t1, $t1, -0x12b8
    goto label_0x550fa8;                                        // 0x00550f7c: b 0x550fa8
    a0 = sp + 0x50;                                             // 0x00550f80: addiu $a0, $sp, 0x50
label_0x550f84:
    a1 = 0x5f << 16;                                            // 0x00550f84: lui $a1, 0x5f
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x00550f88: lw $v0, -0x3218($at)
    a3 = 0x63 << 16;                                            // 0x00550f8c: lui $a3, 0x63
    a0 = sp + 0x50;                                             // 0x00550f90: addiu $a0, $sp, 0x50
    a1 = 0x005f1358;  // a1 + 0x1358                            // 0x00550f94: addiu $a1, $a1, 0x1358
    a2 = *(int32_t*)(v0);                                       // 0x00550f98: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00550f9c: jal 0x10a4d8
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x00550fa0: addiu $a3, $a3, -0x12c0
    a0 = sp + 0x50;                                             // 0x00550fa4: addiu $a0, $sp, 0x50
label_0x550fa8:
    func_0010ae00();  // 10ae00                                 // 0x00550fa8: jal 0x10ae00
    /* nop */                                                   // 0x00550fac: nop 
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00550fb0: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x550fc4;                           // 0x00550fb4: bgez $a0, 0x550fc4
    v1 = a0 >> 1;                                               // 0x00550fb8: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00550fbc: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550fc0: sra $v1, $v1, 1
label_0x550fc4:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00550fc4: mult $v0, $v1, $v0
    if (v0 >= 0) goto label_0x550fd8;                           // 0x00550fc8: bgez $v0, 0x550fd8
    v1 = v0 >> 1;                                               // 0x00550fcc: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00550fd0: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00550fd4: sra $v1, $v0, 1
label_0x550fd8:
    v0 = 0x140;                                                 // 0x00550fd8: addiu $v0, $zero, 0x140
    a0 = 0x12;                                                  // 0x00550fdc: addiu $a0, $zero, 0x12
    v0 = v0 - v1;                                               // 0x00550fe0: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x00550fe4: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00550fe8: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00550fec: dsra32 $s1, $s1, 0x10
    at = 0x5e << 16;                                            // 0x00550ff0: lui $at, 0x5e
    a0 = (int64_t)s1 << 0x30;                                   // 0x00550ff4: dsll32 $a0, $s1, 0x10
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x00550ff8: lw $v0, -0x3218($at)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00550ffc: dsra32 $a0, $a0, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00551000: lh $a1, 0x12($s0)
    a3 = *(int32_t*)(v0);                                       // 0x00551004: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00551008: jal 0x545fa0
    a2 = 2;                                                     // 0x0055100c: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x00551010: lui $at, 0x5e
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x00551014: lw $v0, -0x3218($at)
    func_0010ae00();  // 10ae00                                 // 0x00551018: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x0055101c: lw $a0, 0($v0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00551020: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x551034;                           // 0x00551024: bgez $a0, 0x551034
    v1 = a0 >> 1;                                               // 0x00551028: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x0055102c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00551030: sra $v1, $v1, 1
label_0x551034:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00551034: mult $v0, $v1, $v0
    a0 = 0x10;                                                  // 0x00551038: addiu $a0, $zero, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x0055103c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00551040: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00551044: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00551048: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x0055104c: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551050: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00551054: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00551058: dsll32 $a0, $s1, 0x10
    a3 = 0x63 << 16;                                            // 0x0055105c: lui $a3, 0x63
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00551060: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00551064: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00551068: jal 0x545fa0
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x0055106c: addiu $a3, $a3, -0x12c0
    v0 = *(int8_t*)((s0) + 0xd);                                // 0x00551070: lb $v0, 0xd($s0)
    if (v0 >= 0) goto label_0x551084;                           // 0x00551074: bgez $v0, 0x551084
    s2 = v0 >> 1;                                               // 0x00551078: sra $s2, $v0, 1
    v0 = v0 + 1;                                                // 0x0055107c: addiu $v0, $v0, 1
    s2 = v0 >> 1;                                               // 0x00551080: sra $s2, $v0, 1
label_0x551084:
    a0 = 0x63 << 16;                                            // 0x00551084: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00551088: jal 0x10ae00
    a0 = 0x0062ed40;  // a0 + -0x12c0                           // 0x0055108c: addiu $a0, $a0, -0x12c0
    v0 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x00551090: mult $v0, $s2, $v0
    a0 = 0x12;                                                  // 0x00551094: addiu $a0, $zero, 0x12
    v0 = v0 + 0x12;                                             // 0x00551098: addiu $v0, $v0, 0x12
    v0 = (int64_t)v0 << 0x30;                                   // 0x0055109c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005510a0: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x005510a4: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x005510a8: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x005510ac: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005510b0: dsra32 $s1, $s1, 0x10
    at = 0x5e << 16;                                            // 0x005510b4: lui $at, 0x5e
    a0 = (int64_t)s1 << 0x30;                                   // 0x005510b8: dsll32 $a0, $s1, 0x10
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005510bc: lw $v0, -0x3214($at)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005510c0: dsra32 $a0, $a0, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005510c4: lh $a1, 0x12($s0)
    a3 = *(int32_t*)(v0);                                       // 0x005510c8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005510cc: jal 0x545fa0
    a2 = 2;                                                     // 0x005510d0: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x005510d4: lui $at, 0x5e
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005510d8: lw $v0, -0x3214($at)
    func_0010ae00();  // 10ae00                                 // 0x005510dc: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x005510e0: lw $a0, 0($v0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x005510e4: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x5510f8;                           // 0x005510e8: bgez $a0, 0x5510f8
    v1 = a0 >> 1;                                               // 0x005510ec: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005510f0: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005510f4: sra $v1, $v1, 1
label_0x5510f8:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005510f8: mult $v0, $v1, $v0
    a0 = 0x11;                                                  // 0x005510fc: addiu $a0, $zero, 0x11
    v0 = (int64_t)v0 << 0x30;                                   // 0x00551100: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00551104: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00551108: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x0055110c: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00551110: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551114: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00551118: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x0055111c: dsll32 $a0, $s1, 0x10
    a3 = 0x63 << 16;                                            // 0x00551120: lui $a3, 0x63
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00551124: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00551128: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0055112c: jal 0x545fa0
    a3 = 0x0062ed48;  // a3 + -0x12b8                           // 0x00551130: addiu $a3, $a3, -0x12b8
    a0 = 0x63 << 16;                                            // 0x00551134: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00551138: jal 0x10ae00
    a0 = 0x0062ed48;  // a0 + -0x12b8                           // 0x0055113c: addiu $a0, $a0, -0x12b8
    func_00546080();  // 546080                                 // 0x00551140: jal 0x546080
    a0 = 0;                                                     // 0x00551144: move $a0, $zero
    at = 0x63 << 16;                                            // 0x00551148: lui $at, 0x63
    func_00552070();  // 552070                                 // 0x0055114c: jal 0x552070
    a0 = g_0062e2a0;  // Global at 0x0062e2a0                   // 0x00551150: lb $a0, -0x1d60($at)
    a3 = *(int32_t*)((s0) + 0x20);                              // 0x00551154: lw $a3, 0x20($s0)
    s3 = v0;                                                    // 0x00551158: move $s3, $v0
    a1 = 0x5f << 16;                                            // 0x0055115c: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x00551160: addiu $a0, $sp, 0x50
    a1 = 0x005f1358;  // a1 + 0x1358                            // 0x00551164: addiu $a1, $a1, 0x1358
    func_0010a4d8();  // 10a4d8                                 // 0x00551168: jal 0x10a4d8
    a2 = s3;                                                    // 0x0055116c: move $a2, $s3
    func_0010ae00();  // 10ae00                                 // 0x00551170: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x00551174: addiu $a0, $sp, 0x50
    v1 = *(int8_t*)((s0) + 0x19);                               // 0x00551178: lb $v1, 0x19($s0)
    s2 = v0;                                                    // 0x0055117c: move $s2, $v0
    if (v1 >= 0) goto label_0x551190;                           // 0x00551180: bgez $v1, 0x551190
    v0 = v1 >> 1;                                               // 0x00551184: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00551188: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055118c: sra $v0, $v0, 1
label_0x551190:
    v0 = lo = (uint64_t)v0 * s2; hi = high32;                   // 0x00551190: mult $v0, $v0, $s2
    if (v0 >= 0) goto label_0x5511a4;                           // 0x00551194: bgez $v0, 0x5511a4
    v1 = v0 >> 1;                                               // 0x00551198: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055119c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005511a0: sra $v1, $v0, 1
label_0x5511a4:
    v0 = 0x140;                                                 // 0x005511a4: addiu $v0, $zero, 0x140
    a0 = 4;                                                     // 0x005511a8: addiu $a0, $zero, 4
    v0 = v0 - v1;                                               // 0x005511ac: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x005511b0: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x005511b4: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005511b8: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005511bc: lh $a1, 0x1e($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x005511c0: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005511c4: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x005511c8: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005511cc: jal 0x545fa0
    a3 = s3;                                                    // 0x005511d0: move $a3, $s3
    func_00546080();  // 546080                                 // 0x005511d4: jal 0x546080
    a0 = 0;                                                     // 0x005511d8: move $a0, $zero
    func_0010ae00();  // 10ae00                                 // 0x005511dc: jal 0x10ae00
    a0 = s3;                                                    // 0x005511e0: move $a0, $s3
    a0 = *(int8_t*)((s0) + 0x19);                               // 0x005511e4: lb $a0, 0x19($s0)
    if (a0 >= 0) goto label_0x5511f8;                           // 0x005511e8: bgez $a0, 0x5511f8
    v1 = a0 >> 1;                                               // 0x005511ec: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005511f0: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005511f4: sra $v1, $v1, 1
label_0x5511f8:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005511f8: mult $v0, $v1, $v0
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005511fc: lh $a1, 0x1e($s0)
    a3 = *(int32_t*)((s0) + 0x20);                              // 0x00551200: lw $a3, 0x20($s0)
    a2 = 2;                                                     // 0x00551204: addiu $a2, $zero, 2
    v0 = (int64_t)v0 << 0x30;                                   // 0x00551208: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0055120c: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00551210: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00551214: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551218: dsra32 $s1, $s1, 0x10
    func_00545fa0();  // 545fa0                                 // 0x0055121c: jal 0x545fa0
    a0 = s1;                                                    // 0x00551220: move $a0, $s1
    a3 = *(int32_t*)((s0) + 0x2c);                              // 0x00551224: lw $a3, 0x2c($s0)
    a1 = 0x5f << 16;                                            // 0x00551228: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x0055122c: addiu $a0, $sp, 0x50
    a1 = 0x005f1358;  // a1 + 0x1358                            // 0x00551230: addiu $a1, $a1, 0x1358
    func_0010a4d8();  // 10a4d8                                 // 0x00551234: jal 0x10a4d8
    a2 = s3;                                                    // 0x00551238: move $a2, $s3
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x0055123c: lb $v1, 0x25($s0)
    if (v1 >= 0) goto label_0x551250;                           // 0x00551240: bgez $v1, 0x551250
    v0 = v1 >> 1;                                               // 0x00551244: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00551248: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055124c: sra $v0, $v0, 1
label_0x551250:
    v0 = lo = (uint64_t)v0 * s2; hi = high32;                   // 0x00551250: mult $v0, $v0, $s2
    if (v0 >= 0) goto label_0x551264;                           // 0x00551254: bgez $v0, 0x551264
    v1 = v0 >> 1;                                               // 0x00551258: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055125c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00551260: sra $v1, $v0, 1
label_0x551264:
    v0 = 0x140;                                                 // 0x00551264: addiu $v0, $zero, 0x140
    a0 = 4;                                                     // 0x00551268: addiu $a0, $zero, 4
    v0 = v0 - v1;                                               // 0x0055126c: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x00551270: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x00551274: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551278: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x2a);                              // 0x0055127c: lh $a1, 0x2a($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00551280: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00551284: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00551288: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0055128c: jal 0x545fa0
    a3 = s3;                                                    // 0x00551290: move $a3, $s3
    func_00546080();  // 546080                                 // 0x00551294: jal 0x546080
    a0 = 0;                                                     // 0x00551298: move $a0, $zero
    func_0010ae00();  // 10ae00                                 // 0x0055129c: jal 0x10ae00
    a0 = s3;                                                    // 0x005512a0: move $a0, $s3
    a0 = *(int8_t*)((s0) + 0x25);                               // 0x005512a4: lb $a0, 0x25($s0)
    if (a0 >= 0) goto label_0x5512b8;                           // 0x005512a8: bgez $a0, 0x5512b8
    v1 = a0 >> 1;                                               // 0x005512ac: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005512b0: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005512b4: sra $v1, $v1, 1
label_0x5512b8:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005512b8: mult $v0, $v1, $v0
    a1 = *(int16_t*)((s0) + 0x2a);                              // 0x005512bc: lh $a1, 0x2a($s0)
    a3 = *(int32_t*)((s0) + 0x2c);                              // 0x005512c0: lw $a3, 0x2c($s0)
    a2 = 2;                                                     // 0x005512c4: addiu $a2, $zero, 2
    v0 = (int64_t)v0 << 0x30;                                   // 0x005512c8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005512cc: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x005512d0: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x005512d4: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005512d8: dsra32 $s1, $s1, 0x10
    func_00545fa0();  // 545fa0                                 // 0x005512dc: jal 0x545fa0
    a0 = s1;                                                    // 0x005512e0: move $a0, $s1
    goto label_0x551510;                                        // 0x005512e4: b 0x551510
    /* nop */                                                   // 0x005512e8: nop 
label_0x5512ec:
    func_005460a0();  // 5460a0                                 // 0x005512ec: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x005512f0: lb $a0, 0xd($s0)
    at = 0x63 << 16;                                            // 0x005512f4: lui $at, 0x63
    v0 = g_0062ed48;  // Global at 0x0062ed48                   // 0x005512f8: lb $v0, -0x12b8($at)
    if (v0 == 0) goto label_0x551344;                           // 0x005512fc: beqz $v0, 0x551344
    at = 0x5e << 16;                                            // 0x00551300: lui $at, 0x5e
    at = 0x5e << 16;                                            // 0x00551304: lui $at, 0x5e
    a1 = 0x5f << 16;                                            // 0x00551308: lui $a1, 0x5f
    v1 = g_005dcde8;  // Global at 0x005dcde8                   // 0x0055130c: lw $v1, -0x3218($at)
    a3 = 0x63 << 16;                                            // 0x00551310: lui $a3, 0x63
    t1 = 0x63 << 16;                                            // 0x00551314: lui $t1, 0x63
    a0 = sp + 0x50;                                             // 0x00551318: addiu $a0, $sp, 0x50
    a1 = 0x005f1348;  // a1 + 0x1348                            // 0x0055131c: addiu $a1, $a1, 0x1348
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x00551320: addiu $a3, $a3, -0x12c0
    at = 0x5e << 16;                                            // 0x00551324: lui $at, 0x5e
    a2 = *(int32_t*)(v1);                                       // 0x00551328: lw $a2, 0($v1)
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x0055132c: lw $v0, -0x3214($at)
    t0 = *(int32_t*)(v0);                                       // 0x00551330: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00551334: jal 0x10a4d8
    t1 = 0x0062ed48;  // t1 + -0x12b8                           // 0x00551338: addiu $t1, $t1, -0x12b8
    goto label_0x551368;                                        // 0x0055133c: b 0x551368
    a0 = sp + 0x50;                                             // 0x00551340: addiu $a0, $sp, 0x50
label_0x551344:
    a1 = 0x5f << 16;                                            // 0x00551344: lui $a1, 0x5f
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x00551348: lw $v0, -0x3218($at)
    a3 = 0x63 << 16;                                            // 0x0055134c: lui $a3, 0x63
    a0 = sp + 0x50;                                             // 0x00551350: addiu $a0, $sp, 0x50
    a1 = 0x005f1358;  // a1 + 0x1358                            // 0x00551354: addiu $a1, $a1, 0x1358
    a2 = *(int32_t*)(v0);                                       // 0x00551358: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x0055135c: jal 0x10a4d8
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x00551360: addiu $a3, $a3, -0x12c0
    a0 = sp + 0x50;                                             // 0x00551364: addiu $a0, $sp, 0x50
label_0x551368:
    func_0010ae00();  // 10ae00                                 // 0x00551368: jal 0x10ae00
    /* nop */                                                   // 0x0055136c: nop 
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00551370: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x551384;                           // 0x00551374: bgez $a0, 0x551384
    v1 = a0 >> 1;                                               // 0x00551378: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x0055137c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00551380: sra $v1, $v1, 1
label_0x551384:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00551384: mult $v0, $v1, $v0
    if (v0 >= 0) goto label_0x551398;                           // 0x00551388: bgez $v0, 0x551398
    v1 = v0 >> 1;                                               // 0x0055138c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00551390: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00551394: sra $v1, $v0, 1
label_0x551398:
    v0 = 0x140;                                                 // 0x00551398: addiu $v0, $zero, 0x140
    a0 = 0x12;                                                  // 0x0055139c: addiu $a0, $zero, 0x12
    v0 = v0 - v1;                                               // 0x005513a0: subu $v0, $v0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x005513a4: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x005513a8: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005513ac: dsra32 $s1, $s1, 0x10
    at = 0x5e << 16;                                            // 0x005513b0: lui $at, 0x5e
    a0 = (int64_t)s1 << 0x30;                                   // 0x005513b4: dsll32 $a0, $s1, 0x10
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x005513b8: lw $v0, -0x3218($at)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005513bc: dsra32 $a0, $a0, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005513c0: lh $a1, 0x12($s0)
    a3 = *(int32_t*)(v0);                                       // 0x005513c4: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005513c8: jal 0x545fa0
    a2 = 2;                                                     // 0x005513cc: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x005513d0: lui $at, 0x5e
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x005513d4: lw $v0, -0x3218($at)
    func_0010ae00();  // 10ae00                                 // 0x005513d8: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x005513dc: lw $a0, 0($v0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x005513e0: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x5513f4;                           // 0x005513e4: bgez $a0, 0x5513f4
    v1 = a0 >> 1;                                               // 0x005513e8: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005513ec: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005513f0: sra $v1, $v1, 1
label_0x5513f4:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005513f4: mult $v0, $v1, $v0
    a0 = 0x10;                                                  // 0x005513f8: addiu $a0, $zero, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x005513fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00551400: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x00551404: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00551408: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x0055140c: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551410: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00551414: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00551418: dsll32 $a0, $s1, 0x10
    a3 = 0x63 << 16;                                            // 0x0055141c: lui $a3, 0x63
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00551420: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x00551424: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00551428: jal 0x545fa0
    a3 = 0x0062ed40;  // a3 + -0x12c0                           // 0x0055142c: addiu $a3, $a3, -0x12c0
    v0 = *(int8_t*)((s0) + 0xd);                                // 0x00551430: lb $v0, 0xd($s0)
    if (v0 >= 0) goto label_0x551444;                           // 0x00551434: bgez $v0, 0x551444
    s2 = v0 >> 1;                                               // 0x00551438: sra $s2, $v0, 1
    v0 = v0 + 1;                                                // 0x0055143c: addiu $v0, $v0, 1
    s2 = v0 >> 1;                                               // 0x00551440: sra $s2, $v0, 1
label_0x551444:
    a0 = 0x63 << 16;                                            // 0x00551444: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00551448: jal 0x10ae00
    a0 = 0x0062ed40;  // a0 + -0x12c0                           // 0x0055144c: addiu $a0, $a0, -0x12c0
    a0 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x00551450: mult $a0, $s2, $v0
    at = 0x63 << 16;                                            // 0x00551454: lui $at, 0x63
    v1 = g_0062ed48;  // Global at 0x0062ed48                   // 0x00551458: lb $v1, -0x12b8($at)
    a0 = a0 + 0x12;                                             // 0x0055145c: addiu $a0, $a0, 0x12
    a0 = (int64_t)a0 << 0x30;                                   // 0x00551460: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00551464: dsra32 $a0, $a0, 0x10
    a0 = s1 + a0;                                               // 0x00551468: addu $a0, $s1, $a0
    s1 = (int64_t)a0 << 0x30;                                   // 0x0055146c: dsll32 $s1, $a0, 0x10
    if (v1 == 0) goto label_0x551510;                           // 0x00551470: beqz $v1, 0x551510
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00551474: dsra32 $s1, $s1, 0x10
    func_00546080();  // 546080                                 // 0x00551478: jal 0x546080
    a0 = 0x12;                                                  // 0x0055147c: addiu $a0, $zero, 0x12
    at = 0x5e << 16;                                            // 0x00551480: lui $at, 0x5e
    a0 = (int64_t)s1 << 0x30;                                   // 0x00551484: dsll32 $a0, $s1, 0x10
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x00551488: lw $v0, -0x3214($at)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0055148c: dsra32 $a0, $a0, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00551490: lh $a1, 0x12($s0)
    a3 = *(int32_t*)(v0);                                       // 0x00551494: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00551498: jal 0x545fa0
    a2 = 2;                                                     // 0x0055149c: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x005514a0: lui $at, 0x5e
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005514a4: lw $v0, -0x3214($at)
    func_0010ae00();  // 10ae00                                 // 0x005514a8: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x005514ac: lw $a0, 0($v0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x005514b0: lb $a0, 0xd($s0)
    if (a0 >= 0) goto label_0x5514c4;                           // 0x005514b4: bgez $a0, 0x5514c4
    v1 = a0 >> 1;                                               // 0x005514b8: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005514bc: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005514c0: sra $v1, $v1, 1
label_0x5514c4:
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005514c4: mult $v0, $v1, $v0
    a0 = 0x11;                                                  // 0x005514c8: addiu $a0, $zero, 0x11
    v0 = (int64_t)v0 << 0x30;                                   // 0x005514cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005514d0: dsra32 $v0, $v0, 0x10
    v0 = s1 + v0;                                               // 0x005514d4: addu $v0, $s1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x005514d8: dsll32 $s1, $v0, 0x10
    func_00546080();  // 546080                                 // 0x005514dc: jal 0x546080
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005514e0: dsra32 $s1, $s1, 0x10
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005514e4: lh $a1, 0x12($s0)
    a0 = (int64_t)s1 << 0x30;                                   // 0x005514e8: dsll32 $a0, $s1, 0x10
    a3 = 0x63 << 16;                                            // 0x005514ec: lui $a3, 0x63
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005514f0: dsra32 $a0, $a0, 0x10
    a2 = 2;                                                     // 0x005514f4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005514f8: jal 0x545fa0
    a3 = 0x0062ed48;  // a3 + -0x12b8                           // 0x005514fc: addiu $a3, $a3, -0x12b8
    goto label_0x551510;                                        // 0x00551500: b 0x551510
    /* nop */                                                   // 0x00551504: nop 
label_0x551508:
    func_00549300();  // 549300                                 // 0x00551508: jal 0x549300
    /* nop */                                                   // 0x0055150c: nop 
label_0x551510:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00551510: ld $ra, 0x40($sp)
label_0x551514:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00551514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00551518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055151c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551520: lq $s0, 0($sp)
    return;                                                     // 0x00551524: jr $ra
    sp = sp + 0xa0;                                             // 0x00551528: addiu $sp, $sp, 0xa0
}