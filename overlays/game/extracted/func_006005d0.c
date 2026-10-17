void func_006005d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006005d0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x006005d4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006005d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006005dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006005e0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x006005e4: move $s0, $a1
    a1 = *(int8_t*)(a1);                                        // 0x006005e8: lb $a1, 0($a1)
    if (a1 == v1) goto label_0x600714;                          // 0x006005ec: beq $a1, $v1, 0x600714
    s1 = a0;                                                    // 0x006005f0: move $s1, $a0
    a2 = 3;                                                     // 0x006005f4: addiu $a2, $zero, 3
    if (a1 == a2) goto label_0x6006ec;                          // 0x006005f8: beq $a1, $a2, 0x6006ec
    v1 = 2;                                                     // 0x006005fc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6006dc;                          // 0x00600600: beq $a1, $v1, 0x6006dc
    a0 = 1;                                                     // 0x00600604: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x600694;                          // 0x00600608: beq $a1, $a0, 0x600694
    /* nop */                                                   // 0x0060060c: nop 
    if (a1 == 0) goto label_0x600620;                           // 0x00600610: beqz $a1, 0x600620
    /* nop */                                                   // 0x00600614: nop 
    goto label_0x600744;                                        // 0x00600618: b 0x600744
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060061c: ld $ra, 0x20($sp)
label_0x600620:
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00600620: sh $zero, 8($s0)
    func_00693bf0();  // 693bf0                                 // 0x00600624: jal 0x693bf0
    a1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x00600628: lhu $a1, 0xbc8($s1)
    if (v0 == 0) goto label_0x60065c;                           // 0x0060062c: beqz $v0, 0x60065c
    /* nop */                                                   // 0x00600630: nop 
    a0 = *(int16_t*)((v0) + 0xdcc);                             // 0x00600634: lh $a0, 0xdcc($v0)
    if (a0 >= 0) goto label_0x600648;                           // 0x00600638: bgez $a0, 0x600648
    v1 = a0 >> 1;                                               // 0x0060063c: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00600640: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00600644: sra $v1, $v1, 1
label_0x600648:
    a0 = v1 + 0x1e;                                             // 0x00600648: addiu $a0, $v1, 0x1e
    v1 = 1;                                                     // 0x0060064c: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 8) = a0;                                // 0x00600650: sh $a0, 8($s0)
    goto label_0x600740;                                        // 0x00600654: b 0x600740
    *(uint8_t*)(s0) = v1;                                       // 0x00600658: sb $v1, 0($s0)
label_0x60065c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0060065c: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x600688;                           // 0x00600660: bnez $v1, 0x600688
    /* nop */                                                   // 0x00600664: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x00600668: lb $v1, 1($s1)
    if (v1 == 0) goto label_0x600680;                           // 0x0060066c: beqz $v1, 0x600680
    v1 = 8;                                                     // 0x00600670: addiu $v1, $zero, 8
    v1 = 1;                                                     // 0x00600674: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xdac) = v1;                             // 0x00600678: sb $v1, 0xdac($s1)
    v1 = 8;                                                     // 0x0060067c: addiu $v1, $zero, 8
label_0x600680:
    goto label_0x600740;                                        // 0x00600680: b 0x600740
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00600684: sh $v1, 0xc($s0)
label_0x600688:
    v1 = v1 + -1;                                               // 0x00600688: addiu $v1, $v1, -1
    goto label_0x600740;                                        // 0x0060068c: b 0x600740
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00600690: sh $v1, 0xc($s0)
label_0x600694:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00600694: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x6006d0;                           // 0x00600698: bnez $v1, 0x6006d0
    /* nop */                                                   // 0x0060069c: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x006006a0: sh $zero, 8($s0)
    *(uint8_t*)(s0) = 0;                                        // 0x006006a4: sb $zero, 0($s0)
    func_00693bf0();  // 693bf0                                 // 0x006006a8: jal 0x693bf0
    a1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x006006ac: lhu $a1, 0xbc8($s1)
    if (v0 == 0) goto label_0x600740;                           // 0x006006b0: beqz $v0, 0x600740
    /* nop */                                                   // 0x006006b4: nop 
    a0 = *(int16_t*)((v0) + 0xdcc);                             // 0x006006b8: lh $a0, 0xdcc($v0)
    v1 = 2;                                                     // 0x006006bc: addiu $v1, $zero, 2
    a0 = a0 + 0x1e;                                             // 0x006006c0: addiu $a0, $a0, 0x1e
    *(uint16_t*)((s0) + 8) = a0;                                // 0x006006c4: sh $a0, 8($s0)
    goto label_0x600740;                                        // 0x006006c8: b 0x600740
    *(uint8_t*)(s0) = v1;                                       // 0x006006cc: sb $v1, 0($s0)
label_0x6006d0:
    v1 = v1 + -1;                                               // 0x006006d0: addiu $v1, $v1, -1
    goto label_0x600740;                                        // 0x006006d4: b 0x600740
    *(uint16_t*)((s0) + 8) = v1;                                // 0x006006d8: sh $v1, 8($s0)
label_0x6006dc:
    *(uint8_t*)(s0) = a2;                                       // 0x006006dc: sb $a2, 0($s0)
    v1 = 1;                                                     // 0x006006e0: addiu $v1, $zero, 1
    goto label_0x600740;                                        // 0x006006e4: b 0x600740
    *(uint8_t*)((s1) + 0xdac) = v1;                             // 0x006006e8: sb $v1, 0xdac($s1)
label_0x6006ec:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x006006ec: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x006006f0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x006006f4: sh $v0, 8($s0)
    a1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x006006f8: lhu $a1, 0xbc8($s1)
    func_00693c90();  // 693c90                                 // 0x006006fc: jal 0x693c90
    a0 = 1;                                                     // 0x00600700: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x600740;                           // 0x00600704: bnez $v0, 0x600740
    v1 = 4;                                                     // 0x00600708: addiu $v1, $zero, 4
    goto label_0x600740;                                        // 0x0060070c: b 0x600740
    *(uint8_t*)(s0) = v1;                                       // 0x00600710: sb $v1, 0($s0)
label_0x600714:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00600714: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00600718: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0060071c: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00600720: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00600724: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x600740;                           // 0x00600728: bgez $v1, 0x600740
    /* nop */                                                   // 0x0060072c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x00600730: sb $zero, 0($s0)
    v1 = 8;                                                     // 0x00600734: addiu $v1, $zero, 8
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00600738: sh $zero, 8($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0060073c: sh $v1, 0xc($s0)
label_0x600740:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00600740: ld $ra, 0x20($sp)
label_0x600744:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00600744: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00600748: lq $s0, 0($sp)
    return;                                                     // 0x0060074c: jr $ra
    sp = sp + 0x30;                                             // 0x00600750: addiu $sp, $sp, 0x30
}