void func_007031f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007031f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007031f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007031f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007031fc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00703200: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00703204: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x00703208: lw $v0, 0x24($a0)
    g_0024b2c4 = v0;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x0070320c: sw $v0, -0x5e2c($gp)
    v1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x00703210: lw $v1, -0x5e2c($gp)
    if (v1 != 0) goto label_0x703230;                           // 0x00703214: bnez $v1, 0x703230
    s1 = a1;                                                    // 0x00703218: move $s1, $a1
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x0070321c: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00703220: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x00703224: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x00703228: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x0070322c: sh $zero, 0x40($sp)
label_0x703230:
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00703230: lbu $v0, 2($v1)
    if (v0 == 0) goto label_0x703244;                           // 0x00703234: beqz $v0, 0x703244
    /* nop */                                                   // 0x00703238: nop 
    goto label_0x703268;                                        // 0x0070323c: b 0x703268
    v0 = 4 << 16;                                               // 0x00703240: lui $v0, 4
label_0x703244:
    func_0057e190();  // 57e190                                 // 0x00703244: jal 0x57e190
    a1 = *(int8_t*)((v1) + 3);                                  // 0x00703248: lb $a1, 3($v1)
    if (v0 == 0) goto label_0x7032a0;                           // 0x0070324c: beqz $v0, 0x7032a0
    /* nop */                                                   // 0x00703250: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x00703254: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00703258: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x0070325c: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x00703260: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00703264: sh $zero, 0x40($sp)
label_0x703268:
    a1 = v1 + 0x38;                                             // 0x00703268: addiu $a1, $v1, 0x38
    a0 = s2 + 0x38;                                             // 0x0070326c: addiu $a0, $s2, 0x38
    a3 = 0;                                                     // 0x00703270: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x00703274: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00703278: jal 0x549a00
    t0 = sp + 0x4c;                                             // 0x0070327c: addiu $t0, $sp, 0x4c
    v1 = 1;                                                     // 0x00703280: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7032a0;                          // 0x00703284: bne $v0, $v1, 0x7032a0
    /* nop */                                                   // 0x00703288: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x0070328c: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00703290: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x00703294: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x00703298: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x0070329c: sh $zero, 0x40($sp)
label_0x7032a0:
    v0 = *(uint8_t*)((s2) + 0xc43);                             // 0x007032a0: lbu $v0, 0xc43($s2)
    v0 = v0 << 1;                                               // 0x007032a4: sll $v0, $v0, 1
    v0 = v0 + s2;                                               // 0x007032a8: addu $v0, $v0, $s2
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x007032ac: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x007032b0: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x7032d0;                           // 0x007032b4: beqz $at, 0x7032d0
    /* nop */                                                   // 0x007032b8: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x007032bc: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x007032c0: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x007032c4: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x007032c8: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007032cc: sh $zero, 0x40($sp)
label_0x7032d0:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x007032d0: lbu $v1, 8($s2)
    if (v1 == 0) goto label_0x7032e4;                           // 0x007032d4: beqz $v1, 0x7032e4
    v0 = 3;                                                     // 0x007032d8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7032f8;                          // 0x007032dc: bne $v1, $v0, 0x7032f8
    a3 = s1 & 0xff;                                             // 0x007032e0: andi $a3, $s1, 0xff
label_0x7032e4:
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x007032e4: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x007032e8: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x007032ec: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x007032f0: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007032f4: sh $zero, 0x40($sp)
label_0x7032f8:
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x007032f8: sh $zero, -0x5e20($gp)
    a2 = 0x75 << 16;                                            // 0x007032fc: lui $a2, 0x75
    a0 = 0x72 << 16;                                            // 0x00703300: lui $a0, 0x72
    a2 = 0x007502c0;  // a2 + 0x2c0                             // 0x00703304: addiu $a2, $a2, 0x2c0
    a1 = 0 | 0xffff;                                            // 0x00703308: ori $a1, $zero, 0xffff
    a0 = 0x0071a0a0;  // a0 + -0x5f60                           // 0x0070330c: addiu $a0, $a0, -0x5f60
label_0x703310:
    if (a3 != 0) goto label_0x703340;                           // 0x00703310: bnez $a3, 0x703340
    /* nop */                                                   // 0x00703314: nop 
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00703318: lh $v0, -0x5e20($gp)
    v0 = v0 << 1;                                               // 0x0070331c: sll $v0, $v0, 1
    v0 = a2 + v0;                                               // 0x00703320: addu $v0, $a2, $v0
    v1 = *(uint16_t*)(v0);                                      // 0x00703324: lhu $v1, 0($v0)
    if (v1 == a1) goto label_0x703378;                          // 0x00703328: beq $v1, $a1, 0x703378
    v0 = v1 << 1;                                               // 0x0070332c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00703330: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00703334: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x00703338: addu $v0, $a0, $v0
    s0 = *(int16_t*)((v0) + 4);                                 // 0x0070333c: lh $s0, 4($v0)
label_0x703340:
    v0 = *(uint16_t*)((s2) + 0x1f2);                            // 0x00703340: lhu $v0, 0x1f2($s2)
    v1 = (int64_t)s0 << 0x30;                                   // 0x00703344: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00703348: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x703368;                          // 0x0070334c: bne $v1, $v0, 0x703368
    /* nop */                                                   // 0x00703350: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x00703354: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00703358: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x0070335c: sh $zero, 0($a0)
    goto label_0x70346c;                                        // 0x00703360: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00703364: sh $zero, 0x40($sp)
label_0x703368:
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00703368: lh $v0, -0x5e20($gp)
    v0 = v0 + 1;                                                // 0x0070336c: addiu $v0, $v0, 1
    goto label_0x703310;                                        // 0x00703370: b 0x703310
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00703374: sh $v0, -0x5e20($gp)
label_0x703378:
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x00703378: lw $v0, -0x5e2c($gp)
    a0 = sp + 0x40;                                             // 0x0070337c: addiu $a0, $sp, 0x40
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x00703380: lw $v1, 0x34($s2)
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x00703384: lw $v0, 0x34($v0)
    v1 = *(int32_t*)((v1) + 0x870);                             // 0x00703388: lw $v1, 0x870($v1)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x0070338c: lw $v0, 0x84c($v0)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00703390: lwc1 $f1, 0x34($v1)
    a1 = v1 + 0x30;                                             // 0x00703394: addiu $a1, $v1, 0x30
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x00703398: lwc1 $f0, 0x34($v0)
    a2 = v0 + 0x30;                                             // 0x0070339c: addiu $a2, $v0, 0x30
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x007033a0: swc1 $f0, 0x34($v1)
    func_00349f50();  // 349f50                                 // 0x007033a4: jal 0x349f50
    *(float*)((v0) + 0x34) = FPU_F1;  // Store float            // 0x007033a8: swc1 $f1, 0x34($v0)
    a0 = sp + 0x42;                                             // 0x007033ac: addiu $a0, $sp, 0x42
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x007033b0: lh $v1, 0x92($s2)
    v0 = *(int16_t*)(a0);                                       // 0x007033b4: lh $v0, 0($a0)
    at = 0 | 0x8000;                                            // 0x007033b8: ori $at, $zero, 0x8000
    v0 = v0 - v1;                                               // 0x007033bc: subu $v0, $v0, $v1
    *(uint16_t*)(a0) = v0;                                      // 0x007033c0: sh $v0, 0($a0)
    v0 = *(uint16_t*)(a0);                                      // 0x007033c4: lhu $v0, 0($a0)
    at = (v0 < at) ? 1 : 0;                                     // 0x007033c8: slt $at, $v0, $at
    if (at == 0) goto label_0x7033fc;                           // 0x007033cc: beqz $at, 0x7033fc
    at = 0 | 0xc000;                                            // 0x007033d0: ori $at, $zero, 0xc000
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x007033d4: slti $at, $v0, 0x4001
    if (at != 0) goto label_0x7033ec;                           // 0x007033d8: bnez $at, 0x7033ec
    at = (v0 < 0x2801) ? 1 : 0;                                 // 0x007033dc: slti $at, $v0, 0x2801
    *(uint16_t*)(a0) = 0;                                       // 0x007033e0: sh $zero, 0($a0)
    goto label_0x70342c;                                        // 0x007033e4: b 0x70342c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007033e8: sh $zero, 0x40($sp)
label_0x7033ec:
    if (at != 0) goto label_0x70342c;                           // 0x007033ec: bnez $at, 0x70342c
    v0 = 0x2800;                                                // 0x007033f0: addiu $v0, $zero, 0x2800
    goto label_0x70342c;                                        // 0x007033f4: b 0x70342c
    *(uint16_t*)(a0) = v0;                                      // 0x007033f8: sh $v0, 0($a0)
label_0x7033fc:
    at = (v0 < at) ? 1 : 0;                                     // 0x007033fc: slt $at, $v0, $at
    if (at == 0) goto label_0x703414;                           // 0x00703400: beqz $at, 0x703414
    /* nop */                                                   // 0x00703404: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00703408: sh $zero, 0($a0)
    goto label_0x70342c;                                        // 0x0070340c: b 0x70342c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00703410: sh $zero, 0x40($sp)
label_0x703414:
    at = 0 | 0xd800;                                            // 0x00703414: ori $at, $zero, 0xd800
    at = (v0 < at) ? 1 : 0;                                     // 0x00703418: slt $at, $v0, $at
    if (at == 0) goto label_0x70342c;                           // 0x0070341c: beqz $at, 0x70342c
    /* nop */                                                   // 0x00703420: nop 
    v0 = -0x2800;                                               // 0x00703424: addiu $v0, $zero, -0x2800
    *(uint16_t*)(a0) = v0;                                      // 0x00703428: sh $v0, 0($a0)
label_0x70342c:
    v0 = *(uint16_t*)((sp) + 0x40);                             // 0x0070342c: lhu $v0, 0x40($sp)
    at = 0 | 0x8000;                                            // 0x00703430: ori $at, $zero, 0x8000
    at = (v0 < at) ? 1 : 0;                                     // 0x00703434: slt $at, $v0, $at
    if (at == 0) goto label_0x703458;                           // 0x00703438: beqz $at, 0x703458
    at = 0 | 0xec00;                                            // 0x0070343c: ori $at, $zero, 0xec00
    at = (v0 < 0x1801) ? 1 : 0;                                 // 0x00703440: slti $at, $v0, 0x1801
    if (at != 0) goto label_0x70346c;                           // 0x00703444: bnez $at, 0x70346c
    /* nop */                                                   // 0x00703448: nop 
    v0 = 0x1800;                                                // 0x0070344c: addiu $v0, $zero, 0x1800
    goto label_0x70346c;                                        // 0x00703450: b 0x70346c
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x00703454: sh $v0, 0x40($sp)
label_0x703458:
    at = (v0 < at) ? 1 : 0;                                     // 0x00703458: slt $at, $v0, $at
    if (at == 0) goto label_0x70346c;                           // 0x0070345c: beqz $at, 0x70346c
    /* nop */                                                   // 0x00703460: nop 
    v0 = -0x1400;                                               // 0x00703464: addiu $v0, $zero, -0x1400
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x00703468: sh $v0, 0x40($sp)
label_0x70346c:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0070346c: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x00703470: lh $v0, 0($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00703474: slt $at, $v1, $v0
    if (at == 0) goto label_0x70349c;                           // 0x00703478: beqz $at, 0x70349c
    v0 = v1 + 0x380;                                            // 0x0070347c: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x00703480: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x00703484: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x00703488: lh $v0, 0xcf2($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0070348c: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x70349c;                           // 0x00703490: bnez $v0, 0x70349c
    /* nop */                                                   // 0x00703494: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x00703498: sh $v1, 0xcf2($s2)
label_0x70349c:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0070349c: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x007034a0: lh $v0, 0($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007034a4: slt $at, $v0, $v1
    if (at == 0) goto label_0x7034cc;                           // 0x007034a8: beqz $at, 0x7034cc
    v0 = v1 + -0x380;                                           // 0x007034ac: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x007034b0: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x007034b4: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x007034b8: lh $v0, 0xcf2($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x007034bc: slt $at, $v1, $v0
    if (at != 0) goto label_0x7034cc;                           // 0x007034c0: bnez $at, 0x7034cc
    /* nop */                                                   // 0x007034c4: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x007034c8: sh $v1, 0xcf2($s2)
label_0x7034cc:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x007034cc: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x007034d0: lh $v0, 0x40($sp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x007034d4: slt $at, $v1, $v0
    if (at == 0) goto label_0x7034fc;                           // 0x007034d8: beqz $at, 0x7034fc
    v0 = v1 + 0x380;                                            // 0x007034dc: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x007034e0: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x40);                              // 0x007034e4: lh $v1, 0x40($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x007034e8: lh $v0, 0xcf0($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x007034ec: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x7034fc;                           // 0x007034f0: bnez $v0, 0x7034fc
    /* nop */                                                   // 0x007034f4: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x007034f8: sh $v1, 0xcf0($s2)
label_0x7034fc:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x007034fc: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x00703500: lh $v0, 0x40($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00703504: slt $at, $v0, $v1
    if (at == 0) goto label_0x703534;                           // 0x00703508: beqz $at, 0x703534
    a0 = s2;                                                    // 0x0070350c: move $a0, $s2
    v0 = v1 + -0x380;                                           // 0x00703510: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x00703514: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x40);                              // 0x00703518: lh $v1, 0x40($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x0070351c: lh $v0, 0xcf0($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00703520: slt $at, $v1, $v0
    if (at != 0) goto label_0x703530;                           // 0x00703524: bnez $at, 0x703530
    /* nop */                                                   // 0x00703528: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x0070352c: sh $v1, 0xcf0($s2)
label_0x703530:
    a0 = s2;                                                    // 0x00703530: move $a0, $s2
label_0x703534:
    a2 = s2 + 0xcf0;                                            // 0x00703534: addiu $a2, $s2, 0xcf0
    a1 = 0x13;                                                  // 0x00703538: addiu $a1, $zero, 0x13
    func_0055ef50();  // 55ef50                                 // 0x0070353c: jal 0x55ef50
    *(uint16_t*)((s2) + 0xcf4) = 0;                             // 0x00703540: sh $zero, 0xcf4($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00703544: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00703548: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070354c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00703550: lq $s0, 0($sp)
    return;                                                     // 0x00703554: jr $ra
    sp = sp + 0x50;                                             // 0x00703558: addiu $sp, $sp, 0x50
}