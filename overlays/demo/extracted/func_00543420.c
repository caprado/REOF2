/** @category game/ui @status complete @author caprado */
void func_00543420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543420: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543424: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543428: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0054342c: lb $v1, 1($a0)
    a2 = *(uint16_t*)((a0) + 0x5a);                             // 0x00543430: lhu $a2, 0x5a($a0)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00543434: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x5438f8;                           // 0x00543438: beqz $at, 0x5438f8
    s0 = a0;                                                    // 0x0054343c: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x00543440: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00543444: sll $v1, $v1, 2
    a1 = 0x0056b980;  // a1 + -0x4680                           // 0x00543448: addiu $a1, $a1, -0x4680
    v1 = v1 + a1;                                               // 0x0054344c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00543450: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00543454: jr $v1
    /* nop */                                                   // 0x00543458: nop 
label_0x54345c:
    func_0054fad0();  // 54fad0                                 // 0x0054345c: jal 0x54fad0
    /* nop */                                                   // 0x00543460: nop 
    v1 = 0x14;                                                  // 0x00543464: addiu $v1, $zero, 0x14
    v0 = 1;                                                     // 0x00543468: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054346c: sh $v1, 8($s0)
    a0 = 8;                                                     // 0x00543470: addiu $a0, $zero, 8
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x00543474: lw $v1, 0x64($s0)
    *(uint8_t*)((s0) + 0xc) = v1;                               // 0x00543478: sb $v1, 0xc($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054347c: sb $zero, 2($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x00543480: jal 0x1bb9e0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00543484: sb $v0, 1($s0)
    goto label_0x5438fc;                                        // 0x00543488: b 0x5438fc
    a0 = 0x52;                                                  // 0x0054348c: addiu $a0, $zero, 0x52
label_0x543490:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x00543490: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x00543494: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00543498: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0054349c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005434a0: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5434c4;                           // 0x005434a4: bnez $v0, 0x5434c4
    a0 = 8;                                                     // 0x005434a8: addiu $a0, $zero, 8
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005434ac: lb $v1, 1($s0)
    v0 = 0x14;                                                  // 0x005434b0: addiu $v0, $zero, 0x14
    v1 = v1 + 1;                                                // 0x005434b4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005434b8: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005434bc: sh $v0, 8($s0)
    a0 = 8;                                                     // 0x005434c0: addiu $a0, $zero, 8
label_0x5434c4:
    func_001bb9e0();  // 1bb9e0                                 // 0x005434c4: jal 0x1bb9e0
    /* nop */                                                   // 0x005434c8: nop 
    goto label_0x5438f8;                                        // 0x005434cc: b 0x5438f8
    /* nop */                                                   // 0x005434d0: nop 
label_0x5434d4:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005434d4: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005434d8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005434dc: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005434e0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005434e4: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5438f8;                           // 0x005434e8: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x005434ec: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005434f0: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005434f4: addiu $v0, $v0, 1
    goto label_0x5438f8;                                        // 0x005434f8: b 0x5438f8
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005434fc: sb $v0, 1($s0)
label_0x543500:
    func_001b7a70();  // 1b7a70                                 // 0x00543500: jal 0x1b7a70
    a0 = 0x52;                                                  // 0x00543504: addiu $a0, $zero, 0x52
    if (v0 == 0) goto label_0x543524;                           // 0x00543508: beqz $v0, 0x543524
    a0 = s0;                                                    // 0x0054350c: move $a0, $s0
    v0 = *(int8_t*)((s0) + 1);                                  // 0x00543510: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x00543514: addiu $v0, $v0, 1
    goto label_0x5438f8;                                        // 0x00543518: b 0x5438f8
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054351c: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x00543520: move $a0, $s0
label_0x543524:
    func_00550300();  // 550300                                 // 0x00543524: jal 0x550300
    /* nop */                                                   // 0x00543528: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054352c: lb $v1, 2($s0)
    v0 = 4;                                                     // 0x00543530: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5438f8;                          // 0x00543534: bne $v1, $v0, 0x5438f8
    /* nop */                                                   // 0x00543538: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054353c: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x00543540: addiu $v0, $v0, 1
    goto label_0x5438f8;                                        // 0x00543544: b 0x5438f8
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00543548: sb $v0, 1($s0)
label_0x54354c:
    func_001b7a70();  // 1b7a70                                 // 0x0054354c: jal 0x1b7a70
    a0 = 0x52;                                                  // 0x00543550: addiu $a0, $zero, 0x52
    if (v0 != 0) goto label_0x543564;                           // 0x00543554: bnez $v0, 0x543564
    /* nop */                                                   // 0x00543558: nop 
    func_00550300();  // 550300                                 // 0x0054355c: jal 0x550300
    a0 = s0;                                                    // 0x00543560: move $a0, $s0
label_0x543564:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x00543564: lh $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x00543568: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054356c: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00543570: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00543574: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00543578: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x5438f8;                           // 0x0054357c: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x00543580: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x00543584: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x00543588: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054358c: sb $v0, 1($s0)
    goto label_0x5438f8;                                        // 0x00543590: b 0x5438f8
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00543594: sh $zero, 8($s0)
label_0x543598:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x00543598: lh $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x0054359c: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005435a0: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005435a4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005435a8: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x708) ? 1 : 0;                                  // 0x005435ac: slti $at, $v0, 0x708
    if (at == 0) goto label_0x5435cc;                           // 0x005435b0: beqz $at, 0x5435cc
    a0 = 1;                                                     // 0x005435b4: addiu $a0, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x005435b8: lhu $v1, 0x52($s0)
    v0 = v1 & 0x10;                                             // 0x005435bc: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5435f8;                           // 0x005435c0: beqz $v0, 0x5435f8
    v0 = v1 & 0x20;                                             // 0x005435c4: andi $v0, $v1, 0x20
    a0 = 1;                                                     // 0x005435c8: addiu $a0, $zero, 1
label_0x5435cc:
    func_001b8000();  // 1b8000                                 // 0x005435cc: jal 0x1b8000
    /* nop */                                                   // 0x005435d0: nop 
    v1 = 8;                                                     // 0x005435d4: addiu $v1, $zero, 8
    v0 = 0x14;                                                  // 0x005435d8: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005435dc: sb $v1, 1($s0)
    a0 = 7;                                                     // 0x005435e0: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x005435e4: jal 0x1bb9e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005435e8: sh $v0, 8($s0)
    goto label_0x543788;                                        // 0x005435ec: b 0x543788
    a0 = 0x52;                                                  // 0x005435f0: addiu $a0, $zero, 0x52
    v0 = v1 & 0x20;                                             // 0x005435f4: andi $v0, $v1, 0x20
label_0x5435f8:
    if (v0 == 0) goto label_0x5436e0;                           // 0x005435f8: beqz $v0, 0x5436e0
    /* nop */                                                   // 0x005435fc: nop 
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x00543600: lbu $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x64) = v0;                             // 0x00543604: sw $v0, 0x64($s0)
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x00543608: lbu $v1, 0xc($s0)
    if (v1 == 0) goto label_0x543620;                           // 0x0054360c: beqz $v1, 0x543620
    /* nop */                                                   // 0x00543610: nop 
    v0 = 2;                                                     // 0x00543614: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x543644;                          // 0x00543618: bne $v1, $v0, 0x543644
    v0 = 0x14;                                                  // 0x0054361c: addiu $v0, $zero, 0x14
label_0x543620:
    *(uint32_t*)((s0) + 0x68) = 0;                              // 0x00543620: sw $zero, 0x68($s0)
    v0 = 2;                                                     // 0x00543624: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x00543628: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054362c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x00543630: sb $zero, 2($s0)
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00543634: sh $zero, 8($s0)
    goto label_0x54365c;                                        // 0x00543638: b 0x54365c
    *(uint8_t*)((s0) + 6) = 0;                                  // 0x0054363c: sb $zero, 6($s0)
    v0 = 0x14;                                                  // 0x00543640: addiu $v0, $zero, 0x14
label_0x543644:
    a0 = 7;                                                     // 0x00543644: addiu $a0, $zero, 7
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00543648: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054364c: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x00543650: addiu $v0, $v0, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x00543654: jal 0x1bb9e0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00543658: sb $v0, 1($s0)
label_0x54365c:
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x0054365c: lw $v1, 0x64($s0)
    v0 = 1;                                                     // 0x00543660: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54369c;                          // 0x00543664: beq $v1, $v0, 0x54369c
    a0 = 0x10;                                                  // 0x00543668: addiu $a0, $zero, 0x10
    if (v1 == 0) goto label_0x543680;                           // 0x0054366c: beqz $v1, 0x543680
    a0 = 0x10;                                                  // 0x00543670: addiu $a0, $zero, 0x10
    goto label_0x5436b8;                                        // 0x00543674: b 0x5436b8
    a0 = 4;                                                     // 0x00543678: addiu $a0, $zero, 4
    a0 = 0x10;                                                  // 0x0054367c: addiu $a0, $zero, 0x10
label_0x543680:
    func_001b8000();  // 1b8000                                 // 0x00543680: jal 0x1b8000
    /* nop */                                                   // 0x00543684: nop 
    func_001ba1c0();  // 1ba1c0                                 // 0x00543688: jal 0x1ba1c0
    a0 = 3;                                                     // 0x0054368c: addiu $a0, $zero, 3
    goto label_0x5436c4;                                        // 0x00543690: b 0x5436c4
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x00543694: lbu $a0, 0xc($s0)
    a0 = 0x10;                                                  // 0x00543698: addiu $a0, $zero, 0x10
label_0x54369c:
    func_001b8000();  // 1b8000                                 // 0x0054369c: jal 0x1b8000
    /* nop */                                                   // 0x005436a0: nop 
    func_001ba1c0();  // 1ba1c0                                 // 0x005436a4: jal 0x1ba1c0
    a0 = 3;                                                     // 0x005436a8: addiu $a0, $zero, 3
    goto label_0x5436c0;                                        // 0x005436ac: b 0x5436c0
    /* nop */                                                   // 0x005436b0: nop 
    a0 = 4;                                                     // 0x005436b4: addiu $a0, $zero, 4
label_0x5436b8:
    func_001b8000();  // 1b8000                                 // 0x005436b8: jal 0x1b8000
    /* nop */                                                   // 0x005436bc: nop 
label_0x5436c0:
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x005436c0: lbu $a0, 0xc($s0)
label_0x5436c4:
    if (a0 == 0) goto label_0x543928;                           // 0x005436c4: beqz $a0, 0x543928
    /* nop */                                                   // 0x005436c8: nop 
    v1 = 2;                                                     // 0x005436cc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x543784;                          // 0x005436d0: bne $a0, $v1, 0x543784
    /* nop */                                                   // 0x005436d4: nop 
    goto label_0x54392c;                                        // 0x005436d8: b 0x54392c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005436dc: ld $ra, 0x10($sp)
label_0x5436e0:
    v0 = *(uint16_t*)((s0) + 0x50);                             // 0x005436e0: lhu $v0, 0x50($s0)
    if (v0 == 0) goto label_0x5436f0;                           // 0x005436e4: beqz $v0, 0x5436f0
    /* nop */                                                   // 0x005436e8: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005436ec: sh $zero, 8($s0)
label_0x5436f0:
    v0 = *(int32_t*)((s0) + 0x20c);                             // 0x005436f0: lw $v0, 0x20c($s0)
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x005436f4: lbu $v1, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005436f8: addiu $v0, $v0, -1
    at = (v1 < v0) ? 1 : 0;                                     // 0x005436fc: slt $at, $v1, $v0
    if (at == 0) goto label_0x543744;                           // 0x00543700: beqz $at, 0x543744
    /* nop */                                                   // 0x00543704: nop 
    v0 = *(int16_t*)((s0) + 0x204);                             // 0x00543708: lh $v0, 0x204($s0)
    if (v0 != v1) goto label_0x543744;                          // 0x0054370c: bne $v0, $v1, 0x543744
    /* nop */                                                   // 0x00543710: nop 
    v0 = a2 & 0xffff;                                           // 0x00543714: andi $v0, $a2, 0xffff
    v0 = v0 & 2;                                                // 0x00543718: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x543744;                           // 0x0054371c: beqz $v0, 0x543744
    /* nop */                                                   // 0x00543720: nop 
    func_001b8000();  // 1b8000                                 // 0x00543724: jal 0x1b8000
    a0 = 2;                                                     // 0x00543728: addiu $a0, $zero, 2
    func_00543400();  // 543400                                 // 0x0054372c: jal 0x543400
    a0 = s0;                                                    // 0x00543730: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x00543734: lbu $v0, 0xc($s0)
    v0 = v0 + 1;                                                // 0x00543738: addiu $v0, $v0, 1
    goto label_0x543784;                                        // 0x0054373c: b 0x543784
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x00543740: sb $v0, 0xc($s0)
label_0x543744:
    if (v1 <= 0) goto label_0x543784;                           // 0x00543744: blez $v1, 0x543784
    /* nop */                                                   // 0x00543748: nop 
    v0 = *(int16_t*)((s0) + 0x204);                             // 0x0054374c: lh $v0, 0x204($s0)
    if (v0 != v1) goto label_0x543784;                          // 0x00543750: bne $v0, $v1, 0x543784
    /* nop */                                                   // 0x00543754: nop 
    v0 = a2 & 0xffff;                                           // 0x00543758: andi $v0, $a2, 0xffff
    v0 = v0 & 1;                                                // 0x0054375c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x543784;                           // 0x00543760: beqz $v0, 0x543784
    /* nop */                                                   // 0x00543764: nop 
    func_00543400();  // 543400                                 // 0x00543768: jal 0x543400
    a0 = s0;                                                    // 0x0054376c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x00543770: lbu $v0, 0xc($s0)
    a0 = 2;                                                     // 0x00543774: addiu $a0, $zero, 2
    v0 = v0 + -1;                                               // 0x00543778: addiu $v0, $v0, -1
    func_001b8000();  // 1b8000                                 // 0x0054377c: jal 0x1b8000
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x00543780: sb $v0, 0xc($s0)
label_0x543784:
    a0 = 0x52;                                                  // 0x00543784: addiu $a0, $zero, 0x52
label_0x543788:
    func_001b7a70();  // 1b7a70                                 // 0x00543788: jal 0x1b7a70
    /* nop */                                                   // 0x0054378c: nop 
    if (v0 != 0) goto label_0x5438f8;                           // 0x00543790: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x00543794: nop 
    func_00550300();  // 550300                                 // 0x00543798: jal 0x550300
    a0 = s0;                                                    // 0x0054379c: move $a0, $s0
    goto label_0x5438f8;                                        // 0x005437a0: b 0x5438f8
    /* nop */                                                   // 0x005437a4: nop 
label_0x5437a8:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005437a8: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005437ac: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005437b0: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005437b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005437b8: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5437e4;                           // 0x005437bc: bnez $v0, 0x5437e4
    a0 = 0x52;                                                  // 0x005437c0: addiu $a0, $zero, 0x52
    func_0034d560();  // 34d560                                 // 0x005437c4: jal 0x34d560
    /* nop */                                                   // 0x005437c8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005437cc: lb $v1, 1($s0)
    v0 = 0xa;                                                   // 0x005437d0: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x005437d4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005437d8: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005437dc: sh $v0, 8($s0)
    a0 = 0x52;                                                  // 0x005437e0: addiu $a0, $zero, 0x52
label_0x5437e4:
    func_001b7a70();  // 1b7a70                                 // 0x005437e4: jal 0x1b7a70
    /* nop */                                                   // 0x005437e8: nop 
    if (v0 != 0) goto label_0x5438f8;                           // 0x005437ec: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x005437f0: nop 
    func_00550300();  // 550300                                 // 0x005437f4: jal 0x550300
    a0 = s0;                                                    // 0x005437f8: move $a0, $s0
    goto label_0x5438f8;                                        // 0x005437fc: b 0x5438f8
    /* nop */                                                   // 0x00543800: nop 
label_0x543804:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x00543804: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x00543808: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054380c: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00543810: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00543814: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5438f8;                           // 0x00543818: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x0054381c: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x00543820: jal 0x1ba2a0
    a0 = 3;                                                     // 0x00543824: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00543828: jal 0x1bbab0
    /* nop */                                                   // 0x0054382c: nop 
    *(uint32_t*)((s0) + 0x68) = 0;                              // 0x00543830: sw $zero, 0x68($s0)
    v0 = 2;                                                     // 0x00543834: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x00543838: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054383c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x00543840: sb $zero, 2($s0)
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00543844: sh $zero, 8($s0)
    goto label_0x5438f8;                                        // 0x00543848: b 0x5438f8
    *(uint8_t*)((s0) + 6) = 0;                                  // 0x0054384c: sb $zero, 6($s0)
label_0x543850:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x00543850: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x00543854: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00543858: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0054385c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00543860: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x54388c;                           // 0x00543864: bnez $v0, 0x54388c
    a0 = 0x52;                                                  // 0x00543868: addiu $a0, $zero, 0x52
    func_0034d560();  // 34d560                                 // 0x0054386c: jal 0x34d560
    /* nop */                                                   // 0x00543870: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00543874: lb $v1, 1($s0)
    v0 = 0xa;                                                   // 0x00543878: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x0054387c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00543880: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00543884: sh $v0, 8($s0)
    a0 = 0x52;                                                  // 0x00543888: addiu $a0, $zero, 0x52
label_0x54388c:
    func_001b7a70();  // 1b7a70                                 // 0x0054388c: jal 0x1b7a70
    /* nop */                                                   // 0x00543890: nop 
    if (v0 != 0) goto label_0x5438f8;                           // 0x00543894: bnez $v0, 0x5438f8
    /* nop */                                                   // 0x00543898: nop 
    func_00550300();  // 550300                                 // 0x0054389c: jal 0x550300
    a0 = s0;                                                    // 0x005438a0: move $a0, $s0
    goto label_0x5438f8;                                        // 0x005438a4: b 0x5438f8
    /* nop */                                                   // 0x005438a8: nop 
label_0x5438ac:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005438ac: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005438b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005438b4: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005438b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005438bc: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x543928;                           // 0x005438c0: bnez $v1, 0x543928
    /* nop */                                                   // 0x005438c4: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x005438c8: jal 0x1ba2a0
    a0 = 3;                                                     // 0x005438cc: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x005438d0: jal 0x1bbab0
    /* nop */                                                   // 0x005438d4: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005438d8: sb $zero, 0($s0)
    v1 = 1;                                                     // 0x005438dc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005438e0: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005438e4: sb $zero, 2($s0)
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005438e8: sh $zero, 8($s0)
    *(uint8_t*)((s0) + 6) = 0;                                  // 0x005438ec: sb $zero, 6($s0)
    goto label_0x543928;                                        // 0x005438f0: b 0x543928
    /* nop */                                                   // 0x005438f4: nop 
label_0x5438f8:
    a0 = 0x52;                                                  // 0x005438f8: addiu $a0, $zero, 0x52
label_0x5438fc:
    func_001b7a70();  // 1b7a70                                 // 0x005438fc: jal 0x1b7a70
    /* nop */                                                   // 0x00543900: nop 
    if (v0 == 0) goto label_0x543928;                           // 0x00543904: beqz $v0, 0x543928
    /* nop */                                                   // 0x00543908: nop 
    a0 = s0;                                                    // 0x0054390c: move $a0, $s0
    func_00550180();  // 550180                                 // 0x00543910: jal 0x550180
    a1 = 1;                                                     // 0x00543914: addiu $a1, $zero, 1
    a2 = *(int32_t*)((s0) + 0x20c);                             // 0x00543918: lw $a2, 0x20c($s0)
    a0 = s0;                                                    // 0x0054391c: move $a0, $s0
    func_00543940();  // 543940                                 // 0x00543920: jal 0x543940
    a1 = 0;                                                     // 0x00543924: move $a1, $zero
label_0x543928:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543928: ld $ra, 0x10($sp)
label_0x54392c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054392c: lq $s0, 0($sp)
    return;                                                     // 0x00543930: jr $ra
    sp = sp + 0x20;                                             // 0x00543934: addiu $sp, $sp, 0x20
}