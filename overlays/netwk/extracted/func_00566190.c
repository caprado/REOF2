void func_00566190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00566190: addiu $sp, $sp, -0x30
    at = 7 << 16;                                               // 0x00566194: lui $at, 7
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00566198: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056619c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005661a0: sq $s0, 0($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005661a4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005661a8: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x6fec);                           // 0x005661ac: lw $a0, -0x6fec($at)
    if (a0 <= 0) goto label_0x5661c4;                           // 0x005661b0: blez $a0, 0x5661c4
    /* nop */                                                   // 0x005661b4: nop 
    a0 = (a0 < 4) ? 1 : 0;                                      // 0x005661b8: slti $a0, $a0, 4
    if (a0 != 0) goto label_0x566910;                           // 0x005661bc: bnez $a0, 0x566910
    /* nop */                                                   // 0x005661c0: nop 
label_0x5661c4:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005661c4: lw $a2, -0x5d94($gp)
    a0 = 6;                                                     // 0x005661c8: addiu $a0, $zero, 6
    a1 = *(uint8_t*)((a2) + 0x2e);                              // 0x005661cc: lbu $a1, 0x2e($a2)
    if (a1 == a0) goto label_0x566910;                          // 0x005661d0: beq $a1, $a0, 0x566910
    /* nop */                                                   // 0x005661d4: nop 
    a0 = 5;                                                     // 0x005661d8: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x566910;                          // 0x005661dc: beq $a1, $a0, 0x566910
    /* nop */                                                   // 0x005661e0: nop 
    a0 = 3;                                                     // 0x005661e4: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x566910;                          // 0x005661e8: beq $a1, $a0, 0x566910
    /* nop */                                                   // 0x005661ec: nop 
    a0 = 0xa;                                                   // 0x005661f0: addiu $a0, $zero, 0xa
    if (a1 == a0) goto label_0x566250;                          // 0x005661f4: beq $a1, $a0, 0x566250
    /* nop */                                                   // 0x005661f8: nop 
    a0 = 8;                                                     // 0x005661fc: addiu $a0, $zero, 8
    if (a1 == a0) goto label_0x56623c;                          // 0x00566200: beq $a1, $a0, 0x56623c
    /* nop */                                                   // 0x00566204: nop 
    a0 = 1;                                                     // 0x00566208: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x566224;                          // 0x0056620c: beq $a1, $a0, 0x566224
    /* nop */                                                   // 0x00566210: nop 
    if (a1 == 0) goto label_0x566910;                           // 0x00566214: beqz $a1, 0x566910
    /* nop */                                                   // 0x00566218: nop 
    goto label_0x566254;                                        // 0x0056621c: b 0x566254
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x00566220: lbu $a0, 2($a2)
label_0x566224:
    func_00568230();  // 568230                                 // 0x00566224: jal 0x568230
    /* nop */                                                   // 0x00566228: nop 
    func_0056a0b0();  // 56a0b0                                 // 0x0056622c: jal 0x56a0b0
    /* nop */                                                   // 0x00566230: nop 
    goto label_0x566914;                                        // 0x00566234: b 0x566914
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00566238: ld $ra, 0x20($sp)
label_0x56623c:
    a0 = *(int8_t*)((a2) + 0x36);                               // 0x0056623c: lb $a0, 0x36($a2)
    if (a0 == 0) goto label_0x566250;                           // 0x00566240: beqz $a0, 0x566250
    /* nop */                                                   // 0x00566244: nop 
    goto label_0x566910;                                        // 0x00566248: b 0x566910
    /* nop */                                                   // 0x0056624c: nop 
label_0x566250:
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x00566250: lbu $a0, 2($a2)
label_0x566254:
    a0 = (a0 < 6) ? 1 : 0;                                      // 0x00566254: slti $a0, $a0, 6
    if (a0 != 0) goto label_0x566278;                           // 0x00566258: bnez $a0, 0x566278
    /* nop */                                                   // 0x0056625c: nop 
    func_00568230();  // 568230                                 // 0x00566260: jal 0x568230
    /* nop */                                                   // 0x00566264: nop 
    func_0056a0b0();  // 56a0b0                                 // 0x00566268: jal 0x56a0b0
    /* nop */                                                   // 0x0056626c: nop 
    goto label_0x566910;                                        // 0x00566270: b 0x566910
    /* nop */                                                   // 0x00566274: nop 
label_0x566278:
    t0 = *(uint16_t*)((a2) + 0x18);                             // 0x00566278: lhu $t0, 0x18($a2)
    a0 = t0 & 0x20;                                             // 0x0056627c: andi $a0, $t0, 0x20
    a0 = a0 >> 5;                                               // 0x00566280: sra $a0, $a0, 5
    if (a0 == 0) goto label_0x566358;                           // 0x00566284: beqz $a0, 0x566358
    a0 = t0 & 0x40;                                             // 0x00566288: andi $a0, $t0, 0x40
    a0 = t0 & 1;                                                // 0x0056628c: andi $a0, $t0, 1
    if (a0 == 0) goto label_0x566354;                           // 0x00566290: beqz $a0, 0x566354
    /* nop */                                                   // 0x00566294: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566298: lw $a0, -0x5d90($gp)
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x0056629c: lbu $a0, 4($a0)
    if (a0 != 0) goto label_0x566354;                           // 0x005662a0: bnez $a0, 0x566354
    /* nop */                                                   // 0x005662a4: nop 
    at = 5 << 16;                                               // 0x005662a8: lui $at, 5
    at = v1 + at;                                               // 0x005662ac: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x75c);                           // 0x005662b0: lhu $a0, -0x75c($at)
    a0 = a0 & 0x8000;                                           // 0x005662b4: andi $a0, $a0, 0x8000
    if (a0 != 0) goto label_0x5662d8;                           // 0x005662b8: bnez $a0, 0x5662d8
    a0 = 0xa;                                                   // 0x005662bc: addiu $a0, $zero, 0xa
    a3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005662c0: lw $a3, -0x5ddc($gp)
    a0 = 0x29;                                                  // 0x005662c4: addiu $a0, $zero, 0x29
    a3 = *(uint8_t*)((a3) + 0x660);                             // 0x005662c8: lbu $a3, 0x660($a3)
    if (a3 != a0) goto label_0x566354;                          // 0x005662cc: bne $a3, $a0, 0x566354
    /* nop */                                                   // 0x005662d0: nop 
    a0 = 0xa;                                                   // 0x005662d4: addiu $a0, $zero, 0xa
label_0x5662d8:
    if (a1 != a0) goto label_0x566354;                          // 0x005662d8: bne $a1, $a0, 0x566354
    /* nop */                                                   // 0x005662dc: nop 
    a0 = *(uint8_t*)((a2) + 0x34);                              // 0x005662e0: lbu $a0, 0x34($a2)
    if (a0 != 0) goto label_0x566354;                           // 0x005662e4: bnez $a0, 0x566354
    /* nop */                                                   // 0x005662e8: nop 
    func_0058d390();  // 58d390                                 // 0x005662ec: jal 0x58d390
    /* nop */                                                   // 0x005662f0: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005662f4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005662f8: lui $at, 7
    a2 = 1;                                                     // 0x005662fc: addiu $a2, $zero, 1
    a1 = 2;                                                     // 0x00566300: addiu $a1, $zero, 2
    a0 = 3;                                                     // 0x00566304: addiu $a0, $zero, 3
    at = v1 + at;                                               // 0x00566308: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = a2;                           // 0x0056630c: sb $a2, -0x717d($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566310: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x00566314: lui $at, 7
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x00566318: sb $a1, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056631c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00566320: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717e) = a2;                           // 0x00566324: sb $a2, -0x717e($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566328: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x0056632c: lui $at, 7
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00566330: sb $a0, 2($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566334: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x00566338: sb $zero, 4($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056633c: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x00566340: sw $zero, 0x20($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566344: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00566348: addu $at, $v1, $at
    goto label_0x566910;                                        // 0x0056634c: b 0x566910
    *(uint8_t*)((at) + -0x717a) = a1;                           // 0x00566350: sb $a1, -0x717a($at)
label_0x566354:
    a0 = t0 & 0x40;                                             // 0x00566354: andi $a0, $t0, 0x40
label_0x566358:
    a0 = a0 >> 6;                                               // 0x00566358: sra $a0, $a0, 6
    if (a0 == 0) goto label_0x56642c;                           // 0x0056635c: beqz $a0, 0x56642c
    /* nop */                                                   // 0x00566360: nop 
    at = 5 << 16;                                               // 0x00566364: lui $at, 5
    at = v1 + at;                                               // 0x00566368: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x0056636c: lhu $v1, -0x75c($at)
    v1 = v1 & 0x100;                                            // 0x00566370: andi $v1, $v1, 0x100
    if (v1 != 0) goto label_0x566390;                           // 0x00566374: bnez $v1, 0x566390
    /* nop */                                                   // 0x00566378: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0056637c: lw $a0, -0x5ddc($gp)
    v1 = 0x3e;                                                  // 0x00566380: addiu $v1, $zero, 0x3e
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00566384: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x56642c;                          // 0x00566388: bne $a0, $v1, 0x56642c
    /* nop */                                                   // 0x0056638c: nop 
label_0x566390:
    v1 = *(uint8_t*)((a2) + 0x38);                              // 0x00566390: lbu $v1, 0x38($a2)
    if (v1 != 0) goto label_0x566910;                           // 0x00566394: bnez $v1, 0x566910
    /* nop */                                                   // 0x00566398: nop 
    func_0056efa0();  // 56efa0                                 // 0x0056639c: jal 0x56efa0
    /* nop */                                                   // 0x005663a0: nop 
    if (v0 == 0) goto label_0x566910;                           // 0x005663a4: beqz $v0, 0x566910
    /* nop */                                                   // 0x005663a8: nop 
    func_0056eff0();  // 56eff0                                 // 0x005663ac: jal 0x56eff0
    /* nop */                                                   // 0x005663b0: nop 
    a0 = 0x5f << 16;                                            // 0x005663b4: lui $a0, 0x5f
    s0 = v0;                                                    // 0x005663b8: move $s0, $v0
    func_0010ae00();  // 10ae00                                 // 0x005663bc: jal 0x10ae00
    a0 = 0x005f1840;  // a0 + 0x1840                            // 0x005663c0: addiu $a0, $a0, 0x1840
    a1 = 0x5f << 16;                                            // 0x005663c4: lui $a1, 0x5f
    a0 = s0;                                                    // 0x005663c8: move $a0, $s0
    a1 = 0x005f1840;  // a1 + 0x1840                            // 0x005663cc: addiu $a1, $a1, 0x1840
    func_00107a20();  // 107a20                                 // 0x005663d0: jal 0x107a20
    a2 = v0;                                                    // 0x005663d4: move $a2, $v0
    if (v0 == 0) goto label_0x566910;                           // 0x005663d8: beqz $v0, 0x566910
    /* nop */                                                   // 0x005663dc: nop 
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005663e0: lw $a2, -0x5d94($gp)
    v1 = 1;                                                     // 0x005663e4: addiu $v1, $zero, 1
    a1 = *(uint8_t*)((a2) + 0x2e);                              // 0x005663e8: lbu $a1, 0x2e($a2)
    if (a1 == v1) goto label_0x566910;                          // 0x005663ec: beq $a1, $v1, 0x566910
    /* nop */                                                   // 0x005663f0: nop 
    a0 = 0xa;                                                   // 0x005663f4: addiu $a0, $zero, 0xa
    if (a1 != a0) goto label_0x566414;                          // 0x005663f8: bne $a1, $a0, 0x566414
    v1 = 8;                                                     // 0x005663fc: addiu $v1, $zero, 8
    func_00569040();  // 569040                                 // 0x00566400: jal 0x569040
    /* nop */                                                   // 0x00566404: nop 
    goto label_0x566910;                                        // 0x00566408: b 0x566910
    /* nop */                                                   // 0x0056640c: nop 
    v1 = 8;                                                     // 0x00566410: addiu $v1, $zero, 8
label_0x566414:
    if (a1 != v1) goto label_0x56642c;                          // 0x00566414: bne $a1, $v1, 0x56642c
    /* nop */                                                   // 0x00566418: nop 
    func_0056da00();  // 56da00                                 // 0x0056641c: jal 0x56da00
    /* nop */                                                   // 0x00566420: nop 
    goto label_0x566910;                                        // 0x00566424: b 0x566910
    /* nop */                                                   // 0x00566428: nop 
label_0x56642c:
    a0 = *(uint16_t*)((a2) + 0x18);                             // 0x0056642c: lhu $a0, 0x18($a2)
    v1 = a0 & 0x10;                                             // 0x00566430: andi $v1, $a0, 0x10
    v1 = v1 >> 4;                                               // 0x00566434: sra $v1, $v1, 4
    if (v1 == 0) goto label_0x5664c8;                           // 0x00566438: beqz $v1, 0x5664c8
    v1 = a0 & 8;                                                // 0x0056643c: andi $v1, $a0, 8
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566440: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566444: lui $at, 5
    at = v1 + at;                                               // 0x00566448: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x0056644c: lhu $v1, -0x75c($at)
    v1 = v1 & 0x200;                                            // 0x00566450: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x5664c4;                           // 0x00566454: beqz $v1, 0x5664c4
    /* nop */                                                   // 0x00566458: nop 
    v1 = *(uint8_t*)((a2) + 0x38);                              // 0x0056645c: lbu $v1, 0x38($a2)
    if (v1 != 0) goto label_0x566910;                           // 0x00566460: bnez $v1, 0x566910
    /* nop */                                                   // 0x00566464: nop 
    v1 = 1;                                                     // 0x00566468: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x566910;                          // 0x0056646c: beq $a1, $v1, 0x566910
    /* nop */                                                   // 0x00566470: nop 
    v1 = 0xa;                                                   // 0x00566474: addiu $v1, $zero, 0xa
    if (a1 != v1) goto label_0x566494;                          // 0x00566478: bne $a1, $v1, 0x566494
    v1 = 8;                                                     // 0x0056647c: addiu $v1, $zero, 8
    func_00568f60();  // 568f60                                 // 0x00566480: jal 0x568f60
    /* nop */                                                   // 0x00566484: nop 
    goto label_0x566910;                                        // 0x00566488: b 0x566910
    /* nop */                                                   // 0x0056648c: nop 
    v1 = 8;                                                     // 0x00566490: addiu $v1, $zero, 8
label_0x566494:
    if (a1 != v1) goto label_0x5664c4;                          // 0x00566494: bne $a1, $v1, 0x5664c4
    /* nop */                                                   // 0x00566498: nop 
    func_0056edb0();  // 56edb0                                 // 0x0056649c: jal 0x56edb0
    /* nop */                                                   // 0x005664a0: nop 
    if (v0 == 0) goto label_0x566910;                           // 0x005664a4: beqz $v0, 0x566910
    /* nop */                                                   // 0x005664a8: nop 
    func_0056da00();  // 56da00                                 // 0x005664ac: jal 0x56da00
    a0 = 7;                                                     // 0x005664b0: addiu $a0, $zero, 7
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005664b4: lw $v1, -0x5d94($gp)
    a0 = 2;                                                     // 0x005664b8: addiu $a0, $zero, 2
    goto label_0x566910;                                        // 0x005664bc: b 0x566910
    *(uint8_t*)((v1) + 0x2c) = a0;                              // 0x005664c0: sb $a0, 0x2c($v1)
label_0x5664c4:
    v1 = a0 & 8;                                                // 0x005664c4: andi $v1, $a0, 8
label_0x5664c8:
    a1 = v1 >> 3;                                               // 0x005664c8: sra $a1, $v1, 3
    if (a1 == 0) goto label_0x56666c;                           // 0x005664cc: beqz $a1, 0x56666c
    /* nop */                                                   // 0x005664d0: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005664d4: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005664d8: lui $at, 5
    at = v1 + at;                                               // 0x005664dc: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x005664e0: lhu $v1, -0x75c($at)
    v1 = v1 & 0x10;                                             // 0x005664e4: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x566510;                           // 0x005664e8: bnez $v1, 0x566510
    /* nop */                                                   // 0x005664ec: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005664f0: lw $a0, -0x5ddc($gp)
    v1 = 0x2a;                                                  // 0x005664f4: addiu $v1, $zero, 0x2a
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x005664f8: lbu $a0, 0x660($a0)
    if (a0 == v1) goto label_0x566510;                          // 0x005664fc: beq $a0, $v1, 0x566510
    /* nop */                                                   // 0x00566500: nop 
    v1 = 0x29;                                                  // 0x00566504: addiu $v1, $zero, 0x29
    if (a0 != v1) goto label_0x56666c;                          // 0x00566508: bne $a0, $v1, 0x56666c
    /* nop */                                                   // 0x0056650c: nop 
label_0x566510:
    v1 = *(uint8_t*)((a2) + 0x38);                              // 0x00566510: lbu $v1, 0x38($a2)
    if (v1 != 0) goto label_0x566910;                           // 0x00566514: bnez $v1, 0x566910
    /* nop */                                                   // 0x00566518: nop 
    func_0010ae00();  // 10ae00                                 // 0x0056651c: jal 0x10ae00
    a0 = a2 + 0x33b;                                            // 0x00566520: addiu $a0, $a2, 0x33b
    if (v0 == 0) goto label_0x5665f8;                           // 0x00566524: beqz $v0, 0x5665f8
    /* nop */                                                   // 0x00566528: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056652c: lw $a0, -0x5d94($gp)
    v1 = 1;                                                     // 0x00566530: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00566534: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x566910;                          // 0x00566538: beq $a0, $v1, 0x566910
    /* nop */                                                   // 0x0056653c: nop 
    func_0058d3a0();  // 58d3a0                                 // 0x00566540: jal 0x58d3a0
    /* nop */                                                   // 0x00566544: nop 
    a0 = 0x5f << 16;                                            // 0x00566548: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056654c: jal 0x10ae00
    a0 = 0x005f1970;  // a0 + 0x1970                            // 0x00566550: addiu $a0, $a0, 0x1970
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566554: lw $v1, -0x5d94($gp)
    a1 = 0x5f << 16;                                            // 0x00566558: lui $a1, 0x5f
    a1 = 0x005f1970;  // a1 + 0x1970                            // 0x0056655c: addiu $a1, $a1, 0x1970
    a2 = v0;                                                    // 0x00566560: move $a2, $v0
    func_00107a20();  // 107a20                                 // 0x00566564: jal 0x107a20
    a0 = v1 + 0x33b;                                            // 0x00566568: addiu $a0, $v1, 0x33b
    if (v0 != 0) goto label_0x5665b0;                           // 0x0056656c: bnez $v0, 0x5665b0
    /* nop */                                                   // 0x00566570: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566574: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x00566578: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056657c: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56659c;                          // 0x00566580: bne $v1, $v0, 0x56659c
    v0 = 2;                                                     // 0x00566584: addiu $v0, $zero, 2
    func_0056da00();  // 56da00                                 // 0x00566588: jal 0x56da00
    a0 = 0xc;                                                   // 0x0056658c: addiu $a0, $zero, 0xc
    goto label_0x566910;                                        // 0x00566590: b 0x566910
    /* nop */                                                   // 0x00566594: nop 
    v0 = 2;                                                     // 0x00566598: addiu $v0, $zero, 2
label_0x56659c:
    a0 = 0;                                                     // 0x0056659c: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x005665a0: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x005665a4: sb $v0, -0x5d60($gp)
    goto label_0x566910;                                        // 0x005665a8: b 0x566910
    /* nop */                                                   // 0x005665ac: nop 
label_0x5665b0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005665b0: lw $v0, -0x5d94($gp)
    func_0056da90();  // 56da90                                 // 0x005665b4: jal 0x56da90
    a0 = v0 + 0x33b;                                            // 0x005665b8: addiu $a0, $v0, 0x33b
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005665bc: lw $v0, -0x5d90($gp)
    a0 = 8;                                                     // 0x005665c0: addiu $a0, $zero, 8
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x005665c4: sw $zero, 0x20($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005665c8: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x005665cc: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x5665e8;                          // 0x005665d0: bne $v0, $a0, 0x5665e8
    /* nop */                                                   // 0x005665d4: nop 
    func_0056da00();  // 56da00                                 // 0x005665d8: jal 0x56da00
    /* nop */                                                   // 0x005665dc: nop 
    goto label_0x566910;                                        // 0x005665e0: b 0x566910
    /* nop */                                                   // 0x005665e4: nop 
label_0x5665e8:
    func_0056d840();  // 56d840                                 // 0x005665e8: jal 0x56d840
    /* nop */                                                   // 0x005665ec: nop 
    goto label_0x566824;                                        // 0x005665f0: b 0x566824
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005665f4: lw $v0, -0x5d94($gp)
label_0x5665f8:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005665f8: lw $a0, -0x5d94($gp)
    v1 = 1;                                                     // 0x005665fc: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00566600: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x566910;                          // 0x00566604: beq $a0, $v1, 0x566910
    /* nop */                                                   // 0x00566608: nop 
    func_0058d3a0();  // 58d3a0                                 // 0x0056660c: jal 0x58d3a0
    /* nop */                                                   // 0x00566610: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566614: lw $v1, -0x5d94($gp)
    v0 = 0xa;                                                   // 0x00566618: addiu $v0, $zero, 0xa
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056661c: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56663c;                          // 0x00566620: bne $v1, $v0, 0x56663c
    v0 = 8;                                                     // 0x00566624: addiu $v0, $zero, 8
    func_00568fd0();  // 568fd0                                 // 0x00566628: jal 0x568fd0
    /* nop */                                                   // 0x0056662c: nop 
    goto label_0x566910;                                        // 0x00566630: b 0x566910
    /* nop */                                                   // 0x00566634: nop 
    v0 = 8;                                                     // 0x00566638: addiu $v0, $zero, 8
label_0x56663c:
    if (v1 != v0) goto label_0x566820;                          // 0x0056663c: bne $v1, $v0, 0x566820
    /* nop */                                                   // 0x00566640: nop 
    func_0056eec0();  // 56eec0                                 // 0x00566644: jal 0x56eec0
    /* nop */                                                   // 0x00566648: nop 
    if (v0 == 0) goto label_0x566910;                           // 0x0056664c: beqz $v0, 0x566910
    /* nop */                                                   // 0x00566650: nop 
    func_0056da00();  // 56da00                                 // 0x00566654: jal 0x56da00
    a0 = 7;                                                     // 0x00566658: addiu $a0, $zero, 7
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056665c: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00566660: addiu $a0, $zero, 1
    goto label_0x566910;                                        // 0x00566664: b 0x566910
    *(uint8_t*)((v1) + 0x2c) = a0;                              // 0x00566668: sb $a0, 0x2c($v1)
label_0x56666c:
    if (a1 != 0) goto label_0x566820;                           // 0x0056666c: bnez $a1, 0x566820
    /* nop */                                                   // 0x00566670: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566674: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566678: lui $at, 5
    at = v0 + at;                                               // 0x0056667c: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x75c);                           // 0x00566680: lhu $v0, -0x75c($at)
    v0 = v0 & 0x10;                                             // 0x00566684: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5666b4;                           // 0x00566688: bnez $v0, 0x5666b4
    a0 = a2 + 0x33b;                                            // 0x0056668c: addiu $a0, $a2, 0x33b
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566690: lw $v1, -0x5ddc($gp)
    v0 = 0x2a;                                                  // 0x00566694: addiu $v0, $zero, 0x2a
    v1 = *(uint8_t*)((v1) + 0x660);                             // 0x00566698: lbu $v1, 0x660($v1)
    if (v1 == v0) goto label_0x5666b0;                          // 0x0056669c: beq $v1, $v0, 0x5666b0
    /* nop */                                                   // 0x005666a0: nop 
    v0 = 0x29;                                                  // 0x005666a4: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x566820;                          // 0x005666a8: bne $v1, $v0, 0x566820
    /* nop */                                                   // 0x005666ac: nop 
label_0x5666b0:
    a0 = a2 + 0x33b;                                            // 0x005666b0: addiu $a0, $a2, 0x33b
label_0x5666b4:
    func_0010ae00();  // 10ae00                                 // 0x005666b4: jal 0x10ae00
    /* nop */                                                   // 0x005666b8: nop 
    if (v0 == 0) goto label_0x566820;                           // 0x005666bc: beqz $v0, 0x566820
    /* nop */                                                   // 0x005666c0: nop 
    goto label_0x566810;                                        // 0x005666c4: b 0x566810
    s1 = 0;                                                     // 0x005666c8: move $s1, $zero
label_0x5666cc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005666cc: lw $v0, -0x5d98($gp)
    v1 = s1 & 0xffff;                                           // 0x005666d0: andi $v1, $s1, 0xffff
    s0 = v1 << 2;                                               // 0x005666d4: sll $s0, $v1, 2
    at = 6 << 16;                                               // 0x005666d8: lui $at, 6
    v0 = v0 + s0;                                               // 0x005666dc: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x005666e0: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005666e4: lw $a1, -0x40($at)
    if (a1 == 0) goto label_0x566820;                           // 0x005666e8: beqz $a1, 0x566820
    /* nop */                                                   // 0x005666ec: nop 
    a0 = *(uint8_t*)(a1);                                       // 0x005666f0: lbu $a0, 0($a1)
    if (a0 == 0) goto label_0x566820;                           // 0x005666f4: beqz $a0, 0x566820
    /* nop */                                                   // 0x005666f8: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005666fc: lbu $v1, 2($a1)
    v0 = 0xd;                                                   // 0x00566700: addiu $v0, $zero, 0xd
    if (v1 != v0) goto label_0x56680c;                          // 0x00566704: bne $v1, $v0, 0x56680c
    v0 = s1 + 1;                                                // 0x00566708: addiu $v0, $s1, 1
    v1 = a0 & 0xff;                                             // 0x0056670c: andi $v1, $a0, 0xff
    v0 = 3;                                                     // 0x00566710: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x566808;                          // 0x00566714: bne $v1, $v0, 0x566808
    /* nop */                                                   // 0x00566718: nop 
    v1 = *(uint8_t*)((a1) + 0x5d);                              // 0x0056671c: lbu $v1, 0x5d($a1)
    v0 = 1;                                                     // 0x00566720: addiu $v0, $zero, 1
    v1 = v1 & 0x10;                                             // 0x00566724: andi $v1, $v1, 0x10
    v1 = v1 >> 4;                                               // 0x00566728: sra $v1, $v1, 4
    if (v1 != v0) goto label_0x566808;                          // 0x0056672c: bne $v1, $v0, 0x566808
    /* nop */                                                   // 0x00566730: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566734: lw $v0, -0x5d94($gp)
    a1 = 0x5f << 16;                                            // 0x00566738: lui $a1, 0x5f
    a1 = 0x005f1990;  // a1 + 0x1990                            // 0x0056673c: addiu $a1, $a1, 0x1990
    func_0010ab20();  // 10ab20                                 // 0x00566740: jal 0x10ab20
    a0 = v0 + 0x33b;                                            // 0x00566744: addiu $a0, $v0, 0x33b
    if (v0 != 0) goto label_0x566808;                           // 0x00566748: bnez $v0, 0x566808
    /* nop */                                                   // 0x0056674c: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566750: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566754: lui $at, 7
    v0 = 0x4000 << 16;                                          // 0x00566758: lui $v0, 0x4000
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0056675c: mtc1 $v0, $f3
    at = v1 + at;                                               // 0x00566760: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x7188) = s1;                          // 0x00566764: sh $s1, -0x7188($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566768: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056676c: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566770: lw $v1, -0x5d94($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566774: lw $v0, -0x5d90($gp)
    a0 = s0 + a0;                                               // 0x00566778: addu $a0, $s0, $a0
    at = a0 + at;                                               // 0x0056677c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00566780: lw $a0, -0x40($at)
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x00566784: lwc1 $f0, 4($v1)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x00566788: lwc1 $f1, 0x40($a0)
    at = 6 << 16;                                               // 0x0056678c: lui $at, 6
    FPU_F2 = *(float*)((a0) + 0x34);  // Load float             // 0x00566790: lwc1 $f2, 0x34($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00566794: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F3;                                   // 0x00566798: div.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0056679c: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005667a0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005667a4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005667a8: mfc1 $v1, $f0
    /* nop */                                                   // 0x005667ac: nop 
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x005667b0: sh $v1, 0x10($v0)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005667b4: lw $a0, -0x5d98($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005667b8: lw $v1, -0x5d94($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005667bc: lw $v0, -0x5d90($gp)
    a0 = s0 + a0;                                               // 0x005667c0: addu $a0, $s0, $a0
    at = a0 + at;                                               // 0x005667c4: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x005667c8: lw $a0, -0x40($at)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005667cc: lwc1 $f0, 8($v1)
    FPU_F1 = *(float*)((a0) + 0x44);  // Load float             // 0x005667d0: lwc1 $f1, 0x44($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005667d4: lwc1 $f2, 0x38($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005667d8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F3;                                   // 0x005667dc: div.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005667e0: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005667e4: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005667e8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005667ec: mfc1 $v1, $f0
    func_00569e30();  // 569e30                                 // 0x005667f0: jal 0x569e30
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x005667f4: sh $v1, 0x12($v0)
    func_0058d3a0();  // 58d3a0                                 // 0x005667f8: jal 0x58d3a0
    /* nop */                                                   // 0x005667fc: nop 
    goto label_0x566910;                                        // 0x00566800: b 0x566910
    /* nop */                                                   // 0x00566804: nop 
label_0x566808:
    v0 = s1 + 1;                                                // 0x00566808: addiu $v0, $s1, 1
label_0x56680c:
    s1 = v0 & 0xffff;                                           // 0x0056680c: andi $s1, $v0, 0xffff
label_0x566810:
    v0 = s1 & 0xffff;                                           // 0x00566810: andi $v0, $s1, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x00566814: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x5666cc;                           // 0x00566818: bnez $v0, 0x5666cc
    /* nop */                                                   // 0x0056681c: nop 
label_0x566820:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566820: lw $v0, -0x5d94($gp)
label_0x566824:
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x00566824: lbu $v0, 0x2e($v0)
    v0 = (v0 < 8) ? 1 : 0;                                      // 0x00566828: slti $v0, $v0, 8
    if (v0 != 0) goto label_0x56686c;                           // 0x0056682c: bnez $v0, 0x56686c
    /* nop */                                                   // 0x00566830: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566834: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566838: lui $at, 5
    at = v0 + at;                                               // 0x0056683c: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x75c);                           // 0x00566840: lhu $v0, -0x75c($at)
    v0 = v0 & 0x20;                                             // 0x00566844: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x566864;                           // 0x00566848: bnez $v0, 0x566864
    /* nop */                                                   // 0x0056684c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566850: lw $v1, -0x5ddc($gp)
    v0 = 0x28;                                                  // 0x00566854: addiu $v0, $zero, 0x28
    v1 = *(uint8_t*)((v1) + 0x660);                             // 0x00566858: lbu $v1, 0x660($v1)
    if (v1 != v0) goto label_0x56686c;                          // 0x0056685c: bne $v1, $v0, 0x56686c
    /* nop */                                                   // 0x00566860: nop 
label_0x566864:
    func_0056a2f0();  // 56a2f0                                 // 0x00566864: jal 0x56a2f0
    /* nop */                                                   // 0x00566868: nop 
label_0x56686c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056686c: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566870: lui $at, 5
    at = v0 + at;                                               // 0x00566874: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x75c);                           // 0x00566878: lhu $v0, -0x75c($at)
    v0 = v0 & 0x20;                                             // 0x0056687c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x566890;                           // 0x00566880: beqz $v0, 0x566890
    /* nop */                                                   // 0x00566884: nop 
    func_00569b30();  // 569b30                                 // 0x00566888: jal 0x569b30
    /* nop */                                                   // 0x0056688c: nop 
label_0x566890:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566890: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566894: lui $at, 5
    at = v0 + at;                                               // 0x00566898: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x760);                           // 0x0056689c: lhu $v0, -0x760($at)
    v0 = v0 & 0x20;                                             // 0x005668a0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5668b4;                           // 0x005668a4: beqz $v0, 0x5668b4
    /* nop */                                                   // 0x005668a8: nop 
    func_005694d0();  // 5694d0                                 // 0x005668ac: jal 0x5694d0
    /* nop */                                                   // 0x005668b0: nop 
label_0x5668b4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005668b4: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005668b8: lui $at, 5
    at = v0 + at;                                               // 0x005668bc: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x75c);                           // 0x005668c0: lhu $v0, -0x75c($at)
    v0 = v0 & 0x20;                                             // 0x005668c4: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x5668d8;                           // 0x005668c8: bnez $v0, 0x5668d8
    /* nop */                                                   // 0x005668cc: nop 
    func_00568230();  // 568230                                 // 0x005668d0: jal 0x568230
    /* nop */                                                   // 0x005668d4: nop 
label_0x5668d8:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005668d8: lw $v0, -0x5d90($gp)
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x005668dc: lbu $v0, 4($v0)
    if (v0 != 0) goto label_0x5668f0;                           // 0x005668e0: bnez $v0, 0x5668f0
    /* nop */                                                   // 0x005668e4: nop 
    func_005690d0();  // 5690d0                                 // 0x005668e8: jal 0x5690d0
    /* nop */                                                   // 0x005668ec: nop 
label_0x5668f0:
    func_0056a0b0();  // 56a0b0                                 // 0x005668f0: jal 0x56a0b0
    /* nop */                                                   // 0x005668f4: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005668f8: lw $v1, -0x5d90($gp)
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x005668fc: lw $v1, 0x20($v1)
    if (v1 != 0) goto label_0x566910;                           // 0x00566900: bnez $v1, 0x566910
    /* nop */                                                   // 0x00566904: nop 
    func_00569e30();  // 569e30                                 // 0x00566908: jal 0x569e30
    /* nop */                                                   // 0x0056690c: nop 
label_0x566910:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00566910: ld $ra, 0x20($sp)
label_0x566914:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566914: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566918: lq $s0, 0($sp)
    return;                                                     // 0x0056691c: jr $ra
    sp = sp + 0x30;                                             // 0x00566920: addiu $sp, $sp, 0x30
}