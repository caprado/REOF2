void func_00602610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00602610: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00602614: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00602618: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0060261c: move $s1, $a0
    func_006243c0();  // 6243c0                                 // 0x00602620: jal 0x6243c0
    *(vec128_t*)(sp) = s0;                                      // 0x00602624: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x602638;                           // 0x00602628: beqz $v0, 0x602638
    a0 = s1;                                                    // 0x0060262c: move $a0, $s1
    goto label_0x6027f8;                                        // 0x00602630: b 0x6027f8
    v0 = 1;                                                     // 0x00602634: addiu $v0, $zero, 1
label_0x602638:
    func_0055fb40();  // 55fb40                                 // 0x00602638: jal 0x55fb40
    a1 = 0x304;                                                 // 0x0060263c: addiu $a1, $zero, 0x304
    if (v0 != 0) goto label_0x602658;                           // 0x00602640: bnez $v0, 0x602658
    a0 = s1;                                                    // 0x00602644: move $a0, $s1
    func_0055fb40();  // 55fb40                                 // 0x00602648: jal 0x55fb40
    a1 = 0x311;                                                 // 0x0060264c: addiu $a1, $zero, 0x311
    if (v0 == 0) goto label_0x602790;                           // 0x00602650: beqz $v0, 0x602790
    /* nop */                                                   // 0x00602654: nop 
label_0x602658:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x00602658: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x602680;                           // 0x0060265c: beqz $v0, 0x602680
    /* nop */                                                   // 0x00602660: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00602664: lw $v0, 0xf90($s1)
    v1 = -0x10;                                                 // 0x00602668: addiu $v1, $zero, -0x10
    v0 = v0 & v1;                                               // 0x0060266c: and $v0, $v0, $v1
    *(uint32_t*)((s1) + 0xf90) = v0;                            // 0x00602670: sw $v0, 0xf90($s1)
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00602674: lw $v0, 0xf88($s1)
    v0 = v0 & v1;                                               // 0x00602678: and $v0, $v0, $v1
    *(uint32_t*)((s1) + 0xf88) = v0;                            // 0x0060267c: sw $v0, 0xf88($s1)
label_0x602680:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00602680: lbu $v1, 0xa($s1)
    v0 = 2;                                                     // 0x00602684: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6026d4;                          // 0x00602688: beq $v1, $v0, 0x6026d4
    v0 = 1;                                                     // 0x0060268c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6026d4;                          // 0x00602690: beq $v1, $v0, 0x6026d4
    /* nop */                                                   // 0x00602694: nop 
    if (v1 == 0) goto label_0x6026a8;                           // 0x00602698: beqz $v1, 0x6026a8
    /* nop */                                                   // 0x0060269c: nop 
    goto label_0x602794;                                        // 0x006026a0: b 0x602794
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x006026a4: lw $v1, 0xf90($s1)
label_0x6026a8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x006026a8: lbu $v1, 0x54b($s1)
    v0 = 0x31;                                                  // 0x006026ac: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x602790;                          // 0x006026b0: beq $v1, $v0, 0x602790
    a0 = 0x1e;                                                  // 0x006026b4: addiu $a0, $zero, 0x1e
    at = 0x31 << 16;                                            // 0x006026b8: lui $at, 0x31
    *(uint8_t*)((s1) + 0xce5) = a0;                             // 0x006026bc: sb $a0, 0xce5($s1)
    v0 = 0xf;                                                   // 0x006026c0: addiu $v0, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006026c4: lbu $v1, 0x37ac($at)
    if (v1 == 0) v0 = a0;                                       // 0x006026c8: movz $v0, $a0, $v1
    goto label_0x602790;                                        // 0x006026cc: b 0x602790
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006026d0: sh $v0, 0x12($s1)
label_0x6026d4:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x006026d4: lh $v1, 0x12($s1)
    s0 = *(uint8_t*)((s1) + 0xce5);                             // 0x006026d8: lbu $s0, 0xce5($s1)
    v0 = v1 + -1;                                               // 0x006026dc: addiu $v0, $v1, -1
    if (v1 > 0) goto label_0x602704;                            // 0x006026e0: bgtz $v1, 0x602704
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006026e4: sh $v0, 0x12($s1)
    at = 0x31 << 16;                                            // 0x006026e8: lui $at, 0x31
    v1 = 0xf;                                                   // 0x006026ec: addiu $v1, $zero, 0xf
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006026f0: lbu $a0, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x006026f4: addiu $v0, $zero, 0x1e
    if (a0 == 0) v1 = v0;                                       // 0x006026f8: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x006026fc: sh $v1, 0x12($s1)
    *(uint8_t*)((s1) + 0xce5) = v0;                             // 0x00602700: sb $v0, 0xce5($s1)
label_0x602704:
    func_00636960();  // 636960                                 // 0x00602704: jal 0x636960
    a0 = s1;                                                    // 0x00602708: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0060270c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00602710: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x60276c;                            // 0x00602714: bgtz $v0, 0x60276c
    v1 = 1;                                                     // 0x00602718: addiu $v1, $zero, 1
    v0 = 0xd6;                                                  // 0x0060271c: addiu $v0, $zero, 0xd6
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602720: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602724: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602728: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060272c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602730: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602734: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00602738: move $a0, $s1
    func_00559050();  // 559050                                 // 0x0060273c: jal 0x559050
    a1 = 0;                                                     // 0x00602740: move $a1, $zero
    v1 = v0 & 0xff;                                             // 0x00602744: andi $v1, $v0, 0xff
    v0 = 4;                                                     // 0x00602748: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x602760;                          // 0x0060274c: bne $v1, $v0, 0x602760
    /* nop */                                                   // 0x00602750: nop 
    v0 = 1;                                                     // 0x00602754: addiu $v0, $zero, 1
    goto label_0x602764;                                        // 0x00602758: b 0x602764
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0060275c: sb $v0, 0xb($s1)
label_0x602760:
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602760: sb $zero, 0xb($s1)
label_0x602764:
    goto label_0x6027f8;                                        // 0x00602764: b 0x6027f8
    v0 = 1;                                                     // 0x00602768: addiu $v0, $zero, 1
label_0x60276c:
    v1 = *(int8_t*)((s1) + 0xce5);                              // 0x0060276c: lb $v1, 0xce5($s1)
    v0 = s0 & 0xff;                                             // 0x00602770: andi $v0, $s0, 0xff
    if (v1 == v0) goto label_0x602790;                          // 0x00602774: beq $v1, $v0, 0x602790
    at = 0x31 << 16;                                            // 0x00602778: lui $at, 0x31
    v1 = 0xf;                                                   // 0x0060277c: addiu $v1, $zero, 0xf
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00602780: lbu $a0, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00602784: addiu $v0, $zero, 0x1e
    if (a0 == 0) v1 = v0;                                       // 0x00602788: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x0060278c: sh $v1, 0x12($s1)
label_0x602790:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00602790: lw $v1, 0xf90($s1)
label_0x602794:
    v0 = v1 & 8;                                                // 0x00602794: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6027c8;                           // 0x00602798: beqz $v0, 0x6027c8
    v0 = v1 & 4;                                                // 0x0060279c: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x006027a0: addiu $v1, $zero, 1
    v0 = 0x82;                                                  // 0x006027a4: addiu $v0, $zero, 0x82
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006027a8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006027ac: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006027b0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006027b4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006027b8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006027bc: sb $zero, 0xb($s1)
    goto label_0x6027f8;                                        // 0x006027c0: b 0x6027f8
    v0 = 1;                                                     // 0x006027c4: addiu $v0, $zero, 1
label_0x6027c8:
    if (v0 == 0) goto label_0x6027f4;                           // 0x006027c8: beqz $v0, 0x6027f4
    v1 = 1;                                                     // 0x006027cc: addiu $v1, $zero, 1
    v0 = 0x83;                                                  // 0x006027d0: addiu $v0, $zero, 0x83
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006027d4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006027d8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006027dc: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006027e0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006027e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006027e8: sb $zero, 0xb($s1)
    goto label_0x6027f8;                                        // 0x006027ec: b 0x6027f8
    v0 = 1;                                                     // 0x006027f0: addiu $v0, $zero, 1
label_0x6027f4:
    v0 = 0;                                                     // 0x006027f4: move $v0, $zero
label_0x6027f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006027f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006027fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00602800: lq $s0, 0($sp)
    return;                                                     // 0x00602804: jr $ra
    sp = sp + 0x30;                                             // 0x00602808: addiu $sp, $sp, 0x30
}