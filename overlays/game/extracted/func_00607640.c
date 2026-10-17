void func_00607640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00607640: addiu $sp, $sp, -0x30
    v0 = 0x18;                                                  // 0x00607644: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00607648: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0060764c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607650: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x00607654: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x607668;                          // 0x00607658: bne $v1, $v0, 0x607668
    s1 = a0;                                                    // 0x0060765c: move $s1, $a0
    goto label_0x60766c;                                        // 0x00607660: b 0x60766c
    v0 = 0;                                                     // 0x00607664: move $v0, $zero
label_0x607668:
    v0 = 5;                                                     // 0x00607668: addiu $v0, $zero, 5
label_0x60766c:
    s0 = v0 & 0xff;                                             // 0x0060766c: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x00607670: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00607674: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1f;                                             // 0x00607678: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x0060767c: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00607680: sh $v0, 0x546($s1)
    v1 = v0 & 0xff;                                             // 0x00607684: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00607688: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6076b0;                          // 0x0060768c: beq $v1, $v0, 0x6076b0
    /* nop */                                                   // 0x00607690: nop 
    v0 = 1;                                                     // 0x00607694: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6076a8;                          // 0x00607698: beq $v1, $v0, 0x6076a8
    /* nop */                                                   // 0x0060769c: nop 
    goto label_0x607708;                                        // 0x006076a0: b 0x607708
    a0 = s1;                                                    // 0x006076a4: move $a0, $s1
label_0x6076a8:
    goto label_0x607704;                                        // 0x006076a8: b 0x607704
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006076ac: sb $zero, 0xa($s1)
label_0x6076b0:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006076b0: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006076b4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006076b8: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006076bc: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006076c0: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006076c4: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006076c8: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006076cc: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006076d0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006076d4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006076d8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006076dc: sb $zero, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006076e0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006076e4: move $a0, $s1
    a1 = 0x2050;                                                // 0x006076e8: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x006076ec: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x006076f0: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x006076f4: jal 0x55efb0
    a0 = s1;                                                    // 0x006076f8: move $a0, $s1
    goto label_0x6077c8;                                        // 0x006076fc: b 0x6077c8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607700: ld $ra, 0x20($sp)
label_0x607704:
    a0 = s1;                                                    // 0x00607704: move $a0, $s1
label_0x607708:
    func_005438e0();  // 5438e0                                 // 0x00607708: jal 0x5438e0
    /* nop */                                                   // 0x0060770c: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607710: lbu $a0, 0xa($s1)
    v1 = 2;                                                     // 0x00607714: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6077b4;                          // 0x00607718: beq $a0, $v1, 0x6077b4
    v1 = 1;                                                     // 0x0060771c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607764;                          // 0x00607720: beq $a0, $v1, 0x607764
    /* nop */                                                   // 0x00607724: nop 
    if (a0 == 0) goto label_0x607738;                           // 0x00607728: beqz $a0, 0x607738
    /* nop */                                                   // 0x0060772c: nop 
    goto label_0x6077c4;                                        // 0x00607730: b 0x6077c4
    /* nop */                                                   // 0x00607734: nop 
label_0x607738:
    v0 = 0x32;                                                  // 0x00607738: addiu $v0, $zero, 0x32
    a0 = s1;                                                    // 0x0060773c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00607740: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00607744: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00607748: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0060774c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00607750: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607754: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00607758: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0060775c: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00607760: sw $zero, 0x4ec($s1)
label_0x607764:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607764: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00607768: move $a0, $s1
    v0 = v0 + 1;                                                // 0x0060776c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00607770: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607774: sb $v0, 0xa($s1)
    v1 = 0x41a0 << 16;                                          // 0x00607778: lui $v1, 0x41a0
    v0 = s0 & 0xff;                                             // 0x0060777c: andi $v0, $s0, 0xff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00607780: mtc1 $v1, $f13
    v0 = v0 + 1;                                                // 0x00607784: addiu $v0, $v0, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607788: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0060778c: move $a0, $s1
    v1 = v0 << 3;                                               // 0x00607790: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00607794: lui $v0, 0x72
    v0 = 0x0071dd60;  // v0 + -0x22a0                           // 0x00607798: addiu $v0, $v0, -0x22a0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060779c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006077a0: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x006077a4: jal 0x55efb0
    a0 = s1;                                                    // 0x006077a8: move $a0, $s1
    goto label_0x6077c4;                                        // 0x006077ac: b 0x6077c4
    /* nop */                                                   // 0x006077b0: nop 
label_0x6077b4:
    v0 = 0x3f80 << 16;                                          // 0x006077b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006077b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006077bc: jal 0x55eb00
    a0 = s1;                                                    // 0x006077c0: move $a0, $s1
label_0x6077c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006077c4: ld $ra, 0x20($sp)
label_0x6077c8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006077c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006077cc: lq $s0, 0($sp)
    return;                                                     // 0x006077d0: jr $ra
    sp = sp + 0x30;                                             // 0x006077d4: addiu $sp, $sp, 0x30
}