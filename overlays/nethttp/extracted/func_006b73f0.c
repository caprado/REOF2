void func_006b73f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b73f0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b73f4: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006b73f8: sd $ra, 0xb0($sp)
    s0 = a0;                                                    // 0x006b73fc: move $s0, $a0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006b7400: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006b7404: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006b7408: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006b740c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006b7410: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006b7414: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b7418: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b741c: sd $s1, 0x30($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006b7420: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006b7424: sw $a2, 4($sp)
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006b7428: sw $a3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = t0;                              // 0x006b742c: sw $t0, 0xc($sp)
    if (s0 == 0) goto label_0x6b7894;                           // 0x006b7430: beqz $s0, 0x6b7894
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006b7434: sw $t1, 0x10($sp)
    v0 = *(int8_t*)(s0);                                        // 0x006b7438: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b7898;                           // 0x006b743c: beqz $v0, 0x6b7898
    v0 = -1;                                                    // 0x006b7440: addiu $v0, $zero, -1
    a0 = s0;                                                    // 0x006b7444: move $a0, $s0
    func_0010ae00();  // 10ae00                                 // 0x006b7448: jal 0x10ae00
    s7 = 0;                                                     // 0x006b744c: move $s7, $zero
    s6 = 0;                                                     // 0x006b7450: move $s6, $zero
    v0 = s0 + v0;                                               // 0x006b7454: addu $v0, $s0, $v0
    s5 = 0;                                                     // 0x006b7458: move $s5, $zero
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b745c: sw $v0, 0x14($sp)
    fp = 0;                                                     // 0x006b7460: move $fp, $zero
    v0 = *(int8_t*)(s0);                                        // 0x006b7464: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b7830;                           // 0x006b7468: beqz $v0, 0x6b7830
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006b746c: sw $zero, 0x18($sp)
    s4 = 0x3d;                                                  // 0x006b7470: addiu $s4, $zero, 0x3d
    /* nop */                                                   // 0x006b7474: nop 
label_0x6b7478:
    func_006af408();  // 6af408                                 // 0x006b7478: jal 0x6af408
    a0 = s0;                                                    // 0x006b747c: move $a0, $s0
    s0 = v0;                                                    // 0x006b7480: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b7484: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b7488: move $a0, $s0
    s1 = v0;                                                    // 0x006b748c: move $s1, $v0
    if (s1 == s0) goto label_0x6b7864;                          // 0x006b7490: beq $s1, $s0, 0x6b7864
    /* nop */                                                   // 0x006b7494: nop 
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b7498: beqz $s1, 0x6b7864
    a0 = s1 + 1;                                                // 0x006b749c: addiu $a0, $s1, 1
    s2 = *(int8_t*)(s1);                                        // 0x006b74a0: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b74a4: sb $zero, 0($s1)
    a1 = 0x2c;                                                  // 0x006b74a8: addiu $a1, $zero, 0x2c
    func_0010a990();  // 10a990                                 // 0x006b74ac: jal 0x10a990
    s3 = *(int32_t*)((sp) + 0x14);                              // 0x006b74b0: lw $s3, 0x14($sp)
    a1 = 0x71 << 16;                                            // 0x006b74b4: lui $a1, 0x71
    if (v0 != 0) s3 = v0;                                       // 0x006b74b8: movn $s3, $v0, $v0
    a1 = 0x00709830;  // a1 + -0x67d0                           // 0x006b74bc: addiu $a1, $a1, -0x67d0
    func_006b3b90();  // 6b3b90                                 // 0x006b74c0: jal 0x6b3b90
    a0 = s0;                                                    // 0x006b74c4: move $a0, $s0
    if (v0 != 0) goto label_0x6b7560;                           // 0x006b74c8: bnez $v0, 0x6b7560
    a1 = 0x71 << 16;                                            // 0x006b74cc: lui $a1, 0x71
    if (s5 != 0) goto label_0x6b7564;                           // 0x006b74d0: bnez $s5, 0x6b7564
    a0 = s0;                                                    // 0x006b74d4: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b74d8: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b74dc: jal 0x6af408
    a0 = s1;                                                    // 0x006b74e0: move $a0, $s1
    s0 = v0;                                                    // 0x006b74e4: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b74e8: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x6b7864;                          // 0x006b74ec: bne $v0, $s4, 0x6b7864
    /* nop */                                                   // 0x006b74f0: nop 
    func_006af408();  // 6af408                                 // 0x006b74f4: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b74f8: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b74fc: move $s0, $v0
    v1 = 0x22;                                                  // 0x006b7500: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(s0);                                        // 0x006b7504: lb $v0, 0($s0)
    if (v0 != v1) goto label_0x6b7864;                          // 0x006b7508: bne $v0, $v1, 0x6b7864
    s0 = s0 + 1;                                                // 0x006b750c: addiu $s0, $s0, 1
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b7510: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b7538;                           // 0x006b7514: bnez $v0, 0x6b7538
    a0 = s3;                                                    // 0x006b7518: move $a0, $s3
    v0 = *(int8_t*)(a0);                                        // 0x006b751c: lb $v0, 0($a0)
label_0x6b7520:
    if (v0 == v1) { s1 = a0; goto label_0x6b753c; }             // 0x006b7520: beql $v0, $v1, 0x6b753c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7524: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b7528: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b752c: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b7520; }  // 0x006b7530: beqzl $v0, 0x6b7520
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7534: lb $v0, 0($a0)
label_0x6b7538:
    s1 = 0;                                                     // 0x006b7538: move $s1, $zero
label_0x6b753c:
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b753c: beqz $s1, 0x6b7864
    a0 = s0;                                                    // 0x006b7540: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b7544: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b7548: subu $a1, $s1, $a0
    s5 = v0;                                                    // 0x006b754c: move $s5, $v0
    if (s5 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b7818; }  // 0x006b7550: bnezl $s5, 0x6b7818
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7554: lb $v0, 0($s3)
    goto label_0x6b7864;                                        // 0x006b7558: b 0x6b7864
    /* nop */                                                   // 0x006b755c: nop 
label_0x6b7560:
    a0 = s0;                                                    // 0x006b7560: move $a0, $s0
label_0x6b7564:
    func_006b3b90();  // 6b3b90                                 // 0x006b7564: jal 0x6b3b90
    a1 = 0x00709840;  // a1 + -0x67c0                           // 0x006b7568: addiu $a1, $a1, -0x67c0
    if (v0 != 0) goto label_0x6b7608;                           // 0x006b756c: bnez $v0, 0x6b7608
    a1 = 0x71 << 16;                                            // 0x006b7570: lui $a1, 0x71
    if (s6 != 0) goto label_0x6b760c;                           // 0x006b7574: bnez $s6, 0x6b760c
    a0 = s0;                                                    // 0x006b7578: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b757c: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7580: jal 0x6af408
    a0 = s1;                                                    // 0x006b7584: move $a0, $s1
    s0 = v0;                                                    // 0x006b7588: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b758c: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x6b7864;                          // 0x006b7590: bne $v0, $s4, 0x6b7864
    /* nop */                                                   // 0x006b7594: nop 
    func_006af408();  // 6af408                                 // 0x006b7598: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b759c: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b75a0: move $s0, $v0
    a0 = 0x22;                                                  // 0x006b75a4: addiu $a0, $zero, 0x22
    v0 = *(int8_t*)(s0);                                        // 0x006b75a8: lb $v0, 0($s0)
    if (v0 != a0) goto label_0x6b7864;                          // 0x006b75ac: bne $v0, $a0, 0x6b7864
    s0 = s0 + 1;                                                // 0x006b75b0: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006b75b4: move $a0, $s3
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b75b8: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b75e0;                           // 0x006b75bc: bnez $v0, 0x6b75e0
    v1 = 0x22;                                                  // 0x006b75c0: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a0);                                        // 0x006b75c4: lb $v0, 0($a0)
label_0x6b75c8:
    if (v0 == v1) { s1 = a0; goto label_0x6b75e4; }             // 0x006b75c8: beql $v0, $v1, 0x6b75e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b75cc: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b75d0: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b75d4: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b75c8; }  // 0x006b75d8: beqzl $v0, 0x6b75c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b75dc: lb $v0, 0($a0)
label_0x6b75e0:
    s1 = 0;                                                     // 0x006b75e0: move $s1, $zero
label_0x6b75e4:
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b75e4: beqz $s1, 0x6b7864
    a0 = s0;                                                    // 0x006b75e8: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b75ec: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b75f0: subu $a1, $s1, $a0
    s6 = v0;                                                    // 0x006b75f4: move $s6, $v0
    if (s6 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b7818; }  // 0x006b75f8: bnezl $s6, 0x6b7818
    /* (delay slot executed only when the branch above is taken) */  // 0x006b75fc: lb $v0, 0($s3)
    goto label_0x6b7864;                                        // 0x006b7600: b 0x6b7864
    /* nop */                                                   // 0x006b7604: nop 
label_0x6b7608:
    a0 = s0;                                                    // 0x006b7608: move $a0, $s0
label_0x6b760c:
    func_006b3b90();  // 6b3b90                                 // 0x006b760c: jal 0x6b3b90
    a1 = 0x00709848;  // a1 + -0x67b8                           // 0x006b7610: addiu $a1, $a1, -0x67b8
    if (v0 != 0) goto label_0x6b76b0;                           // 0x006b7614: bnez $v0, 0x6b76b0
    a1 = 0x71 << 16;                                            // 0x006b7618: lui $a1, 0x71
    if (s7 != 0) goto label_0x6b76b4;                           // 0x006b761c: bnez $s7, 0x6b76b4
    a0 = s0;                                                    // 0x006b7620: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b7624: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7628: jal 0x6af408
    a0 = s1;                                                    // 0x006b762c: move $a0, $s1
    s0 = v0;                                                    // 0x006b7630: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7634: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x6b7864;                          // 0x006b7638: bne $v0, $s4, 0x6b7864
    /* nop */                                                   // 0x006b763c: nop 
    func_006af408();  // 6af408                                 // 0x006b7640: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b7644: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b7648: move $s0, $v0
    v1 = 0x22;                                                  // 0x006b764c: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(s0);                                        // 0x006b7650: lb $v0, 0($s0)
    if (v0 != v1) goto label_0x6b7864;                          // 0x006b7654: bne $v0, $v1, 0x6b7864
    s0 = s0 + 1;                                                // 0x006b7658: addiu $s0, $s0, 1
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b765c: sltu $v0, $s3, $s0
    if (v0 != 0) goto label_0x6b7688;                           // 0x006b7660: bnez $v0, 0x6b7688
    a0 = s3;                                                    // 0x006b7664: move $a0, $s3
    v0 = *(int8_t*)(a0);                                        // 0x006b7668: lb $v0, 0($a0)
    /* nop */                                                   // 0x006b766c: nop 
label_0x6b7670:
    if (v0 == v1) { s1 = a0; goto label_0x6b768c; }             // 0x006b7670: beql $v0, $v1, 0x6b768c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7674: move $s1, $a0
    a0 = a0 + -1;                                               // 0x006b7678: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006b767c: sltu $v0, $a0, $s0
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b7670; }  // 0x006b7680: beqzl $v0, 0x6b7670
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7684: lb $v0, 0($a0)
label_0x6b7688:
    s1 = 0;                                                     // 0x006b7688: move $s1, $zero
label_0x6b768c:
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b768c: beqz $s1, 0x6b7864
    a0 = s0;                                                    // 0x006b7690: move $a0, $s0
    func_006b3970();  // 6b3970                                 // 0x006b7694: jal 0x6b3970
    a1 = s1 - a0;                                               // 0x006b7698: subu $a1, $s1, $a0
    s7 = v0;                                                    // 0x006b769c: move $s7, $v0
    if (s7 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b7818; }  // 0x006b76a0: bnezl $s7, 0x6b7818
    /* (delay slot executed only when the branch above is taken) */  // 0x006b76a4: lb $v0, 0($s3)
    goto label_0x6b7864;                                        // 0x006b76a8: b 0x6b7864
    /* nop */                                                   // 0x006b76ac: nop 
label_0x6b76b0:
    a0 = s0;                                                    // 0x006b76b0: move $a0, $s0
label_0x6b76b4:
    func_006b3b90();  // 6b3b90                                 // 0x006b76b4: jal 0x6b3b90
    a1 = 0x00709820;  // a1 + -0x67e0                           // 0x006b76b8: addiu $a1, $a1, -0x67e0
    if (v0 != 0) goto label_0x6b7750;                           // 0x006b76bc: bnez $v0, 0x6b7750
    a1 = 0x71 << 16;                                            // 0x006b76c0: lui $a1, 0x71
    if (fp != 0) goto label_0x6b7754;                           // 0x006b76c4: bnez $fp, 0x6b7754
    a0 = s0;                                                    // 0x006b76c8: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b76cc: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b76d0: jal 0x6af408
    a0 = s1;                                                    // 0x006b76d4: move $a0, $s1
    s0 = v0;                                                    // 0x006b76d8: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b76dc: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x6b7864;                          // 0x006b76e0: bne $v0, $s4, 0x6b7864
    /* nop */                                                   // 0x006b76e4: nop 
    func_006af408();  // 6af408                                 // 0x006b76e8: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b76ec: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b76f0: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b76f4: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b76f8: move $a0, $s0
    s1 = v0;                                                    // 0x006b76fc: move $s1, $v0
    if (s1 == s0) goto label_0x6b7864;                          // 0x006b7700: beq $s1, $s0, 0x6b7864
    /* nop */                                                   // 0x006b7704: nop 
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b7708: beqz $s1, 0x6b7864
    a1 = 0x71 << 16;                                            // 0x006b770c: lui $a1, 0x71
    s2 = *(int8_t*)(s1);                                        // 0x006b7710: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b7714: sb $zero, 0($s1)
    a1 = 0x007097b8;  // a1 + -0x6848                           // 0x006b7718: addiu $a1, $a1, -0x6848
    func_006b3b90();  // 6b3b90                                 // 0x006b771c: jal 0x6b3b90
    a0 = s0;                                                    // 0x006b7720: move $a0, $s0
    if (v0 != 0) goto label_0x6b7734;                           // 0x006b7724: bnez $v0, 0x6b7734
    a1 = 0x71 << 16;                                            // 0x006b7728: lui $a1, 0x71
    goto label_0x6b7810;                                        // 0x006b772c: b 0x6b7810
    fp = 1;                                                     // 0x006b7730: addiu $fp, $zero, 1
label_0x6b7734:
    a0 = s0;                                                    // 0x006b7734: move $a0, $s0
    a1 = 0x007097a8;  // a1 + -0x6858                           // 0x006b7738: addiu $a1, $a1, -0x6858
    func_006b3b90();  // 6b3b90                                 // 0x006b773c: jal 0x6b3b90
    fp = 0;                                                     // 0x006b7740: move $fp, $zero
    v1 = 2;                                                     // 0x006b7744: addiu $v1, $zero, 2
    goto label_0x6b7810;                                        // 0x006b7748: b 0x6b7810
    if (v0 == 0) fp = v1;                                       // 0x006b774c: movz $fp, $v1, $v0
label_0x6b7750:
    a0 = s0;                                                    // 0x006b7750: move $a0, $s0
label_0x6b7754:
    func_006b3b90();  // 6b3b90                                 // 0x006b7754: jal 0x6b3b90
    a1 = 0x00709850;  // a1 + -0x67b0                           // 0x006b7758: addiu $a1, $a1, -0x67b0
    if (v0 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b7818; }  // 0x006b775c: bnezl $v0, 0x6b7818
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7760: lb $v0, 0($s3)
    *(uint8_t*)(s1) = s2;                                       // 0x006b7764: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b7768: jal 0x6af408
    a0 = s1;                                                    // 0x006b776c: move $a0, $s1
    s0 = v0;                                                    // 0x006b7770: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b7774: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x6b7864;                          // 0x006b7778: bne $v0, $s4, 0x6b7864
    /* nop */                                                   // 0x006b777c: nop 
    func_006af408();  // 6af408                                 // 0x006b7780: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b7784: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b7788: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b778c: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b7790: move $a0, $s0
    s1 = v0;                                                    // 0x006b7794: move $s1, $v0
    if (s1 == 0) goto label_0x6b7864;                           // 0x006b7798: beqz $s1, 0x6b7864
    v0 = s1 + -8;                                               // 0x006b779c: addiu $v0, $s1, -8
    if (s0 != v0) goto label_0x6b7864;                          // 0x006b77a0: bne $s0, $v0, 0x6b7864
    a1 = 0;                                                     // 0x006b77a4: move $a1, $zero
    s2 = *(int8_t*)(s1);                                        // 0x006b77a8: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b77ac: sb $zero, 0($s1)
    a3 = -1;                                                    // 0x006b77b0: addiu $a3, $zero, -1
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006b77b4: sw $zero, 0x18($sp)
    a2 = 5;                                                     // 0x006b77b8: addiu $a2, $zero, 5
    /* nop */                                                   // 0x006b77bc: nop 
label_0x6b77c0:
    v0 = s0 + a1;                                               // 0x006b77c0: addu $v0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006b77c4: lbu $v1, 0($v0)
    a0 = v1 + -0x30;                                            // 0x006b77c8: addiu $a0, $v1, -0x30
    v0 = a0 & 0xff;                                             // 0x006b77cc: andi $v0, $a0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b77d0: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b77f0;                           // 0x006b77d4: bnez $v0, 0x6b77f0
    v0 = v1 + -0x61;                                            // 0x006b77d8: addiu $v0, $v1, -0x61
    a0 = a3;                                                    // 0x006b77dc: move $a0, $a3
    v0 = v0 & 0xff;                                             // 0x006b77e0: andi $v0, $v0, 0xff
    v1 = v1 + -0x57;                                            // 0x006b77e4: addiu $v1, $v1, -0x57
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x006b77e8: sltu $v0, $a2, $v0
    if (v0 == 0) a0 = v1;                                       // 0x006b77ec: movz $a0, $v1, $v0
label_0x6b77f0:
    if (a0 < 0) goto label_0x6b7864;                            // 0x006b77f0: bltz $a0, 0x6b7864
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006b77f4: lw $v0, 0x18($sp)
    a1 = a1 + 1;                                                // 0x006b77f8: addiu $a1, $a1, 1
    v1 = v0 << 4;                                               // 0x006b77fc: sll $v1, $v0, 4
    v1 = v1 + a0;                                               // 0x006b7800: addu $v1, $v1, $a0
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x006b7804: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x6b77c0;                           // 0x006b7808: bnez $v0, 0x6b77c0
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006b780c: sw $v1, 0x18($sp)
label_0x6b7810:
    *(uint8_t*)(s1) = s2;                                       // 0x006b7810: sb $s2, 0($s1)
    v0 = *(int8_t*)(s3);                                        // 0x006b7814: lb $v0, 0($s3)
label_0x6b7818:
    v0 = v0 ^ 0x2c;                                             // 0x006b7818: xori $v0, $v0, 0x2c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b781c: sltiu $v0, $v0, 1
    s0 = s3 + v0;                                               // 0x006b7820: addu $s0, $s3, $v0
    v1 = *(int8_t*)(s0);                                        // 0x006b7824: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x6b7478;                           // 0x006b7828: bnez $v1, 0x6b7478
    /* nop */                                                   // 0x006b782c: nop 
label_0x6b7830:
    v1 = *(int32_t*)(sp);                                       // 0x006b7830: lw $v1, 0($sp)
    v0 = 0;                                                     // 0x006b7834: move $v0, $zero
    *(uint32_t*)(v1) = s5;                                      // 0x006b7838: sw $s5, 0($v1)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006b783c: lw $a0, 8($sp)
    *(uint32_t*)(a0) = s6;                                      // 0x006b7840: sw $s6, 0($a0)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006b7844: lw $a0, 0x18($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b7848: lw $v1, 0xc($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x006b784c: sw $a0, 0($v1)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b7850: lw $v1, 4($sp)
    *(uint32_t*)(v1) = s7;                                      // 0x006b7854: sw $s7, 0($v1)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006b7858: lw $a0, 0x10($sp)
    goto label_0x6b7898;                                        // 0x006b785c: b 0x6b7898
    *(uint32_t*)(a0) = fp;                                      // 0x006b7860: sw $fp, 0($a0)
label_0x6b7864:
    if (s5 == 0) goto label_0x6b7874;                           // 0x006b7864: beqz $s5, 0x6b7874
    /* nop */                                                   // 0x006b7868: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b786c: jal 0x6b97f8
    a0 = s5;                                                    // 0x006b7870: move $a0, $s5
label_0x6b7874:
    if (s6 == 0) goto label_0x6b7884;                           // 0x006b7874: beqz $s6, 0x6b7884
    /* nop */                                                   // 0x006b7878: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b787c: jal 0x6b97f8
    a0 = s6;                                                    // 0x006b7880: move $a0, $s6
label_0x6b7884:
    if (s7 == 0) goto label_0x6b7898;                           // 0x006b7884: beqz $s7, 0x6b7898
    v0 = -1;                                                    // 0x006b7888: addiu $v0, $zero, -1
    func_006b97f8();  // 6b97f8                                 // 0x006b788c: jal 0x6b97f8
    a0 = s7;                                                    // 0x006b7890: move $a0, $s7
label_0x6b7894:
    v0 = -1;                                                    // 0x006b7894: addiu $v0, $zero, -1
label_0x6b7898:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006b7898: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006b789c: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006b78a0: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006b78a4: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006b78a8: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006b78ac: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006b78b0: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b78b4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006b78b8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b78bc: ld $s0, 0x20($sp)
    return;                                                     // 0x006b78c0: jr $ra
    sp = sp + 0xc0;                                             // 0x006b78c4: addiu $sp, $sp, 0xc0
}