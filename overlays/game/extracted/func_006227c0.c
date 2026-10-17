void func_006227c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006227c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006227c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006227c8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006227cc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6227f0;                           // 0x006227d0: bnez $v0, 0x6227f0
    s0 = a0;                                                    // 0x006227d4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x006227d8: jal 0x623e60
    /* nop */                                                   // 0x006227dc: nop 
    if (v0 == 0) goto label_0x6227f4;                           // 0x006227e0: beqz $v0, 0x6227f4
    a0 = s0;                                                    // 0x006227e4: move $a0, $s0
    goto label_0x6229fc;                                        // 0x006227e8: b 0x6229fc
    v0 = 1;                                                     // 0x006227ec: addiu $v0, $zero, 1
label_0x6227f0:
    a0 = s0;                                                    // 0x006227f0: move $a0, $s0
label_0x6227f4:
    func_00621430();  // 621430                                 // 0x006227f4: jal 0x621430
    /* nop */                                                   // 0x006227f8: nop 
    v0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x006227fc: lbu $v0, 0xc8c($s0)
    if (v0 == 0) goto label_0x622830;                           // 0x00622800: beqz $v0, 0x622830
    v1 = v0 & 0xff;                                             // 0x00622804: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00622808: lbu $v0, 0xc8f($s0)
    if (v1 != v0) goto label_0x622830;                          // 0x0062280c: bne $v1, $v0, 0x622830
    /* nop */                                                   // 0x00622810: nop 
    v0 = *(uint16_t*)((s0) + 0xd96);                            // 0x00622814: lhu $v0, 0xd96($s0)
    v0 = v0 | 0x40;                                             // 0x00622818: ori $v0, $v0, 0x40
    *(uint16_t*)((s0) + 0xd96) = v0;                            // 0x0062281c: sh $v0, 0xd96($s0)
    func_00586060();  // 586060                                 // 0x00622820: jal 0x586060
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00622824: lbu $a0, 0xc8c($s0)
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x00622828: sb $zero, 0xc8c($s0)
    *(uint16_t*)((s0) + 0xcb8) = 0;                             // 0x0062282c: sh $zero, 0xcb8($s0)
label_0x622830:
    func_001afb10();  // 1afb10                                 // 0x00622830: jal 0x1afb10
    /* nop */                                                   // 0x00622834: nop 
    v1 = 1;                                                     // 0x00622838: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x622884;                          // 0x0062283c: bne $v0, $v1, 0x622884
    /* nop */                                                   // 0x00622840: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00622844: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x622884;                           // 0x00622848: beqz $v0, 0x622884
    /* nop */                                                   // 0x0062284c: nop 
    v0 = *(uint16_t*)((s0) + 0x1010);                           // 0x00622850: lhu $v0, 0x1010($s0)
    if (v0 != 0) goto label_0x622884;                           // 0x00622854: bnez $v0, 0x622884
    /* nop */                                                   // 0x00622858: nop 
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x0062285c: lw $v1, 0xf88($s0)
    v0 = -0x11;                                                 // 0x00622860: addiu $v0, $zero, -0x11
    v1 = v1 | 0x10;                                             // 0x00622864: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x00622868: sw $v1, 0xf88($s0)
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x0062286c: lw $v1, 0xf90($s0)
    v1 = v1 | 0x10;                                             // 0x00622870: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x00622874: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf94);                             // 0x00622878: lw $v1, 0xf94($s0)
    v0 = v1 & v0;                                               // 0x0062287c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xf94) = v0;                            // 0x00622880: sw $v0, 0xf94($s0)
label_0x622884:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00622884: lbu $a0, 0xa($s0)
    v1 = 0x14;                                                  // 0x00622888: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x6228f4;                          // 0x0062288c: beq $a0, $v1, 0x6228f4
    v0 = 0xa;                                                   // 0x00622890: addiu $v0, $zero, 0xa
    if (a0 == v0) goto label_0x6228c8;                          // 0x00622894: beq $a0, $v0, 0x6228c8
    /* nop */                                                   // 0x00622898: nop 
    if (a0 == 0) goto label_0x6228ac;                           // 0x0062289c: beqz $a0, 0x6228ac
    /* nop */                                                   // 0x006228a0: nop 
    goto label_0x6229fc;                                        // 0x006228a4: b 0x6229fc
    v0 = 0;                                                     // 0x006228a8: move $v0, $zero
label_0x6228ac:
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x006228ac: sb $zero, 0xb4c($s0)
    a0 = s0;                                                    // 0x006228b0: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xc8f);                             // 0x006228b4: lbu $a2, 0xc8f($s0)
    func_0065f360();  // 65f360                                 // 0x006228b8: jal 0x65f360
    a1 = 2;                                                     // 0x006228bc: addiu $a1, $zero, 2
    goto label_0x6229f8;                                        // 0x006228c0: b 0x6229f8
    /* nop */                                                   // 0x006228c4: nop 
label_0x6228c8:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x006228c8: lw $v0, 0xf88($s0)
    v0 = v0 & 0x10;                                             // 0x006228cc: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6228f4;                           // 0x006228d0: beqz $v0, 0x6228f4
    /* nop */                                                   // 0x006228d4: nop 
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006228d8: sb $v1, 0xa($s0)
    v0 = 0x4b0;                                                 // 0x006228dc: addiu $v0, $zero, 0x4b0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006228e0: sh $v0, 0x12($s0)
    a0 = s0;                                                    // 0x006228e4: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xc8f);                             // 0x006228e8: lbu $a2, 0xc8f($s0)
    func_0065f360();  // 65f360                                 // 0x006228ec: jal 0x65f360
    a1 = 1;                                                     // 0x006228f0: addiu $a1, $zero, 1
label_0x6228f4:
    func_001afb50();  // 1afb50                                 // 0x006228f4: jal 0x1afb50
    /* nop */                                                   // 0x006228f8: nop 
    if (v0 != 0) goto label_0x622944;                           // 0x006228fc: bnez $v0, 0x622944
    /* nop */                                                   // 0x00622900: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00622904: lbu $v1, 0xa($s0)
    v0 = 0x14;                                                  // 0x00622908: addiu $v0, $zero, 0x14
    if (v1 != v0) goto label_0x6229f8;                          // 0x0062290c: bne $v1, $v0, 0x6229f8
    /* nop */                                                   // 0x00622910: nop 
    func_00585e20();  // 585e20                                 // 0x00622914: jal 0x585e20
    a0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00622918: lbu $a0, 0xc8f($s0)
    v1 = 1;                                                     // 0x0062291c: addiu $v1, $zero, 1
    v0 = 0x25;                                                  // 0x00622920: addiu $v0, $zero, 0x25
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622924: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00622928: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062292c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622930: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622934: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00622938: sb $zero, 0xb($s0)
    goto label_0x6229f8;                                        // 0x0062293c: b 0x6229f8
    /* nop */                                                   // 0x00622940: nop 
label_0x622944:
    v0 = *(uint8_t*)((s0) + 0xb4c);                             // 0x00622944: lbu $v0, 0xb4c($s0)
    if (v0 == 0) goto label_0x622964;                           // 0x00622948: beqz $v0, 0x622964
    /* nop */                                                   // 0x0062294c: nop 
    v1 = *(uint8_t*)((s0) + 0xb4d);                             // 0x00622950: lbu $v1, 0xb4d($s0)
    v0 = *(uint8_t*)((s0) + 0xdab);                             // 0x00622954: lbu $v0, 0xdab($s0)
    if (v1 == v0) goto label_0x622964;                          // 0x00622958: beq $v1, $v0, 0x622964
    /* nop */                                                   // 0x0062295c: nop 
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x00622960: sb $zero, 0xb4c($s0)
label_0x622964:
    v1 = *(uint8_t*)((s0) + 0xb4c);                             // 0x00622964: lbu $v1, 0xb4c($s0)
    v0 = 2;                                                     // 0x00622968: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6229cc;                          // 0x0062296c: beq $v1, $v0, 0x6229cc
    v0 = 0xa;                                                   // 0x00622970: addiu $v0, $zero, 0xa
    v0 = 1;                                                     // 0x00622974: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x622988;                          // 0x00622978: beq $v1, $v0, 0x622988
    /* nop */                                                   // 0x0062297c: nop 
    goto label_0x6229d4;                                        // 0x00622980: b 0x6229d4
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00622984: lh $v0, 0x12($s0)
label_0x622988:
    a2 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00622988: lbu $a2, 0xc8f($s0)
    a0 = s0;                                                    // 0x0062298c: move $a0, $s0
    func_005c9670();  // 5c9670                                 // 0x00622990: jal 0x5c9670
    a1 = 0;                                                     // 0x00622994: move $a1, $zero
    v1 = 1;                                                     // 0x00622998: addiu $v1, $zero, 1
    v0 = 0x25;                                                  // 0x0062299c: addiu $v0, $zero, 0x25
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006229a0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006229a4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006229a8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006229ac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006229b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006229b4: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006229b8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006229bc: jal 0x65d140
    a1 = 1;                                                     // 0x006229c0: addiu $a1, $zero, 1
    goto label_0x6229f8;                                        // 0x006229c4: b 0x6229f8
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x006229c8: sb $zero, 0xb4c($s0)
label_0x6229cc:
    goto label_0x6229f4;                                        // 0x006229cc: b 0x6229f4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006229d0: sb $v0, 0xa($s0)
label_0x6229d4:
    if (v0 == 0) goto label_0x6229e4;                           // 0x006229d4: beqz $v0, 0x6229e4
    /* nop */                                                   // 0x006229d8: nop 
    v0 = v0 + -1;                                               // 0x006229dc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006229e0: sh $v0, 0x12($s0)
label_0x6229e4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006229e4: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x6229f4;                           // 0x006229e8: bnez $v0, 0x6229f4
    v0 = 0xa;                                                   // 0x006229ec: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006229f0: sb $v0, 0xa($s0)
label_0x6229f4:
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x006229f4: sb $zero, 0xb4c($s0)
label_0x6229f8:
    v0 = 0;                                                     // 0x006229f8: move $v0, $zero
label_0x6229fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006229fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00622a00: lq $s0, 0($sp)
    return;                                                     // 0x00622a04: jr $ra
    sp = sp + 0x20;                                             // 0x00622a08: addiu $sp, $sp, 0x20
}