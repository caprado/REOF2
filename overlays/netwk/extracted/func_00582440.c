void func_00582440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00582440: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x00582444: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00582448: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058244c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00582450: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582454: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582458: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0058245c: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582460: lbu $v0, -0x276e($at)
    if (v0 != 0) goto label_0x582474;                           // 0x00582464: bnez $v0, 0x582474
    s2 = a1;                                                    // 0x00582468: move $s2, $a1
    goto label_0x5827f8;                                        // 0x0058246c: b 0x5827f8
    v0 = 0;                                                     // 0x00582470: move $v0, $zero
label_0x582474:
    func_005881e0();  // 5881e0                                 // 0x00582474: jal 0x5881e0
    a2 = 1;                                                     // 0x00582478: addiu $a2, $zero, 1
    if (v0 >= 0) goto label_0x58248c;                           // 0x0058247c: bgez $v0, 0x58248c
    /* nop */                                                   // 0x00582480: nop 
    goto label_0x5827f8;                                        // 0x00582484: b 0x5827f8
    v0 = -1;                                                    // 0x00582488: addiu $v0, $zero, -1
label_0x58248c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058248c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582490: lui $at, 1
    at = v1 + at;                                               // 0x00582494: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582498: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x0058249c: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x005824a0: lui $at, 1
    v0 = v0 + v1;                                               // 0x005824a4: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x005824a8: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x005824ac: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x005824b0: lui $at, 1
    at = v1 + at;                                               // 0x005824b4: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x005824b8: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005824bc: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005824c0: lui $at, 1
    at = a0 + at;                                               // 0x005824c4: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005824c8: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005824cc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005824d0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005824d4: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005824d8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005824dc: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005824e0: addu $v0, $a0, $v0
    a0 = *(int32_t*)((v0) + 0x24ec);                            // 0x005824e4: lw $a0, 0x24ec($v0)
    s0 = *(int32_t*)((v0) + 0x24e0);                            // 0x005824e8: lw $s0, 0x24e0($v0)
    if (a0 == 0) goto label_0x582528;                           // 0x005824ec: beqz $a0, 0x582528
    s1 = v0 + 0x24e0;                                           // 0x005824f0: addiu $s1, $v0, 0x24e0
    func_00588eb0();  // 588eb0                                 // 0x005824f4: jal 0x588eb0
    a1 = -0xa;                                                  // 0x005824f8: addiu $a1, $zero, -0xa
    a0 = *(uint8_t*)((s1) + 0x45);                              // 0x005824fc: lbu $a0, 0x45($s1)
    a1 = v0 & 0xffff;                                           // 0x00582500: andi $a1, $v0, 0xffff
    v1 = *(uint16_t*)((s1) + 0x32);                             // 0x00582504: lhu $v1, 0x32($s1)
    v0 = *(uint16_t*)((s1) + 0x1c);                             // 0x00582508: lhu $v0, 0x1c($s1)
    a0 = a0 << 1;                                               // 0x0058250c: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x00582510: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00582514: addu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00582518: slt $at, $v0, $v1
    if (at == 0) goto label_0x582528;                           // 0x0058251c: beqz $at, 0x582528
    /* nop */                                                   // 0x00582520: nop 
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x00582524: sh $v1, 0x1c($s1)
label_0x582528:
    *(uint8_t*)((s1) + 0x4e) = 0;                               // 0x00582528: sb $zero, 0x4e($s1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058252c: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582530: sw $zero, 4($v0)
    *(uint8_t*)(s2) = 0;                                        // 0x00582534: sb $zero, 0($s2)
    a1 = *(uint16_t*)((s1) + 0x24);                             // 0x00582538: lhu $a1, 0x24($s1)
    a0 = *(uint16_t*)((s1) + 0x32);                             // 0x0058253c: lhu $a0, 0x32($s1)
    v1 = *(uint8_t*)((s1) + 0x45);                              // 0x00582540: lbu $v1, 0x45($s1)
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00582544: lhu $v0, 0x1e($s1)
    a0 = a1 + a0;                                               // 0x00582548: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0058254c: addu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00582550: slt $at, $v0, $v1
    if (at == 0) goto label_0x582560;                           // 0x00582554: beqz $at, 0x582560
    /* nop */                                                   // 0x00582558: nop 
    *(uint16_t*)((s1) + 0x1e) = v1;                             // 0x0058255c: sh $v1, 0x1e($s1)
label_0x582560:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582560: lw $v0, -0x5d74($gp)
    at = 0 | 0xd892;                                            // 0x00582564: ori $at, $zero, 0xd892
    v1 = v0 + at;                                               // 0x00582568: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x0058256c: lbu $v0, 0($v1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00582570: slti $at, $v0, 2
    if (at == 0) goto label_0x58268c;                           // 0x00582574: beqz $at, 0x58268c
    /* nop */                                                   // 0x00582578: nop 
    if (v0 == 0) goto label_0x58258c;                           // 0x0058257c: beqz $v0, 0x58258c
    /* nop */                                                   // 0x00582580: nop 
    v0 = v0 + -1;                                               // 0x00582584: addiu $v0, $v0, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00582588: sb $v0, 0($v1)
label_0x58258c:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058258c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582590: lui $at, 1
    at = a1 + at;                                               // 0x00582594: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582598: lbu $v0, -0x276e($at)
    if (v0 != 0) goto label_0x58273c;                           // 0x0058259c: bnez $v0, 0x58273c
    a0 = s1;                                                    // 0x005825a0: move $a0, $s1
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x005825a4: lb $v1, 0x186($a1)
    v0 = 1;                                                     // 0x005825a8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5825f4;                          // 0x005825ac: bne $v1, $v0, 0x5825f4
    v0 = -0xa;                                                  // 0x005825b0: addiu $v0, $zero, -0xa
    v0 = *(uint16_t*)((a1) + 0x188);                            // 0x005825b4: lhu $v0, 0x188($a1)
    a0 = *(uint16_t*)((s1) + 0x28);                             // 0x005825b8: lhu $a0, 0x28($s1)
    v1 = *(uint16_t*)((s1) + 0x1c);                             // 0x005825bc: lhu $v1, 0x1c($s1)
    v0 = v0 << 2;                                               // 0x005825c0: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005825c4: addu $v0, $v0, $a1
    v1 = a0 + v1;                                               // 0x005825c8: addu $v1, $a0, $v1
    *(uint16_t*)((v0) + 0x1540) = v1;                           // 0x005825cc: sh $v1, 0x1540($v0)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005825d0: lw $a1, -0x5d74($gp)
    a0 = *(uint16_t*)((s1) + 0x2a);                             // 0x005825d4: lhu $a0, 0x2a($s1)
    v1 = *(uint16_t*)((s1) + 0x1e);                             // 0x005825d8: lhu $v1, 0x1e($s1)
    v0 = *(uint16_t*)((a1) + 0x188);                            // 0x005825dc: lhu $v0, 0x188($a1)
    v1 = a0 + v1;                                               // 0x005825e0: addu $v1, $a0, $v1
    v0 = v0 << 2;                                               // 0x005825e4: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005825e8: addu $v0, $v0, $a1
    goto label_0x58261c;                                        // 0x005825ec: b 0x58261c
    *(uint16_t*)((v0) + 0x1542) = v1;                           // 0x005825f0: sh $v1, 0x1542($v0)
label_0x5825f4:
    if (v1 != v0) goto label_0x58261c;                          // 0x005825f4: bne $v1, $v0, 0x58261c
    /* nop */                                                   // 0x005825f8: nop 
    a0 = *(uint16_t*)((s1) + 0x28);                             // 0x005825fc: lhu $a0, 0x28($s1)
    v1 = *(uint16_t*)((s1) + 0x1c);                             // 0x00582600: lhu $v1, 0x1c($s1)
    v0 = *(uint16_t*)((a1) + 0x182);                            // 0x00582604: lhu $v0, 0x182($a1)
    v1 = a0 + v1;                                               // 0x00582608: addu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058260c: slt $at, $v0, $v1
    if (at == 0) goto label_0x58261c;                           // 0x00582610: beqz $at, 0x58261c
    a2 = a1 + 0x182;                                            // 0x00582614: addiu $a2, $a1, 0x182
    *(uint16_t*)(a2) = v1;                                      // 0x00582618: sh $v1, 0($a2)
label_0x58261c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058261c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582620: lui $at, 1
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00582624: lhu $v0, 0x1e($s1)
    at = a0 + at;                                               // 0x00582628: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x273e);                          // 0x0058262c: lhu $v1, -0x273e($at)
    at = 1 << 16;                                               // 0x00582630: lui $at, 1
    v0 = v1 + v0;                                               // 0x00582634: addu $v0, $v1, $v0
    at = a0 + at;                                               // 0x00582638: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x273e) = v0;                          // 0x0058263c: sh $v0, -0x273e($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582640: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582644: lui $at, 1
    at = v1 + at;                                               // 0x00582648: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x273e);                          // 0x0058264c: lhu $v0, -0x273e($at)
    at = 1 << 16;                                               // 0x00582650: lui $at, 1
    at = v1 + at;                                               // 0x00582654: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2742) = v0;                          // 0x00582658: sh $v0, -0x2742($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058265c: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00582660: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x00582664: jal 0x5837c0
    a0 = v0 + at;                                               // 0x00582668: addu $a0, $v0, $at
    func_00584770();  // 584770                                 // 0x0058266c: jal 0x584770
    /* nop */                                                   // 0x00582670: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582674: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x18b);                             // 0x00582678: lbu $v0, 0x18b($v1)
    if (v0 == 0) goto label_0x582738;                           // 0x0058267c: beqz $v0, 0x582738
    v0 = 1;                                                     // 0x00582680: addiu $v0, $zero, 1
    goto label_0x582738;                                        // 0x00582684: b 0x582738
    *(uint8_t*)((v1) + 0x18c) = v0;                             // 0x00582688: sb $v0, 0x18c($v1)
label_0x58268c:
    if (s0 != 0) goto label_0x58269c;                           // 0x0058268c: bnez $s0, 0x58269c
    v0 = -1;                                                    // 0x00582690: addiu $v0, $zero, -1
    goto label_0x5827fc;                                        // 0x00582694: b 0x5827fc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00582698: ld $ra, 0x30($sp)
label_0x58269c:
    a0 = *(uint16_t*)((s0) + 0x24);                             // 0x0058269c: lhu $a0, 0x24($s0)
    v0 = -0xa;                                                  // 0x005826a0: addiu $v0, $zero, -0xa
    v1 = *(uint16_t*)((s1) + 0x1e);                             // 0x005826a4: lhu $v1, 0x1e($s1)
    v1 = a0 + v1;                                               // 0x005826a8: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x24) = v1;                             // 0x005826ac: sh $v1, 0x24($s0)
    a0 = *(uint16_t*)((s0) + 0x2e);                             // 0x005826b0: lhu $a0, 0x2e($s0)
    v1 = *(uint16_t*)((s1) + 0x1e);                             // 0x005826b4: lhu $v1, 0x1e($s1)
    v1 = a0 + v1;                                               // 0x005826b8: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x2e) = v1;                             // 0x005826bc: sh $v1, 0x2e($s0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005826c0: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005826c4: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x5826fc;                          // 0x005826c8: bne $v1, $v0, 0x5826fc
    /* nop */                                                   // 0x005826cc: nop 
    a0 = *(uint16_t*)((s1) + 0x1c);                             // 0x005826d0: lhu $a0, 0x1c($s1)
    v1 = *(uint16_t*)((s0) + 0x3e);                             // 0x005826d4: lhu $v1, 0x3e($s0)
    v0 = *(uint16_t*)((s0) + 0x20);                             // 0x005826d8: lhu $v0, 0x20($s0)
    v1 = a0 + v1;                                               // 0x005826dc: addu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005826e0: slt $at, $v0, $v1
    if (at == 0) goto label_0x5826f0;                           // 0x005826e4: beqz $at, 0x5826f0
    /* nop */                                                   // 0x005826e8: nop 
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x005826ec: sh $v1, 0x20($s0)
label_0x5826f0:
    v0 = *(uint8_t*)((s0) + 0x44);                              // 0x005826f0: lbu $v0, 0x44($s0)
    v0 = v0 + 1;                                                // 0x005826f4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x44) = v0;                              // 0x005826f8: sb $v0, 0x44($s0)
label_0x5826fc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005826fc: lw $v0, -0x5d74($gp)
    at = 0 | 0xd892;                                            // 0x00582700: ori $at, $zero, 0xd892
    v1 = v0 + at;                                               // 0x00582704: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x00582708: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x58271c;                           // 0x0058270c: beqz $v0, 0x58271c
    /* nop */                                                   // 0x00582710: nop 
    v0 = v0 + -1;                                               // 0x00582714: addiu $v0, $v0, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00582718: sb $v0, 0($v1)
label_0x58271c:
    v0 = *(uint8_t*)((s0) + 0x50);                              // 0x0058271c: lbu $v0, 0x50($s0)
    v0 = v0 & 1;                                                // 0x00582720: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x582738;                           // 0x00582724: beqz $v0, 0x582738
    /* nop */                                                   // 0x00582728: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058272c: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x00582730: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x18c) = v1;                             // 0x00582734: sb $v1, 0x18c($v0)
label_0x582738:
    a0 = s1;                                                    // 0x00582738: move $a0, $s1
label_0x58273c:
    func_00589300();  // 589300                                 // 0x0058273c: jal 0x589300
    /* nop */                                                   // 0x00582740: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582744: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582748: lui $at, 1
    at = v1 + at;                                               // 0x0058274c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582750: lbu $v0, -0x276e($at)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x00582754: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5827f8;                           // 0x00582758: bnez $v0, 0x5827f8
    v0 = 0;                                                     // 0x0058275c: move $v0, $zero
    *(uint16_t*)((v1) + 0x16) = 0;                              // 0x00582760: sh $zero, 0x16($v1)
    at = 1 << 16;                                               // 0x00582764: lui $at, 1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582768: lw $v0, -0x5d74($gp)
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x0058276c: lhu $v1, 0x28($s0)
    at = v0 + at;                                               // 0x00582770: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x272a) = v1;                          // 0x00582774: sh $v1, -0x272a($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582778: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058277c: lui $at, 1
    v1 = *(uint16_t*)((s0) + 0x2a);                             // 0x00582780: lhu $v1, 0x2a($s0)
    at = v0 + at;                                               // 0x00582784: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2728) = v1;                          // 0x00582788: sh $v1, -0x2728($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058278c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582790: lui $at, 1
    at = v0 + at;                                               // 0x00582794: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x272e) = 0;                           // 0x00582798: sh $zero, -0x272e($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058279c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005827a0: lui $at, 1
    at = v0 + at;                                               // 0x005827a4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2732) = 0;                           // 0x005827a8: sh $zero, -0x2732($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005827ac: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005827b0: lui $at, 1
    at = v0 + at;                                               // 0x005827b4: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x2722) = 0;                            // 0x005827b8: sb $zero, -0x2722($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005827bc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005827c0: lui $at, 1
    v1 = *(uint16_t*)((s0) + 0x2e);                             // 0x005827c4: lhu $v1, 0x2e($s0)
    at = v0 + at;                                               // 0x005827c8: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x272c) = v1;                          // 0x005827cc: sh $v1, -0x272c($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005827d0: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005827d4: lui $at, 1
    at = v0 + at;                                               // 0x005827d8: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2730) = v1;                          // 0x005827dc: sh $v1, -0x2730($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005827e0: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005827e4: lui $at, 1
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x005827e8: lhu $v1, 0x20($s0)
    at = v0 + at;                                               // 0x005827ec: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2724) = v1;                          // 0x005827f0: sh $v1, -0x2724($at)
    v0 = 0;                                                     // 0x005827f4: move $v0, $zero
label_0x5827f8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005827f8: ld $ra, 0x30($sp)
label_0x5827fc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005827fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00582800: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582804: lq $s0, 0($sp)
    return;                                                     // 0x00582808: jr $ra
    sp = sp + 0x40;                                             // 0x0058280c: addiu $sp, $sp, 0x40
}