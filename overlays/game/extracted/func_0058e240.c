void func_0058e240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0058e240: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058e244: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058e248: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058e24c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058e250: move $s2, $a0
    func_0058ebd0();  // 58ebd0                                 // 0x0058e254: jal 0x58ebd0
    *(vec128_t*)(sp) = s0;                                      // 0x0058e258: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x58e280;                           // 0x0058e25c: beqz $v0, 0x58e280
    /* nop */                                                   // 0x0058e260: nop 
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0058e264: lb $a0, 4($s2)
    v1 = 6;                                                     // 0x0058e268: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x58e2a8;                          // 0x0058e26c: beq $a0, $v1, 0x58e2a8
    /* nop */                                                   // 0x0058e270: nop 
    v1 = 7;                                                     // 0x0058e274: addiu $v1, $zero, 7
    goto label_0x58e2a8;                                        // 0x0058e278: b 0x58e2a8
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e27c: sb $v1, 4($s2)
label_0x58e280:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0058e280: lb $a0, 4($s2)
    v1 = 6;                                                     // 0x0058e284: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x58e2a0;                          // 0x0058e288: bne $a0, $v1, 0x58e2a0
    v1 = 3;                                                     // 0x0058e28c: addiu $v1, $zero, 3
    v1 = 2;                                                     // 0x0058e290: addiu $v1, $zero, 2
    at = 0x49 << 16;                                            // 0x0058e294: lui $at, 0x49
    goto label_0x58e2a8;                                        // 0x0058e298: b 0x58e2a8
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0058e29c: sb $v1, 0x1359($at)
label_0x58e2a0:
    at = 0x49 << 16;                                            // 0x0058e2a0: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0058e2a4: sb $v1, 0x1359($at)
label_0x58e2a8:
    at = 0x49 << 16;                                            // 0x0058e2a8: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x0058e2ac: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0058e2b0: lbu $a2, 0x12bd($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0058e2b4: addiu $a0, $a0, -0x42d0
    v1 = 0x400 << 16;                                           // 0x0058e2b8: lui $v1, 0x400
    a1 = a2 << 4;                                               // 0x0058e2bc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0058e2c0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0058e2c4: sll $a1, $a1, 8
    s1 = a0 + a1;                                               // 0x0058e2c8: addu $s1, $a0, $a1
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0058e2cc: lw $a0, 0xbb8($s1)
    v1 = a0 & v1;                                               // 0x0058e2d0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x58e304;                           // 0x0058e2d4: beqz $v1, 0x58e304
    s0 = *(int32_t*)((s2) + 0x64);                              // 0x0058e2d8: lw $s0, 0x64($s2)
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0058e2dc: lb $a0, 4($s2)
    v1 = 6;                                                     // 0x0058e2e0: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x58e304;                          // 0x0058e2e4: beq $a0, $v1, 0x58e304
    v1 = 7;                                                     // 0x0058e2e8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x58e304;                          // 0x0058e2ec: beq $a0, $v1, 0x58e304
    /* nop */                                                   // 0x0058e2f0: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e2f4: sb $v1, 4($s2)
    a0 = s1;                                                    // 0x0058e2f8: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e2fc: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e300: move $a1, $zero
label_0x58e304:
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058e304: lb $v1, 4($s2)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x0058e308: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x58e688;                           // 0x0058e30c: beqz $at, 0x58e688
    a0 = 0x75 << 16;                                            // 0x0058e310: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0058e314: sll $v1, $v1, 2
    a0 = 0x00751830;  // a0 + 0x1830                            // 0x0058e318: addiu $a0, $a0, 0x1830
    v1 = v1 + a0;                                               // 0x0058e31c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058e320: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058e324: jr $v1
    /* nop */                                                   // 0x0058e328: nop 
label_0x58e32c:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e32c: lw $a0, 0x60($s2)
    a1 = 1;                                                     // 0x0058e330: addiu $a1, $zero, 1
    func_0065f600();  // 65f600                                 // 0x0058e334: jal 0x65f600
    a2 = 0x12c;                                                 // 0x0058e338: addiu $a2, $zero, 0x12c
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058e33c: lb $v1, 4($s2)
    v0 = 9;                                                     // 0x0058e340: addiu $v0, $zero, 9
    a0 = s1;                                                    // 0x0058e344: move $a0, $s1
    a1 = 5;                                                     // 0x0058e348: addiu $a1, $zero, 5
    v1 = v1 + 1;                                                // 0x0058e34c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e350: sb $v1, 4($s2)
    func_00543dc0();  // 543dc0                                 // 0x0058e354: jal 0x543dc0
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0058e358: sb $v0, 3($s2)
    goto label_0x58e688;                                        // 0x0058e35c: b 0x58e688
    *(uint32_t*)((s2) + 0x6c) = 0;                              // 0x0058e360: sw $zero, 0x6c($s2)
label_0x58e364:
    func_0065fb50();  // 65fb50                                 // 0x0058e364: jal 0x65fb50
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e368: lw $a0, 0x60($s2)
    a0 = 2;                                                     // 0x0058e36c: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x58e688;                          // 0x0058e370: beq $v0, $a0, 0x58e688
    v1 = 1;                                                     // 0x0058e374: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x58e398;                          // 0x0058e378: beq $v0, $v1, 0x58e398
    /* nop */                                                   // 0x0058e37c: nop 
    if (v0 == 0) goto label_0x58e390;                           // 0x0058e380: beqz $v0, 0x58e390
    /* nop */                                                   // 0x0058e384: nop 
    goto label_0x58e68c;                                        // 0x0058e388: b 0x58e68c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058e38c: ld $ra, 0x30($sp)
label_0x58e390:
    goto label_0x58e688;                                        // 0x0058e390: b 0x58e688
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e394: sb $a0, 4($s2)
label_0x58e398:
    a0 = s1;                                                    // 0x0058e398: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e39c: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e3a0: move $a1, $zero
    v1 = 7;                                                     // 0x0058e3a4: addiu $v1, $zero, 7
    goto label_0x58e688;                                        // 0x0058e3a8: b 0x58e688
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e3ac: sb $v1, 4($s2)
label_0x58e3b0:
    v0 = 0x20;                                                  // 0x0058e3b0: addiu $v0, $zero, 0x20
    a0 = 0;                                                     // 0x0058e3b4: move $a0, $zero
    *(uint16_t*)((s2) + 0x68) = v0;                             // 0x0058e3b8: sh $v0, 0x68($s2)
    a2 = 0;                                                     // 0x0058e3bc: move $a2, $zero
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0058e3c0: lw $a1, 0x48($s0)
    func_00343310();  // 343310                                 // 0x0058e3c4: jal 0x343310
    a3 = sp + 0x40;                                             // 0x0058e3c8: addiu $a3, $sp, 0x40
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x0058e3cc: lw $v1, 0x78($s0)
    v0 = 0x47 << 16;                                            // 0x0058e3d0: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0058e3d4: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0058e3d8: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0058e3dc: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0058e3e0: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0058e3e4: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0058e3e8: addiu $a1, $v0, 0xb20
    v0 = 0x13;                                                  // 0x0058e3ec: addiu $v0, $zero, 0x13
    a1 = 0x72 << 16;                                            // 0x0058e3f0: lui $a1, 0x72
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0058e3f4: sb $v0, 0xab9($s1)
    a0 = sp + 0x90;                                             // 0x0058e3f8: addiu $a0, $sp, 0x90
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0058e3fc: lw $v0, 0x48($s0)
    a1 = 0x00719760;  // a1 + -0x68a0                           // 0x0058e400: addiu $a1, $a1, -0x68a0
    a2 = sp + 0x40;                                             // 0x0058e404: addiu $a2, $sp, 0x40
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0058e408: sw $v0, 0xac8($s1)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x0058e40c: lw $v0, 0x78($s0)
    func_00191780();  // 191780                                 // 0x0058e410: jal 0x191780
    *(uint8_t*)((s1) + 0xabb) = v0;                             // 0x0058e414: sb $v0, 0xabb($s1)
    a0 = s1 + 0xabc;                                            // 0x0058e418: addiu $a0, $s1, 0xabc
    a1 = sp + 0x80;                                             // 0x0058e41c: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x0058e420: jal 0x3434f0
    a2 = sp + 0x90;                                             // 0x0058e424: addiu $a2, $sp, 0x90
    a0 = s1;                                                    // 0x0058e428: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e42c: jal 0x543dc0
    a1 = 4;                                                     // 0x0058e430: addiu $a1, $zero, 4
    v1 = 3;                                                     // 0x0058e434: addiu $v1, $zero, 3
    goto label_0x58e688;                                        // 0x0058e438: b 0x58e688
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e43c: sb $v1, 4($s2)
label_0x58e440:
    v1 = *(int16_t*)((s2) + 0x68);                              // 0x0058e440: lh $v1, 0x68($s2)
    v1 = v1 + -1;                                               // 0x0058e444: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x68) = v1;                             // 0x0058e448: sh $v1, 0x68($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058e44c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058e450: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x58e688;                           // 0x0058e454: bnez $v1, 0x58e688
    a0 = s1;                                                    // 0x0058e458: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e45c: jal 0x543dc0
    a1 = 0xf;                                                   // 0x0058e460: addiu $a1, $zero, 0xf
    v1 = 4;                                                     // 0x0058e464: addiu $v1, $zero, 4
    goto label_0x58e688;                                        // 0x0058e468: b 0x58e688
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e46c: sb $v1, 4($s2)
label_0x58e470:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058e470: lbu $v1, 0xbb0($s1)
    a2 = 1;                                                     // 0x0058e474: addiu $a2, $zero, 1
    if (v1 != a2) goto label_0x58e4b0;                          // 0x0058e478: bne $v1, $a2, 0x58e4b0
    /* nop */                                                   // 0x0058e47c: nop 
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0058e480: lbu $v1, 0xbb4($s1)
    if (v1 != 0) goto label_0x58e4a0;                           // 0x0058e484: bnez $v1, 0x58e4a0
    a0 = 8;                                                     // 0x0058e488: addiu $a0, $zero, 8
    a0 = 0x75 << 16;                                            // 0x0058e48c: lui $a0, 0x75
    a1 = 0x3c;                                                  // 0x0058e490: addiu $a1, $zero, 0x3c
    func_00579120();  // 579120                                 // 0x0058e494: jal 0x579120
    a0 = 0x00755920;  // a0 + 0x5920                            // 0x0058e498: addiu $a0, $a0, 0x5920
    a0 = 8;                                                     // 0x0058e49c: addiu $a0, $zero, 8
label_0x58e4a0:
    v1 = 0x1e;                                                  // 0x0058e4a0: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e4a4: sb $a0, 4($s2)
    goto label_0x58e688;                                        // 0x0058e4a8: b 0x58e688
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0058e4ac: sh $v1, 0xc($s2)
label_0x58e4b0:
    v0 = 5;                                                     // 0x0058e4b0: addiu $v0, $zero, 5
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0058e4b4: sb $v0, 4($s2)
label_0x58e4b8:
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0058e4b8: lw $a1, 0x48($s0)
    a0 = 0;                                                     // 0x0058e4bc: move $a0, $zero
    a2 = 0;                                                     // 0x0058e4c0: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0058e4c4: jal 0x343310
    a3 = sp + 0x40;                                             // 0x0058e4c8: addiu $a3, $sp, 0x40
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x0058e4cc: lw $v1, 0x78($s0)
    v0 = 0x47 << 16;                                            // 0x0058e4d0: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0058e4d4: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0058e4d8: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0058e4dc: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0058e4e0: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0058e4e4: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0058e4e8: addiu $a1, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0058e4ec: lw $v0, 0x48($s0)
    a1 = 0x72 << 16;                                            // 0x0058e4f0: lui $a1, 0x72
    a0 = sp + 0x90;                                             // 0x0058e4f4: addiu $a0, $sp, 0x90
    a1 = 0x00719760;  // a1 + -0x68a0                           // 0x0058e4f8: addiu $a1, $a1, -0x68a0
    a2 = sp + 0x40;                                             // 0x0058e4fc: addiu $a2, $sp, 0x40
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0058e500: sw $v0, 0xac8($s1)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x0058e504: lw $v0, 0x78($s0)
    func_00191780();  // 191780                                 // 0x0058e508: jal 0x191780
    *(uint8_t*)((s1) + 0xabb) = v0;                             // 0x0058e50c: sb $v0, 0xabb($s1)
    a0 = s1 + 0xabc;                                            // 0x0058e510: addiu $a0, $s1, 0xabc
    a1 = sp + 0x80;                                             // 0x0058e514: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x0058e518: jal 0x3434f0
    a2 = sp + 0x90;                                             // 0x0058e51c: addiu $a2, $sp, 0x90
    a0 = s1;                                                    // 0x0058e520: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e524: jal 0x543dc0
    a1 = 0x11;                                                  // 0x0058e528: addiu $a1, $zero, 0x11
    v1 = 6;                                                     // 0x0058e52c: addiu $v1, $zero, 6
    a1 = 1;                                                     // 0x0058e530: addiu $a1, $zero, 1
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e534: sb $v1, 4($s2)
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x0058e538: lw $a0, 0x58($s0)
    if (a0 != a1) goto label_0x58e554;                          // 0x0058e53c: bne $a0, $a1, 0x58e554
    v1 = 2;                                                     // 0x0058e540: addiu $v1, $zero, 2
    func_005433f0();  // 5433f0                                 // 0x0058e544: jal 0x5433f0
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0058e548: lw $a0, 0x5c($s0)
    goto label_0x58e688;                                        // 0x0058e54c: b 0x58e688
    /* nop */                                                   // 0x0058e550: nop 
label_0x58e554:
    if (a0 != v1) goto label_0x58e688;                          // 0x0058e554: bne $a0, $v1, 0x58e688
    /* nop */                                                   // 0x0058e558: nop 
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0058e55c: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0058e560: jal 0x543620
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0058e564: lw $a0, 0x5c($s0)
    goto label_0x58e688;                                        // 0x0058e568: b 0x58e688
    /* nop */                                                   // 0x0058e56c: nop 
label_0x58e570:
    a0 = *(uint8_t*)((s1) + 0x54b);                             // 0x0058e570: lbu $a0, 0x54b($s1)
    v1 = 0x2b;                                                  // 0x0058e574: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x58e688;                          // 0x0058e578: bne $a0, $v1, 0x58e688
    /* nop */                                                   // 0x0058e57c: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0058e580: lbu $a0, 9($s1)
    v1 = 0x6d;                                                  // 0x0058e584: addiu $v1, $zero, 0x6d
    if (a0 != v1) goto label_0x58e688;                          // 0x0058e588: bne $a0, $v1, 0x58e688
    /* nop */                                                   // 0x0058e58c: nop 
    v1 = *(int32_t*)((s2) + 0x6c);                              // 0x0058e590: lw $v1, 0x6c($s2)
    if (v1 == 0) goto label_0x58e688;                           // 0x0058e594: beqz $v1, 0x58e688
    /* nop */                                                   // 0x0058e598: nop 
    func_005c8a10();  // 5c8a10                                 // 0x0058e59c: jal 0x5c8a10
    /* nop */                                                   // 0x0058e5a0: nop 
    a0 = s1;                                                    // 0x0058e5a4: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e5a8: jal 0x543dc0
    a1 = 0x1c;                                                  // 0x0058e5ac: addiu $a1, $zero, 0x1c
    v1 = 7;                                                     // 0x0058e5b0: addiu $v1, $zero, 7
    goto label_0x58e688;                                        // 0x0058e5b4: b 0x58e688
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e5b8: sb $v1, 4($s2)
label_0x58e5bc:
    at = 0x49 << 16;                                            // 0x0058e5bc: lui $at, 0x49
    v1 = g_00491290;  // Global at 0x00491290                   // 0x0058e5c0: lbu $v1, 0x1290($at)
    if (v1 != 0) goto label_0x58e5f0;                           // 0x0058e5c4: bnez $v1, 0x58e5f0
    a0 = s1;                                                    // 0x0058e5c8: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x0058e5cc: lw $v1, 0xbbc($s1)
    v1 = v1 & 0x40;                                             // 0x0058e5d0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x58e5f4;                           // 0x0058e5d4: beqz $v1, 0x58e5f4
    a1 = 0;                                                     // 0x0058e5d8: move $a1, $zero
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0058e5dc: lbu $a0, 3($s2)
    v1 = 9;                                                     // 0x0058e5e0: addiu $v1, $zero, 9
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e5e4: sb $a0, 4($s2)
    goto label_0x58e688;                                        // 0x0058e5e8: b 0x58e688
    *(uint8_t*)((s2) + 3) = v1;                                 // 0x0058e5ec: sb $v1, 3($s2)
label_0x58e5f0:
    a1 = 0;                                                     // 0x0058e5f0: move $a1, $zero
label_0x58e5f4:
    func_00543dc0();  // 543dc0                                 // 0x0058e5f4: jal 0x543dc0
    /* nop */                                                   // 0x0058e5f8: nop 
label_0x58e5fc:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0058e5fc: lw $v1, 0x58($s0)
    v0 = 2;                                                     // 0x0058e600: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x58e61c;                          // 0x0058e604: bne $v1, $v0, 0x58e61c
    /* nop */                                                   // 0x0058e608: nop 
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0058e60c: lw $a0, 0x5c($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0058e610: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0058e614: jal 0x543620
    a1 = 0;                                                     // 0x0058e618: move $a1, $zero
label_0x58e61c:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e61c: lw $a0, 0x60($s2)
    a1 = 0;                                                     // 0x0058e620: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0058e624: jal 0x65f600
    a2 = 0;                                                     // 0x0058e628: move $a2, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x0058e62c: jal 0x58e1a0
    a0 = s2;                                                    // 0x0058e630: move $a0, $s2
    goto label_0x58e688;                                        // 0x0058e634: b 0x58e688
    /* nop */                                                   // 0x0058e638: nop 
label_0x58e63c:
    v1 = *(int32_t*)((s2) + 0x6c);                              // 0x0058e63c: lw $v1, 0x6c($s2)
    if (v1 == 0) goto label_0x58e65c;                           // 0x0058e640: beqz $v1, 0x58e65c
    a0 = s1;                                                    // 0x0058e644: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e648: jal 0x543dc0
    a1 = 0x27;                                                  // 0x0058e64c: addiu $a1, $zero, 0x27
    v1 = 7;                                                     // 0x0058e650: addiu $v1, $zero, 7
    goto label_0x58e688;                                        // 0x0058e654: b 0x58e688
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e658: sb $v1, 4($s2)
label_0x58e65c:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0058e65c: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x0058e660: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0058e664: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058e668: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058e66c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x58e688;                           // 0x0058e670: bgez $v1, 0x58e688
    a0 = s1;                                                    // 0x0058e674: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e678: jal 0x543dc0
    a1 = 0x10;                                                  // 0x0058e67c: addiu $a1, $zero, 0x10
    v1 = 7;                                                     // 0x0058e680: addiu $v1, $zero, 7
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e684: sb $v1, 4($s2)
label_0x58e688:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058e688: ld $ra, 0x30($sp)
label_0x58e68c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058e68c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058e690: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e694: lq $s0, 0($sp)
    return;                                                     // 0x0058e698: jr $ra
    sp = sp + 0xa0;                                             // 0x0058e69c: addiu $sp, $sp, 0xa0
}