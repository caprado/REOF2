void func_00546290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00546290: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x00546294: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00546298: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054629c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005462a0: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xe);                                // 0x005462a4: lb $v1, 0xe($a0)
    if (v1 == v0) goto label_0x5463cc;                          // 0x005462a8: beq $v1, $v0, 0x5463cc
    s1 = a0;                                                    // 0x005462ac: move $s1, $a0
    if (v1 == 0) goto label_0x5462c0;                           // 0x005462b0: beqz $v1, 0x5462c0
    /* nop */                                                   // 0x005462b4: nop 
    goto label_0x546414;                                        // 0x005462b8: b 0x546414
    a0 = 0;                                                     // 0x005462bc: move $a0, $zero
label_0x5462c0:
    func_00549240();  // 549240                                 // 0x005462c0: jal 0x549240
    /* nop */                                                   // 0x005462c4: nop 
    a0 = s1 + 0x8f8;                                            // 0x005462c8: addiu $a0, $s1, 0x8f8
    a1 = 0;                                                     // 0x005462cc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005462d0: jal 0x107c70
    a2 = 0x20;                                                  // 0x005462d4: addiu $a2, $zero, 0x20
    v0 = *(int8_t*)((s1) + 0xe);                                // 0x005462d8: lb $v0, 0xe($s1)
    s0 = 0;                                                     // 0x005462dc: move $s0, $zero
    v0 = v0 + 1;                                                // 0x005462e0: addiu $v0, $v0, 1
    goto label_0x546350;                                        // 0x005462e4: b 0x546350
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005462e8: sb $v0, 0xe($s1)
label_0x5462ec:
    func_00549280();  // 549280                                 // 0x005462ec: jal 0x549280
    /* nop */                                                   // 0x005462f0: nop 
    if (v0 == 0) goto label_0x546524;                           // 0x005462f4: beqz $v0, 0x546524
    v1 = s0 << 2;                                               // 0x005462f8: sll $v1, $s0, 2
    a1 = 1;                                                     // 0x005462fc: addiu $a1, $zero, 1
    v1 = v1 + s0;                                               // 0x00546300: addu $v1, $v1, $s0
    *(uint8_t*)(v0) = a1;                                       // 0x00546304: sb $a1, 0($v0)
    v1 = v1 << 1;                                               // 0x00546308: sll $v1, $v1, 1
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x0054630c: sb $a1, 1($v0)
    v1 = v1 + s0;                                               // 0x00546310: addu $v1, $v1, $s0
    a0 = 0x23;                                                  // 0x00546314: addiu $a0, $zero, 0x23
    v1 = v1 << 5;                                               // 0x00546318: sll $v1, $v1, 5
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x0054631c: sh $a0, 0x22($v0)
    a2 = v1 + 0x80;                                             // 0x00546320: addiu $a2, $v1, 0x80
    a1 = 0xa0;                                                  // 0x00546324: addiu $a1, $zero, 0xa0
    *(uint16_t*)((v0) + 0x26) = a2;                             // 0x00546328: sh $a2, 0x26($v0)
    a0 = 0;                                                     // 0x0054632c: move $a0, $zero
    v1 = 0x4000;                                                // 0x00546330: addiu $v1, $zero, 0x4000
    *(uint16_t*)((v0) + 0x28) = a1;                             // 0x00546334: sh $a1, 0x28($v0)
    if (s0 != 0) a0 = v1;                                       // 0x00546338: movn $a0, $v1, $s0
    v1 = *(uint16_t*)((v0) + 0x24);                             // 0x0054633c: lhu $v1, 0x24($v0)
    a0 = a0 & 0xffff;                                           // 0x00546340: andi $a0, $a0, 0xffff
    s0 = s0 + 1;                                                // 0x00546344: addiu $s0, $s0, 1
    v1 = v1 | a0;                                               // 0x00546348: or $v1, $v1, $a0
    *(uint16_t*)((v0) + 0x24) = v1;                             // 0x0054634c: sh $v1, 0x24($v0)
label_0x546350:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x00546350: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5462ec;                           // 0x00546354: bnez $v0, 0x5462ec
    /* nop */                                                   // 0x00546358: nop 
    func_00549280();  // 549280                                 // 0x0054635c: jal 0x549280
    /* nop */                                                   // 0x00546360: nop 
    if (v0 == 0) goto label_0x546524;                           // 0x00546364: beqz $v0, 0x546524
    v1 = 1;                                                     // 0x00546368: addiu $v1, $zero, 1
    a1 = 0x1e;                                                  // 0x0054636c: addiu $a1, $zero, 0x1e
    *(uint8_t*)(v0) = v1;                                       // 0x00546370: sb $v1, 0($v0)
    a0 = s1 + 0x8f8;                                            // 0x00546374: addiu $a0, $s1, 0x8f8
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x00546378: sb $v1, 1($v0)
    v1 = 0x54 << 16;                                            // 0x0054637c: lui $v1, 0x54
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x00546380: sh $a1, 0x22($v0)
    v1 = 0x00546260;  // v1 + 0x6260                            // 0x00546384: addiu $v1, $v1, 0x6260
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x00546388: sw $a0, 0x10($v0)
    func_00549280();  // 549280                                 // 0x0054638c: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00546390: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x546524;                           // 0x00546394: beqz $v0, 0x546524
    a0 = 1;                                                     // 0x00546398: addiu $a0, $zero, 1
    v1 = 0x1d;                                                  // 0x0054639c: addiu $v1, $zero, 0x1d
    *(uint8_t*)(v0) = a0;                                       // 0x005463a0: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005463a4: sb $a0, 1($v0)
    func_00549280();  // 549280                                 // 0x005463a8: jal 0x549280
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005463ac: sh $v1, 0x22($v0)
    if (v0 == 0) goto label_0x546524;                           // 0x005463b0: beqz $v0, 0x546524
    a0 = 1;                                                     // 0x005463b4: addiu $a0, $zero, 1
    v1 = 5;                                                     // 0x005463b8: addiu $v1, $zero, 5
    *(uint8_t*)(v0) = a0;                                       // 0x005463bc: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005463c0: sb $a0, 1($v0)
    goto label_0x546410;                                        // 0x005463c4: b 0x546410
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005463c8: sh $v1, 0x22($v0)
label_0x5463cc:
    func_00546540();  // 546540                                 // 0x005463cc: jal 0x546540
    /* nop */                                                   // 0x005463d0: nop 
    v1 = 1;                                                     // 0x005463d4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x546410;                          // 0x005463d8: bne $v0, $v1, 0x546410
    /* nop */                                                   // 0x005463dc: nop 
    *(uint8_t*)(s1) = v1;                                       // 0x005463e0: sb $v1, 0($s1)
    at = 0x63 << 16;                                            // 0x005463e4: lui $at, 0x63
    *(uint8_t*)((s1) + 0xe) = 0;                                // 0x005463e8: sb $zero, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005463ec: sb $zero, 0xf($s1)
    g_0062d878 = 0;  // Global at 0x0062d878                    // 0x005463f0: sb $zero, -0x2788($at)
    at = 0x63 << 16;                                            // 0x005463f4: lui $at, 0x63
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x005463f8: sb $zero, -0x2784($at)
    at = 0x63 << 16;                                            // 0x005463fc: lui $at, 0x63
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x00546400: sb $zero, -0x2780($at)
    v0 = *(int8_t*)((s1) + 0x8ff);                              // 0x00546404: lb $v0, 0x8ff($s1)
    at = 0x87 << 16;                                            // 0x00546408: lui $at, 0x87
    g_0086bd53 = v0;  // Global at 0x0086bd53                   // 0x0054640c: sb $v0, -0x42ad($at)
label_0x546410:
    a0 = 0;                                                     // 0x00546410: move $a0, $zero
label_0x546414:
    func_00546080();  // 546080                                 // 0x00546414: jal 0x546080
    /* nop */                                                   // 0x00546418: nop 
    func_005460a0();  // 5460a0                                 // 0x0054641c: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00546420: addiu $a0, $zero, 0x14
    a3 = 0x5f << 16;                                            // 0x00546424: lui $a3, 0x5f
    a0 = 0x10e;                                                 // 0x00546428: addiu $a0, $zero, 0x10e
    a1 = 0x6ad;                                                 // 0x0054642c: addiu $a1, $zero, 0x6ad
    a2 = 2;                                                     // 0x00546430: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00546434: jal 0x545fa0
    a3 = 0x005ec138;  // a3 + -0x3ec8                           // 0x00546438: addiu $a3, $a3, -0x3ec8
    func_005460a0();  // 5460a0                                 // 0x0054643c: jal 0x5460a0
    a0 = 0x10;                                                  // 0x00546440: addiu $a0, $zero, 0x10
    a3 = 0x5f << 16;                                            // 0x00546444: lui $a3, 0x5f
    a0 = 0xe8;                                                  // 0x00546448: addiu $a0, $zero, 0xe8
    a1 = 0x88;                                                  // 0x0054644c: addiu $a1, $zero, 0x88
    a2 = 2;                                                     // 0x00546450: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00546454: jal 0x545fa0
    a3 = 0x005ec148;  // a3 + -0x3eb8                           // 0x00546458: addiu $a3, $a3, -0x3eb8
    a3 = 0x5f << 16;                                            // 0x0054645c: lui $a3, 0x5f
    a0 = 0x168;                                                 // 0x00546460: addiu $a0, $zero, 0x168
    a1 = 0xc0;                                                  // 0x00546464: addiu $a1, $zero, 0xc0
    a2 = 2;                                                     // 0x00546468: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054646c: jal 0x545fa0
    a3 = 0x005ec150;  // a3 + -0x3eb0                           // 0x00546470: addiu $a3, $a3, -0x3eb0
    a3 = 0x5f << 16;                                            // 0x00546474: lui $a3, 0x5f
    a0 = 0x198;                                                 // 0x00546478: addiu $a0, $zero, 0x198
    a1 = 0xd0;                                                  // 0x0054647c: addiu $a1, $zero, 0xd0
    a2 = 2;                                                     // 0x00546480: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00546484: jal 0x545fa0
    a3 = 0x005ec160;  // a3 + -0x3ea0                           // 0x00546488: addiu $a3, $a3, -0x3ea0
    a3 = 0x5f << 16;                                            // 0x0054648c: lui $a3, 0x5f
    a0 = 0x158;                                                 // 0x00546490: addiu $a0, $zero, 0x158
    a1 = 0xe8;                                                  // 0x00546494: addiu $a1, $zero, 0xe8
    a2 = 2;                                                     // 0x00546498: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054649c: jal 0x545fa0
    a3 = 0x005ec168;  // a3 + -0x3e98                           // 0x005464a0: addiu $a3, $a3, -0x3e98
    a3 = 0x5f << 16;                                            // 0x005464a4: lui $a3, 0x5f
    a0 = 0x198;                                                 // 0x005464a8: addiu $a0, $zero, 0x198
    a1 = 0xf8;                                                  // 0x005464ac: addiu $a1, $zero, 0xf8
    a2 = 2;                                                     // 0x005464b0: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005464b4: jal 0x545fa0
    a3 = 0x005ec160;  // a3 + -0x3ea0                           // 0x005464b8: addiu $a3, $a3, -0x3ea0
    a3 = 0x5f << 16;                                            // 0x005464bc: lui $a3, 0x5f
    a0 = 0x122;                                                 // 0x005464c0: addiu $a0, $zero, 0x122
    a1 = 0x118;                                                 // 0x005464c4: addiu $a1, $zero, 0x118
    a2 = 2;                                                     // 0x005464c8: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005464cc: jal 0x545fa0
    a3 = 0x005ec178;  // a3 + -0x3e88                           // 0x005464d0: addiu $a3, $a3, -0x3e88
    func_005460a0();  // 5460a0                                 // 0x005464d4: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005464d8: addiu $a0, $zero, 0x14
    a3 = 0x5f << 16;                                            // 0x005464dc: lui $a3, 0x5f
    a0 = 0x78;                                                  // 0x005464e0: addiu $a0, $zero, 0x78
    a1 = 0x138;                                                 // 0x005464e4: addiu $a1, $zero, 0x138
    a2 = 2;                                                     // 0x005464e8: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005464ec: jal 0x545fa0
    a3 = 0x005ec180;  // a3 + -0x3e80                           // 0x005464f0: addiu $a3, $a3, -0x3e80
    a3 = 0x5f << 16;                                            // 0x005464f4: lui $a3, 0x5f
    a0 = 0x78;                                                  // 0x005464f8: addiu $a0, $zero, 0x78
    a1 = 0x14e;                                                 // 0x005464fc: addiu $a1, $zero, 0x14e
    a2 = 2;                                                     // 0x00546500: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00546504: jal 0x545fa0
    a3 = 0x005ec1a0;  // a3 + -0x3e60                           // 0x00546508: addiu $a3, $a3, -0x3e60
    a3 = 0x5f << 16;                                            // 0x0054650c: lui $a3, 0x5f
    a0 = 0x78;                                                  // 0x00546510: addiu $a0, $zero, 0x78
    a1 = 0x164;                                                 // 0x00546514: addiu $a1, $zero, 0x164
    a2 = 2;                                                     // 0x00546518: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054651c: jal 0x545fa0
    a3 = 0x005ec1c0;  // a3 + -0x3e40                           // 0x00546520: addiu $a3, $a3, -0x3e40
label_0x546524:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00546524: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546528: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054652c: lq $s0, 0($sp)
    return;                                                     // 0x00546530: jr $ra
    sp = sp + 0x30;                                             // 0x00546534: addiu $sp, $sp, 0x30
}