void func_00549510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00549510: addiu $sp, $sp, -0xd0
    v0 = 0x5e << 16;                                            // 0x00549514: lui $v0, 0x5e
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00549518: sd $ra, 0x90($sp)
    v0 = 0x005d8f00;  // v0 + -0x7100                           // 0x0054951c: addiu $v0, $v0, -0x7100
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00549520: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00549524: sq $s7, 0x70($sp)
    fp = sp + 0xb0;                                             // 0x00549528: addiu $fp, $sp, 0xb0
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054952c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00549530: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00549534: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00549538: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054953c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00549540: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549544: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549548: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x22);                             // 0x0054954c: lhu $v1, 0x22($a0)
    v1 = v1 << 2;                                               // 0x00549550: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00549554: addu $v0, $v0, $v1
    s4 = *(int32_t*)(v0);                                       // 0x00549558: lw $s4, 0($v0)
label_0x54955c:
    v0 = *(uint16_t*)((s4) + 2);                                // 0x0054955c: lhu $v0, 2($s4)
    v0 = v0 & 0x2000;                                           // 0x00549560: andi $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x549580;                           // 0x00549564: bnez $v0, 0x549580
    a0 = 0x5e;                                                  // 0x00549568: addiu $a0, $zero, 0x5e
    a0 = 0x5e;                                                  // 0x0054956c: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00549570: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00549574: addiu $a1, $zero, 0x32
    goto label_0x54958c;                                        // 0x00549578: b 0x54958c
    a0 = *(uint16_t*)((s4) + 2);                                // 0x0054957c: lhu $a0, 2($s4)
label_0x549580:
    func_001aefd0();  // 1aefd0                                 // 0x00549580: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x00549584: addiu $a1, $zero, 0x12
    a0 = *(uint16_t*)((s4) + 2);                                // 0x00549588: lhu $a0, 2($s4)
label_0x54958c:
    v0 = *(uint16_t*)((s5) + 0x24);                             // 0x0054958c: lhu $v0, 0x24($s5)
    v1 = a0 ^ v0;                                               // 0x00549590: xor $v1, $a0, $v0
    v0 = v1 & 0x400;                                            // 0x00549594: andi $v0, $v1, 0x400
    if (v0 != 0) goto label_0x5495b4;                           // 0x00549598: bnez $v0, 0x5495b4
    /* nop */                                                   // 0x0054959c: nop 
    s2 = *(int16_t*)((s4) + 0x12);                              // 0x005495a0: lh $s2, 0x12($s4)
    s0 = *(int16_t*)((s4) + 0xe);                               // 0x005495a4: lh $s0, 0xe($s4)
    s1 = *(int16_t*)((s4) + 0xc);                               // 0x005495a8: lh $s1, 0xc($s4)
    goto label_0x5495c4;                                        // 0x005495ac: b 0x5495c4
    s3 = *(int16_t*)((s4) + 0x10);                              // 0x005495b0: lh $s3, 0x10($s4)
label_0x5495b4:
    s3 = *(int16_t*)((s5) + 0x44);                              // 0x005495b4: lh $s3, 0x44($s5)
    s2 = *(int16_t*)((s5) + 0x46);                              // 0x005495b8: lh $s2, 0x46($s5)
    s0 = *(int16_t*)((s5) + 0x42);                              // 0x005495bc: lh $s0, 0x42($s5)
    s1 = *(int16_t*)((s5) + 0x40);                              // 0x005495c0: lh $s1, 0x40($s5)
label_0x5495c4:
    v0 = v1 & 0x200;                                            // 0x005495c4: andi $v0, $v1, 0x200
    if (v0 != 0) goto label_0x5495dc;                           // 0x005495c8: bnez $v0, 0x5495dc
    /* nop */                                                   // 0x005495cc: nop 
    s7 = *(int16_t*)((s4) + 0xa);                               // 0x005495d0: lh $s7, 0xa($s4)
    goto label_0x5495e4;                                        // 0x005495d4: b 0x5495e4
    s6 = *(int16_t*)((s4) + 8);                                 // 0x005495d8: lh $s6, 8($s4)
label_0x5495dc:
    s6 = *(int16_t*)((s5) + 0x3c);                              // 0x005495dc: lh $s6, 0x3c($s5)
    s7 = *(int16_t*)((s5) + 0x3e);                              // 0x005495e0: lh $s7, 0x3e($s5)
label_0x5495e4:
    v0 = a0 & 0x800;                                            // 0x005495e4: andi $v0, $a0, 0x800
    if (v0 != 0) goto label_0x549784;                           // 0x005495e8: bnez $v0, 0x549784
    /* nop */                                                   // 0x005495ec: nop 
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x005495f0: lbu $v0, 1($s4)
    func_001d3cb0();  // 1d3cb0                                 // 0x005495f4: jal 0x1d3cb0
    a0 = v0 + 0x4000;                                           // 0x005495f8: addiu $a0, $v0, 0x4000
    *(uint32_t*)((sp) + 0xcc) = v0;                             // 0x005495fc: sw $v0, 0xcc($sp)
    a0 = 1;                                                     // 0x00549600: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00549604: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x00549608: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x0054960c: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00549610: jal 0x1aefd0
    a0 = 4;                                                     // 0x00549614: addiu $a0, $zero, 4
    v1 = *(int16_t*)((s5) + 0x26);                              // 0x00549618: lh $v1, 0x26($s5)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x0054961c: lh $v0, 4($s4)
    v0 = v1 + v0;                                               // 0x00549620: addu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0xa0) = v0;                             // 0x00549624: sh $v0, 0xa0($sp)
    v1 = *(int16_t*)((s5) + 0x28);                              // 0x00549628: lh $v1, 0x28($s5)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x0054962c: lh $v0, 6($s4)
    v1 = v1 + v0;                                               // 0x00549630: addu $v1, $v1, $v0
    v0 = sp + 0xa2;                                             // 0x00549634: addiu $v0, $sp, 0xa2
    *(uint16_t*)(v0) = v1;                                      // 0x00549638: sh $v1, 0($v0)
    v0 = sp + 0xa4;                                             // 0x0054963c: addiu $v0, $sp, 0xa4
    *(uint16_t*)(v0) = s6;                                      // 0x00549640: sh $s6, 0($v0)
    v0 = sp + 0xa6;                                             // 0x00549644: addiu $v0, $sp, 0xa6
    *(uint16_t*)(v0) = s7;                                      // 0x00549648: sh $s7, 0($v0)
    v0 = *(uint16_t*)((s5) + 0x24);                             // 0x0054964c: lhu $v0, 0x24($s5)
    v0 = v0 & 0x80;                                             // 0x00549650: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x54966c;                           // 0x00549654: beqz $v0, 0x54966c
    /* nop */                                                   // 0x00549658: nop 
    v1 = *(int32_t*)((s5) + 0x2c);                              // 0x0054965c: lw $v1, 0x2c($s5)
    v0 = sp + 0xa8;                                             // 0x00549660: addiu $v0, $sp, 0xa8
    goto label_0x549688;                                        // 0x00549664: b 0x549688
    *(uint32_t*)(v0) = v1;                                      // 0x00549668: sw $v1, 0($v0)
label_0x54966c:
    v1 = *(int32_t*)((s5) + 0x2c);                              // 0x0054966c: lw $v1, 0x2c($s5)
    v0 = 0xff00 << 16;                                          // 0x00549670: lui $v0, 0xff00
    v1 = (int64_t)v1 << 0x28;                                   // 0x00549674: dsll32 $v1, $v1, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x00549678: dsrl32 $v1, $v1, 8
    v1 = v1 | v0;                                               // 0x0054967c: or $v1, $v1, $v0
    v0 = sp + 0xa8;                                             // 0x00549680: addiu $v0, $sp, 0xa8
    *(uint32_t*)(v0) = v1;                                      // 0x00549684: sw $v1, 0($v0)
label_0x549688:
    v1 = *(uint16_t*)((s5) + 0x24);                             // 0x00549688: lhu $v1, 0x24($s5)
    v0 = *(uint16_t*)((s4) + 2);                                // 0x0054968c: lhu $v0, 2($s4)
    v0 = v1 ^ v0;                                               // 0x00549690: xor $v0, $v1, $v0
    v0 = v0 & 0xc000;                                           // 0x00549694: andi $v0, $v0, 0xc000
    a0 = v0 & 0xffff;                                           // 0x00549698: andi $a0, $v0, 0xffff
    v0 = a0 & 0x4000;                                           // 0x0054969c: andi $v0, $a0, 0x4000
    if (v0 == 0) goto label_0x5496cc;                           // 0x005496a0: beqz $v0, 0x5496cc
    v0 = sp + 0xac;                                             // 0x005496a4: addiu $v0, $sp, 0xac
    *(uint16_t*)(fp) = s1;                                      // 0x005496a8: sh $s1, 0($fp)
    v0 = (int64_t)s3 << 0x30;                                   // 0x005496ac: dsll32 $v0, $s3, 0x10
    v1 = *(int16_t*)(fp);                                       // 0x005496b0: lh $v1, 0($fp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005496b4: dsra32 $v0, $v0, 0x10
    v0 = v1 + v0;                                               // 0x005496b8: addu $v0, $v1, $v0
    v1 = v0 + -1;                                               // 0x005496bc: addiu $v1, $v0, -1
    v0 = sp + 0xac;                                             // 0x005496c0: addiu $v0, $sp, 0xac
    goto label_0x5496e8;                                        // 0x005496c4: b 0x5496e8
    *(uint16_t*)(v0) = v1;                                      // 0x005496c8: sh $v1, 0($v0)
label_0x5496cc:
    v1 = (int64_t)s3 << 0x30;                                   // 0x005496cc: dsll32 $v1, $s3, 0x10
    *(uint16_t*)(v0) = s1;                                      // 0x005496d0: sh $s1, 0($v0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005496d4: dsra32 $v1, $v1, 0x10
    v0 = *(int16_t*)(v0);                                       // 0x005496d8: lh $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x005496dc: addu $v0, $v0, $v1
    v0 = v0 + -1;                                               // 0x005496e0: addiu $v0, $v0, -1
    *(uint16_t*)(fp) = v0;                                      // 0x005496e4: sh $v0, 0($fp)
label_0x5496e8:
    v0 = a0 & 0x8000;                                           // 0x005496e8: andi $v0, $a0, 0x8000
    if (v0 == 0) goto label_0x54971c;                           // 0x005496ec: beqz $v0, 0x54971c
    v0 = sp + 0xae;                                             // 0x005496f0: addiu $v0, $sp, 0xae
    v0 = sp + 0xb2;                                             // 0x005496f4: addiu $v0, $sp, 0xb2
    v1 = (int64_t)s2 << 0x30;                                   // 0x005496f8: dsll32 $v1, $s2, 0x10
    *(uint16_t*)(v0) = s0;                                      // 0x005496fc: sh $s0, 0($v0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00549700: dsra32 $v1, $v1, 0x10
    v0 = *(int16_t*)(v0);                                       // 0x00549704: lh $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x00549708: addu $v0, $v0, $v1
    v1 = v0 + -1;                                               // 0x0054970c: addiu $v1, $v0, -1
    v0 = sp + 0xae;                                             // 0x00549710: addiu $v0, $sp, 0xae
    goto label_0x54973c;                                        // 0x00549714: b 0x54973c
    *(uint16_t*)(v0) = v1;                                      // 0x00549718: sh $v1, 0($v0)
label_0x54971c:
    v1 = (int64_t)s2 << 0x30;                                   // 0x0054971c: dsll32 $v1, $s2, 0x10
    *(uint16_t*)(v0) = s0;                                      // 0x00549720: sh $s0, 0($v0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00549724: dsra32 $v1, $v1, 0x10
    v0 = *(int16_t*)(v0);                                       // 0x00549728: lh $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x0054972c: addu $v0, $v0, $v1
    v1 = v0 + -1;                                               // 0x00549730: addiu $v1, $v0, -1
    v0 = sp + 0xb2;                                             // 0x00549734: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = v1;                                      // 0x00549738: sh $v1, 0($v0)
label_0x54973c:
    v0 = *(uint16_t*)((s4) + 2);                                // 0x0054973c: lhu $v0, 2($s4)
    v0 = v0 & 0x1000;                                           // 0x00549740: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x549768;                           // 0x00549744: beqz $v0, 0x549768
    a0 = 0x6c;                                                  // 0x00549748: addiu $a0, $zero, 0x6c
    a0 = 0x6c;                                                  // 0x0054974c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00549750: jal 0x1aefd0
    a1 = 0;                                                     // 0x00549754: move $a1, $zero
    func_00194280();  // 194280                                 // 0x00549758: jal 0x194280
    a0 = sp + 0xa0;                                             // 0x0054975c: addiu $a0, $sp, 0xa0
    goto label_0x549848;                                        // 0x00549760: b 0x549848
    v1 = *(uint8_t*)(s4);                                       // 0x00549764: lbu $v1, 0($s4)
label_0x549768:
    func_001aefd0();  // 1aefd0                                 // 0x00549768: jal 0x1aefd0
    a1 = 1;                                                     // 0x0054976c: addiu $a1, $zero, 1
    a1 = *(int32_t*)((s5) + 0x34);                              // 0x00549770: lw $a1, 0x34($s5)
    func_005938a0();  // 5938a0                                 // 0x00549774: jal 0x5938a0
    a0 = sp + 0xa0;                                             // 0x00549778: addiu $a0, $sp, 0xa0
    goto label_0x549844;                                        // 0x0054977c: b 0x549844
    /* nop */                                                   // 0x00549780: nop 
label_0x549784:
    a0 = 0x6c;                                                  // 0x00549784: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00549788: jal 0x1aefd0
    a1 = 1;                                                     // 0x0054978c: addiu $a1, $zero, 1
    a1 = *(int16_t*)((s5) + 0x26);                              // 0x00549790: lh $a1, 0x26($s5)
    a0 = (int64_t)s6 << 0x30;                                   // 0x00549794: dsll32 $a0, $s6, 0x10
    v0 = *(int16_t*)((s4) + 4);                                 // 0x00549798: lh $v0, 4($s4)
    v1 = (int64_t)s7 << 0x30;                                   // 0x0054979c: dsll32 $v1, $s7, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005497a0: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005497a4: dsra32 $v1, $v1, 0x10
    v0 = a1 + v0;                                               // 0x005497a8: addu $v0, $a1, $v0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x005497ac: sh $v0, 0xc0($sp)
    a1 = *(int16_t*)((s5) + 0x28);                              // 0x005497b0: lh $a1, 0x28($s5)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x005497b4: lh $v0, 6($s4)
    a1 = a1 + v0;                                               // 0x005497b8: addu $a1, $a1, $v0
    v0 = sp + 0xc2;                                             // 0x005497bc: addiu $v0, $sp, 0xc2
    *(uint16_t*)(v0) = a1;                                      // 0x005497c0: sh $a1, 0($v0)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x005497c4: lh $v0, 0xc0($sp)
    a0 = v0 + a0;                                               // 0x005497c8: addu $a0, $v0, $a0
    v0 = sp + 0xc4;                                             // 0x005497cc: addiu $v0, $sp, 0xc4
    *(uint16_t*)(v0) = a0;                                      // 0x005497d0: sh $a0, 0($v0)
    v0 = sp + 0xc2;                                             // 0x005497d4: addiu $v0, $sp, 0xc2
    v0 = *(int16_t*)(v0);                                       // 0x005497d8: lh $v0, 0($v0)
    v1 = v0 + v1;                                               // 0x005497dc: addu $v1, $v0, $v1
    v0 = sp + 0xc6;                                             // 0x005497e0: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x005497e4: sh $v1, 0($v0)
    v0 = *(uint16_t*)((s4) + 2);                                // 0x005497e8: lhu $v0, 2($s4)
    v0 = v0 & 0x100;                                            // 0x005497ec: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x549808;                           // 0x005497f0: bnez $v0, 0x549808
    /* nop */                                                   // 0x005497f4: nop 
    v1 = *(int32_t*)((s5) + 0x2c);                              // 0x005497f8: lw $v1, 0x2c($s5)
    v0 = sp + 0xc8;                                             // 0x005497fc: addiu $v0, $sp, 0xc8
    goto label_0x549838;                                        // 0x00549800: b 0x549838
    *(uint32_t*)(v0) = v1;                                      // 0x00549804: sw $v1, 0($v0)
label_0x549808:
    a1 = *(int16_t*)((s4) + 0x12);                              // 0x00549808: lh $a1, 0x12($s4)
    a0 = *(int16_t*)((s4) + 0xc);                               // 0x0054980c: lh $a0, 0xc($s4)
    v1 = *(int16_t*)((s4) + 0xe);                               // 0x00549810: lh $v1, 0xe($s4)
    v0 = *(int16_t*)((s4) + 0x10);                              // 0x00549814: lh $v0, 0x10($s4)
    a1 = a1 << 0x18;                                            // 0x00549818: sll $a1, $a1, 0x18
    a0 = a0 << 0x10;                                            // 0x0054981c: sll $a0, $a0, 0x10
    a0 = a1 | a0;                                               // 0x00549820: or $a0, $a1, $a0
    v1 = v1 << 8;                                               // 0x00549824: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x00549828: or $v1, $v1, $a0
    v1 = v0 | v1;                                               // 0x0054982c: or $v1, $v0, $v1
    v0 = sp + 0xc8;                                             // 0x00549830: addiu $v0, $sp, 0xc8
    *(uint32_t*)(v0) = v1;                                      // 0x00549834: sw $v1, 0($v0)
label_0x549838:
    a1 = *(int32_t*)((s5) + 0x34);                              // 0x00549838: lw $a1, 0x34($s5)
    func_00593b20();  // 593b20                                 // 0x0054983c: jal 0x593b20
    a0 = sp + 0xc0;                                             // 0x00549840: addiu $a0, $sp, 0xc0
label_0x549844:
    v1 = *(uint8_t*)(s4);                                       // 0x00549844: lbu $v1, 0($s4)
label_0x549848:
    if (v1 == 0) goto label_0x549858;                           // 0x00549848: beqz $v1, 0x549858
    /* nop */                                                   // 0x0054984c: nop 
    goto label_0x54955c;                                        // 0x00549850: b 0x54955c
    s4 = s4 + 0x14;                                             // 0x00549854: addiu $s4, $s4, 0x14
label_0x549858:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00549858: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054985c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00549860: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00549864: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00549868: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054986c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00549870: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549874: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549878: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054987c: lq $s0, 0($sp)
    return;                                                     // 0x00549880: jr $ra
    sp = sp + 0xd0;                                             // 0x00549884: addiu $sp, $sp, 0xd0
}