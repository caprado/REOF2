/** @category game/ui @status complete @author caprado */
void func_00558430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558430: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558434: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00558438: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055843c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00558440: move $s1, $a0
    v1 = *(int8_t*)((a1) + 9);                                  // 0x00558444: lb $v1, 9($a1)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x00558448: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x558950;                           // 0x0055844c: beqz $at, 0x558950
    s0 = a1;                                                    // 0x00558450: move $s0, $a1
    a1 = 0x57 << 16;                                            // 0x00558454: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00558458: sll $v1, $v1, 2
    a1 = 0x0056c400;  // a1 + -0x3c00                           // 0x0055845c: addiu $a1, $a1, -0x3c00
    v1 = v1 + a1;                                               // 0x00558460: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00558464: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00558468: jr $v1
    /* nop */                                                   // 0x0055846c: nop 
label_0x558470:
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x00558470: sw $zero, 0x28($s0)
    v1 = 1;                                                     // 0x00558474: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xe) = v1;                               // 0x00558478: sb $v1, 0xe($s1)
    v0 = 2;                                                     // 0x0055847c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xf) = v0;                               // 0x00558480: sb $v0, 0xf($s1)
    a1 = s0 + 0x5198;                                           // 0x00558484: addiu $a1, $s0, 0x5198
    a0 = 0;                                                     // 0x00558488: move $a0, $zero
label_0x55848c:
    a0 = a0 + 1;                                                // 0x0055848c: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x00558490: sh $v1, 2($a1)
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x00558494: slti $v0, $a0, 8
    a1 = a1 + 0x48;                                             // 0x00558498: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055849c: nop 
    if (v0 != 0) goto label_0x55848c;                           // 0x005584a0: bnez $v0, 0x55848c
    /* nop */                                                   // 0x005584a4: nop 
    v1 = 0;                                                     // 0x005584a8: move $v1, $zero
label_0x5584ac:
    v0 = v1 << 2;                                               // 0x005584ac: sll $v0, $v1, 2
    a0 = s0 + v0;                                               // 0x005584b0: addu $a0, $s0, $v0
    v1 = v1 + 1;                                                // 0x005584b4: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x7a34) = 0;                            // 0x005584b8: sw $zero, 0x7a34($a0)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x005584bc: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x5584ac;                           // 0x005584c0: bnez $v0, 0x5584ac
    *(uint32_t*)((a0) + 0x7a54) = 0;                            // 0x005584c4: sw $zero, 0x7a54($a0)
    v1 = 1;                                                     // 0x005584c8: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x005584cc: lui $a0, 0x55
    v0 = 3;                                                     // 0x005584d0: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = v1;                           // 0x005584d4: sw $v1, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005584d8: sw $v0, 0x24($s0)
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x005584dc: addiu $a0, $a0, 0x7110
    v0 = *(int8_t*)((s0) + 9);                                  // 0x005584e0: lb $v0, 9($s0)
    v0 = v0 + 1;                                                // 0x005584e4: addiu $v0, $v0, 1
    func_001af2f0();  // 1af2f0                                 // 0x005584e8: jal 0x1af2f0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005584ec: sb $v0, 9($s0)
    a0 = 0x55 << 16;                                            // 0x005584f0: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x005584f4: jal 0x1af280
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x005584f8: addiu $a0, $a0, 0x7dc0
    goto label_0x558954;                                        // 0x005584fc: b 0x558954
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558500: ld $ra, 0x20($sp)
label_0x558504:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558504: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558508: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055850c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558510: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558514: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558518: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x0055851c: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558520: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558524: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558528: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x0055852c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558530: sb $v1, 9($s0)
label_0x558534:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558534: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558538: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055853c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558540: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558544: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558548: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x0055854c: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558550: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558554: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558558: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0055855c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558560: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558564: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558568: lbu $v1, 0xf($s1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x0055856c: slti $at, $v1, 3
    if (at == 0) goto label_0x558950;                           // 0x00558570: beqz $at, 0x558950
    /* nop */                                                   // 0x00558574: nop 
    v1 = 5;                                                     // 0x00558578: addiu $v1, $zero, 5
    goto label_0x558950;                                        // 0x0055857c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558580: sb $v1, 9($s0)
label_0x558584:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558584: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558588: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055858c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558590: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558594: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558598: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x0055859c: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005585a0: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005585a4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005585a8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005585ac: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x005585b0: lbu $v1, 0xf($s1)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005585b4: slti $at, $v1, 4
    if (at == 0) goto label_0x558950;                           // 0x005585b8: beqz $at, 0x558950
    /* nop */                                                   // 0x005585bc: nop 
    v1 = 5;                                                     // 0x005585c0: addiu $v1, $zero, 5
    goto label_0x558950;                                        // 0x005585c4: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005585c8: sb $v1, 9($s0)
label_0x5585cc:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005585cc: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005585d0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x005585d4: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005585d8: sw $v1, 0x24($s0)
    v1 = 1;                                                     // 0x005585dc: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x7a4c) = v1;                           // 0x005585e0: sw $v1, 0x7a4c($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005585e4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005585e8: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x005585ec: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005585f0: sb $v1, 9($s0)
label_0x5585f4:
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x005585f4: lhu $a0, 0x10($s0)
    v1 = a0 & 1;                                                // 0x005585f8: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x55862c;                           // 0x005585fc: beqz $v1, 0x55862c
    v1 = a0 & 2;                                                // 0x00558600: andi $v1, $a0, 2
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00558604: lbu $v1, 0xe($s1)
    if (v1 == 0) goto label_0x558628;                           // 0x00558608: beqz $v1, 0x558628
    /* nop */                                                   // 0x0055860c: nop 
    v0 = v1 + -1;                                               // 0x00558610: addiu $v0, $v1, -1
    a0 = 2;                                                     // 0x00558614: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00558618: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x0055861c: sb $v0, 0xe($s1)
    goto label_0x558950;                                        // 0x00558620: b 0x558950
    /* nop */                                                   // 0x00558624: nop 
label_0x558628:
    v1 = a0 & 2;                                                // 0x00558628: andi $v1, $a0, 2
label_0x55862c:
    if (v1 == 0) goto label_0x558660;                           // 0x0055862c: beqz $v1, 0x558660
    /* nop */                                                   // 0x00558630: nop 
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558634: lbu $v1, 0xf($s1)
    a0 = *(uint8_t*)((s1) + 0xe);                               // 0x00558638: lbu $a0, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0055863c: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x558660;                          // 0x00558640: beq $a0, $v1, 0x558660
    /* nop */                                                   // 0x00558644: nop 
    v0 = a0 + 1;                                                // 0x00558648: addiu $v0, $a0, 1
    a0 = 2;                                                     // 0x0055864c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00558650: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x00558654: sb $v0, 0xe($s1)
    goto label_0x558950;                                        // 0x00558658: b 0x558950
    /* nop */                                                   // 0x0055865c: nop 
label_0x558660:
    a0 = *(uint16_t*)((s0) + 0xe);                              // 0x00558660: lhu $a0, 0xe($s0)
    v1 = a0 & 0x20;                                             // 0x00558664: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x5586fc;                           // 0x00558668: beqz $v1, 0x5586fc
    v1 = a0 & 0x10;                                             // 0x0055866c: andi $v1, $a0, 0x10
    func_001b8000();  // 1b8000                                 // 0x00558670: jal 0x1b8000
    a0 = 4;                                                     // 0x00558674: addiu $a0, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558678: lbu $v1, 0xf($s1)
    a1 = 3;                                                     // 0x0055867c: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x5586bc;                          // 0x00558680: beq $v1, $a1, 0x5586bc
    a0 = 2;                                                     // 0x00558684: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00558688: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x55869c;                          // 0x0055868c: beq $v1, $a0, 0x55869c
    /* nop */                                                   // 0x00558690: nop 
    goto label_0x5586dc;                                        // 0x00558694: b 0x5586dc
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558698: sw $a0, 0x7a4c($s0)
label_0x55869c:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x0055869c: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x005586a0: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x005586a4: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x005586a8: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x005586ac: sw $a1, 0x24($s0)
    goto label_0x558950;                                        // 0x005586b0: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005586b4: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x005586b8: addiu $a0, $zero, 2
label_0x5586bc:
    v1 = 7;                                                     // 0x005586bc: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x005586c0: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x005586c4: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x005586c8: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x005586cc: sw $a1, 0x24($s0)
    goto label_0x558950;                                        // 0x005586d0: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005586d4: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x005586d8: sw $a0, 0x7a4c($s0)
label_0x5586dc:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x005586dc: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x005586e0: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x005586e4: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005586e8: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005586ec: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x005586f0: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005586f4: sb $v1, 9($s0)
    v1 = a0 & 0x10;                                             // 0x005586f8: andi $v1, $a0, 0x10
label_0x5586fc:
    if (v1 == 0) goto label_0x558950;                           // 0x005586fc: beqz $v1, 0x558950
    /* nop */                                                   // 0x00558700: nop 
    func_001b8000();  // 1b8000                                 // 0x00558704: jal 0x1b8000
    a0 = 1;                                                     // 0x00558708: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x0055870c: addiu $v1, $zero, 1
    a1 = 3;                                                     // 0x00558710: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00558714: sw $v1, 0x28($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558718: lbu $v1, 0xf($s1)
    if (v1 == a1) goto label_0x558758;                          // 0x0055871c: beq $v1, $a1, 0x558758
    a0 = 2;                                                     // 0x00558720: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00558724: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x558738;                          // 0x00558728: beq $v1, $a0, 0x558738
    /* nop */                                                   // 0x0055872c: nop 
    goto label_0x558778;                                        // 0x00558730: b 0x558778
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558734: sw $a0, 0x7a4c($s0)
label_0x558738:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00558738: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x0055873c: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558740: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558744: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558748: sw $a1, 0x24($s0)
    goto label_0x558950;                                        // 0x0055874c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558750: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x00558754: addiu $a0, $zero, 2
label_0x558758:
    v1 = 7;                                                     // 0x00558758: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x0055875c: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558760: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558764: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558768: sw $a1, 0x24($s0)
    goto label_0x558950;                                        // 0x0055876c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558770: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558774: sw $a0, 0x7a4c($s0)
label_0x558778:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558778: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x0055877c: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558780: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558784: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558788: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x0055878c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558790: sb $v1, 9($s0)
label_0x558794:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558794: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558798: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055879c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005587a0: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x005587a4: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x005587a8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x005587ac: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005587b0: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005587b4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005587b8: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x005587bc: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005587c0: sb $v1, 9($s0)
label_0x5587c4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005587c4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005587c8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x005587cc: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005587d0: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x005587d4: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x005587d8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x005587dc: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005587e0: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005587e4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005587e8: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x005587ec: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005587f0: sb $v1, 9($s0)
label_0x5587f4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005587f4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005587f8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x005587fc: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558800: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558804: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558808: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x0055880c: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558810: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558814: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558818: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x0055881c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558820: sb $v1, 9($s0)
label_0x558824:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558824: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558828: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055882c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558830: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558834: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558838: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = a0;                           // 0x0055883c: sw $a0, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558840: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558844: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558848: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x0055884c: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558850: sb $v1, 9($s0)
label_0x558854:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558854: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558858: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x0055885c: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558860: sw $v1, 0x24($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00558864: lw $v1, 0x28($s0)
    if (v1 == 0) goto label_0x558898;                           // 0x00558868: beqz $v1, 0x558898
    /* nop */                                                   // 0x0055886c: nop 
    func_00552bb0();  // 552bb0                                 // 0x00558870: jal 0x552bb0
    a0 = s0;                                                    // 0x00558874: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x00558878: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0055887c: jal 0x1af2f0
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00558880: addiu $a0, $a0, 0x7dc0
    a0 = 0x55 << 16;                                            // 0x00558884: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00558888: jal 0x1af280
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x0055888c: addiu $a0, $a0, 0x7110
    goto label_0x558950;                                        // 0x00558890: b 0x558950
    /* nop */                                                   // 0x00558894: nop 
label_0x558898:
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00558898: lbu $v1, 0xe($s1)
    at = 0x31 << 16;                                            // 0x0055889c: lui $at, 0x31
    v1 = v1 ^ 1;                                                // 0x005588a0: xori $v1, $v1, 1
    g_00308090 = v1;  // Global at 0x00308090                   // 0x005588a4: sb $v1, -0x7f70($at)
    at = 1 << 16;                                               // 0x005588a8: lui $at, 1
    at = s0 + at;                                               // 0x005588ac: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5310);                           // 0x005588b0: lw $v1, -0x5310($at)
    if (v1 != 0) goto label_0x5588ec;                           // 0x005588b4: bnez $v1, 0x5588ec
    a0 = s0;                                                    // 0x005588b8: move $a0, $s0
    a0 = 0;                                                     // 0x005588bc: move $a0, $zero
    a1 = 0;                                                     // 0x005588c0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005588c4: jal 0x1addd0
    a2 = 0x1c;                                                  // 0x005588c8: addiu $a2, $zero, 0x1c
    v0 = 0x14;                                                  // 0x005588cc: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x005588d0: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x005588d4: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005588d8: sw $v0, 0x24($s0)
    v1 = 0xb;                                                   // 0x005588dc: addiu $v1, $zero, 0xb
    goto label_0x558950;                                        // 0x005588e0: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005588e4: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x005588e8: move $a0, $s0
label_0x5588ec:
    func_00552bf0();  // 552bf0                                 // 0x005588ec: jal 0x552bf0
    /* nop */                                                   // 0x005588f0: nop 
    goto label_0x558950;                                        // 0x005588f4: b 0x558950
    /* nop */                                                   // 0x005588f8: nop 
label_0x5588fc:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005588fc: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558900: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x00558904: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558908: sw $v1, 0x24($s0)
    a0 = 0x55 << 16;                                            // 0x0055890c: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00558910: jal 0x1af2f0
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00558914: addiu $a0, $a0, 0x7dc0
    func_0034d560();  // 34d560                                 // 0x00558918: jal 0x34d560
    /* nop */                                                   // 0x0055891c: nop 
    v1 = 5;                                                     // 0x00558920: addiu $v1, $zero, 5
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558924: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558928: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x0055892c: addiu $v1, $v1, 1
    goto label_0x558950;                                        // 0x00558930: b 0x558950
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558934: sb $v1, 9($s0)
label_0x558938:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558938: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x0055893c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558950;                           // 0x00558940: bnez $v1, 0x558950
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558944: sw $v1, 0x24($s0)
    func_00552c10();  // 552c10                                 // 0x00558948: jal 0x552c10
    /* nop */                                                   // 0x0055894c: nop 
label_0x558950:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558950: ld $ra, 0x20($sp)
label_0x558954:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558954: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558958: lq $s0, 0($sp)
    return;                                                     // 0x0055895c: jr $ra
    sp = sp + 0x30;                                             // 0x00558960: addiu $sp, $sp, 0x30
}