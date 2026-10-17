void func_005875f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005875f0: addiu $sp, $sp, -0x40
    v0 = -0xa;                                                  // 0x005875f4: addiu $v0, $zero, -0xa
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005875f8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005875fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587600: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587604: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587608: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058760c: move $s1, $a1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587610: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00587614: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x587654;                          // 0x00587618: bne $v1, $v0, 0x587654
    s0 = a2;                                                    // 0x0058761c: move $s0, $a2
    v0 = *(uint8_t*)((s0) + 0x48);                              // 0x00587620: lbu $v0, 0x48($s0)
    v0 = v0 + -1;                                               // 0x00587624: addiu $v0, $v0, -1
    *(uint8_t*)((s2) + 0x48) = v0;                              // 0x00587628: sb $v0, 0x48($s2)
    v0 = *(uint8_t*)((s0) + 0x47);                              // 0x0058762c: lbu $v0, 0x47($s0)
    *(uint8_t*)((s2) + 0x47) = v0;                              // 0x00587630: sb $v0, 0x47($s2)
    v0 = *(uint16_t*)((s0) + 0x34);                             // 0x00587634: lhu $v0, 0x34($s0)
    *(uint16_t*)((s2) + 0x34) = v0;                             // 0x00587638: sh $v0, 0x34($s2)
    v0 = *(uint8_t*)((s0) + 0x49);                              // 0x0058763c: lbu $v0, 0x49($s0)
    *(uint8_t*)((s2) + 0x49) = v0;                              // 0x00587640: sb $v0, 0x49($s2)
    v0 = *(uint16_t*)((s0) + 0x18);                             // 0x00587644: lhu $v0, 0x18($s0)
    *(uint16_t*)((s2) + 0x36) = v0;                             // 0x00587648: sh $v0, 0x36($s2)
    v0 = *(uint16_t*)((s2) + 0x18);                             // 0x0058764c: lhu $v0, 0x18($s2)
    *(uint16_t*)((s0) + 0x42) = v0;                             // 0x00587650: sh $v0, 0x42($s0)
label_0x587654:
    v0 = *(uint16_t*)((s0) + 0x40);                             // 0x00587654: lhu $v0, 0x40($s0)
    a0 = s2;                                                    // 0x00587658: move $a0, $s2
    func_005875b0();  // 5875b0                                 // 0x0058765c: jal 0x5875b0
    *(uint16_t*)((s2) + 0x40) = v0;                             // 0x00587660: sh $v0, 0x40($s2)
    v1 = *(uint16_t*)((s0) + 0x1c);                             // 0x00587664: lhu $v1, 0x1c($s0)
    a1 = v0 & 0xff;                                             // 0x00587668: andi $a1, $v0, 0xff
    v0 = -0xa;                                                  // 0x0058766c: addiu $v0, $zero, -0xa
    *(uint16_t*)((s2) + 0x1c) = v1;                             // 0x00587670: sh $v1, 0x1c($s2)
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587674: lw $t0, -0x5d74($gp)
    a0 = *(int8_t*)((t0) + 0x186);                              // 0x00587678: lb $a0, 0x186($t0)
    if (a0 != v0) goto label_0x5876a4;                          // 0x0058767c: bne $a0, $v0, 0x5876a4
    v1 = 1;                                                     // 0x00587680: addiu $v1, $zero, 1
    *(uint16_t*)((s2) + 0x1e) = 0;                              // 0x00587684: sh $zero, 0x1e($s2)
    *(uint16_t*)((s2) + 0x24) = 0;                              // 0x00587688: sh $zero, 0x24($s2)
    *(uint8_t*)((s2) + 0x44) = 0;                               // 0x0058768c: sb $zero, 0x44($s2)
    v0 = *(uint16_t*)((s0) + 0x20);                             // 0x00587690: lhu $v0, 0x20($s0)
    *(uint16_t*)((s2) + 0x20) = v0;                             // 0x00587694: sh $v0, 0x20($s2)
    v0 = *(uint8_t*)((s0) + 0x46);                              // 0x00587698: lbu $v0, 0x46($s0)
    goto label_0x587784;                                        // 0x0058769c: b 0x587784
    *(uint8_t*)((s2) + 0x46) = v0;                              // 0x005876a0: sb $v0, 0x46($s2)
label_0x5876a4:
    if (a0 != v1) goto label_0x58774c;                          // 0x005876a4: bne $a0, $v1, 0x58774c
    /* nop */                                                   // 0x005876a8: nop 
    v0 = *(uint8_t*)((s2) + 0x48);                              // 0x005876ac: lbu $v0, 0x48($s2)
    if (v0 != v1) goto label_0x587718;                          // 0x005876b0: bne $v0, $v1, 0x587718
    /* nop */                                                   // 0x005876b4: nop 
    v1 = a1 & 0xff;                                             // 0x005876b8: andi $v1, $a1, 0xff
    a3 = *(uint16_t*)((s1) + 0x2a);                             // 0x005876bc: lhu $a3, 0x2a($s1)
    v0 = v1 << 1;                                               // 0x005876c0: sll $v0, $v1, 1
    a2 = *(uint16_t*)((s1) + 0x2e);                             // 0x005876c4: lhu $a2, 0x2e($s1)
    v0 = v0 + v1;                                               // 0x005876c8: addu $v0, $v0, $v1
    a1 = *(uint16_t*)((s2) + 0x30);                             // 0x005876cc: lhu $a1, 0x30($s2)
    v0 = v0 << 3;                                               // 0x005876d0: sll $v0, $v0, 3
    a0 = *(uint16_t*)((s2) + 0x1e);                             // 0x005876d4: lhu $a0, 0x1e($s2)
    v1 = v0 - v1;                                               // 0x005876d8: subu $v1, $v0, $v1
    v1 = v1 << 2;                                               // 0x005876dc: sll $v1, $v1, 2
    v0 = *(uint16_t*)((s2) + 0x40);                             // 0x005876e0: lhu $v0, 0x40($s2)
    v1 = v1 + t0;                                               // 0x005876e4: addu $v1, $v1, $t0
    v1 = *(uint16_t*)((v1) + 0x250a);                           // 0x005876e8: lhu $v1, 0x250a($v1)
    a2 = a3 + a2;                                               // 0x005876ec: addu $a2, $a3, $a2
    a1 = a1 + a2;                                               // 0x005876f0: addu $a1, $a1, $a2
    a1 = a0 + a1;                                               // 0x005876f4: addu $a1, $a0, $a1
    v0 = v1 + v0;                                               // 0x005876f8: addu $v0, $v1, $v0
    at = (a1 < v0) ? 1 : 0;                                     // 0x005876fc: slt $at, $a1, $v0
    if (at == 0) goto label_0x587718;                           // 0x00587700: beqz $at, 0x587718
    /* nop */                                                   // 0x00587704: nop 
    v0 = v0 - a1;                                               // 0x00587708: subu $v0, $v0, $a1
    v0 = v0 & 0xffff;                                           // 0x0058770c: andi $v0, $v0, 0xffff
    v0 = a0 + v0;                                               // 0x00587710: addu $v0, $a0, $v0
    *(uint16_t*)((s2) + 0x1e) = v0;                             // 0x00587714: sh $v0, 0x1e($s2)
label_0x587718:
    a0 = *(uint16_t*)((s2) + 0x30);                             // 0x00587718: lhu $a0, 0x30($s2)
    v1 = *(uint16_t*)((s2) + 0x1e);                             // 0x0058771c: lhu $v1, 0x1e($s2)
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00587720: lhu $v0, 0x1e($s1)
    a0 = a0 << 1;                                               // 0x00587724: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00587728: addu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058772c: slt $at, $v0, $v1
    if (at == 0) goto label_0x587740;                           // 0x00587730: beqz $at, 0x587740
    /* nop */                                                   // 0x00587734: nop 
    goto label_0x587784;                                        // 0x00587738: b 0x587784
    *(uint16_t*)((s1) + 0x1e) = v1;                             // 0x0058773c: sh $v1, 0x1e($s1)
label_0x587740:
    v0 = v0 - a0;                                               // 0x00587740: subu $v0, $v0, $a0
    goto label_0x587784;                                        // 0x00587744: b 0x587784
    *(uint16_t*)((s2) + 0x1e) = v0;                             // 0x00587748: sh $v0, 0x1e($s2)
label_0x58774c:
    if (a0 != 0) goto label_0x587784;                           // 0x0058774c: bnez $a0, 0x587784
    /* nop */                                                   // 0x00587750: nop 
    a0 = *(uint16_t*)((s2) + 0x30);                             // 0x00587754: lhu $a0, 0x30($s2)
    v1 = *(uint16_t*)((s2) + 0x1e);                             // 0x00587758: lhu $v1, 0x1e($s2)
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x0058775c: lhu $v0, 0x1e($s1)
    a0 = a0 << 1;                                               // 0x00587760: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00587764: addu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00587768: slt $at, $v0, $v1
    if (at == 0) goto label_0x58777c;                           // 0x0058776c: beqz $at, 0x58777c
    /* nop */                                                   // 0x00587770: nop 
    goto label_0x587784;                                        // 0x00587774: b 0x587784
    *(uint16_t*)((s1) + 0x1e) = v1;                             // 0x00587778: sh $v1, 0x1e($s1)
label_0x58777c:
    v0 = v0 - a0;                                               // 0x0058777c: subu $v0, $v0, $a0
    *(uint16_t*)((s2) + 0x1e) = v0;                             // 0x00587780: sh $v0, 0x1e($s2)
label_0x587784:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00587784: lhu $v0, 0x28($s0)
    *(uint16_t*)((s2) + 0x28) = v0;                             // 0x00587788: sh $v0, 0x28($s2)
    a0 = *(uint16_t*)((s1) + 0x2a);                             // 0x0058778c: lhu $a0, 0x2a($s1)
    v1 = *(uint16_t*)((s1) + 0x2e);                             // 0x00587790: lhu $v1, 0x2e($s1)
    v0 = *(uint16_t*)((s2) + 0x30);                             // 0x00587794: lhu $v0, 0x30($s2)
    v1 = a0 + v1;                                               // 0x00587798: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x0058779c: addu $v0, $v0, $v1
    *(uint16_t*)((s2) + 0x2a) = v0;                             // 0x005877a0: sh $v0, 0x2a($s2)
    *(uint16_t*)((s2) + 0x2c) = 0;                              // 0x005877a4: sh $zero, 0x2c($s2)
    *(uint16_t*)((s2) + 0x2e) = 0;                              // 0x005877a8: sh $zero, 0x2e($s2)
    v0 = *(uint8_t*)((s2) + 0x47);                              // 0x005877ac: lbu $v0, 0x47($s2)
    if (v0 != 0) goto label_0x58782c;                           // 0x005877b0: bnez $v0, 0x58782c
    /* nop */                                                   // 0x005877b4: nop 
    a1 = *(uint16_t*)((s2) + 0x30);                             // 0x005877b8: lhu $a1, 0x30($s2)
    v0 = -0xa;                                                  // 0x005877bc: addiu $v0, $zero, -0xa
    a2 = *(uint16_t*)((s2) + 0x1c);                             // 0x005877c0: lhu $a2, 0x1c($s2)
    a0 = *(uint16_t*)((s2) + 0x32);                             // 0x005877c4: lhu $a0, 0x32($s2)
    v1 = *(uint16_t*)((s1) + 0x2c);                             // 0x005877c8: lhu $v1, 0x2c($s1)
    a1 = a1 << 1;                                               // 0x005877cc: sll $a1, $a1, 1
    a1 = a2 + a1;                                               // 0x005877d0: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x005877d4: addu $a0, $a0, $a1
    a0 = a0 & 0xffff;                                           // 0x005877d8: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x005877dc: addu $v1, $v1, $a0
    *(uint16_t*)((s1) + 0x2c) = v1;                             // 0x005877e0: sh $v1, 0x2c($s1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005877e4: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005877e8: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x5878e8;                          // 0x005877ec: bne $v1, $v0, 0x5878e8
    /* nop */                                                   // 0x005877f0: nop 
    a0 = *(uint16_t*)((s2) + 0x30);                             // 0x005877f4: lhu $a0, 0x30($s2)
    a1 = *(uint16_t*)((s2) + 0x1c);                             // 0x005877f8: lhu $a1, 0x1c($s2)
    v1 = *(uint16_t*)((s2) + 0x32);                             // 0x005877fc: lhu $v1, 0x32($s2)
    v0 = *(uint16_t*)((s1) + 0x20);                             // 0x00587800: lhu $v0, 0x20($s1)
    a0 = a0 << 1;                                               // 0x00587804: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x00587808: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0058780c: addu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x00587810: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x00587814: addu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x20) = v0;                             // 0x00587818: sh $v0, 0x20($s1)
    v0 = *(uint8_t*)((s1) + 0x44);                              // 0x0058781c: lbu $v0, 0x44($s1)
    v0 = v0 + 1;                                                // 0x00587820: addiu $v0, $v0, 1
    goto label_0x5878e8;                                        // 0x00587824: b 0x5878e8
    *(uint8_t*)((s1) + 0x44) = v0;                              // 0x00587828: sb $v0, 0x44($s1)
label_0x58782c:
    v0 = *(uint8_t*)((s2) + 0x49);                              // 0x0058782c: lbu $v0, 0x49($s2)
    if (v0 == 0) goto label_0x5878e8;                           // 0x00587830: beqz $v0, 0x5878e8
    /* nop */                                                   // 0x00587834: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587838: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058783c: lui $at, 1
    a0 = *(uint16_t*)((s2) + 0x34);                             // 0x00587840: lhu $a0, 0x34($s2)
    v0 = -0xa;                                                  // 0x00587844: addiu $v0, $zero, -0xa
    at = v1 + at;                                               // 0x00587848: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2768) = a0;                          // 0x0058784c: sh $a0, -0x2768($at)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587850: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587854: lui $at, 1
    v1 = *(uint16_t*)((s1) + 0x2c);                             // 0x00587858: lhu $v1, 0x2c($s1)
    at = a2 + at;                                               // 0x0058785c: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x2768);                          // 0x00587860: lhu $a1, -0x2768($at)
    a0 = a1 << 1;                                               // 0x00587864: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00587868: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0058786c: sll $a0, $a0, 3
    a0 = a0 - a1;                                               // 0x00587870: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00587874: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x00587878: addu $a0, $a2, $a0
    a1 = *(uint16_t*)((a0) + 0x2510);                           // 0x0058787c: lhu $a1, 0x2510($a0)
    a3 = a0 + 0x24e0;                                           // 0x00587880: addiu $a3, $a0, 0x24e0
    a2 = *(uint16_t*)((a0) + 0x24fc);                           // 0x00587884: lhu $a2, 0x24fc($a0)
    a1 = a1 << 1;                                               // 0x00587888: sll $a1, $a1, 1
    a0 = *(uint16_t*)((a0) + 0x2512);                           // 0x0058788c: lhu $a0, 0x2512($a0)
    a1 = a2 + a1;                                               // 0x00587890: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x00587894: addu $a0, $a0, $a1
    a0 = a0 & 0xffff;                                           // 0x00587898: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x0058789c: addu $v1, $v1, $a0
    *(uint16_t*)((s1) + 0x2c) = v1;                             // 0x005878a0: sh $v1, 0x2c($s1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005878a4: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005878a8: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x5878e8;                          // 0x005878ac: bne $v1, $v0, 0x5878e8
    /* nop */                                                   // 0x005878b0: nop 
    a0 = *(uint16_t*)((a3) + 0x30);                             // 0x005878b4: lhu $a0, 0x30($a3)
    a1 = *(uint16_t*)((a3) + 0x1c);                             // 0x005878b8: lhu $a1, 0x1c($a3)
    v1 = *(uint16_t*)((a3) + 0x32);                             // 0x005878bc: lhu $v1, 0x32($a3)
    v0 = *(uint16_t*)((s1) + 0x20);                             // 0x005878c0: lhu $v0, 0x20($s1)
    a0 = a0 << 1;                                               // 0x005878c4: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x005878c8: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x005878cc: addu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x005878d0: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x005878d4: addu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x20) = v0;                             // 0x005878d8: sh $v0, 0x20($s1)
    v0 = *(uint8_t*)((s1) + 0x44);                              // 0x005878dc: lbu $v0, 0x44($s1)
    v0 = v0 + 1;                                                // 0x005878e0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x44) = v0;                              // 0x005878e4: sb $v0, 0x44($s1)
label_0x5878e8:
    *(uint8_t*)((s2) + 0x4e) = 0;                               // 0x005878e8: sb $zero, 0x4e($s2)
    at = 0 | 0xd892;                                            // 0x005878ec: ori $at, $zero, 0xd892
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005878f0: lw $v0, -0x5d74($gp)
    v1 = v0 + at;                                               // 0x005878f4: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x005878f8: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x587910;                           // 0x005878fc: beqz $v0, 0x587910
    /* nop */                                                   // 0x00587900: nop 
    v0 = v0 + -1;                                               // 0x00587904: addiu $v0, $v0, -1
    goto label_0x587918;                                        // 0x00587908: b 0x587918
    *(uint8_t*)(v1) = v0;                                       // 0x0058790c: sb $v0, 0($v1)
label_0x587910:
    goto label_0x58791c;                                        // 0x00587910: b 0x58791c
    v0 = -1;                                                    // 0x00587914: addiu $v0, $zero, -1
label_0x587918:
    v0 = 0;                                                     // 0x00587918: move $v0, $zero
label_0x58791c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058791c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587920: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587924: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587928: lq $s0, 0($sp)
    return;                                                     // 0x0058792c: jr $ra
    sp = sp + 0x40;                                             // 0x00587930: addiu $sp, $sp, 0x40
}