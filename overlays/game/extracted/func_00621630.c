void func_00621630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00621630: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x00621634: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00621638: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062163c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb4c);                             // 0x00621640: lbu $v1, 0xb4c($a0)
    if (v1 == v0) goto label_0x621668;                          // 0x00621644: beq $v1, $v0, 0x621668
    s0 = a0;                                                    // 0x00621648: move $s0, $a0
    v0 = 1;                                                     // 0x0062164c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x621660;                          // 0x00621650: beq $v1, $v0, 0x621660
    /* nop */                                                   // 0x00621654: nop 
    goto label_0x621670;                                        // 0x00621658: b 0x621670
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x0062165c: sb $zero, 0xb4c($s0)
label_0x621660:
    goto label_0x62166c;                                        // 0x00621660: b 0x62166c
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00621664: sb $v0, 0xb($s0)
label_0x621668:
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00621668: sb $v0, 0xb($s0)
label_0x62166c:
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x0062166c: sb $zero, 0xb4c($s0)
label_0x621670:
    v1 = *(uint8_t*)((s0) + 0xb4d);                             // 0x00621670: lbu $v1, 0xb4d($s0)
    v0 = *(uint8_t*)((s0) + 0xdab);                             // 0x00621674: lbu $v0, 0xdab($s0)
    if (v1 == v0) goto label_0x621684;                          // 0x00621678: beq $v1, $v0, 0x621684
    /* nop */                                                   // 0x0062167c: nop 
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621680: sb $zero, 0xb($s0)
label_0x621684:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00621684: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x00621688: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6216a4;                          // 0x0062168c: beq $v1, $v0, 0x6216a4
    v0 = 1;                                                     // 0x00621690: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6216a4;                          // 0x00621694: beq $v1, $v0, 0x6216a4
    /* nop */                                                   // 0x00621698: nop 
    goto label_0x621754;                                        // 0x0062169c: b 0x621754
    v0 = 0;                                                     // 0x006216a0: move $v0, $zero
label_0x6216a4:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006216a4: lbu $v0, 0xb($s0)
    a1 = 1;                                                     // 0x006216a8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6216c8;                          // 0x006216ac: bne $v0, $a1, 0x6216c8
    v0 = 3;                                                     // 0x006216b0: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x006216b4: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006216b8: jal 0x65d140
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006216bc: sb $v0, 0xa($s0)
    goto label_0x621754;                                        // 0x006216c0: b 0x621754
    v0 = 1;                                                     // 0x006216c4: addiu $v0, $zero, 1
label_0x6216c8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006216c8: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6216dc;                           // 0x006216cc: beqz $v0, 0x6216dc
    /* nop */                                                   // 0x006216d0: nop 
    v0 = v0 + -1;                                               // 0x006216d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006216d8: sh $v0, 0xc($s0)
label_0x6216dc:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006216dc: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6216f8;                           // 0x006216e0: beqz $v0, 0x6216f8
    /* nop */                                                   // 0x006216e4: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006216e8: lbu $v1, 0xb($s0)
    v0 = 2;                                                     // 0x006216ec: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x621750;                          // 0x006216f0: bne $v1, $v0, 0x621750
    /* nop */                                                   // 0x006216f4: nop 
label_0x6216f8:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006216f8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006216fc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00621700: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00621704: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00621708: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0062170c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00621710: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00621714: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00621718: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062171c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621720: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621724: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00621728: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0062172c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00621730: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00621734: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00621738: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0062173c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00621740: jal 0x55efb0
    a0 = s0;                                                    // 0x00621744: move $a0, $s0
    goto label_0x621754;                                        // 0x00621748: b 0x621754
    v0 = 1;                                                     // 0x0062174c: addiu $v0, $zero, 1
label_0x621750:
    v0 = 0;                                                     // 0x00621750: move $v0, $zero
label_0x621754:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621754: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621758: lq $s0, 0($sp)
    return;                                                     // 0x0062175c: jr $ra
    sp = sp + 0x20;                                             // 0x00621760: addiu $sp, $sp, 0x20
}