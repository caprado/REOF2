void func_005833b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005833b0: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x005833b4: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005833b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005833bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005833c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005833c4: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005833c8: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x005833cc: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005833d0: lbu $v0, -0x276e($at)
    if (v0 != 0) goto label_0x5833e4;                           // 0x005833d4: bnez $v0, 0x5833e4
    s2 = a1;                                                    // 0x005833d8: move $s2, $a1
    goto label_0x583744;                                        // 0x005833dc: b 0x583744
    v0 = 0;                                                     // 0x005833e0: move $v0, $zero
label_0x5833e4:
    func_005881e0();  // 5881e0                                 // 0x005833e4: jal 0x5881e0
    a2 = 4;                                                     // 0x005833e8: addiu $a2, $zero, 4
    if (v0 >= 0) goto label_0x5833fc;                           // 0x005833ec: bgez $v0, 0x5833fc
    /* nop */                                                   // 0x005833f0: nop 
    goto label_0x583744;                                        // 0x005833f4: b 0x583744
    v0 = -1;                                                    // 0x005833f8: addiu $v0, $zero, -1
label_0x5833fc:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005833fc: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00583400: lui $at, 1
    at = v1 + at;                                               // 0x00583404: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00583408: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x0058340c: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00583410: lui $at, 1
    v0 = v0 + v1;                                               // 0x00583414: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00583418: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x0058341c: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00583420: lui $at, 1
    at = v1 + at;                                               // 0x00583424: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x00583428: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058342c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00583430: lui $at, 1
    at = a0 + at;                                               // 0x00583434: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00583438: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058343c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00583440: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00583444: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00583448: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058344c: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00583450: addu $v0, $a0, $v0
    s0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00583454: lw $s0, 0x24e0($v0)
    if (s0 != 0) goto label_0x583468;                           // 0x00583458: bnez $s0, 0x583468
    s1 = v0 + 0x24e0;                                           // 0x0058345c: addiu $s1, $v0, 0x24e0
    goto label_0x583744;                                        // 0x00583460: b 0x583744
    v0 = -1;                                                    // 0x00583464: addiu $v0, $zero, -1
label_0x583468:
    func_00583760();  // 583760                                 // 0x00583468: jal 0x583760
    a0 = *(uint8_t*)((s1) + 0x4f);                              // 0x0058346c: lbu $a0, 0x4f($s1)
    a0 = s2;                                                    // 0x00583470: move $a0, $s2
    func_005863d0();  // 5863d0                                 // 0x00583474: jal 0x5863d0
    *(uint8_t*)((s1) + 0x4e) = 0;                               // 0x00583478: sb $zero, 0x4e($s1)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058347c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00583480: lui $at, 1
    v0 = -0xa;                                                  // 0x00583484: addiu $v0, $zero, -0xa
    at = a1 + at;                                               // 0x00583488: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x0058348c: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x00583490: sll $v1, $a0, 1
    at = 1 << 16;                                               // 0x00583494: lui $at, 1
    v1 = v1 + a0;                                               // 0x00583498: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0058349c: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x005834a0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005834a4: sll $v1, $v1, 2
    a0 = v1 + a1;                                               // 0x005834a8: addu $a0, $v1, $a1
    v1 = *(uint8_t*)((a0) + 0x2530);                            // 0x005834ac: lbu $v1, 0x2530($a0)
    v1 = v1 & 0xfe;                                             // 0x005834b0: andi $v1, $v1, 0xfe
    *(uint8_t*)((a0) + 0x2530) = v1;                            // 0x005834b4: sb $v1, 0x2530($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005834b8: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x18c) = 0;                              // 0x005834bc: sb $zero, 0x18c($v1)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005834c0: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x005834c4: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x005834c8: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x005834cc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005834d0: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005834d4: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x005834d8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005834dc: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x005834e0: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0x252f) = 0;                             // 0x005834e4: sb $zero, 0x252f($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005834e8: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005834ec: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x583534;                          // 0x005834f0: bne $v1, $v0, 0x583534
    /* nop */                                                   // 0x005834f4: nop 
    v0 = *(uint8_t*)((s1) + 0x47);                              // 0x005834f8: lbu $v0, 0x47($s1)
    if (v0 == 0) goto label_0x583534;                           // 0x005834fc: beqz $v0, 0x583534
    /* nop */                                                   // 0x00583500: nop 
    a0 = *(uint16_t*)((s1) + 0x30);                             // 0x00583504: lhu $a0, 0x30($s1)
    v0 = v0 & 0xff;                                             // 0x00583508: andi $v0, $v0, 0xff
    a1 = *(uint16_t*)((s1) + 0x32);                             // 0x0058350c: lhu $a1, 0x32($s1)
    v1 = v0 + -1;                                               // 0x00583510: addiu $v1, $v0, -1
    v0 = *(uint16_t*)((s1) + 0x20);                             // 0x00583514: lhu $v0, 0x20($s1)
    a0 = a0 << 1;                                               // 0x00583518: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x0058351c: addu $a0, $a1, $a0
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x00583520: mult $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00583524: slt $at, $v0, $v1
    if (at == 0) goto label_0x583534;                           // 0x00583528: beqz $at, 0x583534
    /* nop */                                                   // 0x0058352c: nop 
    *(uint16_t*)((s1) + 0x20) = v1;                             // 0x00583530: sh $v1, 0x20($s1)
label_0x583534:
    v1 = *(uint16_t*)((s1) + 0x20);                             // 0x00583534: lhu $v1, 0x20($s1)
    v0 = *(uint16_t*)((s1) + 0x1c);                             // 0x00583538: lhu $v0, 0x1c($s1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058353c: slt $at, $v0, $v1
    if (at == 0) goto label_0x58354c;                           // 0x00583540: beqz $at, 0x58354c
    /* nop */                                                   // 0x00583544: nop 
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x00583548: sh $v1, 0x1c($s1)
label_0x58354c:
    v0 = *(uint8_t*)((s1) + 0x48);                              // 0x0058354c: lbu $v0, 0x48($s1)
    if (v0 != 0) goto label_0x583598;                           // 0x00583550: bnez $v0, 0x583598
    /* nop */                                                   // 0x00583554: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583558: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058355c: lui $at, 1
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00583560: lhu $v0, 0x1e($s1)
    at = v1 + at;                                               // 0x00583564: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2730);                          // 0x00583568: lhu $v1, -0x2730($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058356c: slt $at, $v0, $v1
    if (at == 0) goto label_0x58357c;                           // 0x00583570: beqz $at, 0x58357c
    /* nop */                                                   // 0x00583574: nop 
    *(uint16_t*)((s1) + 0x1e) = v1;                             // 0x00583578: sh $v1, 0x1e($s1)
label_0x58357c:
    v1 = *(uint16_t*)((s1) + 0x24);                             // 0x0058357c: lhu $v1, 0x24($s1)
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00583580: lhu $v0, 0x1e($s1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00583584: slt $at, $v0, $v1
    if (at == 0) goto label_0x5835b4;                           // 0x00583588: beqz $at, 0x5835b4
    /* nop */                                                   // 0x0058358c: nop 
    goto label_0x5835b4;                                        // 0x00583590: b 0x5835b4
    *(uint16_t*)((s1) + 0x1e) = v1;                             // 0x00583594: sh $v1, 0x1e($s1)
label_0x583598:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583598: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x0058359c: lb $v0, 0x186($v1)
    if (v0 == 0) goto label_0x5835b4;                           // 0x005835a0: beqz $v0, 0x5835b4
    at = 1 << 16;                                               // 0x005835a4: lui $at, 1
    at = v1 + at;                                               // 0x005835a8: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x005835ac: lhu $v0, -0x2730($at)
    *(uint16_t*)((s1) + 0x40) = v0;                             // 0x005835b0: sh $v0, 0x40($s1)
label_0x5835b4:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005835b4: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005835b8: lui $at, 1
    at = v0 + at;                                               // 0x005835bc: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x005835c0: lhu $v0, -0x2730($at)
    *(uint16_t*)((s1) + 0x38) = v0;                             // 0x005835c4: sh $v0, 0x38($s1)
    v1 = *(uint16_t*)((s1) + 0x30);                             // 0x005835c8: lhu $v1, 0x30($s1)
    a0 = *(uint16_t*)((s1) + 0x1e);                             // 0x005835cc: lhu $a0, 0x1e($s1)
    v0 = *(uint16_t*)((s0) + 0x1e);                             // 0x005835d0: lhu $v0, 0x1e($s0)
    v1 = v1 << 1;                                               // 0x005835d4: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x005835d8: addu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005835dc: slt $at, $v0, $v1
    if (at == 0) goto label_0x5835ec;                           // 0x005835e0: beqz $at, 0x5835ec
    /* nop */                                                   // 0x005835e4: nop 
    *(uint16_t*)((s0) + 0x1e) = v1;                             // 0x005835e8: sh $v1, 0x1e($s0)
label_0x5835ec:
    v0 = *(uint8_t*)((s1) + 0x47);                              // 0x005835ec: lbu $v0, 0x47($s1)
    if (v0 != 0) goto label_0x583668;                           // 0x005835f0: bnez $v0, 0x583668
    /* nop */                                                   // 0x005835f4: nop 
    a1 = *(uint16_t*)((s1) + 0x30);                             // 0x005835f8: lhu $a1, 0x30($s1)
    v0 = -0xa;                                                  // 0x005835fc: addiu $v0, $zero, -0xa
    a2 = *(uint16_t*)((s1) + 0x1c);                             // 0x00583600: lhu $a2, 0x1c($s1)
    a0 = *(uint16_t*)((s1) + 0x32);                             // 0x00583604: lhu $a0, 0x32($s1)
    v1 = *(uint16_t*)((s0) + 0x2c);                             // 0x00583608: lhu $v1, 0x2c($s0)
    a1 = a1 << 1;                                               // 0x0058360c: sll $a1, $a1, 1
    a1 = a2 + a1;                                               // 0x00583610: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x00583614: addu $a0, $a0, $a1
    a0 = a0 & 0xffff;                                           // 0x00583618: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x0058361c: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x2c) = v1;                             // 0x00583620: sh $v1, 0x2c($s0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583624: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00583628: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x583668;                          // 0x0058362c: bne $v1, $v0, 0x583668
    /* nop */                                                   // 0x00583630: nop 
    a0 = *(uint16_t*)((s1) + 0x30);                             // 0x00583634: lhu $a0, 0x30($s1)
    a1 = *(uint16_t*)((s1) + 0x1c);                             // 0x00583638: lhu $a1, 0x1c($s1)
    v1 = *(uint16_t*)((s1) + 0x32);                             // 0x0058363c: lhu $v1, 0x32($s1)
    v0 = *(uint16_t*)((s0) + 0x20);                             // 0x00583640: lhu $v0, 0x20($s0)
    a0 = a0 << 1;                                               // 0x00583644: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x00583648: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0058364c: addu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x00583650: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x00583654: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x00583658: sh $v0, 0x20($s0)
    v0 = *(uint8_t*)((s0) + 0x44);                              // 0x0058365c: lbu $v0, 0x44($s0)
    v0 = v0 + 1;                                                // 0x00583660: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x44) = v0;                              // 0x00583664: sb $v0, 0x44($s0)
label_0x583668:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583668: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x0058366c: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00583670: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x5836a8;                          // 0x00583674: bne $v1, $v0, 0x5836a8
    a0 = s1;                                                    // 0x00583678: move $a0, $s1
    a0 = *(uint16_t*)((s1) + 0x30);                             // 0x0058367c: lhu $a0, 0x30($s1)
    a1 = *(uint16_t*)((s1) + 0x22);                             // 0x00583680: lhu $a1, 0x22($s1)
    v1 = *(uint16_t*)((s1) + 0x32);                             // 0x00583684: lhu $v1, 0x32($s1)
    v0 = *(uint16_t*)((s0) + 0x22);                             // 0x00583688: lhu $v0, 0x22($s0)
    a0 = a0 << 1;                                               // 0x0058368c: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x00583690: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00583694: addu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x00583698: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x0058369c: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005836a0: sh $v0, 0x22($s0)
    a0 = s1;                                                    // 0x005836a4: move $a0, $s1
label_0x5836a8:
    func_00589380();  // 589380                                 // 0x005836a8: jal 0x589380
    /* nop */                                                   // 0x005836ac: nop 
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005836b0: lw $a1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x005836b4: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x005836b8: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x5836e4;                          // 0x005836bc: bne $v1, $v0, 0x5836e4
    /* nop */                                                   // 0x005836c0: nop 
    a0 = *(uint16_t*)((s1) + 0x28);                             // 0x005836c4: lhu $a0, 0x28($s1)
    v1 = *(uint16_t*)((s1) + 0x1c);                             // 0x005836c8: lhu $v1, 0x1c($s1)
    v0 = *(uint16_t*)((a1) + 0x182);                            // 0x005836cc: lhu $v0, 0x182($a1)
    v1 = a0 + v1;                                               // 0x005836d0: addu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005836d4: slt $at, $v0, $v1
    if (at == 0) goto label_0x5836e4;                           // 0x005836d8: beqz $at, 0x5836e4
    a2 = a1 + 0x182;                                            // 0x005836dc: addiu $a2, $a1, 0x182
    *(uint16_t*)(a2) = v1;                                      // 0x005836e0: sh $v1, 0($a2)
label_0x5836e4:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005836e4: lw $v0, -0x5d74($gp)
    at = 0 | 0xd892;                                            // 0x005836e8: ori $at, $zero, 0xd892
    v1 = v0 + at;                                               // 0x005836ec: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x005836f0: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x583708;                           // 0x005836f4: beqz $v0, 0x583708
    /* nop */                                                   // 0x005836f8: nop 
    v0 = v0 + -1;                                               // 0x005836fc: addiu $v0, $v0, -1
    goto label_0x583710;                                        // 0x00583700: b 0x583710
    *(uint8_t*)(v1) = v0;                                       // 0x00583704: sb $v0, 0($v1)
label_0x583708:
    goto label_0x583744;                                        // 0x00583708: b 0x583744
    v0 = -1;                                                    // 0x0058370c: addiu $v0, $zero, -1
label_0x583710:
    func_00587c80();  // 587c80                                 // 0x00583710: jal 0x587c80
    a0 = s1;                                                    // 0x00583714: move $a0, $s1
    if (v0 >= 0) goto label_0x583728;                           // 0x00583718: bgez $v0, 0x583728
    a0 = s1;                                                    // 0x0058371c: move $a0, $s1
    goto label_0x583744;                                        // 0x00583720: b 0x583744
    v0 = -1;                                                    // 0x00583724: addiu $v0, $zero, -1
label_0x583728:
    func_005869e0();  // 5869e0                                 // 0x00583728: jal 0x5869e0
    /* nop */                                                   // 0x0058372c: nop 
    func_00584770();  // 584770                                 // 0x00583730: jal 0x584770
    /* nop */                                                   // 0x00583734: nop 
    func_005869e0();  // 5869e0                                 // 0x00583738: jal 0x5869e0
    a0 = s1;                                                    // 0x0058373c: move $a0, $s1
    v0 = 0;                                                     // 0x00583740: move $v0, $zero
label_0x583744:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00583744: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00583748: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058374c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583750: lq $s0, 0($sp)
    return;                                                     // 0x00583754: jr $ra
    sp = sp + 0x40;                                             // 0x00583758: addiu $sp, $sp, 0x40
}