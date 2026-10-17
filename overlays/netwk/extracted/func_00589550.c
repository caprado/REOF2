void func_00589550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00589550: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x00589554: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00589558: sd $ra, 0x30($sp)
    a1 = -0xa;                                                  // 0x0058955c: addiu $a1, $zero, -0xa
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00589560: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589564: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00589568: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058956c: lw $v1, -0x5d74($gp)
    a2 = *(uint16_t*)((v1) + 0x188);                            // 0x00589570: lhu $a2, 0x188($v1)
    at = v1 + at;                                               // 0x00589574: addu $at, $v1, $at
    a3 = *(uint16_t*)((at) + -0x276c);                          // 0x00589578: lhu $a3, -0x276c($at)
    t0 = *(int8_t*)((v1) + 0x186);                              // 0x0058957c: lb $t0, 0x186($v1)
    a2 = a2 << 2;                                               // 0x00589580: sll $a2, $a2, 2
    t1 = v1 + a2;                                               // 0x00589584: addu $t1, $v1, $a2
    a2 = a3 << 1;                                               // 0x00589588: sll $a2, $a3, 1
    s1 = t1 + 0x1540;                                           // 0x0058958c: addiu $s1, $t1, 0x1540
    a2 = a2 + a3;                                               // 0x00589590: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x00589594: sll $a2, $a2, 3
    a2 = a2 - a3;                                               // 0x00589598: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0058959c: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x005895a0: addu $a2, $v1, $a2
    if (t0 == a1) goto label_0x589788;                          // 0x005895a4: beq $t0, $a1, 0x589788
    s2 = a2 + 0x24e0;                                           // 0x005895a8: addiu $s2, $a2, 0x24e0
    at = 1 << 16;                                               // 0x005895ac: lui $at, 1
    a3 = *(uint16_t*)((s2) + 0x3e);                             // 0x005895b0: lhu $a3, 0x3e($s2)
    at = v1 + at;                                               // 0x005895b4: addu $at, $v1, $at
    v0 = *(uint16_t*)((v1) + 0x8f4);                            // 0x005895b8: lhu $v0, 0x8f4($v1)
    a2 = *(uint16_t*)((at) + -0x2732);                          // 0x005895bc: lhu $a2, -0x2732($at)
    t1 = v1 + 0x8f4;                                            // 0x005895c0: addiu $t1, $v1, 0x8f4
    at = 1 << 16;                                               // 0x005895c4: lui $at, 1
    at = v1 + at;                                               // 0x005895c8: addu $at, $v1, $at
    a1 = *(uint16_t*)((at) + -0x272a);                          // 0x005895cc: lhu $a1, -0x272a($at)
    a1 = a3 + a1;                                               // 0x005895d0: addu $a1, $a3, $a1
    a1 = a2 + a1;                                               // 0x005895d4: addu $a1, $a2, $a1
    if (v0 != 0) goto label_0x589608;                           // 0x005895d8: bnez $v0, 0x589608
    s0 = a1 & 0xffff;                                           // 0x005895dc: andi $s0, $a1, 0xffff
    if (t0 == 0) goto label_0x5895f4;                           // 0x005895e0: beqz $t0, 0x5895f4
    at = 1 << 16;                                               // 0x005895e4: lui $at, 1
    v0 = 0x248;                                                 // 0x005895e8: addiu $v0, $zero, 0x248
    goto label_0x58961c;                                        // 0x005895ec: b 0x58961c
    *(uint16_t*)(t1) = v0;                                      // 0x005895f0: sh $v0, 0($t1)
label_0x5895f4:
    at = v1 + at;                                               // 0x005895f4: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2724);                          // 0x005895f8: lhu $v0, -0x2724($at)
    v0 = v0 - a3;                                               // 0x005895fc: subu $v0, $v0, $a3
    goto label_0x58961c;                                        // 0x00589600: b 0x58961c
    *(uint16_t*)(t1) = v0;                                      // 0x00589604: sh $v0, 0($t1)
label_0x589608:
    at = (v0 < 2) ? 1 : 0;                                      // 0x00589608: slti $at, $v0, 2
    if (at == 0) goto label_0x58961c;                           // 0x0058960c: beqz $at, 0x58961c
    /* nop */                                                   // 0x00589610: nop 
    v0 = 2;                                                     // 0x00589614: addiu $v0, $zero, 2
    *(uint16_t*)(t1) = v0;                                      // 0x00589618: sh $v0, 0($t1)
label_0x58961c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058961c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589620: lui $at, 1
    at = v1 + at;                                               // 0x00589624: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x00589628: lhu $v0, -0x2730($at)
    at = 1 << 16;                                               // 0x0058962c: lui $at, 1
    v0 = v0 + 0xa;                                              // 0x00589630: addiu $v0, $v0, 0xa
    at = v1 + at;                                               // 0x00589634: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2730) = v0;                          // 0x00589638: sh $v0, -0x2730($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058963c: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00589640: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x5896c0;                           // 0x00589644: bnez $v0, 0x5896c0
    at = 1 << 16;                                               // 0x00589648: lui $at, 1
    at = v1 + at;                                               // 0x0058964c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x00589650: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x5896c0;                           // 0x00589654: bnez $v0, 0x5896c0
    /* nop */                                                   // 0x00589658: nop 
    if (a0 == 0) goto label_0x589670;                           // 0x0058965c: beqz $a0, 0x589670
    /* nop */                                                   // 0x00589660: nop 
    v0 = *(uint16_t*)((s2) + 0x3a);                             // 0x00589664: lhu $v0, 0x3a($s2)
    v0 = s0 + v0;                                               // 0x00589668: addu $v0, $s0, $v0
    s0 = v0 & 0xffff;                                           // 0x0058966c: andi $s0, $v0, 0xffff
label_0x589670:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589670: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589674: lui $at, 1
    t0 = *(uint16_t*)((s2) + 0x3c);                             // 0x00589678: lhu $t0, 0x3c($s2)
    v1 = s0 & 0xffff;                                           // 0x0058967c: andi $v1, $s0, 0xffff
    a0 = s0;                                                    // 0x00589680: move $a0, $s0
    at = v0 + at;                                               // 0x00589684: addu $at, $v0, $at
    a1 = *(uint16_t*)((v0) + 0x8f4);                            // 0x00589688: lhu $a1, 0x8f4($v0)
    a3 = *(uint16_t*)((at) + -0x2728);                          // 0x0058968c: lhu $a3, -0x2728($at)
    v1 = v1 + a1;                                               // 0x00589690: addu $v1, $v1, $a1
    at = 1 << 16;                                               // 0x00589694: lui $at, 1
    a3 = t0 + a3;                                               // 0x00589698: addu $a3, $t0, $a3
    at = v0 + at;                                               // 0x0058969c: addu $at, $v0, $at
    a2 = *(uint16_t*)((at) + -0x2730);                          // 0x005896a0: lhu $a2, -0x2730($at)
    v0 = *(uint16_t*)((v0) + 0x8f2);                            // 0x005896a4: lhu $v0, 0x8f2($v0)
    a2 = a2 + a3;                                               // 0x005896a8: addu $a2, $a2, $a3
    a1 = a2 & 0xffff;                                           // 0x005896ac: andi $a1, $a2, 0xffff
    v0 = a1 + v0;                                               // 0x005896b0: addu $v0, $a1, $v0
    a2 = v1 & 0xffff;                                           // 0x005896b4: andi $a2, $v1, 0xffff
    func_00570f50();  // 570f50                                 // 0x005896b8: jal 0x570f50
    a3 = v0 & 0xffff;                                           // 0x005896bc: andi $a3, $v0, 0xffff
label_0x5896c0:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005896c0: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005896c4: lui $at, 1
    v1 = *(uint16_t*)((a0) + 0x8f2);                            // 0x005896c8: lhu $v1, 0x8f2($a0)
    at = a0 + at;                                               // 0x005896cc: addu $at, $a0, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x005896d0: lhu $v0, -0x2730($at)
    v1 = v1 + 0xa;                                              // 0x005896d4: addiu $v1, $v1, 0xa
    v1 = v1 & 0xffff;                                           // 0x005896d8: andi $v1, $v1, 0xffff
    at = 1 << 16;                                               // 0x005896dc: lui $at, 1
    v0 = v0 + v1;                                               // 0x005896e0: addu $v0, $v0, $v1
    at = a0 + at;                                               // 0x005896e4: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2730) = v0;                          // 0x005896e8: sh $v0, -0x2730($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005896ec: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005896f0: lui $at, 1
    at = v1 + at;                                               // 0x005896f4: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x005896f8: lhu $v0, -0x2730($at)
    at = 1 << 16;                                               // 0x005896fc: lui $at, 1
    at = v1 + at;                                               // 0x00589700: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x272c) = v0;                          // 0x00589704: sh $v0, -0x272c($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589708: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058970c: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x00589710: jal 0x5837c0
    a0 = v0 + at;                                               // 0x00589714: addu $a0, $v0, $at
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589718: lw $a0, -0x5d74($gp)
    v0 = 1;                                                     // 0x0058971c: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00589720: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x589760;                          // 0x00589724: bne $v1, $v0, 0x589760
    /* nop */                                                   // 0x00589728: nop 
    v1 = *(uint16_t*)((a0) + 0x8f4);                            // 0x0058972c: lhu $v1, 0x8f4($a0)
    v0 = s0 & 0xffff;                                           // 0x00589730: andi $v0, $s0, 0xffff
    at = 1 << 16;                                               // 0x00589734: lui $at, 1
    v0 = v0 + v1;                                               // 0x00589738: addu $v0, $v0, $v1
    *(uint16_t*)(s1) = v0;                                      // 0x0058973c: sh $v0, 0($s1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589740: lw $v0, -0x5d74($gp)
    v0 = *(uint16_t*)((v0) + 0x8f2);                            // 0x00589744: lhu $v0, 0x8f2($v0)
    v0 = v0 + 0x14;                                             // 0x00589748: addiu $v0, $v0, 0x14
    *(uint16_t*)((s1) + 2) = v0;                                // 0x0058974c: sh $v0, 2($s1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589750: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x00589754: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x272c);                          // 0x00589758: lhu $v0, -0x272c($at)
    *(uint16_t*)((s2) + 0x38) = v0;                             // 0x0058975c: sh $v0, 0x38($s2)
label_0x589760:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589760: lw $v0, -0x5d74($gp)
    a0 = s2;                                                    // 0x00589764: move $a0, $s2
    func_005869e0();  // 5869e0                                 // 0x00589768: jal 0x5869e0
    *(uint16_t*)((v0) + 0x8f2) = 0;                             // 0x0058976c: sh $zero, 0x8f2($v0)
    func_00584770();  // 584770                                 // 0x00589770: jal 0x584770
    /* nop */                                                   // 0x00589774: nop 
    func_005869e0();  // 5869e0                                 // 0x00589778: jal 0x5869e0
    a0 = s2;                                                    // 0x0058977c: move $a0, $s2
    goto label_0x5897cc;                                        // 0x00589780: b 0x5897cc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00589784: ld $ra, 0x30($sp)
label_0x589788:
    a0 = *(uint16_t*)((v1) + 0x8f4);                            // 0x00589788: lhu $a0, 0x8f4($v1)
    a1 = *(uint16_t*)((s2) + 0x3e);                             // 0x0058978c: lhu $a1, 0x3e($s2)
    v1 = *(uint16_t*)((s2) + 0x20);                             // 0x00589790: lhu $v1, 0x20($s2)
    a0 = a1 + a0;                                               // 0x00589794: addu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589798: slt $at, $v1, $a0
    if (at == 0) goto label_0x5897a8;                           // 0x0058979c: beqz $at, 0x5897a8
    /* nop */                                                   // 0x005897a0: nop 
    *(uint16_t*)((s2) + 0x20) = a0;                             // 0x005897a4: sh $a0, 0x20($s2)
label_0x5897a8:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005897a8: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((s2) + 0x22);                             // 0x005897ac: lhu $v1, 0x22($s2)
    a0 = *(uint16_t*)((a0) + 0x8f4);                            // 0x005897b0: lhu $a0, 0x8f4($a0)
    a0 = a1 + a0;                                               // 0x005897b4: addu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x005897b8: slt $at, $v1, $a0
    if (at == 0) goto label_0x5897c8;                           // 0x005897bc: beqz $at, 0x5897c8
    /* nop */                                                   // 0x005897c0: nop 
    *(uint16_t*)((s2) + 0x22) = a0;                             // 0x005897c4: sh $a0, 0x22($s2)
label_0x5897c8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005897c8: ld $ra, 0x30($sp)
label_0x5897cc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005897cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005897d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005897d4: lq $s0, 0($sp)
    return;                                                     // 0x005897d8: jr $ra
    sp = sp + 0x40;                                             // 0x005897dc: addiu $sp, $sp, 0x40
}