void func_007d7410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4c0;                                           // 0x007d7410: addiu $sp, $sp, -0x4c0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x007d7414: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x007d7418: sq $fp, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x007d741c: sq $s7, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x007d7420: sq $s6, 0x80($sp)
    s7 = t0;                                                    // 0x007d7424: move $s7, $t0
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x007d7428: sq $s5, 0x70($sp)
    s6 = t3;                                                    // 0x007d742c: move $s6, $t3
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x007d7430: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x007d7434: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x007d7438: sq $s3, 0x50($sp)
    s4 = -1;                                                    // 0x007d743c: addiu $s4, $zero, -1
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007d7440: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007d7444: sq $s1, 0x30($sp)
    s2 = a3;                                                    // 0x007d7448: move $s2, $a3
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007d744c: sq $s0, 0x20($sp)
    s1 = a1;                                                    // 0x007d7450: move $s1, $a1
    *(uint32_t*)((sp) + 0xdc) = t1;                             // 0x007d7454: sw $t1, 0xdc($sp)
    *(uint32_t*)((sp) + 0xd8) = t2;                             // 0x007d7458: sw $t2, 0xd8($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007d745c: lw $v1, 0xbb8($a0)
    v0 = v1 & 8;                                                // 0x007d7460: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x7d7474;                           // 0x007d7464: beqz $v0, 0x7d7474
    s0 = a2;                                                    // 0x007d7468: move $s0, $a2
    goto label_0x7d7790;                                        // 0x007d746c: b 0x7d7790
    v0 = s4;                                                    // 0x007d7470: move $v0, $s4
label_0x7d7474:
    v0 = v1 & 0x20;                                             // 0x007d7474: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x7d7488;                           // 0x007d7478: beqz $v0, 0x7d7488
    v0 = s4;                                                    // 0x007d747c: move $v0, $s4
    goto label_0x7d7794;                                        // 0x007d7480: b 0x7d7794
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x007d7484: ld $ra, 0xb0($sp)
label_0x7d7488:
    func_007d9470();  // 7d9470                                 // 0x007d7488: jal 0x7d9470
    a0 = *(uint8_t*)((s5) + 3);                                 // 0x007d748c: lbu $a0, 3($s5)
    a3 = s2;                                                    // 0x007d7490: move $a3, $s2
    v1 = sp + 0x2e0;                                            // 0x007d7494: addiu $v1, $sp, 0x2e0
    s2 = v0;                                                    // 0x007d7498: move $s2, $v0
    *(uint64_t*)(sp) = v1;                                      // 0x007d749c: sd $v1, 0($sp)
    v0 = 0x49 << 16;                                            // 0x007d74a0: lui $v0, 0x49
    *(uint64_t*)((sp) + 8) = s2;                                // 0x007d74a4: sd $s2, 8($sp)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d74a8: addiu $v0, $v0, 0x110
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x007d74ac: sd $zero, 0x10($sp)
    v0 = v0 + s1;                                               // 0x007d74b0: addu $v0, $v0, $s1
    *(uint64_t*)((sp) + 0x18) = 0;                              // 0x007d74b4: sd $zero, 0x18($sp)
    a2 = *(uint8_t*)(v0);                                       // 0x007d74b8: lbu $a2, 0($v0)
    a1 = s1;                                                    // 0x007d74bc: move $a1, $s1
    a0 = s5;                                                    // 0x007d74c0: move $a0, $s5
    t0 = sp + 0x4a0;                                            // 0x007d74c4: addiu $t0, $sp, 0x4a0
    t1 = sp + 0x470;                                            // 0x007d74c8: addiu $t1, $sp, 0x470
    t2 = sp + 0x460;                                            // 0x007d74cc: addiu $t2, $sp, 0x460
    func_007d7990();  // 7d7990                                 // 0x007d74d0: jal 0x7d7990
    t3 = sp + 0x3a0;                                            // 0x007d74d4: addiu $t3, $sp, 0x3a0
    s3 = v0;                                                    // 0x007d74d8: move $s3, $v0
    if (s3 != 0) goto label_0x7d74ec;                           // 0x007d74dc: bnez $s3, 0x7d74ec
    /* nop */                                                   // 0x007d74e0: nop 
    goto label_0x7d7790;                                        // 0x007d74e4: b 0x7d7790
    v0 = s4;                                                    // 0x007d74e8: move $v0, $s4
label_0x7d74ec:
    *(uint64_t*)(sp) = 0;                                       // 0x007d74ec: sd $zero, 0($sp)
    v0 = 0x49 << 16;                                            // 0x007d74f0: lui $v0, 0x49
    *(uint64_t*)((sp) + 8) = s2;                                // 0x007d74f4: sd $s2, 8($sp)
    v1 = 1;                                                     // 0x007d74f8: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x007d74fc: sd $v1, 0x10($sp)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d7500: addiu $v0, $v0, 0x110
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x007d7504: sd $v1, 0x18($sp)
    v0 = v0 + s0;                                               // 0x007d7508: addu $v0, $v0, $s0
    a2 = *(uint8_t*)(v0);                                       // 0x007d750c: lbu $a2, 0($v0)
    a3 = s7;                                                    // 0x007d7510: move $a3, $s7
    a0 = s5;                                                    // 0x007d7514: move $a0, $s5
    a1 = s0;                                                    // 0x007d7518: move $a1, $s0
    t0 = sp + 0x480;                                            // 0x007d751c: addiu $t0, $sp, 0x480
    t1 = 0;                                                     // 0x007d7520: move $t1, $zero
    t2 = 0;                                                     // 0x007d7524: move $t2, $zero
    func_007d7990();  // 7d7990                                 // 0x007d7528: jal 0x7d7990
    t3 = 0;                                                     // 0x007d752c: move $t3, $zero
    s7 = v0;                                                    // 0x007d7530: move $s7, $v0
    if (s7 != 0) goto label_0x7d7544;                           // 0x007d7534: bnez $s7, 0x7d7544
    at = 0x80 << 16;                                            // 0x007d7538: lui $at, 0x80
    goto label_0x7d7790;                                        // 0x007d753c: b 0x7d7790
    v0 = s4;                                                    // 0x007d7540: move $v0, $s4
label_0x7d7544:
    a1 = g_00805844;  // Global at 0x00805844                   // 0x007d7544: lw $a1, 0x5844($at)
    goto label_0x7d75ac;                                        // 0x007d7548: b 0x7d75ac
    v0 = 0;                                                     // 0x007d754c: move $v0, $zero
label_0x7d7550:
    v1 = v1 + sp;                                               // 0x007d7550: addu $v1, $v1, $sp
    a0 = *(uint16_t*)((v1) + 0x4a0);                            // 0x007d7554: lhu $a0, 0x4a0($v1)
    v1 = a0 << 1;                                               // 0x007d7558: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d755c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d7560: sll $v1, $v1, 2
    a2 = a1 + v1;                                               // 0x007d7564: addu $a2, $a1, $v1
    v1 = *(int8_t*)((a2) + 4);                                  // 0x007d7568: lb $v1, 4($a2)
    if (v1 != s0) goto label_0x7d75a8;                          // 0x007d756c: bne $v1, $s0, 0x7d75a8
    a3 = 0;                                                     // 0x007d7570: move $a3, $zero
    goto label_0x7d75a0;                                        // 0x007d7574: b 0x7d75a0
    v1 = (a3 < s7) ? 1 : 0;                                     // 0x007d7578: slt $v1, $a3, $s7
label_0x7d757c:
    a0 = *(int16_t*)((a2) + 0xa);                               // 0x007d757c: lh $a0, 0xa($a2)
    v1 = v1 + sp;                                               // 0x007d7580: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 0x480);                            // 0x007d7584: lhu $v1, 0x480($v1)
    if (a0 != v1) goto label_0x7d7598;                          // 0x007d7588: bne $a0, $v1, 0x7d7598
    /* nop */                                                   // 0x007d758c: nop 
    goto label_0x7d76a8;                                        // 0x007d7590: b 0x7d76a8
    s4 = v0;                                                    // 0x007d7594: move $s4, $v0
label_0x7d7598:
    a3 = a3 + 1;                                                // 0x007d7598: addiu $a3, $a3, 1
    v1 = (a3 < s7) ? 1 : 0;                                     // 0x007d759c: slt $v1, $a3, $s7
label_0x7d75a0:
    if (v1 != 0) goto label_0x7d757c;                           // 0x007d75a0: bnez $v1, 0x7d757c
    v1 = a3 << 1;                                               // 0x007d75a4: sll $v1, $a3, 1
label_0x7d75a8:
    v0 = v0 + 1;                                                // 0x007d75a8: addiu $v0, $v0, 1
label_0x7d75ac:
    v1 = (v0 < s3) ? 1 : 0;                                     // 0x007d75ac: slt $v1, $v0, $s3
    if (v1 != 0) goto label_0x7d7550;                           // 0x007d75b0: bnez $v1, 0x7d7550
    v1 = v0 << 1;                                               // 0x007d75b4: sll $v1, $v0, 1
    goto label_0x7d769c;                                        // 0x007d75b8: b 0x7d769c
    s1 = 0;                                                     // 0x007d75bc: move $s1, $zero
label_0x7d75c0:
    s0 = 0;                                                     // 0x007d75c0: move $s0, $zero
    v0 = v0 + sp;                                               // 0x007d75c4: addu $v0, $v0, $sp
    goto label_0x7d768c;                                        // 0x007d75c8: b 0x7d768c
    fp = v0 + 0x4a0;                                            // 0x007d75cc: addiu $fp, $v0, 0x4a0
label_0x7d75d0:
    a0 = *(uint16_t*)(fp);                                      // 0x007d75d0: lhu $a0, 0($fp)
    v0 = s0 << 1;                                               // 0x007d75d4: sll $v0, $s0, 1
    v0 = v0 + sp;                                               // 0x007d75d8: addu $v0, $v0, $sp
    v0 = v0 + 0x480;                                            // 0x007d75dc: addiu $v0, $v0, 0x480
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d75e0: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d75e4: lw $v0, 0xc0($sp)
    func_007d9310();  // 7d9310                                 // 0x007d75e8: jal 0x7d9310
    a1 = *(uint16_t*)(v0);                                      // 0x007d75ec: lhu $a1, 0($v0)
    v1 = v0 & 0xff;                                             // 0x007d75f0: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x007d75f4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7d7688;                          // 0x007d75f8: bne $v1, $v0, 0x7d7688
    at = 0x80 << 16;                                            // 0x007d75fc: lui $at, 0x80
    a3 = *(uint16_t*)(fp);                                      // 0x007d7600: lhu $a3, 0($fp)
    v0 = g_00805844;  // Global at 0x00805844                   // 0x007d7604: lw $v0, 0x5844($at)
    a0 = sp + 0xe0;                                             // 0x007d7608: addiu $a0, $sp, 0xe0
    a1 = s2;                                                    // 0x007d760c: move $a1, $s2
    v1 = a3 << 1;                                               // 0x007d7610: sll $v1, $a3, 1
    at = 0x80 << 16;                                            // 0x007d7614: lui $at, 0x80
    v1 = v1 + a3;                                               // 0x007d7618: addu $v1, $v1, $a3
    a2 = g_00805840;  // Global at 0x00805840                   // 0x007d761c: lw $a2, 0x5840($at)
    v1 = v1 << 2;                                               // 0x007d7620: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x007d7624: jal 0x107ab8
    s4 = v0 + v1;                                               // 0x007d7628: addu $s4, $v0, $v1
    a0 = 0;                                                     // 0x007d762c: move $a0, $zero
    goto label_0x7d764c;                                        // 0x007d7630: b 0x7d764c
    v1 = 1;                                                     // 0x007d7634: addiu $v1, $zero, 1
label_0x7d7638:
    v0 = v0 + sp;                                               // 0x007d7638: addu $v0, $v0, $sp
    a0 = a0 + 1;                                                // 0x007d763c: addiu $a0, $a0, 1
    v0 = *(uint16_t*)((v0) + 0x4a0);                            // 0x007d7640: lhu $v0, 0x4a0($v0)
    v0 = v0 + sp;                                               // 0x007d7644: addu $v0, $v0, $sp
    *(uint8_t*)((v0) + 0xe0) = v1;                              // 0x007d7648: sb $v1, 0xe0($v0)
label_0x7d764c:
    v0 = (a0 < s3) ? 1 : 0;                                     // 0x007d764c: slt $v0, $a0, $s3
    if (v0 != 0) goto label_0x7d7638;                           // 0x007d7650: bnez $v0, 0x7d7638
    v0 = a0 << 1;                                               // 0x007d7654: sll $v0, $a0, 1
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d7658: lw $v0, 0xc0($sp)
    a0 = s5;                                                    // 0x007d765c: move $a0, $s5
    a1 = *(int16_t*)((s4) + 0xa);                               // 0x007d7660: lh $a1, 0xa($s4)
    a2 = *(uint16_t*)(v0);                                      // 0x007d7664: lhu $a2, 0($v0)
    func_007d77c0();  // 7d77c0                                 // 0x007d7668: jal 0x7d77c0
    a3 = sp + 0xe0;                                             // 0x007d766c: addiu $a3, $sp, 0xe0
    s4 = v0;                                                    // 0x007d7670: move $s4, $v0
    v0 = -1;                                                    // 0x007d7674: addiu $v0, $zero, -1
    if (s4 == v0) goto label_0x7d7688;                          // 0x007d7678: beq $s4, $v0, 0x7d7688
    /* nop */                                                   // 0x007d767c: nop 
    goto label_0x7d76a8;                                        // 0x007d7680: b 0x7d76a8
    s4 = s1;                                                    // 0x007d7684: move $s4, $s1
label_0x7d7688:
    s0 = s0 + 1;                                                // 0x007d7688: addiu $s0, $s0, 1
label_0x7d768c:
    v0 = (s0 < s7) ? 1 : 0;                                     // 0x007d768c: slt $v0, $s0, $s7
    if (v0 != 0) goto label_0x7d75d0;                           // 0x007d7690: bnez $v0, 0x7d75d0
    /* nop */                                                   // 0x007d7694: nop 
    s1 = s1 + 1;                                                // 0x007d7698: addiu $s1, $s1, 1
label_0x7d769c:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x007d769c: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x7d75c0;                           // 0x007d76a0: bnez $v0, 0x7d75c0
    v0 = s1 << 1;                                               // 0x007d76a4: sll $v0, $s1, 1
label_0x7d76a8:
    v0 = *(int32_t*)((sp) + 0x4c8);                             // 0x007d76a8: lw $v0, 0x4c8($sp)
    v1 = -1;                                                    // 0x007d76ac: addiu $v1, $zero, -1
    if (s4 == v1) goto label_0x7d7788;                          // 0x007d76b0: beq $s4, $v1, 0x7d7788
    *(uint16_t*)(v0) = v1;                                      // 0x007d76b4: sh $v1, 0($v0)
    v0 = s4 << 1;                                               // 0x007d76b8: sll $v0, $s4, 1
    at = 0x80 << 16;                                            // 0x007d76bc: lui $at, 0x80
    v1 = v0 + sp;                                               // 0x007d76c0: addu $v1, $v0, $sp
    a2 = s4 + sp;                                               // 0x007d76c4: addu $a2, $s4, $sp
    a1 = *(uint16_t*)((v1) + 0x4a0);                            // 0x007d76c8: lhu $a1, 0x4a0($v1)
    v0 = v0 + s4;                                               // 0x007d76cc: addu $v0, $v0, $s4
    v0 = v0 << 2;                                               // 0x007d76d0: sll $v0, $v0, 2
    a3 = g_00805844;  // Global at 0x00805844                   // 0x007d76d4: lw $a3, 0x5844($at)
    v0 = v0 + sp;                                               // 0x007d76d8: addu $v0, $v0, $sp
    t0 = a2 + 0x470;                                            // 0x007d76dc: addiu $t0, $a2, 0x470
    a0 = v0 + 0x3a0;                                            // 0x007d76e0: addiu $a0, $v0, 0x3a0
    v1 = v0 + 0x2e0;                                            // 0x007d76e4: addiu $v1, $v0, 0x2e0
    v0 = *(int32_t*)((sp) + 0x4c8);                             // 0x007d76e8: lw $v0, 0x4c8($sp)
    *(uint16_t*)(v0) = a1;                                      // 0x007d76ec: sh $a1, 0($v0)
    v0 = a1 << 1;                                               // 0x007d76f0: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x007d76f4: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x007d76f8: sll $v0, $v0, 2
    a1 = *(int8_t*)(t0);                                        // 0x007d76fc: lb $a1, 0($t0)
    a3 = a3 + v0;                                               // 0x007d7700: addu $a3, $a3, $v0
    v0 = *(int32_t*)((sp) + 0xdc);                              // 0x007d7704: lw $v0, 0xdc($sp)
    *(uint8_t*)(v0) = a1;                                       // 0x007d7708: sb $a1, 0($v0)
    a1 = *(int8_t*)((a2) + 0x460);                              // 0x007d770c: lb $a1, 0x460($a2)
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x007d7710: lw $v0, 0xd8($sp)
    *(uint8_t*)(v0) = a1;                                       // 0x007d7714: sb $a1, 0($v0)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007d7718: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007d771c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007d7720: lwc1 $f0, 8($a0)
    *(float*)(s6) = FPU_F2;  // Store float                     // 0x007d7724: swc1 $f2, 0($s6)
    *(float*)((s6) + 4) = FPU_F1;  // Store float               // 0x007d7728: swc1 $f1, 4($s6)
    *(float*)((s6) + 8) = FPU_F0;  // Store float               // 0x007d772c: swc1 $f0, 8($s6)
    v0 = *(int32_t*)((sp) + 0x4c0);                             // 0x007d7730: lw $v0, 0x4c0($sp)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007d7734: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007d7738: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007d773c: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007d7740: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007d7744: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007d7748: swc1 $f0, 8($v0)
    s4 = *(int8_t*)(t0);                                        // 0x007d774c: lb $s4, 0($t0)
    v0 = *(int8_t*)((a3) + 2);                                  // 0x007d7750: lb $v0, 2($a3)
    if (v0 != s4) goto label_0x7d778c;                          // 0x007d7754: bne $v0, $s4, 0x7d778c
    v0 = (int64_t)s4 << 0x38;                                   // 0x007d7758: dsll32 $v0, $s4, 0x18
    a0 = 0;                                                     // 0x007d775c: move $a0, $zero
    goto label_0x7d777c;                                        // 0x007d7760: b 0x7d777c
    v1 = 1;                                                     // 0x007d7764: addiu $v1, $zero, 1
label_0x7d7768:
    v0 = v0 + sp;                                               // 0x007d7768: addu $v0, $v0, $sp
    a0 = a0 + 1;                                                // 0x007d776c: addiu $a0, $a0, 1
    v0 = *(uint16_t*)((v0) + 0x4a0);                            // 0x007d7770: lhu $v0, 0x4a0($v0)
    v0 = s2 + v0;                                               // 0x007d7774: addu $v0, $s2, $v0
    *(uint8_t*)(v0) = v1;                                       // 0x007d7778: sb $v1, 0($v0)
label_0x7d777c:
    v0 = (a0 < s3) ? 1 : 0;                                     // 0x007d777c: slt $v0, $a0, $s3
    if (v0 != 0) goto label_0x7d7768;                           // 0x007d7780: bnez $v0, 0x7d7768
    v0 = a0 << 1;                                               // 0x007d7784: sll $v0, $a0, 1
label_0x7d7788:
    v0 = (int64_t)s4 << 0x38;                                   // 0x007d7788: dsll32 $v0, $s4, 0x18
label_0x7d778c:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d778c: dsra32 $v0, $v0, 0x18
label_0x7d7790:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x007d7790: ld $ra, 0xb0($sp)
label_0x7d7794:
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x007d7794: lq $fp, 0xa0($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x007d7798: lq $s7, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x007d779c: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x007d77a0: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x007d77a4: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x007d77a8: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007d77ac: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007d77b0: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007d77b4: lq $s0, 0x20($sp)
    return;                                                     // 0x007d77b8: jr $ra
    sp = sp + 0x4c0;                                            // 0x007d77bc: addiu $sp, $sp, 0x4c0
}