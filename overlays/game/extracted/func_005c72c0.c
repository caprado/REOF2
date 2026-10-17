void func_005c72c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005c72c0: addiu $sp, $sp, -0x90
    v1 = 0xff;                                                  // 0x005c72c4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005c72c8: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005c72cc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c72d0: sq $s6, 0x60($sp)
    s7 = a0;                                                    // 0x005c72d4: move $s7, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c72d8: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x005c72dc: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c72e0: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x005c72e4: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c72e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c72ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c72f0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c72f4: sq $s0, 0($sp)
    a0 = *(uint8_t*)(a1);                                       // 0x005c72f8: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x5c7310;                          // 0x005c72fc: beq $a0, $v1, 0x5c7310
    s0 = 0;                                                     // 0x005c7300: move $s0, $zero
    v0 = *(uint8_t*)(s5);                                       // 0x005c7304: lbu $v0, 0($s5)
    if (v0 != v1) goto label_0x5c7318;                          // 0x005c7308: bne $v0, $v1, 0x5c7318
    /* nop */                                                   // 0x005c730c: nop 
label_0x5c7310:
    goto label_0x5c7984;                                        // 0x005c7310: b 0x5c7984
    v0 = 0;                                                     // 0x005c7314: move $v0, $zero
label_0x5c7318:
    func_00588cc0();  // 588cc0                                 // 0x005c7318: jal 0x588cc0
    /* nop */                                                   // 0x005c731c: nop 
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x005c7320: lb $v0, 0x10($v0)
    v0 = v0 ^ 2;                                                // 0x005c7324: xori $v0, $v0, 2
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c7328: sltiu $v0, $v0, 1
    if (v0 != 0) goto label_0x5c7348;                           // 0x005c732c: bnez $v0, 0x5c7348
    /* nop */                                                   // 0x005c7330: nop 
    func_00588cc0();  // 588cc0                                 // 0x005c7334: jal 0x588cc0
    a0 = *(uint8_t*)(s6);                                       // 0x005c7338: lbu $a0, 0($s6)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x005c733c: lb $v0, 0x10($v0)
    v0 = v0 ^ 6;                                                // 0x005c7340: xori $v0, $v0, 6
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c7344: sltiu $v0, $v0, 1
label_0x5c7348:
    a0 = *(uint8_t*)(s6);                                       // 0x005c7348: lbu $a0, 0($s6)
    s1 = v0 & 0xff;                                             // 0x005c734c: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c7350: jal 0x588d30
    a1 = 2;                                                     // 0x005c7354: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x5c7368;                           // 0x005c7358: beqz $v0, 0x5c7368
    /* nop */                                                   // 0x005c735c: nop 
    goto label_0x5c736c;                                        // 0x005c7360: b 0x5c736c
    v0 = 5;                                                     // 0x005c7364: addiu $v0, $zero, 5
label_0x5c7368:
    v0 = s1 & 0xff;                                             // 0x005c7368: andi $v0, $s1, 0xff
label_0x5c736c:
    a0 = *(uint8_t*)(s6);                                       // 0x005c736c: lbu $a0, 0($s6)
    s1 = v0 & 0xff;                                             // 0x005c7370: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c7374: jal 0x588d30
    a1 = 0x400;                                                 // 0x005c7378: addiu $a1, $zero, 0x400
    if (v0 == 0) goto label_0x5c738c;                           // 0x005c737c: beqz $v0, 0x5c738c
    /* nop */                                                   // 0x005c7380: nop 
    goto label_0x5c7390;                                        // 0x005c7384: b 0x5c7390
    v0 = 3;                                                     // 0x005c7388: addiu $v0, $zero, 3
label_0x5c738c:
    v0 = s1 & 0xff;                                             // 0x005c738c: andi $v0, $s1, 0xff
label_0x5c7390:
    a0 = *(uint8_t*)(s6);                                       // 0x005c7390: lbu $a0, 0($s6)
    s1 = v0 & 0xff;                                             // 0x005c7394: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c7398: jal 0x588d30
    a1 = 0x800;                                                 // 0x005c739c: addiu $a1, $zero, 0x800
    if (v0 == 0) goto label_0x5c73b0;                           // 0x005c73a0: beqz $v0, 0x5c73b0
    /* nop */                                                   // 0x005c73a4: nop 
    goto label_0x5c73b4;                                        // 0x005c73a8: b 0x5c73b4
    v0 = 4;                                                     // 0x005c73ac: addiu $v0, $zero, 4
label_0x5c73b0:
    v0 = s1 & 0xff;                                             // 0x005c73b0: andi $v0, $s1, 0xff
label_0x5c73b4:
    a1 = *(uint8_t*)(s6);                                       // 0x005c73b4: lbu $a1, 0($s6)
    v1 = 0x39 << 16;                                            // 0x005c73b8: lui $v1, 0x39
    a2 = v0 & 0xff;                                             // 0x005c73bc: andi $a2, $v0, 0xff
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c73c0: addiu $v1, $v1, 0x7b46
    v0 = 0x138;                                                 // 0x005c73c4: addiu $v0, $zero, 0x138
    a0 = a1 << 4;                                               // 0x005c73c8: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005c73cc: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005c73d0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c73d4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005c73d8: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x5c73ec;                          // 0x005c73dc: bne $v1, $v0, 0x5c73ec
    /* nop */                                                   // 0x005c73e0: nop 
    goto label_0x5c73f0;                                        // 0x005c73e4: b 0x5c73f0
    v0 = 5;                                                     // 0x005c73e8: addiu $v0, $zero, 5
label_0x5c73ec:
    v0 = a2 & 0xff;                                             // 0x005c73ec: andi $v0, $a2, 0xff
label_0x5c73f0:
    a0 = *(uint8_t*)(s5);                                       // 0x005c73f0: lbu $a0, 0($s5)
    func_00588cc0();  // 588cc0                                 // 0x005c73f4: jal 0x588cc0
    s2 = v0 & 0xff;                                             // 0x005c73f8: andi $s2, $v0, 0xff
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x005c73fc: lb $v0, 0x10($v0)
    v0 = v0 ^ 2;                                                // 0x005c7400: xori $v0, $v0, 2
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c7404: sltiu $v0, $v0, 1
    if (v0 != 0) goto label_0x5c7424;                           // 0x005c7408: bnez $v0, 0x5c7424
    /* nop */                                                   // 0x005c740c: nop 
    func_00588cc0();  // 588cc0                                 // 0x005c7410: jal 0x588cc0
    a0 = *(uint8_t*)(s5);                                       // 0x005c7414: lbu $a0, 0($s5)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x005c7418: lb $v0, 0x10($v0)
    v0 = v0 ^ 6;                                                // 0x005c741c: xori $v0, $v0, 6
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c7420: sltiu $v0, $v0, 1
label_0x5c7424:
    a0 = *(uint8_t*)(s5);                                       // 0x005c7424: lbu $a0, 0($s5)
    s1 = v0 & 0xff;                                             // 0x005c7428: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c742c: jal 0x588d30
    a1 = 2;                                                     // 0x005c7430: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x5c7444;                           // 0x005c7434: beqz $v0, 0x5c7444
    /* nop */                                                   // 0x005c7438: nop 
    goto label_0x5c7448;                                        // 0x005c743c: b 0x5c7448
    v0 = 5;                                                     // 0x005c7440: addiu $v0, $zero, 5
label_0x5c7444:
    v0 = s1 & 0xff;                                             // 0x005c7444: andi $v0, $s1, 0xff
label_0x5c7448:
    a0 = *(uint8_t*)(s5);                                       // 0x005c7448: lbu $a0, 0($s5)
    s1 = v0 & 0xff;                                             // 0x005c744c: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c7450: jal 0x588d30
    a1 = 0x400;                                                 // 0x005c7454: addiu $a1, $zero, 0x400
    if (v0 == 0) goto label_0x5c7468;                           // 0x005c7458: beqz $v0, 0x5c7468
    /* nop */                                                   // 0x005c745c: nop 
    goto label_0x5c746c;                                        // 0x005c7460: b 0x5c746c
    v0 = 3;                                                     // 0x005c7464: addiu $v0, $zero, 3
label_0x5c7468:
    v0 = s1 & 0xff;                                             // 0x005c7468: andi $v0, $s1, 0xff
label_0x5c746c:
    a0 = *(uint8_t*)(s5);                                       // 0x005c746c: lbu $a0, 0($s5)
    s1 = v0 & 0xff;                                             // 0x005c7470: andi $s1, $v0, 0xff
    func_00588d30();  // 588d30                                 // 0x005c7474: jal 0x588d30
    a1 = 0x800;                                                 // 0x005c7478: addiu $a1, $zero, 0x800
    if (v0 == 0) goto label_0x5c748c;                           // 0x005c747c: beqz $v0, 0x5c748c
    /* nop */                                                   // 0x005c7480: nop 
    goto label_0x5c7490;                                        // 0x005c7484: b 0x5c7490
    v0 = 4;                                                     // 0x005c7488: addiu $v0, $zero, 4
label_0x5c748c:
    v0 = s1 & 0xff;                                             // 0x005c748c: andi $v0, $s1, 0xff
label_0x5c7490:
    a1 = *(uint8_t*)(s5);                                       // 0x005c7490: lbu $a1, 0($s5)
    v1 = 0x39 << 16;                                            // 0x005c7494: lui $v1, 0x39
    a2 = v0 & 0xff;                                             // 0x005c7498: andi $a2, $v0, 0xff
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c749c: addiu $v1, $v1, 0x7b46
    v0 = 0x138;                                                 // 0x005c74a0: addiu $v0, $zero, 0x138
    a0 = a1 << 4;                                               // 0x005c74a4: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005c74a8: subu $a0, $a0, $a1
    a1 = a0 << 2;                                               // 0x005c74ac: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x005c74b0: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005c74b4: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x5c74c8;                          // 0x005c74b8: bne $v1, $v0, 0x5c74c8
    /* nop */                                                   // 0x005c74bc: nop 
    goto label_0x5c74cc;                                        // 0x005c74c0: b 0x5c74cc
    v0 = 5;                                                     // 0x005c74c4: addiu $v0, $zero, 5
label_0x5c74c8:
    v0 = a2 & 0xff;                                             // 0x005c74c8: andi $v0, $a2, 0xff
label_0x5c74cc:
    v1 = 0x39 << 16;                                            // 0x005c74cc: lui $v1, 0x39
    s1 = v0 & 0xff;                                             // 0x005c74d0: andi $s1, $v0, 0xff
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x005c74d4: addiu $v1, $v1, 0x7b64
    a0 = *(uint8_t*)(s6);                                       // 0x005c74d8: lbu $a0, 0($s6)
    v0 = v1 + a1;                                               // 0x005c74dc: addu $v0, $v1, $a1
    s2 = s2 & 0xff;                                             // 0x005c74e0: andi $s2, $s2, 0xff
    s3 = *(uint8_t*)(v0);                                       // 0x005c74e4: lbu $s3, 0($v0)
    v0 = a0 << 4;                                               // 0x005c74e8: sll $v0, $a0, 4
    v0 = v0 - a0;                                               // 0x005c74ec: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x005c74f0: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x005c74f4: addu $v0, $v1, $v0
    if (s2 != 0) goto label_0x5c7508;                           // 0x005c74f8: bnez $s2, 0x5c7508
    s4 = *(uint8_t*)(v0);                                       // 0x005c74fc: lbu $s4, 0($v0)
    goto label_0x5c7984;                                        // 0x005c7500: b 0x5c7984
    v0 = 0;                                                     // 0x005c7504: move $v0, $zero
label_0x5c7508:
    a0 = s7;                                                    // 0x005c7508: move $a0, $s7
    func_005c57a0();  // 5c57a0                                 // 0x005c750c: jal 0x5c57a0
    a1 = 3;                                                     // 0x005c7510: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x5c7524;                           // 0x005c7514: beqz $v0, 0x5c7524
    a2 = 5;                                                     // 0x005c7518: addiu $a2, $zero, 5
    goto label_0x5c7984;                                        // 0x005c751c: b 0x5c7984
    v0 = 0xff;                                                  // 0x005c7520: addiu $v0, $zero, 0xff
label_0x5c7524:
    if (s2 == a2) goto label_0x5c76bc;                          // 0x005c7524: beq $s2, $a2, 0x5c76bc
    v1 = s1 & 0xff;                                             // 0x005c7528: andi $v1, $s1, 0xff
    a1 = 4;                                                     // 0x005c752c: addiu $a1, $zero, 4
    if (s2 == a1) goto label_0x5c7640;                          // 0x005c7530: beq $s2, $a1, 0x5c7640
    a0 = s1 & 0xff;                                             // 0x005c7534: andi $a0, $s1, 0xff
    a0 = 3;                                                     // 0x005c7538: addiu $a0, $zero, 3
    if (s2 == a0) goto label_0x5c75c8;                          // 0x005c753c: beq $s2, $a0, 0x5c75c8
    v1 = s1 & 0xff;                                             // 0x005c7540: andi $v1, $s1, 0xff
    v1 = 1;                                                     // 0x005c7544: addiu $v1, $zero, 1
    if (s2 == v1) goto label_0x5c7558;                          // 0x005c7548: beq $s2, $v1, 0x5c7558
    v0 = s1 & 0xff;                                             // 0x005c754c: andi $v0, $s1, 0xff
    goto label_0x5c7778;                                        // 0x005c7550: b 0x5c7778
    a0 = *(uint8_t*)(s6);                                       // 0x005c7554: lbu $a0, 0($s6)
label_0x5c7558:
    if (v0 == a2) goto label_0x5c7598;                          // 0x005c7558: beq $v0, $a2, 0x5c7598
    /* nop */                                                   // 0x005c755c: nop 
    if (v0 == a1) goto label_0x5c7590;                          // 0x005c7560: beq $v0, $a1, 0x5c7590
    /* nop */                                                   // 0x005c7564: nop 
    if (v0 == a0) goto label_0x5c7588;                          // 0x005c7568: beq $v0, $a0, 0x5c7588
    /* nop */                                                   // 0x005c756c: nop 
    if (v0 == v1) goto label_0x5c7580;                          // 0x005c7570: beq $v0, $v1, 0x5c7580
    /* nop */                                                   // 0x005c7574: nop 
    goto label_0x5c7774;                                        // 0x005c7578: b 0x5c7774
    /* nop */                                                   // 0x005c757c: nop 
label_0x5c7580:
    goto label_0x5c7984;                                        // 0x005c7580: b 0x5c7984
    v0 = 0;                                                     // 0x005c7584: move $v0, $zero
label_0x5c7588:
    goto label_0x5c7774;                                        // 0x005c7588: b 0x5c7774
    s0 = v1 & 0xff;                                             // 0x005c758c: andi $s0, $v1, 0xff
label_0x5c7590:
    goto label_0x5c7774;                                        // 0x005c7590: b 0x5c7774
    s0 = a0 & 0xff;                                             // 0x005c7594: andi $s0, $a0, 0xff
label_0x5c7598:
    a0 = *(uint8_t*)(s6);                                       // 0x005c7598: lbu $a0, 0($s6)
    func_00588cc0();  // 588cc0                                 // 0x005c759c: jal 0x588cc0
    s0 = s4 & 0xff;                                             // 0x005c75a0: andi $s0, $s4, 0xff
    v0 = *(int16_t*)((v0) + 8);                                 // 0x005c75a4: lh $v0, 8($v0)
    at = (s0 < v0) ? 1 : 0;                                     // 0x005c75a8: slt $at, $s0, $v0
    if (at == 0) goto label_0x5c75c0;                           // 0x005c75ac: beqz $at, 0x5c75c0
    v1 = 0xff;                                                  // 0x005c75b0: addiu $v1, $zero, 0xff
    v1 = 5;                                                     // 0x005c75b4: addiu $v1, $zero, 5
    v0 = 0xff;                                                  // 0x005c75b8: addiu $v0, $zero, 0xff
    if (s3 == 0) v1 = v0;                                       // 0x005c75bc: movz $v1, $v0, $s3
label_0x5c75c0:
    goto label_0x5c7774;                                        // 0x005c75c0: b 0x5c7774
    s0 = v1 & 0xff;                                             // 0x005c75c4: andi $s0, $v1, 0xff
label_0x5c75c8:
    if (v1 == a2) goto label_0x5c760c;                          // 0x005c75c8: beq $v1, $a2, 0x5c760c
    v0 = 0;                                                     // 0x005c75cc: move $v0, $zero
    if (v1 == a1) goto label_0x5c7604;                          // 0x005c75d0: beq $v1, $a1, 0x5c7604
    v0 = 0;                                                     // 0x005c75d4: move $v0, $zero
    if (v1 == a0) goto label_0x5c75fc;                          // 0x005c75d8: beq $v1, $a0, 0x5c75fc
    v0 = 0;                                                     // 0x005c75dc: move $v0, $zero
    v0 = 1;                                                     // 0x005c75e0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c75f4;                          // 0x005c75e4: beq $v1, $v0, 0x5c75f4
    /* nop */                                                   // 0x005c75e8: nop 
    goto label_0x5c7618;                                        // 0x005c75ec: b 0x5c7618
    v1 = s0 & 0xff;                                             // 0x005c75f0: andi $v1, $s0, 0xff
label_0x5c75f4:
    goto label_0x5c7614;                                        // 0x005c75f4: b 0x5c7614
    s0 = v0 & 0xff;                                             // 0x005c75f8: andi $s0, $v0, 0xff
label_0x5c75fc:
    goto label_0x5c7988;                                        // 0x005c75fc: b 0x5c7988
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005c7600: ld $ra, 0x80($sp)
label_0x5c7604:
    goto label_0x5c7984;                                        // 0x005c7604: b 0x5c7984
    /* nop */                                                   // 0x005c7608: nop 
label_0x5c760c:
    goto label_0x5c7984;                                        // 0x005c760c: b 0x5c7984
    /* nop */                                                   // 0x005c7610: nop 
label_0x5c7614:
    v1 = s0 & 0xff;                                             // 0x005c7614: andi $v1, $s0, 0xff
label_0x5c7618:
    v0 = 1;                                                     // 0x005c7618: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c762c;                          // 0x005c761c: beq $v1, $v0, 0x5c762c
    /* nop */                                                   // 0x005c7620: nop 
    goto label_0x5c7774;                                        // 0x005c7624: b 0x5c7774
    /* nop */                                                   // 0x005c7628: nop 
label_0x5c762c:
    v1 = *(uint8_t*)(s6);                                       // 0x005c762c: lbu $v1, 0($s6)
    v0 = *(uint8_t*)(s5);                                       // 0x005c7630: lbu $v0, 0($s5)
    *(uint8_t*)(s6) = v0;                                       // 0x005c7634: sb $v0, 0($s6)
    goto label_0x5c7774;                                        // 0x005c7638: b 0x5c7774
    *(uint8_t*)(s5) = v1;                                       // 0x005c763c: sb $v1, 0($s5)
label_0x5c7640:
    if (a0 == a2) goto label_0x5c7688;                          // 0x005c7640: beq $a0, $a2, 0x5c7688
    v0 = 0;                                                     // 0x005c7644: move $v0, $zero
    if (a0 == a1) goto label_0x5c7680;                          // 0x005c7648: beq $a0, $a1, 0x5c7680
    v0 = 0;                                                     // 0x005c764c: move $v0, $zero
    v1 = 3;                                                     // 0x005c7650: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c7678;                          // 0x005c7654: beq $a0, $v1, 0x5c7678
    v0 = 0;                                                     // 0x005c7658: move $v0, $zero
    v0 = 1;                                                     // 0x005c765c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5c7670;                          // 0x005c7660: beq $a0, $v0, 0x5c7670
    /* nop */                                                   // 0x005c7664: nop 
    goto label_0x5c7694;                                        // 0x005c7668: b 0x5c7694
    v1 = s0 & 0xff;                                             // 0x005c766c: andi $v1, $s0, 0xff
label_0x5c7670:
    goto label_0x5c7690;                                        // 0x005c7670: b 0x5c7690
    s0 = v1 & 0xff;                                             // 0x005c7674: andi $s0, $v1, 0xff
label_0x5c7678:
    goto label_0x5c7984;                                        // 0x005c7678: b 0x5c7984
    /* nop */                                                   // 0x005c767c: nop 
label_0x5c7680:
    goto label_0x5c7984;                                        // 0x005c7680: b 0x5c7984
    /* nop */                                                   // 0x005c7684: nop 
label_0x5c7688:
    goto label_0x5c7984;                                        // 0x005c7688: b 0x5c7984
    /* nop */                                                   // 0x005c768c: nop 
label_0x5c7690:
    v1 = s0 & 0xff;                                             // 0x005c7690: andi $v1, $s0, 0xff
label_0x5c7694:
    v0 = 3;                                                     // 0x005c7694: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c76a8;                          // 0x005c7698: beq $v1, $v0, 0x5c76a8
    /* nop */                                                   // 0x005c769c: nop 
    goto label_0x5c7774;                                        // 0x005c76a0: b 0x5c7774
    /* nop */                                                   // 0x005c76a4: nop 
label_0x5c76a8:
    v1 = *(uint8_t*)(s6);                                       // 0x005c76a8: lbu $v1, 0($s6)
    v0 = *(uint8_t*)(s5);                                       // 0x005c76ac: lbu $v0, 0($s5)
    *(uint8_t*)(s6) = v0;                                       // 0x005c76b0: sb $v0, 0($s6)
    goto label_0x5c7774;                                        // 0x005c76b4: b 0x5c7774
    *(uint8_t*)(s5) = v1;                                       // 0x005c76b8: sb $v1, 0($s5)
label_0x5c76bc:
    if (v1 == a2) goto label_0x5c7730;                          // 0x005c76bc: beq $v1, $a2, 0x5c7730
    v0 = 0;                                                     // 0x005c76c0: move $v0, $zero
    v0 = 4;                                                     // 0x005c76c4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5c7728;                          // 0x005c76c8: beq $v1, $v0, 0x5c7728
    v0 = 0;                                                     // 0x005c76cc: move $v0, $zero
    v0 = 3;                                                     // 0x005c76d0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c7720;                          // 0x005c76d4: beq $v1, $v0, 0x5c7720
    v0 = 0;                                                     // 0x005c76d8: move $v0, $zero
    v0 = 1;                                                     // 0x005c76dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c76f0;                          // 0x005c76e0: beq $v1, $v0, 0x5c76f0
    /* nop */                                                   // 0x005c76e4: nop 
    goto label_0x5c773c;                                        // 0x005c76e8: b 0x5c773c
    v1 = s0 & 0xff;                                             // 0x005c76ec: andi $v1, $s0, 0xff
label_0x5c76f0:
    a0 = *(uint8_t*)(s5);                                       // 0x005c76f0: lbu $a0, 0($s5)
    func_00588cc0();  // 588cc0                                 // 0x005c76f4: jal 0x588cc0
    s0 = s3 & 0xff;                                             // 0x005c76f8: andi $s0, $s3, 0xff
    v0 = *(int16_t*)((v0) + 8);                                 // 0x005c76fc: lh $v0, 8($v0)
    at = (s0 < v0) ? 1 : 0;                                     // 0x005c7700: slt $at, $s0, $v0
    if (at == 0) goto label_0x5c7718;                           // 0x005c7704: beqz $at, 0x5c7718
    v1 = 0xff;                                                  // 0x005c7708: addiu $v1, $zero, 0xff
    v1 = 5;                                                     // 0x005c770c: addiu $v1, $zero, 5
    v0 = 0xff;                                                  // 0x005c7710: addiu $v0, $zero, 0xff
    if (s4 == 0) v1 = v0;                                       // 0x005c7714: movz $v1, $v0, $s4
label_0x5c7718:
    goto label_0x5c7738;                                        // 0x005c7718: b 0x5c7738
    s0 = v1 & 0xff;                                             // 0x005c771c: andi $s0, $v1, 0xff
label_0x5c7720:
    goto label_0x5c7984;                                        // 0x005c7720: b 0x5c7984
    /* nop */                                                   // 0x005c7724: nop 
label_0x5c7728:
    goto label_0x5c7984;                                        // 0x005c7728: b 0x5c7984
    /* nop */                                                   // 0x005c772c: nop 
label_0x5c7730:
    goto label_0x5c7984;                                        // 0x005c7730: b 0x5c7984
    /* nop */                                                   // 0x005c7734: nop 
label_0x5c7738:
    v1 = s0 & 0xff;                                             // 0x005c7738: andi $v1, $s0, 0xff
label_0x5c773c:
    v0 = 0xb;                                                   // 0x005c773c: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x5c7764;                          // 0x005c7740: beq $v1, $v0, 0x5c7764
    v0 = 0xa;                                                   // 0x005c7744: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5c7764;                          // 0x005c7748: beq $v1, $v0, 0x5c7764
    /* nop */                                                   // 0x005c774c: nop 
    v0 = 5;                                                     // 0x005c7750: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5c7764;                          // 0x005c7754: beq $v1, $v0, 0x5c7764
    /* nop */                                                   // 0x005c7758: nop 
    goto label_0x5c7774;                                        // 0x005c775c: b 0x5c7774
    /* nop */                                                   // 0x005c7760: nop 
label_0x5c7764:
    v1 = *(uint8_t*)(s6);                                       // 0x005c7764: lbu $v1, 0($s6)
    v0 = *(uint8_t*)(s5);                                       // 0x005c7768: lbu $v0, 0($s5)
    *(uint8_t*)(s6) = v0;                                       // 0x005c776c: sb $v0, 0($s6)
    *(uint8_t*)(s5) = v1;                                       // 0x005c7770: sb $v1, 0($s5)
label_0x5c7774:
    a0 = *(uint8_t*)(s6);                                       // 0x005c7774: lbu $a0, 0($s6)
label_0x5c7778:
    v0 = 0x39 << 16;                                            // 0x005c7778: lui $v0, 0x39
    v0 = 0x00397b42;  // v0 + 0x7b42                            // 0x005c777c: addiu $v0, $v0, 0x7b42
    v1 = a0 << 4;                                               // 0x005c7780: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c7784: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c7788: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c778c: addu $v0, $v0, $v1
    func_00589630();  // 589630                                 // 0x005c7790: jal 0x589630
    a0 = *(uint8_t*)(v0);                                       // 0x005c7794: lbu $a0, 0($v0)
    a0 = *(uint8_t*)(s5);                                       // 0x005c7798: lbu $a0, 0($s5)
    s1 = v0 & 0xff;                                             // 0x005c779c: andi $s1, $v0, 0xff
    v0 = 0x39 << 16;                                            // 0x005c77a0: lui $v0, 0x39
    v0 = 0x00397b42;  // v0 + 0x7b42                            // 0x005c77a4: addiu $v0, $v0, 0x7b42
    v1 = a0 << 4;                                               // 0x005c77a8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c77ac: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c77b0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c77b4: addu $v0, $v0, $v1
    func_00589630();  // 589630                                 // 0x005c77b8: jal 0x589630
    a0 = *(uint8_t*)(v0);                                       // 0x005c77bc: lbu $a0, 0($v0)
    a0 = v0 & 0xff;                                             // 0x005c77c0: andi $a0, $v0, 0xff
    v1 = s0 & 0xff;                                             // 0x005c77c4: andi $v1, $s0, 0xff
    v0 = 0xb;                                                   // 0x005c77c8: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x5c7980;                          // 0x005c77cc: beq $v1, $v0, 0x5c7980
    /* nop */                                                   // 0x005c77d0: nop 
    v0 = 0xa;                                                   // 0x005c77d4: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5c7984;                          // 0x005c77d8: beq $v1, $v0, 0x5c7984
    v0 = s0;                                                    // 0x005c77dc: move $v0, $s0
    a1 = 5;                                                     // 0x005c77e0: addiu $a1, $zero, 5
    if (v1 == a1) goto label_0x5c78e8;                          // 0x005c77e4: beq $v1, $a1, 0x5c78e8
    v0 = 4;                                                     // 0x005c77e8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5c78b4;                          // 0x005c77ec: beq $v1, $v0, 0x5c78b4
    /* nop */                                                   // 0x005c77f0: nop 
    v0 = 3;                                                     // 0x005c77f4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c7880;                          // 0x005c77f8: beq $v1, $v0, 0x5c7880
    v0 = 2;                                                     // 0x005c77fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c784c;                          // 0x005c7800: beq $v1, $v0, 0x5c784c
    /* nop */                                                   // 0x005c7804: nop 
    v0 = 1;                                                     // 0x005c7808: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c781c;                          // 0x005c780c: beq $v1, $v0, 0x5c781c
    a0 = s1 & 0xff;                                             // 0x005c7810: andi $a0, $s1, 0xff
    goto label_0x5c7980;                                        // 0x005c7814: b 0x5c7980
    /* nop */                                                   // 0x005c7818: nop 
label_0x5c781c:
    v0 = 0x72 << 16;                                            // 0x005c781c: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x005c7820: sll $v1, $a0, 4
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005c7824: addiu $v0, $v0, 0x6f90
    v1 = v1 + a0;                                               // 0x005c7828: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c782c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c7830: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c7834: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x005c7838: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x5c7980;                           // 0x005c783c: bnez $v0, 0x5c7980
    v0 = 0;                                                     // 0x005c7840: move $v0, $zero
    goto label_0x5c7984;                                        // 0x005c7844: b 0x5c7984
    /* nop */                                                   // 0x005c7848: nop 
label_0x5c784c:
    a0 = a0 & 0xff;                                             // 0x005c784c: andi $a0, $a0, 0xff
    v0 = 0x72 << 16;                                            // 0x005c7850: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x005c7854: sll $v1, $a0, 4
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005c7858: addiu $v0, $v0, 0x6f90
    v1 = v1 + a0;                                               // 0x005c785c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c7860: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c7864: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c7868: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x005c786c: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x5c7980;                           // 0x005c7870: bnez $v0, 0x5c7980
    v0 = 0;                                                     // 0x005c7874: move $v0, $zero
    goto label_0x5c7984;                                        // 0x005c7878: b 0x5c7984
    /* nop */                                                   // 0x005c787c: nop 
label_0x5c7880:
    a0 = s1 & 0xff;                                             // 0x005c7880: andi $a0, $s1, 0xff
    v0 = 0x72 << 16;                                            // 0x005c7884: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x005c7888: sll $v1, $a0, 4
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005c788c: addiu $v0, $v0, 0x6f90
    v1 = v1 + a0;                                               // 0x005c7890: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c7894: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c7898: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c789c: lw $v0, 0($v0)
    v0 = v0 & 0x40;                                             // 0x005c78a0: andi $v0, $v0, 0x40
    if (v0 != 0) goto label_0x5c7980;                           // 0x005c78a4: bnez $v0, 0x5c7980
    v0 = 0;                                                     // 0x005c78a8: move $v0, $zero
    goto label_0x5c7984;                                        // 0x005c78ac: b 0x5c7984
    /* nop */                                                   // 0x005c78b0: nop 
label_0x5c78b4:
    a0 = a0 & 0xff;                                             // 0x005c78b4: andi $a0, $a0, 0xff
    v0 = 0x72 << 16;                                            // 0x005c78b8: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x005c78bc: sll $v1, $a0, 4
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005c78c0: addiu $v0, $v0, 0x6f90
    v1 = v1 + a0;                                               // 0x005c78c4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c78c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c78cc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c78d0: lw $v0, 0($v0)
    v0 = v0 & 0x40;                                             // 0x005c78d4: andi $v0, $v0, 0x40
    if (v0 != 0) goto label_0x5c7980;                           // 0x005c78d8: bnez $v0, 0x5c7980
    v0 = 0;                                                     // 0x005c78dc: move $v0, $zero
    goto label_0x5c7984;                                        // 0x005c78e0: b 0x5c7984
    /* nop */                                                   // 0x005c78e4: nop 
label_0x5c78e8:
    a0 = s1 & 0xff;                                             // 0x005c78e8: andi $a0, $s1, 0xff
    v0 = 0x72 << 16;                                            // 0x005c78ec: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x005c78f0: sll $v1, $a0, 4
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005c78f4: addiu $v0, $v0, 0x6f90
    v1 = v1 + a0;                                               // 0x005c78f8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c78fc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c7900: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x005c7904: lw $a0, 0($v0)
    v1 = a0 & 0x20;                                             // 0x005c7908: andi $v1, $a0, 0x20
    v0 = a0 & 0x40;                                             // 0x005c790c: andi $v0, $a0, 0x40
    if (v1 == 0) a1 = 0;                                        // 0x005c7910: movz $a1, $zero, $v1
    if (v0 == 0) goto label_0x5c7924;                           // 0x005c7914: beqz $v0, 0x5c7924
    v1 = a1 & 0xff;                                             // 0x005c7918: andi $v1, $a1, 0xff
    goto label_0x5c7928;                                        // 0x005c791c: b 0x5c7928
    v0 = 6;                                                     // 0x005c7920: addiu $v0, $zero, 6
label_0x5c7924:
    v0 = v1 & 0xff;                                             // 0x005c7924: andi $v0, $v1, 0xff
label_0x5c7928:
    v1 = v0 & 0xff;                                             // 0x005c7928: andi $v1, $v0, 0xff
    v0 = a0 & 0x80;                                             // 0x005c792c: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x5c7940;                           // 0x005c7930: beqz $v0, 0x5c7940
    /* nop */                                                   // 0x005c7934: nop 
    goto label_0x5c7944;                                        // 0x005c7938: b 0x5c7944
    v0 = 7;                                                     // 0x005c793c: addiu $v0, $zero, 7
label_0x5c7940:
    v0 = v1 & 0xff;                                             // 0x005c7940: andi $v0, $v1, 0xff
label_0x5c7944:
    v1 = v0 & 0xff;                                             // 0x005c7944: andi $v1, $v0, 0xff
    v0 = a0 & 0x100;                                            // 0x005c7948: andi $v0, $a0, 0x100
    if (v0 == 0) goto label_0x5c795c;                           // 0x005c794c: beqz $v0, 0x5c795c
    /* nop */                                                   // 0x005c7950: nop 
    goto label_0x5c7960;                                        // 0x005c7954: b 0x5c7960
    v0 = 8;                                                     // 0x005c7958: addiu $v0, $zero, 8
label_0x5c795c:
    v0 = v1 & 0xff;                                             // 0x005c795c: andi $v0, $v1, 0xff
label_0x5c7960:
    v1 = v0 & 0xff;                                             // 0x005c7960: andi $v1, $v0, 0xff
    v0 = a0 & 0x200;                                            // 0x005c7964: andi $v0, $a0, 0x200
    if (v0 == 0) goto label_0x5c7978;                           // 0x005c7968: beqz $v0, 0x5c7978
    /* nop */                                                   // 0x005c796c: nop 
    goto label_0x5c797c;                                        // 0x005c7970: b 0x5c797c
    v0 = 9;                                                     // 0x005c7974: addiu $v0, $zero, 9
label_0x5c7978:
    v0 = v1 & 0xff;                                             // 0x005c7978: andi $v0, $v1, 0xff
label_0x5c797c:
    s0 = v0 & 0xff;                                             // 0x005c797c: andi $s0, $v0, 0xff
label_0x5c7980:
    v0 = s0;                                                    // 0x005c7980: move $v0, $s0
label_0x5c7984:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005c7984: ld $ra, 0x80($sp)
label_0x5c7988:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005c7988: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c798c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c7990: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c7994: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c7998: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c799c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c79a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c79a4: lq $s0, 0($sp)
    return;                                                     // 0x005c79a8: jr $ra
    sp = sp + 0x90;                                             // 0x005c79ac: addiu $sp, $sp, 0x90
}