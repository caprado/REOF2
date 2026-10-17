void func_006595b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006595b0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006595b4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006595b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006595bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006595c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006595c4: move $s1, $a0
    s0 = a1;                                                    // 0x006595c8: move $s0, $a1
    func_001b8a80();  // 1b8a80                                 // 0x006595cc: jal 0x1b8a80
    a1 = 6;                                                     // 0x006595d0: addiu $a1, $zero, 6
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x006595d4: lw $v0, 0x138($s1)
    a1 = s0;                                                    // 0x006595d8: move $a1, $s0
    a0 = s1;                                                    // 0x006595dc: move $a0, $s1
    a2 = 0x3e8;                                                 // 0x006595e0: addiu $a2, $zero, 0x3e8
    v0 = v0 << 1;                                               // 0x006595e4: sll $v0, $v0, 1
    func_00615a40();  // 615a40                                 // 0x006595e8: jal 0x615a40
    *(uint32_t*)((s1) + 0x138) = v0;                            // 0x006595ec: sw $v0, 0x138($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x006595f0: dsll32 $s0, $v0, 0x18
    a1 = 1;                                                     // 0x006595f4: addiu $a1, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006595f8: dsra32 $s0, $s0, 0x18
    if (s0 != a1) goto label_0x659624;                          // 0x006595fc: bne $s0, $a1, 0x659624
    /* nop */                                                   // 0x00659600: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00659604: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x00659608: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0065960c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x00659610: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00659614: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00659618: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0065961c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x00659620: sb $a1, 0($v0)
label_0x659624:
    v0 = 1;                                                     // 0x00659624: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x659638;                          // 0x00659628: bne $s0, $v0, 0x659638
    a0 = s1;                                                    // 0x0065962c: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x00659630: jal 0x57c6c0
    a1 = 0;                                                     // 0x00659634: move $a1, $zero
label_0x659638:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00659638: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x0065963c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x00659640: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00659644: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x00659648: sb $v1, 0xbfd($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0065964c: lbu $v1, 8($s1)
    if (v1 != v0) goto label_0x6596f0;                          // 0x00659650: bne $v1, $v0, 0x6596f0
    a0 = 3;                                                     // 0x00659654: addiu $a0, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x00659658: lbu $v1, 0x115($s1)
    v0 = 6;                                                     // 0x0065965c: addiu $v0, $zero, 6
    v1 = v1 | 1;                                                // 0x00659660: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x00659664: sb $v1, 0x115($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00659668: lh $v1, 0x520($s1)
    if (v1 == v0) goto label_0x65967c;                          // 0x0065966c: beq $v1, $v0, 0x65967c
    v0 = 7;                                                     // 0x00659670: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x659690;                          // 0x00659674: bne $v1, $v0, 0x659690
    /* nop */                                                   // 0x00659678: nop 
label_0x65967c:
    v1 = 3;                                                     // 0x0065967c: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x00659680: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659684: sb $v1, 8($s1)
    goto label_0x65977c;                                        // 0x00659688: b 0x65977c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0065968c: sb $v0, 9($s1)
label_0x659690:
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00659690: lbu $v0, 9($s1)
    v1 = 1;                                                     // 0x00659694: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6596c8;                          // 0x00659698: bne $v0, $v1, 0x6596c8
    /* nop */                                                   // 0x0065969c: nop 
    if (s0 != v1) goto label_0x6596b8;                          // 0x006596a0: bne $s0, $v1, 0x6596b8
    a1 = s1 + 0xcf0;                                            // 0x006596a4: addiu $a1, $s1, 0xcf0
    v0 = 3;                                                     // 0x006596a8: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006596ac: sb $v0, 8($s1)
    goto label_0x65977c;                                        // 0x006596b0: b 0x65977c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006596b4: sb $v1, 9($s1)
label_0x6596b8:
    func_0057c2b0();  // 57c2b0                                 // 0x006596b8: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x006596bc: addiu $a0, $gp, -0x7400
    goto label_0x659788;                                        // 0x006596c0: b 0x659788
    v0 = 2;                                                     // 0x006596c4: addiu $v0, $zero, 2
label_0x6596c8:
    if (s0 != v1) goto label_0x6596e0;                          // 0x006596c8: bne $s0, $v1, 0x6596e0
    a1 = s1 + 0xcf0;                                            // 0x006596cc: addiu $a1, $s1, 0xcf0
    v0 = 3;                                                     // 0x006596d0: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006596d4: sb $v0, 8($s1)
    goto label_0x65977c;                                        // 0x006596d8: b 0x65977c
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006596dc: sb $zero, 9($s1)
label_0x6596e0:
    func_0057c2b0();  // 57c2b0                                 // 0x006596e0: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x006596e4: addiu $a0, $gp, -0x7400
    goto label_0x659788;                                        // 0x006596e8: b 0x659788
    v0 = 2;                                                     // 0x006596ec: addiu $v0, $zero, 2
label_0x6596f0:
    if (v1 != a0) goto label_0x65970c;                          // 0x006596f0: bne $v1, $a0, 0x65970c
    v0 = 4;                                                     // 0x006596f4: addiu $v0, $zero, 4
    a1 = s1 + 0xcf0;                                            // 0x006596f8: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x006596fc: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659700: addiu $a0, $gp, -0x7400
    goto label_0x659788;                                        // 0x00659704: b 0x659788
    v0 = 2;                                                     // 0x00659708: addiu $v0, $zero, 2
label_0x65970c:
    if (v1 != v0) goto label_0x659748;                          // 0x0065970c: bne $v1, $v0, 0x659748
    /* nop */                                                   // 0x00659710: nop 
    v1 = 1;                                                     // 0x00659714: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x659738;                          // 0x00659718: bne $s0, $v1, 0x659738
    a1 = s1 + 0xcf0;                                            // 0x0065971c: addiu $a1, $s1, 0xcf0
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00659720: lbu $v0, 9($s1)
    if (v0 != v1) goto label_0x659738;                          // 0x00659724: bne $v0, $v1, 0x659738
    /* nop */                                                   // 0x00659728: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0065972c: sb $a0, 8($s1)
    goto label_0x65977c;                                        // 0x00659730: b 0x65977c
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00659734: sb $zero, 9($s1)
label_0x659738:
    func_0057c2b0();  // 57c2b0                                 // 0x00659738: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x0065973c: addiu $a0, $gp, -0x7400
    goto label_0x659788;                                        // 0x00659740: b 0x659788
    v0 = 2;                                                     // 0x00659744: addiu $v0, $zero, 2
label_0x659748:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00659748: lh $v1, 0x520($s1)
    v0 = 6;                                                     // 0x0065974c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x659760;                          // 0x00659750: beq $v1, $v0, 0x659760
    v0 = 7;                                                     // 0x00659754: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x659774;                          // 0x00659758: bne $v1, $v0, 0x659774
    /* nop */                                                   // 0x0065975c: nop 
label_0x659760:
    v1 = 3;                                                     // 0x00659760: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x00659764: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659768: sb $v1, 8($s1)
    goto label_0x65977c;                                        // 0x0065976c: b 0x65977c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659770: sb $v0, 9($s1)
label_0x659774:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00659774: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00659778: sb $zero, 9($s1)
label_0x65977c:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0065977c: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x00659780: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00659784: sb $zero, 0xb($s1)
label_0x659788:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00659788: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065978c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00659790: lq $s0, 0($sp)
    return;                                                     // 0x00659794: jr $ra
    sp = sp + 0x30;                                             // 0x00659798: addiu $sp, $sp, 0x30
}