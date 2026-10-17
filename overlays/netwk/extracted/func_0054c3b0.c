void func_0054c3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0054c3b0: addiu $sp, $sp, -0xb0
    v1 = 2;                                                     // 0x0054c3b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054c3b8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054c3bc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054c3c0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054c3c4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c3c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c3cc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054c3d0: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x54c8d8;                          // 0x0054c3d4: beq $a1, $v1, 0x54c8d8
    s0 = a0;                                                    // 0x0054c3d8: move $s0, $a0
    v1 = 1;                                                     // 0x0054c3dc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54c460;                          // 0x0054c3e0: beq $a1, $v1, 0x54c460
    /* nop */                                                   // 0x0054c3e4: nop 
    if (a1 == 0) goto label_0x54c3fc;                           // 0x0054c3e8: beqz $a1, 0x54c3fc
    a0 = a1 + 1;                                                // 0x0054c3ec: addiu $a0, $a1, 1
    goto label_0x54c8e4;                                        // 0x0054c3f0: b 0x54c8e4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054c3f4: ld $ra, 0x50($sp)
    a0 = a1 + 1;                                                // 0x0054c3f8: addiu $a0, $a1, 1
label_0x54c3fc:
    v1 = 0x25;                                                  // 0x0054c3fc: addiu $v1, $zero, 0x25
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x0054c400: sb $a0, 4($s0)
    a0 = *(uint16_t*)((s0) + 0x22);                             // 0x0054c404: lhu $a0, 0x22($s0)
    if (a0 != v1) goto label_0x54c418;                          // 0x0054c408: bne $a0, $v1, 0x54c418
    /* nop */                                                   // 0x0054c40c: nop 
    v1 = 0xff00 << 16;                                          // 0x0054c410: lui $v1, 0xff00
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x0054c414: sw $v1, 0x2c($s0)
label_0x54c418:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0054c418: lbu $a0, 2($s0)
    v1 = 3;                                                     // 0x0054c41c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54c44c;                          // 0x0054c420: beq $a0, $v1, 0x54c44c
    v1 = -0x1a;                                                 // 0x0054c424: addiu $v1, $zero, -0x1a
    v1 = 8;                                                     // 0x0054c428: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x54c448;                          // 0x0054c42c: beq $a0, $v1, 0x54c448
    /* nop */                                                   // 0x0054c430: nop 
    v1 = 5;                                                     // 0x0054c434: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x54c448;                          // 0x0054c438: beq $a0, $v1, 0x54c448
    /* nop */                                                   // 0x0054c43c: nop 
    goto label_0x54c45c;                                        // 0x0054c440: b 0x54c45c
    v1 = 1;                                                     // 0x0054c444: addiu $v1, $zero, 1
label_0x54c448:
    v1 = -0x1a;                                                 // 0x0054c448: addiu $v1, $zero, -0x1a
label_0x54c44c:
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x0054c44c: sw $v1, 0x34($s0)
    goto label_0x54c460;                                        // 0x0054c450: b 0x54c460
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x0054c454: sw $zero, 0x30($s0)
    v1 = 1;                                                     // 0x0054c458: addiu $v1, $zero, 1
label_0x54c45c:
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x0054c45c: sw $v1, 0x30($s0)
label_0x54c460:
    at = 0x63 << 16;                                            // 0x0054c460: lui $at, 0x63
    v1 = 0x4c;                                                  // 0x0054c464: addiu $v1, $zero, 0x4c
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x0054c468: lb $a0, -0x1dd3($at)
    if (a0 != v1) goto label_0x54c4a8;                          // 0x0054c46c: bne $a0, $v1, 0x54c4a8
    /* nop */                                                   // 0x0054c470: nop 
    a0 = *(int8_t*)((s0) + 4);                                  // 0x0054c474: lb $a0, 4($s0)
    at = 0x63 << 16;                                            // 0x0054c478: lui $at, 0x63
    v1 = -1;                                                    // 0x0054c47c: addiu $v1, $zero, -1
    a0 = a0 + 1;                                                // 0x0054c480: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x0054c484: sb $a0, 4($s0)
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x0054c488: sb $zero, 5($s0)
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x0054c48c: lb $a0, -0x1dd3($at)
    if (a0 == v1) goto label_0x54c8e0;                          // 0x0054c490: beq $a0, $v1, 0x54c8e0
    /* nop */                                                   // 0x0054c494: nop 
    at = 0x63 << 16;                                            // 0x0054c498: lui $at, 0x63
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x0054c49c: sb $zero, -0x1dd2($at)
    goto label_0x54c8e0;                                        // 0x0054c4a0: b 0x54c8e0
    /* nop */                                                   // 0x0054c4a4: nop 
label_0x54c4a8:
    v1 = *(int8_t*)((s0) + 3);                                  // 0x0054c4a8: lb $v1, 3($s0)
    if (v1 == 0) goto label_0x54c8e0;                           // 0x0054c4ac: beqz $v1, 0x54c8e0
    /* nop */                                                   // 0x0054c4b0: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0054c4b4: lbu $v1, 2($s0)
    v0 = 0x5e << 16;                                            // 0x0054c4b8: lui $v0, 0x5e
    v0 = 0x005dbd90;  // v0 + -0x4270                           // 0x0054c4bc: addiu $v0, $v0, -0x4270
    v1 = v1 << 2;                                               // 0x0054c4c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c4c4: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0054c4c8: lw $s1, 0($v0)
label_0x54c4cc:
    func_005460a0();  // 5460a0                                 // 0x0054c4cc: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x0054c4d0: lb $a0, 1($s1)
    func_00546080();  // 546080                                 // 0x0054c4d4: jal 0x546080
    a0 = *(int8_t*)((s1) + 2);                                  // 0x0054c4d8: lb $a0, 2($s1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x0054c4dc: lh $a0, 4($s1)
    a1 = *(int16_t*)((s1) + 6);                                 // 0x0054c4e0: lh $a1, 6($s1)
    a3 = *(int32_t*)((s1) + 8);                                 // 0x0054c4e4: lw $a3, 8($s1)
    func_00545fa0();  // 545fa0                                 // 0x0054c4e8: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c4ec: addiu $a2, $zero, 2
    v1 = *(int8_t*)(s1);                                        // 0x0054c4f0: lb $v1, 0($s1)
    if (v1 != 0) goto label_0x54c504;                           // 0x0054c4f4: bnez $v1, 0x54c504
    /* nop */                                                   // 0x0054c4f8: nop 
    goto label_0x54c4cc;                                        // 0x0054c4fc: b 0x54c4cc
    s1 = s1 + 0xc;                                              // 0x0054c500: addiu $s1, $s1, 0xc
label_0x54c504:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0054c504: lbu $a0, 2($s0)
    s4 = 0x63 << 16;                                            // 0x0054c508: lui $s4, 0x63
    s3 = 0x63 << 16;                                            // 0x0054c50c: lui $s3, 0x63
    v1 = 8;                                                     // 0x0054c510: addiu $v1, $zero, 8
    s4 = 0x0062e6e8;  // s4 + -0x1918                           // 0x0054c514: addiu $s4, $s4, -0x1918
    if (a0 == v1) goto label_0x54c818;                          // 0x0054c518: beq $a0, $v1, 0x54c818
    s3 = 0x0062d8b0;  // s3 + -0x2750                           // 0x0054c51c: addiu $s3, $s3, -0x2750
    v1 = 7;                                                     // 0x0054c520: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x54c7e0;                          // 0x0054c524: beq $a0, $v1, 0x54c7e0
    /* nop */                                                   // 0x0054c528: nop 
    v1 = 3;                                                     // 0x0054c52c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54c7a8;                          // 0x0054c530: beq $a0, $v1, 0x54c7a8
    /* nop */                                                   // 0x0054c534: nop 
    v1 = 2;                                                     // 0x0054c538: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54c728;                          // 0x0054c53c: beq $a0, $v1, 0x54c728
    /* nop */                                                   // 0x0054c540: nop 
    v1 = 1;                                                     // 0x0054c544: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54c6b4;                          // 0x0054c548: beq $a0, $v1, 0x54c6b4
    /* nop */                                                   // 0x0054c54c: nop 
    v1 = 9;                                                     // 0x0054c550: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x54c564;                          // 0x0054c554: beq $a0, $v1, 0x54c564
    /* nop */                                                   // 0x0054c558: nop 
    goto label_0x54c8e0;                                        // 0x0054c55c: b 0x54c8e0
    /* nop */                                                   // 0x0054c560: nop 
label_0x54c564:
    a0 = 0x14;                                                  // 0x0054c564: addiu $a0, $zero, 0x14
    func_005460a0();  // 5460a0                                 // 0x0054c568: jal 0x5460a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054c56c: sb $zero, 1($s0)
    s2 = 0;                                                     // 0x0054c570: move $s2, $zero
label_0x54c574:
    v0 = *(int8_t*)((s4) + 7);                                  // 0x0054c574: lb $v0, 7($s4)
    if (v0 != s2) goto label_0x54c58c;                          // 0x0054c578: bne $v0, $s2, 0x54c58c
    s1 = 0xe;                                                   // 0x0054c57c: addiu $s1, $zero, 0xe
    goto label_0x54c58c;                                        // 0x0054c580: b 0x54c58c
    s1 = 0xf;                                                   // 0x0054c584: addiu $s1, $zero, 0xf
    s1 = 0xe;                                                   // 0x0054c588: addiu $s1, $zero, 0xe
label_0x54c58c:
    a0 = (int64_t)s1 << 0x30;                                   // 0x0054c58c: dsll32 $a0, $s1, 0x10
    func_00546080();  // 546080                                 // 0x0054c590: jal 0x546080
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054c594: dsra32 $a0, $a0, 0x10
    at = 0x5e << 16;                                            // 0x0054c598: lui $at, 0x5e
    v1 = s2 << 3;                                               // 0x0054c59c: sll $v1, $s2, 3
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x0054c5a0: lw $v0, -0x3218($at)
    v1 = v1 - s2;                                               // 0x0054c5a4: subu $v1, $v1, $s2
    v1 = v1 << 3;                                               // 0x0054c5a8: sll $v1, $v1, 3
    a0 = 0xa0;                                                  // 0x0054c5ac: addiu $a0, $zero, 0xa0
    s0 = v1 + 0x5e;                                             // 0x0054c5b0: addiu $s0, $v1, 0x5e
    a2 = 2;                                                     // 0x0054c5b4: addiu $a2, $zero, 2
    a3 = *(int32_t*)(v0);                                       // 0x0054c5b8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x0054c5bc: jal 0x545fa0
    a1 = s0;                                                    // 0x0054c5c0: move $a1, $s0
    func_00546080();  // 546080                                 // 0x0054c5c4: jal 0x546080
    a0 = 0x10;                                                  // 0x0054c5c8: addiu $a0, $zero, 0x10
    v0 = s2 << 3;                                               // 0x0054c5cc: sll $v0, $s2, 3
    v1 = s3 + v0;                                               // 0x0054c5d0: addu $v1, $s3, $v0
    v0 = *(int8_t*)((v1) + 4);                                  // 0x0054c5d4: lb $v0, 4($v1)
    if (v0 != 0) goto label_0x54c608;                           // 0x0054c5d8: bnez $v0, 0x54c608
    a3 = v1 + 4;                                                // 0x0054c5dc: addiu $a3, $v1, 4
    at = 0x5e << 16;                                            // 0x0054c5e0: lui $at, 0x5e
    a0 = 0xc8;                                                  // 0x0054c5e4: addiu $a0, $zero, 0xc8
    v0 = g_005dcd80;  // Global at 0x005dcd80                   // 0x0054c5e8: lw $v0, -0x3280($at)
    a1 = s0;                                                    // 0x0054c5ec: move $a1, $s0
    a3 = *(int32_t*)(v0);                                       // 0x0054c5f0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x0054c5f4: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c5f8: addiu $a2, $zero, 2
    goto label_0x54c61c;                                        // 0x0054c5fc: b 0x54c61c
    a0 = (int64_t)s1 << 0x30;                                   // 0x0054c600: dsll32 $a0, $s1, 0x10
    a3 = v1 + 4;                                                // 0x0054c604: addiu $a3, $v1, 4
label_0x54c608:
    a0 = 0xc8;                                                  // 0x0054c608: addiu $a0, $zero, 0xc8
    a1 = s0;                                                    // 0x0054c60c: move $a1, $s0
    func_00545fa0();  // 545fa0                                 // 0x0054c610: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c614: addiu $a2, $zero, 2
    a0 = (int64_t)s1 << 0x30;                                   // 0x0054c618: dsll32 $a0, $s1, 0x10
label_0x54c61c:
    func_00546080();  // 546080                                 // 0x0054c61c: jal 0x546080
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054c620: dsra32 $a0, $a0, 0x10
    at = 0x5e << 16;                                            // 0x0054c624: lui $at, 0x5e
    a0 = 0x118;                                                 // 0x0054c628: addiu $a0, $zero, 0x118
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x0054c62c: lw $v0, -0x3214($at)
    a1 = s0;                                                    // 0x0054c630: move $a1, $s0
    a3 = *(int32_t*)(v0);                                       // 0x0054c634: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x0054c638: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c63c: addiu $a2, $zero, 2
    func_00546080();  // 546080                                 // 0x0054c640: jal 0x546080
    a0 = 0x11;                                                  // 0x0054c644: addiu $a0, $zero, 0x11
    v0 = s2 << 2;                                               // 0x0054c648: sll $v0, $s2, 2
    v0 = v0 + s2;                                               // 0x0054c64c: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x0054c650: sll $v0, $v0, 2
    v1 = s3 + v0;                                               // 0x0054c654: addu $v1, $s3, $v0
    v0 = *(int8_t*)((v1) + 0x24);                               // 0x0054c658: lb $v0, 0x24($v1)
    if (v0 != 0) goto label_0x54c68c;                           // 0x0054c65c: bnez $v0, 0x54c68c
    a1 = s0;                                                    // 0x0054c660: move $a1, $s0
    at = 0x5e << 16;                                            // 0x0054c664: lui $at, 0x5e
    a1 = s0;                                                    // 0x0054c668: move $a1, $s0
    v0 = g_005dcd80;  // Global at 0x005dcd80                   // 0x0054c66c: lw $v0, -0x3280($at)
    a0 = 0x140;                                                 // 0x0054c670: addiu $a0, $zero, 0x140
    a3 = *(int32_t*)(v0);                                       // 0x0054c674: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x0054c678: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c67c: addiu $a2, $zero, 2
    goto label_0x54c6a0;                                        // 0x0054c680: b 0x54c6a0
    s2 = s2 + 1;                                                // 0x0054c684: addiu $s2, $s2, 1
    a1 = s0;                                                    // 0x0054c688: move $a1, $s0
label_0x54c68c:
    a3 = v1 + 0x24;                                             // 0x0054c68c: addiu $a3, $v1, 0x24
    a0 = 0x140;                                                 // 0x0054c690: addiu $a0, $zero, 0x140
    func_00545fa0();  // 545fa0                                 // 0x0054c694: jal 0x545fa0
    a2 = 2;                                                     // 0x0054c698: addiu $a2, $zero, 2
    s2 = s2 + 1;                                                // 0x0054c69c: addiu $s2, $s2, 1
label_0x54c6a0:
    v1 = (s2 < 3) ? 1 : 0;                                      // 0x0054c6a0: slti $v1, $s2, 3
    if (v1 != 0) goto label_0x54c574;                           // 0x0054c6a4: bnez $v1, 0x54c574
    /* nop */                                                   // 0x0054c6a8: nop 
    goto label_0x54c8e0;                                        // 0x0054c6ac: b 0x54c8e0
    /* nop */                                                   // 0x0054c6b0: nop 
label_0x54c6b4:
    func_005460a0();  // 5460a0                                 // 0x0054c6b4: jal 0x5460a0
    a0 = 0x14;                                                  // 0x0054c6b8: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x0054c6bc: jal 0x546080
    a0 = 0;                                                     // 0x0054c6c0: move $a0, $zero
    v0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c6c4: lb $v0, 7($s4)
    a1 = sp + 0x60;                                             // 0x0054c6c8: addiu $a1, $sp, 0x60
    v0 = v0 << 3;                                               // 0x0054c6cc: sll $v0, $v0, 3
    v0 = s3 + v0;                                               // 0x0054c6d0: addu $v0, $s3, $v0
    func_001c2590();  // 1c2590                                 // 0x0054c6d4: jal 0x1c2590
    a0 = v0 + 4;                                                // 0x0054c6d8: addiu $a0, $v0, 4
    a0 = 0xc5;                                                  // 0x0054c6dc: addiu $a0, $zero, 0xc5
    a1 = 0x5e;                                                  // 0x0054c6e0: addiu $a1, $zero, 0x5e
    a2 = 2;                                                     // 0x0054c6e4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054c6e8: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x0054c6ec: addiu $a3, $sp, 0x60
    func_00546080();  // 546080                                 // 0x0054c6f0: jal 0x546080
    a0 = 0x11;                                                  // 0x0054c6f4: addiu $a0, $zero, 0x11
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c6f8: lb $v1, 7($s4)
    a0 = 0xc5;                                                  // 0x0054c6fc: addiu $a0, $zero, 0xc5
    a1 = 0x86;                                                  // 0x0054c700: addiu $a1, $zero, 0x86
    a2 = 2;                                                     // 0x0054c704: addiu $a2, $zero, 2
    v0 = v1 << 2;                                               // 0x0054c708: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c70c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c710: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x0054c714: addu $v0, $s3, $v0
    func_00545fa0();  // 545fa0                                 // 0x0054c718: jal 0x545fa0
    a3 = v0 + 0x24;                                             // 0x0054c71c: addiu $a3, $v0, 0x24
    goto label_0x54c8e0;                                        // 0x0054c720: b 0x54c8e0
    /* nop */                                                   // 0x0054c724: nop 
label_0x54c728:
    func_005460a0();  // 5460a0                                 // 0x0054c728: jal 0x5460a0
    a0 = 0x14;                                                  // 0x0054c72c: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x0054c730: jal 0x546080
    a0 = 0;                                                     // 0x0054c734: move $a0, $zero
    v0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c738: lb $v0, 7($s4)
    a1 = sp + 0x60;                                             // 0x0054c73c: addiu $a1, $sp, 0x60
    v0 = v0 << 3;                                               // 0x0054c740: sll $v0, $v0, 3
    v0 = s3 + v0;                                               // 0x0054c744: addu $v0, $s3, $v0
    func_001c2590();  // 1c2590                                 // 0x0054c748: jal 0x1c2590
    a0 = v0 + 4;                                                // 0x0054c74c: addiu $a0, $v0, 4
    a0 = 0xc5;                                                  // 0x0054c750: addiu $a0, $zero, 0xc5
    a1 = 0x5e;                                                  // 0x0054c754: addiu $a1, $zero, 0x5e
    a2 = 2;                                                     // 0x0054c758: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054c75c: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x0054c760: addiu $a3, $sp, 0x60
    func_00546080();  // 546080                                 // 0x0054c764: jal 0x546080
    a0 = 0x11;                                                  // 0x0054c768: addiu $a0, $zero, 0x11
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c76c: lb $v1, 7($s4)
    a1 = sp + 0x60;                                             // 0x0054c770: addiu $a1, $sp, 0x60
    v0 = v1 << 2;                                               // 0x0054c774: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c778: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c77c: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x0054c780: addu $v0, $s3, $v0
    func_001c2590();  // 1c2590                                 // 0x0054c784: jal 0x1c2590
    a0 = v0 + 0x24;                                             // 0x0054c788: addiu $a0, $v0, 0x24
    a0 = 0xc5;                                                  // 0x0054c78c: addiu $a0, $zero, 0xc5
    a1 = 0x86;                                                  // 0x0054c790: addiu $a1, $zero, 0x86
    a2 = 2;                                                     // 0x0054c794: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054c798: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x0054c79c: addiu $a3, $sp, 0x60
    goto label_0x54c8e0;                                        // 0x0054c7a0: b 0x54c8e0
    /* nop */                                                   // 0x0054c7a4: nop 
label_0x54c7a8:
    func_00546080();  // 546080                                 // 0x0054c7a8: jal 0x546080
    a0 = 0;                                                     // 0x0054c7ac: move $a0, $zero
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c7b0: lb $v1, 7($s4)
    a0 = 0xc0;                                                  // 0x0054c7b4: addiu $a0, $zero, 0xc0
    a1 = 0x90;                                                  // 0x0054c7b8: addiu $a1, $zero, 0x90
    a2 = 2;                                                     // 0x0054c7bc: addiu $a2, $zero, 2
    v0 = v1 << 2;                                               // 0x0054c7c0: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c7c4: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c7c8: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x0054c7cc: addu $v0, $s3, $v0
    func_00545fa0();  // 545fa0                                 // 0x0054c7d0: jal 0x545fa0
    a3 = v0 + 0x24;                                             // 0x0054c7d4: addiu $a3, $v0, 0x24
    goto label_0x54c8e0;                                        // 0x0054c7d8: b 0x54c8e0
    /* nop */                                                   // 0x0054c7dc: nop 
label_0x54c7e0:
    func_00546080();  // 546080                                 // 0x0054c7e0: jal 0x546080
    a0 = 0;                                                     // 0x0054c7e4: move $a0, $zero
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054c7e8: lb $v1, 7($s4)
    a0 = 0xc0;                                                  // 0x0054c7ec: addiu $a0, $zero, 0xc0
    a1 = 0x90;                                                  // 0x0054c7f0: addiu $a1, $zero, 0x90
    a2 = 2;                                                     // 0x0054c7f4: addiu $a2, $zero, 2
    v0 = v1 << 2;                                               // 0x0054c7f8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c7fc: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c800: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x0054c804: addu $v0, $s3, $v0
    func_00545fa0();  // 545fa0                                 // 0x0054c808: jal 0x545fa0
    a3 = v0 + 0x24;                                             // 0x0054c80c: addiu $a3, $v0, 0x24
    goto label_0x54c8e0;                                        // 0x0054c810: b 0x54c8e0
    /* nop */                                                   // 0x0054c814: nop 
label_0x54c818:
    func_00546080();  // 546080                                 // 0x0054c818: jal 0x546080
    a0 = *(int8_t*)((s1) + 0xe);                                // 0x0054c81c: lb $a0, 0xe($s1)
    func_005460a0();  // 5460a0                                 // 0x0054c820: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 0xd);                                // 0x0054c824: lb $a0, 0xd($s1)
    a2 = *(int32_t*)((s1) + 0x14);                              // 0x0054c828: lw $a2, 0x14($s1)
    a1 = 0x5f << 16;                                            // 0x0054c82c: lui $a1, 0x5f
    a3 = 0x60 << 16;                                            // 0x0054c830: lui $a3, 0x60
    a0 = sp + 0x60;                                             // 0x0054c834: addiu $a0, $sp, 0x60
    a1 = 0x005f1268;  // a1 + 0x1268                            // 0x0054c838: addiu $a1, $a1, 0x1268
    func_0010a4d8();  // 10a4d8                                 // 0x0054c83c: jal 0x10a4d8
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x0054c840: addiu $a3, $a3, -0x91e
    func_0010ae00();  // 10ae00                                 // 0x0054c844: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x0054c848: addiu $a0, $sp, 0x60
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c84c: srl $v1, $v0, 1
    v0 = v1 << 2;                                               // 0x0054c850: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0054c854: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c858: sll $v0, $v0, 2
    if (v0 >= 0) goto label_0x54c86c;                           // 0x0054c85c: bgez $v0, 0x54c86c
    v1 = v0 >> 1;                                               // 0x0054c860: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054c864: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054c868: sra $v1, $v0, 1
label_0x54c86c:
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x0054c86c: lw $a3, 0x14($s1)
    v0 = 0x140;                                                 // 0x0054c870: addiu $v0, $zero, 0x140
    s0 = v0 - v1;                                               // 0x0054c874: subu $s0, $v0, $v1
    a1 = 0xd3;                                                  // 0x0054c878: addiu $a1, $zero, 0xd3
    a2 = 2;                                                     // 0x0054c87c: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054c880: jal 0x545fa0
    a0 = s0;                                                    // 0x0054c884: move $a0, $s0
    v0 = *(int8_t*)((s1) + 0xd);                                // 0x0054c888: lb $v0, 0xd($s1)
    if (v0 >= 0) goto label_0x54c89c;                           // 0x0054c88c: bgez $v0, 0x54c89c
    v1 = v0 >> 1;                                               // 0x0054c890: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054c894: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054c898: sra $v1, $v0, 1
label_0x54c89c:
    v0 = v1 << 2;                                               // 0x0054c89c: sll $v0, $v1, 2
    a0 = 0x12;                                                  // 0x0054c8a0: addiu $a0, $zero, 0x12
    v0 = v0 + v1;                                               // 0x0054c8a4: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0054c8a8: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x0054c8ac: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x0054c8b0: jal 0x546080
    s0 = s0 + v0;                                               // 0x0054c8b4: addu $s0, $s0, $v0
    a3 = 0x60 << 16;                                            // 0x0054c8b8: lui $a3, 0x60
    a0 = s0;                                                    // 0x0054c8bc: move $a0, $s0
    a1 = 0xd3;                                                  // 0x0054c8c0: addiu $a1, $zero, 0xd3
    a2 = 2;                                                     // 0x0054c8c4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054c8c8: jal 0x545fa0
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x0054c8cc: addiu $a3, $a3, -0x91e
    goto label_0x54c8e0;                                        // 0x0054c8d0: b 0x54c8e0
    /* nop */                                                   // 0x0054c8d4: nop 
label_0x54c8d8:
    func_00549300();  // 549300                                 // 0x0054c8d8: jal 0x549300
    /* nop */                                                   // 0x0054c8dc: nop 
label_0x54c8e0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054c8e0: ld $ra, 0x50($sp)
label_0x54c8e4:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c8e4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c8e8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c8ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c8f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c8f4: lq $s0, 0($sp)
    return;                                                     // 0x0054c8f8: jr $ra
    sp = sp + 0xb0;                                             // 0x0054c8fc: addiu $sp, $sp, 0xb0
}