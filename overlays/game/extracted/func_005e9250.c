void func_005e9250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e9250: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e9254: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e9258: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005e925c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005e9260: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005e9264: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005e9268: move $s0, $v0
    v1 = 1;                                                     // 0x005e926c: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005e9270: sw $s0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x005e9274: lbu $v0, 0xb36($s1)
    if (v0 != v1) goto label_0x5e92a4;                          // 0x005e9278: bne $v0, $v1, 0x5e92a4
    /* nop */                                                   // 0x005e927c: nop 
    if (s0 == 0) goto label_0x5e92a4;                           // 0x005e9280: beqz $s0, 0x5e92a4
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x005e9284: sb $zero, 0xb36($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005e9288: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x5e929c;                           // 0x005e928c: beqz $v0, 0x5e929c
    /* nop */                                                   // 0x005e9290: nop 
    if (v0 != v1) goto label_0x5e92a4;                          // 0x005e9294: bne $v0, $v1, 0x5e92a4
    /* nop */                                                   // 0x005e9298: nop 
label_0x5e929c:
    v0 = 6;                                                     // 0x005e929c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005e92a0: sb $v0, 0xb36($s0)
label_0x5e92a4:
    if (s0 == 0) goto label_0x5e92dc;                           // 0x005e92a4: beqz $s0, 0x5e92dc
    a0 = s1 + 0x38;                                             // 0x005e92a8: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005e92ac: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x005e92b0: addiu $a1, $s0, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x005e92b4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005e92b8: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e92bc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005e92c0: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x005e92c4: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x005e92c8: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x005e92cc: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xf;                                   // 0x005e92d0: srl $v0, $v0, 0xf
    goto label_0x5e92e0;                                        // 0x005e92d4: b 0x5e92e0
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x005e92d8: sb $v0, 0xb37($s1)
label_0x5e92dc:
    *(uint8_t*)((s1) + 0xb37) = 0;                              // 0x005e92dc: sb $zero, 0xb37($s1)
label_0x5e92e0:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005e92e0: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x005e92e4: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005e92e8: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x005e92ec: move $a0, $s1
    v1 = v1 << 2;                                               // 0x005e92f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e92f4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e92f8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e92fc: jalr $v0
    a1 = 0x2d;                                                  // 0x005e9300: addiu $a1, $zero, 0x2d
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005e9304: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x5e931c;                           // 0x005e9308: blez $v0, 0x5e931c
    a1 = s0;                                                    // 0x005e930c: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005e9310: jal 0x63aa90
    a0 = s0;                                                    // 0x005e9314: move $a0, $s0
    a1 = s0;                                                    // 0x005e9318: move $a1, $s0
label_0x5e931c:
    a0 = s1;                                                    // 0x005e931c: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x005e9320: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005e9324: addiu $a2, $zero, 0x3e8
    s0 = v0 & 0xff;                                             // 0x005e9328: andi $s0, $v0, 0xff
    v0 = 2;                                                     // 0x005e932c: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x5e933c;                          // 0x005e9330: bne $s0, $v0, 0x5e933c
    /* nop */                                                   // 0x005e9334: nop 
    s0 = 0;                                                     // 0x005e9338: move $s0, $zero
label_0x5e933c:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005e933c: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005e9340: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x005e9344: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005e9348: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x005e934c: sb $v1, 0xbfd($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005e9350: lbu $v1, 8($s1)
    if (v1 != v0) goto label_0x5e93c4;                          // 0x005e9354: bne $v1, $v0, 0x5e93c4
    a0 = 3;                                                     // 0x005e9358: addiu $a0, $zero, 3
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005e935c: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x5e93a8;                           // 0x005e9360: bnez $v0, 0x5e93a8
    v0 = s0 & 0xff;                                             // 0x005e9364: andi $v0, $s0, 0xff
    v1 = 1;                                                     // 0x005e9368: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5e9398;                          // 0x005e936c: bne $v0, $v1, 0x5e9398
    a0 = 0x00249b28;  // gp-0x75c8                              // 0x005e9370: addiu $a0, $gp, -0x75c8
    v0 = 3;                                                     // 0x005e9374: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005e9378: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005e937c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e9380: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e9384: sb $zero, 0xb($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e9388: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005e938c: ori $v0, $v0, 1
    goto label_0x5e9460;                                        // 0x005e9390: b 0x5e9460
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e9394: sb $v0, 0x115($s1)
label_0x5e9398:
    func_0057c2b0();  // 57c2b0                                 // 0x005e9398: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005e939c: addiu $a1, $s1, 0xcf0
    goto label_0x5e9464;                                        // 0x005e93a0: b 0x5e9464
    v1 = s0 & 0xff;                                             // 0x005e93a4: andi $v1, $s0, 0xff
label_0x5e93a8:
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e93a8: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005e93ac: move $a0, $s1
    v0 = v0 | 1;                                                // 0x005e93b0: ori $v0, $v0, 1
    func_005e9660();  // 5e9660                                 // 0x005e93b4: jal 0x5e9660
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e93b8: sb $v0, 0x115($s1)
    goto label_0x5e9460;                                        // 0x005e93bc: b 0x5e9460
    /* nop */                                                   // 0x005e93c0: nop 
label_0x5e93c4:
    if (v1 != a0) goto label_0x5e93fc;                          // 0x005e93c4: bne $v1, $a0, 0x5e93fc
    v0 = 4;                                                     // 0x005e93c8: addiu $v0, $zero, 4
    func_005e9a70();  // 5e9a70                                 // 0x005e93cc: jal 0x5e9a70
    a0 = s1;                                                    // 0x005e93d0: move $a0, $s1
    if (v0 == 0) goto label_0x5e93ec;                           // 0x005e93d4: beqz $v0, 0x5e93ec
    a0 = 0x00249b28;  // gp-0x75c8                              // 0x005e93d8: addiu $a0, $gp, -0x75c8
    func_005e9660();  // 5e9660                                 // 0x005e93dc: jal 0x5e9660
    a0 = s1;                                                    // 0x005e93e0: move $a0, $s1
    goto label_0x5e9460;                                        // 0x005e93e4: b 0x5e9460
    /* nop */                                                   // 0x005e93e8: nop 
label_0x5e93ec:
    func_0057c2b0();  // 57c2b0                                 // 0x005e93ec: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005e93f0: addiu $a1, $s1, 0xcf0
    goto label_0x5e9460;                                        // 0x005e93f4: b 0x5e9460
    /* nop */                                                   // 0x005e93f8: nop 
label_0x5e93fc:
    if (v1 != v0) goto label_0x5e9418;                          // 0x005e93fc: bne $v1, $v0, 0x5e9418
    /* nop */                                                   // 0x005e9400: nop 
    a0 = 0x00249b28;  // gp-0x75c8                              // 0x005e9404: addiu $a0, $gp, -0x75c8
    func_0057c2b0();  // 57c2b0                                 // 0x005e9408: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005e940c: addiu $a1, $s1, 0xcf0
    goto label_0x5e9460;                                        // 0x005e9410: b 0x5e9460
    /* nop */                                                   // 0x005e9414: nop 
label_0x5e9418:
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005e9418: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x5e9458;                           // 0x005e941c: bnez $v0, 0x5e9458
    v1 = s0 & 0xff;                                             // 0x005e9420: andi $v1, $s0, 0xff
    v0 = 1;                                                     // 0x005e9424: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5e9444;                          // 0x005e9428: bne $v1, $v0, 0x5e9444
    /* nop */                                                   // 0x005e942c: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005e9430: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e9434: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e9438: sb $zero, 0xa($s1)
    goto label_0x5e9460;                                        // 0x005e943c: b 0x5e9460
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e9440: sb $zero, 0xb($s1)
label_0x5e9444:
    a0 = 0x00249b28;  // gp-0x75c8                              // 0x005e9444: addiu $a0, $gp, -0x75c8
    func_0057c2b0();  // 57c2b0                                 // 0x005e9448: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005e944c: addiu $a1, $s1, 0xcf0
    goto label_0x5e9460;                                        // 0x005e9450: b 0x5e9460
    /* nop */                                                   // 0x005e9454: nop 
label_0x5e9458:
    func_005e9660();  // 5e9660                                 // 0x005e9458: jal 0x5e9660
    a0 = s1;                                                    // 0x005e945c: move $a0, $s1
label_0x5e9460:
    v1 = s0 & 0xff;                                             // 0x005e9460: andi $v1, $s0, 0xff
label_0x5e9464:
    v0 = 1;                                                     // 0x005e9464: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5e94d8;                          // 0x005e9468: bne $v1, $v0, 0x5e94d8
    a0 = s1;                                                    // 0x005e946c: move $a0, $s1
    func_005e9ac0();  // 5e9ac0                                 // 0x005e9470: jal 0x5e9ac0
    /* nop */                                                   // 0x005e9474: nop 
    a1 = 4;                                                     // 0x005e9478: addiu $a1, $zero, 4
    v1 = 5;                                                     // 0x005e947c: addiu $v1, $zero, 5
    if (v0 == 0) a1 = v1;                                       // 0x005e9480: movz $a1, $v1, $v0
    a0 = s1;                                                    // 0x005e9484: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x005e9488: jal 0x57c6c0
    a1 = a1 & 0xff;                                             // 0x005e948c: andi $a1, $a1, 0xff
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x005e9490: lbu $v0, 4($s1)
    a1 = 1;                                                     // 0x005e9494: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5e94b4;                          // 0x005e9498: bne $v0, $a1, 0x5e94b4
    /* nop */                                                   // 0x005e949c: nop 
    a0 = *(uint8_t*)((s1) + 0xbc4);                             // 0x005e94a0: lbu $a0, 0xbc4($s1)
    if (a0 == 0) goto label_0x5e94b4;                           // 0x005e94a4: beqz $a0, 0x5e94b4
    /* nop */                                                   // 0x005e94a8: nop 
    func_005433f0();  // 5433f0                                 // 0x005e94ac: jal 0x5433f0
    /* nop */                                                   // 0x005e94b0: nop 
label_0x5e94b4:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e94b4: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e94b8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005e94bc: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x005e94c0: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x005e94c4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e94c8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e94cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e94d0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005e94d4: sb $a1, 0($v0)
label_0x5e94d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e94d8: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x005e94dc: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e94e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e94e4: lq $s0, 0($sp)
    return;                                                     // 0x005e94e8: jr $ra
    sp = sp + 0x30;                                             // 0x005e94ec: addiu $sp, $sp, 0x30
}