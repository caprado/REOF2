void func_005cd520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cd520: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cd524: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd528: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd52c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cd530: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x005cd534: lbu $a0, 1($a1)
    s0 = a1;                                                    // 0x005cd538: move $s0, $a1
    at = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x005cd53c: sltiu $at, $a0, 8
    if (at == 0) goto label_0x5cd7ac;                           // 0x005cd540: beqz $at, 0x5cd7ac
    a1 = s1 + 0x8f8;                                            // 0x005cd544: addiu $a1, $s1, 0x8f8
    v1 = 0x60 << 16;                                            // 0x005cd548: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005cd54c: sll $v0, $a0, 2
    v1 = 0x005fd0a0;  // v1 + -0x2f60                           // 0x005cd550: addiu $v1, $v1, -0x2f60
    v0 = v0 + v1;                                               // 0x005cd554: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cd558: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cd55c: jr $v0
    /* nop */                                                   // 0x005cd560: nop 
    v0 = a0 + 1;                                                // 0x005cd564: addiu $v0, $a0, 1
    a2 = s1 + 0xeb3;                                            // 0x005cd568: addiu $a2, $s1, 0xeb3
    a0 = 0x86 << 16;                                            // 0x005cd56c: lui $a0, 0x86
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd570: sb $v0, 1($s0)
    a0 = 0x008676c0;  // a0 + 0x76c0                            // 0x005cd574: addiu $a0, $a0, 0x76c0
    func_005b2560();  // 5b2560                                 // 0x005cd578: jal 0x5b2560
    a1 = 0x1e;                                                  // 0x005cd57c: addiu $a1, $zero, 0x1e
    v1 = -1;                                                    // 0x005cd580: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cd7ac;                          // 0x005cd584: beq $v0, $v1, 0x5cd7ac
    v1 = 7;                                                     // 0x005cd588: addiu $v1, $zero, 7
    v0 = 0x13c;                                                 // 0x005cd58c: addiu $v0, $zero, 0x13c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd590: sb $v1, 1($s0)
    a0 = 5;                                                     // 0x005cd594: addiu $a0, $zero, 5
    func_00550180();  // 550180                                 // 0x005cd598: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd59c: sh $v0, 4($s0)
    goto label_0x5cd7b0;                                        // 0x005cd5a0: b 0x5cd7b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cd5a4: ld $ra, 0x20($sp)
    v0 = a0 + 1;                                                // 0x005cd5a8: addiu $v0, $a0, 1
    v1 = 1;                                                     // 0x005cd5ac: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd5b0: sb $v0, 1($s0)
    a0 = 0x5d;                                                  // 0x005cd5b4: addiu $a0, $zero, 0x5d
    *(uint8_t*)((a1) + 0xb) = v1;                               // 0x005cd5b8: sb $v1, 0xb($a1)
    v0 = 0x10;                                                  // 0x005cd5bc: addiu $v0, $zero, 0x10
    a1 = a1 + 0xb;                                              // 0x005cd5c0: addiu $a1, $a1, 0xb
    func_00550230();  // 550230                                 // 0x005cd5c4: jal 0x550230
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd5c8: sh $v0, 4($s0)
    goto label_0x5cd7ac;                                        // 0x005cd5cc: b 0x5cd7ac
    /* nop */                                                   // 0x005cd5d0: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd5d4: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd5d8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd5dc: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd5e0: lh $v0, 4($s0)
    if (v0 >= 0) goto label_0x5cd7ac;                           // 0x005cd5e4: bgez $v0, 0x5cd7ac
    /* nop */                                                   // 0x005cd5e8: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd5ec: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cd5f0: addiu $v0, $v0, 1
    goto label_0x5cd7ac;                                        // 0x005cd5f4: b 0x5cd7ac
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd5f8: sb $v0, 1($s0)
    a0 = a1 + 0xb;                                              // 0x005cd5fc: addiu $a0, $a1, 0xb
    a2 = 3;                                                     // 0x005cd600: addiu $a2, $zero, 3
    func_00547ad0();  // 547ad0                                 // 0x005cd604: jal 0x547ad0
    a1 = 1;                                                     // 0x005cd608: addiu $a1, $zero, 1
    func_00548200();  // 548200                                 // 0x005cd60c: jal 0x548200
    /* nop */                                                   // 0x005cd610: nop 
    if (v0 == 0) goto label_0x5cd640;                           // 0x005cd614: beqz $v0, 0x5cd640
    a0 = 1;                                                     // 0x005cd618: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005cd61c: addiu $v0, $zero, 8
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005cd620: sb $a0, 0x43f($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cd624: lbu $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cd628: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd62c: sb $v1, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005cd630: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd634: sh $v0, 4($s0)
    goto label_0x5cd7ac;                                        // 0x005cd638: b 0x5cd7ac
    /* nop */                                                   // 0x005cd63c: nop 
label_0x5cd640:
    func_00548240();  // 548240                                 // 0x005cd640: jal 0x548240
    /* nop */                                                   // 0x005cd644: nop 
    if (v0 == 0) goto label_0x5cd7ac;                           // 0x005cd648: beqz $v0, 0x5cd7ac
    a0 = 2;                                                     // 0x005cd64c: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cd650: jal 0x1b8010
    /* nop */                                                   // 0x005cd654: nop 
    v0 = 2;                                                     // 0x005cd658: addiu $v0, $zero, 2
    a0 = 0x5d;                                                  // 0x005cd65c: addiu $a0, $zero, 0x5d
    *(uint8_t*)(s0) = v0;                                       // 0x005cd660: sb $v0, 0($s0)
    func_00550570();  // 550570                                 // 0x005cd664: jal 0x550570
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd668: sb $zero, 1($s0)
    goto label_0x5cd7ac;                                        // 0x005cd66c: b 0x5cd7ac
    /* nop */                                                   // 0x005cd670: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd674: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd678: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd67c: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd680: lh $v0, 4($s0)
    if (v0 >= 0) goto label_0x5cd7ac;                           // 0x005cd684: bgez $v0, 0x5cd7ac
    /* nop */                                                   // 0x005cd688: nop 
    v0 = *(int8_t*)((a1) + 0xb);                                // 0x005cd68c: lb $v0, 0xb($a1)
    if (v0 != 0) goto label_0x5cd6d4;                           // 0x005cd690: bnez $v0, 0x5cd6d4
    v0 = 2;                                                     // 0x005cd694: addiu $v0, $zero, 2
    v1 = 5;                                                     // 0x005cd698: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005cd69c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd6a0: sb $v1, 1($s0)
    a0 = 0x5d;                                                  // 0x005cd6a4: addiu $a0, $zero, 0x5d
    func_00550570();  // 550570                                 // 0x005cd6a8: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd6ac: sh $v0, 4($s0)
    a0 = 0x86 << 16;                                            // 0x005cd6b0: lui $a0, 0x86
    a1 = s1 + 0xeb3;                                            // 0x005cd6b4: addiu $a1, $s1, 0xeb3
    func_00546200();  // 546200                                 // 0x005cd6b8: jal 0x546200
    a0 = 0x008676c0;  // a0 + 0x76c0                            // 0x005cd6bc: addiu $a0, $a0, 0x76c0
    if (v0 == 0) goto label_0x5cd7ac;                           // 0x005cd6c0: beqz $v0, 0x5cd7ac
    /* nop */                                                   // 0x005cd6c4: nop 
    v0 = 6;                                                     // 0x005cd6c8: addiu $v0, $zero, 6
    goto label_0x5cd7ac;                                        // 0x005cd6cc: b 0x5cd7ac
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd6d0: sb $v0, 1($s0)
label_0x5cd6d4:
    a0 = 0x5d;                                                  // 0x005cd6d4: addiu $a0, $zero, 0x5d
    *(uint8_t*)(s0) = v0;                                       // 0x005cd6d8: sb $v0, 0($s0)
    func_00550570();  // 550570                                 // 0x005cd6dc: jal 0x550570
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd6e0: sb $zero, 1($s0)
    goto label_0x5cd7ac;                                        // 0x005cd6e4: b 0x5cd7ac
    /* nop */                                                   // 0x005cd6e8: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd6ec: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd6f0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd6f4: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd6f8: lh $v0, 4($s0)
    if (v0 != 0) goto label_0x5cd7ac;                           // 0x005cd6fc: bnez $v0, 0x5cd7ac
    v1 = 7;                                                     // 0x005cd700: addiu $v1, $zero, 7
    v0 = 0x13c;                                                 // 0x005cd704: addiu $v0, $zero, 0x13c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd708: sb $v1, 1($s0)
    a0 = 0x5e;                                                  // 0x005cd70c: addiu $a0, $zero, 0x5e
    func_00550180();  // 550180                                 // 0x005cd710: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd714: sh $v0, 4($s0)
    goto label_0x5cd7ac;                                        // 0x005cd718: b 0x5cd7ac
    /* nop */                                                   // 0x005cd71c: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd720: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd724: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd728: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd72c: lh $v0, 4($s0)
    if (v0 != 0) goto label_0x5cd7ac;                           // 0x005cd730: bnez $v0, 0x5cd7ac
    /* nop */                                                   // 0x005cd734: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cd738: lbu $v1, 1($s0)
    v0 = 0x13c;                                                 // 0x005cd73c: addiu $v0, $zero, 0x13c
    a0 = 0x63;                                                  // 0x005cd740: addiu $a0, $zero, 0x63
    v1 = v1 + 1;                                                // 0x005cd744: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd748: sb $v1, 1($s0)
    func_00550180();  // 550180                                 // 0x005cd74c: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd750: sh $v0, 4($s0)
    goto label_0x5cd7ac;                                        // 0x005cd754: b 0x5cd7ac
    /* nop */                                                   // 0x005cd758: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd75c: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd760: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd764: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd768: lh $v0, 4($s0)
    if (v0 < 0) goto label_0x5cd794;                            // 0x005cd76c: bltz $v0, 0x5cd794
    v1 = 2;                                                     // 0x005cd770: addiu $v1, $zero, 2
    at = (v0 < 0xb4) ? 1 : 0;                                   // 0x005cd774: slti $at, $v0, 0xb4
    if (at == 0) goto label_0x5cd7ac;                           // 0x005cd778: beqz $at, 0x5cd7ac
    a0 = 0x30;                                                  // 0x005cd77c: addiu $a0, $zero, 0x30
    func_00548290();  // 548290                                 // 0x005cd780: jal 0x548290
    /* nop */                                                   // 0x005cd784: nop 
    if (v0 == 0) goto label_0x5cd7ac;                           // 0x005cd788: beqz $v0, 0x5cd7ac
    /* nop */                                                   // 0x005cd78c: nop 
    v1 = 2;                                                     // 0x005cd790: addiu $v1, $zero, 2
label_0x5cd794:
    v0 = 1;                                                     // 0x005cd794: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005cd798: sb $v1, 0($s0)
    a0 = 0x4c;                                                  // 0x005cd79c: addiu $a0, $zero, 0x4c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd7a0: sb $zero, 1($s0)
    func_00550570();  // 550570                                 // 0x005cd7a4: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd7a8: sh $v0, 4($s0)
label_0x5cd7ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cd7ac: ld $ra, 0x20($sp)
label_0x5cd7b0:
    v0 = -1;                                                    // 0x005cd7b0: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd7b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd7b8: lq $s0, 0($sp)
    return;                                                     // 0x005cd7bc: jr $ra
    sp = sp + 0x30;                                             // 0x005cd7c0: addiu $sp, $sp, 0x30
}