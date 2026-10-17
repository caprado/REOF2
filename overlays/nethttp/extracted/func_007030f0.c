void func_007030f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007030f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007030f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007030f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007030fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00703100: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00703104: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00703108: sq $s0, 0($sp)
    a0 = *(int32_t*)((a0) + 0x7c);                              // 0x0070310c: lw $a0, 0x7c($a0)
    v1 = *(int8_t*)((s2) + 0x35);                               // 0x00703110: lb $v1, 0x35($s2)
    if (v1 == 0) goto label_0x703138;                           // 0x00703114: beqz $v1, 0x703138
    s0 = *(int16_t*)((a0) + 8);                                 // 0x00703118: lh $s0, 8($a0)
    v1 = 0x11;                                                  // 0x0070311c: addiu $v1, $zero, 0x11
    a0 = 2;                                                     // 0x00703120: addiu $a0, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = v1;                              // 0x00703124: sb $v1, 0x3d($s2)
    v1 = 0xb;                                                   // 0x00703128: addiu $v1, $zero, 0xb
    *(uint8_t*)((s2) + 0x3c) = a0;                              // 0x0070312c: sb $a0, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x00703130: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = v1;                              // 0x00703134: sb $v1, 0x40($s2)
label_0x703138:
    func_006b7960();  // 6b7960                                 // 0x00703138: jal 0x6b7960
    /* nop */                                                   // 0x0070313c: nop 
    *(uint32_t*)((s2) + 0x80) = v0;                             // 0x00703140: sw $v0, 0x80($s2)
    v1 = *(int32_t*)((s2) + 0x80);                              // 0x00703144: lw $v1, 0x80($s2)
    if (v1 != 0) goto label_0x703168;                           // 0x00703148: bnez $v1, 0x703168
    v1 = 9;                                                     // 0x0070314c: addiu $v1, $zero, 9
    a0 = 2;                                                     // 0x00703150: addiu $a0, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = v1;                              // 0x00703154: sb $v1, 0x3d($s2)
    v1 = 0xb;                                                   // 0x00703158: addiu $v1, $zero, 0xb
    *(uint8_t*)((s2) + 0x3c) = a0;                              // 0x0070315c: sb $a0, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x00703160: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = v1;                              // 0x00703164: sb $v1, 0x40($s2)
label_0x703168:
    func_006af5f8();  // 6af5f8                                 // 0x00703168: jal 0x6af5f8
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x0070316c: lw $a0, 0x6c($s2)
    if (v0 >= 0) goto label_0x703190;                           // 0x00703170: bgez $v0, 0x703190
    v1 = 0xa;                                                   // 0x00703174: addiu $v1, $zero, 0xa
    a0 = 2;                                                     // 0x00703178: addiu $a0, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = v1;                              // 0x0070317c: sb $v1, 0x3d($s2)
    v1 = 0xb;                                                   // 0x00703180: addiu $v1, $zero, 0xb
    *(uint8_t*)((s2) + 0x3c) = a0;                              // 0x00703184: sb $a0, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x00703188: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = v1;                              // 0x0070318c: sb $v1, 0x40($s2)
label_0x703190:
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x00703190: lw $a0, 0x6c($s2)
    a1 = 5;                                                     // 0x00703194: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x00703198: move $a2, $zero
    func_006b3110();  // 6b3110                                 // 0x0070319c: jal 0x6b3110
    a3 = 1;                                                     // 0x007031a0: addiu $a3, $zero, 1
    if (v0 >= 0) goto label_0x7031c4;                           // 0x007031a4: bgez $v0, 0x7031c4
    v1 = 0xa;                                                   // 0x007031a8: addiu $v1, $zero, 0xa
    a0 = 2;                                                     // 0x007031ac: addiu $a0, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = v1;                              // 0x007031b0: sb $v1, 0x3d($s2)
    v1 = 0xb;                                                   // 0x007031b4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s2) + 0x3c) = a0;                              // 0x007031b8: sb $a0, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x007031bc: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = v1;                              // 0x007031c0: sb $v1, 0x40($s2)
label_0x7031c4:
    v1 = *(int8_t*)((s2) + 0x2c);                               // 0x007031c4: lb $v1, 0x2c($s2)
    v0 = 2;                                                     // 0x007031c8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7031ec;                          // 0x007031cc: beq $v1, $v0, 0x7031ec
    v0 = 1;                                                     // 0x007031d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7031e4;                          // 0x007031d4: beq $v1, $v0, 0x7031e4
    /* nop */                                                   // 0x007031d8: nop 
    goto label_0x7031f4;                                        // 0x007031dc: b 0x7031f4
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007031e0: lw $v0, 0x80($s2)
label_0x7031e4:
    goto label_0x7031f0;                                        // 0x007031e4: b 0x7031f0
    s1 = v0;                                                    // 0x007031e8: move $s1, $v0
label_0x7031ec:
    s1 = 3;                                                     // 0x007031ec: addiu $s1, $zero, 3
label_0x7031f0:
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007031f0: lw $v0, 0x80($s2)
label_0x7031f4:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x007031f4: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x703270;                           // 0x007031f8: bnez $v0, 0x703270
    v1 = s0 & 0xffff;                                           // 0x007031fc: andi $v1, $s0, 0xffff
    v0 = 0x197;                                                 // 0x00703200: addiu $v0, $zero, 0x197
    if (v1 != v0) goto label_0x703240;                          // 0x00703204: bne $v1, $v0, 0x703240
    /* nop */                                                   // 0x00703208: nop 
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x0070320c: lw $a0, 0x6c($s2)
    a1 = *(int32_t*)((s2) + 0x24);                              // 0x00703210: lw $a1, 0x24($s2)
    a2 = *(int32_t*)((s2) + 0x28);                              // 0x00703214: lw $a2, 0x28($s2)
    func_006b62f8();  // 6b62f8                                 // 0x00703218: jal 0x6b62f8
    a3 = 1;                                                     // 0x0070321c: addiu $a3, $zero, 1
    if (v0 >= 0) goto label_0x7033b4;                           // 0x00703220: bgez $v0, 0x7033b4
    a0 = 3;                                                     // 0x00703224: addiu $a0, $zero, 3
    a0 = 0xb;                                                   // 0x00703228: addiu $a0, $zero, 0xb
    v1 = 2;                                                     // 0x0070322c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = a0;                              // 0x00703230: sb $a0, 0x3d($s2)
    *(uint8_t*)((s2) + 0x3c) = v1;                              // 0x00703234: sb $v1, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x00703238: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = a0;                              // 0x0070323c: sb $a0, 0x40($s2)
label_0x703240:
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x00703240: lw $a0, 0x6c($s2)
    a1 = *(int32_t*)((s2) + 0x1c);                              // 0x00703244: lw $a1, 0x1c($s2)
    a2 = *(int32_t*)((s2) + 0x20);                              // 0x00703248: lw $a2, 0x20($s2)
    func_006b62f8();  // 6b62f8                                 // 0x0070324c: jal 0x6b62f8
    a3 = 0;                                                     // 0x00703250: move $a3, $zero
    if (v0 >= 0) goto label_0x7033b0;                           // 0x00703254: bgez $v0, 0x7033b0
    a0 = 0xb;                                                   // 0x00703258: addiu $a0, $zero, 0xb
    v1 = 2;                                                     // 0x0070325c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = a0;                              // 0x00703260: sb $a0, 0x3d($s2)
    *(uint8_t*)((s2) + 0x3c) = v1;                              // 0x00703264: sb $v1, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x00703268: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = a0;                              // 0x0070326c: sb $a0, 0x40($s2)
label_0x703270:
    s0 = s0 & 0xffff;                                           // 0x00703270: andi $s0, $s0, 0xffff
    v0 = 0x197;                                                 // 0x00703274: addiu $v0, $zero, 0x197
    if (s0 != v0) goto label_0x703294;                          // 0x00703278: bne $s0, $v0, 0x703294
    /* nop */                                                   // 0x0070327c: nop 
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x00703280: lw $v0, 0x24($s2)
    *(uint32_t*)((s2) + 0x88) = v0;                             // 0x00703284: sw $v0, 0x88($s2)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00703288: lw $v0, 0x28($s2)
    goto label_0x7032a4;                                        // 0x0070328c: b 0x7032a4
    *(uint32_t*)((s2) + 0x90) = v0;                             // 0x00703290: sw $v0, 0x90($s2)
label_0x703294:
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x00703294: lw $v0, 0x1c($s2)
    *(uint32_t*)((s2) + 0x88) = v0;                             // 0x00703298: sw $v0, 0x88($s2)
    v0 = *(int32_t*)((s2) + 0x20);                              // 0x0070329c: lw $v0, 0x20($s2)
    *(uint32_t*)((s2) + 0x90) = v0;                             // 0x007032a0: sw $v0, 0x90($s2)
label_0x7032a4:
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007032a4: lw $v0, 0x80($s2)
    v1 = 1;                                                     // 0x007032a8: addiu $v1, $zero, 1
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x007032ac: lw $v0, 0xc($v0)
    *(uint32_t*)((s2) + 0x8c) = v0;                             // 0x007032b0: sw $v0, 0x8c($s2)
    v0 = *(int32_t*)((s2) + 0x70);                              // 0x007032b4: lw $v0, 0x70($s2)
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x007032b8: lw $v0, 0x14($v0)
    *(uint32_t*)((s2) + 0x94) = v0;                             // 0x007032bc: sw $v0, 0x94($s2)
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007032c0: lw $v0, 0x80($s2)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x007032c4: lw $v0, 0x18($v0)
    *(uint32_t*)((s2) + 0x98) = v0;                             // 0x007032c8: sw $v0, 0x98($s2)
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007032cc: lw $v0, 0x80($s2)
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x007032d0: lw $v0, 0x1c($v0)
    *(uint32_t*)((s2) + 0xa0) = v0;                             // 0x007032d4: sw $v0, 0xa0($s2)
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007032d8: lw $v0, 0x80($s2)
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x007032dc: lw $v0, 0x24($v0)
    *(uint32_t*)((s2) + 0xa4) = v0;                             // 0x007032e0: sw $v0, 0xa4($s2)
    *(uint32_t*)((s2) + 0xa8) = v1;                             // 0x007032e4: sw $v1, 0xa8($s2)
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x007032e8: lw $v0, 0x80($s2)
    a0 = *(int32_t*)((v0) + 0x28);                              // 0x007032ec: lw $a0, 0x28($v0)
    v0 = a0 & 1;                                                // 0x007032f0: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x703304;                           // 0x007032f4: beqz $v0, 0x703304
    v0 = a0 & 2;                                                // 0x007032f8: andi $v0, $a0, 2
    goto label_0x703308;                                        // 0x007032fc: b 0x703308
    *(uint32_t*)((s2) + 0xac) = v1;                             // 0x00703300: sw $v1, 0xac($s2)
label_0x703304:
    *(uint32_t*)((s2) + 0xac) = v0;                             // 0x00703304: sw $v0, 0xac($s2)
label_0x703308:
    v0 = *(int32_t*)((s2) + 0xac);                              // 0x00703308: lw $v0, 0xac($s2)
    if (v0 == 0) goto label_0x703340;                           // 0x0070330c: beqz $v0, 0x703340
    /* nop */                                                   // 0x00703310: nop 
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x00703314: lw $v0, 0x7c($s2)
    func_00109950();  // 109950                                 // 0x00703318: jal 0x109950
    s3 = *(int32_t*)((v0) + 0x30);                              // 0x0070331c: lw $s3, 0x30($v0)
    a1 = 0x71 << 16;                                            // 0x00703320: lui $a1, 0x71
    a2 = s3 + v0;                                               // 0x00703324: addu $a2, $s3, $v0
    a0 = s2 + 0x54;                                             // 0x00703328: addiu $a0, $s2, 0x54
    func_0010a4d8();  // 10a4d8                                 // 0x0070332c: jal 0x10a4d8
    a1 = 0x0070ebe0;  // a1 + -0x1420                           // 0x00703330: addiu $a1, $a1, -0x1420
    v0 = s2 + 0x54;                                             // 0x00703334: addiu $v0, $s2, 0x54
    goto label_0x703344;                                        // 0x00703338: b 0x703344
    *(uint32_t*)((s2) + 0x9c) = v0;                             // 0x0070333c: sw $v0, 0x9c($s2)
label_0x703340:
    *(uint32_t*)((s2) + 0x9c) = 0;                              // 0x00703340: sw $zero, 0x9c($s2)
label_0x703344:
    *(uint32_t*)((s2) + 0xb0) = s1;                             // 0x00703344: sw $s1, 0xb0($s2)
    v0 = 0x197;                                                 // 0x00703348: addiu $v0, $zero, 0x197
    *(uint32_t*)((s2) + 0xb4) = 0;                              // 0x0070334c: sw $zero, 0xb4($s2)
    if (s0 != v0) goto label_0x703384;                          // 0x00703350: bne $s0, $v0, 0x703384
    *(uint32_t*)((s2) + 0xb8) = 0;                              // 0x00703354: sw $zero, 0xb8($s2)
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x00703358: lw $a0, 0x6c($s2)
    a1 = s2 + 0x88;                                             // 0x0070335c: addiu $a1, $s2, 0x88
    func_006b7b00();  // 6b7b00                                 // 0x00703360: jal 0x6b7b00
    a2 = 1;                                                     // 0x00703364: addiu $a2, $zero, 1
    if (v0 >= 0) goto label_0x7033b0;                           // 0x00703368: bgez $v0, 0x7033b0
    a0 = 0xb;                                                   // 0x0070336c: addiu $a0, $zero, 0xb
    v1 = 2;                                                     // 0x00703370: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = a0;                              // 0x00703374: sb $a0, 0x3d($s2)
    *(uint8_t*)((s2) + 0x3c) = v1;                              // 0x00703378: sb $v1, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x0070337c: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = a0;                              // 0x00703380: sb $a0, 0x40($s2)
label_0x703384:
    a0 = *(int32_t*)((s2) + 0x6c);                              // 0x00703384: lw $a0, 0x6c($s2)
    a1 = s2 + 0x88;                                             // 0x00703388: addiu $a1, $s2, 0x88
    func_006b7b00();  // 6b7b00                                 // 0x0070338c: jal 0x6b7b00
    a2 = 0;                                                     // 0x00703390: move $a2, $zero
    if (v0 >= 0) goto label_0x7033b0;                           // 0x00703394: bgez $v0, 0x7033b0
    a0 = 0xb;                                                   // 0x00703398: addiu $a0, $zero, 0xb
    v1 = 2;                                                     // 0x0070339c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x3d) = a0;                              // 0x007033a0: sb $a0, 0x3d($s2)
    *(uint8_t*)((s2) + 0x3c) = v1;                              // 0x007033a4: sb $v1, 0x3c($s2)
    goto label_0x7033d0;                                        // 0x007033a8: b 0x7033d0
    *(uint8_t*)((s2) + 0x40) = a0;                              // 0x007033ac: sb $a0, 0x40($s2)
label_0x7033b0:
    a0 = 3;                                                     // 0x007033b0: addiu $a0, $zero, 3
label_0x7033b4:
    v1 = 1;                                                     // 0x007033b4: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x40) = a0;                              // 0x007033b8: sb $a0, 0x40($s2)
    *(uint8_t*)((s2) + 0x41) = v1;                              // 0x007033bc: sb $v1, 0x41($s2)
    *(uint32_t*)((s2) + 0x24) = 0;                              // 0x007033c0: sw $zero, 0x24($s2)
    *(uint32_t*)((s2) + 0x28) = 0;                              // 0x007033c4: sw $zero, 0x28($s2)
    *(uint32_t*)((s2) + 0x1c) = 0;                              // 0x007033c8: sw $zero, 0x1c($s2)
    *(uint32_t*)((s2) + 0x20) = 0;                              // 0x007033cc: sw $zero, 0x20($s2)
label_0x7033d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007033d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007033d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007033d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007033dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007033e0: lq $s0, 0($sp)
    return;                                                     // 0x007033e4: jr $ra
    sp = sp + 0x50;                                             // 0x007033e8: addiu $sp, $sp, 0x50
}