void func_00701ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00701ff0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00701ff4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00701ff8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701ffc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00702000: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x702028;                           // 0x00702004: beqz $v1, 0x702028
    s1 = a0;                                                    // 0x00702008: move $s1, $a0
    v1 = 0x11;                                                  // 0x0070200c: addiu $v1, $zero, 0x11
    a0 = 2;                                                     // 0x00702010: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702014: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702018: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x0070201c: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702020: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702024: sb $v1, 0x40($s1)
label_0x702028:
    v1 = *(int8_t*)((s1) + 0x2c);                               // 0x00702028: lb $v1, 0x2c($s1)
    a1 = 2;                                                     // 0x0070202c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x702050;                          // 0x00702030: beq $v1, $a1, 0x702050
    s0 = 3;                                                     // 0x00702034: addiu $s0, $zero, 3
    s0 = 1;                                                     // 0x00702038: addiu $s0, $zero, 1
    if (v1 == s0) goto label_0x702070;                          // 0x0070203c: beq $v1, $s0, 0x702070
    /* nop */                                                   // 0x00702040: nop 
    goto label_0x70205c;                                        // 0x00702044: b 0x70205c
    a0 = 3;                                                     // 0x00702048: addiu $a0, $zero, 3
    s0 = 3;                                                     // 0x0070204c: addiu $s0, $zero, 3
label_0x702050:
    goto label_0x702074;                                        // 0x00702050: b 0x702074
    a0 = *(uint8_t*)((s1) + 0x41);                              // 0x00702054: lbu $a0, 0x41($s1)
    a0 = 3;                                                     // 0x00702058: addiu $a0, $zero, 3
label_0x70205c:
    v1 = 0xb;                                                   // 0x0070205c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3d) = a0;                              // 0x00702060: sb $a0, 0x3d($s1)
    *(uint8_t*)((s1) + 0x3c) = a1;                              // 0x00702064: sb $a1, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702068: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x0070206c: sb $v1, 0x40($s1)
label_0x702070:
    a0 = *(uint8_t*)((s1) + 0x41);                              // 0x00702070: lbu $a0, 0x41($s1)
label_0x702074:
    v1 = 1;                                                     // 0x00702074: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702548;                          // 0x00702078: beq $a0, $v1, 0x702548
    /* nop */                                                   // 0x0070207c: nop 
    if (a0 == 0) goto label_0x702090;                           // 0x00702080: beqz $a0, 0x702090
    /* nop */                                                   // 0x00702084: nop 
    goto label_0x7026c8;                                        // 0x00702088: b 0x7026c8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070208c: ld $ra, 0x20($sp)
label_0x702090:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702090: lw $a0, 0x6c($s1)
    a2 = *(int32_t*)((s1) + 0x70);                              // 0x00702094: lw $a2, 0x70($s1)
    func_006b3110();  // 6b3110                                 // 0x00702098: jal 0x6b3110
    a1 = 3;                                                     // 0x0070209c: addiu $a1, $zero, 3
    if (v0 >= 0) goto label_0x7020c4;                           // 0x007020a0: bgez $v0, 0x7020c4
    /* nop */                                                   // 0x007020a4: nop 
    v1 = 3;                                                     // 0x007020a8: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007020ac: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007020b0: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007020b4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007020b8: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007020bc: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007020c0: sb $v1, 0x40($s1)
label_0x7020c4:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007020c4: lw $a0, 0x6c($s1)
    a1 = 2;                                                     // 0x007020c8: addiu $a1, $zero, 2
    func_006b3110();  // 6b3110                                 // 0x007020cc: jal 0x6b3110
    a2 = s0;                                                    // 0x007020d0: move $a2, $s0
    if (v0 >= 0) goto label_0x7020f8;                           // 0x007020d4: bgez $v0, 0x7020f8
    /* nop */                                                   // 0x007020d8: nop 
    v1 = 3;                                                     // 0x007020dc: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007020e0: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007020e4: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007020e8: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007020ec: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007020f0: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007020f4: sb $v1, 0x40($s1)
label_0x7020f8:
    v0 = 3;                                                     // 0x007020f8: addiu $v0, $zero, 3
    if (s0 != v0) goto label_0x702278;                          // 0x007020fc: bne $s0, $v0, 0x702278
    /* nop */                                                   // 0x00702100: nop 
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702104: lw $a0, 0x6c($s1)
    a2 = 0x71 << 16;                                            // 0x00702108: lui $a2, 0x71
    a1 = 0x13;                                                  // 0x0070210c: addiu $a1, $zero, 0x13
    func_006b3110();  // 6b3110                                 // 0x00702110: jal 0x6b3110
    a2 = 0x0070eb40;  // a2 + -0x14c0                           // 0x00702114: addiu $a2, $a2, -0x14c0
    if (v0 >= 0) goto label_0x70213c;                           // 0x00702118: bgez $v0, 0x70213c
    /* nop */                                                   // 0x0070211c: nop 
    v1 = 3;                                                     // 0x00702120: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702124: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702128: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x0070212c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702130: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702134: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702138: sb $v1, 0x40($s1)
label_0x70213c:
    a1 = 0x71 << 16;                                            // 0x0070213c: lui $a1, 0x71
    a2 = 0x71 << 16;                                            // 0x00702140: lui $a2, 0x71
    a0 = 0;                                                     // 0x00702144: move $a0, $zero
    a1 = 0x0070eb50;  // a1 + -0x14b0                           // 0x00702148: addiu $a1, $a1, -0x14b0
    func_006b29f8();  // 6b29f8                                 // 0x0070214c: jal 0x6b29f8
    a2 = 0x0070eb60;  // a2 + -0x14a0                           // 0x00702150: addiu $a2, $a2, -0x14a0
    if (v0 != 0) goto label_0x702178;                           // 0x00702154: bnez $v0, 0x702178
    g_0024b4f8 = v0;  // Global at 0x0024b4f8 (gp-0x5bf8)       // 0x00702158: sw $v0, -0x5bf8($gp)
    v1 = 3;                                                     // 0x0070215c: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702160: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702164: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702168: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x0070216c: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702170: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702174: sb $v1, 0x40($s1)
label_0x702178:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702178: lw $a0, 0x6c($s1)
    a1 = 5;                                                     // 0x0070217c: addiu $a1, $zero, 5
    a2 = g_0024b4f8;  // Global at 0x0024b4f8 (gp-0x5bf8)       // 0x00702180: lw $a2, -0x5bf8($gp)
    func_006b3110();  // 6b3110                                 // 0x00702184: jal 0x6b3110
    a3 = 2;                                                     // 0x00702188: addiu $a3, $zero, 2
    if (v0 >= 0) goto label_0x7021b0;                           // 0x0070218c: bgez $v0, 0x7021b0
    /* nop */                                                   // 0x00702190: nop 
    v1 = 3;                                                     // 0x00702194: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702198: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x0070219c: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007021a0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007021a4: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007021a8: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007021ac: sb $v1, 0x40($s1)
label_0x7021b0:
    func_0010ae00();  // 10ae00                                 // 0x007021b0: jal 0x10ae00
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x007021b4: lw $a0, 0x30($s1)
    if (v0 != 0) goto label_0x702234;                           // 0x007021b8: bnez $v0, 0x702234
    /* nop */                                                   // 0x007021bc: nop 
    a1 = 0x71 << 16;                                            // 0x007021c0: lui $a1, 0x71
    a2 = 0x71 << 16;                                            // 0x007021c4: lui $a2, 0x71
    a0 = 0;                                                     // 0x007021c8: move $a0, $zero
    a1 = 0x0070eb40;  // a1 + -0x14c0                           // 0x007021cc: addiu $a1, $a1, -0x14c0
    func_006b29f8();  // 6b29f8                                 // 0x007021d0: jal 0x6b29f8
    a2 = 0x0070eb88;  // a2 + -0x1478                           // 0x007021d4: addiu $a2, $a2, -0x1478
    if (v0 != 0) goto label_0x7021fc;                           // 0x007021d8: bnez $v0, 0x7021fc
    g_0024b4fc = v0;  // Global at 0x0024b4fc (gp-0x5bf4)       // 0x007021dc: sw $v0, -0x5bf4($gp)
    v1 = 3;                                                     // 0x007021e0: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007021e4: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007021e8: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007021ec: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007021f0: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007021f4: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007021f8: sb $v1, 0x40($s1)
label_0x7021fc:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007021fc: lw $a0, 0x6c($s1)
    a1 = 5;                                                     // 0x00702200: addiu $a1, $zero, 5
    a2 = g_0024b4fc;  // Global at 0x0024b4fc (gp-0x5bf4)       // 0x00702204: lw $a2, -0x5bf4($gp)
    func_006b3110();  // 6b3110                                 // 0x00702208: jal 0x6b3110
    a3 = 2;                                                     // 0x0070220c: addiu $a3, $zero, 2
    if (v0 >= 0) goto label_0x702278;                           // 0x00702210: bgez $v0, 0x702278
    /* nop */                                                   // 0x00702214: nop 
    v1 = 3;                                                     // 0x00702218: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x0070221c: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702220: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702224: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702228: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x0070222c: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702230: sb $v1, 0x40($s1)
label_0x702234:
    func_0010ae00();  // 10ae00                                 // 0x00702234: jal 0x10ae00
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x00702238: lw $a0, 0x30($s1)
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x0070223c: lw $a0, 0x6c($s1)
    a1 = 6;                                                     // 0x00702240: addiu $a1, $zero, 6
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x00702244: lw $a2, 0x30($s1)
    a3 = v0;                                                    // 0x00702248: move $a3, $v0
    func_006b3110();  // 6b3110                                 // 0x0070224c: jal 0x6b3110
    t0 = 0;                                                     // 0x00702250: move $t0, $zero
    if (v0 >= 0) goto label_0x702278;                           // 0x00702254: bgez $v0, 0x702278
    /* nop */                                                   // 0x00702258: nop 
    v1 = 3;                                                     // 0x0070225c: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702260: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702264: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702268: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x0070226c: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702270: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702274: sb $v1, 0x40($s1)
label_0x702278:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702278: lw $a0, 0x6c($s1)
    a2 = 0x71 << 16;                                            // 0x0070227c: lui $a2, 0x71
    a1 = 0;                                                     // 0x00702280: move $a1, $zero
    func_006b3110();  // 6b3110                                 // 0x00702284: jal 0x6b3110
    a2 = 0x0070eb90;  // a2 + -0x1470                           // 0x00702288: addiu $a2, $a2, -0x1470
    if (v0 >= 0) goto label_0x7022b0;                           // 0x0070228c: bgez $v0, 0x7022b0
    /* nop */                                                   // 0x00702290: nop 
    v1 = 3;                                                     // 0x00702294: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702298: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x0070229c: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007022a0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007022a4: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007022a8: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007022ac: sb $v1, 0x40($s1)
label_0x7022b0:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007022b0: lw $a0, 0x6c($s1)
    a1 = 0x15;                                                  // 0x007022b4: addiu $a1, $zero, 0x15
    func_006b3110();  // 6b3110                                 // 0x007022b8: jal 0x6b3110
    a2 = 0x3c;                                                  // 0x007022bc: addiu $a2, $zero, 0x3c
    if (v0 >= 0) goto label_0x7022e4;                           // 0x007022c0: bgez $v0, 0x7022e4
    /* nop */                                                   // 0x007022c4: nop 
    v1 = 3;                                                     // 0x007022c8: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007022cc: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007022d0: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007022d4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007022d8: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007022dc: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007022e0: sb $v1, 0x40($s1)
label_0x7022e4:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007022e4: lw $a0, 0x6c($s1)
    a1 = 7;                                                     // 0x007022e8: addiu $a1, $zero, 7
    func_006b3110();  // 6b3110                                 // 0x007022ec: jal 0x6b3110
    a2 = 0x3c;                                                  // 0x007022f0: addiu $a2, $zero, 0x3c
    if (v0 >= 0) goto label_0x702318;                           // 0x007022f4: bgez $v0, 0x702318
    /* nop */                                                   // 0x007022f8: nop 
    v1 = 3;                                                     // 0x007022fc: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702300: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702304: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702308: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x0070230c: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702310: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702314: sb $v1, 0x40($s1)
label_0x702318:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702318: lw $a0, 0x6c($s1)
    a1 = 8;                                                     // 0x0070231c: addiu $a1, $zero, 8
    func_006b3110();  // 6b3110                                 // 0x00702320: jal 0x6b3110
    a2 = 0x3c;                                                  // 0x00702324: addiu $a2, $zero, 0x3c
    if (v0 >= 0) goto label_0x70234c;                           // 0x00702328: bgez $v0, 0x70234c
    /* nop */                                                   // 0x0070232c: nop 
    v1 = 3;                                                     // 0x00702330: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702334: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702338: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x0070233c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702340: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702344: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702348: sb $v1, 0x40($s1)
label_0x70234c:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x0070234c: lw $a0, 0x6c($s1)
    a1 = 9;                                                     // 0x00702350: addiu $a1, $zero, 9
    func_006b3110();  // 6b3110                                 // 0x00702354: jal 0x6b3110
    a2 = 0;                                                     // 0x00702358: move $a2, $zero
    if (v0 >= 0) goto label_0x702380;                           // 0x0070235c: bgez $v0, 0x702380
    /* nop */                                                   // 0x00702360: nop 
    v1 = 3;                                                     // 0x00702364: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702368: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x0070236c: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702370: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702374: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702378: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x0070237c: sb $v1, 0x40($s1)
label_0x702380:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702380: lw $a0, 0x6c($s1)
    a2 = 0x70 << 16;                                            // 0x00702384: lui $a2, 0x70
    a1 = 0xa;                                                   // 0x00702388: addiu $a1, $zero, 0xa
    a2 = 0x00701a90;  // a2 + 0x1a90                            // 0x0070238c: addiu $a2, $a2, 0x1a90
    func_006b3110();  // 6b3110                                 // 0x00702390: jal 0x6b3110
    a3 = s1 + 0x69;                                             // 0x00702394: addiu $a3, $s1, 0x69
    if (v0 >= 0) goto label_0x7023bc;                           // 0x00702398: bgez $v0, 0x7023bc
    /* nop */                                                   // 0x0070239c: nop 
    v1 = 3;                                                     // 0x007023a0: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007023a4: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007023a8: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007023ac: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007023b0: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007023b4: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007023b8: sb $v1, 0x40($s1)
label_0x7023bc:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007023bc: lw $a0, 0x6c($s1)
    a1 = 0x16;                                                  // 0x007023c0: addiu $a1, $zero, 0x16
    func_006b3110();  // 6b3110                                 // 0x007023c4: jal 0x6b3110
    a2 = 0;                                                     // 0x007023c8: move $a2, $zero
    if (v0 >= 0) goto label_0x7023f0;                           // 0x007023cc: bgez $v0, 0x7023f0
    /* nop */                                                   // 0x007023d0: nop 
    v1 = 3;                                                     // 0x007023d4: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007023d8: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007023dc: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007023e0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007023e4: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007023e8: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007023ec: sb $v1, 0x40($s1)
label_0x7023f0:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007023f0: lw $a0, 0x6c($s1)
    a2 = 0x70 << 16;                                            // 0x007023f4: lui $a2, 0x70
    a1 = 0x17;                                                  // 0x007023f8: addiu $a1, $zero, 0x17
    a2 = 0x00701a80;  // a2 + 0x1a80                            // 0x007023fc: addiu $a2, $a2, 0x1a80
    func_006b3110();  // 6b3110                                 // 0x00702400: jal 0x6b3110
    a3 = s1 + 0x69;                                             // 0x00702404: addiu $a3, $s1, 0x69
    if (v0 >= 0) goto label_0x70242c;                           // 0x00702408: bgez $v0, 0x70242c
    /* nop */                                                   // 0x0070240c: nop 
    v1 = 3;                                                     // 0x00702410: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702414: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702418: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x0070241c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702420: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702424: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702428: sb $v1, 0x40($s1)
label_0x70242c:
    v1 = *(int8_t*)(s1);                                        // 0x0070242c: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x7024f0;                           // 0x00702430: beqz $v1, 0x7024f0
    /* nop */                                                   // 0x00702434: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x00702438: lb $v1, 1($s1)
    v0 = v1 & 2;                                                // 0x0070243c: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x702480;                           // 0x00702440: beqz $v0, 0x702480
    v0 = v1 & 1;                                                // 0x00702444: andi $v0, $v1, 1
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702448: lw $a0, 0x6c($s1)
    a2 = *(int32_t*)((s1) + 0x78);                              // 0x0070244c: lw $a2, 0x78($s1)
    func_006b3110();  // 6b3110                                 // 0x00702450: jal 0x6b3110
    a1 = 4;                                                     // 0x00702454: addiu $a1, $zero, 4
    if (v0 >= 0) goto label_0x7024bc;                           // 0x00702458: bgez $v0, 0x7024bc
    /* nop */                                                   // 0x0070245c: nop 
    v1 = 3;                                                     // 0x00702460: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702464: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702468: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x0070246c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702470: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702474: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702478: sb $v1, 0x40($s1)
    v0 = v1 & 1;                                                // 0x0070247c: andi $v0, $v1, 1
label_0x702480:
    if (v0 == 0) goto label_0x7024bc;                           // 0x00702480: beqz $v0, 0x7024bc
    /* nop */                                                   // 0x00702484: nop 
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702488: lw $a0, 0x6c($s1)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x0070248c: lw $a2, 0x74($s1)
    func_006b3110();  // 6b3110                                 // 0x00702490: jal 0x6b3110
    a1 = 4;                                                     // 0x00702494: addiu $a1, $zero, 4
    if (v0 >= 0) goto label_0x7024bc;                           // 0x00702498: bgez $v0, 0x7024bc
    /* nop */                                                   // 0x0070249c: nop 
    v1 = 3;                                                     // 0x007024a0: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007024a4: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007024a8: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007024ac: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007024b0: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007024b4: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007024b8: sb $v1, 0x40($s1)
label_0x7024bc:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007024bc: lw $a0, 0x6c($s1)
    a1 = 0xe;                                                   // 0x007024c0: addiu $a1, $zero, 0xe
    func_006b3110();  // 6b3110                                 // 0x007024c4: jal 0x6b3110
    a2 = 0;                                                     // 0x007024c8: move $a2, $zero
    if (v0 >= 0) goto label_0x702534;                           // 0x007024cc: bgez $v0, 0x702534
    /* nop */                                                   // 0x007024d0: nop 
    v1 = 3;                                                     // 0x007024d4: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007024d8: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007024dc: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007024e0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007024e4: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007024e8: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007024ec: sb $v1, 0x40($s1)
label_0x7024f0:
    v1 = *(int8_t*)((s1) + 1);                                  // 0x007024f0: lb $v1, 1($s1)
    v1 = v1 & 1;                                                // 0x007024f4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x702534;                           // 0x007024f8: beqz $v1, 0x702534
    /* nop */                                                   // 0x007024fc: nop 
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702500: lw $a0, 0x6c($s1)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x00702504: lw $a2, 0x74($s1)
    func_006b3110();  // 6b3110                                 // 0x00702508: jal 0x6b3110
    a1 = 4;                                                     // 0x0070250c: addiu $a1, $zero, 4
    if (v0 >= 0) goto label_0x702534;                           // 0x00702510: bgez $v0, 0x702534
    /* nop */                                                   // 0x00702514: nop 
    v1 = 3;                                                     // 0x00702518: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x0070251c: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702520: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702524: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702528: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x0070252c: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702530: sb $v1, 0x40($s1)
label_0x702534:
    *(uint32_t*)((s1) + 0x80) = 0;                              // 0x00702534: sw $zero, 0x80($s1)
    v1 = *(uint8_t*)((s1) + 0x41);                              // 0x00702538: lbu $v1, 0x41($s1)
    v1 = v1 + 1;                                                // 0x0070253c: addiu $v1, $v1, 1
    goto label_0x7026c4;                                        // 0x00702540: b 0x7026c4
    *(uint8_t*)((s1) + 0x41) = v1;                              // 0x00702544: sb $v1, 0x41($s1)
label_0x702548:
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x00702548: lw $a2, 0x18($s1)
    if (a2 == 0) goto label_0x7025c0;                           // 0x0070254c: beqz $a2, 0x7025c0
    /* nop */                                                   // 0x00702550: nop 
    a1 = 0x71 << 16;                                            // 0x00702554: lui $a1, 0x71
    a0 = 0;                                                     // 0x00702558: move $a0, $zero
    func_006b29f8();  // 6b29f8                                 // 0x0070255c: jal 0x6b29f8
    a1 = 0x0070ebb0;  // a1 + -0x1450                           // 0x00702560: addiu $a1, $a1, -0x1450
    if (v0 != 0) goto label_0x702588;                           // 0x00702564: bnez $v0, 0x702588
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x00702568: sw $v0, 0xbc($s1)
    v1 = 3;                                                     // 0x0070256c: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702570: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702574: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702578: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x0070257c: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702580: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702584: sb $v1, 0x40($s1)
label_0x702588:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702588: lw $a0, 0x6c($s1)
    a1 = 5;                                                     // 0x0070258c: addiu $a1, $zero, 5
    a2 = *(int32_t*)((s1) + 0xbc);                              // 0x00702590: lw $a2, 0xbc($s1)
    func_006b3110();  // 6b3110                                 // 0x00702594: jal 0x6b3110
    a3 = 2;                                                     // 0x00702598: addiu $a3, $zero, 2
    if (v0 >= 0) goto label_0x7025c0;                           // 0x0070259c: bgez $v0, 0x7025c0
    /* nop */                                                   // 0x007025a0: nop 
    v1 = 3;                                                     // 0x007025a4: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007025a8: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007025ac: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007025b0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007025b4: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007025b8: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007025bc: sb $v1, 0x40($s1)
label_0x7025c0:
    v1 = *(int8_t*)((s1) + 2);                                  // 0x007025c0: lb $v1, 2($s1)
    if (v1 == 0) goto label_0x7026b4;                           // 0x007025c4: beqz $v1, 0x7026b4
    /* nop */                                                   // 0x007025c8: nop 
    a1 = 0x71 << 16;                                            // 0x007025cc: lui $a1, 0x71
    a2 = 0x71 << 16;                                            // 0x007025d0: lui $a2, 0x71
    a0 = 0;                                                     // 0x007025d4: move $a0, $zero
    a1 = 0x0070ebb8;  // a1 + -0x1448                           // 0x007025d8: addiu $a1, $a1, -0x1448
    func_006b29f8();  // 6b29f8                                 // 0x007025dc: jal 0x6b29f8
    a2 = 0x0070ebc0;  // a2 + -0x1440                           // 0x007025e0: addiu $a2, $a2, -0x1440
    if (v0 != 0) goto label_0x702608;                           // 0x007025e4: bnez $v0, 0x702608
    g_0024b504 = v0;  // Global at 0x0024b504 (gp-0x5bec)       // 0x007025e8: sw $v0, -0x5bec($gp)
    v1 = 3;                                                     // 0x007025ec: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x007025f0: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007025f4: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007025f8: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007025fc: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702600: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702604: sb $v1, 0x40($s1)
label_0x702608:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00702608: lw $a0, 0x6c($s1)
    a1 = 5;                                                     // 0x0070260c: addiu $a1, $zero, 5
    a2 = g_0024b504;  // Global at 0x0024b504 (gp-0x5bec)       // 0x00702610: lw $a2, -0x5bec($gp)
    func_006b3110();  // 6b3110                                 // 0x00702614: jal 0x6b3110
    a3 = 2;                                                     // 0x00702618: addiu $a3, $zero, 2
    if (v0 >= 0) goto label_0x702640;                           // 0x0070261c: bgez $v0, 0x702640
    /* nop */                                                   // 0x00702620: nop 
    v1 = 3;                                                     // 0x00702624: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702628: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x0070262c: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x00702630: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702634: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702638: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x0070263c: sb $v1, 0x40($s1)
label_0x702640:
    a1 = 0x71 << 16;                                            // 0x00702640: lui $a1, 0x71
    a2 = 0x71 << 16;                                            // 0x00702644: lui $a2, 0x71
    a0 = 0;                                                     // 0x00702648: move $a0, $zero
    a1 = 0x0070ebd0;  // a1 + -0x1430                           // 0x0070264c: addiu $a1, $a1, -0x1430
    func_006b29f8();  // 6b29f8                                 // 0x00702650: jal 0x6b29f8
    a2 = 0x0070ebc0;  // a2 + -0x1440                           // 0x00702654: addiu $a2, $a2, -0x1440
    if (v0 != 0) goto label_0x70267c;                           // 0x00702658: bnez $v0, 0x70267c
    g_0024b500 = v0;  // Global at 0x0024b500 (gp-0x5bf0)       // 0x0070265c: sw $v0, -0x5bf0($gp)
    v1 = 3;                                                     // 0x00702660: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00702664: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x00702668: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x0070266c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x00702670: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x00702674: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00702678: sb $v1, 0x40($s1)
label_0x70267c:
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x0070267c: lw $a0, 0x6c($s1)
    a1 = 5;                                                     // 0x00702680: addiu $a1, $zero, 5
    a2 = g_0024b500;  // Global at 0x0024b500 (gp-0x5bf0)       // 0x00702684: lw $a2, -0x5bf0($gp)
    func_006b3110();  // 6b3110                                 // 0x00702688: jal 0x6b3110
    a3 = 2;                                                     // 0x0070268c: addiu $a3, $zero, 2
    if (v0 >= 0) goto label_0x7026b4;                           // 0x00702690: bgez $v0, 0x7026b4
    /* nop */                                                   // 0x00702694: nop 
    v1 = 3;                                                     // 0x00702698: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x0070269c: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x3d) = v1;                              // 0x007026a0: sb $v1, 0x3d($s1)
    v1 = 0xb;                                                   // 0x007026a4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s1) + 0x3c) = a0;                              // 0x007026a8: sb $a0, 0x3c($s1)
    goto label_0x7026c4;                                        // 0x007026ac: b 0x7026c4
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007026b0: sb $v1, 0x40($s1)
label_0x7026b4:
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x007026b4: lbu $v1, 0x40($s1)
    v1 = v1 + 1;                                                // 0x007026b8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x007026bc: sb $v1, 0x40($s1)
    *(uint8_t*)((s1) + 0x41) = 0;                               // 0x007026c0: sb $zero, 0x41($s1)
label_0x7026c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007026c4: ld $ra, 0x20($sp)
label_0x7026c8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007026c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007026cc: lq $s0, 0($sp)
    return;                                                     // 0x007026d0: jr $ra
    sp = sp + 0x30;                                             // 0x007026d4: addiu $sp, $sp, 0x30
}