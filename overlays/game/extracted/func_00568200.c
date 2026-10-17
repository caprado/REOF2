void func_00568200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568200: addiu $sp, $sp, -0x20
    v0 = 0x26;                                                  // 0x00568204: addiu $v0, $zero, 0x26
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056820c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568210: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x56850c;                          // 0x00568214: beq $v1, $v0, 0x56850c
    s0 = a0;                                                    // 0x00568218: move $s0, $a0
    v0 = 0x24;                                                  // 0x0056821c: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x56850c;                          // 0x00568220: beq $v1, $v0, 0x56850c
    v0 = 0x15;                                                  // 0x00568224: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x56850c;                          // 0x00568228: beq $v1, $v0, 0x56850c
    /* nop */                                                   // 0x0056822c: nop 
    v0 = 0xb;                                                   // 0x00568230: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x56850c;                          // 0x00568234: beq $v1, $v0, 0x56850c
    v0 = 0x34;                                                  // 0x00568238: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x568504;                          // 0x0056823c: beq $v1, $v0, 0x568504
    /* nop */                                                   // 0x00568240: nop 
    v0 = 0x22;                                                  // 0x00568244: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x568480;                          // 0x00568248: beq $v1, $v0, 0x568480
    v0 = 0x21;                                                  // 0x0056824c: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x568480;                          // 0x00568250: beq $v1, $v0, 0x568480
    /* nop */                                                   // 0x00568254: nop 
    v0 = 0x20;                                                  // 0x00568258: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x568470;                          // 0x0056825c: beq $v1, $v0, 0x568470
    v0 = 0x1f;                                                  // 0x00568260: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x568470;                          // 0x00568264: beq $v1, $v0, 0x568470
    /* nop */                                                   // 0x00568268: nop 
    v0 = 0x1e;                                                  // 0x0056826c: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x56842c;                          // 0x00568270: beq $v1, $v0, 0x56842c
    v0 = 6;                                                     // 0x00568274: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x568360;                          // 0x00568278: beq $v1, $v0, 0x568360
    /* nop */                                                   // 0x0056827c: nop 
    v0 = 5;                                                     // 0x00568280: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x568360;                          // 0x00568284: beq $v1, $v0, 0x568360
    v0 = 4;                                                     // 0x00568288: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x568360;                          // 0x0056828c: beq $v1, $v0, 0x568360
    /* nop */                                                   // 0x00568290: nop 
    v0 = 3;                                                     // 0x00568294: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x56833c;                          // 0x00568298: beq $v1, $v0, 0x56833c
    a1 = 2;                                                     // 0x0056829c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x56832c;                          // 0x005682a0: beq $v1, $a1, 0x56832c
    /* nop */                                                   // 0x005682a4: nop 
    if (v1 == 0) goto label_0x5682b8;                           // 0x005682a8: beqz $v1, 0x5682b8
    /* nop */                                                   // 0x005682ac: nop 
    goto label_0x568574;                                        // 0x005682b0: b 0x568574
    v0 = 0;                                                     // 0x005682b4: move $v0, $zero
label_0x5682b8:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005682b8: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x005682bc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5682d0;                          // 0x005682c0: bne $v1, $v0, 0x5682d0
    /* nop */                                                   // 0x005682c4: nop 
    goto label_0x5682d8;                                        // 0x005682c8: b 0x5682d8
    v1 = v0 & 0xff;                                             // 0x005682cc: andi $v1, $v0, 0xff
label_0x5682d0:
    v0 = a1;                                                    // 0x005682d0: move $v0, $a1
    v1 = v0 & 0xff;                                             // 0x005682d4: andi $v1, $v0, 0xff
label_0x5682d8:
    a0 = v1 << 3;                                               // 0x005682d8: sll $a0, $v1, 3
    v0 = 0x73 << 16;                                            // 0x005682dc: lui $v0, 0x73
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005682e0: lbu $v1, 0xbb0($s0)
    v0 = 0x00728fd0;  // v0 + -0x7030                           // 0x005682e4: addiu $v0, $v0, -0x7030
    a0 = v0 + a0;                                               // 0x005682e8: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x005682ec: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x005682f0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005682f4: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005682f8: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005682fc: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568318;                          // 0x00568300: bne $v1, $v0, 0x568318
    /* nop */                                                   // 0x00568304: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568308: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x0056830c: ori $v0, $v0, 0x200
    goto label_0x568570;                                        // 0x00568310: b 0x568570
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568314: sw $v0, 0xbbc($s0)
label_0x568318:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568318: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x0056831c: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568320: and $v0, $v1, $v0
    goto label_0x568570;                                        // 0x00568324: b 0x568570
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568328: sw $v0, 0xbbc($s0)
label_0x56832c:
    func_00636960();  // 636960                                 // 0x0056832c: jal 0x636960
    /* nop */                                                   // 0x00568330: nop 
    goto label_0x568570;                                        // 0x00568334: b 0x568570
    /* nop */                                                   // 0x00568338: nop 
label_0x56833c:
    v0 = *(uint8_t*)((s0) + 0x143);                             // 0x0056833c: lbu $v0, 0x143($s0)
    v0 = v0 & 1;                                                // 0x00568340: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x568360;                           // 0x00568344: beqz $v0, 0x568360
    v0 = 0xa;                                                   // 0x00568348: addiu $v0, $zero, 0xa
    a1 = 1;                                                     // 0x0056834c: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x00568350: jal 0x65d140
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568354: sb $v0, 0xa($s0)
    goto label_0x568570;                                        // 0x00568358: b 0x568570
    /* nop */                                                   // 0x0056835c: nop 
label_0x568360:
    func_00636960();  // 636960                                 // 0x00568360: jal 0x636960
    a0 = s0;                                                    // 0x00568364: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568368: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0056836c: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568570;                            // 0x00568370: bgtz $v0, 0x568570
    /* nop */                                                   // 0x00568374: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00568378: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x0056837c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568404;                          // 0x00568380: beq $v1, $v0, 0x568404
    a1 = 1;                                                     // 0x00568384: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x568398;                          // 0x00568388: beq $v1, $a1, 0x568398
    /* nop */                                                   // 0x0056838c: nop 
    goto label_0x568570;                                        // 0x00568390: b 0x568570
    /* nop */                                                   // 0x00568394: nop 
label_0x568398:
    v0 = *(int8_t*)((s0) + 0xce5);                              // 0x00568398: lb $v0, 0xce5($s0)
    v0 = v0 & 0x80;                                             // 0x0056839c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x5683bc;                           // 0x005683a0: beqz $v0, 0x5683bc
    v0 = 0x14;                                                  // 0x005683a4: addiu $v0, $zero, 0x14
    a0 = s0;                                                    // 0x005683a8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005683ac: jal 0x65d140
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005683b0: sb $v0, 0xa($s0)
    goto label_0x568570;                                        // 0x005683b4: b 0x568570
    /* nop */                                                   // 0x005683b8: nop 
label_0x5683bc:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005683bc: lbu $v1, 0xa($s0)
    v0 = 6;                                                     // 0x005683c0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5683dc;                          // 0x005683c4: beq $v1, $v0, 0x5683dc
    v0 = 5;                                                     // 0x005683c8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5683dc;                          // 0x005683cc: beq $v1, $v0, 0x5683dc
    /* nop */                                                   // 0x005683d0: nop 
    goto label_0x568570;                                        // 0x005683d4: b 0x568570
    /* nop */                                                   // 0x005683d8: nop 
label_0x5683dc:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005683dc: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005683e0: slti $at, $v0, 2
    if (at != 0) goto label_0x568570;                           // 0x005683e4: bnez $at, 0x568570
    v0 = 0xa;                                                   // 0x005683e8: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x005683ec: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005683f0: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x005683f4: jal 0x65d140
    a1 = 1;                                                     // 0x005683f8: addiu $a1, $zero, 1
    goto label_0x568570;                                        // 0x005683fc: b 0x568570
    /* nop */                                                   // 0x00568400: nop 
label_0x568404:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00568404: lbu $v1, 0xa($s0)
    v0 = 5;                                                     // 0x00568408: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x568570;                          // 0x0056840c: bne $v1, $v0, 0x568570
    v0 = 0xa;                                                   // 0x00568410: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x00568414: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568418: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056841c: jal 0x65d140
    a1 = 1;                                                     // 0x00568420: addiu $a1, $zero, 1
    goto label_0x568570;                                        // 0x00568424: b 0x568570
    /* nop */                                                   // 0x00568428: nop 
label_0x56842c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0056842c: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00568430: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x568444;                          // 0x00568434: bne $v1, $v0, 0x568444
    /* nop */                                                   // 0x00568438: nop 
    goto label_0x56844c;                                        // 0x0056843c: b 0x56844c
    v0 = v0 & 0xff;                                             // 0x00568440: andi $v0, $v0, 0xff
label_0x568444:
    v0 = 2;                                                     // 0x00568444: addiu $v0, $zero, 2
    v0 = v0 & 0xff;                                             // 0x00568448: andi $v0, $v0, 0xff
label_0x56844c:
    v1 = 0x73 << 16;                                            // 0x0056844c: lui $v1, 0x73
    a0 = v0 << 3;                                               // 0x00568450: sll $a0, $v0, 3
    v1 = 0x00728fd0;  // v1 + -0x7030                           // 0x00568454: addiu $v1, $v1, -0x7030
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568458: lbu $v0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x0056845c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00568460: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00568464: lb $v0, 0($v0)
    goto label_0x568570;                                        // 0x00568468: b 0x568570
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0056846c: sb $v0, 0xce5($s0)
label_0x568470:
    func_00636960();  // 636960                                 // 0x00568470: jal 0x636960
    a0 = s0;                                                    // 0x00568474: move $a0, $s0
    goto label_0x568570;                                        // 0x00568478: b 0x568570
    /* nop */                                                   // 0x0056847c: nop 
label_0x568480:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568480: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568484: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568570;                           // 0x00568488: bnez $v0, 0x568570
    a0 = s0;                                                    // 0x0056848c: move $a0, $s0
    func_00636960();  // 636960                                 // 0x00568490: jal 0x636960
    /* nop */                                                   // 0x00568494: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568498: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0056849c: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568570;                            // 0x005684a0: bgtz $v0, 0x568570
    /* nop */                                                   // 0x005684a4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005684a8: lbu $v0, 0xa($s0)
    v0 = (v0 < 0x20) ? 1 : 0;                                   // 0x005684ac: slti $v0, $v0, 0x20
    if (v0 != 0) goto label_0x568570;                           // 0x005684b0: bnez $v0, 0x568570
    /* nop */                                                   // 0x005684b4: nop 
    v0 = *(int8_t*)((s0) + 0xce5);                              // 0x005684b8: lb $v0, 0xce5($s0)
    v0 = v0 & 0x80;                                             // 0x005684bc: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x5684e0;                           // 0x005684c0: beqz $v0, 0x5684e0
    v0 = 0x25;                                                  // 0x005684c4: addiu $v0, $zero, 0x25
    a0 = s0;                                                    // 0x005684c8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005684cc: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x005684d0: jal 0x65d140
    a1 = 1;                                                     // 0x005684d4: addiu $a1, $zero, 1
    goto label_0x568570;                                        // 0x005684d8: b 0x568570
    /* nop */                                                   // 0x005684dc: nop 
label_0x5684e0:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005684e0: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x568570;                           // 0x005684e4: blez $v0, 0x568570
    v0 = 0x23;                                                  // 0x005684e8: addiu $v0, $zero, 0x23
    a0 = s0;                                                    // 0x005684ec: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005684f0: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x005684f4: jal 0x65d140
    a1 = 1;                                                     // 0x005684f8: addiu $a1, $zero, 1
    goto label_0x568570;                                        // 0x005684fc: b 0x568570
    /* nop */                                                   // 0x00568500: nop 
label_0x568504:
    goto label_0x568570;                                        // 0x00568504: b 0x568570
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00568508: sh $zero, 0x540($s0)
label_0x56850c:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056850c: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00568510: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x568570;                           // 0x00568514: beqz $v0, 0x568570
    v0 = v1 & 0x40;                                             // 0x00568518: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x568570;                           // 0x0056851c: beqz $v0, 0x568570
    at = 0x31 << 16;                                            // 0x00568520: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00568524: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00568528: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x0056852c: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00568530: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00568534: move $a0, $s0
    if (a2 == 0) a1 = v1;                                       // 0x00568538: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x0056853c: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00568540: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00568544: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00568548: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0056854c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00568550: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00568554: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00568558: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0056855c: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00568560: jal 0x6407b0
    a0 = s0;                                                    // 0x00568564: move $a0, $s0
    goto label_0x568574;                                        // 0x00568568: b 0x568574
    v0 = 1;                                                     // 0x0056856c: addiu $v0, $zero, 1
label_0x568570:
    v0 = 0;                                                     // 0x00568570: move $v0, $zero
label_0x568574:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568574: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00568578: lq $s0, 0($sp)
    return;                                                     // 0x0056857c: jr $ra
    sp = sp + 0x20;                                             // 0x00568580: addiu $sp, $sp, 0x20
}